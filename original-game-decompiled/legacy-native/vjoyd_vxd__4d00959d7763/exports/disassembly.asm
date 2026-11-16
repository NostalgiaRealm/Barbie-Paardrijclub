; Ghidra listing for vjoyd.vxd (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
00100000  db[4160] 
VxD_service_table:
00101040  addr[19] 
VxD_DDB:
0010108c  db[80] 

; ==== FUNCTION VxD_control entry=001010dc sig=undefined VxD_control(void)
001010dc  83f823               CMP EAX,0x23
001010df  0f84b9f21f00         JZ 0x0030039e
001010e5  83f81b               CMP EAX,0x1b
001010e8  0f842aef3f00         JZ 0x00500018
001010ee  83f81c               CMP EAX,0x1c
001010f1  740b                 JZ 0x001010fe
001010f3  83f822               CMP EAX,0x22
001010f6  0f840df01f00         JZ 0x00300109
001010fc  f8                   CLC
001010fd  c3                   RET
001010fe  e852182000           CALL 0x00302955
00101103  f8                   CLC
00101104  c3                   RET

; ==== FUNCTION VxD_service_000e entry=00101105 sig=undefined VxD_service_000e(void)
00101105  c3                   RET
; undefined 2 bytes at 00101106

; ==== FUNCTION relocation_candidate_00200000 entry=00200000 sig=undefined relocation_candidate_00200000(void)
00200000  cd20                 INT 0x20
00200002  ddw 1804Fh
; undefined 2 bytes at 00200006

; ==== FUNCTION relocation_candidate_00200008 entry=00200008 sig=undefined relocation_candidate_00200008(void)
00200008  cd20                 INT 0x20
0020000a  ddw 18051h
; undefined 2 bytes at 0020000e

; ==== FUNCTION relocation_candidate_00200010 entry=00200010 sig=undefined relocation_candidate_00200010(void)
00200010  59                   POP ECX
00200011  58                   POP EAX
00200012  5a                   POP EDX
00200013  53                   PUSH EBX
00200014  8bd8                 MOV EBX,EAX
00200016  cd20                 INT 0x20
00200018  ddw 270002h
0020001c  1bd2                 SBB EDX,EDX
0020001e  23c2                 AND EAX,EDX
00200020  5b                   POP EBX
00200021  ffe1                 JMP ECX
; undefined 1 bytes at 00200023

; ==== FUNCTION relocation_candidate_00200024 entry=00200024 sig=undefined relocation_candidate_00200024(void)
00200024  53                   PUSH EBX
00200025  56                   PUSH ESI
00200026  57                   PUSH EDI
00200027  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
0020002b  8b742420             MOV ESI,dword ptr [ESP + 0x20]
0020002f  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
00200033  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
00200037  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0020003b  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
0020003f  cd20                 INT 0x20
00200041  ddw 10147h
00200045  1bdb                 SBB EBX,EBX
00200047  23c3                 AND EAX,EBX
00200049  5f                   POP EDI
0020004a  5e                   POP ESI
0020004b  5b                   POP EBX
0020004c  c21800               RET 0x18
; undefined 1 bytes at 0020004f

; ==== FUNCTION relocation_candidate_00200050 entry=00200050 sig=undefined relocation_candidate_00200050(void)
00200050  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00200054  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00200058  cd20                 INT 0x20
0020005a  ddw 270001h
0020005e  720e                 JC 0x0020006e
00200060  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00200064  8901                 MOV dword ptr [ECX],EAX
00200066  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0020006a  8911                 MOV dword ptr [ECX],EDX
0020006c  33c0                 XOR EAX,EAX
0020006e  c21000               RET 0x10
; undefined 3 bytes at 00200071

; ==== FUNCTION relocation_candidate_00200074 entry=00200074 sig=undefined relocation_candidate_00200074(void)
00200074  cd20                 INT 0x20
00200076  ddw 18151h
; undefined 2 bytes at 0020007a

; ==== FUNCTION relocation_candidate_0020007c entry=0020007c sig=undefined relocation_candidate_0020007c(void)
0020007c  cd20                 INT 0x20
0020007e  ddw 18174h
; undefined 2 bytes at 00200082

; ==== FUNCTION relocation_candidate_00200084 entry=00200084 sig=undefined relocation_candidate_00200084(void)
00200084  cd20                 INT 0x20
00200086  ddw 18152h
; undefined 2 bytes at 0020008a

; ==== FUNCTION relocation_candidate_0020008c entry=0020008c sig=undefined relocation_candidate_0020008c(void)
0020008c  cd20                 INT 0x20
0020008e  ddw 18149h
; undefined 2 bytes at 00200092

; ==== FUNCTION relocation_candidate_00200094 entry=00200094 sig=undefined relocation_candidate_00200094(void)
00200094  cd20                 INT 0x20
00200096  ddw 18148h
; undefined 2 bytes at 0020009a

; ==== FUNCTION relocation_candidate_0020009c entry=0020009c sig=undefined relocation_candidate_0020009c(void)
0020009c  cd20                 INT 0x20
0020009e  ddw 1814Ah
; undefined 2 bytes at 002000a2

; ==== FUNCTION relocation_candidate_002000a4 entry=002000a4 sig=undefined relocation_candidate_002000a4(void)
002000a4  cd20                 INT 0x20
002000a6  ddw 1814Ch
; undefined 2 bytes at 002000aa

; ==== FUNCTION relocation_candidate_002000ac entry=002000ac sig=undefined relocation_candidate_002000ac(void)
002000ac  cd20                 INT 0x20
002000ae  ddw 1815Eh
; undefined 2 bytes at 002000b2

; ==== FUNCTION relocation_candidate_002000b4 entry=002000b4 sig=undefined relocation_candidate_002000b4(void)
002000b4  cd20                 INT 0x20
002000b6  ddw 18150h
; undefined 2 bytes at 002000ba

; ==== FUNCTION relocation_candidate_002000bc entry=002000bc sig=undefined relocation_candidate_002000bc(void)
002000bc  cd20                 INT 0x20
002000be  ddw 1814Fh
; undefined 2 bytes at 002000c2

; ==== FUNCTION relocation_candidate_002000c4 entry=002000c4 sig=undefined relocation_candidate_002000c4(void)
002000c4  cd20                 INT 0x20
002000c6  ddw 1814Bh
; undefined 2 bytes at 002000ca

; ==== FUNCTION relocation_candidate_002000cc entry=002000cc sig=undefined relocation_candidate_002000cc(void)
002000cc  cd20                 INT 0x20
002000ce  ddw 17800Fh
; undefined 2 bytes at 002000d2

; ==== FUNCTION relocation_candidate_002000d4 entry=002000d4 sig=undefined relocation_candidate_002000d4(void)
002000d4  cd20                 INT 0x20
002000d6  ddw 1817Dh
; undefined 2 bytes at 002000da

; ==== FUNCTION relocation_candidate_002000dc entry=002000dc sig=undefined relocation_candidate_002000dc(void)
002000dc  cd20                 INT 0x20
002000de  ddw 33803Eh
; undefined 2 bytes at 002000e2

; ==== FUNCTION relocation_candidate_002000e4 entry=002000e4 sig=undefined relocation_candidate_002000e4(void)
002000e4  cd20                 INT 0x20
002000e6  ddw 1817Bh
; undefined 2 bytes at 002000ea

; ==== FUNCTION relocation_candidate_002000ec entry=002000ec sig=undefined relocation_candidate_002000ec(void)
002000ec  cd20                 INT 0x20
002000ee  ddw 1817Ch
; undefined 2 bytes at 002000f2

; ==== FUNCTION relocation_candidate_002000f4 entry=002000f4 sig=undefined relocation_candidate_002000f4(void)
002000f4  cd20                 INT 0x20
002000f6  ddw 33803Bh

; ==== FUNCTION relocation_candidate_00300000 entry=00300000 sig=undefined relocation_candidate_00300000(void)
00300000  ff742414             PUSH dword ptr [ESP + 0x14]
00300004  ff742414             PUSH dword ptr [ESP + 0x14]
00300008  ff742414             PUSH dword ptr [ESP + 0x14]
0030000c  ff742414             PUSH dword ptr [ESP + 0x14]
00300010  ff742414             PUSH dword ptr [ESP + 0x14]
00300014  e8b7330000           CALL 0x003033d0
00300019  83c414               ADD ESP,0x14
0030001c  f8                   CLC
0030001d  c3                   RET

; ==== FUNCTION FUN_0030001e entry=0030001e sig=undefined FUN_0030001e(void)
0030001e  83ec0c               SUB ESP,0xc
00300021  53                   PUSH EBX
00300022  56                   PUSH ESI
00300023  57                   PUSH EDI
00300024  c744241400000000     MOV dword ptr [ESP + 0x14],0x0
0030002c  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
00300034  b8003d0000           MOV EAX,0x3d00
00300039  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
0030003d  6a21                 PUSH 0x21
0030003f  cd20                 INT 0x20
00300041  ddw 1008Fh
00300045  727c                 JC 0x003000c3
00300047  89442410             MOV dword ptr [ESP + 0x10],EAX
0030004b  8bd8                 MOV EBX,EAX
0030004d  b802420000           MOV EAX,0x4202
00300052  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
00300056  2bc9                 SUB ECX,ECX
00300058  2bd2                 SUB EDX,EDX
0030005a  6a21                 PUSH 0x21
0030005c  cd20                 INT 0x20
0030005e  ddw 1008Fh
00300062  725f                 JC 0x003000c3
00300064  c1e210               SHL EDX,0x10
00300067  0bc2                 OR EAX,EDX
00300069  0f8493000000         JZ 0x00300102
0030006f  8944240c             MOV dword ptr [ESP + 0xc],EAX
00300073  b800420000           MOV EAX,0x4200
00300078  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
0030007c  2bc9                 SUB ECX,ECX
0030007e  2bd2                 SUB EDX,EDX
00300080  6a21                 PUSH 0x21
00300082  cd20                 INT 0x20
00300084  ddw 1008Fh
00300088  7239                 JC 0x003000c3
0030008a  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
0030008e  8bd3                 MOV EDX,EBX
00300090  42                   INC EDX
00300091  6a00                 PUSH 0x0
00300093  52                   PUSH EDX
00300094  cd20                 INT 0x20
00300096  ddw 1004Fh
0030009a  83c408               ADD ESP,0x8
0030009d  85c0                 TEST EAX,EAX
0030009f  745a                 JZ 0x003000fb
003000a1  03d8                 ADD EBX,EAX
003000a3  c60300               MOV byte ptr [EBX],0x0
003000a6  89442414             MOV dword ptr [ESP + 0x14],EAX
003000aa  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
003000ae  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
003000b2  8bd0                 MOV EDX,EAX
003000b4  b8003f0000           MOV EAX,0x3f00
003000b9  6a21                 PUSH 0x21
003000bb  cd20                 INT 0x20
003000bd  ddw 1008Fh
003000c1  7316                 JNC 0x003000d9
003000c3  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
003000c7  0bc9                 OR ECX,ECX
003000c9  740e                 JZ 0x003000d9
003000cb  50                   PUSH EAX
003000cc  6a00                 PUSH 0x0
003000ce  51                   PUSH ECX
003000cf  cd20                 INT 0x20
003000d1  ddw 10051h
003000d5  83c408               ADD ESP,0x8
003000d8  58                   POP EAX
003000d9  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
003000dd  0bdb                 OR EBX,EBX
003000df  740d                 JZ 0x003000ee
003000e1  b8003e0000           MOV EAX,0x3e00
003000e6  6a21                 PUSH 0x21
003000e8  cd20                 INT 0x20
003000ea  ddw 1008Fh
003000ee  5f                   POP EDI
003000ef  5e                   POP ESI
003000f0  5b                   POP EBX
003000f1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
003000f5  83c40c               ADD ESP,0xc
003000f8  c20400               RET 0x4
003000fb  b808000000           MOV EAX,0x8
00300100  ebd7                 JMP 0x003000d9
00300102  b812000000           MOV EAX,0x12
00300107  ebd0                 JMP 0x003000d9

; ==== FUNCTION relocation_candidate_00300109 entry=00300109 sig=undefined relocation_candidate_00300109(void)
00300109  ff0524014000         INC dword ptr [0x00400124]
0030010f  53                   PUSH EBX
00300110  b801000000           MOV EAX,0x1
00300115  ba24000000           MOV EDX,0x24
0030011a  50                   PUSH EAX
0030011b  52                   PUSH EDX
0030011c  cd20                 INT 0x20
0030011e  ddw 1004Fh
00300122  83c408               ADD ESP,0x8
00300125  85c0                 TEST EAX,EAX
00300127  7454                 JZ 0x0030017d
00300129  50                   PUSH EAX
0030012a  33d2                 XOR EDX,EDX
0030012c  895804               MOV dword ptr [EAX + 0x4],EBX
0030012f  52                   PUSH EDX
00300130  b950323000           MOV ECX,0x303250
00300135  52                   PUSH EDX
00300136  50                   PUSH EAX
00300137  51                   PUSH ECX
00300138  cd20                 INT 0x20
0030013a  ddw 17000Eh
0030013e  83c410               ADD ESP,0x10
00300141  5a                   POP EDX
00300142  89420c               MOV dword ptr [EDX + 0xc],EAX
00300145  85c0                 TEST EAX,EAX
00300147  7427                 JZ 0x00300170
00300149  9c                   PUSHFD
0030014a  fa                   CLI
0030014b  8b0d28014000         MOV ECX,dword ptr [0x00400128]
00300151  890a                 MOV dword ptr [EDX],ECX
00300153  891528014000         MOV dword ptr [0x00400128],EDX
00300159  9d                   POPFD
0030015a  8b0424               MOV EAX,dword ptr [ESP]
0030015d  bb00003000           MOV EBX,0x300000
00300162  cd20                 INT 0x20
00300164  ddw 44A0000h
00300168  5b                   POP EBX
00300169  b800000000           MOV EAX,0x0
0030016e  f8                   CLC
0030016f  c3                   RET
00300170  50                   PUSH EAX
00300171  52                   PUSH EDX
00300172  cd20                 INT 0x20
00300174  ddw 10051h
00300178  83c408               ADD ESP,0x8
0030017b  eb06                 JMP 0x00300183
0030017d  ff0d24014000         DEC dword ptr [0x00400124]
00300183  5b                   POP EBX
00300184  b802000000           MOV EAX,0x2
00300189  f9                   STC
0030018a  c3                   RET

; ==== FUNCTION VxD_service_0012 entry=0030018b sig=undefined VxD_service_0012(void)
0030018b  ff0524014000         INC dword ptr [0x00400124]
00300191  b801000000           MOV EAX,0x1
00300196  ba24000000           MOV EDX,0x24
0030019b  50                   PUSH EAX
0030019c  52                   PUSH EDX
0030019d  cd20                 INT 0x20
0030019f  ddw 1004Fh
003001a3  83c408               ADD ESP,0x8
003001a6  85c0                 TEST EAX,EAX
003001a8  7437                 JZ 0x003001e1
003001aa  895804               MOV dword ptr [EAX + 0x4],EBX
003001ad  9c                   PUSHFD
003001ae  fa                   CLI
003001af  8b1528014000         MOV EDX,dword ptr [0x00400128]
003001b5  8910                 MOV dword ptr [EAX],EDX
003001b7  a328014000           MOV [0x00400128],EAX
003001bc  9d                   POPFD
003001bd  b803000000           MOV EAX,0x3
003001c2  ba00003000           MOV EDX,0x300000
003001c7  50                   PUSH EAX
003001c8  50                   PUSH EAX
003001c9  52                   PUSH EDX
003001ca  53                   PUSH EBX
003001cb  cd20                 INT 0x20
003001cd  ddw 33000Eh
003001d1  83c410               ADD ESP,0x10
003001d4  ff0d24014000         DEC dword ptr [0x00400124]
003001da  b800000000           MOV EAX,0x0
003001df  f8                   CLC
003001e0  c3                   RET
003001e1  ff0d24014000         DEC dword ptr [0x00400124]
003001e7  5b                   POP EBX
003001e8  b802000000           MOV EAX,0x2
003001ed  f9                   STC
003001ee  c3                   RET

; ==== FUNCTION VxD_service_0000 entry=003001ef sig=undefined VxD_service_0000(void)
003001ef  52                   PUSH EDX
003001f0  51                   PUSH ECX
003001f1  53                   PUSH EBX
003001f2  50                   PUSH EAX
003001f3  e8eb0a0000           CALL 0x00300ce3
003001f8  f8                   CLC
003001f9  c3                   RET

; ==== FUNCTION VxD_service_0010 entry=003001fa sig=undefined VxD_service_0010(void)
003001fa  83ec08               SUB ESP,0x8
003001fd  51                   PUSH ECX
003001fe  50                   PUSH EAX
003001ff  50                   PUSH EAX
00300200  54                   PUSH ESP
00300201  6820004000           PUSH 0x400020
00300206  6802000080           PUSH 0x80000002
0030020b  cd20                 INT 0x20
0030020d  ddw 10148h
00300211  83c40c               ADD ESP,0xc
00300214  85c0                 TEST EAX,EAX
00300216  7524                 JNZ 0x0030023c
00300218  8b0424               MOV EAX,dword ptr [ESP]
0030021b  8944240c             MOV dword ptr [ESP + 0xc],EAX
0030021f  cd20                 INT 0x20
00300221  ddw 10148h
00300225  83c40c               ADD ESP,0xc
00300228  89442404             MOV dword ptr [ESP + 0x4],EAX
0030022c  cd20                 INT 0x20
0030022e  ddw 10149h
00300232  83c404               ADD ESP,0x4
00300235  58                   POP EAX
00300236  85c0                 TEST EAX,EAX
00300238  7505                 JNZ 0x0030023f
0030023a  f8                   CLC
0030023b  c3                   RET
0030023c  83c414               ADD ESP,0x14
0030023f  f9                   STC
00300240  c3                   RET

; ==== FUNCTION VxD_service_0011 entry=00300241 sig=undefined VxD_service_0011(void)
00300241  8b151c014000         MOV EDX,dword ptr [0x0040011c]
00300247  85d2                 TEST EDX,EDX
00300249  7416                 JZ 0x00300261
0030024b  51                   PUSH ECX
0030024c  52                   PUSH EDX
0030024d  6802000080           PUSH 0x80000002
00300252  cd20                 INT 0x20
00300254  ddw 10148h
00300258  83c40c               ADD ESP,0xc
0030025b  85c0                 TEST EAX,EAX
0030025d  7509                 JNZ 0x00300268
0030025f  f8                   CLC
00300260  c3                   RET
00300261  b8f3030000           MOV EAX,0x3f3
00300266  f9                   STC
00300267  c3                   RET
00300268  f9                   STC
00300269  c3                   RET

; ==== FUNCTION VxD_service_0001 entry=0030026a sig=undefined VxD_service_0001(void)
0030026a  50                   PUSH EAX
0030026b  53                   PUSH EBX
0030026c  e856350000           CALL 0x003037c7
00300271  f8                   CLC
00300272  c3                   RET

; ==== FUNCTION VxD_service_0003 entry=00300273 sig=undefined VxD_service_0003(void)
00300273  52                   PUSH EDX
00300274  51                   PUSH ECX
00300275  50                   PUSH EAX
00300276  e893330000           CALL 0x0030360e
0030027b  f8                   CLC
0030027c  c3                   RET

; ==== FUNCTION VxD_service_0002 entry=0030027d sig=undefined VxD_service_0002(void)
0030027d  56                   PUSH ESI
0030027e  8d1440               LEA EDX,[EAX + EAX*0x2]
00300281  8d34d5c00e1000       LEA ESI,[EDX*0x8 + 0x100ec0]
00300288  8b5608               MOV EDX,dword ptr [ESI + 0x8]
0030028b  85d2                 TEST EDX,EDX
0030028d  742e                 JZ 0x003002bd
0030028f  8b01                 MOV EAX,dword ptr [ECX]
00300291  83f818               CMP EAX,0x18
00300294  7527                 JNZ 0x003002bd
00300296  8b06                 MOV EAX,dword ptr [ESI]
00300298  83e007               AND EAX,0x7
0030029b  894104               MOV dword ptr [ECX + 0x4],EAX
0030029e  8b02                 MOV EAX,dword ptr [EDX]
003002a0  894108               MOV dword ptr [ECX + 0x8],EAX
003002a3  8b4228               MOV EAX,dword ptr [EDX + 0x28]
003002a6  89410c               MOV dword ptr [ECX + 0xc],EAX
003002a9  8b422c               MOV EAX,dword ptr [EDX + 0x2c]
003002ac  894110               MOV dword ptr [ECX + 0x10],EAX
003002af  8b4230               MOV EAX,dword ptr [EDX + 0x30]
003002b2  894114               MOV dword ptr [ECX + 0x14],EAX
003002b5  b800000000           MOV EAX,0x0
003002ba  5e                   POP ESI
003002bb  f8                   CLC
003002bc  c3                   RET
003002bd  b857000780           MOV EAX,0x80070057
003002c2  ebf6                 JMP 0x003002ba

; ==== FUNCTION VxD_service_0004 entry=003002c4 sig=undefined VxD_service_0004(void)
003002c4  52                   PUSH EDX
003002c5  51                   PUSH ECX
003002c6  50                   PUSH EAX
003002c7  8d0c40               LEA ECX,[EAX + EAX*0x2]
003002ca  8d04cdc00e1000       LEA EAX,[ECX*0x8 + 0x100ec0]
003002d1  8b480c               MOV ECX,dword ptr [EAX + 0xc]
003002d4  8b410c               MOV EAX,dword ptr [ECX + 0xc]
003002d7  ffd0                 CALL EAX
003002d9  f8                   CLC
003002da  c3                   RET

; ==== FUNCTION VxD_service_0005 entry=003002db sig=undefined VxD_service_0005(void)
003002db  52                   PUSH EDX
003002dc  51                   PUSH ECX
003002dd  50                   PUSH EAX
003002de  8b480c               MOV ECX,dword ptr [EAX + 0xc]
003002e1  8b4110               MOV EAX,dword ptr [ECX + 0x10]
003002e4  ffd0                 CALL EAX
003002e6  f8                   CLC
003002e7  c3                   RET

; ==== FUNCTION VxD_service_0006 entry=003002e8 sig=undefined VxD_service_0006(void)
003002e8  51                   PUSH ECX
003002e9  50                   PUSH EAX
003002ea  8d0c40               LEA ECX,[EAX + EAX*0x2]
003002ed  8d04cdc00e1000       LEA EAX,[ECX*0x8 + 0x100ec0]
003002f4  8b4810               MOV ECX,dword ptr [EAX + 0x10]
003002f7  8b01                 MOV EAX,dword ptr [ECX]
003002f9  ffd0                 CALL EAX
003002fb  f8                   CLC
003002fc  c3                   RET

; ==== FUNCTION VxD_service_0008 entry=003002fd sig=undefined VxD_service_0008(void)
003002fd  51                   PUSH ECX
003002fe  50                   PUSH EAX
003002ff  8d0c40               LEA ECX,[EAX + EAX*0x2]
00300302  8d04cdc00e1000       LEA EAX,[ECX*0x8 + 0x100ec0]
00300309  8b4810               MOV ECX,dword ptr [EAX + 0x10]
0030030c  8b4108               MOV EAX,dword ptr [ECX + 0x8]
0030030f  ffd0                 CALL EAX
00300311  f8                   CLC
00300312  c3                   RET

; ==== FUNCTION VxD_service_0007 entry=00300313 sig=undefined VxD_service_0007(void)
00300313  51                   PUSH ECX
00300314  50                   PUSH EAX
00300315  8d0c40               LEA ECX,[EAX + EAX*0x2]
00300318  8d04cdc00e1000       LEA EAX,[ECX*0x8 + 0x100ec0]
0030031f  8b4810               MOV ECX,dword ptr [EAX + 0x10]
00300322  8b4104               MOV EAX,dword ptr [ECX + 0x4]
00300325  ffd0                 CALL EAX
00300327  f8                   CLC
00300328  c3                   RET

; ==== FUNCTION VxD_service_0009 entry=00300329 sig=undefined VxD_service_0009(void)
00300329  57                   PUSH EDI
0030032a  56                   PUSH ESI
0030032b  52                   PUSH EDX
0030032c  51                   PUSH ECX
0030032d  50                   PUSH EAX
0030032e  8d0c40               LEA ECX,[EAX + EAX*0x2]
00300331  8d04cdc00e1000       LEA EAX,[ECX*0x8 + 0x100ec0]
00300338  8b4810               MOV ECX,dword ptr [EAX + 0x10]
0030033b  8b410c               MOV EAX,dword ptr [ECX + 0xc]
0030033e  ffd0                 CALL EAX
00300340  f8                   CLC
00300341  c3                   RET

; ==== FUNCTION VxD_service_000a entry=00300342 sig=undefined VxD_service_000a(void)
00300342  51                   PUSH ECX
00300343  50                   PUSH EAX
00300344  8d0c40               LEA ECX,[EAX + EAX*0x2]
00300347  8d04cdc00e1000       LEA EAX,[ECX*0x8 + 0x100ec0]
0030034e  8b4810               MOV ECX,dword ptr [EAX + 0x10]
00300351  8b4110               MOV EAX,dword ptr [ECX + 0x10]
00300354  ffd0                 CALL EAX
00300356  f8                   CLC
00300357  c3                   RET

; ==== FUNCTION VxD_service_000b entry=00300358 sig=undefined VxD_service_000b(void)
00300358  56                   PUSH ESI
00300359  52                   PUSH EDX
0030035a  51                   PUSH ECX
0030035b  50                   PUSH EAX
0030035c  8d0c40               LEA ECX,[EAX + EAX*0x2]
0030035f  8d04cdc00e1000       LEA EAX,[ECX*0x8 + 0x100ec0]
00300366  8b4810               MOV ECX,dword ptr [EAX + 0x10]
00300369  8b4114               MOV EAX,dword ptr [ECX + 0x14]
0030036c  ffd0                 CALL EAX
0030036e  f8                   CLC
0030036f  c3                   RET

; ==== FUNCTION VxD_service_000c entry=00300370 sig=undefined VxD_service_000c(void)
00300370  51                   PUSH ECX
00300371  50                   PUSH EAX
00300372  8d0c40               LEA ECX,[EAX + EAX*0x2]
00300375  8d04cdc00e1000       LEA EAX,[ECX*0x8 + 0x100ec0]
0030037c  8b4810               MOV ECX,dword ptr [EAX + 0x10]
0030037f  8b4118               MOV EAX,dword ptr [ECX + 0x18]
00300382  ffd0                 CALL EAX
00300384  f8                   CLC
00300385  c3                   RET

; ==== FUNCTION VxD_service_000d entry=00300386 sig=undefined VxD_service_000d(void)
00300386  52                   PUSH EDX
00300387  51                   PUSH ECX
00300388  50                   PUSH EAX
00300389  8d0c40               LEA ECX,[EAX + EAX*0x2]
0030038c  8d04cdc00e1000       LEA EAX,[ECX*0x8 + 0x100ec0]
00300393  8b4810               MOV ECX,dword ptr [EAX + 0x10]
00300396  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
00300399  ffd0                 CALL EAX
0030039b  f8                   CLC
0030039c  c3                   RET

; ==== FUNCTION VxD_service_000f entry=0030039d sig=undefined VxD_service_000f(void)
0030039d  c3                   RET

; ==== FUNCTION relocation_candidate_0030039e entry=0030039e sig=undefined relocation_candidate_0030039e(void)
0030039e  81f903000000         CMP ECX,0x3
003003a4  7206                 JC 0x003003ac
switchD_003003ae::default:
003003a6  b8ffffffff           MOV EAX,0xffffffff
003003ab  c3                   RET
003003ac  57                   PUSH EDI
003003ad  56                   PUSH ESI
switchD_003003ae::switchD:
003003ae  ff248d14004000       JMP dword ptr [ECX*0x4 + 0x400014]

; ==== FUNCTION relocation_candidate_003003b5 entry=003003b5 sig=undefined relocation_candidate_003003b5(void)
003003b5  8b7e20               MOV EDI,dword ptr [ESI + 0x20]
003003b8  8b7618               MOV ESI,dword ptr [ESI + 0x18]
003003bb  c70602010000         MOV dword ptr [ESI],0x102
003003c1  0bff                 OR EDI,EDI
003003c3  7406                 JZ 0x003003cb
003003c5  c70704000000         MOV dword ptr [EDI],0x4
003003cb  5e                   POP ESI
003003cc  5f                   POP EDI
003003cd  33c0                 XOR EAX,EAX
003003cf  c3                   RET

; ==== FUNCTION relocation_candidate_003003d0 entry=003003d0 sig=undefined relocation_candidate_003003d0(void)
003003d0  8b7e18               MOV EDI,dword ptr [ESI + 0x18]
003003d3  57                   PUSH EDI
003003d4  ff772c               PUSH dword ptr [EDI + 0x2c]
003003d7  e8eb330000           CALL 0x003037c7
003003dc  89472c               MOV dword ptr [EDI + 0x2c],EAX
003003df  ebea                 JMP 0x003003cb

; ==== FUNCTION relocation_candidate_003003e1 entry=003003e1 sig=undefined relocation_candidate_003003e1(void)
003003e1  8b4610               MOV EAX,dword ptr [ESI + 0x10]
003003e4  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
003003e7  51                   PUSH ECX
003003e8  ff30                 PUSH dword ptr [EAX]
003003ea  e879420000           CALL 0x00304668
003003ef  8b7e20               MOV EDI,dword ptr [ESI + 0x20]
003003f2  8907                 MOV dword ptr [EDI],EAX
003003f4  ebd5                 JMP 0x003003cb

; ==== FUNCTION VxD_protected_api entry=003003f6 sig=undefined VxD_protected_api(void)
003003f6  0fb7451c             MOVZX EAX,word ptr [EBP + 0x1c]
003003fa  3d05000000           CMP EAX,0x5
003003ff  7708                 JA 0x00300409
00300401  ff148500004000       CALL dword ptr [EAX*0x4 + 0x400000]
00300408  c3                   RET
00300409  33c0                 XOR EAX,EAX
0030040b  89451c               MOV dword ptr [EBP + 0x1c],EAX
0030040e  c3                   RET

; ==== FUNCTION relocation_candidate_0030040f entry=0030040f sig=undefined relocation_candidate_0030040f(void)
0030040f  b401                 MOV AH,0x1
00300411  b002                 MOV AL,0x2
00300413  6689451c             MOV word ptr [EBP + 0x1c],AX
00300417  c3                   RET

; ==== FUNCTION relocation_candidate_00300418 entry=00300418 sig=undefined relocation_candidate_00300418(void)
00300418  66b81038             MOV AX,0x3810
0030041c  cd20                 INT 0x20
0030041e  ddw 1001Ch
00300422  97                   XCHG EAX,EDI
00300423  0fb75514             MOVZX EDX,word ptr [EBP + 0x14]
00300427  57                   PUSH EDI
00300428  52                   PUSH EDX
00300429  e899330000           CALL 0x003037c7
0030042e  89472c               MOV dword ptr [EDI + 0x2c],EAX
00300431  6689451c             MOV word ptr [EBP + 0x1c],AX
00300435  c1e810               SHR EAX,0x10
00300438  66894514             MOV word ptr [EBP + 0x14],AX
0030043c  c3                   RET

; ==== FUNCTION relocation_candidate_0030043d entry=0030043d sig=undefined relocation_candidate_0030043d(void)
0030043d  66b81038             MOV AX,0x3810
00300441  cd20                 INT 0x20
00300443  ddw 1001Ch
00300447  97                   XCHG EAX,EDI
00300448  0fb75514             MOVZX EDX,word ptr [EBP + 0x14]
0030044c  57                   PUSH EDI
0030044d  52                   PUSH EDX
0030044e  e86f440000           CALL 0x003048c2
00300453  6689451c             MOV word ptr [EBP + 0x1c],AX
00300457  c1e810               SHR EAX,0x10
0030045a  66894514             MOV word ptr [EBP + 0x14],AX
0030045e  c3                   RET

; ==== FUNCTION relocation_candidate_0030045f entry=0030045f sig=undefined relocation_candidate_0030045f(void)
0030045f  66b81038             MOV AX,0x3810
00300463  cd20                 INT 0x20
00300465  ddw 1001Ch
00300469  97                   XCHG EAX,EDI
0030046a  0fb75514             MOVZX EDX,word ptr [EBP + 0x14]
0030046e  57                   PUSH EDI
0030046f  52                   PUSH EDX
00300470  e8f3410000           CALL 0x00304668
00300475  6689451c             MOV word ptr [EBP + 0x1c],AX
00300479  c1e810               SHR EAX,0x10
0030047c  66894514             MOV word ptr [EBP + 0x14],AX
00300480  c3                   RET

; ==== FUNCTION relocation_candidate_00300481 entry=00300481 sig=undefined relocation_candidate_00300481(void)
00300481  66b81038             MOV AX,0x3810
00300485  cd20                 INT 0x20
00300487  ddw 1001Ch
0030048b  97                   XCHG EAX,EDI
0030048c  57                   PUSH EDI
0030048d  e8931c0000           CALL 0x00302125
00300492  66c7451c0100         MOV word ptr [EBP + 0x1c],0x1
00300498  c3                   RET

; ==== FUNCTION relocation_candidate_00300499 entry=00300499 sig=undefined relocation_candidate_00300499(void)
00300499  b805400080           MOV EAX,0x80004005
0030049e  c20800               RET 0x8

; ==== FUNCTION relocation_candidate_003004a1 entry=003004a1 sig=undefined relocation_candidate_003004a1(void)
003004a1  b805400080           MOV EAX,0x80004005
003004a6  c20c00               RET 0xc

; ==== FUNCTION relocation_candidate_003004a9 entry=003004a9 sig=undefined relocation_candidate_003004a9(void)
003004a9  b805400080           MOV EAX,0x80004005
003004ae  c21000               RET 0x10

; ==== FUNCTION relocation_candidate_003004b1 entry=003004b1 sig=undefined relocation_candidate_003004b1(void)
003004b1  b805400080           MOV EAX,0x80004005
003004b6  c21400               RET 0x14

; ==== FUNCTION relocation_candidate_003004b9 entry=003004b9 sig=undefined relocation_candidate_003004b9(void)
003004b9  b801000000           MOV EAX,0x1
003004be  c3                   RET

; ==== FUNCTION sub_003004bf entry=003004bf sig=undefined sub_003004bf(void)
003004bf  8b542404             MOV EDX,dword ptr [ESP + 0x4]
003004c3  83ec04               SUB ESP,0x4
003004c6  6bd218               IMUL EDX,EDX,0x18
003004c9  53                   PUSH EBX
003004ca  56                   PUSH ESI
003004cb  57                   PUSH EDI
003004cc  8b8ac80e1000         MOV ECX,dword ptr [EDX + 0x100ec8]
003004d2  55                   PUSH EBP
003004d3  33ff                 XOR EDI,EDI
003004d5  c7411801000000       MOV dword ptr [ECX + 0x18],0x1
003004dc  8d7104               LEA ESI,[ECX + 0x4]
003004df  89791c               MOV dword ptr [ECX + 0x1c],EDI
003004e2  897920               MOV dword ptr [ECX + 0x20],EDI
003004e5  8b06                 MOV EAX,dword ptr [ESI]
003004e7  2500000004           AND EAX,0x4000000
003004ec  0f8579010000         JNZ 0x0030066b
003004f2  8b590c               MOV EBX,dword ptr [ECX + 0xc]
003004f5  85db                 TEST EBX,EBX
003004f7  7516                 JNZ 0x0030050f
003004f9  397910               CMP dword ptr [ECX + 0x10],EDI
003004fc  7511                 JNZ 0x0030050f
003004fe  397908               CMP dword ptr [ECX + 0x8],EDI
00300501  0f8564010000         JNZ 0x0030066b
00300507  393e                 CMP dword ptr [ESI],EDI
00300509  0f855c010000         JNZ 0x0030066b
0030050f  33ed                 XOR EBP,EBP
00300511  85db                 TEST EBX,EBX
00300513  7540                 JNZ 0x00300555
00300515  8d7910               LEA EDI,[ECX + 0x10]
00300518  392f                 CMP dword ptr [EDI],EBP
0030051a  7539                 JNZ 0x00300555
0030051c  396908               CMP dword ptr [ECX + 0x8],EBP
0030051f  7534                 JNZ 0x00300555
00300521  392e                 CMP dword ptr [ESI],EBP
00300523  7530                 JNZ 0x00300555
00300525  f682c00e100080       TEST byte ptr [EDX + 0x100ec0],0x80
0030052c  741b                 JZ 0x00300549
0030052e  8b82cc0e1000         MOV EAX,dword ptr [EDX + 0x100ecc]
00300534  8b1d34014000         MOV EBX,dword ptr [0x00400134]
0030053a  395804               CMP dword ptr [EAX + 0x4],EBX
0030053d  740a                 JZ 0x00300549
0030053f  896914               MOV dword ptr [ECX + 0x14],EBP
00300542  892f                 MOV dword ptr [EDI],EBP
00300544  89690c               MOV dword ptr [ECX + 0xc],EBP
00300547  eb15                 JMP 0x0030055e
00300549  b802000000           MOV EAX,0x2
0030054e  8907                 MOV dword ptr [EDI],EAX
00300550  89410c               MOV dword ptr [ECX + 0xc],EAX
00300553  eb09                 JMP 0x0030055e
00300555  8d7910               LEA EDI,[ECX + 0x10]
00300558  391f                 CMP dword ptr [EDI],EBX
0030055a  7302                 JNC 0x0030055e
0030055c  891f                 MOV dword ptr [EDI],EBX
0030055e  8b590c               MOV EBX,dword ptr [ECX + 0xc]
00300561  83fb01               CMP EBX,0x1
00300564  730c                 JNC 0x00300572
00300566  c7411806000000       MOV dword ptr [ECX + 0x18],0x6
0030056d  e96d030000           JMP 0x003008df
00300572  750c                 JNZ 0x00300580
00300574  c7411800000000       MOV dword ptr [ECX + 0x18],0x0
0030057b  e95f030000           JMP 0x003008df
00300580  83fb06               CMP EBX,0x6
00300583  7609                 JBE 0x0030058e
00300585  c7411805000000       MOV dword ptr [ECX + 0x18],0x5
0030058c  eb14                 JMP 0x003005a2
0030058e  33c0                 XOR EAX,EAX
00300590  2b1f                 SUB EBX,dword ptr [EDI]
00300592  83fbff               CMP EBX,-0x1
00300595  0f94c0               SETZ AL
00300598  89411c               MOV dword ptr [ECX + 0x1c],EAX
0030059b  8b410c               MOV EAX,dword ptr [ECX + 0xc]
0030059e  48                   DEC EAX
0030059f  894118               MOV dword ptr [ECX + 0x18],EAX
003005a2  8b4118               MOV EAX,dword ptr [ECX + 0x18]
003005a5  83f801               CMP EAX,0x1
003005a8  741d                 JZ 0x003005c7
003005aa  83f802               CMP EAX,0x2
003005ad  7424                 JZ 0x003005d3
003005af  83f803               CMP EAX,0x3
003005b2  7458                 JZ 0x0030060c
003005b4  83f804               CMP EAX,0x4
003005b7  7466                 JZ 0x0030061f
003005b9  83f805               CMP EAX,0x5
003005bc  0f8496000000         JZ 0x00300658
003005c2  e918030000           JMP 0x003008df
003005c7  c7411403040100       MOV dword ptr [ECX + 0x14],0x10403
003005ce  e90c030000           JMP 0x003008df
003005d3  f6460208             TEST byte ptr [ESI + 0x2],0x8
003005d7  7507                 JNZ 0x003005e0
003005d9  c7411c00000000       MOV dword ptr [ECX + 0x1c],0x0
003005e0  83791c00             CMP dword ptr [ECX + 0x1c],0x0
003005e4  7413                 JZ 0x003005f9
003005e6  c7412000000800       MOV dword ptr [ECX + 0x20],0x80000
003005ed  c741140b040100       MOV dword ptr [ECX + 0x14],0x1040b
003005f4  e9e6020000           JMP 0x003008df
003005f9  c7412000000400       MOV dword ptr [ECX + 0x20],0x40000
00300600  c7411407040100       MOV dword ptr [ECX + 0x14],0x10407
00300607  e9d3020000           JMP 0x003008df
0030060c  c7412000000c00       MOV dword ptr [ECX + 0x20],0xc0000
00300613  c741140f040100       MOV dword ptr [ECX + 0x14],0x1040f
0030061a  e9c0020000           JMP 0x003008df
0030061f  f6460280             TEST byte ptr [ESI + 0x2],0x80
00300623  7507                 JNZ 0x0030062c
00300625  c7411c00000000       MOV dword ptr [ECX + 0x1c],0x0
0030062c  83791c00             CMP dword ptr [ECX + 0x1c],0x0
00300630  7413                 JZ 0x00300645
00300632  c7412000008c00       MOV dword ptr [ECX + 0x20],0x8c0000
00300639  c741142f040100       MOV dword ptr [ECX + 0x14],0x1042f
00300640  e99a020000           JMP 0x003008df
00300645  c7412000004c00       MOV dword ptr [ECX + 0x20],0x4c0000
0030064c  c741141f040100       MOV dword ptr [ECX + 0x14],0x1041f
00300653  e987020000           JMP 0x003008df
00300658  c741200000cc00       MOV dword ptr [ECX + 0x20],0xcc0000
0030065f  c741143f040100       MOV dword ptr [ECX + 0x14],0x1043f
00300666  e974020000           JMP 0x003008df
0030066b  85c0                 TEST EAX,EAX
0030066d  0f8466010000         JZ 0x003007d9
00300673  f682c00e100080       TEST byte ptr [EDX + 0x100ec0],0x80
0030067a  0f8559010000         JNZ 0x003007d9
00300680  83790800             CMP dword ptr [ECX + 0x8],0x0
00300684  8d7914               LEA EDI,[ECX + 0x14]
00300687  7408                 JZ 0x00300691
00300689  c70703040100         MOV dword ptr [EDI],0x10403
0030068f  eb06                 JMP 0x00300697
00300691  c70703000100         MOV dword ptr [EDI],0x10003
00300697  f60601               TEST byte ptr [ESI],0x1
0030069a  7403                 JZ 0x0030069f
0030069c  800f04               OR byte ptr [EDI],0x4
0030069f  f6460208             TEST byte ptr [ESI + 0x2],0x8
003006a3  7403                 JZ 0x003006a8
003006a5  800f08               OR byte ptr [EDI],0x8
003006a8  f6460280             TEST byte ptr [ESI + 0x2],0x80
003006ac  7403                 JZ 0x003006b1
003006ae  800f10               OR byte ptr [EDI],0x10
003006b1  f6460301             TEST byte ptr [ESI + 0x3],0x1
003006b5  7403                 JZ 0x003006ba
003006b7  800f20               OR byte ptr [EDI],0x20
003006ba  8b06                 MOV EAX,dword ptr [ESI]
003006bc  a802                 TEST AL,0x2
003006be  7410                 JZ 0x003006d0
003006c0  a808                 TEST AL,0x8
003006c2  740c                 JZ 0x003006d0
003006c4  a801                 TEST AL,0x1
003006c6  7505                 JNZ 0x003006cd
003006c8  800f04               OR byte ptr [EDI],0x4
003006cb  eb03                 JMP 0x003006d0
003006cd  800f08               OR byte ptr [EDI],0x8
003006d0  8b410c               MOV EAX,dword ptr [ECX + 0xc]
003006d3  85c0                 TEST EAX,EAX
003006d5  751f                 JNZ 0x003006f6
003006d7  8d5910               LEA EBX,[ECX + 0x10]
003006da  833b00               CMP dword ptr [EBX],0x0
003006dd  7517                 JNZ 0x003006f6
003006df  83790800             CMP dword ptr [ECX + 0x8],0x0
003006e3  7511                 JNZ 0x003006f6
003006e5  833e00               CMP dword ptr [ESI],0x0
003006e8  750c                 JNZ 0x003006f6
003006ea  b802000000           MOV EAX,0x2
003006ef  8903                 MOV dword ptr [EBX],EAX
003006f1  89410c               MOV dword ptr [ECX + 0xc],EAX
003006f4  eb09                 JMP 0x003006ff
003006f6  8d5910               LEA EBX,[ECX + 0x10]
003006f9  3903                 CMP dword ptr [EBX],EAX
003006fb  7302                 JNC 0x003006ff
003006fd  8903                 MOV dword ptr [EBX],EAX
003006ff  8b690c               MOV EBP,dword ptr [ECX + 0xc]
00300702  83fd01               CMP EBP,0x1
00300705  730c                 JNC 0x00300713
00300707  c7411806000000       MOV dword ptr [ECX + 0x18],0x6
0030070e  e9cc010000           JMP 0x003008df
00300713  750c                 JNZ 0x00300721
00300715  c7411800000000       MOV dword ptr [ECX + 0x18],0x0
0030071c  e9be010000           JMP 0x003008df
00300721  83fd06               CMP EBP,0x6
00300724  7609                 JBE 0x0030072f
00300726  c7411805000000       MOV dword ptr [ECX + 0x18],0x5
0030072d  eb14                 JMP 0x00300743
0030072f  33c0                 XOR EAX,EAX
00300731  2b2b                 SUB EBP,dword ptr [EBX]
00300733  83fdff               CMP EBP,-0x1
00300736  0f94c0               SETZ AL
00300739  89411c               MOV dword ptr [ECX + 0x1c],EAX
0030073c  8b410c               MOV EAX,dword ptr [ECX + 0xc]
0030073f  48                   DEC EAX
00300740  894118               MOV dword ptr [ECX + 0x18],EAX
00300743  8b4118               MOV EAX,dword ptr [ECX + 0x18]
00300746  83f802               CMP EAX,0x2
00300749  7414                 JZ 0x0030075f
0030074b  83f803               CMP EAX,0x3
0030074e  7446                 JZ 0x00300796
00300750  83f804               CMP EAX,0x4
00300753  744d                 JZ 0x003007a2
00300755  83f805               CMP EAX,0x5
00300758  7473                 JZ 0x003007cd
0030075a  e980010000           JMP 0x003008df
0030075f  f6460208             TEST byte ptr [ESI + 0x2],0x8
00300763  7507                 JNZ 0x0030076c
00300765  c7411c00000000       MOV dword ptr [ECX + 0x1c],0x0
0030076c  83791c00             CMP dword ptr [ECX + 0x1c],0x0
00300770  7412                 JZ 0x00300784
00300772  c7412000000800       MOV dword ptr [ECX + 0x20],0x80000
00300779  c7070b040100         MOV dword ptr [EDI],0x1040b
0030077f  e95b010000           JMP 0x003008df
00300784  c7412000000400       MOV dword ptr [ECX + 0x20],0x40000
0030078b  c70707040100         MOV dword ptr [EDI],0x10407
00300791  e949010000           JMP 0x003008df
00300796  c7412000000c00       MOV dword ptr [ECX + 0x20],0xc0000
0030079d  e93d010000           JMP 0x003008df
003007a2  f6460280             TEST byte ptr [ESI + 0x2],0x80
003007a6  7507                 JNZ 0x003007af
003007a8  c7411c00000000       MOV dword ptr [ECX + 0x1c],0x0
003007af  83791c00             CMP dword ptr [ECX + 0x1c],0x0
003007b3  740c                 JZ 0x003007c1
003007b5  c7412000008c00       MOV dword ptr [ECX + 0x20],0x8c0000
003007bc  e91e010000           JMP 0x003008df
003007c1  c7412000004c00       MOV dword ptr [ECX + 0x20],0x4c0000
003007c8  e912010000           JMP 0x003008df
003007cd  c741200000cc00       MOV dword ptr [ECX + 0x20],0xcc0000
003007d4  e906010000           JMP 0x003008df
003007d9  83790800             CMP dword ptr [ECX + 0x8],0x0
003007dd  8d5914               LEA EBX,[ECX + 0x14]
003007e0  7408                 JZ 0x003007ea
003007e2  c70303040100         MOV dword ptr [EBX],0x10403
003007e8  eb06                 JMP 0x003007f0
003007ea  c70303000100         MOV dword ptr [EBX],0x10003
003007f0  8d4110               LEA EAX,[ECX + 0x10]
003007f3  bd02000000           MOV EBP,0x2
003007f8  8d790c               LEA EDI,[ECX + 0xc]
003007fb  8928                 MOV dword ptr [EAX],EBP
003007fd  892f                 MOV dword ptr [EDI],EBP
003007ff  f60601               TEST byte ptr [ESI],0x1
00300802  7412                 JZ 0x00300816
00300804  c70703000000         MOV dword ptr [EDI],0x3
0030080a  c70003000000         MOV dword ptr [EAX],0x3
00300810  800b04               OR byte ptr [EBX],0x4
00300813  096920               OR dword ptr [ECX + 0x20],EBP
00300816  f6460208             TEST byte ptr [ESI + 0x2],0x8
0030081a  740f                 JZ 0x0030082b
0030081c  ff07                 INC dword ptr [EDI]
0030081e  c70004000000         MOV dword ptr [EAX],0x4
00300824  800b08               OR byte ptr [EBX],0x8
00300827  80492003             OR byte ptr [ECX + 0x20],0x3
0030082b  f6460280             TEST byte ptr [ESI + 0x2],0x80
0030082f  740f                 JZ 0x00300840
00300831  ff07                 INC dword ptr [EDI]
00300833  c70005000000         MOV dword ptr [EAX],0x5
00300839  800b10               OR byte ptr [EBX],0x10
0030083c  80492004             OR byte ptr [ECX + 0x20],0x4
00300840  8b2e                 MOV EBP,dword ptr [ESI]
00300842  f7c500000001         TEST EBP,0x1000000
00300848  741e                 JZ 0x00300868
0030084a  f7c500008000         TEST EBP,0x800000
00300850  7407                 JZ 0x00300859
00300852  c7411c01000000       MOV dword ptr [ECX + 0x1c],0x1
00300859  ff07                 INC dword ptr [EDI]
0030085b  c70006000000         MOV dword ptr [EAX],0x6
00300861  800b20               OR byte ptr [EBX],0x20
00300864  80492005             OR byte ptr [ECX + 0x20],0x5
00300868  f6460304             TEST byte ptr [ESI + 0x3],0x4
0030086c  740d                 JZ 0x0030087b
0030086e  c70004000000         MOV dword ptr [EAX],0x4
00300874  c7412000000c00       MOV dword ptr [ECX + 0x20],0xc0000
0030087b  833804               CMP dword ptr [EAX],0x4
0030087e  7511                 JNZ 0x00300891
00300880  833f03               CMP dword ptr [EDI],0x3
00300883  750c                 JNZ 0x00300891
00300885  f60601               TEST byte ptr [ESI],0x1
00300888  7507                 JNZ 0x00300891
0030088a  c7411c01000000       MOV dword ptr [ECX + 0x1c],0x1
00300891  8b06                 MOV EAX,dword ptr [ESI]
00300893  a802                 TEST AL,0x2
00300895  743c                 JZ 0x003008d3
00300897  a808                 TEST AL,0x8
00300899  742e                 JZ 0x003008c9
0030089b  ff07                 INC dword ptr [EDI]
0030089d  f60601               TEST byte ptr [ESI],0x1
003008a0  751b                 JNZ 0x003008bd
003008a2  800b04               OR byte ptr [EBX],0x4
003008a5  f6460208             TEST byte ptr [ESI + 0x2],0x8
003008a9  7409                 JZ 0x003008b4
003008ab  c7411803000000       MOV dword ptr [ECX + 0x18],0x3
003008b2  eb1f                 JMP 0x003008d3
003008b4  c7411802000000       MOV dword ptr [ECX + 0x18],0x2
003008bb  eb16                 JMP 0x003008d3
003008bd  800b08               OR byte ptr [EBX],0x8
003008c0  c7411803000000       MOV dword ptr [ECX + 0x18],0x3
003008c7  eb0a                 JMP 0x003008d3
003008c9  a900000004           TEST EAX,0x4000000
003008ce  7503                 JNZ 0x003008d3
003008d0  800b40               OR byte ptr [EBX],0x40
003008d3  83791801             CMP dword ptr [ECX + 0x18],0x1
003008d7  7506                 JNZ 0x003008df
003008d9  8b07                 MOV EAX,dword ptr [EDI]
003008db  48                   DEC EAX
003008dc  894118               MOV dword ptr [ECX + 0x18],EAX
003008df  837c241810           CMP dword ptr [ESP + 0x18],0x10
003008e4  0f83c1000000         JNC 0x003009ab
003008ea  8b35ac001000         MOV ESI,dword ptr [0x001000ac]
003008f0  8b1db0001000         MOV EBX,dword ptr [0x001000b0]
003008f6  33ff                 XOR EDI,EDI
003008f8  3bf7                 CMP ESI,EDI
003008fa  7525                 JNZ 0x00300921
003008fc  3bdf                 CMP EBX,EDI
003008fe  7521                 JNZ 0x00300921
00300900  8db2d40e1000         LEA ESI,[EDX + 0x100ed4]
00300906  8b06                 MOV EAX,dword ptr [ESI]
00300908  85c0                 TEST EAX,EAX
0030090a  0f849b000000         JZ 0x003009ab
00300910  57                   PUSH EDI
00300911  50                   PUSH EAX
00300912  e8f1f6efff           CALL 0x00200008
00300917  83c408               ADD ESP,0x8
0030091a  893e                 MOV dword ptr [ESI],EDI
0030091c  e98a000000           JMP 0x003009ab
00300921  8dbad40e1000         LEA EDI,[EDX + 0x100ed4]
00300927  833f00               CMP dword ptr [EDI],0x0
0030092a  7515                 JNZ 0x00300941
0030092c  6800020000           PUSH 0x200
00300931  6a10                 PUSH 0x10
00300933  e8c8f6efff           CALL 0x00200000
00300938  83c408               ADD ESP,0x8
0030093b  8907                 MOV dword ptr [EDI],EAX
0030093d  85c0                 TEST EAX,EAX
0030093f  746a                 JZ 0x003009ab
00300941  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00300945  2bd2                 SUB EDX,EDX
00300947  69c9c8000000         IMUL ECX,ECX,0xc8
0030094d  8b8100011000         MOV EAX,dword ptr [ECX + 0x100100]
00300953  2b81e8001000         SUB EAX,dword ptr [ECX + 0x1000e8]
00300959  8b2f                 MOV EBP,dword ptr [EDI]
0030095b  0fafc6               IMUL EAX,ESI
0030095e  be64000000           MOV ESI,0x64
00300963  f7f6                 DIV ESI
00300965  8d9118011000         LEA EDX,[ECX + 0x100118]
0030096b  8b32                 MOV ESI,dword ptr [EDX]
0030096d  2bf0                 SUB ESI,EAX
0030096f  897500               MOV dword ptr [EBP],ESI
00300972  8b2f                 MOV EBP,dword ptr [EDI]
00300974  8b12                 MOV EDX,dword ptr [EDX]
00300976  be64000000           MOV ESI,0x64
0030097b  03d0                 ADD EDX,EAX
0030097d  895504               MOV dword ptr [EBP + 0x4],EDX
00300980  2bd2                 SUB EDX,EDX
00300982  8b8104011000         MOV EAX,dword ptr [ECX + 0x100104]
00300988  8b2f                 MOV EBP,dword ptr [EDI]
0030098a  2b81ec001000         SUB EAX,dword ptr [ECX + 0x1000ec]
00300990  81c11c011000         ADD ECX,0x10011c
00300996  0fafc3               IMUL EAX,EBX
00300999  f7f6                 DIV ESI
0030099b  8b11                 MOV EDX,dword ptr [ECX]
0030099d  2bd0                 SUB EDX,EAX
0030099f  895508               MOV dword ptr [EBP + 0x8],EDX
003009a2  8b2f                 MOV EBP,dword ptr [EDI]
003009a4  8b09                 MOV ECX,dword ptr [ECX]
003009a6  03c8                 ADD ECX,EAX
003009a8  894d0c               MOV dword ptr [EBP + 0xc],ECX
003009ab  5d                   POP EBP
003009ac  5f                   POP EDI
003009ad  5e                   POP ESI
003009ae  5b                   POP EBX
003009af  83c404               ADD ESP,0x4
003009b2  c3                   RET

; ==== FUNCTION sub_003009b3 entry=003009b3 sig=undefined sub_003009b3(void)
003009b3  56                   PUSH ESI
003009b4  a12c014000           MOV EAX,[0x0040012c]
003009b9  8b742408             MOV ESI,dword ptr [ESP + 0x8]
003009bd  57                   PUSH EDI
003009be  8b08                 MOV ECX,dword ptr [EAX]
003009c0  bf01000000           MOV EDI,0x1
003009c5  897904               MOV dword ptr [ECX + 0x4],EDI
003009c8  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
003009cb  81e106030700         AND ECX,0x70306
003009d1  a12c014000           MOV EAX,[0x0040012c]
003009d6  80c980               OR CL,0x80
003009d9  6801020000           PUSH 0x201
003009de  8b10                 MOV EDX,dword ptr [EAX]
003009e0  6a38                 PUSH 0x38
003009e2  890a                 MOV dword ptr [EDX],ECX
003009e4  e817f6efff           CALL 0x00200000
003009e9  83c408               ADD ESP,0x8
003009ec  8b0d00001000         MOV ECX,dword ptr [0x00100000]
003009f2  6bc918               IMUL ECX,ECX,0x18
003009f5  8981c80e1000         MOV dword ptr [ECX + 0x100ec8],EAX
003009fb  a100001000           MOV EAX,[0x00100000]
00300a00  6bc018               IMUL EAX,EAX,0x18
00300a03  8b80c80e1000         MOV EAX,dword ptr [EAX + 0x100ec8]
00300a09  85c0                 TEST EAX,EAX
00300a0b  0f84cd020000         JZ 0x00300cde
00300a11  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
00300a14  894828               MOV dword ptr [EAX + 0x28],ECX
00300a17  a100001000           MOV EAX,[0x00100000]
00300a1c  6bc018               IMUL EAX,EAX,0x18
00300a1f  8b5614               MOV EDX,dword ptr [ESI + 0x14]
00300a22  8b88c80e1000         MOV ECX,dword ptr [EAX + 0x100ec8]
00300a28  89512c               MOV dword ptr [ECX + 0x2c],EDX
00300a2b  8b5618               MOV EDX,dword ptr [ESI + 0x18]
00300a2e  a100001000           MOV EAX,[0x00100000]
00300a33  6bc018               IMUL EAX,EAX,0x18
00300a36  8b88c80e1000         MOV ECX,dword ptr [EAX + 0x100ec8]
00300a3c  895130               MOV dword ptr [ECX + 0x30],EDX
00300a3f  8d4e1c               LEA ECX,[ESI + 0x1c]
00300a42  8b01                 MOV EAX,dword ptr [ECX]
00300a44  85c0                 TEST EAX,EAX
00300a46  0f848e000000         JZ 0x00300ada
00300a4c  833814               CMP dword ptr [EAX],0x14
00300a4f  0f8585000000         JNZ 0x00300ada
00300a55  857e08               TEST dword ptr [ESI + 0x8],EDI
00300a58  741e                 JZ 0x00300a78
00300a5a  8b1500001000         MOV EDX,dword ptr [0x00100000]
00300a60  6bd218               IMUL EDX,EDX,0x18
00300a63  09bac00e1000         OR dword ptr [EDX + 0x100ec0],EDI
00300a69  8b92c80e1000         MOV EDX,dword ptr [EDX + 0x100ec8]
00300a6f  8b01                 MOV EAX,dword ptr [ECX]
00300a71  8b7808               MOV EDI,dword ptr [EAX + 0x8]
00300a74  893a                 MOV dword ptr [EDX],EDI
00300a76  eb14                 JMP 0x00300a8c
00300a78  a100001000           MOV EAX,[0x00100000]
00300a7d  6bc018               IMUL EAX,EAX,0x18
00300a80  8b90c80e1000         MOV EDX,dword ptr [EAX + 0x100ec8]
00300a86  c70200000000         MOV dword ptr [EDX],0x0
00300a8c  8b01                 MOV EAX,dword ptr [ECX]
00300a8e  8b400c               MOV EAX,dword ptr [EAX + 0xc]
00300a91  85c0                 TEST EAX,EAX
00300a93  7445                 JZ 0x00300ada
00300a95  8b5008               MOV EDX,dword ptr [EAX + 0x8]
00300a98  a100001000           MOV EAX,[0x00100000]
00300a9d  6bc018               IMUL EAX,EAX,0x18
00300aa0  8bb8c80e1000         MOV EDI,dword ptr [EAX + 0x100ec8]
00300aa6  89570c               MOV dword ptr [EDI + 0xc],EDX
00300aa9  8b11                 MOV EDX,dword ptr [ECX]
00300aab  8b420c               MOV EAX,dword ptr [EDX + 0xc]
00300aae  8b7804               MOV EDI,dword ptr [EAX + 0x4]
00300ab1  a100001000           MOV EAX,[0x00100000]
00300ab6  6bc018               IMUL EAX,EAX,0x18
00300ab9  8b90c80e1000         MOV EDX,dword ptr [EAX + 0x100ec8]
00300abf  897a10               MOV dword ptr [EDX + 0x10],EDI
00300ac2  8b09                 MOV ECX,dword ptr [ECX]
00300ac4  8b410c               MOV EAX,dword ptr [ECX + 0xc]
00300ac7  8b10                 MOV EDX,dword ptr [EAX]
00300ac9  a100001000           MOV EAX,[0x00100000]
00300ace  6bc018               IMUL EAX,EAX,0x18
00300ad1  8b88c80e1000         MOV ECX,dword ptr [EAX + 0x100ec8]
00300ad7  895108               MOV dword ptr [ECX + 0x8],EDX
00300ada  8d7e20               LEA EDI,[ESI + 0x20]
00300add  8b07                 MOV EAX,dword ptr [EDI]
00300adf  85c0                 TEST EAX,EAX
00300ae1  0f84c2000000         JZ 0x00300ba9
00300ae7  833818               CMP dword ptr [EAX],0x18
00300aea  0f85b9000000         JNZ 0x00300ba9
00300af0  6800020000           PUSH 0x200
00300af5  6a14                 PUSH 0x14
00300af7  e804f5efff           CALL 0x00200000
00300afc  83c408               ADD ESP,0x8
00300aff  8b0d2c014000         MOV ECX,dword ptr [0x0040012c]
00300b05  894104               MOV dword ptr [ECX + 0x4],EAX
00300b08  a12c014000           MOV EAX,[0x0040012c]
00300b0d  83c004               ADD EAX,0x4
00300b10  8b08                 MOV ECX,dword ptr [EAX]
00300b12  85c9                 TEST ECX,ECX
00300b14  0f8487000000         JZ 0x00300ba1
00300b1a  8b07                 MOV EAX,dword ptr [EDI]
00300b1c  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00300b1f  85c0                 TEST EAX,EAX
00300b21  7505                 JNZ 0x00300b28
00300b23  a134014000           MOV EAX,[0x00400134]
00300b28  894104               MOV dword ptr [ECX + 0x4],EAX
00300b2b  8b07                 MOV EAX,dword ptr [EDI]
00300b2d  8b4808               MOV ECX,dword ptr [EAX + 0x8]
00300b30  85c9                 TEST ECX,ECX
00300b32  7506                 JNZ 0x00300b3a
00300b34  8b0d30014000         MOV ECX,dword ptr [0x00400130]
00300b3a  a12c014000           MOV EAX,[0x0040012c]
00300b3f  8b5004               MOV EDX,dword ptr [EAX + 0x4]
00300b42  890a                 MOV dword ptr [EDX],ECX
00300b44  8b07                 MOV EAX,dword ptr [EDI]
00300b46  8b480c               MOV ECX,dword ptr [EAX + 0xc]
00300b49  85c9                 TEST ECX,ECX
00300b4b  7506                 JNZ 0x00300b53
00300b4d  8b0d38014000         MOV ECX,dword ptr [0x00400138]
00300b53  a12c014000           MOV EAX,[0x0040012c]
00300b58  8b5004               MOV EDX,dword ptr [EAX + 0x4]
00300b5b  894a08               MOV dword ptr [EDX + 0x8],ECX
00300b5e  8b07                 MOV EAX,dword ptr [EDI]
00300b60  8b4810               MOV ECX,dword ptr [EAX + 0x10]
00300b63  85c9                 TEST ECX,ECX
00300b65  7506                 JNZ 0x00300b6d
00300b67  8b0d3c014000         MOV ECX,dword ptr [0x0040013c]
00300b6d  a12c014000           MOV EAX,[0x0040012c]
00300b72  8b5004               MOV EDX,dword ptr [EAX + 0x4]
00300b75  894a0c               MOV dword ptr [EDX + 0xc],ECX
00300b78  8b07                 MOV EAX,dword ptr [EDI]
00300b7a  8b4814               MOV ECX,dword ptr [EAX + 0x14]
00300b7d  85c9                 TEST ECX,ECX
00300b7f  740d                 JZ 0x00300b8e
00300b81  a12c014000           MOV EAX,[0x0040012c]
00300b86  8b5004               MOV EDX,dword ptr [EAX + 0x4]
00300b89  894a10               MOV dword ptr [EDX + 0x10],ECX
00300b8c  eb27                 JMP 0x00300bb5
00300b8e  8b0d40014000         MOV ECX,dword ptr [0x00400140]
00300b94  a12c014000           MOV EAX,[0x0040012c]
00300b99  8b5004               MOV EDX,dword ptr [EAX + 0x4]
00300b9c  894a10               MOV dword ptr [EDX + 0x10],ECX
00300b9f  eb14                 JMP 0x00300bb5
00300ba1  c70030014000         MOV dword ptr [EAX],0x400130
00300ba7  eb0c                 JMP 0x00300bb5
00300ba9  a12c014000           MOV EAX,[0x0040012c]
00300bae  c7400430014000       MOV dword ptr [EAX + 0x4],0x400130
00300bb5  83c624               ADD ESI,0x24
00300bb8  8b06                 MOV EAX,dword ptr [ESI]
00300bba  85c0                 TEST EAX,EAX
00300bbc  0f8410010000         JZ 0x00300cd2
00300bc2  833824               CMP dword ptr [EAX],0x24
00300bc5  0f8507010000         JNZ 0x00300cd2
00300bcb  6800020000           PUSH 0x200
00300bd0  6a20                 PUSH 0x20
00300bd2  e829f4efff           CALL 0x00200000
00300bd7  83c408               ADD ESP,0x8
00300bda  8b0d2c014000         MOV ECX,dword ptr [0x0040012c]
00300be0  894108               MOV dword ptr [ECX + 0x8],EAX
00300be3  a12c014000           MOV EAX,[0x0040012c]
00300be8  83c008               ADD EAX,0x8
00300beb  8b08                 MOV ECX,dword ptr [EAX]
00300bed  85c9                 TEST ECX,ECX
00300bef  0f84d5000000         JZ 0x00300cca
00300bf5  8b06                 MOV EAX,dword ptr [ESI]
00300bf7  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00300bfa  85c0                 TEST EAX,EAX
00300bfc  7505                 JNZ 0x00300c03
00300bfe  a160014000           MOV EAX,[0x00400160]
00300c03  8901                 MOV dword ptr [ECX],EAX
00300c05  8b06                 MOV EAX,dword ptr [ESI]
00300c07  8b4808               MOV ECX,dword ptr [EAX + 0x8]
00300c0a  85c9                 TEST ECX,ECX
00300c0c  7506                 JNZ 0x00300c14
00300c0e  8b0d64014000         MOV ECX,dword ptr [0x00400164]
00300c14  a12c014000           MOV EAX,[0x0040012c]
00300c19  8b5008               MOV EDX,dword ptr [EAX + 0x8]
00300c1c  894a04               MOV dword ptr [EDX + 0x4],ECX
00300c1f  8b06                 MOV EAX,dword ptr [ESI]
00300c21  8b480c               MOV ECX,dword ptr [EAX + 0xc]
00300c24  85c9                 TEST ECX,ECX
00300c26  7506                 JNZ 0x00300c2e
00300c28  8b0d68014000         MOV ECX,dword ptr [0x00400168]
00300c2e  a12c014000           MOV EAX,[0x0040012c]
00300c33  8b5008               MOV EDX,dword ptr [EAX + 0x8]
00300c36  894a08               MOV dword ptr [EDX + 0x8],ECX
00300c39  8b06                 MOV EAX,dword ptr [ESI]
00300c3b  8b4810               MOV ECX,dword ptr [EAX + 0x10]
00300c3e  85c9                 TEST ECX,ECX
00300c40  7506                 JNZ 0x00300c48
00300c42  8b0d6c014000         MOV ECX,dword ptr [0x0040016c]
00300c48  a12c014000           MOV EAX,[0x0040012c]
00300c4d  8b5008               MOV EDX,dword ptr [EAX + 0x8]
00300c50  894a0c               MOV dword ptr [EDX + 0xc],ECX
00300c53  8b06                 MOV EAX,dword ptr [ESI]
00300c55  8b4814               MOV ECX,dword ptr [EAX + 0x14]
00300c58  85c9                 TEST ECX,ECX
00300c5a  7506                 JNZ 0x00300c62
00300c5c  8b0d70014000         MOV ECX,dword ptr [0x00400170]
00300c62  a12c014000           MOV EAX,[0x0040012c]
00300c67  8b5008               MOV EDX,dword ptr [EAX + 0x8]
00300c6a  894a10               MOV dword ptr [EDX + 0x10],ECX
00300c6d  8b06                 MOV EAX,dword ptr [ESI]
00300c6f  8b4818               MOV ECX,dword ptr [EAX + 0x18]
00300c72  85c9                 TEST ECX,ECX
00300c74  7506                 JNZ 0x00300c7c
00300c76  8b0d74014000         MOV ECX,dword ptr [0x00400174]
00300c7c  a12c014000           MOV EAX,[0x0040012c]
00300c81  8b5008               MOV EDX,dword ptr [EAX + 0x8]
00300c84  894a14               MOV dword ptr [EDX + 0x14],ECX
00300c87  8b06                 MOV EAX,dword ptr [ESI]
00300c89  8b481c               MOV ECX,dword ptr [EAX + 0x1c]
00300c8c  85c9                 TEST ECX,ECX
00300c8e  7506                 JNZ 0x00300c96
00300c90  8b0d78014000         MOV ECX,dword ptr [0x00400178]
00300c96  a12c014000           MOV EAX,[0x0040012c]
00300c9b  8b5008               MOV EDX,dword ptr [EAX + 0x8]
00300c9e  894a18               MOV dword ptr [EDX + 0x18],ECX
00300ca1  8b06                 MOV EAX,dword ptr [ESI]
00300ca3  8b4820               MOV ECX,dword ptr [EAX + 0x20]
00300ca6  85c9                 TEST ECX,ECX
00300ca8  740d                 JZ 0x00300cb7
00300caa  a12c014000           MOV EAX,[0x0040012c]
00300caf  8b5008               MOV EDX,dword ptr [EAX + 0x8]
00300cb2  894a1c               MOV dword ptr [EDX + 0x1c],ECX
00300cb5  eb27                 JMP 0x00300cde
00300cb7  8b0d7c014000         MOV ECX,dword ptr [0x0040017c]
00300cbd  a12c014000           MOV EAX,[0x0040012c]
00300cc2  8b5008               MOV EDX,dword ptr [EAX + 0x8]
00300cc5  894a1c               MOV dword ptr [EDX + 0x1c],ECX
00300cc8  eb14                 JMP 0x00300cde
00300cca  c70060014000         MOV dword ptr [EAX],0x400160
00300cd0  eb0c                 JMP 0x00300cde
00300cd2  a12c014000           MOV EAX,[0x0040012c]
00300cd7  c7400860014000       MOV dword ptr [EAX + 0x8],0x400160
00300cde  33c0                 XOR EAX,EAX
00300ce0  5f                   POP EDI
00300ce1  5e                   POP ESI
00300ce2  c3                   RET

; ==== FUNCTION sub_00300ce3 entry=00300ce3 sig=undefined sub_00300ce3(void)
00300ce3  55                   PUSH EBP
00300ce4  8bec                 MOV EBP,ESP
00300ce6  83ec0c               SUB ESP,0xc
00300ce9  53                   PUSH EBX
00300cea  56                   PUSH ESI
00300ceb  57                   PUSH EDI
00300cec  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00300cef  83ffff               CMP EDI,-0x1
00300cf2  753e                 JNZ 0x00300d32
00300cf4  8b7514               MOV ESI,dword ptr [EBP + 0x14]
00300cf7  85f6                 TEST ESI,ESI
00300cf9  750a                 JNZ 0x00300d05
00300cfb  b805400080           MOV EAX,0x80004005
00300d00  e966010000           JMP 0x00300e6b
00300d05  833e2c               CMP dword ptr [ESI],0x2c
00300d08  740a                 JZ 0x00300d14
00300d0a  b805400080           MOV EAX,0x80004005
00300d0f  e957010000           JMP 0x00300e6b
00300d14  837e0401             CMP dword ptr [ESI + 0x4],0x1
00300d18  750e                 JNZ 0x00300d28
00300d1a  56                   PUSH ESI
00300d1b  e893fcffff           CALL 0x003009b3
00300d20  83c404               ADD ESP,0x4
00300d23  e941010000           JMP 0x00300e69
00300d28  b805400080           MOV EAX,0x80004005
00300d2d  e939010000           JMP 0x00300e6b
00300d32  833d2c01400000       CMP dword ptr [0x0040012c],0x0
00300d39  0f842a010000         JZ 0x00300e69
00300d3f  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00300d42  8b7514               MOV ESI,dword ptr [EBP + 0x14]
00300d45  23450c               AND EAX,dword ptr [EBP + 0xc]
00300d48  23c7                 AND EAX,EDI
00300d4a  85c6                 TEST ESI,EAX
00300d4c  0f8417010000         JZ 0x00300e69
00300d52  6800020000           PUSH 0x200
00300d57  6a14                 PUSH 0x14
00300d59  e8a2f2efff           CALL 0x00200000
00300d5e  83c408               ADD ESP,0x8
00300d61  8b0d2c014000         MOV ECX,dword ptr [0x0040012c]
00300d67  894104               MOV dword ptr [ECX + 0x4],EAX
00300d6a  8b0d2c014000         MOV ECX,dword ptr [0x0040012c]
00300d70  83790400             CMP dword ptr [ECX + 0x4],0x0
00300d74  0f84cc000000         JZ 0x00300e46
00300d7a  6801020000           PUSH 0x201
00300d7f  6a38                 PUSH 0x38
00300d81  e87af2efff           CALL 0x00200000
00300d86  83c408               ADD ESP,0x8
00300d89  8b0d00001000         MOV ECX,dword ptr [0x00100000]
00300d8f  6bc918               IMUL ECX,ECX,0x18
00300d92  8981c80e1000         MOV dword ptr [ECX + 0x100ec8],EAX
00300d98  a100001000           MOV EAX,[0x00100000]
00300d9d  6bc018               IMUL EAX,EAX,0x18
00300da0  83b8c80e100000       CMP dword ptr [EAX + 0x100ec8],0x0
00300da7  0f8499000000         JZ 0x00300e46
00300dad  a12c014000           MOV EAX,[0x0040012c]
00300db2  8b08                 MOV ECX,dword ptr [EAX]
00300db4  c7410401000000       MOV dword ptr [ECX + 0x4],0x1
00300dbb  a12c014000           MOV EAX,[0x0040012c]
00300dc0  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00300dc3  8b5004               MOV EDX,dword ptr [EAX + 0x4]
00300dc6  897a04               MOV dword ptr [EDX + 0x4],EDI
00300dc9  a12c014000           MOV EAX,[0x0040012c]
00300dce  8b5004               MOV EDX,dword ptr [EAX + 0x4]
00300dd1  894a08               MOV dword ptr [EDX + 0x8],ECX
00300dd4  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00300dd7  a12c014000           MOV EAX,[0x0040012c]
00300ddc  8b5004               MOV EDX,dword ptr [EAX + 0x4]
00300ddf  890a                 MOV dword ptr [EDX],ECX
00300de1  8d4df4               LEA ECX,[EBP + -0xc]
00300de4  a12c014000           MOV EAX,[0x0040012c]
00300de9  51                   PUSH ECX
00300dea  8b5004               MOV EDX,dword ptr [EAX + 0x4]
00300ded  89720c               MOV dword ptr [EDX + 0xc],ESI
00300df0  8b152c014000         MOV EDX,dword ptr [0x0040012c]
00300df6  a100001000           MOV EAX,[0x00100000]
00300dfb  8b7a04               MOV EDI,dword ptr [EDX + 0x4]
00300dfe  50                   PUSH EAX
00300dff  ff5708               CALL dword ptr [EDI + 0x8]
00300e02  33db                 XOR EBX,EBX
00300e04  85c0                 TEST EAX,EAX
00300e06  7461                 JZ 0x00300e69
00300e08  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
00300e0b  a100001000           MOV EAX,[0x00100000]
00300e10  6bc018               IMUL EAX,EAX,0x18
00300e13  8b90c80e1000         MOV EDX,dword ptr [EAX + 0x100ec8]
00300e19  894a08               MOV dword ptr [EDX + 0x8],ECX
00300e1c  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00300e1f  a100001000           MOV EAX,[0x00100000]
00300e24  6bc018               IMUL EAX,EAX,0x18
00300e27  8b90c80e1000         MOV EDX,dword ptr [EAX + 0x100ec8]
00300e2d  894a10               MOV dword ptr [EDX + 0x10],ECX
00300e30  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00300e33  a100001000           MOV EAX,[0x00100000]
00300e38  6bc018               IMUL EAX,EAX,0x18
00300e3b  8b90c80e1000         MOV EDX,dword ptr [EAX + 0x100ec8]
00300e41  894a10               MOV dword ptr [EDX + 0x10],ECX
00300e44  eb23                 JMP 0x00300e69
00300e46  a12c014000           MOV EAX,[0x0040012c]
00300e4b  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00300e4e  85c0                 TEST EAX,EAX
00300e50  740b                 JZ 0x00300e5d
00300e52  6a00                 PUSH 0x0
00300e54  50                   PUSH EAX
00300e55  e8aef1efff           CALL 0x00200008
00300e5a  83c408               ADD ESP,0x8
00300e5d  a12c014000           MOV EAX,[0x0040012c]
00300e62  c7400430014000       MOV dword ptr [EAX + 0x4],0x400130
00300e69  33c0                 XOR EAX,EAX
00300e6b  5f                   POP EDI
00300e6c  5e                   POP ESI
00300e6d  5b                   POP EBX
00300e6e  8be5                 MOV ESP,EBP
00300e70  5d                   POP EBP
00300e71  c21000               RET 0x10

; ==== FUNCTION relocation_candidate_00300e74 entry=00300e74 sig=undefined relocation_candidate_00300e74(void)
00300e74  ff742408             PUSH dword ptr [ESP + 0x8]
00300e78  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00300e7c  6bc018               IMUL EAX,EAX,0x18
00300e7f  ff742408             PUSH dword ptr [ESP + 0x8]
00300e83  8b80cc0e1000         MOV EAX,dword ptr [EAX + 0x100ecc]
00300e89  ff5010               CALL dword ptr [EAX + 0x10]
00300e8c  b801000000           MOV EAX,0x1
00300e91  c20800               RET 0x8

; ==== FUNCTION sub_00300e94 entry=00300e94 sig=undefined sub_00300e94(void)
00300e94  55                   PUSH EBP
00300e95  8bec                 MOV EBP,ESP
00300e97  83ec10               SUB ESP,0x10
00300e9a  53                   PUSH EBX
00300e9b  56                   PUSH ESI
00300e9c  57                   PUSH EDI
00300e9d  be600d1000           MOV ESI,0x100d60
00300ea2  33ff                 XOR EDI,EDI
00300ea4  897df8               MOV dword ptr [EBP + -0x8],EDI
00300ea7  897dfc               MOV dword ptr [EBP + -0x4],EDI
00300eaa  8b06                 MOV EAX,dword ptr [ESI]
00300eac  85c0                 TEST EAX,EAX
00300eae  7412                 JZ 0x00300ec2
00300eb0  ff700c               PUSH dword ptr [EAX + 0xc]
00300eb3  ff7508               PUSH dword ptr [EBP + 0x8]
00300eb6  e8e01b0000           CALL 0x00302a9b
00300ebb  83c408               ADD ESP,0x8
00300ebe  85c0                 TEST EAX,EAX
00300ec0  750b                 JNZ 0x00300ecd
00300ec2  83c614               ADD ESI,0x14
00300ec5  81feb40e1000         CMP ESI,0x100eb4
00300ecb  72dd                 JC 0x00300eaa
00300ecd  81feb40e1000         CMP ESI,0x100eb4
00300ed3  734e                 JNC 0x00300f23
00300ed5  8b06                 MOV EAX,dword ptr [ESI]
00300ed7  ff4004               INC dword ptr [EAX + 0x4]
00300eda  8b0e                 MOV ECX,dword ptr [ESI]
00300edc  8b01                 MOV EAX,dword ptr [ECX]
00300ede  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00300ee1  0d00000040           OR EAX,0x40000000
00300ee6  897104               MOV dword ptr [ECX + 0x4],ESI
00300ee9  837d1001             CMP dword ptr [EBP + 0x10],0x1
00300eed  8901                 MOV dword ptr [ECX],EAX
00300eef  0f8599020000         JNZ 0x0030118e
00300ef5  6801020000           PUSH 0x201
00300efa  6a38                 PUSH 0x38
00300efc  e8fff0efff           CALL 0x00200000
00300f01  83c408               ADD ESP,0x8
00300f04  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00300f07  85c0                 TEST EAX,EAX
00300f09  894108               MOV dword ptr [ECX + 0x8],EAX
00300f0c  0f847c020000         JZ 0x0030118e
00300f12  8b4604               MOV EAX,dword ptr [ESI + 0x4]
00300f15  89410c               MOV dword ptr [ECX + 0xc],EAX
00300f18  8b5608               MOV EDX,dword ptr [ESI + 0x8]
00300f1b  895110               MOV dword ptr [ECX + 0x10],EDX
00300f1e  e972020000           JMP 0x00301195
00300f23  bb600d1000           MOV EBX,0x100d60
00300f28  833b00               CMP dword ptr [EBX],0x0
00300f2b  740b                 JZ 0x00300f38
00300f2d  83c314               ADD EBX,0x14
00300f30  81fbb40e1000         CMP EBX,0x100eb4
00300f36  72f0                 JC 0x00300f28
00300f38  81fbb40e1000         CMP EBX,0x100eb4
00300f3e  0f834a020000         JNC 0x0030118e
00300f44  6801020000           PUSH 0x201
00300f49  33f6                 XOR ESI,ESI
00300f4b  6a10                 PUSH 0x10
00300f4d  e8aef0efff           CALL 0x00200000
00300f52  83c408               ADD ESP,0x8
00300f55  8903                 MOV dword ptr [EBX],EAX
00300f57  3bc6                 CMP EAX,ESI
00300f59  0f8426020000         JZ 0x00301185
00300f5f  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00300f62  6a01                 PUSH 0x1
00300f64  ff7508               PUSH dword ptr [EBP + 0x8]
00300f67  8d55f4               LEA EDX,[EBP + -0xc]
00300f6a  8931                 MOV dword ptr [ECX],ESI
00300f6c  52                   PUSH EDX
00300f6d  8d4df0               LEA ECX,[EBP + -0x10]
00300f70  51                   PUSH ECX
00300f71  891d2c014000         MOV dword ptr [0x0040012c],EBX
00300f77  e8d4f0efff           CALL 0x00200050
00300f7c  89352c014000         MOV dword ptr [0x0040012c],ESI
00300f82  85c0                 TEST EAX,EAX
00300f84  0f85d9010000         JNZ 0x00301163
00300f8a  8b03                 MOV EAX,dword ptr [EBX]
00300f8c  397004               CMP dword ptr [EAX + 0x4],ESI
00300f8f  752b                 JNZ 0x00300fbc
00300f91  56                   PUSH ESI
00300f92  891d2c014000         MOV dword ptr [0x0040012c],EBX
00300f98  56                   PUSH ESI
00300f99  56                   PUSH ESI
00300f9a  56                   PUSH ESI
00300f9b  6800000070           PUSH 0x70000000
00300fa0  ff75f0               PUSH dword ptr [EBP + -0x10]
00300fa3  e87cf0efff           CALL 0x00200024
00300fa8  89352c014000         MOV dword ptr [0x0040012c],ESI
00300fae  8b03                 MOV EAX,dword ptr [EBX]
00300fb0  397004               CMP dword ptr [EAX + 0x4],ESI
00300fb3  7507                 JNZ 0x00300fbc
00300fb5  c745fc05400080       MOV dword ptr [EBP + -0x4],0x80004005
00300fbc  8b03                 MOV EAX,dword ptr [EBX]
00300fbe  83780400             CMP dword ptr [EAX + 0x4],0x0
00300fc2  0f845f010000         JZ 0x00301127
00300fc8  6801020000           PUSH 0x201
00300fcd  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00300fd0  b9ffffffff           MOV ECX,0xffffffff
00300fd5  2bc0                 SUB EAX,EAX
00300fd7  f2ae                 SCASB.REPNE ES:EDI
00300fd9  f7d1                 NOT ECX
00300fdb  51                   PUSH ECX
00300fdc  e81ff0efff           CALL 0x00200000
00300fe1  83c408               ADD ESP,0x8
00300fe4  8945f8               MOV dword ptr [EBP + -0x8],EAX
00300fe7  85c0                 TEST EAX,EAX
00300fe9  0f8431010000         JZ 0x00301120
00300fef  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00300ff2  b9ffffffff           MOV ECX,0xffffffff
00300ff7  2bc0                 SUB EAX,EAX
00300ff9  f2ae                 SCASB.REPNE ES:EDI
00300ffb  f7d1                 NOT ECX
00300ffd  2bf9                 SUB EDI,ECX
00300fff  8bc1                 MOV EAX,ECX
00301001  c1e902               SHR ECX,0x2
00301004  8bf7                 MOV ESI,EDI
00301006  8b7df8               MOV EDI,dword ptr [EBP + -0x8]
00301009  f3a5                 MOVSD.REP ES:EDI,ESI
0030100b  8bc8                 MOV ECX,EAX
0030100d  6801020000           PUSH 0x201
00301012  83e103               AND ECX,0x3
00301015  f3a4                 MOVSB.REP ES:EDI,ESI
00301017  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
0030101a  2bc0                 SUB EAX,EAX
0030101c  8b790b               MOV EDI,dword ptr [ECX + 0xb]
0030101f  b9ffffffff           MOV ECX,0xffffffff
00301024  f2ae                 SCASB.REPNE ES:EDI
00301026  f7d1                 NOT ECX
00301028  51                   PUSH ECX
00301029  e8d2efefff           CALL 0x00200000
0030102e  83c408               ADD ESP,0x8
00301031  8bd0                 MOV EDX,EAX
00301033  85d2                 TEST EDX,EDX
00301035  0f84d4000000         JZ 0x0030110f
0030103b  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
0030103e  b9ffffffff           MOV ECX,0xffffffff
00301043  8b780b               MOV EDI,dword ptr [EAX + 0xb]
00301046  2bc0                 SUB EAX,EAX
00301048  f2ae                 SCASB.REPNE ES:EDI
0030104a  f7d1                 NOT ECX
0030104c  2bf9                 SUB EDI,ECX
0030104e  8bc1                 MOV EAX,ECX
00301050  c1e902               SHR ECX,0x2
00301053  8bf7                 MOV ESI,EDI
00301055  8bfa                 MOV EDI,EDX
00301057  f3a5                 MOVSD.REP ES:EDI,ESI
00301059  8bc8                 MOV ECX,EAX
0030105b  83e103               AND ECX,0x3
0030105e  f3a4                 MOVSB.REP ES:EDI,ESI
00301060  8b0b                 MOV ECX,dword ptr [EBX]
00301062  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00301065  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00301068  89410c               MOV dword ptr [ECX + 0xc],EAX
0030106b  8b0b                 MOV ECX,dword ptr [EBX]
0030106d  895108               MOV dword ptr [ECX + 0x8],EDX
00301070  895e04               MOV dword ptr [ESI + 0x4],EBX
00301073  8b0b                 MOV ECX,dword ptr [EBX]
00301075  8b01                 MOV EAX,dword ptr [ECX]
00301077  0d00000040           OR EAX,0x40000000
0030107c  0906                 OR dword ptr [ESI],EAX
0030107e  837d1001             CMP dword ptr [EBP + 0x10],0x1
00301082  7428                 JZ 0x003010ac
00301084  6a00                 PUSH 0x0
00301086  52                   PUSH EDX
00301087  e87cefefff           CALL 0x00200008
0030108c  83c408               ADD ESP,0x8
0030108f  6a00                 PUSH 0x0
00301091  ff75f8               PUSH dword ptr [EBP + -0x8]
00301094  e86fefefff           CALL 0x00200008
00301099  c745f800000000       MOV dword ptr [EBP + -0x8],0x0
003010a0  c745fc05400080       MOV dword ptr [EBP + -0x4],0x80004005
003010a7  83c408               ADD ESP,0x8
003010aa  eb7b                 JMP 0x00301127
003010ac  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
003010af  83790800             CMP dword ptr [ECX + 0x8],0x0
003010b3  743d                 JZ 0x003010f2
003010b5  8d710c               LEA ESI,[ECX + 0xc]
003010b8  8b4304               MOV EAX,dword ptr [EBX + 0x4]
003010bb  68d0014000           PUSH 0x4001d0
003010c0  8906                 MOV dword ptr [ESI],EAX
003010c2  ff7508               PUSH dword ptr [EBP + 0x8]
003010c5  8b5308               MOV EDX,dword ptr [EBX + 0x8]
003010c8  895110               MOV dword ptr [ECX + 0x10],EDX
003010cb  e8cb190000           CALL 0x00302a9b
003010d0  83c408               ADD ESP,0x8
003010d3  85c0                 TEST EAX,EAX
003010d5  7450                 JZ 0x00301127
003010d7  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
003010da  f60180               TEST byte ptr [ECX],0x80
003010dd  7548                 JNZ 0x00301127
003010df  8b06                 MOV EAX,dword ptr [ESI]
003010e1  8b480c               MOV ECX,dword ptr [EAX + 0xc]
003010e4  894810               MOV dword ptr [EAX + 0x10],ECX
003010e7  8b06                 MOV EAX,dword ptr [ESI]
003010e9  c7400c740e3000       MOV dword ptr [EAX + 0xc],0x300e74
003010f0  eb35                 JMP 0x00301127
003010f2  33f6                 XOR ESI,ESI
003010f4  56                   PUSH ESI
003010f5  52                   PUSH EDX
003010f6  e80defefff           CALL 0x00200008
003010fb  83c408               ADD ESP,0x8
003010fe  56                   PUSH ESI
003010ff  ff75f8               PUSH dword ptr [EBP + -0x8]
00301102  e801efefff           CALL 0x00200008
00301107  83c408               ADD ESP,0x8
0030110a  8975f8               MOV dword ptr [EBP + -0x8],ESI
0030110d  eb11                 JMP 0x00301120
0030110f  33f6                 XOR ESI,ESI
00301111  56                   PUSH ESI
00301112  ff75f8               PUSH dword ptr [EBP + -0x8]
00301115  e8eeeeefff           CALL 0x00200008
0030111a  83c408               ADD ESP,0x8
0030111d  8975f8               MOV dword ptr [EBP + -0x8],ESI
00301120  c745fc0e000780       MOV dword ptr [EBP + -0x4],0x8007000e
00301127  33f6                 XOR ESI,ESI
00301129  3975f8               CMP dword ptr [EBP + -0x8],ESI
0030112c  753c                 JNZ 0x0030116a
0030112e  837d1001             CMP dword ptr [EBP + 0x10],0x1
00301132  751a                 JNZ 0x0030114e
00301134  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00301137  8b4108               MOV EAX,dword ptr [ECX + 0x8]
0030113a  85c0                 TEST EAX,EAX
0030113c  7410                 JZ 0x0030114e
0030113e  56                   PUSH ESI
0030113f  50                   PUSH EAX
00301140  e8c3eeefff           CALL 0x00200008
00301145  83c408               ADD ESP,0x8
00301148  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
0030114b  897108               MOV dword ptr [ECX + 0x8],ESI
0030114e  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00301151  33f6                 XOR ESI,ESI
00301153  ff700b               PUSH dword ptr [EAX + 0xb]
00301156  56                   PUSH ESI
00301157  e8b4eeefff           CALL 0x00200010
0030115c  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
0030115f  8931                 MOV dword ptr [ECX],ESI
00301161  eb07                 JMP 0x0030116a
00301163  c745fc05400080       MOV dword ptr [EBP + -0x4],0x80004005
0030116a  33f6                 XOR ESI,ESI
0030116c  3975f8               CMP dword ptr [EBP + -0x8],ESI
0030116f  7524                 JNZ 0x00301195
00301171  56                   PUSH ESI
00301172  ff33                 PUSH dword ptr [EBX]
00301174  e88feeefff           CALL 0x00200008
00301179  83c408               ADD ESP,0x8
0030117c  8933                 MOV dword ptr [EBX],ESI
0030117e  3975fc               CMP dword ptr [EBP + -0x4],ESI
00301181  7512                 JNZ 0x00301195
00301183  eb09                 JMP 0x0030118e
00301185  c745fc0e000780       MOV dword ptr [EBP + -0x4],0x8007000e
0030118c  eb07                 JMP 0x00301195
0030118e  c745fc05400080       MOV dword ptr [EBP + -0x4],0x80004005
00301195  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00301198  5f                   POP EDI
00301199  5e                   POP ESI
0030119a  5b                   POP EBX
0030119b  8be5                 MOV ESP,EBP
0030119d  5d                   POP EBP
0030119e  c3                   RET

; ==== FUNCTION sub_0030119f entry=0030119f sig=undefined sub_0030119f(void)
0030119f  53                   PUSH EBX
003011a0  33c9                 XOR ECX,ECX
003011a2  56                   PUSH ESI
003011a3  57                   PUSH EDI
003011a4  8b742410             MOV ESI,dword ptr [ESP + 0x10]
003011a8  8b4604               MOV EAX,dword ptr [ESI + 0x4]
003011ab  890e                 MOV dword ptr [ESI],ECX
003011ad  8b00                 MOV EAX,dword ptr [EAX]
003011af  85c0                 TEST EAX,EAX
003011b1  7406                 JZ 0x003011b9
003011b3  ff4804               DEC dword ptr [EAX + 0x4]
003011b6  894e04               MOV dword ptr [ESI + 0x4],ECX
003011b9  837c241401           CMP dword ptr [ESP + 0x14],0x1
003011be  754e                 JNZ 0x0030120e
003011c0  8d7e08               LEA EDI,[ESI + 0x8]
003011c3  8b07                 MOV EAX,dword ptr [EDI]
003011c5  85c0                 TEST EAX,EAX
003011c7  7421                 JZ 0x003011ea
003011c9  8b4034               MOV EAX,dword ptr [EAX + 0x34]
003011cc  85c0                 TEST EAX,EAX
003011ce  740b                 JZ 0x003011db
003011d0  6a00                 PUSH 0x0
003011d2  50                   PUSH EAX
003011d3  e830eeefff           CALL 0x00200008
003011d8  83c408               ADD ESP,0x8
003011db  33db                 XOR EBX,EBX
003011dd  53                   PUSH EBX
003011de  ff37                 PUSH dword ptr [EDI]
003011e0  e823eeefff           CALL 0x00200008
003011e5  83c408               ADD ESP,0x8
003011e8  891f                 MOV dword ptr [EDI],EBX
003011ea  8b4614               MOV EAX,dword ptr [ESI + 0x14]
003011ed  33ff                 XOR EDI,EDI
003011ef  85c0                 TEST EAX,EAX
003011f1  740d                 JZ 0x00301200
003011f3  57                   PUSH EDI
003011f4  50                   PUSH EAX
003011f5  e80eeeefff           CALL 0x00200008
003011fa  83c408               ADD ESP,0x8
003011fd  897e14               MOV dword ptr [ESI + 0x14],EDI
00301200  c7460c30014000       MOV dword ptr [ESI + 0xc],0x400130
00301207  c7461060014000       MOV dword ptr [ESI + 0x10],0x400160
0030120e  5f                   POP EDI
0030120f  5e                   POP ESI
00301210  5b                   POP EBX
00301211  c3                   RET

; ==== FUNCTION sub_00301212 entry=00301212 sig=undefined sub_00301212(void)
00301212  53                   PUSH EBX
00301213  56                   PUSH ESI
00301214  57                   PUSH EDI
00301215  be600d1000           MOV ESI,0x100d60
0030121a  55                   PUSH EBP
0030121b  33ff                 XOR EDI,EDI
0030121d  bb30014000           MOV EBX,0x400130
00301222  bd60014000           MOV EBP,0x400160
00301227  8b06                 MOV EAX,dword ptr [ESI]
00301229  85c0                 TEST EAX,EAX
0030122b  7467                 JZ 0x00301294
0030122d  397804               CMP dword ptr [EAX + 0x4],EDI
00301230  7762                 JA 0x00301294
00301232  ff7008               PUSH dword ptr [EAX + 0x8]
00301235  57                   PUSH EDI
00301236  e8d5edefff           CALL 0x00200010
0030123b  57                   PUSH EDI
0030123c  8b06                 MOV EAX,dword ptr [ESI]
0030123e  ff7008               PUSH dword ptr [EAX + 0x8]
00301241  e8c2edefff           CALL 0x00200008
00301246  83c408               ADD ESP,0x8
00301249  8b0e                 MOV ECX,dword ptr [ESI]
0030124b  57                   PUSH EDI
0030124c  ff710c               PUSH dword ptr [ECX + 0xc]
0030124f  e8b4edefff           CALL 0x00200008
00301254  83c408               ADD ESP,0x8
00301257  57                   PUSH EDI
00301258  ff36                 PUSH dword ptr [ESI]
0030125a  e8a9edefff           CALL 0x00200008
0030125f  83c408               ADD ESP,0x8
00301262  893e                 MOV dword ptr [ESI],EDI
00301264  8b4604               MOV EAX,dword ptr [ESI + 0x4]
00301267  85c0                 TEST EAX,EAX
00301269  740e                 JZ 0x00301279
0030126b  3bc3                 CMP EAX,EBX
0030126d  740a                 JZ 0x00301279
0030126f  57                   PUSH EDI
00301270  50                   PUSH EAX
00301271  e892edefff           CALL 0x00200008
00301276  83c408               ADD ESP,0x8
00301279  895e04               MOV dword ptr [ESI + 0x4],EBX
0030127c  8b4608               MOV EAX,dword ptr [ESI + 0x8]
0030127f  85c0                 TEST EAX,EAX
00301281  740e                 JZ 0x00301291
00301283  3bc5                 CMP EAX,EBP
00301285  740a                 JZ 0x00301291
00301287  57                   PUSH EDI
00301288  50                   PUSH EAX
00301289  e87aedefff           CALL 0x00200008
0030128e  83c408               ADD ESP,0x8
00301291  896e08               MOV dword ptr [ESI + 0x8],EBP
00301294  83c614               ADD ESI,0x14
00301297  81feb40e1000         CMP ESI,0x100eb4
0030129d  7288                 JC 0x00301227
0030129f  5d                   POP EBP
003012a0  5f                   POP EDI
003012a1  5e                   POP ESI
003012a2  5b                   POP EBX
003012a3  c3                   RET

; ==== FUNCTION sub_003012a4 entry=003012a4 sig=undefined sub_003012a4(void)
003012a4  8b542404             MOV EDX,dword ptr [ESP + 0x4]
003012a8  56                   PUSH ESI
003012a9  57                   PUSH EDI
003012aa  8b3528014000         MOV ESI,dword ptr [0x00400128]
003012b0  6bd218               IMUL EDX,EDX,0x18
003012b3  85f6                 TEST ESI,ESI
003012b5  8b82c80e1000         MOV EAX,dword ptr [EDX + 0x100ec8]
003012bb  8b4024               MOV EAX,dword ptr [EAX + 0x24]
003012be  7434                 JZ 0x003012f4
003012c0  394604               CMP dword ptr [ESI + 0x4],EAX
003012c3  7408                 JZ 0x003012cd
003012c5  8b36                 MOV ESI,dword ptr [ESI]
003012c7  85f6                 TEST ESI,ESI
003012c9  75f5                 JNZ 0x003012c0
003012cb  eb27                 JMP 0x003012f4
003012cd  8d4e20               LEA ECX,[ESI + 0x20]
003012d0  bf00000000           MOV EDI,0x0
003012d5  8b01                 MOV EAX,dword ptr [ECX]
003012d7  48                   DEC EAX
003012d8  8901                 MOV dword ptr [ECX],EAX
003012da  7518                 JNZ 0x003012f4
003012dc  33ff                 XOR EDI,EDI
003012de  8b82cc0e1000         MOV EAX,dword ptr [EDX + 0x100ecc]
003012e4  57                   PUSH EDI
003012e5  57                   PUSH EDI
003012e6  ff7604               PUSH dword ptr [ESI + 0x4]
003012e9  57                   PUSH EDI
003012ea  6a02                 PUSH 0x2
003012ec  ff10                 CALL dword ptr [EAX]
003012ee  83c414               ADD ESP,0x14
003012f1  897e1c               MOV dword ptr [ESI + 0x1c],EDI
003012f4  5f                   POP EDI
003012f5  5e                   POP ESI
003012f6  c3                   RET

; ==== FUNCTION sub_003012f7 entry=003012f7 sig=undefined sub_003012f7(void)
003012f7  55                   PUSH EBP
003012f8  8bec                 MOV EBP,ESP
003012fa  83ec18               SUB ESP,0x18
003012fd  53                   PUSH EBX
003012fe  56                   PUSH ESI
003012ff  57                   PUSH EDI
00301300  8b1d28014000         MOV EBX,dword ptr [0x00400128]
00301306  bf05400080           MOV EDI,0x80004005
0030130b  85db                 TEST EBX,EBX
0030130d  741a                 JZ 0x00301329
0030130f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00301312  6bc018               IMUL EAX,EAX,0x18
00301315  8b88c80e1000         MOV ECX,dword ptr [EAX + 0x100ec8]
0030131b  8b4124               MOV EAX,dword ptr [ECX + 0x24]
0030131e  394304               CMP dword ptr [EBX + 0x4],EAX
00301321  7406                 JZ 0x00301329
00301323  8b1b                 MOV EBX,dword ptr [EBX]
00301325  85db                 TEST EBX,EBX
00301327  75f5                 JNZ 0x0030131e
00301329  33f6                 XOR ESI,ESI
0030132b  85db                 TEST EBX,EBX
0030132d  0f84c3000000         JZ 0x003013f6
00301333  39731c               CMP dword ptr [EBX + 0x1c],ESI
00301336  7537                 JNZ 0x0030136f
00301338  bf01000000           MOV EDI,0x1
0030133d  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00301340  6bc918               IMUL ECX,ECX,0x18
00301343  897b20               MOV dword ptr [EBX + 0x20],EDI
00301346  8b81c40e1000         MOV EAX,dword ptr [ECX + 0x100ec4]
0030134c  8b10                 MOV EDX,dword ptr [EAX]
0030134e  8b420c               MOV EAX,dword ptr [EDX + 0xc]
00301351  89431c               MOV dword ptr [EBX + 0x1c],EAX
00301354  397b10               CMP dword ptr [EBX + 0x10],EDI
00301357  7519                 JNZ 0x00301372
00301359  56                   PUSH ESI
0030135a  8b81cc0e1000         MOV EAX,dword ptr [ECX + 0x100ecc]
00301360  56                   PUSH ESI
00301361  ff7304               PUSH dword ptr [EBX + 0x4]
00301364  ff7314               PUSH dword ptr [EBX + 0x14]
00301367  57                   PUSH EDI
00301368  ff10                 CALL dword ptr [EAX]
0030136a  83c414               ADD ESP,0x14
0030136d  eb03                 JMP 0x00301372
0030136f  ff4320               INC dword ptr [EBX + 0x20]
00301372  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00301375  6bc918               IMUL ECX,ECX,0x18
00301378  8db1c00e1000         LEA ESI,[ECX + 0x100ec0]
0030137e  f60680               TEST byte ptr [ESI],0x80
00301381  7443                 JZ 0x003013c6
00301383  c745e818000000       MOV dword ptr [EBP + -0x18],0x18
0030138a  8b91c80e1000         MOV EDX,dword ptr [ECX + 0x100ec8]
00301390  c745ec01000000       MOV dword ptr [EBP + -0x14],0x1
00301397  8b02                 MOV EAX,dword ptr [EDX]
00301399  83c204               ADD EDX,0x4
0030139c  8945f0               MOV dword ptr [EBP + -0x10],EAX
0030139f  8b5b04               MOV EBX,dword ptr [EBX + 0x4]
003013a2  895df4               MOV dword ptr [EBP + -0xc],EBX
003013a5  8d99cc0e1000         LEA EBX,[ECX + 0x100ecc]
003013ab  8b3a                 MOV EDI,dword ptr [EDX]
003013ad  8b4204               MOV EAX,dword ptr [EDX + 0x4]
003013b0  8d4de8               LEA ECX,[EBP + -0x18]
003013b3  897df8               MOV dword ptr [EBP + -0x8],EDI
003013b6  51                   PUSH ECX
003013b7  8b3b                 MOV EDI,dword ptr [EBX]
003013b9  ff7508               PUSH dword ptr [EBP + 0x8]
003013bc  8945fc               MOV dword ptr [EBP + -0x4],EAX
003013bf  ff5708               CALL dword ptr [EDI + 0x8]
003013c2  8bf8                 MOV EDI,EAX
003013c4  eb17                 JMP 0x003013dd
003013c6  8d99cc0e1000         LEA EBX,[ECX + 0x100ecc]
003013cc  6a01                 PUSH 0x1
003013ce  8b3b                 MOV EDI,dword ptr [EBX]
003013d0  ff7508               PUSH dword ptr [EBP + 0x8]
003013d3  ff570c               CALL dword ptr [EDI + 0xc]
003013d6  8bf8                 MOV EDI,EAX
003013d8  f7d7                 NOT EDI
003013da  c1e71f               SHL EDI,0x1f
003013dd  85ff                 TEST EDI,EDI
003013df  7c06                 JL 0x003013e7
003013e1  804e03a0             OR byte ptr [ESI + 0x3],0xa0
003013e5  eb0f                 JMP 0x003013f6
003013e7  f60680               TEST byte ptr [ESI],0x80
003013ea  750a                 JNZ 0x003013f6
003013ec  6a00                 PUSH 0x0
003013ee  8b1b                 MOV EBX,dword ptr [EBX]
003013f0  ff7508               PUSH dword ptr [EBP + 0x8]
003013f3  ff530c               CALL dword ptr [EBX + 0xc]
003013f6  8bc7                 MOV EAX,EDI
003013f8  5f                   POP EDI
003013f9  5e                   POP ESI
003013fa  5b                   POP EBX
003013fb  8be5                 MOV ESP,EBP
003013fd  5d                   POP EBP
003013fe  c3                   RET

; ==== FUNCTION sub_003013ff entry=003013ff sig=undefined sub_003013ff(void)
003013ff  55                   PUSH EBP
00301400  b805400080           MOV EAX,0x80004005
00301405  8bec                 MOV EBP,ESP
00301407  83ec1c               SUB ESP,0x1c
0030140a  53                   PUSH EBX
0030140b  8945fc               MOV dword ptr [EBP + -0x4],EAX
0030140e  56                   PUSH ESI
0030140f  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00301412  57                   PUSH EDI
00301413  8b3528014000         MOV ESI,dword ptr [0x00400128]
00301419  6bdb18               IMUL EBX,EBX,0x18
0030141c  8dbbc00e1000         LEA EDI,[EBX + 0x100ec0]
00301422  8b0f                 MOV ECX,dword ptr [EDI]
00301424  f7c100000400         TEST ECX,0x40000
0030142a  0f85b8000000         JNZ 0x003014e8
00301430  f6c180               TEST CL,0x80
00301433  7427                 JZ 0x0030145c
00301435  c745e418000000       MOV dword ptr [EBP + -0x1c],0x18
0030143c  8b83c80e1000         MOV EAX,dword ptr [EBX + 0x100ec8]
00301442  c745e801000000       MOV dword ptr [EBP + -0x18],0x1
00301449  8b08                 MOV ECX,dword ptr [EAX]
0030144b  83c004               ADD EAX,0x4
0030144e  894dec               MOV dword ptr [EBP + -0x14],ECX
00301451  8b08                 MOV ECX,dword ptr [EAX]
00301453  8b5004               MOV EDX,dword ptr [EAX + 0x4]
00301456  894df4               MOV dword ptr [EBP + -0xc],ECX
00301459  8955f8               MOV dword ptr [EBP + -0x8],EDX
0030145c  85f6                 TEST ESI,ESI
0030145e  0f8481000000         JZ 0x003014e5
00301464  837e1001             CMP dword ptr [ESI + 0x10],0x1
00301468  7560                 JNZ 0x003014ca
0030146a  8b4e1c               MOV ECX,dword ptr [ESI + 0x1c]
0030146d  85c9                 TEST ECX,ECX
0030146f  7459                 JZ 0x003014ca
00301471  8b83c40e1000         MOV EAX,dword ptr [EBX + 0x100ec4]
00301477  8b10                 MOV EDX,dword ptr [EAX]
00301479  394a0c               CMP dword ptr [EDX + 0xc],ECX
0030147c  754c                 JNZ 0x003014ca
0030147e  f60780               TEST byte ptr [EDI],0x80
00301481  7418                 JZ 0x0030149b
00301483  8b4604               MOV EAX,dword ptr [ESI + 0x4]
00301486  8d4de4               LEA ECX,[EBP + -0x1c]
00301489  51                   PUSH ECX
0030148a  8945f0               MOV dword ptr [EBP + -0x10],EAX
0030148d  8b83cc0e1000         MOV EAX,dword ptr [EBX + 0x100ecc]
00301493  ff7508               PUSH dword ptr [EBP + 0x8]
00301496  ff5008               CALL dword ptr [EAX + 0x8]
00301499  eb13                 JMP 0x003014ae
0030149b  6a01                 PUSH 0x1
0030149d  8b83cc0e1000         MOV EAX,dword ptr [EBX + 0x100ecc]
003014a3  ff7508               PUSH dword ptr [EBP + 0x8]
003014a6  ff500c               CALL dword ptr [EAX + 0xc]
003014a9  f7d0                 NOT EAX
003014ab  c1e01f               SHL EAX,0x1f
003014ae  8945fc               MOV dword ptr [EBP + -0x4],EAX
003014b1  837dfc00             CMP dword ptr [EBP + -0x4],0x0
003014b5  7d1b                 JGE 0x003014d2
003014b7  f60780               TEST byte ptr [EDI],0x80
003014ba  750e                 JNZ 0x003014ca
003014bc  6a00                 PUSH 0x0
003014be  8b83cc0e1000         MOV EAX,dword ptr [EBX + 0x100ecc]
003014c4  ff7508               PUSH dword ptr [EBP + 0x8]
003014c7  ff500c               CALL dword ptr [EAX + 0xc]
003014ca  8b36                 MOV ESI,dword ptr [ESI]
003014cc  85f6                 TEST ESI,ESI
003014ce  7594                 JNZ 0x00301464
003014d0  eb13                 JMP 0x003014e5
003014d2  ff4620               INC dword ptr [ESI + 0x20]
003014d5  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
003014d8  8b83c80e1000         MOV EAX,dword ptr [EBX + 0x100ec8]
003014de  894824               MOV dword ptr [EAX + 0x24],ECX
003014e1  804f03a0             OR byte ptr [EDI + 0x3],0xa0
003014e5  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
003014e8  5f                   POP EDI
003014e9  5e                   POP ESI
003014ea  5b                   POP EBX
003014eb  8be5                 MOV ESP,EBP
003014ed  5d                   POP EBP
003014ee  c3                   RET

; ==== FUNCTION sub_003014ef entry=003014ef sig=undefined sub_003014ef(void)
003014ef  55                   PUSH EBP
003014f0  8bec                 MOV EBP,ESP
003014f2  83ec1c               SUB ESP,0x1c
003014f5  c745fc05400080       MOV dword ptr [EBP + -0x4],0x80004005
003014fc  53                   PUSH EBX
003014fd  56                   PUSH ESI
003014fe  57                   PUSH EDI
003014ff  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00301502  6bf618               IMUL ESI,ESI,0x18
00301505  8b3d28014000         MOV EDI,dword ptr [0x00400128]
0030150b  f686c00e100080       TEST byte ptr [ESI + 0x100ec0],0x80
00301512  7427                 JZ 0x0030153b
00301514  c745e418000000       MOV dword ptr [EBP + -0x1c],0x18
0030151b  8b86c80e1000         MOV EAX,dword ptr [ESI + 0x100ec8]
00301521  c745e801000000       MOV dword ptr [EBP + -0x18],0x1
00301528  8b08                 MOV ECX,dword ptr [EAX]
0030152a  83c004               ADD EAX,0x4
0030152d  894dec               MOV dword ptr [EBP + -0x14],ECX
00301530  8b08                 MOV ECX,dword ptr [EAX]
00301532  8b5004               MOV EDX,dword ptr [EAX + 0x4]
00301535  894df4               MOV dword ptr [EBP + -0xc],ECX
00301538  8955f8               MOV dword ptr [EBP + -0x8],EDX
0030153b  85ff                 TEST EDI,EDI
0030153d  0f8406010000         JZ 0x00301649
00301543  837f1c00             CMP dword ptr [EDI + 0x1c],0x0
00301547  0f85c8000000         JNZ 0x00301615
0030154d  837f1001             CMP dword ptr [EDI + 0x10],0x1
00301551  0f85be000000         JNZ 0x00301615
00301557  8b5f08               MOV EBX,dword ptr [EDI + 0x8]
0030155a  85db                 TEST EBX,EBX
0030155c  0f84b3000000         JZ 0x00301615
00301562  8b86c40e1000         MOV EAX,dword ptr [ESI + 0x100ec4]
00301568  8b08                 MOV ECX,dword ptr [EAX]
0030156a  8d4304               LEA EAX,[EBX + 0x4]
0030156d  ff710c               PUSH dword ptr [ECX + 0xc]
00301570  50                   PUSH EAX
00301571  e825150000           CALL 0x00302a9b
00301576  83c408               ADD ESP,0x8
00301579  85c0                 TEST EAX,EAX
0030157b  7506                 JNZ 0x00301583
0030157d  8b1b                 MOV EBX,dword ptr [EBX]
0030157f  85db                 TEST EBX,EBX
00301581  75df                 JNZ 0x00301562
00301583  85db                 TEST EBX,EBX
00301585  0f848a000000         JZ 0x00301615
0030158b  8d9ecc0e1000         LEA EBX,[ESI + 0x100ecc]
00301591  6a00                 PUSH 0x0
00301593  6a00                 PUSH 0x0
00301595  8b03                 MOV EAX,dword ptr [EBX]
00301597  ff7704               PUSH dword ptr [EDI + 0x4]
0030159a  ff7714               PUSH dword ptr [EDI + 0x14]
0030159d  6a01                 PUSH 0x1
0030159f  ff10                 CALL dword ptr [EAX]
003015a1  83c414               ADD ESP,0x14
003015a4  85c0                 TEST EAX,EAX
003015a6  7405                 JZ 0x003015ad
003015a8  83f801               CMP EAX,0x1
003015ab  7568                 JNZ 0x00301615
003015ad  f686c00e100080       TEST byte ptr [ESI + 0x100ec0],0x80
003015b4  7414                 JZ 0x003015ca
003015b6  8b4704               MOV EAX,dword ptr [EDI + 0x4]
003015b9  8d4de4               LEA ECX,[EBP + -0x1c]
003015bc  51                   PUSH ECX
003015bd  8945f0               MOV dword ptr [EBP + -0x10],EAX
003015c0  8b03                 MOV EAX,dword ptr [EBX]
003015c2  ff7508               PUSH dword ptr [EBP + 0x8]
003015c5  ff5008               CALL dword ptr [EAX + 0x8]
003015c8  eb0f                 JMP 0x003015d9
003015ca  6a01                 PUSH 0x1
003015cc  8b03                 MOV EAX,dword ptr [EBX]
003015ce  ff7508               PUSH dword ptr [EBP + 0x8]
003015d1  ff500c               CALL dword ptr [EAX + 0xc]
003015d4  f7d0                 NOT EAX
003015d6  c1e01f               SHL EAX,0x1f
003015d9  8945fc               MOV dword ptr [EBP + -0x4],EAX
003015dc  837dfc00             CMP dword ptr [EBP + -0x4],0x0
003015e0  7d3f                 JGE 0x00301621
003015e2  f686c00e100080       TEST byte ptr [ESI + 0x100ec0],0x80
003015e9  750a                 JNZ 0x003015f5
003015eb  6a00                 PUSH 0x0
003015ed  8b03                 MOV EAX,dword ptr [EBX]
003015ef  ff7508               PUSH dword ptr [EBP + 0x8]
003015f2  ff500c               CALL dword ptr [EAX + 0xc]
003015f5  6a00                 PUSH 0x0
003015f7  8b1b                 MOV EBX,dword ptr [EBX]
003015f9  6a00                 PUSH 0x0
003015fb  ff7704               PUSH dword ptr [EDI + 0x4]
003015fe  6a01                 PUSH 0x1
00301600  6a02                 PUSH 0x2
00301602  ff13                 CALL dword ptr [EBX]
00301604  c7472000000000       MOV dword ptr [EDI + 0x20],0x0
0030160b  c7471c00000000       MOV dword ptr [EDI + 0x1c],0x0
00301612  83c414               ADD ESP,0x14
00301615  8b3f                 MOV EDI,dword ptr [EDI]
00301617  85ff                 TEST EDI,EDI
00301619  0f8524ffffff         JNZ 0x00301543
0030161f  eb28                 JMP 0x00301649
00301621  c7472001000000       MOV dword ptr [EDI + 0x20],0x1
00301628  8b86c40e1000         MOV EAX,dword ptr [ESI + 0x100ec4]
0030162e  8b08                 MOV ECX,dword ptr [EAX]
00301630  8b510c               MOV EDX,dword ptr [ECX + 0xc]
00301633  89571c               MOV dword ptr [EDI + 0x1c],EDX
00301636  8b4704               MOV EAX,dword ptr [EDI + 0x4]
00301639  8b8ec80e1000         MOV ECX,dword ptr [ESI + 0x100ec8]
0030163f  894124               MOV dword ptr [ECX + 0x24],EAX
00301642  808ec30e1000a0       OR byte ptr [ESI + 0x100ec3],0xa0
00301649  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0030164c  5f                   POP EDI
0030164d  5e                   POP ESI
0030164e  5b                   POP EBX
0030164f  8be5                 MOV ESP,EBP
00301651  5d                   POP EBP
00301652  c3                   RET

; ==== FUNCTION sub_00301653 entry=00301653 sig=undefined sub_00301653(void)
00301653  55                   PUSH EBP
00301654  a128014000           MOV EAX,[0x00400128]
00301659  8bec                 MOV EBP,ESP
0030165b  83ec20               SUB ESP,0x20
0030165e  c745fc00000100       MOV dword ptr [EBP + -0x4],0x10000
00301665  c745f405400080       MOV dword ptr [EBP + -0xc],0x80004005
0030166c  c745f801000000       MOV dword ptr [EBP + -0x8],0x1
00301673  53                   PUSH EBX
00301674  56                   PUSH ESI
00301675  57                   PUSH EDI
00301676  33f6                 XOR ESI,ESI
00301678  85c0                 TEST EAX,EAX
0030167a  741b                 JZ 0x00301697
0030167c  83780800             CMP dword ptr [EAX + 0x8],0x0
00301680  7506                 JNZ 0x00301688
00301682  83781c00             CMP dword ptr [EAX + 0x1c],0x0
00301686  7408                 JZ 0x00301690
00301688  8b00                 MOV EAX,dword ptr [EAX]
0030168a  85c0                 TEST EAX,EAX
0030168c  75ee                 JNZ 0x0030167c
0030168e  eb07                 JMP 0x00301697
00301690  c745f800000000       MOV dword ptr [EBP + -0x8],0x0
00301697  8b0d28014000         MOV ECX,dword ptr [0x00400128]
0030169d  85c9                 TEST ECX,ECX
0030169f  7425                 JZ 0x003016c6
003016a1  83790800             CMP dword ptr [ECX + 0x8],0x0
003016a5  7519                 JNZ 0x003016c0
003016a7  83791c00             CMP dword ptr [ECX + 0x1c],0x0
003016ab  7513                 JNZ 0x003016c0
003016ad  83791001             CMP dword ptr [ECX + 0x10],0x1
003016b1  750d                 JNZ 0x003016c0
003016b3  8b4118               MOV EAX,dword ptr [ECX + 0x18]
003016b6  3945fc               CMP dword ptr [EBP + -0x4],EAX
003016b9  7605                 JBE 0x003016c0
003016bb  8bf1                 MOV ESI,ECX
003016bd  8945fc               MOV dword ptr [EBP + -0x4],EAX
003016c0  8b09                 MOV ECX,dword ptr [ECX]
003016c2  85c9                 TEST ECX,ECX
003016c4  75db                 JNZ 0x003016a1
003016c6  85f6                 TEST ESI,ESI
003016c8  0f8404010000         JZ 0x003017d2
003016ce  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
003016d1  6a00                 PUSH 0x0
003016d3  6bdb18               IMUL EBX,EBX,0x18
003016d6  6a00                 PUSH 0x0
003016d8  8dbbcc0e1000         LEA EDI,[EBX + 0x100ecc]
003016de  ff7604               PUSH dword ptr [ESI + 0x4]
003016e1  8b07                 MOV EAX,dword ptr [EDI]
003016e3  ff7614               PUSH dword ptr [ESI + 0x14]
003016e6  6a01                 PUSH 0x1
003016e8  ff10                 CALL dword ptr [EAX]
003016ea  83c414               ADD ESP,0x14
003016ed  85c0                 TEST EAX,EAX
003016ef  7422                 JZ 0x00301713
003016f1  83f801               CMP EAX,0x1
003016f4  742a                 JZ 0x00301720
003016f6  837df800             CMP dword ptr [EBP + -0x8],0x0
003016fa  7417                 JZ 0x00301713
003016fc  817dfc00020000       CMP dword ptr [EBP + -0x4],0x200
00301703  720e                 JC 0x00301713
00301705  817dfc0f020000       CMP dword ptr [EBP + -0x4],0x20f
0030170c  7705                 JA 0x00301713
0030170e  b801000000           MOV EAX,0x1
00301713  83f801               CMP EAX,0x1
00301716  7408                 JZ 0x00301720
00301718  85c0                 TEST EAX,EAX
0030171a  0f85b2000000         JNZ 0x003017d2
00301720  f683c00e100080       TEST byte ptr [EBX + 0x100ec0],0x80
00301727  743b                 JZ 0x00301764
00301729  c745e018000000       MOV dword ptr [EBP + -0x20],0x18
00301730  8b8bc80e1000         MOV ECX,dword ptr [EBX + 0x100ec8]
00301736  c745e401000000       MOV dword ptr [EBP + -0x1c],0x1
0030173d  8b01                 MOV EAX,dword ptr [ECX]
0030173f  83c104               ADD ECX,0x4
00301742  8945e8               MOV dword ptr [EBP + -0x18],EAX
00301745  8b5604               MOV EDX,dword ptr [ESI + 0x4]
00301748  8955ec               MOV dword ptr [EBP + -0x14],EDX
0030174b  8b11                 MOV EDX,dword ptr [ECX]
0030174d  8b4104               MOV EAX,dword ptr [ECX + 0x4]
00301750  8d4de0               LEA ECX,[EBP + -0x20]
00301753  51                   PUSH ECX
00301754  8955f0               MOV dword ptr [EBP + -0x10],EDX
00301757  8945f4               MOV dword ptr [EBP + -0xc],EAX
0030175a  8b07                 MOV EAX,dword ptr [EDI]
0030175c  ff7508               PUSH dword ptr [EBP + 0x8]
0030175f  ff5008               CALL dword ptr [EAX + 0x8]
00301762  eb0f                 JMP 0x00301773
00301764  6a01                 PUSH 0x1
00301766  8b07                 MOV EAX,dword ptr [EDI]
00301768  ff7508               PUSH dword ptr [EBP + 0x8]
0030176b  ff500c               CALL dword ptr [EAX + 0xc]
0030176e  f7d0                 NOT EAX
00301770  c1e01f               SHL EAX,0x1f
00301773  8945f4               MOV dword ptr [EBP + -0xc],EAX
00301776  837df400             CMP dword ptr [EBP + -0xc],0x0
0030177a  7c31                 JL 0x003017ad
0030177c  c7462001000000       MOV dword ptr [ESI + 0x20],0x1
00301783  8b83c40e1000         MOV EAX,dword ptr [EBX + 0x100ec4]
00301789  8b08                 MOV ECX,dword ptr [EAX]
0030178b  8b510c               MOV EDX,dword ptr [ECX + 0xc]
0030178e  89561c               MOV dword ptr [ESI + 0x1c],EDX
00301791  808bc30e1000a0       OR byte ptr [EBX + 0x100ec3],0xa0
00301798  8b7604               MOV ESI,dword ptr [ESI + 0x4]
0030179b  8b83c80e1000         MOV EAX,dword ptr [EBX + 0x100ec8]
003017a1  c745f400000000       MOV dword ptr [EBP + -0xc],0x0
003017a8  897024               MOV dword ptr [EAX + 0x24],ESI
003017ab  eb25                 JMP 0x003017d2
003017ad  f683c00e100080       TEST byte ptr [EBX + 0x100ec0],0x80
003017b4  750a                 JNZ 0x003017c0
003017b6  6a00                 PUSH 0x0
003017b8  8b1f                 MOV EBX,dword ptr [EDI]
003017ba  ff7508               PUSH dword ptr [EBP + 0x8]
003017bd  ff530c               CALL dword ptr [EBX + 0xc]
003017c0  6a00                 PUSH 0x0
003017c2  8b1f                 MOV EBX,dword ptr [EDI]
003017c4  6a00                 PUSH 0x0
003017c6  ff7604               PUSH dword ptr [ESI + 0x4]
003017c9  6a01                 PUSH 0x1
003017cb  6a02                 PUSH 0x2
003017cd  ff13                 CALL dword ptr [EBX]
003017cf  83c414               ADD ESP,0x14
003017d2  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
003017d5  5f                   POP EDI
003017d6  5e                   POP ESI
003017d7  5b                   POP EBX
003017d8  8be5                 MOV ESP,EBP
003017da  5d                   POP EBP
003017db  c3                   RET

; ==== FUNCTION sub_003017dc entry=003017dc sig=undefined sub_003017dc(void)
003017dc  55                   PUSH EBP
003017dd  8b542408             MOV EDX,dword ptr [ESP + 0x8]
003017e1  8bec                 MOV EBP,ESP
003017e3  83ec18               SUB ESP,0x18
003017e6  6bd218               IMUL EDX,EDX,0x18
003017e9  53                   PUSH EBX
003017ea  56                   PUSH ESI
003017eb  57                   PUSH EDI
003017ec  8db2c00e1000         LEA ESI,[EDX + 0x100ec0]
003017f2  f60680               TEST byte ptr [ESI],0x80
003017f5  7441                 JZ 0x00301838
003017f7  c745e818000000       MOV dword ptr [EBP + -0x18],0x18
003017fe  8b8ac80e1000         MOV ECX,dword ptr [EDX + 0x100ec8]
00301804  c745ec01000000       MOV dword ptr [EBP + -0x14],0x1
0030180b  8b01                 MOV EAX,dword ptr [ECX]
0030180d  83c104               ADD ECX,0x4
00301810  8945f0               MOV dword ptr [EBP + -0x10],EAX
00301813  8b5920               MOV EBX,dword ptr [ECX + 0x20]
00301816  895df4               MOV dword ptr [EBP + -0xc],EBX
00301819  8b5904               MOV EBX,dword ptr [ECX + 0x4]
0030181c  8b01                 MOV EAX,dword ptr [ECX]
0030181e  8945f8               MOV dword ptr [EBP + -0x8],EAX
00301821  8d45e8               LEA EAX,[EBP + -0x18]
00301824  50                   PUSH EAX
00301825  895dfc               MOV dword ptr [EBP + -0x4],EBX
00301828  8d9acc0e1000         LEA EBX,[EDX + 0x100ecc]
0030182e  ff7508               PUSH dword ptr [EBP + 0x8]
00301831  8b3b                 MOV EDI,dword ptr [EBX]
00301833  ff5708               CALL dword ptr [EDI + 0x8]
00301836  eb15                 JMP 0x0030184d
00301838  8d9acc0e1000         LEA EBX,[EDX + 0x100ecc]
0030183e  6a01                 PUSH 0x1
00301840  8b3b                 MOV EDI,dword ptr [EBX]
00301842  ff7508               PUSH dword ptr [EBP + 0x8]
00301845  ff570c               CALL dword ptr [EDI + 0xc]
00301848  f7d0                 NOT EAX
0030184a  c1e01f               SHL EAX,0x1f
0030184d  8bf8                 MOV EDI,EAX
0030184f  85ff                 TEST EDI,EDI
00301851  7c12                 JL 0x00301865
00301853  8b06                 MOV EAX,dword ptr [ESI]
00301855  0d00000080           OR EAX,0x80000000
0030185a  8906                 MOV dword ptr [ESI],EAX
0030185c  25ffffffdf           AND EAX,0xdfffffff
00301861  8906                 MOV dword ptr [ESI],EAX
00301863  eb0f                 JMP 0x00301874
00301865  f60680               TEST byte ptr [ESI],0x80
00301868  750a                 JNZ 0x00301874
0030186a  6a00                 PUSH 0x0
0030186c  8b1b                 MOV EBX,dword ptr [EBX]
0030186e  ff7508               PUSH dword ptr [EBP + 0x8]
00301871  ff530c               CALL dword ptr [EBX + 0xc]
00301874  8bc7                 MOV EAX,EDI
00301876  5f                   POP EDI
00301877  5e                   POP ESI
00301878  5b                   POP EBX
00301879  8be5                 MOV ESP,EBP
0030187b  5d                   POP EBP
0030187c  c3                   RET

; ==== FUNCTION sub_0030187d entry=0030187d sig=undefined sub_0030187d(void)
0030187d  b805400080           MOV EAX,0x80004005
00301882  c3                   RET

; ==== FUNCTION sub_00301883 entry=00301883 sig=undefined sub_00301883(void)
00301883  55                   PUSH EBP
00301884  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00301888  8bec                 MOV EBP,ESP
0030188a  83ec1c               SUB ESP,0x1c
0030188d  6bc918               IMUL ECX,ECX,0x18
00301890  53                   PUSH EBX
00301891  56                   PUSH ESI
00301892  57                   PUSH EDI
00301893  8db1c00e1000         LEA ESI,[ECX + 0x100ec0]
00301899  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
003018a0  f60680               TEST byte ptr [ESI],0x80
003018a3  745a                 JZ 0x003018ff
003018a5  c745e418000000       MOV dword ptr [EBP + -0x1c],0x18
003018ac  8b91c80e1000         MOV EDX,dword ptr [ECX + 0x100ec8]
003018b2  c745e802000000       MOV dword ptr [EBP + -0x18],0x2
003018b9  8b02                 MOV EAX,dword ptr [EDX]
003018bb  83c204               ADD EDX,0x4
003018be  8945ec               MOV dword ptr [EBP + -0x14],EAX
003018c1  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
003018c4  8b5a20               MOV EBX,dword ptr [EDX + 0x20]
003018c7  895df0               MOV dword ptr [EBP + -0x10],EBX
003018ca  8b5a04               MOV EBX,dword ptr [EDX + 0x4]
003018cd  8b02                 MOV EAX,dword ptr [EDX]
003018cf  8945f4               MOV dword ptr [EBP + -0xc],EAX
003018d2  8d45e4               LEA EAX,[EBP + -0x1c]
003018d5  50                   PUSH EAX
003018d6  895df8               MOV dword ptr [EBP + -0x8],EBX
003018d9  57                   PUSH EDI
003018da  8b99cc0e1000         MOV EBX,dword ptr [ECX + 0x100ecc]
003018e0  ff5308               CALL dword ptr [EBX + 0x8]
003018e3  f6460320             TEST byte ptr [ESI + 0x3],0x20
003018e7  7409                 JZ 0x003018f2
003018e9  57                   PUSH EDI
003018ea  e8b5f9ffff           CALL 0x003012a4
003018ef  83c404               ADD ESP,0x4
003018f2  6a01                 PUSH 0x1
003018f4  56                   PUSH ESI
003018f5  e8a5f8ffff           CALL 0x0030119f
003018fa  83c408               ADD ESP,0x8
003018fd  eb78                 JMP 0x00301977
003018ff  8bb1c40e1000         MOV ESI,dword ptr [ECX + 0x100ec4]
00301905  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00301908  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0030190b  85c0                 TEST EAX,EAX
0030190d  7505                 JNZ 0x00301914
0030190f  b90f000000           MOV ECX,0xf
00301914  bf00000000           MOV EDI,0x0
00301919  894df8               MOV dword ptr [EBP + -0x8],ECX
0030191c  83f801               CMP EAX,0x1
0030191f  83d7ff               ADC EDI,-0x1
00301922  237d08               AND EDI,dword ptr [EBP + 0x8]
00301925  3bcf                 CMP ECX,EDI
00301927  7c4e                 JL 0x00301977
00301929  8bc7                 MOV EAX,EDI
0030192b  6bc018               IMUL EAX,EAX,0x18
0030192e  8d98c00e1000         LEA EBX,[EAX + 0x100ec0]
00301934  f6430380             TEST byte ptr [EBX + 0x3],0x80
00301938  7434                 JZ 0x0030196e
0030193a  397304               CMP dword ptr [EBX + 0x4],ESI
0030193d  752f                 JNZ 0x0030196e
0030193f  397d08               CMP dword ptr [EBP + 0x8],EDI
00301942  7e07                 JLE 0x0030194b
00301944  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
0030194b  6a00                 PUSH 0x0
0030194d  8b430c               MOV EAX,dword ptr [EBX + 0xc]
00301950  57                   PUSH EDI
00301951  ff500c               CALL dword ptr [EAX + 0xc]
00301954  f6430320             TEST byte ptr [EBX + 0x3],0x20
00301958  7409                 JZ 0x00301963
0030195a  57                   PUSH EDI
0030195b  e844f9ffff           CALL 0x003012a4
00301960  83c404               ADD ESP,0x4
00301963  6a01                 PUSH 0x1
00301965  53                   PUSH EBX
00301966  e834f8ffff           CALL 0x0030119f
0030196b  83c408               ADD ESP,0x8
0030196e  83c318               ADD EBX,0x18
00301971  47                   INC EDI
00301972  397df8               CMP dword ptr [EBP + -0x8],EDI
00301975  7dbd                 JGE 0x00301934
00301977  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0030197a  5f                   POP EDI
0030197b  5e                   POP ESI
0030197c  5b                   POP EBX
0030197d  8be5                 MOV ESP,EBP
0030197f  5d                   POP EBP
00301980  c3                   RET

; ==== FUNCTION sub_00301981 entry=00301981 sig=undefined sub_00301981(void)
00301981  55                   PUSH EBP
00301982  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00301986  8bec                 MOV EBP,ESP
00301988  40                   INC EAX
00301989  81ec0c010000         SUB ESP,0x10c
0030198f  8d8df4feffff         LEA ECX,[EBP + 0xfffffef4]
00301995  56                   PUSH ESI
00301996  50                   PUSH EAX
00301997  68dc014000           PUSH 0x4001dc
0030199c  51                   PUSH ECX
0030199d  e8dae6efff           CALL 0x0020007c
003019a2  83c40c               ADD ESP,0xc
003019a5  8d4dfc               LEA ECX,[EBP + -0x4]
003019a8  8b7510               MOV ESI,dword ptr [EBP + 0x10]
003019ab  8d45f8               LEA EAX,[EBP + -0x8]
003019ae  c745fc70000000       MOV dword ptr [EBP + -0x4],0x70
003019b5  51                   PUSH ECX
003019b6  56                   PUSH ESI
003019b7  50                   PUSH EAX
003019b8  8d8df4feffff         LEA ECX,[EBP + 0xfffffef4]
003019be  6a00                 PUSH 0x0
003019c0  51                   PUSH ECX
003019c1  ff750c               PUSH dword ptr [EBP + 0xc]
003019c4  e8abe6efff           CALL 0x00200074
003019c9  83c418               ADD ESP,0x18
003019cc  85c0                 TEST EAX,EAX
003019ce  7407                 JZ 0x003019d7
003019d0  b802000000           MOV EAX,0x2
003019d5  eb1e                 JMP 0x003019f5
003019d7  f6460801             TEST byte ptr [ESI + 0x8],0x1
003019db  7416                 JZ 0x003019f3
003019dd  8b06                 MOV EAX,dword ptr [ESI]
003019df  b900000800           MOV ECX,0x80000
003019e4  85c1                 TEST ECX,EAX
003019e6  750b                 JNZ 0x003019f3
003019e8  0bc1                 OR EAX,ECX
003019ea  8906                 MOV dword ptr [ESI],EAX
003019ec  25ffff8fff           AND EAX,0xff8fffff
003019f1  8906                 MOV dword ptr [ESI],EAX
003019f3  33c0                 XOR EAX,EAX
003019f5  5e                   POP ESI
003019f6  8be5                 MOV ESP,EBP
003019f8  5d                   POP EBP
003019f9  c3                   RET

; ==== FUNCTION sub_003019fa entry=003019fa sig=undefined sub_003019fa(void)
003019fa  55                   PUSH EBP
003019fb  8bec                 MOV EBP,ESP
003019fd  81ec0c010000         SUB ESP,0x10c
00301a03  53                   PUSH EBX
00301a04  56                   PUSH ESI
00301a05  57                   PUSH EDI
00301a06  8b7514               MOV ESI,dword ptr [EBP + 0x14]
00301a09  bf02000000           MOV EDI,0x2
00301a0e  56                   PUSH ESI
00301a0f  ff750c               PUSH dword ptr [EBP + 0xc]
00301a12  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00301a15  53                   PUSH EBX
00301a16  e866ffffff           CALL 0x00301981
00301a1b  83c40c               ADD ESP,0xc
00301a1e  85c0                 TEST EAX,EAX
00301a20  0f85af000000         JNZ 0x00301ad5
00301a26  43                   INC EBX
00301a27  8d85f4feffff         LEA EAX,[EBP + 0xfffffef4]
00301a2d  53                   PUSH EBX
00301a2e  68f4014000           PUSH 0x4001f4
00301a33  50                   PUSH EAX
00301a34  e843e6efff           CALL 0x0020007c
00301a39  83c40c               ADD ESP,0xc
00301a3c  8d45fc               LEA EAX,[EBP + -0x4]
00301a3f  c745fc04010000       MOV dword ptr [EBP + -0x4],0x104
00301a46  50                   PUSH EAX
00301a47  8b5d10               MOV EBX,dword ptr [EBP + 0x10]
00301a4a  53                   PUSH EBX
00301a4b  8d45f8               LEA EAX,[EBP + -0x8]
00301a4e  50                   PUSH EAX
00301a4f  8d8df4feffff         LEA ECX,[EBP + 0xfffffef4]
00301a55  6a00                 PUSH 0x0
00301a57  51                   PUSH ECX
00301a58  ff750c               PUSH dword ptr [EBP + 0xc]
00301a5b  e814e6efff           CALL 0x00200074
00301a60  83c418               ADD ESP,0x18
00301a63  85c0                 TEST EAX,EAX
00301a65  7528                 JNZ 0x00301a8f
00301a67  68b0024000           PUSH 0x4002b0
00301a6c  53                   PUSH EBX
00301a6d  e829100000           CALL 0x00302a9b
00301a72  83c408               ADD ESP,0x8
00301a75  85c0                 TEST EAX,EAX
00301a77  7516                 JNZ 0x00301a8f
00301a79  68c0024000           PUSH 0x4002c0
00301a7e  53                   PUSH EBX
00301a7f  e817100000           CALL 0x00302a9b
00301a84  83c408               ADD ESP,0x8
00301a87  85c0                 TEST EAX,EAX
00301a89  7504                 JNZ 0x00301a8f
00301a8b  33ff                 XOR EDI,EDI
00301a8d  eb46                 JMP 0x00301ad5
00301a8f  c60300               MOV byte ptr [EBX],0x0
00301a92  837e6800             CMP dword ptr [ESI + 0x68],0x0
00301a96  7506                 JNZ 0x00301a9e
00301a98  f6460804             TEST byte ptr [ESI + 0x8],0x4
00301a9c  7437                 JZ 0x00301ad5
00301a9e  833d2001400000       CMP dword ptr [0x00400120],0x0
00301aa5  742e                 JZ 0x00301ad5
00301aa7  804e0304             OR byte ptr [ESI + 0x3],0x4
00301aab  8b3d20014000         MOV EDI,dword ptr [0x00400120]
00301ab1  b9ffffffff           MOV ECX,0xffffffff
00301ab6  2bc0                 SUB EAX,EAX
00301ab8  f2ae                 SCASB.REPNE ES:EDI
00301aba  f7d1                 NOT ECX
00301abc  2bf9                 SUB EDI,ECX
00301abe  8bc1                 MOV EAX,ECX
00301ac0  c1e902               SHR ECX,0x2
00301ac3  8bf7                 MOV ESI,EDI
00301ac5  8bfb                 MOV EDI,EBX
00301ac7  f3a5                 MOVSD.REP ES:EDI,ESI
00301ac9  8bc8                 MOV ECX,EAX
00301acb  83e103               AND ECX,0x3
00301ace  f3a4                 MOVSB.REP ES:EDI,ESI
00301ad0  bf01000000           MOV EDI,0x1
00301ad5  8bc7                 MOV EAX,EDI
00301ad7  5f                   POP EDI
00301ad8  5e                   POP ESI
00301ad9  5b                   POP EBX
00301ada  8be5                 MOV ESP,EBP
00301adc  5d                   POP EBP
00301add  c3                   RET

; ==== FUNCTION sub_00301ade entry=00301ade sig=undefined sub_00301ade(void)
00301ade  55                   PUSH EBP
00301adf  a120014000           MOV EAX,[0x00400120]
00301ae4  8bec                 MOV EBP,ESP
00301ae6  83ec0c               SUB ESP,0xc
00301ae9  53                   PUSH EBX
00301aea  8d4df8               LEA ECX,[EBP + -0x8]
00301aed  56                   PUSH ESI
00301aee  33db                 XOR EBX,EBX
00301af0  57                   PUSH EDI
00301af1  8945fc               MOV dword ptr [EBP + -0x4],EAX
00301af4  51                   PUSH ECX
00301af5  8d45f4               LEA EAX,[EBP + -0xc]
00301af8  53                   PUSH EBX
00301af9  50                   PUSH EAX
00301afa  53                   PUSH EBX
00301afb  680c024000           PUSH 0x40020c
00301b00  ff7508               PUSH dword ptr [EBP + 0x8]
00301b03  e86ce5efff           CALL 0x00200074
00301b08  83c418               ADD ESP,0x18
00301b0b  85c0                 TEST EAX,EAX
00301b0d  755a                 JNZ 0x00301b69
00301b0f  837df801             CMP dword ptr [EBP + -0x8],0x1
00301b13  0f8689000000         JBE 0x00301ba2
00301b19  6800020000           PUSH 0x200
00301b1e  ff75f8               PUSH dword ptr [EBP + -0x8]
00301b21  e8dae4efff           CALL 0x00200000
00301b26  83c408               ADD ESP,0x8
00301b29  8bd8                 MOV EBX,EAX
00301b2b  85db                 TEST EBX,EBX
00301b2d  7473                 JZ 0x00301ba2
00301b2f  8d45f8               LEA EAX,[EBP + -0x8]
00301b32  8d4df4               LEA ECX,[EBP + -0xc]
00301b35  50                   PUSH EAX
00301b36  891d20014000         MOV dword ptr [0x00400120],EBX
00301b3c  53                   PUSH EBX
00301b3d  51                   PUSH ECX
00301b3e  6a00                 PUSH 0x0
00301b40  680c024000           PUSH 0x40020c
00301b45  ff7508               PUSH dword ptr [EBP + 0x8]
00301b48  e827e5efff           CALL 0x00200074
00301b4d  83c418               ADD ESP,0x18
00301b50  8b1d20014000         MOV EBX,dword ptr [0x00400120]
00301b56  85c0                 TEST EAX,EAX
00301b58  7448                 JZ 0x00301ba2
00301b5a  6a00                 PUSH 0x0
00301b5c  53                   PUSH EBX
00301b5d  33db                 XOR EBX,EBX
00301b5f  e8a4e4efff           CALL 0x00200008
00301b64  83c408               ADD ESP,0x8
00301b67  eb39                 JMP 0x00301ba2
00301b69  6800020000           PUSH 0x200
00301b6e  6a0d                 PUSH 0xd
00301b70  e88be4efff           CALL 0x00200000
00301b75  83c408               ADD ESP,0x8
00301b78  8bd8                 MOV EBX,EAX
00301b7a  85db                 TEST EBX,EBX
00301b7c  7424                 JZ 0x00301ba2
00301b7e  bfc8004000           MOV EDI,0x4000c8
00301b83  b9ffffffff           MOV ECX,0xffffffff
00301b88  2bc0                 SUB EAX,EAX
00301b8a  f2ae                 SCASB.REPNE ES:EDI
00301b8c  f7d1                 NOT ECX
00301b8e  2bf9                 SUB EDI,ECX
00301b90  8bc1                 MOV EAX,ECX
00301b92  c1e902               SHR ECX,0x2
00301b95  8bf7                 MOV ESI,EDI
00301b97  8bfb                 MOV EDI,EBX
00301b99  f3a5                 MOVSD.REP ES:EDI,ESI
00301b9b  8bc8                 MOV ECX,EAX
00301b9d  83e103               AND ECX,0x3
00301ba0  f3a4                 MOVSB.REP ES:EDI,ESI
00301ba2  837dfc00             CMP dword ptr [EBP + -0x4],0x0
00301ba6  891d20014000         MOV dword ptr [0x00400120],EBX
00301bac  742d                 JZ 0x00301bdb
00301bae  85db                 TEST EBX,EBX
00301bb0  7415                 JZ 0x00301bc7
00301bb2  53                   PUSH EBX
00301bb3  be00000000           MOV ESI,0x0
00301bb8  ff75fc               PUSH dword ptr [EBP + -0x4]
00301bbb  e8db0e0000           CALL 0x00302a9b
00301bc0  83c408               ADD ESP,0x8
00301bc3  85c0                 TEST EAX,EAX
00301bc5  7505                 JNZ 0x00301bcc
00301bc7  be01000000           MOV ESI,0x1
00301bcc  6a00                 PUSH 0x0
00301bce  ff75fc               PUSH dword ptr [EBP + -0x4]
00301bd1  e832e4efff           CALL 0x00200008
00301bd6  83c408               ADD ESP,0x8
00301bd9  eb06                 JMP 0x00301be1
00301bdb  83fb01               CMP EBX,0x1
00301bde  1bf6                 SBB ESI,ESI
00301be0  46                   INC ESI
00301be1  8bc6                 MOV EAX,ESI
00301be3  5f                   POP EDI
00301be4  5e                   POP ESI
00301be5  5b                   POP EBX
00301be6  8be5                 MOV ESP,EBP
00301be8  5d                   POP EBP
00301be9  c3                   RET

; ==== FUNCTION sub_00301bea entry=00301bea sig=undefined sub_00301bea(void)
00301bea  55                   PUSH EBP
00301beb  8bec                 MOV EBP,ESP
00301bed  81ec80010000         SUB ESP,0x180
00301bf3  53                   PUSH EBX
00301bf4  56                   PUSH ESI
00301bf5  57                   PUSH EDI
00301bf6  ff7508               PUSH dword ptr [EBP + 0x8]
00301bf9  e8e0feffff           CALL 0x00301ade
00301bfe  83c404               ADD ESP,0x4
00301c01  8945f4               MOV dword ptr [EBP + -0xc],EAX
00301c04  33ff                 XOR EDI,EDI
00301c06  bec00e1000           MOV ESI,0x100ec0
00301c0b  bb00000004           MOV EBX,0x4000000
00301c10  8d4584               LEA EAX,[EBP + -0x7c]
00301c13  8d8d80feffff         LEA ECX,[EBP + 0xfffffe80]
00301c19  50                   PUSH EAX
00301c1a  51                   PUSH ECX
00301c1b  ff7508               PUSH dword ptr [EBP + 0x8]
00301c1e  57                   PUSH EDI
00301c1f  e8d6fdffff           CALL 0x003019fa
00301c24  83c410               ADD ESP,0x10
00301c27  8945fc               MOV dword ptr [EBP + -0x4],EAX
00301c2a  83f802               CMP EAX,0x2
00301c2d  751f                 JNZ 0x00301c4e
00301c2f  f6460380             TEST byte ptr [ESI + 0x3],0x80
00301c33  0f8460010000         JZ 0x00301d99
00301c39  6a00                 PUSH 0x0
00301c3b  57                   PUSH EDI
00301c3c  e842fcffff           CALL 0x00301883
00301c41  83c408               ADD ESP,0x8
00301c44  85c0                 TEST EAX,EAX
00301c46  0f844d010000         JZ 0x00301d99
00301c4c  ebb6                 JMP 0x00301c04
00301c4e  8b0e                 MOV ECX,dword ptr [ESI]
00301c50  f7c100000080         TEST ECX,0x80000000
00301c56  0f8487000000         JZ 0x00301ce3
00301c5c  8bc1                 MOV EAX,ECX
00301c5e  23c3                 AND EAX,EBX
00301c60  8945f8               MOV dword ptr [EBP + -0x8],EAX
00301c63  83f801               CMP EAX,0x1
00301c66  1bd2                 SBB EDX,EDX
00301c68  33c0                 XOR EAX,EAX
00301c6a  f7da                 NEG EDX
00301c6c  837dfc01             CMP dword ptr [EBP + -0x4],0x1
00301c70  0f95c0               SETNZ AL
00301c73  3bd0                 CMP EDX,EAX
00301c75  7559                 JNZ 0x00301cd0
00301c77  837df800             CMP dword ptr [EBP + -0x8],0x0
00301c7b  7406                 JZ 0x00301c83
00301c7d  837df400             CMP dword ptr [EBP + -0xc],0x0
00301c81  754d                 JNZ 0x00301cd0
00301c83  f7c100000010         TEST ECX,0x10000000
00301c89  751b                 JNZ 0x00301ca6
00301c8b  8d8580feffff         LEA EAX,[EBP + 0xfffffe80]
00301c91  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
00301c94  50                   PUSH EAX
00301c95  8b11                 MOV EDX,dword ptr [ECX]
00301c97  ff720c               PUSH dword ptr [EDX + 0xc]
00301c9a  e8fc0d0000           CALL 0x00302a9b
00301c9f  83c408               ADD ESP,0x8
00301ca2  85c0                 TEST EAX,EAX
00301ca4  742a                 JZ 0x00301cd0
00301ca6  f6460310             TEST byte ptr [ESI + 0x3],0x10
00301caa  7419                 JZ 0x00301cc5
00301cac  8d8580feffff         LEA EAX,[EBP + 0xfffffe80]
00301cb2  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
00301cb5  50                   PUSH EAX
00301cb6  ff7134               PUSH dword ptr [ECX + 0x34]
00301cb9  e8dd0d0000           CALL 0x00302a9b
00301cbe  83c408               ADD ESP,0x8
00301cc1  85c0                 TEST EAX,EAX
00301cc3  740b                 JZ 0x00301cd0
00301cc5  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
00301cc8  8b4584               MOV EAX,dword ptr [EBP + -0x7c]
00301ccb  394104               CMP dword ptr [ECX + 0x4],EAX
00301cce  7413                 JZ 0x00301ce3
00301cd0  6a00                 PUSH 0x0
00301cd2  57                   PUSH EDI
00301cd3  e8abfbffff           CALL 0x00301883
00301cd8  83c408               ADD ESP,0x8
00301cdb  85c0                 TEST EAX,EAX
00301cdd  0f8521ffffff         JNZ 0x00301c04
00301ce3  80bd80feffff00       CMP byte ptr [EBP + 0xfffffe80],0x0
00301cea  0f84a9000000         JZ 0x00301d99
00301cf0  8b06                 MOV EAX,dword ptr [ESI]
00301cf2  a900000080           TEST EAX,0x80000000
00301cf7  0f859c000000         JNZ 0x00301d99
00301cfd  f6c401               TEST AH,0x1
00301d00  753d                 JNZ 0x00301d3f
00301d02  6a01                 PUSH 0x1
00301d04  8d8580feffff         LEA EAX,[EBP + 0xfffffe80]
00301d0a  56                   PUSH ESI
00301d0b  893d00001000         MOV dword ptr [0x00100000],EDI
00301d11  50                   PUSH EAX
00301d12  e87df1ffff           CALL 0x00300e94
00301d17  83c40c               ADD ESP,0xc
00301d1a  3d05400080           CMP EAX,0x80004005
00301d1f  7513                 JNZ 0x00301d34
00301d21  6a01                 PUSH 0x1
00301d23  a120014000           MOV EAX,[0x00400120]
00301d28  56                   PUSH ESI
00301d29  50                   PUSH EAX
00301d2a  e865f1ffff           CALL 0x00300e94
00301d2f  83c40c               ADD ESP,0xc
00301d32  eb06                 JMP 0x00301d3a
00301d34  837dfc01             CMP dword ptr [EBP + -0x4],0x1
00301d38  7505                 JNZ 0x00301d3f
00301d3a  095d84               OR dword ptr [EBP + -0x7c],EBX
00301d3d  091e                 OR dword ptr [ESI],EBX
00301d3f  f6458720             TEST byte ptr [EBP + -0x79],0x20
00301d43  7404                 JZ 0x00301d49
00301d45  804e0201             OR byte ptr [ESI + 0x2],0x1
00301d49  f60680               TEST byte ptr [ESI],0x80
00301d4c  7536                 JNZ 0x00301d84
00301d4e  b9c00e1000           MOV ECX,0x100ec0
00301d53  8b4604               MOV EAX,dword ptr [ESI + 0x4]
00301d56  394104               CMP dword ptr [ECX + 0x4],EAX
00301d59  751e                 JNZ 0x00301d79
00301d5b  8b01                 MOV EAX,dword ptr [ECX]
00301d5d  8bd0                 MOV EDX,EAX
00301d5f  81e200000020         AND EDX,0x20000000
00301d65  7549                 JNZ 0x00301db0
00301d67  a900000080           TEST EAX,0x80000000
00301d6c  740b                 JZ 0x00301d79
00301d6e  85d2                 TEST EDX,EDX
00301d70  7507                 JNZ 0x00301d79
00301d72  a900000100           TEST EAX,0x10000
00301d77  7437                 JZ 0x00301db0
00301d79  83c118               ADD ECX,0x18
00301d7c  81f940101000         CMP ECX,0x101040
00301d82  72cf                 JC 0x00301d53
00301d84  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00301d87  85c0                 TEST EAX,EAX
00301d89  740e                 JZ 0x00301d99
00301d8b  83c004               ADD EAX,0x4
00301d8e  8b4d84               MOV ECX,dword ptr [EBP + -0x7c]
00301d91  8b5588               MOV EDX,dword ptr [EBP + -0x78]
00301d94  8908                 MOV dword ptr [EAX],ECX
00301d96  895004               MOV dword ptr [EAX + 0x4],EDX
00301d99  83c618               ADD ESI,0x18
00301d9c  47                   INC EDI
00301d9d  81fe40101000         CMP ESI,0x101040
00301da3  0f8267feffff         JC 0x00301c10
00301da9  5f                   POP EDI
00301daa  5e                   POP ESI
00301dab  5b                   POP EBX
00301dac  8be5                 MOV ESP,EBP
00301dae  5d                   POP EBP
00301daf  c3                   RET
00301db0  6a00                 PUSH 0x0
00301db2  57                   PUSH EDI
00301db3  e8cbfaffff           CALL 0x00301883
00301db8  83c408               ADD ESP,0x8
00301dbb  e944feffff           JMP 0x00301c04

; ==== FUNCTION sub_00301dc0 entry=00301dc0 sig=undefined sub_00301dc0(void)
00301dc0  55                   PUSH EBP
00301dc1  8bec                 MOV EBP,ESP
00301dc3  83ec18               SUB ESP,0x18
00301dc6  53                   PUSH EBX
00301dc7  56                   PUSH ESI
00301dc8  57                   PUSH EDI
00301dc9  33f6                 XOR ESI,ESI
00301dcb  bfc00e1000           MOV EDI,0x100ec0
00301dd0  8b07                 MOV EAX,dword ptr [EDI]
00301dd2  a900000040           TEST EAX,0x40000000
00301dd7  0f848b000000         JZ 0x00301e68
00301ddd  a900000080           TEST EAX,0x80000000
00301de2  0f8580000000         JNZ 0x00301e68
00301de8  f6c401               TEST AH,0x1
00301deb  740b                 JZ 0x00301df8
00301ded  56                   PUSH ESI
00301dee  e88afaffff           CALL 0x0030187d
00301df3  83c404               ADD ESP,0x4
00301df6  eb70                 JMP 0x00301e68
00301df8  a900000100           TEST EAX,0x10000
00301dfd  7551                 JNZ 0x00301e50
00301dff  a900000020           TEST EAX,0x20000000
00301e04  7408                 JZ 0x00301e0e
00301e06  56                   PUSH ESI
00301e07  e8ebf4ffff           CALL 0x003012f7
00301e0c  eb48                 JMP 0x00301e56
00301e0e  56                   PUSH ESI
00301e0f  a900000200           TEST EAX,0x20000
00301e14  7414                 JZ 0x00301e2a
00301e16  e8e4f5ffff           CALL 0x003013ff
00301e1b  83c404               ADD ESP,0x4
00301e1e  85c0                 TEST EAX,EAX
00301e20  7d46                 JGE 0x00301e68
00301e22  56                   PUSH ESI
00301e23  e82bf8ffff           CALL 0x00301653
00301e28  eb2c                 JMP 0x00301e56
00301e2a  e8d0f5ffff           CALL 0x003013ff
00301e2f  83c404               ADD ESP,0x4
00301e32  85c0                 TEST EAX,EAX
00301e34  7d32                 JGE 0x00301e68
00301e36  56                   PUSH ESI
00301e37  e8b3f6ffff           CALL 0x003014ef
00301e3c  83c404               ADD ESP,0x4
00301e3f  85c0                 TEST EAX,EAX
00301e41  7d25                 JGE 0x00301e68
00301e43  56                   PUSH ESI
00301e44  e80af8ffff           CALL 0x00301653
00301e49  83c404               ADD ESP,0x4
00301e4c  85c0                 TEST EAX,EAX
00301e4e  7d18                 JGE 0x00301e68
00301e50  56                   PUSH ESI
00301e51  e886f9ffff           CALL 0x003017dc
00301e56  83c404               ADD ESP,0x4
00301e59  85c0                 TEST EAX,EAX
00301e5b  7d0b                 JGE 0x00301e68
00301e5d  6a01                 PUSH 0x1
00301e5f  57                   PUSH EDI
00301e60  e83af3ffff           CALL 0x0030119f
00301e65  83c408               ADD ESP,0x8
00301e68  8b07                 MOV EAX,dword ptr [EDI]
00301e6a  a900000080           TEST EAX,0x80000000
00301e6f  745e                 JZ 0x00301ecf
00301e71  a880                 TEST AL,0x80
00301e73  7425                 JZ 0x00301e9a
00301e75  a160001000           MOV EAX,[0x00100060]
00301e7a  8d4de8               LEA ECX,[EBP + -0x18]
00301e7d  51                   PUSH ECX
00301e7e  8945f0               MOV dword ptr [EBP + -0x10],EAX
00301e81  6a02                 PUSH 0x2
00301e83  8b470c               MOV EAX,dword ptr [EDI + 0xc]
00301e86  c745e80c000000       MOV dword ptr [EBP + -0x18],0xc
00301e8d  c745ec00000100       MOV dword ptr [EBP + -0x14],0x10000
00301e94  56                   PUSH ESI
00301e95  ff5010               CALL dword ptr [EAX + 0x10]
00301e98  eb2c                 JMP 0x00301ec6
00301e9a  8d45f4               LEA EAX,[EBP + -0xc]
00301e9d  50                   PUSH EAX
00301e9e  56                   PUSH ESI
00301e9f  8b470c               MOV EAX,dword ptr [EDI + 0xc]
00301ea2  ff5008               CALL dword ptr [EAX + 0x8]
00301ea5  33db                 XOR EBX,EBX
00301ea7  85c0                 TEST EAX,EAX
00301ea9  741b                 JZ 0x00301ec6
00301eab  8d5708               LEA EDX,[EDI + 0x8]
00301eae  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
00301eb1  8b02                 MOV EAX,dword ptr [EDX]
00301eb3  894808               MOV dword ptr [EAX + 0x8],ECX
00301eb6  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00301eb9  8b0a                 MOV ECX,dword ptr [EDX]
00301ebb  894110               MOV dword ptr [ECX + 0x10],EAX
00301ebe  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00301ec1  8b02                 MOV EAX,dword ptr [EDX]
00301ec3  89480c               MOV dword ptr [EAX + 0xc],ECX
00301ec6  56                   PUSH ESI
00301ec7  e8f3e5ffff           CALL 0x003004bf
00301ecc  83c404               ADD ESP,0x4
00301ecf  83c718               ADD EDI,0x18
00301ed2  46                   INC ESI
00301ed3  81ff40101000         CMP EDI,0x101040
00301ed9  0f82f1feffff         JC 0x00301dd0
00301edf  5f                   POP EDI
00301ee0  5e                   POP ESI
00301ee1  5b                   POP EBX
00301ee2  8be5                 MOV ESP,EBP
00301ee4  5d                   POP EBP
00301ee5  c3                   RET

; ==== FUNCTION sub_00301ee6 entry=00301ee6 sig=undefined sub_00301ee6(void)
00301ee6  55                   PUSH EBP
00301ee7  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00301eeb  8bec                 MOV EBP,ESP
00301eed  81ec98000000         SUB ESP,0x98
00301ef3  6bc018               IMUL EAX,EAX,0x18
00301ef6  53                   PUSH EBX
00301ef7  8945fc               MOV dword ptr [EBP + -0x4],EAX
00301efa  56                   PUSH ESI
00301efb  8d98c00e1000         LEA EBX,[EAX + 0x100ec0]
00301f01  57                   PUSH EDI
00301f02  8b03                 MOV EAX,dword ptr [EBX]
00301f04  a900000010           TEST EAX,0x10000000
00301f09  740f                 JZ 0x00301f1a
00301f0b  6a01                 PUSH 0x1
00301f0d  ff7508               PUSH dword ptr [EBP + 0x8]
00301f10  e86ef9ffff           CALL 0x00301883
00301f15  e9b8010000           JMP 0x003020d2
00301f1a  0d00000010           OR EAX,0x10000000
00301f1f  8b75fc               MOV ESI,dword ptr [EBP + -0x4]
00301f22  81c6c40e1000         ADD ESI,0x100ec4
00301f28  6800020000           PUSH 0x200
00301f2d  8903                 MOV dword ptr [EBX],EAX
00301f2f  8b06                 MOV EAX,dword ptr [ESI]
00301f31  c745f000000000       MOV dword ptr [EBP + -0x10],0x0
00301f38  8b08                 MOV ECX,dword ptr [EAX]
00301f3a  2bc0                 SUB EAX,EAX
00301f3c  8b790c               MOV EDI,dword ptr [ECX + 0xc]
00301f3f  b9ffffffff           MOV ECX,0xffffffff
00301f44  f2ae                 SCASB.REPNE ES:EDI
00301f46  f7d1                 NOT ECX
00301f48  51                   PUSH ECX
00301f49  e8b2e0efff           CALL 0x00200000
00301f4e  83c408               ADD ESP,0x8
00301f51  8945f8               MOV dword ptr [EBP + -0x8],EAX
00301f54  85c0                 TEST EAX,EAX
00301f56  0f8487010000         JZ 0x003020e3
00301f5c  8b06                 MOV EAX,dword ptr [ESI]
00301f5e  8b08                 MOV ECX,dword ptr [EAX]
00301f60  2bc0                 SUB EAX,EAX
00301f62  8b790c               MOV EDI,dword ptr [ECX + 0xc]
00301f65  b9ffffffff           MOV ECX,0xffffffff
00301f6a  f2ae                 SCASB.REPNE ES:EDI
00301f6c  f7d1                 NOT ECX
00301f6e  2bf9                 SUB EDI,ECX
00301f70  8bd1                 MOV EDX,ECX
00301f72  c1e902               SHR ECX,0x2
00301f75  8bf7                 MOV ESI,EDI
00301f77  8b7df8               MOV EDI,dword ptr [EBP + -0x8]
00301f7a  f3a5                 MOVSD.REP ES:EDI,ESI
00301f7c  8bca                 MOV ECX,EDX
00301f7e  83e103               AND ECX,0x3
00301f81  f3a4                 MOVSB.REP ES:EDI,ESI
00301f83  8b75fc               MOV ESI,dword ptr [EBP + -0x4]
00301f86  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00301f89  81c6c80e1000         ADD ESI,0x100ec8
00301f8f  6a01                 PUSH 0x1
00301f91  57                   PUSH EDI
00301f92  8b0e                 MOV ECX,dword ptr [ESI]
00301f94  8b4124               MOV EAX,dword ptr [ECX + 0x24]
00301f97  8945f4               MOV dword ptr [EBP + -0xc],EAX
00301f9a  e8e4f8ffff           CALL 0x00301883
00301f9f  83c408               ADD ESP,0x8
00301fa2  8d45f0               LEA EAX,[EBP + -0x10]
00301fa5  50                   PUSH EAX
00301fa6  e806050000           CALL 0x003024b1
00301fab  83c404               ADD ESP,0x4
00301fae  85c0                 TEST EAX,EAX
00301fb0  0f8593000000         JNZ 0x00302049
00301fb6  8d8568ffffff         LEA EAX,[EBP + 0xffffff68]
00301fbc  50                   PUSH EAX
00301fbd  ff75f0               PUSH dword ptr [EBP + -0x10]
00301fc0  57                   PUSH EDI
00301fc1  e8bbf9ffff           CALL 0x00301981
00301fc6  83c40c               ADD ESP,0xc
00301fc9  85c0                 TEST EAX,EAX
00301fcb  757c                 JNZ 0x00302049
00301fcd  6a01                 PUSH 0x1
00301fcf  a120014000           MOV EAX,[0x00400120]
00301fd4  53                   PUSH EBX
00301fd5  893d00001000         MOV dword ptr [0x00100000],EDI
00301fdb  50                   PUSH EAX
00301fdc  e8b3eeffff           CALL 0x00300e94
00301fe1  83c40c               ADD ESP,0xc
00301fe4  8b06                 MOV EAX,dword ptr [ESI]
00301fe6  808d6bffffff04       OR byte ptr [EBP + 0xffffff6b],0x4
00301fed  85c0                 TEST EAX,EAX
00301fef  7458                 JZ 0x00302049
00301ff1  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00301ff4  894834               MOV dword ptr [EAX + 0x34],ECX
00301ff7  8b8568ffffff         MOV EAX,dword ptr [EBP + 0xffffff68]
00301ffd  8b8d6cffffff         MOV ECX,dword ptr [EBP + 0xffffff6c]
00302003  8b16                 MOV EDX,dword ptr [ESI]
00302005  83c204               ADD EDX,0x4
00302008  57                   PUSH EDI
00302009  8902                 MOV dword ptr [EDX],EAX
0030200b  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
0030200e  894a04               MOV dword ptr [EDX + 0x4],ECX
00302011  85c0                 TEST EAX,EAX
00302013  8b16                 MOV EDX,dword ptr [ESI]
00302015  894224               MOV dword ptr [EDX + 0x24],EAX
00302018  7512                 JNZ 0x0030202c
0030201a  e8bdf7ffff           CALL 0x003017dc
0030201f  83c404               ADD ESP,0x4
00302022  85c0                 TEST EAX,EAX
00302024  7c18                 JL 0x0030203e
00302026  804b0201             OR byte ptr [EBX + 0x2],0x1
0030202a  eb1d                 JMP 0x00302049
0030202c  e8c6f2ffff           CALL 0x003012f7
00302031  83c404               ADD ESP,0x4
00302034  85c0                 TEST EAX,EAX
00302036  7c06                 JL 0x0030203e
00302038  806302fe             AND byte ptr [EBX + 0x2],0xfe
0030203c  eb0b                 JMP 0x00302049
0030203e  6a01                 PUSH 0x1
00302040  53                   PUSH EBX
00302041  e859f1ffff           CALL 0x0030119f
00302046  83c408               ADD ESP,0x8
00302049  8b03                 MOV EAX,dword ptr [EBX]
0030204b  a900000080           TEST EAX,0x80000000
00302050  7476                 JZ 0x003020c8
00302052  0d00000014           OR EAX,0x14000000
00302057  8903                 MOV dword ptr [EBX],EAX
00302059  a880                 TEST AL,0x80
0030205b  742d                 JZ 0x0030208a
0030205d  a160001000           MOV EAX,[0x00100060]
00302062  8d4dd8               LEA ECX,[EBP + -0x28]
00302065  51                   PUSH ECX
00302066  8945e0               MOV dword ptr [EBP + -0x20],EAX
00302069  6a02                 PUSH 0x2
0030206b  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0030206e  ff7508               PUSH dword ptr [EBP + 0x8]
00302071  c745d80c000000       MOV dword ptr [EBP + -0x28],0xc
00302078  8b98cc0e1000         MOV EBX,dword ptr [EAX + 0x100ecc]
0030207e  c745dc00000100       MOV dword ptr [EBP + -0x24],0x10000
00302085  ff5310               CALL dword ptr [EBX + 0x10]
00302088  eb2f                 JMP 0x003020b9
0030208a  8d45e4               LEA EAX,[EBP + -0x1c]
0030208d  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00302090  50                   PUSH EAX
00302091  57                   PUSH EDI
00302092  8b81cc0e1000         MOV EAX,dword ptr [ECX + 0x100ecc]
00302098  ff5008               CALL dword ptr [EAX + 0x8]
0030209b  33db                 XOR EBX,EBX
0030209d  85c0                 TEST EAX,EAX
0030209f  7418                 JZ 0x003020b9
003020a1  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
003020a4  8b0e                 MOV ECX,dword ptr [ESI]
003020a6  894108               MOV dword ptr [ECX + 0x8],EAX
003020a9  8b0e                 MOV ECX,dword ptr [ESI]
003020ab  8b55e8               MOV EDX,dword ptr [EBP + -0x18]
003020ae  895110               MOV dword ptr [ECX + 0x10],EDX
003020b1  8b0e                 MOV ECX,dword ptr [ESI]
003020b3  8b5dec               MOV EBX,dword ptr [EBP + -0x14]
003020b6  89590c               MOV dword ptr [ECX + 0xc],EBX
003020b9  ff7508               PUSH dword ptr [EBP + 0x8]
003020bc  e8fee3ffff           CALL 0x003004bf
003020c1  83c404               ADD ESP,0x4
003020c4  33f6                 XOR ESI,ESI
003020c6  eb12                 JMP 0x003020da
003020c8  6a00                 PUSH 0x0
003020ca  ff75f8               PUSH dword ptr [EBP + -0x8]
003020cd  e836dfefff           CALL 0x00200008
003020d2  83c408               ADD ESP,0x8
003020d5  be05400080           MOV ESI,0x80004005
003020da  e833f1ffff           CALL 0x00301212
003020df  8bc6                 MOV EAX,ESI
003020e1  eb05                 JMP 0x003020e8
003020e3  b805400080           MOV EAX,0x80004005
003020e8  5f                   POP EDI
003020e9  5e                   POP ESI
003020ea  5b                   POP EBX
003020eb  8be5                 MOV ESP,EBP
003020ed  5d                   POP EBP
003020ee  c3                   RET

; ==== FUNCTION sub_003020ef entry=003020ef sig=undefined sub_003020ef(void)
003020ef  83ec04               SUB ESP,0x4
003020f2  c744240000000000     MOV dword ptr [ESP],0x0
003020fa  8d442400             LEA EAX,[ESP]
003020fe  50                   PUSH EAX
003020ff  e8ad030000           CALL 0x003024b1
00302104  83c404               ADD ESP,0x4
00302107  85c0                 TEST EAX,EAX
00302109  7516                 JNZ 0x00302121
0030210b  ff742400             PUSH dword ptr [ESP]
0030210f  e8d6faffff           CALL 0x00301bea
00302114  83c404               ADD ESP,0x4
00302117  e8a4fcffff           CALL 0x00301dc0
0030211c  e8f1f0ffff           CALL 0x00301212
00302121  83c404               ADD ESP,0x4
00302124  c3                   RET

; ==== FUNCTION sub_00302125 entry=00302125 sig=undefined sub_00302125(void)
00302125  56                   PUSH ESI
00302126  b93f030000           MOV ECX,0x33f
0030212b  8b742408             MOV ESI,dword ptr [ESP + 0x8]
0030212f  57                   PUSH EDI
00302130  bf60001000           MOV EDI,0x100060
00302135  f3a5                 MOVSD.REP ES:EDI,ESI
00302137  e8b3ffffff           CALL 0x003020ef
0030213c  833dc400100000       CMP dword ptr [0x001000c4],0x0
00302143  750a                 JNZ 0x0030214f
00302145  c705c4001000ffffffff MOV dword ptr [0x001000c4],0xffffffff
0030214f  833dc800100000       CMP dword ptr [0x001000c8],0x0
00302156  750a                 JNZ 0x00302162
00302158  c705c8001000ffffffff MOV dword ptr [0x001000c8],0xffffffff
00302162  833dcc00100000       CMP dword ptr [0x001000cc],0x0
00302169  750a                 JNZ 0x00302175
0030216b  c705cc001000ffffffff MOV dword ptr [0x001000cc],0xffffffff
00302175  833dd000100000       CMP dword ptr [0x001000d0],0x0
0030217c  750a                 JNZ 0x00302188
0030217e  c705d0001000ffffffff MOV dword ptr [0x001000d0],0xffffffff
00302188  833dd400100000       CMP dword ptr [0x001000d4],0x0
0030218f  750a                 JNZ 0x0030219b
00302191  c705d4001000ffffffff MOV dword ptr [0x001000d4],0xffffffff
0030219b  833dd800100000       CMP dword ptr [0x001000d8],0x0
003021a2  750a                 JNZ 0x003021ae
003021a4  c705d8001000ffffffff MOV dword ptr [0x001000d8],0xffffffff
003021ae  5f                   POP EDI
003021af  5e                   POP ESI
003021b0  c20400               RET 0x4

; ==== FUNCTION sub_003021b3 entry=003021b3 sig=undefined sub_003021b3(void)
003021b3  55                   PUSH EBP
003021b4  8bec                 MOV EBP,ESP
003021b6  83ec08               SUB ESP,0x8
003021b9  53                   PUSH EBX
003021ba  8d45fc               LEA EAX,[EBP + -0x4]
003021bd  56                   PUSH ESI
003021be  33db                 XOR EBX,EBX
003021c0  57                   PUSH EDI
003021c1  8b7510               MOV ESI,dword ptr [EBP + 0x10]
003021c4  50                   PUSH EAX
003021c5  53                   PUSH EBX
003021c6  53                   PUSH EBX
003021c7  53                   PUSH EBX
003021c8  56                   PUSH ESI
003021c9  ff750c               PUSH dword ptr [EBP + 0xc]
003021cc  e8a3deefff           CALL 0x00200074
003021d1  83c418               ADD ESP,0x18
003021d4  85c0                 TEST EAX,EAX
003021d6  754f                 JNZ 0x00302227
003021d8  6800020000           PUSH 0x200
003021dd  ff75fc               PUSH dword ptr [EBP + -0x4]
003021e0  e81bdeefff           CALL 0x00200000
003021e5  83c408               ADD ESP,0x8
003021e8  8bf8                 MOV EDI,EAX
003021ea  85ff                 TEST EDI,EDI
003021ec  7439                 JZ 0x00302227
003021ee  8d45fc               LEA EAX,[EBP + -0x4]
003021f1  8d4df8               LEA ECX,[EBP + -0x8]
003021f4  50                   PUSH EAX
003021f5  57                   PUSH EDI
003021f6  51                   PUSH ECX
003021f7  53                   PUSH EBX
003021f8  56                   PUSH ESI
003021f9  ff750c               PUSH dword ptr [EBP + 0xc]
003021fc  e873deefff           CALL 0x00200074
00302201  83c418               ADD ESP,0x18
00302204  85c0                 TEST EAX,EAX
00302206  7514                 JNZ 0x0030221c
00302208  ff75fc               PUSH dword ptr [EBP + -0x4]
0030220b  57                   PUSH EDI
0030220c  ff75f8               PUSH dword ptr [EBP + -0x8]
0030220f  53                   PUSH EBX
00302210  56                   PUSH ESI
00302211  ff7508               PUSH dword ptr [EBP + 0x8]
00302214  e86bdeefff           CALL 0x00200084
00302219  83c418               ADD ESP,0x18
0030221c  6a00                 PUSH 0x0
0030221e  57                   PUSH EDI
0030221f  e8e4ddefff           CALL 0x00200008
00302224  83c408               ADD ESP,0x8
00302227  5f                   POP EDI
00302228  5e                   POP ESI
00302229  5b                   POP EBX
0030222a  8be5                 MOV ESP,EBP
0030222c  5d                   POP EBP
0030222d  c3                   RET

; ==== FUNCTION sub_0030222e entry=0030222e sig=undefined sub_0030222e(void)
0030222e  55                   PUSH EBP
0030222f  8bec                 MOV EBP,ESP
00302231  83ec20               SUB ESP,0x20
00302234  53                   PUSH EBX
00302235  8d45e4               LEA EAX,[EBP + -0x1c]
00302238  56                   PUSH ESI
00302239  8d4df4               LEA ECX,[EBP + -0xc]
0030223c  57                   PUSH EDI
0030223d  33f6                 XOR ESI,ESI
0030223f  56                   PUSH ESI
00302240  8d55f8               LEA EDX,[EBP + -0x8]
00302243  56                   PUSH ESI
00302244  50                   PUSH EAX
00302245  51                   PUSH ECX
00302246  52                   PUSH EDX
00302247  56                   PUSH ESI
00302248  56                   PUSH ESI
00302249  56                   PUSH ESI
0030224a  56                   PUSH ESI
0030224b  56                   PUSH ESI
0030224c  56                   PUSH ESI
0030224d  ff750c               PUSH dword ptr [EBP + 0xc]
00302250  e857deefff           CALL 0x002000ac
00302255  83c430               ADD ESP,0x30
00302258  8bf8                 MOV EDI,EAX
0030225a  85ff                 TEST EDI,EDI
0030225c  0f85cb010000         JNZ 0x0030242d
00302262  837df800             CMP dword ptr [EBP + -0x8],0x0
00302266  0f84c9000000         JZ 0x00302335
0030226c  6800020000           PUSH 0x200
00302271  ff45f4               INC dword ptr [EBP + -0xc]
00302274  ff75f4               PUSH dword ptr [EBP + -0xc]
00302277  e884ddefff           CALL 0x00200000
0030227c  83c408               ADD ESP,0x8
0030227f  8bd8                 MOV EBX,EAX
00302281  85db                 TEST EBX,EBX
00302283  750a                 JNZ 0x0030228f
00302285  b80e000000           MOV EAX,0xe
0030228a  e99e010000           JMP 0x0030242d
0030228f  6800020000           PUSH 0x200
00302294  ff75e4               PUSH dword ptr [EBP + -0x1c]
00302297  e864ddefff           CALL 0x00200000
0030229c  83c408               ADD ESP,0x8
0030229f  8945fc               MOV dword ptr [EBP + -0x4],EAX
003022a2  85c0                 TEST EAX,EAX
003022a4  7515                 JNZ 0x003022bb
003022a6  6a00                 PUSH 0x0
003022a8  53                   PUSH EBX
003022a9  e85addefff           CALL 0x00200008
003022ae  83c408               ADD ESP,0x8
003022b1  b80e000000           MOV EAX,0xe
003022b6  e972010000           JMP 0x0030242d
003022bb  33f6                 XOR ESI,ESI
003022bd  3975f8               CMP dword ptr [EBP + -0x8],ESI
003022c0  7653                 JBE 0x00302315
003022c2  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
003022c5  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
003022c8  8945e8               MOV dword ptr [EBP + -0x18],EAX
003022cb  894dec               MOV dword ptr [EBP + -0x14],ECX
003022ce  8d45e8               LEA EAX,[EBP + -0x18]
003022d1  8d4de0               LEA ECX,[EBP + -0x20]
003022d4  50                   PUSH EAX
003022d5  8d45ec               LEA EAX,[EBP + -0x14]
003022d8  ff75fc               PUSH dword ptr [EBP + -0x4]
003022db  51                   PUSH ECX
003022dc  6a00                 PUSH 0x0
003022de  50                   PUSH EAX
003022df  53                   PUSH EBX
003022e0  56                   PUSH ESI
003022e1  ff750c               PUSH dword ptr [EBP + 0xc]
003022e4  e8cbddefff           CALL 0x002000b4
003022e9  83c420               ADD ESP,0x20
003022ec  8bf8                 MOV EDI,EAX
003022ee  85ff                 TEST EDI,EDI
003022f0  7523                 JNZ 0x00302315
003022f2  ff75e8               PUSH dword ptr [EBP + -0x18]
003022f5  ff75fc               PUSH dword ptr [EBP + -0x4]
003022f8  ff75e0               PUSH dword ptr [EBP + -0x20]
003022fb  6a00                 PUSH 0x0
003022fd  53                   PUSH EBX
003022fe  ff7508               PUSH dword ptr [EBP + 0x8]
00302301  e87eddefff           CALL 0x00200084
00302306  83c418               ADD ESP,0x18
00302309  8bf8                 MOV EDI,EAX
0030230b  85ff                 TEST EDI,EDI
0030230d  7506                 JNZ 0x00302315
0030230f  46                   INC ESI
00302310  3975f8               CMP dword ptr [EBP + -0x8],ESI
00302313  77ad                 JA 0x003022c2
00302315  6a00                 PUSH 0x0
00302317  53                   PUSH EBX
00302318  e8ebdcefff           CALL 0x00200008
0030231d  83c408               ADD ESP,0x8
00302320  6a00                 PUSH 0x0
00302322  ff75fc               PUSH dword ptr [EBP + -0x4]
00302325  e8dedcefff           CALL 0x00200008
0030232a  83c408               ADD ESP,0x8
0030232d  85ff                 TEST EDI,EDI
0030232f  0f85f6000000         JNZ 0x0030242b
00302335  33f6                 XOR ESI,ESI
00302337  8d45f4               LEA EAX,[EBP + -0xc]
0030233a  56                   PUSH ESI
0030233b  56                   PUSH ESI
0030233c  56                   PUSH ESI
0030233d  8d4df8               LEA ECX,[EBP + -0x8]
00302340  56                   PUSH ESI
00302341  56                   PUSH ESI
00302342  56                   PUSH ESI
00302343  50                   PUSH EAX
00302344  51                   PUSH ECX
00302345  56                   PUSH ESI
00302346  56                   PUSH ESI
00302347  56                   PUSH ESI
00302348  ff750c               PUSH dword ptr [EBP + 0xc]
0030234b  e85cddefff           CALL 0x002000ac
00302350  83c430               ADD ESP,0x30
00302353  8bf8                 MOV EDI,EAX
00302355  85ff                 TEST EDI,EDI
00302357  0f85d0000000         JNZ 0x0030242d
0030235d  837df800             CMP dword ptr [EBP + -0x8],0x0
00302361  0f84c4000000         JZ 0x0030242b
00302367  6800020000           PUSH 0x200
0030236c  ff45f4               INC dword ptr [EBP + -0xc]
0030236f  ff75f4               PUSH dword ptr [EBP + -0xc]
00302372  e889dcefff           CALL 0x00200000
00302377  83c408               ADD ESP,0x8
0030237a  8bf0                 MOV ESI,EAX
0030237c  85f6                 TEST ESI,ESI
0030237e  750a                 JNZ 0x0030238a
00302380  b80e000000           MOV EAX,0xe
00302385  e9a3000000           JMP 0x0030242d
0030238a  33db                 XOR EBX,EBX
0030238c  395df8               CMP dword ptr [EBP + -0x8],EBX
0030238f  0f868b000000         JBE 0x00302420
00302395  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00302398  50                   PUSH EAX
00302399  8945ec               MOV dword ptr [EBP + -0x14],EAX
0030239c  56                   PUSH ESI
0030239d  53                   PUSH EBX
0030239e  ff750c               PUSH dword ptr [EBP + 0xc]
003023a1  e8fedcefff           CALL 0x002000a4
003023a6  83c410               ADD ESP,0x10
003023a9  8bf8                 MOV EDI,EAX
003023ab  85ff                 TEST EDI,EDI
003023ad  7571                 JNZ 0x00302420
003023af  8d45fc               LEA EAX,[EBP + -0x4]
003023b2  50                   PUSH EAX
003023b3  56                   PUSH ESI
003023b4  ff7508               PUSH dword ptr [EBP + 0x8]
003023b7  e8e0dcefff           CALL 0x0020009c
003023bc  83c40c               ADD ESP,0xc
003023bf  8bf8                 MOV EDI,EAX
003023c1  85ff                 TEST EDI,EDI
003023c3  755b                 JNZ 0x00302420
003023c5  8d45f0               LEA EAX,[EBP + -0x10]
003023c8  50                   PUSH EAX
003023c9  56                   PUSH ESI
003023ca  ff750c               PUSH dword ptr [EBP + 0xc]
003023cd  e8c2dcefff           CALL 0x00200094
003023d2  83c40c               ADD ESP,0xc
003023d5  8bf8                 MOV EDI,EAX
003023d7  85ff                 TEST EDI,EDI
003023d9  753a                 JNZ 0x00302415
003023db  ff75f0               PUSH dword ptr [EBP + -0x10]
003023de  ff75fc               PUSH dword ptr [EBP + -0x4]
003023e1  e848feffff           CALL 0x0030222e
003023e6  83c408               ADD ESP,0x8
003023e9  8bf8                 MOV EDI,EAX
003023eb  85ff                 TEST EDI,EDI
003023ed  ff75f0               PUSH dword ptr [EBP + -0x10]
003023f0  751b                 JNZ 0x0030240d
003023f2  43                   INC EBX
003023f3  e894dcefff           CALL 0x0020008c
003023f8  83c404               ADD ESP,0x4
003023fb  ff75fc               PUSH dword ptr [EBP + -0x4]
003023fe  e889dcefff           CALL 0x0020008c
00302403  83c404               ADD ESP,0x4
00302406  395df8               CMP dword ptr [EBP + -0x8],EBX
00302409  778a                 JA 0x00302395
0030240b  eb13                 JMP 0x00302420
0030240d  e87adcefff           CALL 0x0020008c
00302412  83c404               ADD ESP,0x4
00302415  ff75fc               PUSH dword ptr [EBP + -0x4]
00302418  e86fdcefff           CALL 0x0020008c
0030241d  83c404               ADD ESP,0x4
00302420  6a00                 PUSH 0x0
00302422  56                   PUSH ESI
00302423  e8e0dbefff           CALL 0x00200008
00302428  83c408               ADD ESP,0x8
0030242b  8bc7                 MOV EAX,EDI
0030242d  5f                   POP EDI
0030242e  5e                   POP ESI
0030242f  5b                   POP EBX
00302430  8be5                 MOV ESP,EBP
00302432  5d                   POP EBP
00302433  c3                   RET

; ==== FUNCTION sub_00302434 entry=00302434 sig=undefined sub_00302434(void)
00302434  55                   PUSH EBP
00302435  8bec                 MOV EBP,ESP
00302437  83ec0c               SUB ESP,0xc
0030243a  53                   PUSH EBX
0030243b  56                   PUSH ESI
0030243c  57                   PUSH EDI
0030243d  33db                 XOR EBX,EBX
0030243f  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00302442  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
00302445  6800010000           PUSH 0x100
0030244a  ff7510               PUSH dword ptr [EBP + 0x10]
0030244d  53                   PUSH EBX
0030244e  ff7508               PUSH dword ptr [EBP + 0x8]
00302451  e84edcefff           CALL 0x002000a4
00302456  83c410               ADD ESP,0x10
00302459  85c0                 TEST EAX,EAX
0030245b  754d                 JNZ 0x003024aa
0030245d  57                   PUSH EDI
0030245e  ff7510               PUSH dword ptr [EBP + 0x10]
00302461  ff7508               PUSH dword ptr [EBP + 0x8]
00302464  e82bdcefff           CALL 0x00200094
00302469  83c40c               ADD ESP,0xc
0030246c  85c0                 TEST EAX,EAX
0030246e  7537                 JNZ 0x003024a7
00302470  8d45f8               LEA EAX,[EBP + -0x8]
00302473  8d4dfc               LEA ECX,[EBP + -0x4]
00302476  50                   PUSH EAX
00302477  8d55f4               LEA EDX,[EBP + -0xc]
0030247a  c745f804000000       MOV dword ptr [EBP + -0x8],0x4
00302481  51                   PUSH ECX
00302482  52                   PUSH EDX
00302483  6a00                 PUSH 0x0
00302485  6818024000           PUSH 0x400218
0030248a  ff37                 PUSH dword ptr [EDI]
0030248c  e8e3dbefff           CALL 0x00200074
00302491  83c418               ADD ESP,0x18
00302494  85c0                 TEST EAX,EAX
00302496  7505                 JNZ 0x0030249d
00302498  3975fc               CMP dword ptr [EBP + -0x4],ESI
0030249b  740d                 JZ 0x003024aa
0030249d  ff37                 PUSH dword ptr [EDI]
0030249f  e8e8dbefff           CALL 0x0020008c
003024a4  83c404               ADD ESP,0x4
003024a7  43                   INC EBX
003024a8  eb9b                 JMP 0x00302445
003024aa  5f                   POP EDI
003024ab  5e                   POP ESI
003024ac  5b                   POP EBX
003024ad  8be5                 MOV ESP,EBP
003024af  5d                   POP EBP
003024b0  c3                   RET

; ==== FUNCTION sub_003024b1 entry=003024b1 sig=undefined sub_003024b1(void)
003024b1  55                   PUSH EBP
003024b2  8bec                 MOV EBP,ESP
003024b4  81ec98020000         SUB ESP,0x298
003024ba  833d1c01400000       CMP dword ptr [0x0040011c],0x0
003024c1  53                   PUSH EBX
003024c2  56                   PUSH ESI
003024c3  57                   PUSH EDI
003024c4  741b                 JZ 0x003024e1
003024c6  ff7508               PUSH dword ptr [EBP + 0x8]
003024c9  a11c014000           MOV EAX,[0x0040011c]
003024ce  50                   PUSH EAX
003024cf  6802000080           PUSH 0x80000002
003024d4  e8bbdbefff           CALL 0x00200094
003024d9  83c40c               ADD ESP,0xc
003024dc  e96d040000           JMP 0x0030294e
003024e1  33c9                 XOR ECX,ECX
003024e3  390d24014000         CMP dword ptr [0x00400124],ECX
003024e9  7417                 JZ 0x00302502
003024eb  83f90a               CMP ECX,0xa
003024ee  7d12                 JGE 0x00302502
003024f0  33c0                 XOR EAX,EAX
003024f2  cd20                 INT 0x20
003024f4  ddw 10161h
003024f8  41                   INC ECX
003024f9  833d2401400000       CMP dword ptr [0x00400124],0x0
00302500  75e9                 JNZ 0x003024eb
00302502  833d2401400000       CMP dword ptr [0x00400124],0x0
00302509  740a                 JZ 0x00302515
0030250b  b8f3030000           MOV EAX,0x3f3
00302510  e939040000           JMP 0x0030294e
00302515  833d2801400000       CMP dword ptr [0x00400128],0x0
0030251c  750a                 JNZ 0x00302528
0030251e  b8f3030000           MOV EAX,0x3f3
00302523  e926040000           JMP 0x0030294e
00302528  8d45e8               LEA EAX,[EBP + -0x18]
0030252b  50                   PUSH EAX
0030252c  6874024000           PUSH 0x400274
00302531  6802000080           PUSH 0x80000002
00302536  e859dbefff           CALL 0x00200094
0030253b  83c40c               ADD ESP,0xc
0030253e  8945fc               MOV dword ptr [EBP + -0x4],EAX
00302541  85c0                 TEST EAX,EAX
00302543  0f8502040000         JNZ 0x0030294b
00302549  8b3528014000         MOV ESI,dword ptr [0x00400128]
0030254f  bff3030000           MOV EDI,0x3f3
00302554  85f6                 TEST ESI,ESI
00302556  7429                 JZ 0x00302581
00302558  8d45f8               LEA EAX,[EBP + -0x8]
0030255b  8d8d6cfeffff         LEA ECX,[EBP + 0xfffffe6c]
00302561  50                   PUSH EAX
00302562  51                   PUSH ECX
00302563  ff7604               PUSH dword ptr [ESI + 0x4]
00302566  ff75e8               PUSH dword ptr [EBP + -0x18]
00302569  e8c6feffff           CALL 0x00302434
0030256e  83c410               ADD ESP,0x10
00302571  8bf8                 MOV EDI,EAX
00302573  81fff3030000         CMP EDI,0x3f3
00302579  7506                 JNZ 0x00302581
0030257b  8b36                 MOV ESI,dword ptr [ESI]
0030257d  85f6                 TEST ESI,ESI
0030257f  75d7                 JNZ 0x00302558
00302581  85ff                 TEST EDI,EDI
00302583  7412                 JZ 0x00302597
00302585  ff75e8               PUSH dword ptr [EBP + -0x18]
00302588  e8ffdaefff           CALL 0x0020008c
0030258d  83c404               ADD ESP,0x4
00302590  8bc7                 MOV EAX,EDI
00302592  e9b7030000           JMP 0x0030294e
00302597  f6052801400000       TEST byte ptr [0x00400128],0x0
0030259e  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
003025a1  53                   PUSH EBX
003025a2  6800014000           PUSH 0x400100
003025a7  ff75f8               PUSH dword ptr [EBP + -0x8]
003025aa  e8e5daefff           CALL 0x00200094
003025af  83c40c               ADD ESP,0xc
003025b2  8945fc               MOV dword ptr [EBP + -0x4],EAX
003025b5  85c0                 TEST EAX,EAX
003025b7  0f844e010000         JZ 0x0030270b
003025bd  8b36                 MOV ESI,dword ptr [ESI]
003025bf  85f6                 TEST ESI,ESI
003025c1  0f8444010000         JZ 0x0030270b
003025c7  8d45ec               LEA EAX,[EBP + -0x14]
003025ca  8d8d6cfeffff         LEA ECX,[EBP + 0xfffffe6c]
003025d0  50                   PUSH EAX
003025d1  51                   PUSH ECX
003025d2  ff7604               PUSH dword ptr [ESI + 0x4]
003025d5  ff75e8               PUSH dword ptr [EBP + -0x18]
003025d8  e857feffff           CALL 0x00302434
003025dd  83c410               ADD ESP,0x10
003025e0  85c0                 TEST EAX,EAX
003025e2  7518                 JNZ 0x003025fc
003025e4  8d45f0               LEA EAX,[EBP + -0x10]
003025e7  50                   PUSH EAX
003025e8  6800014000           PUSH 0x400100
003025ed  ff75ec               PUSH dword ptr [EBP + -0x14]
003025f0  e89fdaefff           CALL 0x00200094
003025f5  83c40c               ADD ESP,0xc
003025f8  85c0                 TEST EAX,EAX
003025fa  7406                 JZ 0x00302602
003025fc  8b36                 MOV ESI,dword ptr [ESI]
003025fe  85f6                 TEST ESI,ESI
00302600  75c5                 JNZ 0x003025c7
00302602  85f6                 TEST ESI,ESI
00302604  0f8401010000         JZ 0x0030270b
0030260a  53                   PUSH EBX
0030260b  6800014000           PUSH 0x400100
00302610  ff75f8               PUSH dword ptr [EBP + -0x8]
00302613  e884daefff           CALL 0x0020009c
00302618  83c40c               ADD ESP,0xc
0030261b  85c0                 TEST EAX,EAX
0030261d  ff75f0               PUSH dword ptr [EBP + -0x10]
00302620  0f85d2000000         JNZ 0x003026f8
00302626  ff33                 PUSH dword ptr [EBX]
00302628  e801fcffff           CALL 0x0030222e
0030262d  83c408               ADD ESP,0x8
00302630  8945fc               MOV dword ptr [EBP + -0x4],EAX
00302633  ff75f0               PUSH dword ptr [EBP + -0x10]
00302636  e851daefff           CALL 0x0020008c
0030263b  83c404               ADD ESP,0x4
0030263e  837dfc00             CMP dword ptr [EBP + -0x4],0x0
00302642  0f8598000000         JNZ 0x003026e0
00302648  8d45f0               LEA EAX,[EBP + -0x10]
0030264b  beb0004000           MOV ESI,0x4000b0
00302650  50                   PUSH EAX
00302651  56                   PUSH ESI
00302652  ff75ec               PUSH dword ptr [EBP + -0x14]
00302655  e83adaefff           CALL 0x00200094
0030265a  83c40c               ADD ESP,0xc
0030265d  85c0                 TEST EAX,EAX
0030265f  0f859b000000         JNZ 0x00302700
00302665  8d45e4               LEA EAX,[EBP + -0x1c]
00302668  50                   PUSH EAX
00302669  56                   PUSH ESI
0030266a  ff75f8               PUSH dword ptr [EBP + -0x8]
0030266d  e82adaefff           CALL 0x0020009c
00302672  83c40c               ADD ESP,0xc
00302675  85c0                 TEST EAX,EAX
00302677  ff75f0               PUSH dword ptr [EBP + -0x10]
0030267a  757c                 JNZ 0x003026f8
0030267c  ff75e4               PUSH dword ptr [EBP + -0x1c]
0030267f  e8aafbffff           CALL 0x0030222e
00302684  83c408               ADD ESP,0x8
00302687  8945fc               MOV dword ptr [EBP + -0x4],EAX
0030268a  ff75e4               PUSH dword ptr [EBP + -0x1c]
0030268d  e8fad9efff           CALL 0x0020008c
00302692  83c404               ADD ESP,0x4
00302695  ff75f0               PUSH dword ptr [EBP + -0x10]
00302698  e8efd9efff           CALL 0x0020008c
0030269d  83c404               ADD ESP,0x4
003026a0  837dfc00             CMP dword ptr [EBP + -0x4],0x0
003026a4  7528                 JNZ 0x003026ce
003026a6  6860024000           PUSH 0x400260
003026ab  ff75ec               PUSH dword ptr [EBP + -0x14]
003026ae  ff75f8               PUSH dword ptr [EBP + -0x8]
003026b1  e8fdfaffff           CALL 0x003021b3
003026b6  83c40c               ADD ESP,0xc
003026b9  6850024000           PUSH 0x400250
003026be  ff75ec               PUSH dword ptr [EBP + -0x14]
003026c1  ff75f8               PUSH dword ptr [EBP + -0x8]
003026c4  e8eafaffff           CALL 0x003021b3
003026c9  83c40c               ADD ESP,0xc
003026cc  eb32                 JMP 0x00302700
003026ce  68b0004000           PUSH 0x4000b0
003026d3  ff75f8               PUSH dword ptr [EBP + -0x8]
003026d6  e8e9d9efff           CALL 0x002000c4
003026db  83c408               ADD ESP,0x8
003026de  eb20                 JMP 0x00302700
003026e0  6800014000           PUSH 0x400100
003026e5  ff75f8               PUSH dword ptr [EBP + -0x8]
003026e8  e8d7d9efff           CALL 0x002000c4
003026ed  83c408               ADD ESP,0x8
003026f0  c70300000000         MOV dword ptr [EBX],0x0
003026f6  eb08                 JMP 0x00302700
003026f8  e88fd9efff           CALL 0x0020008c
003026fd  83c404               ADD ESP,0x4
00302700  ff75ec               PUSH dword ptr [EBP + -0x14]
00302703  e884d9efff           CALL 0x0020008c
00302708  83c404               ADD ESP,0x4
0030270b  833b00               CMP dword ptr [EBX],0x0
0030270e  0f8421020000         JZ 0x00302935
00302714  8dbd6cfeffff         LEA EDI,[EBP + 0xfffffe6c]
0030271a  b9ffffffff           MOV ECX,0xffffffff
0030271f  2bc0                 SUB EAX,EAX
00302721  6800020000           PUSH 0x200
00302726  f2ae                 SCASB.REPNE ES:EDI
00302728  f7d1                 NOT ECX
0030272a  83c138               ADD ECX,0x38
0030272d  51                   PUSH ECX
0030272e  894df4               MOV dword ptr [EBP + -0xc],ECX
00302731  e8cad8efff           CALL 0x00200000
00302736  83c408               ADD ESP,0x8
00302739  a318014000           MOV [0x00400118],EAX
0030273e  85c0                 TEST EAX,EAX
00302740  0f84d7000000         JZ 0x0030281d
00302746  bf70004000           MOV EDI,0x400070
0030274b  b9ffffffff           MOV ECX,0xffffffff
00302750  2bc0                 SUB EAX,EAX
00302752  f2ae                 SCASB.REPNE ES:EDI
00302754  f7d1                 NOT ECX
00302756  2bf9                 SUB EDI,ECX
00302758  8bc1                 MOV EAX,ECX
0030275a  c1e902               SHR ECX,0x2
0030275d  8bf7                 MOV ESI,EDI
0030275f  8b3d18014000         MOV EDI,dword ptr [0x00400118]
00302765  f3a5                 MOVSD.REP ES:EDI,ESI
00302767  8bc8                 MOV ECX,EAX
00302769  83e103               AND ECX,0x3
0030276c  f3a4                 MOVSB.REP ES:EDI,ESI
0030276e  8dbd6cfeffff         LEA EDI,[EBP + 0xfffffe6c]
00302774  b9ffffffff           MOV ECX,0xffffffff
00302779  2bc0                 SUB EAX,EAX
0030277b  f2ae                 SCASB.REPNE ES:EDI
0030277d  f7d1                 NOT ECX
0030277f  2bf9                 SUB EDI,ECX
00302781  8bd1                 MOV EDX,ECX
00302783  c1e902               SHR ECX,0x2
00302786  8bf7                 MOV ESI,EDI
00302788  8b3d18014000         MOV EDI,dword ptr [0x00400118]
0030278e  83c739               ADD EDI,0x39
00302791  f3a5                 MOVSD.REP ES:EDI,ESI
00302793  8bca                 MOV ECX,EDX
00302795  6800020000           PUSH 0x200
0030279a  83e103               AND ECX,0x3
0030279d  f3a4                 MOVSB.REP ES:EDI,ESI
0030279f  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
003027a2  83c019               ADD EAX,0x19
003027a5  50                   PUSH EAX
003027a6  e855d8efff           CALL 0x00200000
003027ab  83c408               ADD ESP,0x8
003027ae  a31c014000           MOV [0x0040011c],EAX
003027b3  85c0                 TEST EAX,EAX
003027b5  7466                 JZ 0x0030281d
003027b7  8b3d18014000         MOV EDI,dword ptr [0x00400118]
003027bd  b9ffffffff           MOV ECX,0xffffffff
003027c2  2bc0                 SUB EAX,EAX
003027c4  f2ae                 SCASB.REPNE ES:EDI
003027c6  f7d1                 NOT ECX
003027c8  2bf9                 SUB EDI,ECX
003027ca  8bc1                 MOV EAX,ECX
003027cc  c1e902               SHR ECX,0x2
003027cf  8bf7                 MOV ESI,EDI
003027d1  8b3d1c014000         MOV EDI,dword ptr [0x0040011c]
003027d7  f3a5                 MOVSD.REP ES:EDI,ESI
003027d9  8bc8                 MOV ECX,EAX
003027db  83e103               AND ECX,0x3
003027de  f3a4                 MOVSB.REP ES:EDI,ESI
003027e0  8b151c014000         MOV EDX,dword ptr [0x0040011c]
003027e6  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
003027e9  bf00014000           MOV EDI,0x400100
003027ee  2bc0                 SUB EAX,EAX
003027f0  c6040a5c             MOV byte ptr [EDX + ECX*0x1],0x5c
003027f4  b9ffffffff           MOV ECX,0xffffffff
003027f9  f2ae                 SCASB.REPNE ES:EDI
003027fb  a11c014000           MOV EAX,[0x0040011c]
00302800  8b55f4               MOV EDX,dword ptr [EBP + -0xc]
00302803  f7d1                 NOT ECX
00302805  2bf9                 SUB EDI,ECX
00302807  894ddc               MOV dword ptr [EBP + -0x24],ECX
0030280a  c1e902               SHR ECX,0x2
0030280d  8bf7                 MOV ESI,EDI
0030280f  8d7c1001             LEA EDI,[EAX + EDX*0x1 + 0x1]
00302813  f3a5                 MOVSD.REP ES:EDI,ESI
00302815  8b4ddc               MOV ECX,dword ptr [EBP + -0x24]
00302818  83e103               AND ECX,0x3
0030281b  f3a4                 MOVSB.REP ES:EDI,ESI
0030281d  33f6                 XOR ESI,ESI
0030281f  46                   INC ESI
00302820  8d8568fdffff         LEA EAX,[EBP + 0xfffffd68]
00302826  56                   PUSH ESI
00302827  68dc014000           PUSH 0x4001dc
0030282c  50                   PUSH EAX
0030282d  e84ad8efff           CALL 0x0020007c
00302832  83c40c               ADD ESP,0xc
00302835  8d45f4               LEA EAX,[EBP + -0xc]
00302838  8d8d6cffffff         LEA ECX,[EBP + 0xffffff6c]
0030283e  8d55e0               LEA EDX,[EBP + -0x20]
00302841  c745f470000000       MOV dword ptr [EBP + -0xc],0x70
00302848  50                   PUSH EAX
00302849  51                   PUSH ECX
0030284a  52                   PUSH EDX
0030284b  8d8568fdffff         LEA EAX,[EBP + 0xfffffd68]
00302851  6a00                 PUSH 0x0
00302853  50                   PUSH EAX
00302854  ff33                 PUSH dword ptr [EBX]
00302856  e819d8efff           CALL 0x00200074
0030285b  83c418               ADD ESP,0x18
0030285e  85c0                 TEST EAX,EAX
00302860  0f85c6000000         JNZ 0x0030292c
00302866  f6856fffffff10       TEST byte ptr [EBP + 0xffffff6f],0x10
0030286d  0f84b9000000         JZ 0x0030292c
00302873  f68574ffffff08       TEST byte ptr [EBP + 0xffffff74],0x8
0030287a  0f8485000000         JZ 0x00302905
00302880  8d8568fdffff         LEA EAX,[EBP + 0xfffffd68]
00302886  50                   PUSH EAX
00302887  ff33                 PUSH dword ptr [EBX]
00302889  e82ed8efff           CALL 0x002000bc
0030288e  83c408               ADD ESP,0x8
00302891  8d8d68fdffff         LEA ECX,[EBP + 0xfffffd68]
00302897  56                   PUSH ESI
00302898  68f4014000           PUSH 0x4001f4
0030289d  51                   PUSH ECX
0030289e  e8d9d7efff           CALL 0x0020007c
003028a3  83c40c               ADD ESP,0xc
003028a6  8d8568fdffff         LEA EAX,[EBP + 0xfffffd68]
003028ac  50                   PUSH EAX
003028ad  ff33                 PUSH dword ptr [EBX]
003028af  e808d8efff           CALL 0x002000bc
003028b4  83c408               ADD ESP,0x8
003028b7  8d8d68fdffff         LEA ECX,[EBP + 0xfffffd68]
003028bd  56                   PUSH ESI
003028be  683c024000           PUSH 0x40023c
003028c3  51                   PUSH ECX
003028c4  e8b3d7efff           CALL 0x0020007c
003028c9  83c40c               ADD ESP,0xc
003028cc  8d8568fdffff         LEA EAX,[EBP + 0xfffffd68]
003028d2  50                   PUSH EAX
003028d3  ff33                 PUSH dword ptr [EBX]
003028d5  e8e2d7efff           CALL 0x002000bc
003028da  83c408               ADD ESP,0x8
003028dd  8d8d68fdffff         LEA ECX,[EBP + 0xfffffd68]
003028e3  56                   PUSH ESI
003028e4  6820024000           PUSH 0x400220
003028e9  51                   PUSH ECX
003028ea  e88dd7efff           CALL 0x0020007c
003028ef  83c40c               ADD ESP,0xc
003028f2  8d8568fdffff         LEA EAX,[EBP + 0xfffffd68]
003028f8  50                   PUSH EAX
003028f9  ff33                 PUSH dword ptr [EBX]
003028fb  e8bcd7efff           CALL 0x002000bc
00302900  83c408               ADD ESP,0x8
00302903  eb27                 JMP 0x0030292c
00302905  8d8d6cffffff         LEA ECX,[EBP + 0xffffff6c]
0030290b  8d8568fdffff         LEA EAX,[EBP + 0xfffffd68]
00302911  ff75f4               PUSH dword ptr [EBP + -0xc]
00302914  51                   PUSH ECX
00302915  ff75e0               PUSH dword ptr [EBP + -0x20]
00302918  6a00                 PUSH 0x0
0030291a  808d74ffffff08       OR byte ptr [EBP + 0xffffff74],0x8
00302921  50                   PUSH EAX
00302922  ff33                 PUSH dword ptr [EBX]
00302924  e85bd7efff           CALL 0x00200084
00302929  83c418               ADD ESP,0x18
0030292c  83fe10               CMP ESI,0x10
0030292f  0f8ceafeffff         JL 0x0030281f
00302935  ff75f8               PUSH dword ptr [EBP + -0x8]
00302938  e84fd7efff           CALL 0x0020008c
0030293d  83c404               ADD ESP,0x4
00302940  ff75e8               PUSH dword ptr [EBP + -0x18]
00302943  e844d7efff           CALL 0x0020008c
00302948  83c404               ADD ESP,0x4
0030294b  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0030294e  5f                   POP EDI
0030294f  5e                   POP ESI
00302950  5b                   POP EBX
00302951  8be5                 MOV ESP,EBP
00302953  5d                   POP EBP
00302954  c3                   RET

; ==== FUNCTION relocation_candidate_00302955 entry=00302955 sig=undefined relocation_candidate_00302955(void)
00302955  55                   PUSH EBP
00302956  8bec                 MOV EBP,ESP
00302958  83ec18               SUB ESP,0x18
0030295b  c745e818000000       MOV dword ptr [EBP + -0x18],0x18
00302962  c745ec02000000       MOV dword ptr [EBP + -0x14],0x2
00302969  53                   PUSH EBX
0030296a  56                   PUSH ESI
0030296b  57                   PUSH EDI
0030296c  be0f000000           MOV ESI,0xf
00302971  bf28101000           MOV EDI,0x101028
00302976  8b07                 MOV EAX,dword ptr [EDI]
00302978  a900000080           TEST EAX,0x80000000
0030297d  7436                 JZ 0x003029b5
0030297f  a880                 TEST AL,0x80
00302981  7429                 JZ 0x003029ac
00302983  8b4f08               MOV ECX,dword ptr [EDI + 0x8]
00302986  8b01                 MOV EAX,dword ptr [ECX]
00302988  83c104               ADD ECX,0x4
0030298b  8945f0               MOV dword ptr [EBP + -0x10],EAX
0030298e  8b5120               MOV EDX,dword ptr [ECX + 0x20]
00302991  8955f4               MOV dword ptr [EBP + -0xc],EDX
00302994  8b5104               MOV EDX,dword ptr [ECX + 0x4]
00302997  8b01                 MOV EAX,dword ptr [ECX]
00302999  8d4de8               LEA ECX,[EBP + -0x18]
0030299c  51                   PUSH ECX
0030299d  8945f8               MOV dword ptr [EBP + -0x8],EAX
003029a0  56                   PUSH ESI
003029a1  8b470c               MOV EAX,dword ptr [EDI + 0xc]
003029a4  8955fc               MOV dword ptr [EBP + -0x4],EDX
003029a7  ff5008               CALL dword ptr [EAX + 0x8]
003029aa  eb09                 JMP 0x003029b5
003029ac  6a00                 PUSH 0x0
003029ae  8b470c               MOV EAX,dword ptr [EDI + 0xc]
003029b1  56                   PUSH ESI
003029b2  ff500c               CALL dword ptr [EAX + 0xc]
003029b5  f6470340             TEST byte ptr [EDI + 0x3],0x40
003029b9  740b                 JZ 0x003029c6
003029bb  6a01                 PUSH 0x1
003029bd  57                   PUSH EDI
003029be  e8dce7ffff           CALL 0x0030119f
003029c3  83c408               ADD ESP,0x8
003029c6  83ef18               SUB EDI,0x18
003029c9  4e                   DEC ESI
003029ca  81ffc00e1000         CMP EDI,0x100ec0
003029d0  73a4                 JNC 0x00302976
003029d2  e83be8ffff           CALL 0x00301212
003029d7  833d2801400000       CMP dword ptr [0x00400128],0x0
003029de  7457                 JZ 0x00302a37
003029e0  33ff                 XOR EDI,EDI
003029e2  8b3528014000         MOV ESI,dword ptr [0x00400128]
003029e8  8b06                 MOV EAX,dword ptr [ESI]
003029ea  a328014000           MOV [0x00400128],EAX
003029ef  8b460c               MOV EAX,dword ptr [ESI + 0xc]
003029f2  83f8ff               CMP EAX,-0x1
003029f5  7438                 JZ 0x00302a2f
003029f7  85c0                 TEST EAX,EAX
003029f9  7409                 JZ 0x00302a04
003029fb  50                   PUSH EAX
003029fc  e8cbd6efff           CALL 0x002000cc
00302a01  83c404               ADD ESP,0x4
00302a04  8d5e08               LEA EBX,[ESI + 0x8]
00302a07  853d28014000         TEST dword ptr [0x00400128],EDI
00302a0d  393b                 CMP dword ptr [EBX],EDI
00302a0f  7414                 JZ 0x00302a25
00302a11  8b03                 MOV EAX,dword ptr [EBX]
00302a13  57                   PUSH EDI
00302a14  50                   PUSH EAX
00302a15  8b08                 MOV ECX,dword ptr [EAX]
00302a17  890b                 MOV dword ptr [EBX],ECX
00302a19  e8ead5efff           CALL 0x00200008
00302a1e  83c408               ADD ESP,0x8
00302a21  393b                 CMP dword ptr [EBX],EDI
00302a23  75ec                 JNZ 0x00302a11
00302a25  57                   PUSH EDI
00302a26  56                   PUSH ESI
00302a27  e8dcd5efff           CALL 0x00200008
00302a2c  83c408               ADD ESP,0x8
00302a2f  393d28014000         CMP dword ptr [0x00400128],EDI
00302a35  75ab                 JNZ 0x003029e2
00302a37  33f6                 XOR ESI,ESI
00302a39  393520014000         CMP dword ptr [0x00400120],ESI
00302a3f  7415                 JZ 0x00302a56
00302a41  56                   PUSH ESI
00302a42  a120014000           MOV EAX,[0x00400120]
00302a47  50                   PUSH EAX
00302a48  e8bbd5efff           CALL 0x00200008
00302a4d  83c408               ADD ESP,0x8
00302a50  893520014000         MOV dword ptr [0x00400120],ESI
00302a56  33f6                 XOR ESI,ESI
00302a58  39351c014000         CMP dword ptr [0x0040011c],ESI
00302a5e  7415                 JZ 0x00302a75
00302a60  56                   PUSH ESI
00302a61  a11c014000           MOV EAX,[0x0040011c]
00302a66  50                   PUSH EAX
00302a67  e89cd5efff           CALL 0x00200008
00302a6c  83c408               ADD ESP,0x8
00302a6f  89351c014000         MOV dword ptr [0x0040011c],ESI
00302a75  33f6                 XOR ESI,ESI
00302a77  393518014000         CMP dword ptr [0x00400118],ESI
00302a7d  7415                 JZ 0x00302a94
00302a7f  56                   PUSH ESI
00302a80  a118014000           MOV EAX,[0x00400118]
00302a85  50                   PUSH EAX
00302a86  e87dd5efff           CALL 0x00200008
00302a8b  83c408               ADD ESP,0x8
00302a8e  893518014000         MOV dword ptr [0x00400118],ESI
00302a94  5f                   POP EDI
00302a95  5e                   POP ESI
00302a96  5b                   POP EBX
00302a97  8be5                 MOV ESP,EBP
00302a99  5d                   POP EBP
00302a9a  c3                   RET

; ==== FUNCTION sub_00302a9b entry=00302a9b sig=undefined sub_00302a9b(void)
00302a9b  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00302a9f  53                   PUSH EBX
00302aa0  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00302aa4  803800               CMP byte ptr [EAX],0x0
00302aa7  742d                 JZ 0x00302ad6
00302aa9  8a19                 MOV BL,byte ptr [ECX]
00302aab  84db                 TEST BL,BL
00302aad  7427                 JZ 0x00302ad6
00302aaf  8a10                 MOV DL,byte ptr [EAX]
00302ab1  80fa41               CMP DL,0x41
00302ab4  7c08                 JL 0x00302abe
00302ab6  80fa5a               CMP DL,0x5a
00302ab9  7f03                 JG 0x00302abe
00302abb  80c220               ADD DL,0x20
00302abe  80fb41               CMP BL,0x41
00302ac1  7c08                 JL 0x00302acb
00302ac3  80fb5a               CMP BL,0x5a
00302ac6  7f03                 JG 0x00302acb
00302ac8  80c320               ADD BL,0x20
00302acb  3ada                 CMP BL,DL
00302acd  7516                 JNZ 0x00302ae5
00302acf  40                   INC EAX
00302ad0  41                   INC ECX
00302ad1  803800               CMP byte ptr [EAX],0x0
00302ad4  75d3                 JNZ 0x00302aa9
00302ad6  803800               CMP byte ptr [EAX],0x0
00302ad9  750a                 JNZ 0x00302ae5
00302adb  b801000000           MOV EAX,0x1
00302ae0  803900               CMP byte ptr [ECX],0x0
00302ae3  7402                 JZ 0x00302ae7
00302ae5  33c0                 XOR EAX,EAX
00302ae7  5b                   POP EBX
00302ae8  c3                   RET

; ==== FUNCTION FUN_00302ae9 entry=00302ae9 sig=undefined FUN_00302ae9(void)
00302ae9  55                   PUSH EBP
00302aea  8bec                 MOV EBP,ESP
00302aec  83ec08               SUB ESP,0x8
00302aef  56                   PUSH ESI
00302af0  8d45fc               LEA EAX,[EBP + -0x4]
00302af3  33f6                 XOR ESI,ESI
00302af5  50                   PUSH EAX
00302af6  56                   PUSH ESI
00302af7  8975fc               MOV dword ptr [EBP + -0x4],ESI
00302afa  56                   PUSH ESI
00302afb  56                   PUSH ESI
00302afc  ff7514               PUSH dword ptr [EBP + 0x14]
00302aff  ff750c               PUSH dword ptr [EBP + 0xc]
00302b02  e86dd5efff           CALL 0x00200074
00302b07  83c418               ADD ESP,0x18
00302b0a  85c0                 TEST EAX,EAX
00302b0c  754a                 JNZ 0x00302b58
00302b0e  6800020000           PUSH 0x200
00302b13  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00302b16  03451c               ADD EAX,dword ptr [EBP + 0x1c]
00302b19  50                   PUSH EAX
00302b1a  e8e1d4efff           CALL 0x00200000
00302b1f  83c408               ADD ESP,0x8
00302b22  8bf0                 MOV ESI,EAX
00302b24  85f6                 TEST ESI,ESI
00302b26  7466                 JZ 0x00302b8e
00302b28  8d45fc               LEA EAX,[EBP + -0x4]
00302b2b  8d4df8               LEA ECX,[EBP + -0x8]
00302b2e  50                   PUSH EAX
00302b2f  56                   PUSH ESI
00302b30  51                   PUSH ECX
00302b31  6a00                 PUSH 0x0
00302b33  ff7514               PUSH dword ptr [EBP + 0x14]
00302b36  ff750c               PUSH dword ptr [EBP + 0xc]
00302b39  e836d5efff           CALL 0x00200074
00302b3e  83c418               ADD ESP,0x18
00302b41  85c0                 TEST EAX,EAX
00302b43  7506                 JNZ 0x00302b4b
00302b45  837df801             CMP dword ptr [EBP + -0x8],0x1
00302b49  740d                 JZ 0x00302b58
00302b4b  6a00                 PUSH 0x0
00302b4d  56                   PUSH ESI
00302b4e  33f6                 XOR ESI,ESI
00302b50  e8b3d4efff           CALL 0x00200008
00302b55  83c408               ADD ESP,0x8
00302b58  85f6                 TEST ESI,ESI
00302b5a  7432                 JZ 0x00302b8e
00302b5c  ff751c               PUSH dword ptr [EBP + 0x1c]
00302b5f  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00302b62  ff7518               PUSH dword ptr [EBP + 0x18]
00302b65  c64430ff5c           MOV byte ptr [EAX + ESI*0x1 + -0x1],0x5c
00302b6a  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00302b6d  03c6                 ADD EAX,ESI
00302b6f  50                   PUSH EAX
00302b70  e85fd5efff           CALL 0x002000d4
00302b75  83c40c               ADD ESP,0xc
00302b78  56                   PUSH ESI
00302b79  e8a0d4ffff           CALL 0x0030001e
00302b7e  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00302b81  6a00                 PUSH 0x0
00302b83  56                   PUSH ESI
00302b84  8901                 MOV dword ptr [ECX],EAX
00302b86  e87dd4efff           CALL 0x00200008
00302b8b  83c408               ADD ESP,0x8
00302b8e  5e                   POP ESI
00302b8f  8be5                 MOV ESP,EBP
00302b91  5d                   POP EBP
00302b92  c3                   RET

; ==== FUNCTION FUN_00302b93 entry=00302b93 sig=undefined FUN_00302b93(void)
00302b93  55                   PUSH EBP
00302b94  8bec                 MOV EBP,ESP
00302b96  81ec10010000         SUB ESP,0x110
00302b9c  53                   PUSH EBX
00302b9d  56                   PUSH ESI
00302b9e  57                   PUSH EDI
00302b9f  33db                 XOR EBX,EBX
00302ba1  bf00010000           MOV EDI,0x100
00302ba6  53                   PUSH EBX
00302ba7  8d45fc               LEA EAX,[EBP + -0x4]
00302baa  8d8df0feffff         LEA ECX,[EBP + 0xfffffef0]
00302bb0  50                   PUSH EAX
00302bb1  897dfc               MOV dword ptr [EBP + -0x4],EDI
00302bb4  51                   PUSH ECX
00302bb5  889df0feffff         MOV byte ptr [EBP + 0xfffffef0],BL
00302bbb  6a01                 PUSH 0x1
00302bbd  6854034000           PUSH 0x400354
00302bc2  53                   PUSH EBX
00302bc3  ff7508               PUSH dword ptr [EBP + 0x8]
00302bc6  e811d5efff           CALL 0x002000dc
00302bcb  83c41c               ADD ESP,0x1c
00302bce  85c0                 TEST EAX,EAX
00302bd0  0f858e010000         JNZ 0x00302d64
00302bd6  8d45f8               LEA EAX,[EBP + -0x8]
00302bd9  50                   PUSH EAX
00302bda  682c034000           PUSH 0x40032c
00302bdf  6802000080           PUSH 0x80000002
00302be4  e8abd4efff           CALL 0x00200094
00302be9  83c40c               ADD ESP,0xc
00302bec  85c0                 TEST EAX,EAX
00302bee  0f8570010000         JNZ 0x00302d64
00302bf4  8d45f4               LEA EAX,[EBP + -0xc]
00302bf7  8d8df0feffff         LEA ECX,[EBP + 0xfffffef0]
00302bfd  50                   PUSH EAX
00302bfe  51                   PUSH ECX
00302bff  ff75f8               PUSH dword ptr [EBP + -0x8]
00302c02  e88dd4efff           CALL 0x00200094
00302c07  83c40c               ADD ESP,0xc
00302c0a  85c0                 TEST EAX,EAX
00302c0c  0f8552010000         JNZ 0x00302d64
00302c12  8d45fc               LEA EAX,[EBP + -0x4]
00302c15  8d8df0feffff         LEA ECX,[EBP + 0xfffffef0]
00302c1b  50                   PUSH EAX
00302c1c  8d55f0               LEA EDX,[EBP + -0x10]
00302c1f  51                   PUSH ECX
00302c20  897dfc               MOV dword ptr [EBP + -0x4],EDI
00302c23  52                   PUSH EDX
00302c24  53                   PUSH EBX
00302c25  6820034000           PUSH 0x400320
00302c2a  ff75f4               PUSH dword ptr [EBP + -0xc]
00302c2d  e842d4efff           CALL 0x00200074
00302c32  83c418               ADD ESP,0x18
00302c35  85c0                 TEST EAX,EAX
00302c37  0f8585000000         JNZ 0x00302cc2
00302c3d  837df001             CMP dword ptr [EBP + -0x10],0x1
00302c41  757f                 JNZ 0x00302cc2
00302c43  6800020000           PUSH 0x200
00302c48  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00302c4b  83c002               ADD EAX,0x2
00302c4e  50                   PUSH EAX
00302c4f  e8acd3efff           CALL 0x00200000
00302c54  83c408               ADD ESP,0x8
00302c57  8bf0                 MOV ESI,EAX
00302c59  85f6                 TEST ESI,ESI
00302c5b  7468                 JZ 0x00302cc5
00302c5d  8d8df0feffff         LEA ECX,[EBP + 0xfffffef0]
00302c63  8d5601               LEA EDX,[ESI + 0x1]
00302c66  c6065b               MOV byte ptr [ESI],0x5b
00302c69  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00302c6c  48                   DEC EAX
00302c6d  50                   PUSH EAX
00302c6e  51                   PUSH ECX
00302c6f  52                   PUSH EDX
00302c70  e85fd4efff           CALL 0x002000d4
00302c75  83c40c               ADD ESP,0xc
00302c78  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00302c7b  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
00302c81  c604315d             MOV byte ptr [ECX + ESI*0x1],0x5d
00302c85  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00302c88  885c3101             MOV byte ptr [ECX + ESI*0x1 + 0x1],BL
00302c8c  8d4df0               LEA ECX,[EBP + -0x10]
00302c8f  897dfc               MOV dword ptr [EBP + -0x4],EDI
00302c92  8d7dfc               LEA EDI,[EBP + -0x4]
00302c95  57                   PUSH EDI
00302c96  50                   PUSH EAX
00302c97  51                   PUSH ECX
00302c98  53                   PUSH EBX
00302c99  6818034000           PUSH 0x400318
00302c9e  ff75f4               PUSH dword ptr [EBP + -0xc]
00302ca1  e8ced3efff           CALL 0x00200074
00302ca6  83c418               ADD ESP,0x18
00302ca9  85c0                 TEST EAX,EAX
00302cab  7506                 JNZ 0x00302cb3
00302cad  837df001             CMP dword ptr [EBP + -0x10],0x1
00302cb1  7412                 JZ 0x00302cc5
00302cb3  6a00                 PUSH 0x0
00302cb5  56                   PUSH ESI
00302cb6  33f6                 XOR ESI,ESI
00302cb8  e84bd3efff           CALL 0x00200008
00302cbd  83c408               ADD ESP,0x8
00302cc0  eb03                 JMP 0x00302cc5
00302cc2  8b75fc               MOV ESI,dword ptr [EBP + -0x4]
00302cc5  ff75f8               PUSH dword ptr [EBP + -0x8]
00302cc8  e8bfd3efff           CALL 0x0020008c
00302ccd  83c404               ADD ESP,0x4
00302cd0  ff75f4               PUSH dword ptr [EBP + -0xc]
00302cd3  e8b4d3efff           CALL 0x0020008c
00302cd8  83c404               ADD ESP,0x4
00302cdb  85f6                 TEST ESI,ESI
00302cdd  0f8481000000         JZ 0x00302d64
00302ce3  8d45f8               LEA EAX,[EBP + -0x8]
00302ce6  50                   PUSH EAX
00302ce7  68ec024000           PUSH 0x4002ec
00302cec  6802000080           PUSH 0x80000002
00302cf1  e89ed3efff           CALL 0x00200094
00302cf6  83c40c               ADD ESP,0xc
00302cf9  85c0                 TEST EAX,EAX
00302cfb  754d                 JNZ 0x00302d4a
00302cfd  8d8df0feffff         LEA ECX,[EBP + 0xfffffef0]
00302d03  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00302d06  ff75fc               PUSH dword ptr [EBP + -0x4]
00302d09  51                   PUSH ECX
00302d0a  68e0024000           PUSH 0x4002e0
00302d0f  56                   PUSH ESI
00302d10  ff75f8               PUSH dword ptr [EBP + -0x8]
00302d13  57                   PUSH EDI
00302d14  e8d0fdffff           CALL 0x00302ae9
00302d19  83c418               ADD ESP,0x18
00302d1c  833f00               CMP dword ptr [EDI],0x0
00302d1f  751c                 JNZ 0x00302d3d
00302d21  ff75fc               PUSH dword ptr [EBP + -0x4]
00302d24  8d8df0feffff         LEA ECX,[EBP + 0xfffffef0]
00302d2a  51                   PUSH ECX
00302d2b  68d0024000           PUSH 0x4002d0
00302d30  56                   PUSH ESI
00302d31  ff75f8               PUSH dword ptr [EBP + -0x8]
00302d34  57                   PUSH EDI
00302d35  e8affdffff           CALL 0x00302ae9
00302d3a  83c418               ADD ESP,0x18
00302d3d  ff75f8               PUSH dword ptr [EBP + -0x8]
00302d40  e847d3efff           CALL 0x0020008c
00302d45  83c404               ADD ESP,0x4
00302d48  eb03                 JMP 0x00302d4d
00302d4a  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00302d4d  833f00               CMP dword ptr [EDI],0x0
00302d50  750d                 JNZ 0x00302d5f
00302d52  6a00                 PUSH 0x0
00302d54  56                   PUSH ESI
00302d55  e8aed2efff           CALL 0x00200008
00302d5a  83c408               ADD ESP,0x8
00302d5d  eb05                 JMP 0x00302d64
00302d5f  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00302d62  8930                 MOV dword ptr [EAX],ESI
00302d64  5f                   POP EDI
00302d65  5e                   POP ESI
00302d66  5b                   POP EBX
00302d67  8be5                 MOV ESP,EBP
00302d69  5d                   POP EBP
00302d6a  c3                   RET

; ==== FUNCTION FUN_00302d6b entry=00302d6b sig=undefined FUN_00302d6b(void)
00302d6b  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00302d6f  53                   PUSH EBX
00302d70  56                   PUSH ESI
00302d71  57                   PUSH EDI
00302d72  55                   PUSH EBP
00302d73  8bf1                 MOV ESI,ECX
00302d75  803900               CMP byte ptr [ECX],0x0
00302d78  747b                 JZ 0x00302df5
00302d7a  8a16                 MOV DL,byte ptr [ESI]
00302d7c  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00302d80  3a10                 CMP DL,byte ptr [EAX]
00302d82  7418                 JZ 0x00302d9c
00302d84  8ac2                 MOV AL,DL
00302d86  24df                 AND AL,0xdf
00302d88  3c41                 CMP AL,0x41
00302d8a  7263                 JC 0x00302def
00302d8c  3c5a                 CMP AL,0x5a
00302d8e  775f                 JA 0x00302def
00302d90  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00302d94  8a00                 MOV AL,byte ptr [EAX]
00302d96  32c2                 XOR AL,DL
00302d98  a8df                 TEST AL,0xdf
00302d9a  7553                 JNZ 0x00302def
00302d9c  8bc6                 MOV EAX,ESI
00302d9e  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
00302da2  803f00               CMP byte ptr [EDI],0x0
00302da5  751f                 JNZ 0x00302dc6
00302da7  8bfe                 MOV EDI,ESI
00302da9  3bcf                 CMP ECX,EDI
00302dab  744a                 JZ 0x00302df7
00302dad  4f                   DEC EDI
00302dae  8a17                 MOV DL,byte ptr [EDI]
00302db0  80fa0a               CMP DL,0xa
00302db3  7442                 JZ 0x00302df7
00302db5  80fa0d               CMP DL,0xd
00302db8  743d                 JZ 0x00302df7
00302dba  80fa20               CMP DL,0x20
00302dbd  74ea                 JZ 0x00302da9
00302dbf  80fa09               CMP DL,0x9
00302dc2  74e5                 JZ 0x00302da9
00302dc4  eb05                 JMP 0x00302dcb
00302dc6  803800               CMP byte ptr [EAX],0x0
00302dc9  742a                 JZ 0x00302df5
00302dcb  8a1f                 MOV BL,byte ptr [EDI]
00302dcd  8be8                 MOV EBP,EAX
00302dcf  40                   INC EAX
00302dd0  8bd7                 MOV EDX,EDI
00302dd2  47                   INC EDI
00302dd3  3a5d00               CMP BL,byte ptr [EBP]
00302dd6  74ca                 JZ 0x00302da2
00302dd8  8ad3                 MOV DL,BL
00302dda  80e2df               AND DL,0xdf
00302ddd  80fa41               CMP DL,0x41
00302de0  720d                 JC 0x00302def
00302de2  80fa5a               CMP DL,0x5a
00302de5  7708                 JA 0x00302def
00302de7  325d00               XOR BL,byte ptr [EBP]
00302dea  f6c3df               TEST BL,0xdf
00302ded  74b3                 JZ 0x00302da2
00302def  46                   INC ESI
00302df0  803e00               CMP byte ptr [ESI],0x0
00302df3  7585                 JNZ 0x00302d7a
00302df5  33c0                 XOR EAX,EAX
00302df7  5d                   POP EBP
00302df8  5f                   POP EDI
00302df9  5e                   POP ESI
00302dfa  5b                   POP EBX
00302dfb  c3                   RET

; ==== FUNCTION FUN_00302dfc entry=00302dfc sig=undefined FUN_00302dfc(void)
00302dfc  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00302e00  803800               CMP byte ptr [EAX],0x0
00302e03  7456                 JZ 0x00302e5b
00302e05  8a08                 MOV CL,byte ptr [EAX]
00302e07  80f90d               CMP CL,0xd
00302e0a  740b                 JZ 0x00302e17
00302e0c  80f90a               CMP CL,0xa
00302e0f  7406                 JZ 0x00302e17
00302e11  40                   INC EAX
00302e12  803800               CMP byte ptr [EAX],0x0
00302e15  75ee                 JNZ 0x00302e05
00302e17  803800               CMP byte ptr [EAX],0x0
00302e1a  743f                 JZ 0x00302e5b
00302e1c  8a08                 MOV CL,byte ptr [EAX]
00302e1e  80f920               CMP CL,0x20
00302e21  740f                 JZ 0x00302e32
00302e23  80f909               CMP CL,0x9
00302e26  740a                 JZ 0x00302e32
00302e28  80f90d               CMP CL,0xd
00302e2b  7405                 JZ 0x00302e32
00302e2d  80f90a               CMP CL,0xa
00302e30  7503                 JNZ 0x00302e35
00302e32  40                   INC EAX
00302e33  ebe7                 JMP 0x00302e1c
00302e35  8a08                 MOV CL,byte ptr [EAX]
00302e37  84c9                 TEST CL,CL
00302e39  7420                 JZ 0x00302e5b
00302e3b  80f95b               CMP CL,0x5b
00302e3e  741b                 JZ 0x00302e5b
00302e40  80f93b               CMP CL,0x3b
00302e43  7518                 JNZ 0x00302e5d
00302e45  40                   INC EAX
00302e46  8a08                 MOV CL,byte ptr [EAX]
00302e48  84c9                 TEST CL,CL
00302e4a  740a                 JZ 0x00302e56
00302e4c  80f90d               CMP CL,0xd
00302e4f  7405                 JZ 0x00302e56
00302e51  80f90a               CMP CL,0xa
00302e54  75ef                 JNZ 0x00302e45
00302e56  803800               CMP byte ptr [EAX],0x0
00302e59  75c1                 JNZ 0x00302e1c
00302e5b  33c0                 XOR EAX,EAX
00302e5d  c3                   RET

; ==== FUNCTION FUN_00302e5e entry=00302e5e sig=undefined FUN_00302e5e(void)
00302e5e  53                   PUSH EBX
00302e5f  56                   PUSH ESI
00302e60  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00302e64  57                   PUSH EDI
00302e65  55                   PUSH EBP
00302e66  46                   INC ESI
00302e67  8a06                 MOV AL,byte ptr [ESI]
00302e69  3c2c                 CMP AL,0x2c
00302e6b  7414                 JZ 0x00302e81
00302e6d  3c20                 CMP AL,0x20
00302e6f  7410                 JZ 0x00302e81
00302e71  3c09                 CMP AL,0x9
00302e73  740c                 JZ 0x00302e81
00302e75  3c0d                 CMP AL,0xd
00302e77  7408                 JZ 0x00302e81
00302e79  3c0a                 CMP AL,0xa
00302e7b  7404                 JZ 0x00302e81
00302e7d  84c0                 TEST AL,AL
00302e7f  75e5                 JNZ 0x00302e66
00302e81  8bde                 MOV EBX,ESI
00302e83  6801020000           PUSH 0x201
00302e88  2b5c2418             SUB EBX,dword ptr [ESP + 0x18]
00302e8c  8d4305               LEA EAX,[EBX + 0x5]
00302e8f  50                   PUSH EAX
00302e90  e86bd1efff           CALL 0x00200000
00302e95  83c408               ADD ESP,0x8
00302e98  8bf8                 MOV EDI,EAX
00302e9a  85ff                 TEST EDI,EDI
00302e9c  744c                 JZ 0x00302eea
00302e9e  8d6f04               LEA EBP,[EDI + 0x4]
00302ea1  53                   PUSH EBX
00302ea2  ff742418             PUSH dword ptr [ESP + 0x18]
00302ea6  55                   PUSH EBP
00302ea7  e828d2efff           CALL 0x002000d4
00302eac  83c40c               ADD ESP,0xc
00302eaf  68b0024000           PUSH 0x4002b0
00302eb4  55                   PUSH EBP
00302eb5  e8e1fbffff           CALL 0x00302a9b
00302eba  83c408               ADD ESP,0x8
00302ebd  85c0                 TEST EAX,EAX
00302ebf  751e                 JNZ 0x00302edf
00302ec1  68c0024000           PUSH 0x4002c0
00302ec6  55                   PUSH EBP
00302ec7  e8cffbffff           CALL 0x00302a9b
00302ecc  83c408               ADD ESP,0x8
00302ecf  85c0                 TEST EAX,EAX
00302ed1  750c                 JNZ 0x00302edf
00302ed3  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00302ed7  8b08                 MOV ECX,dword ptr [EAX]
00302ed9  890f                 MOV dword ptr [EDI],ECX
00302edb  8938                 MOV dword ptr [EAX],EDI
00302edd  eb0b                 JMP 0x00302eea
00302edf  6a00                 PUSH 0x0
00302ee1  57                   PUSH EDI
00302ee2  e821d1efff           CALL 0x00200008
00302ee7  83c408               ADD ESP,0x8
00302eea  8bc6                 MOV EAX,ESI
00302eec  5d                   POP EBP
00302eed  5f                   POP EDI
00302eee  5e                   POP ESI
00302eef  5b                   POP EBX
00302ef0  c3                   RET

; ==== FUNCTION FUN_00302ef1 entry=00302ef1 sig=undefined FUN_00302ef1(void)
00302ef1  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00302ef5  8a08                 MOV CL,byte ptr [EAX]
00302ef7  80f920               CMP CL,0x20
00302efa  7405                 JZ 0x00302f01
00302efc  80f909               CMP CL,0x9
00302eff  7503                 JNZ 0x00302f04
00302f01  40                   INC EAX
00302f02  ebf1                 JMP 0x00302ef5
00302f04  8a08                 MOV CL,byte ptr [EAX]
00302f06  84c9                 TEST CL,CL
00302f08  740a                 JZ 0x00302f14
00302f0a  80f90d               CMP CL,0xd
00302f0d  7405                 JZ 0x00302f14
00302f0f  80f90a               CMP CL,0xa
00302f12  7502                 JNZ 0x00302f16
00302f14  33c0                 XOR EAX,EAX
00302f16  c3                   RET

; ==== FUNCTION FUN_00302f17 entry=00302f17 sig=undefined FUN_00302f17(void)
00302f17  55                   PUSH EBP
00302f18  8bec                 MOV EBP,ESP
00302f1a  81ec18010000         SUB ESP,0x118
00302f20  53                   PUSH EBX
00302f21  8d45f0               LEA EAX,[EBP + -0x10]
00302f24  56                   PUSH ESI
00302f25  57                   PUSH EDI
00302f26  33f6                 XOR ESI,ESI
00302f28  50                   PUSH EAX
00302f29  6864034000           PUSH 0x400364
00302f2e  6802000080           PUSH 0x80000002
00302f33  e85cd1efff           CALL 0x00200094
00302f38  83c40c               ADD ESP,0xc
00302f3b  85c0                 TEST EAX,EAX
00302f3d  0f855d010000         JNZ 0x003030a0
00302f43  6800010000           PUSH 0x100
00302f48  8d85e8feffff         LEA EAX,[EBP + 0xfffffee8]
00302f4e  50                   PUSH EAX
00302f4f  8975e8               MOV dword ptr [EBP + -0x18],ESI
00302f52  56                   PUSH ESI
00302f53  ff75f0               PUSH dword ptr [EBP + -0x10]
00302f56  e849d1efff           CALL 0x002000a4
00302f5b  83c410               ADD ESP,0x10
00302f5e  85c0                 TEST EAX,EAX
00302f60  0f853a010000         JNZ 0x003030a0
00302f66  33ff                 XOR EDI,EDI
00302f68  8d45f4               LEA EAX,[EBP + -0xc]
00302f6b  8d8de8feffff         LEA ECX,[EBP + 0xfffffee8]
00302f71  50                   PUSH EAX
00302f72  51                   PUSH ECX
00302f73  ff75f0               PUSH dword ptr [EBP + -0x10]
00302f76  e819d1efff           CALL 0x00200094
00302f7b  83c40c               ADD ESP,0xc
00302f7e  8945f8               MOV dword ptr [EBP + -0x8],EAX
00302f81  3bc7                 CMP EAX,EDI
00302f83  0f85f2000000         JNZ 0x0030307b
00302f89  8d45fc               LEA EAX,[EBP + -0x4]
00302f8c  897dfc               MOV dword ptr [EBP + -0x4],EDI
00302f8f  50                   PUSH EAX
00302f90  57                   PUSH EDI
00302f91  57                   PUSH EDI
00302f92  57                   PUSH EDI
00302f93  685c034000           PUSH 0x40035c
00302f98  ff75f4               PUSH dword ptr [EBP + -0xc]
00302f9b  e8d4d0efff           CALL 0x00200074
00302fa0  83c418               ADD ESP,0x18
00302fa3  397df8               CMP dword ptr [EBP + -0x8],EDI
00302fa6  0f85cf000000         JNZ 0x0030307b
00302fac  397dfc               CMP dword ptr [EBP + -0x4],EDI
00302faf  0f86c6000000         JBE 0x0030307b
00302fb5  6800020000           PUSH 0x200
00302fba  ff75fc               PUSH dword ptr [EBP + -0x4]
00302fbd  e83ed0efff           CALL 0x00200000
00302fc2  83c408               ADD ESP,0x8
00302fc5  8bd8                 MOV EBX,EAX
00302fc7  85db                 TEST EBX,EBX
00302fc9  743b                 JZ 0x00303006
00302fcb  8d45fc               LEA EAX,[EBP + -0x4]
00302fce  8d4dec               LEA ECX,[EBP + -0x14]
00302fd1  50                   PUSH EAX
00302fd2  53                   PUSH EBX
00302fd3  51                   PUSH ECX
00302fd4  57                   PUSH EDI
00302fd5  685c034000           PUSH 0x40035c
00302fda  ff75f4               PUSH dword ptr [EBP + -0xc]
00302fdd  e892d0efff           CALL 0x00200074
00302fe2  83c418               ADD ESP,0x18
00302fe5  8945f8               MOV dword ptr [EBP + -0x8],EAX
00302fe8  3bc7                 CMP EAX,EDI
00302fea  0f8581000000         JNZ 0x00303071
00302ff0  837dec03             CMP dword ptr [EBP + -0x14],0x3
00302ff4  757b                 JNZ 0x00303071
00302ff6  f6430308             TEST byte ptr [EBX + 0x3],0x8
00302ffa  57                   PUSH EDI
00302ffb  53                   PUSH EBX
00302ffc  7575                 JNZ 0x00303073
00302ffe  e805d0efff           CALL 0x00200008
00303003  83c408               ADD ESP,0x8
00303006  8d45fc               LEA EAX,[EBP + -0x4]
00303009  897dfc               MOV dword ptr [EBP + -0x4],EDI
0030300c  50                   PUSH EAX
0030300d  57                   PUSH EDI
0030300e  57                   PUSH EDI
0030300f  57                   PUSH EDI
00303010  680c024000           PUSH 0x40020c
00303015  ff75f4               PUSH dword ptr [EBP + -0xc]
00303018  e857d0efff           CALL 0x00200074
0030301d  83c418               ADD ESP,0x18
00303020  397df8               CMP dword ptr [EBP + -0x8],EDI
00303023  7556                 JNZ 0x0030307b
00303025  397dfc               CMP dword ptr [EBP + -0x4],EDI
00303028  7651                 JBE 0x0030307b
0030302a  6800020000           PUSH 0x200
0030302f  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00303032  83c004               ADD EAX,0x4
00303035  50                   PUSH EAX
00303036  e8c5cfefff           CALL 0x00200000
0030303b  83c408               ADD ESP,0x8
0030303e  8bd8                 MOV EBX,EAX
00303040  85db                 TEST EBX,EBX
00303042  7437                 JZ 0x0030307b
00303044  8d45fc               LEA EAX,[EBP + -0x4]
00303047  8d4b04               LEA ECX,[EBX + 0x4]
0030304a  50                   PUSH EAX
0030304b  8d55ec               LEA EDX,[EBP + -0x14]
0030304e  51                   PUSH ECX
0030304f  52                   PUSH EDX
00303050  57                   PUSH EDI
00303051  680c024000           PUSH 0x40020c
00303056  ff75f4               PUSH dword ptr [EBP + -0xc]
00303059  e816d0efff           CALL 0x00200074
0030305e  83c418               ADD ESP,0x18
00303061  85c0                 TEST EAX,EAX
00303063  750c                 JNZ 0x00303071
00303065  837dec01             CMP dword ptr [EBP + -0x14],0x1
00303069  7506                 JNZ 0x00303071
0030306b  8933                 MOV dword ptr [EBX],ESI
0030306d  8bf3                 MOV ESI,EBX
0030306f  eb0a                 JMP 0x0030307b
00303071  57                   PUSH EDI
00303072  53                   PUSH EBX
00303073  e890cfefff           CALL 0x00200008
00303078  83c408               ADD ESP,0x8
0030307b  6800010000           PUSH 0x100
00303080  8d85e8feffff         LEA EAX,[EBP + 0xfffffee8]
00303086  50                   PUSH EAX
00303087  ff45e8               INC dword ptr [EBP + -0x18]
0030308a  ff75e8               PUSH dword ptr [EBP + -0x18]
0030308d  ff75f0               PUSH dword ptr [EBP + -0x10]
00303090  e80fd0efff           CALL 0x002000a4
00303095  83c410               ADD ESP,0x10
00303098  85c0                 TEST EAX,EAX
0030309a  0f84c8feffff         JZ 0x00302f68
003030a0  8bc6                 MOV EAX,ESI
003030a2  5f                   POP EDI
003030a3  5e                   POP ESI
003030a4  5b                   POP EBX
003030a5  8be5                 MOV ESP,EBP
003030a7  5d                   POP EBP
003030a8  c3                   RET

; ==== FUNCTION FUN_003030a9 entry=003030a9 sig=undefined FUN_003030a9(void)
003030a9  8b442404             MOV EAX,dword ptr [ESP + 0x4]
003030ad  56                   PUSH ESI
003030ae  85c0                 TEST EAX,EAX
003030b0  7413                 JZ 0x003030c5
003030b2  8b30                 MOV ESI,dword ptr [EAX]
003030b4  6a00                 PUSH 0x0
003030b6  50                   PUSH EAX
003030b7  e84ccfefff           CALL 0x00200008
003030bc  83c408               ADD ESP,0x8
003030bf  8bc6                 MOV EAX,ESI
003030c1  85f6                 TEST ESI,ESI
003030c3  75ed                 JNZ 0x003030b2
003030c5  5e                   POP ESI
003030c6  c3                   RET

; ==== FUNCTION FUN_003030c7 entry=003030c7 sig=undefined FUN_003030c7(void)
003030c7  8b442404             MOV EAX,dword ptr [ESP + 0x4]
003030cb  85c0                 TEST EAX,EAX
003030cd  7420                 JZ 0x003030ef
003030cf  8d4804               LEA ECX,[EAX + 0x4]
003030d2  8a11                 MOV DL,byte ptr [ECX]
003030d4  80fa61               CMP DL,0x61
003030d7  7c0a                 JL 0x003030e3
003030d9  80fa7a               CMP DL,0x7a
003030dc  7f05                 JG 0x003030e3
003030de  80ea20               SUB DL,0x20
003030e1  8811                 MOV byte ptr [ECX],DL
003030e3  41                   INC ECX
003030e4  803900               CMP byte ptr [ECX],0x0
003030e7  75e9                 JNZ 0x003030d2
003030e9  8b00                 MOV EAX,dword ptr [EAX]
003030eb  85c0                 TEST EAX,EAX
003030ed  75e0                 JNZ 0x003030cf
003030ef  c3                   RET

; ==== FUNCTION FUN_003030f0 entry=003030f0 sig=undefined FUN_003030f0(void)
003030f0  55                   PUSH EBP
003030f1  8bec                 MOV EBP,ESP
003030f3  83ec08               SUB ESP,0x8
003030f6  53                   PUSH EBX
003030f7  56                   PUSH ESI
003030f8  57                   PUSH EDI
003030f9  33f6                 XOR ESI,ESI
003030fb  ff750c               PUSH dword ptr [EBP + 0xc]
003030fe  ff7508               PUSH dword ptr [EBP + 0x8]
00303101  8975f8               MOV dword ptr [EBP + -0x8],ESI
00303104  e862fcffff           CALL 0x00302d6b
00303109  83c408               ADD ESP,0x8
0030310c  85c0                 TEST EAX,EAX
0030310e  0f8432010000         JZ 0x00303246
00303114  68b4034000           PUSH 0x4003b4
00303119  50                   PUSH EAX
0030311a  e84cfcffff           CALL 0x00302d6b
0030311f  83c408               ADD ESP,0x8
00303122  85c0                 TEST EAX,EAX
00303124  0f841c010000         JZ 0x00303246
0030312a  50                   PUSH EAX
0030312b  e8c1fdffff           CALL 0x00302ef1
00303130  83c404               ADD ESP,0x4
00303133  85c0                 TEST EAX,EAX
00303135  0f840b010000         JZ 0x00303246
0030313b  8bc8                 MOV ECX,EAX
0030313d  40                   INC EAX
0030313e  80393d               CMP byte ptr [ECX],0x3d
00303141  0f85ff000000         JNZ 0x00303246
00303147  50                   PUSH EAX
00303148  e8a4fdffff           CALL 0x00302ef1
0030314d  83c404               ADD ESP,0x4
00303150  8bf8                 MOV EDI,EAX
00303152  3bfe                 CMP EDI,ESI
00303154  0f84ec000000         JZ 0x00303246
0030315a  803f40               CMP byte ptr [EDI],0x40
0030315d  7524                 JNZ 0x00303183
0030315f  47                   INC EDI
00303160  57                   PUSH EDI
00303161  e88bfdffff           CALL 0x00302ef1
00303166  83c404               ADD ESP,0x4
00303169  85c0                 TEST EAX,EAX
0030316b  0f84d5000000         JZ 0x00303246
00303171  8d4df8               LEA ECX,[EBP + -0x8]
00303174  51                   PUSH ECX
00303175  50                   PUSH EAX
00303176  e8e3fcffff           CALL 0x00302e5e
0030317b  83c408               ADD ESP,0x8
0030317e  e9c3000000           JMP 0x00303246
00303183  85ff                 TEST EDI,EDI
00303185  0f84bb000000         JZ 0x00303246
0030318b  897dfc               MOV dword ptr [EBP + -0x4],EDI
0030318e  ff45fc               INC dword ptr [EBP + -0x4]
00303191  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00303194  8a00                 MOV AL,byte ptr [EAX]
00303196  3c2c                 CMP AL,0x2c
00303198  7414                 JZ 0x003031ae
0030319a  3c20                 CMP AL,0x20
0030319c  7410                 JZ 0x003031ae
0030319e  3c09                 CMP AL,0x9
003031a0  740c                 JZ 0x003031ae
003031a2  3c0d                 CMP AL,0xd
003031a4  7408                 JZ 0x003031ae
003031a6  3c0a                 CMP AL,0xa
003031a8  7404                 JZ 0x003031ae
003031aa  84c0                 TEST AL,AL
003031ac  75e0                 JNZ 0x0030318e
003031ae  8b5dfc               MOV EBX,dword ptr [EBP + -0x4]
003031b1  6800020000           PUSH 0x200
003031b6  2bdf                 SUB EBX,EDI
003031b8  8d4303               LEA EAX,[EBX + 0x3]
003031bb  50                   PUSH EAX
003031bc  e83fceefff           CALL 0x00200000
003031c1  83c408               ADD ESP,0x8
003031c4  8bf0                 MOV ESI,EAX
003031c6  85f6                 TEST ESI,ESI
003031c8  7452                 JZ 0x0030321c
003031ca  53                   PUSH EBX
003031cb  8d4601               LEA EAX,[ESI + 0x1]
003031ce  57                   PUSH EDI
003031cf  c6065b               MOV byte ptr [ESI],0x5b
003031d2  50                   PUSH EAX
003031d3  e8fcceefff           CALL 0x002000d4
003031d8  c6441e015d           MOV byte ptr [ESI + EBX*0x1 + 0x1],0x5d
003031dd  83c40c               ADD ESP,0xc
003031e0  c6441e0200           MOV byte ptr [ESI + EBX*0x1 + 0x2],0x0
003031e5  56                   PUSH ESI
003031e6  ff7508               PUSH dword ptr [EBP + 0x8]
003031e9  e87dfbffff           CALL 0x00302d6b
003031ee  83c408               ADD ESP,0x8
003031f1  85c0                 TEST EAX,EAX
003031f3  741c                 JZ 0x00303211
003031f5  50                   PUSH EAX
003031f6  e801fcffff           CALL 0x00302dfc
003031fb  83c404               ADD ESP,0x4
003031fe  85c0                 TEST EAX,EAX
00303200  740f                 JZ 0x00303211
00303202  8d4df8               LEA ECX,[EBP + -0x8]
00303205  51                   PUSH ECX
00303206  50                   PUSH EAX
00303207  e852fcffff           CALL 0x00302e5e
0030320c  83c408               ADD ESP,0x8
0030320f  ebe4                 JMP 0x003031f5
00303211  6a00                 PUSH 0x0
00303213  56                   PUSH ESI
00303214  e8efcdefff           CALL 0x00200008
00303219  83c408               ADD ESP,0x8
0030321c  ff75fc               PUSH dword ptr [EBP + -0x4]
0030321f  e8cdfcffff           CALL 0x00302ef1
00303224  83c404               ADD ESP,0x4
00303227  8bf8                 MOV EDI,EAX
00303229  85ff                 TEST EDI,EDI
0030322b  7419                 JZ 0x00303246
0030322d  803f2c               CMP byte ptr [EDI],0x2c
00303230  750c                 JNZ 0x0030323e
00303232  47                   INC EDI
00303233  57                   PUSH EDI
00303234  e8b8fcffff           CALL 0x00302ef1
00303239  83c404               ADD ESP,0x4
0030323c  8bf8                 MOV EDI,EAX
0030323e  85ff                 TEST EDI,EDI
00303240  0f8545ffffff         JNZ 0x0030318b
00303246  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00303249  5f                   POP EDI
0030324a  5e                   POP ESI
0030324b  5b                   POP EBX
0030324c  8be5                 MOV ESP,EBP
0030324e  5d                   POP EBP
0030324f  c3                   RET

; ==== FUNCTION FUN_00303250 entry=00303250 sig=undefined FUN_00303250(void)
00303250  55                   PUSH EBP
00303251  33d2                 XOR EDX,EDX
00303253  8bec                 MOV EBP,ESP
00303255  83ec18               SUB ESP,0x18
00303258  53                   PUSH EBX
00303259  8955f0               MOV dword ptr [EBP + -0x10],EDX
0030325c  56                   PUSH ESI
0030325d  57                   PUSH EDI
0030325e  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00303261  8d7e10               LEA EDI,[ESI + 0x10]
00303264  c7460cffffffff       MOV dword ptr [ESI + 0xc],0xffffffff
0030326b  8b0f                 MOV ECX,dword ptr [EDI]
0030326d  8bc1                 MOV EAX,ECX
0030326f  83e001               AND EAX,0x1
00303272  7417                 JZ 0x0030328b
00303274  f6c104               TEST CL,0x4
00303277  7512                 JNZ 0x0030328b
00303279  85c0                 TEST EAX,EAX
0030327b  0f843b010000         JZ 0x003033bc
00303281  837e18ff             CMP dword ptr [ESI + 0x18],-0x1
00303285  0f8531010000         JNZ 0x003033bc
0030328b  80e1fb               AND CL,0xfb
0030328e  890f                 MOV dword ptr [EDI],ECX
00303290  e882fcffff           CALL 0x00302f17
00303295  8945fc               MOV dword ptr [EBP + -0x4],EAX
00303298  85c0                 TEST EAX,EAX
0030329a  0f841c010000         JZ 0x003033bc
003032a0  8d45e8               LEA EAX,[EBP + -0x18]
003032a3  8d4df0               LEA ECX,[EBP + -0x10]
003032a6  50                   PUSH EAX
003032a7  51                   PUSH ECX
003032a8  ff7604               PUSH dword ptr [ESI + 0x4]
003032ab  e8e3f8ffff           CALL 0x00302b93
003032b0  83c40c               ADD ESP,0xc
003032b3  837df000             CMP dword ptr [EBP + -0x10],0x0
003032b7  0f84d3000000         JZ 0x00303390
003032bd  ff75e8               PUSH dword ptr [EBP + -0x18]
003032c0  ff75f0               PUSH dword ptr [EBP + -0x10]
003032c3  e828feffff           CALL 0x003030f0
003032c8  83c408               ADD ESP,0x8
003032cb  8945f8               MOV dword ptr [EBP + -0x8],EAX
003032ce  6a00                 PUSH 0x0
003032d0  ff75f0               PUSH dword ptr [EBP + -0x10]
003032d3  e830cdefff           CALL 0x00200008
003032d8  83c408               ADD ESP,0x8
003032db  6a00                 PUSH 0x0
003032dd  ff75e8               PUSH dword ptr [EBP + -0x18]
003032e0  e823cdefff           CALL 0x00200008
003032e5  83c408               ADD ESP,0x8
003032e8  837df800             CMP dword ptr [EBP + -0x8],0x0
003032ec  0f84bf000000         JZ 0x003033b1
003032f2  ff75fc               PUSH dword ptr [EBP + -0x4]
003032f5  e8cdfdffff           CALL 0x003030c7
003032fa  83c404               ADD ESP,0x4
003032fd  ff75f8               PUSH dword ptr [EBP + -0x8]
00303300  e8c2fdffff           CALL 0x003030c7
00303305  83c404               ADD ESP,0x4
00303308  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0030330b  8945f4               MOV dword ptr [EBP + -0xc],EAX
0030330e  85c0                 TEST EAX,EAX
00303310  7471                 JZ 0x00303383
00303312  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
00303315  85ff                 TEST EDI,EDI
00303317  745e                 JZ 0x00303377
00303319  8b5df4               MOV EBX,dword ptr [EBP + -0xc]
0030331c  83c304               ADD EBX,0x4
0030331f  53                   PUSH EBX
00303320  8d4704               LEA EAX,[EDI + 0x4]
00303323  50                   PUSH EAX
00303324  e872f7ffff           CALL 0x00302a9b
00303329  83c408               ADD ESP,0x8
0030332c  85c0                 TEST EAX,EAX
0030332e  7508                 JNZ 0x00303338
00303330  8b3f                 MOV EDI,dword ptr [EDI]
00303332  85ff                 TEST EDI,EDI
00303334  75e9                 JNZ 0x0030331f
00303336  eb3f                 JMP 0x00303377
00303338  83c704               ADD EDI,0x4
0030333b  57                   PUSH EDI
0030333c  e8abcdefff           CALL 0x002000ec
00303341  83c404               ADD ESP,0x4
00303344  40                   INC EAX
00303345  8945ec               MOV dword ptr [EBP + -0x14],EAX
00303348  6800020000           PUSH 0x200
0030334d  83c004               ADD EAX,0x4
00303350  50                   PUSH EAX
00303351  e8aaccefff           CALL 0x00200000
00303356  83c408               ADD ESP,0x8
00303359  8bd8                 MOV EBX,EAX
0030335b  85db                 TEST EBX,EBX
0030335d  7418                 JZ 0x00303377
0030335f  ff75ec               PUSH dword ptr [EBP + -0x14]
00303362  57                   PUSH EDI
00303363  8d4b04               LEA ECX,[EBX + 0x4]
00303366  51                   PUSH ECX
00303367  e878cdefff           CALL 0x002000e4
0030336c  83c40c               ADD ESP,0xc
0030336f  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00303372  8903                 MOV dword ptr [EBX],EAX
00303374  895e08               MOV dword ptr [ESI + 0x8],EBX
00303377  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
0030337a  8b08                 MOV ECX,dword ptr [EAX]
0030337c  894df4               MOV dword ptr [EBP + -0xc],ECX
0030337f  85c9                 TEST ECX,ECX
00303381  758f                 JNZ 0x00303312
00303383  ff75f8               PUSH dword ptr [EBP + -0x8]
00303386  e81efdffff           CALL 0x003030a9
0030338b  83c404               ADD ESP,0x4
0030338e  eb21                 JMP 0x003033b1
00303390  8b07                 MOV EAX,dword ptr [EDI]
00303392  a801                 TEST AL,0x1
00303394  7417                 JZ 0x003033ad
00303396  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
00303399  81f900020000         CMP ECX,0x200
0030339f  7208                 JC 0x003033a9
003033a1  81f90f020000         CMP ECX,0x20f
003033a7  7608                 JBE 0x003033b1
003033a9  0c08                 OR AL,0x8
003033ab  eb02                 JMP 0x003033af
003033ad  0c04                 OR AL,0x4
003033af  8907                 MOV dword ptr [EDI],EAX
003033b1  ff75fc               PUSH dword ptr [EBP + -0x4]
003033b4  e8f0fcffff           CALL 0x003030a9
003033b9  83c404               ADD ESP,0x4
003033bc  ff0d24014000         DEC dword ptr [0x00400124]
003033c2  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
003033c9  5f                   POP EDI
003033ca  5e                   POP ESI
003033cb  5b                   POP EBX
003033cc  8be5                 MOV ESP,EBP
003033ce  5d                   POP EBP
003033cf  c3                   RET

; ==== FUNCTION sub_003033d0 entry=003033d0 sig=undefined sub_003033d0(void)
003033d0  55                   PUSH EBP
003033d1  8bec                 MOV EBP,ESP
003033d3  81ecd8000000         SUB ESP,0xd8
003033d9  53                   PUSH EBX
003033da  56                   PUSH ESI
003033db  57                   PUSH EDI
003033dc  8b1d28014000         MOV EBX,dword ptr [0x00400128]
003033e2  85db                 TEST EBX,EBX
003033e4  7412                 JZ 0x003033f8
003033e6  8b5510               MOV EDX,dword ptr [EBP + 0x10]
003033e9  395304               CMP dword ptr [EBX + 0x4],EDX
003033ec  7406                 JZ 0x003033f4
003033ee  8b1b                 MOV EBX,dword ptr [EBX]
003033f0  85db                 TEST EBX,EBX
003033f2  75f2                 JNZ 0x003033e6
003033f4  85db                 TEST EBX,EBX
003033f6  750a                 JNZ 0x00303402
003033f8  b813000000           MOV EAX,0x13
003033fd  e963010000           JMP 0x00303565
00303402  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00303405  83ff01               CMP EDI,0x1
00303408  0f85ec000000         JNZ 0x003034fa
0030340e  8d7310               LEA ESI,[EBX + 0x10]
00303411  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00303414  6a00                 PUSH 0x0
00303416  8d9528ffffff         LEA EDX,[EBP + 0xffffff28]
0030341c  ff7510               PUSH dword ptr [EBP + 0x10]
0030341f  52                   PUSH EDX
00303420  c70601000000         MOV dword ptr [ESI],0x1
00303426  894314               MOV dword ptr [EBX + 0x14],EAX
00303429  e8c6ccefff           CALL 0x002000f4
0030342e  83c40c               ADD ESP,0xc
00303431  85c0                 TEST EAX,EAX
00303433  740c                 JZ 0x00303441
00303435  c74318ffffffff       MOV dword ptr [EBX + 0x18],0xffffffff
0030343c  e9b5000000           JMP 0x003034f6
00303441  66837d8400           CMP word ptr [EBP + -0x7c],0x0
00303446  750c                 JNZ 0x00303454
00303448  c74318ffffffff       MOV dword ptr [EBX + 0x18],0xffffffff
0030344f  e9a2000000           JMP 0x003034f6
00303454  8b5308               MOV EDX,dword ptr [EBX + 0x8]
00303457  85d2                 TEST EDX,EDX
00303459  7448                 JZ 0x003034a3
0030345b  66817d860002         CMP word ptr [EBP + -0x7a],0x200
00303461  7237                 JC 0x0030349a
00303463  0fb74586             MOVZX EAX,word ptr [EBP + -0x7a]
00303467  0fb74dae             MOVZX ECX,word ptr [EBP + -0x52]
0030346b  03c1                 ADD EAX,ECX
0030346d  3d10020000           CMP EAX,0x210
00303472  7f26                 JG 0x0030349a
00303474  85d2                 TEST EDX,EDX
00303476  7419                 JZ 0x00303491
00303478  8b4308               MOV EAX,dword ptr [EBX + 0x8]
0030347b  6a00                 PUSH 0x0
0030347d  50                   PUSH EAX
0030347e  8b08                 MOV ECX,dword ptr [EAX]
00303480  894b08               MOV dword ptr [EBX + 0x8],ECX
00303483  e880cbefff           CALL 0x00200008
00303488  83c408               ADD ESP,0x8
0030348b  837b0800             CMP dword ptr [EBX + 0x8],0x0
0030348f  75e7                 JNZ 0x00303478
00303491  0fb74586             MOVZX EAX,word ptr [EBP + -0x7a]
00303495  894318               MOV dword ptr [EBX + 0x18],EAX
00303498  eb5c                 JMP 0x003034f6
0030349a  c74318ffffffff       MOV dword ptr [EBX + 0x18],0xffffffff
003034a1  eb53                 JMP 0x003034f6
003034a3  0fb74586             MOVZX EAX,word ptr [EBP + -0x7a]
003034a7  894318               MOV dword ptr [EBX + 0x18],EAX
003034aa  837b0c00             CMP dword ptr [EBX + 0xc],0x0
003034ae  741e                 JZ 0x003034ce
003034b0  66817d860002         CMP word ptr [EBP + -0x7a],0x200
003034b6  7211                 JC 0x003034c9
003034b8  0fb74586             MOVZX EAX,word ptr [EBP + -0x7a]
003034bc  0fb74dae             MOVZX ECX,word ptr [EBP + -0x52]
003034c0  03c1                 ADD EAX,ECX
003034c2  3d10020000           CMP EAX,0x210
003034c7  7e2d                 JLE 0x003034f6
003034c9  800e04               OR byte ptr [ESI],0x4
003034cc  eb28                 JMP 0x003034f6
003034ce  8b06                 MOV EAX,dword ptr [ESI]
003034d0  a804                 TEST AL,0x4
003034d2  7422                 JZ 0x003034f6
003034d4  24fb                 AND AL,0xfb
003034d6  8906                 MOV dword ptr [ESI],EAX
003034d8  66817d860002         CMP word ptr [EBP + -0x7a],0x200
003034de  7212                 JC 0x003034f2
003034e0  0fb74d86             MOVZX ECX,word ptr [EBP + -0x7a]
003034e4  0fb755ae             MOVZX EDX,word ptr [EBP + -0x52]
003034e8  03ca                 ADD ECX,EDX
003034ea  81f910020000         CMP ECX,0x210
003034f0  7e04                 JLE 0x003034f6
003034f2  0c08                 OR AL,0x8
003034f4  8906                 MOV dword ptr [ESI],EAX
003034f6  33f6                 XOR ESI,ESI
003034f8  eb19                 JMP 0x00303513
003034fa  83ff02               CMP EDI,0x2
003034fd  740f                 JZ 0x0030350e
003034ff  83ff04               CMP EDI,0x4
00303502  740a                 JZ 0x0030350e
00303504  be01000000           MOV ESI,0x1
00303509  83ff0d               CMP EDI,0xd
0030350c  7505                 JNZ 0x00303513
0030350e  33f6                 XOR ESI,ESI
00303510  897310               MOV dword ptr [EBX + 0x10],ESI
00303513  33c9                 XOR ECX,ECX
00303515  b8c00e1000           MOV EAX,0x100ec0
0030351a  f6400380             TEST byte ptr [EAX + 0x3],0x80
0030351e  740b                 JZ 0x0030352b
00303520  8b5808               MOV EBX,dword ptr [EAX + 0x8]
00303523  8b5510               MOV EDX,dword ptr [EBP + 0x10]
00303526  395324               CMP dword ptr [EBX + 0x24],EDX
00303529  740d                 JZ 0x00303538
0030352b  83c018               ADD EAX,0x18
0030352e  41                   INC ECX
0030352f  3d40101000           CMP EAX,0x101040
00303534  72e4                 JC 0x0030351a
00303536  eb2b                 JMP 0x00303563
00303538  ff7518               PUSH dword ptr [EBP + 0x18]
0030353b  ff7514               PUSH dword ptr [EBP + 0x14]
0030353e  ff7510               PUSH dword ptr [EBP + 0x10]
00303541  6bc918               IMUL ECX,ECX,0x18
00303544  ff750c               PUSH dword ptr [EBP + 0xc]
00303547  57                   PUSH EDI
00303548  8b81cc0e1000         MOV EAX,dword ptr [ECX + 0x100ecc]
0030354e  ff10                 CALL dword ptr [EAX]
00303550  83c414               ADD ESP,0x14
00303553  83fe01               CMP ESI,0x1
00303556  7409                 JZ 0x00303561
00303558  85f6                 TEST ESI,ESI
0030355a  7507                 JNZ 0x00303563
0030355c  83f801               CMP EAX,0x1
0030355f  7402                 JZ 0x00303563
00303561  8bf0                 MOV ESI,EAX
00303563  8bc6                 MOV EAX,ESI
00303565  5f                   POP EDI
00303566  5e                   POP ESI
00303567  5b                   POP EBX
00303568  8be5                 MOV ESP,EBP
0030356a  5d                   POP EBP
0030356b  c3                   RET

; ==== FUNCTION sub_0030356c entry=0030356c sig=undefined sub_0030356c(void)
0030356c  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00303570  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00303574  398188000000         CMP dword ptr [ECX + 0x88],EAX
0030357a  730c                 JNC 0x00303588
0030357c  398198000000         CMP dword ptr [ECX + 0x98],EAX
00303582  7604                 JBE 0x00303588
00303584  33c0                 XOR EAX,EAX
00303586  eb48                 JMP 0x003035d0
00303588  39818c000000         CMP dword ptr [ECX + 0x8c],EAX
0030358e  730f                 JNC 0x0030359f
00303590  39819c000000         CMP dword ptr [ECX + 0x9c],EAX
00303596  7607                 JBE 0x0030359f
00303598  b850460000           MOV EAX,0x4650
0030359d  eb31                 JMP 0x003035d0
0030359f  398190000000         CMP dword ptr [ECX + 0x90],EAX
003035a5  730f                 JNC 0x003035b6
003035a7  3981a0000000         CMP dword ptr [ECX + 0xa0],EAX
003035ad  7607                 JBE 0x003035b6
003035af  b878690000           MOV EAX,0x6978
003035b4  eb1a                 JMP 0x003035d0
003035b6  398194000000         CMP dword ptr [ECX + 0x94],EAX
003035bc  730d                 JNC 0x003035cb
003035be  3981a4000000         CMP dword ptr [ECX + 0xa4],EAX
003035c4  b828230000           MOV EAX,0x2328
003035c9  7705                 JA 0x003035d0
003035cb  b8ffff0000           MOV EAX,0xffff
003035d0  c3                   RET

; ==== FUNCTION sub_003035d1 entry=003035d1 sig=undefined sub_003035d1(void)
003035d1  8b442404             MOV EAX,dword ptr [ESP + 0x4]
003035d5  85c0                 TEST EAX,EAX
003035d7  742f                 JZ 0x00303608
003035d9  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
003035dd  394154               CMP dword ptr [ECX + 0x54],EAX
003035e0  7504                 JNZ 0x003035e6
003035e2  33c0                 XOR EAX,EAX
003035e4  eb27                 JMP 0x0030360d
003035e6  394158               CMP dword ptr [ECX + 0x58],EAX
003035e9  7507                 JNZ 0x003035f2
003035eb  b850460000           MOV EAX,0x4650
003035f0  eb1b                 JMP 0x0030360d
003035f2  39415c               CMP dword ptr [ECX + 0x5c],EAX
003035f5  7507                 JNZ 0x003035fe
003035f7  b878690000           MOV EAX,0x6978
003035fc  eb0f                 JMP 0x0030360d
003035fe  394160               CMP dword ptr [ECX + 0x60],EAX
00303601  b828230000           MOV EAX,0x2328
00303606  7405                 JZ 0x0030360d
00303608  b8ffff0000           MOV EAX,0xffff
0030360d  c3                   RET

; ==== FUNCTION sub_0030360e entry=0030360e sig=undefined sub_0030360e(void)
0030360e  55                   PUSH EBP
0030360f  8bec                 MOV EBP,ESP
00303611  83ec50               SUB ESP,0x50
00303614  53                   PUSH EBX
00303615  56                   PUSH ESI
00303616  57                   PUSH EDI
00303617  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
0030361a  6bdb18               IMUL EBX,EBX,0x18
0030361d  f683c30e100080       TEST byte ptr [EBX + 0x100ec3],0x80
00303624  750a                 JNZ 0x00303630
00303626  b805400080           MOV EAX,0x80004005
0030362b  e98e010000           JMP 0x003037be
00303630  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00303633  8b06                 MOV EAX,dword ptr [ESI]
00303635  8945fc               MOV dword ptr [EBP + -0x4],EAX
00303638  a840                 TEST AL,0x40
0030363a  7423                 JZ 0x0030365f
0030363c  8b83c80e1000         MOV EAX,dword ptr [EBX + 0x100ec8]
00303642  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00303645  a802                 TEST AL,0x2
00303647  7416                 JZ 0x0030365f
00303649  a808                 TEST AL,0x8
0030364b  7412                 JZ 0x0030365f
0030364d  a801                 TEST AL,0x1
0030364f  7506                 JNZ 0x00303657
00303651  804dfc04             OR byte ptr [EBP + -0x4],0x4
00303655  eb04                 JMP 0x0030365b
00303657  804dfc08             OR byte ptr [EBP + -0x4],0x8
0030365b  8065fcbf             AND byte ptr [EBP + -0x4],0xbf
0030365f  8b7d10               MOV EDI,dword ptr [EBP + 0x10]
00303662  f683c00e100080       TEST byte ptr [EBX + 0x100ec0],0x80
00303669  741d                 JZ 0x00303688
0030366b  57                   PUSH EDI
0030366c  8d45fc               LEA EAX,[EBP + -0x4]
0030366f  c74718ffffffff       MOV dword ptr [EDI + 0x18],0xffffffff
00303676  50                   PUSH EAX
00303677  8b83cc0e1000         MOV EAX,dword ptr [EBX + 0x100ecc]
0030367d  ff7508               PUSH dword ptr [EBP + 0x8]
00303680  ff5004               CALL dword ptr [EAX + 0x4]
00303683  8945f8               MOV dword ptr [EBP + -0x8],EAX
00303686  eb7b                 JMP 0x00303703
00303688  c745d0ffffffff       MOV dword ptr [EBP + -0x30],0xffffffff
0030368f  f6460201             TEST byte ptr [ESI + 0x2],0x1
00303693  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00303696  8945b0               MOV dword ptr [EBP + -0x50],EAX
00303699  0f84bc000000         JZ 0x0030375b
0030369f  8b8bc80e1000         MOV ECX,dword ptr [EBX + 0x100ec8]
003036a5  8b4114               MOV EAX,dword ptr [ECX + 0x14]
003036a8  2145fc               AND dword ptr [EBP + -0x4],EAX
003036ab  8d45b0               LEA EAX,[EBP + -0x50]
003036ae  8b511c               MOV EDX,dword ptr [ECX + 0x1c]
003036b1  50                   PUSH EAX
003036b2  8b83cc0e1000         MOV EAX,dword ptr [EBX + 0x100ecc]
003036b8  8955b4               MOV dword ptr [EBP + -0x4c],EDX
003036bb  ff7118               PUSH dword ptr [ECX + 0x18]
003036be  ff5004               CALL dword ptr [EAX + 0x4]
003036c1  8945f8               MOV dword ptr [EBP + -0x8],EAX
003036c4  83f8ff               CMP EAX,-0x1
003036c7  7516                 JNZ 0x003036df
003036c9  ff7508               PUSH dword ptr [EBP + 0x8]
003036cc  e815e8ffff           CALL 0x00301ee6
003036d1  83c404               ADD ESP,0x4
003036d4  85c0                 TEST EAX,EAX
003036d6  7d07                 JGE 0x003036df
003036d8  c745f800000000       MOV dword ptr [EBP + -0x8],0x0
003036df  837df800             CMP dword ptr [EBP + -0x8],0x0
003036e3  7509                 JNZ 0x003036ee
003036e5  c745f805400080       MOV dword ptr [EBP + -0x8],0x80004005
003036ec  eb15                 JMP 0x00303703
003036ee  6a1c                 PUSH 0x1c
003036f0  8d45b8               LEA EAX,[EBP + -0x48]
003036f3  50                   PUSH EAX
003036f4  57                   PUSH EDI
003036f5  e8dac9efff           CALL 0x002000d4
003036fa  83c40c               ADD ESP,0xc
003036fd  8b4dd4               MOV ECX,dword ptr [EBP + -0x2c]
00303700  894f28               MOV dword ptr [EDI + 0x28],ECX
00303703  837df8ff             CMP dword ptr [EBP + -0x8],-0x1
00303707  0f8455ffffff         JZ 0x00303662
0030370d  837f18ff             CMP dword ptr [EDI + 0x18],-0x1
00303711  0f8585000000         JNZ 0x0030379c
00303717  f60640               TEST byte ptr [ESI],0x40
0030371a  0f8480000000         JZ 0x003037a0
00303720  8b83c80e1000         MOV EAX,dword ptr [EBX + 0x100ec8]
00303726  8b4804               MOV ECX,dword ptr [EAX + 0x4]
00303729  f6c102               TEST CL,0x2
0030372c  7472                 JZ 0x003037a0
0030372e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00303731  69c0c8000000         IMUL EAX,EAX,0xc8
00303737  05dc001000           ADD EAX,0x1000dc
0030373c  f6c108               TEST CL,0x8
0030373f  743b                 JZ 0x0030377c
00303741  f6c101               TEST CL,0x1
00303744  50                   PUSH EAX
00303745  7521                 JNZ 0x00303768
00303747  ff7708               PUSH dword ptr [EDI + 0x8]
0030374a  e81dfeffff           CALL 0x0030356c
0030374f  83c408               ADD ESP,0x8
00303752  894718               MOV dword ptr [EDI + 0x18],EAX
00303755  8065fcfb             AND byte ptr [EBP + -0x4],0xfb
00303759  eb3b                 JMP 0x00303796
0030375b  b801000000           MOV EAX,0x1
00303760  c70600000000         MOV dword ptr [ESI],0x0
00303766  eb56                 JMP 0x003037be
00303768  ff770c               PUSH dword ptr [EDI + 0xc]
0030376b  e8fcfdffff           CALL 0x0030356c
00303770  83c408               ADD ESP,0x8
00303773  894718               MOV dword ptr [EDI + 0x18],EAX
00303776  8065fcf7             AND byte ptr [EBP + -0x4],0xf7
0030377a  eb1a                 JMP 0x00303796
0030377c  50                   PUSH EAX
0030377d  ff7728               PUSH dword ptr [EDI + 0x28]
00303780  e84cfeffff           CALL 0x003035d1
00303785  83c408               ADD ESP,0x8
00303788  894718               MOV dword ptr [EDI + 0x18],EAX
0030378b  3dffff0000           CMP EAX,0xffff
00303790  7404                 JZ 0x00303796
00303792  8065fdfb             AND byte ptr [EBP + -0x3],0xfb
00303796  804dfc40             OR byte ptr [EBP + -0x4],0x40
0030379a  eb04                 JMP 0x003037a0
0030379c  8065fcbf             AND byte ptr [EBP + -0x4],0xbf
003037a0  8b06                 MOV EAX,dword ptr [ESI]
003037a2  3945fc               CMP dword ptr [EBP + -0x4],EAX
003037a5  7414                 JZ 0x003037bb
003037a7  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
003037aa  23c8                 AND ECX,EAX
003037ac  837df800             CMP dword ptr [EBP + -0x8],0x0
003037b0  890e                 MOV dword ptr [ESI],ECX
003037b2  750a                 JNZ 0x003037be
003037b4  b801000000           MOV EAX,0x1
003037b9  eb03                 JMP 0x003037be
003037bb  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
003037be  5f                   POP EDI
003037bf  5e                   POP ESI
003037c0  5b                   POP EBX
003037c1  8be5                 MOV ESP,EBP
003037c3  5d                   POP EBP
003037c4  c20c00               RET 0xc

; ==== FUNCTION sub_003037c7 entry=003037c7 sig=undefined sub_003037c7(void)
003037c7  55                   PUSH EBP
003037c8  8bec                 MOV EBP,ESP
003037ca  81ecc8000000         SUB ESP,0xc8
003037d0  53                   PUSH EBX
003037d1  56                   PUSH ESI
003037d2  57                   PUSH EDI
003037d3  8b750c               MOV ESI,dword ptr [EBP + 0xc]
003037d6  837d0810             CMP dword ptr [EBP + 0x8],0x10
003037da  8b5e04               MOV EBX,dword ptr [ESI + 0x4]
003037dd  7d42                 JGE 0x00303821
003037df  8b4508               MOV EAX,dword ptr [EBP + 0x8]
003037e2  6bc018               IMUL EAX,EAX,0x18
003037e5  f680c30e100080       TEST byte ptr [EAX + 0x100ec3],0x80
003037ec  7433                 JZ 0x00303821
003037ee  f7c300000100         TEST EBX,0x10000
003037f4  7524                 JNZ 0x0030381a
003037f6  8b4508               MOV EAX,dword ptr [EBP + 0x8]
003037f9  69c0c8000000         IMUL EAX,EAX,0xc8
003037ff  83b8a001100000       CMP dword ptr [EAX + 0x1001a0],0x0
00303806  7419                 JZ 0x00303821
00303808  f680e400100004       TEST byte ptr [EAX + 0x1000e4],0x4
0030380f  7509                 JNZ 0x0030381a
00303811  83b84401100000       CMP dword ptr [EAX + 0x100144],0x0
00303818  7407                 JZ 0x00303821
0030381a  b801000000           MOV EAX,0x1
0030381f  eb02                 JMP 0x00303823
00303821  33c0                 XOR EAX,EAX
00303823  85c0                 TEST EAX,EAX
00303825  750a                 JNZ 0x00303831
00303827  b8a5000000           MOV EAX,0xa5
0030382c  e92e0e0000           JMP 0x0030465f
00303831  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00303834  33c9                 XOR ECX,ECX
00303836  a310001000           MOV [0x00100010],EAX
0030383b  890d38001000         MOV dword ptr [0x00100038],ECX
00303841  894e08               MOV dword ptr [ESI + 0x8],ECX
00303844  894e0c               MOV dword ptr [ESI + 0xc],ECX
00303847  894e10               MOV dword ptr [ESI + 0x10],ECX
0030384a  894e14               MOV dword ptr [ESI + 0x14],ECX
0030384d  894e18               MOV dword ptr [ESI + 0x18],ECX
00303850  894e1c               MOV dword ptr [ESI + 0x1c],ECX
00303853  894e20               MOV dword ptr [ESI + 0x20],ECX
00303856  894e24               MOV dword ptr [ESI + 0x24],ECX
00303859  69c0c8000000         IMUL EAX,EAX,0xc8
0030385f  c74628ffffffff       MOV dword ptr [ESI + 0x28],0xffffffff
00303866  f7c300000010         TEST EBX,0x10000000
0030386c  8db8dc001000         LEA EDI,[EAX + 0x1000dc]
00303872  7463                 JZ 0x003038d7
00303874  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00303877  6bc918               IMUL ECX,ECX,0x18
0030387a  f681c00e100080       TEST byte ptr [ECX + 0x100ec0],0x80
00303881  7420                 JZ 0x003038a3
00303883  ff7630               PUSH dword ptr [ESI + 0x30]
00303886  6a01                 PUSH 0x1
00303888  33db                 XOR EBX,EBX
0030388a  8bb1cc0e1000         MOV ESI,dword ptr [ECX + 0x100ecc]
00303890  ff7508               PUSH dword ptr [EBP + 0x8]
00303893  ff5610               CALL dword ptr [ESI + 0x10]
00303896  a900000080           TEST EAX,0x80000000
0030389b  0f94c3               SETZ BL
0030389e  895df0               MOV dword ptr [EBP + -0x10],EBX
003038a1  eb1b                 JMP 0x003038be
003038a3  8b4630               MOV EAX,dword ptr [ESI + 0x30]
003038a6  6810001000           PUSH 0x100010
003038ab  6a07                 PUSH 0x7
003038ad  8b99cc0e1000         MOV EBX,dword ptr [ECX + 0x100ecc]
003038b3  a314001000           MOV [0x00100014],EAX
003038b8  ff5304               CALL dword ptr [EBX + 0x4]
003038bb  8945f0               MOV dword ptr [EBP + -0x10],EAX
003038be  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
003038c1  48                   DEC EAX
003038c2  83f801               CMP EAX,0x1
003038c5  b800000000           MOV EAX,0x0
003038ca  83d0ff               ADC EAX,-0x1
003038cd  25a7000000           AND EAX,0xa7
003038d2  e9880d0000           JMP 0x0030465f
003038d7  8bcb                 MOV ECX,EBX
003038d9  b880000000           MOV EAX,0x80
003038de  81e1ff020000         AND ECX,0x2ff
003038e4  3bc8                 CMP ECX,EAX
003038e6  0f84730c0000         JZ 0x0030455f
003038ec  f7c30000320f         TEST EBX,0xf320000
003038f2  0f84c1020000         JZ 0x00303bb9
003038f8  bfa7000000           MOV EDI,0xa7
003038fd  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00303900  6bc918               IMUL ECX,ECX,0x18
00303903  8581c00e1000         TEST dword ptr [ECX + 0x100ec0],EAX
00303909  0f84de000000         JZ 0x003039ed
0030390f  f7c300000200         TEST EBX,0x20000
00303915  740c                 JZ 0x00303923
00303917  c745ec03000100       MOV dword ptr [EBP + -0x14],0x10003
0030391e  e997000000           JMP 0x003039ba
00303923  f7c300001000         TEST EBX,0x100000
00303929  740c                 JZ 0x00303937
0030392b  c745ec01000100       MOV dword ptr [EBP + -0x14],0x10001
00303932  e983000000           JMP 0x003039ba
00303937  f7c300002000         TEST EBX,0x200000
0030393d  7409                 JZ 0x00303948
0030393f  c745ec02000100       MOV dword ptr [EBP + -0x14],0x10002
00303946  eb72                 JMP 0x003039ba
00303948  f7c300000001         TEST EBX,0x1000000
0030394e  7415                 JZ 0x00303965
00303950  8b81c80e1000         MOV EAX,dword ptr [ECX + 0x100ec8]
00303956  83781003             CMP dword ptr [EAX + 0x10],0x3
0030395a  725e                 JC 0x003039ba
0030395c  c745ec04000100       MOV dword ptr [EBP + -0x14],0x10004
00303963  eb55                 JMP 0x003039ba
00303965  f7c300000002         TEST EBX,0x2000000
0030396b  7415                 JZ 0x00303982
0030396d  8b81c80e1000         MOV EAX,dword ptr [ECX + 0x100ec8]
00303973  83781003             CMP dword ptr [EAX + 0x10],0x3
00303977  7241                 JC 0x003039ba
00303979  c745ec08000100       MOV dword ptr [EBP + -0x14],0x10008
00303980  eb38                 JMP 0x003039ba
00303982  f7c300000004         TEST EBX,0x4000000
00303988  7415                 JZ 0x0030399f
0030398a  8b81c80e1000         MOV EAX,dword ptr [ECX + 0x100ec8]
00303990  83781005             CMP dword ptr [EAX + 0x10],0x5
00303994  7224                 JC 0x003039ba
00303996  c745ec10000100       MOV dword ptr [EBP + -0x14],0x10010
0030399d  eb1b                 JMP 0x003039ba
0030399f  f7c300000008         TEST EBX,0x8000000
003039a5  7413                 JZ 0x003039ba
003039a7  8b81c80e1000         MOV EAX,dword ptr [ECX + 0x100ec8]
003039ad  83781005             CMP dword ptr [EAX + 0x10],0x5
003039b1  7207                 JC 0x003039ba
003039b3  c745ec20000100       MOV dword ptr [EBP + -0x14],0x10020
003039ba  8b75ec               MOV ESI,dword ptr [EBP + -0x14]
003039bd  6818001000           PUSH 0x100018
003039c2  8d45ec               LEA EAX,[EBP + -0x14]
003039c5  8b99cc0e1000         MOV EBX,dword ptr [ECX + 0x100ecc]
003039cb  50                   PUSH EAX
003039cc  ff7508               PUSH dword ptr [EBP + 0x8]
003039cf  ff5304               CALL dword ptr [EBX + 0x4]
003039d2  85c0                 TEST EAX,EAX
003039d4  0f8ccc010000         JL 0x00303ba6
003039da  3b75ec               CMP ESI,dword ptr [EBP + -0x14]
003039dd  0f85c3010000         JNZ 0x00303ba6
003039e3  bf01000000           MOV EDI,0x1
003039e8  e9b9010000           JMP 0x00303ba6
003039ed  f7c300000200         TEST EBX,0x20000
003039f3  7454                 JZ 0x00303a49
003039f5  8d99cc0e1000         LEA EBX,[ECX + 0x100ecc]
003039fb  6810001000           PUSH 0x100010
00303a00  6a00                 PUSH 0x0
00303a02  8b03                 MOV EAX,dword ptr [EBX]
00303a04  c7051400100000000000 MOV dword ptr [0x00100014],0x0
00303a0e  ff5004               CALL dword ptr [EAX + 0x4]
00303a11  83f801               CMP EAX,0x1
00303a14  8bf8                 MOV EDI,EAX
00303a16  0f8574010000         JNZ 0x00303b90
00303a1c  a118001000           MOV EAX,[0x00100018]
00303a21  6810001000           PUSH 0x100010
00303a26  6a00                 PUSH 0x0
00303a28  894608               MOV dword ptr [ESI + 0x8],EAX
00303a2b  8b1b                 MOV EBX,dword ptr [EBX]
00303a2d  c7051400100001000000 MOV dword ptr [0x00100014],0x1
00303a37  ff5304               CALL dword ptr [EBX + 0x4]
00303a3a  8bf8                 MOV EDI,EAX
00303a3c  a118001000           MOV EAX,[0x00100018]
00303a41  89460c               MOV dword ptr [ESI + 0xc],EAX
00303a44  e947010000           JMP 0x00303b90
00303a49  f7c300001000         TEST EBX,0x100000
00303a4f  7425                 JZ 0x00303a76
00303a51  33c0                 XOR EAX,EAX
00303a53  6810001000           PUSH 0x100010
00303a58  50                   PUSH EAX
00303a59  8b99cc0e1000         MOV EBX,dword ptr [ECX + 0x100ecc]
00303a5f  a314001000           MOV [0x00100014],EAX
00303a64  ff5304               CALL dword ptr [EBX + 0x4]
00303a67  8bf8                 MOV EDI,EAX
00303a69  a118001000           MOV EAX,[0x00100018]
00303a6e  894608               MOV dword ptr [ESI + 0x8],EAX
00303a71  e91a010000           JMP 0x00303b90
00303a76  f7c300002000         TEST EBX,0x200000
00303a7c  7429                 JZ 0x00303aa7
00303a7e  6810001000           PUSH 0x100010
00303a83  8b81cc0e1000         MOV EAX,dword ptr [ECX + 0x100ecc]
00303a89  c7051400100001000000 MOV dword ptr [0x00100014],0x1
00303a93  6a00                 PUSH 0x0
00303a95  ff5004               CALL dword ptr [EAX + 0x4]
00303a98  8bf8                 MOV EDI,EAX
00303a9a  a118001000           MOV EAX,[0x00100018]
00303a9f  89460c               MOV dword ptr [ESI + 0xc],EAX
00303aa2  e9e9000000           JMP 0x00303b90
00303aa7  f7c300000001         TEST EBX,0x1000000
00303aad  7435                 JZ 0x00303ae4
00303aaf  8b81c80e1000         MOV EAX,dword ptr [ECX + 0x100ec8]
00303ab5  c7051400100002000000 MOV dword ptr [0x00100014],0x2
00303abf  83781003             CMP dword ptr [EAX + 0x10],0x3
00303ac3  7212                 JC 0x00303ad7
00303ac5  6810001000           PUSH 0x100010
00303aca  8b81cc0e1000         MOV EAX,dword ptr [ECX + 0x100ecc]
00303ad0  6a00                 PUSH 0x0
00303ad2  ff5004               CALL dword ptr [EAX + 0x4]
00303ad5  8bf8                 MOV EDI,EAX
00303ad7  a118001000           MOV EAX,[0x00100018]
00303adc  894610               MOV dword ptr [ESI + 0x10],EAX
00303adf  e9ac000000           JMP 0x00303b90
00303ae4  f7c300000002         TEST EBX,0x2000000
00303aea  7432                 JZ 0x00303b1e
00303aec  8b81c80e1000         MOV EAX,dword ptr [ECX + 0x100ec8]
00303af2  c7051400100003000000 MOV dword ptr [0x00100014],0x3
00303afc  83781003             CMP dword ptr [EAX + 0x10],0x3
00303b00  7212                 JC 0x00303b14
00303b02  6810001000           PUSH 0x100010
00303b07  8b81cc0e1000         MOV EAX,dword ptr [ECX + 0x100ecc]
00303b0d  6a00                 PUSH 0x0
00303b0f  ff5004               CALL dword ptr [EAX + 0x4]
00303b12  8bf8                 MOV EDI,EAX
00303b14  a118001000           MOV EAX,[0x00100018]
00303b19  894614               MOV dword ptr [ESI + 0x14],EAX
00303b1c  eb72                 JMP 0x00303b90
00303b1e  f7c300000004         TEST EBX,0x4000000
00303b24  7432                 JZ 0x00303b58
00303b26  8b81c80e1000         MOV EAX,dword ptr [ECX + 0x100ec8]
00303b2c  c7051400100004000000 MOV dword ptr [0x00100014],0x4
00303b36  83781005             CMP dword ptr [EAX + 0x10],0x5
00303b3a  7212                 JC 0x00303b4e
00303b3c  6810001000           PUSH 0x100010
00303b41  8b81cc0e1000         MOV EAX,dword ptr [ECX + 0x100ecc]
00303b47  6a00                 PUSH 0x0
00303b49  ff5004               CALL dword ptr [EAX + 0x4]
00303b4c  8bf8                 MOV EDI,EAX
00303b4e  a118001000           MOV EAX,[0x00100018]
00303b53  894618               MOV dword ptr [ESI + 0x18],EAX
00303b56  eb38                 JMP 0x00303b90
00303b58  f7c300000008         TEST EBX,0x8000000
00303b5e  7430                 JZ 0x00303b90
00303b60  8b81c80e1000         MOV EAX,dword ptr [ECX + 0x100ec8]
00303b66  c7051400100005000000 MOV dword ptr [0x00100014],0x5
00303b70  83781005             CMP dword ptr [EAX + 0x10],0x5
00303b74  7212                 JC 0x00303b88
00303b76  6810001000           PUSH 0x100010
00303b7b  8b81cc0e1000         MOV EAX,dword ptr [ECX + 0x100ecc]
00303b81  6a00                 PUSH 0x0
00303b83  ff5004               CALL dword ptr [EAX + 0x4]
00303b86  8bf8                 MOV EDI,EAX
00303b88  a118001000           MOV EAX,[0x00100018]
00303b8d  89461c               MOV dword ptr [ESI + 0x1c],EAX
00303b90  83ffff               CMP EDI,-0x1
00303b93  7511                 JNZ 0x00303ba6
00303b95  ff7508               PUSH dword ptr [EBP + 0x8]
00303b98  e849e3ffff           CALL 0x00301ee6
00303b9d  83c404               ADD ESP,0x4
00303ba0  85c0                 TEST EAX,EAX
00303ba2  7d02                 JGE 0x00303ba6
00303ba4  33ff                 XOR EDI,EDI
00303ba6  83ff01               CMP EDI,0x1
00303ba9  0f84a20a0000         JZ 0x00304651
00303baf  b8a7000000           MOV EAX,0xa7
00303bb4  e9a60a0000           JMP 0x0030465f
00303bb9  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00303bbc  6bc018               IMUL EAX,EAX,0x18
00303bbf  8945e4               MOV dword ptr [EBP + -0x1c],EAX
00303bc2  05c80e1000           ADD EAX,0x100ec8
00303bc7  8945e0               MOV dword ptr [EBP + -0x20],EAX
00303bca  8b08                 MOV ECX,dword ptr [EAX]
00303bcc  8bc3                 MOV EAX,EBX
00303bce  250000cc00           AND EAX,0xcc0000
00303bd3  898540ffffff         MOV dword ptr [EBP + 0xffffff40],EAX
00303bd9  8b4120               MOV EAX,dword ptr [ECX + 0x20]
00303bdc  23c3                 AND EAX,EBX
00303bde  3b8540ffffff         CMP EAX,dword ptr [EBP + 0xffffff40]
00303be4  0f856b090000         JNZ 0x00304555
00303bea  8b4118               MOV EAX,dword ptr [ECX + 0x18]
00303bed  8945e8               MOV dword ptr [EBP + -0x18],EAX
00303bf0  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
00303bf3  c70530001000ffffffff MOV dword ptr [0x00100030],0xffffffff
00303bfd  f680c00e100080       TEST byte ptr [EAX + 0x100ec0],0x80
00303c04  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00303c07  8b08                 MOV ECX,dword ptr [EAX]
00303c09  0f8493000000         JZ 0x00303ca2
00303c0f  8b5114               MOV EDX,dword ptr [ECX + 0x14]
00303c12  6818001000           PUSH 0x100018
00303c17  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
00303c1a  8955dc               MOV dword ptr [EBP + -0x24],EDX
00303c1d  8d55dc               LEA EDX,[EBP + -0x24]
00303c20  8b81cc0e1000         MOV EAX,dword ptr [ECX + 0x100ecc]
00303c26  52                   PUSH EDX
00303c27  ff7508               PUSH dword ptr [EBP + 0x8]
00303c2a  ff5004               CALL dword ptr [EAX + 0x4]
00303c2d  85c0                 TEST EAX,EAX
00303c2f  0f8ca1000000         JL 0x00303cd6
00303c35  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00303c38  8b4ddc               MOV ECX,dword ptr [EBP + -0x24]
00303c3b  8b10                 MOV EDX,dword ptr [EAX]
00303c3d  394a14               CMP dword ptr [EDX + 0x14],ECX
00303c40  0f8590000000         JNZ 0x00303cd6
00303c46  c78538ffffff40001000 MOV dword ptr [EBP + 0xffffff38],0x100040
00303c50  a140001000           MOV EAX,[0x00100040]
00303c55  a334001000           MOV [0x00100034],EAX
00303c5a  8b9538ffffff         MOV EDX,dword ptr [EBP + 0xffffff38]
00303c60  8b02                 MOV EAX,dword ptr [EDX]
00303c62  b901000000           MOV ECX,0x1
00303c67  85c0                 TEST EAX,EAX
00303c69  7524                 JNZ 0x00303c8f
00303c6b  8b4204               MOV EAX,dword ptr [EDX + 0x4]
00303c6e  b921000000           MOV ECX,0x21
00303c73  85c0                 TEST EAX,EAX
00303c75  7518                 JNZ 0x00303c8f
00303c77  8b4208               MOV EAX,dword ptr [EDX + 0x8]
00303c7a  b941000000           MOV ECX,0x41
00303c7f  85c0                 TEST EAX,EAX
00303c81  750c                 JNZ 0x00303c8f
00303c83  8b420c               MOV EAX,dword ptr [EDX + 0xc]
00303c86  b961000000           MOV ECX,0x61
00303c8b  85c0                 TEST EAX,EAX
00303c8d  7405                 JZ 0x00303c94
00303c8f  0fbcc0               BSF EAX,EAX
00303c92  03c1                 ADD EAX,ECX
00303c94  c745f001000000       MOV dword ptr [EBP + -0x10],0x1
00303c9b  a338001000           MOV [0x00100038],EAX
00303ca0  eb3b                 JMP 0x00303cdd
00303ca2  8b511c               MOV EDX,dword ptr [ECX + 0x1c]
00303ca5  6810001000           PUSH 0x100010
00303caa  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
00303cad  891514001000         MOV dword ptr [0x00100014],EDX
00303cb3  8b81cc0e1000         MOV EAX,dword ptr [ECX + 0x100ecc]
00303cb9  ff75e8               PUSH dword ptr [EBP + -0x18]
00303cbc  ff5004               CALL dword ptr [EAX + 0x4]
00303cbf  8945f0               MOV dword ptr [EBP + -0x10],EAX
00303cc2  83f8ff               CMP EAX,-0x1
00303cc5  7516                 JNZ 0x00303cdd
00303cc7  ff7508               PUSH dword ptr [EBP + 0x8]
00303cca  e817e2ffff           CALL 0x00301ee6
00303ccf  83c404               ADD ESP,0x4
00303cd2  85c0                 TEST EAX,EAX
00303cd4  7d07                 JGE 0x00303cdd
00303cd6  c745f000000000       MOV dword ptr [EBP + -0x10],0x0
00303cdd  837df0ff             CMP dword ptr [EBP + -0x10],-0x1
00303ce1  0f8409ffffff         JZ 0x00303bf0
00303ce7  837df000             CMP dword ptr [EBP + -0x10],0x0
00303ceb  750a                 JNZ 0x00303cf7
00303ced  b8a7000000           MOV EAX,0xa7
00303cf2  e968090000           JMP 0x0030465f
00303cf7  837de801             CMP dword ptr [EBP + -0x18],0x1
00303cfb  0f8618050000         JBE 0x00304219
00303d01  33c0                 XOR EAX,EAX
00303d03  3987b8000000         CMP dword ptr [EDI + 0xb8],EAX
00303d09  0f8428010000         JZ 0x00303e37
00303d0f  398540ffffff         CMP dword ptr [EBP + 0xffffff40],EAX
00303d15  0f851c010000         JNZ 0x00303e37
00303d1b  837de802             CMP dword ptr [EBP + -0x18],0x2
00303d1f  0f8607030000         JBE 0x0030402c
00303d25  3987b0000000         CMP dword ptr [EDI + 0xb0],EAX
00303d2b  0f8488000000         JZ 0x00303db9
00303d31  f6c308               TEST BL,0x8
00303d34  0f84f2020000         JZ 0x0030402c
00303d3a  f6c701               TEST BH,0x1
00303d3d  a124001000           MOV EAX,[0x00100024]
00303d42  7408                 JZ 0x00303d4c
00303d44  894614               MOV dword ptr [ESI + 0x14],EAX
00303d47  e9e0020000           JMP 0x0030402c
00303d4c  2b4718               SUB EAX,dword ptr [EDI + 0x18]
00303d4f  898544ffffff         MOV dword ptr [EBP + 0xffffff44],EAX
00303d55  790d                 JNS 0x00303d64
00303d57  a170001000           MOV EAX,[0x00100070]
00303d5c  894614               MOV dword ptr [ESI + 0x14],EAX
00303d5f  e9c8020000           JMP 0x0030402c
00303d64  8b477c               MOV EAX,dword ptr [EDI + 0x7c]
00303d67  898548ffffff         MOV dword ptr [EBP + 0xffffff48],EAX
00303d6d  8b8544ffffff         MOV EAX,dword ptr [EBP + 0xffffff44]
00303d73  8b15d0001000         MOV EDX,dword ptr [0x001000d0]
00303d79  f7e2                 MUL EDX
00303d7b  3b9548ffffff         CMP EDX,dword ptr [EBP + 0xffffff48]
00303d81  1bc9                 SBB ECX,ECX
00303d83  f7d1                 NOT ECX
00303d85  894da4               MOV dword ptr [EBP + -0x5c],ECX
00303d88  0b8d48ffffff         OR ECX,dword ptr [EBP + 0xffffff48]
00303d8e  f7f1                 DIV ECX
00303d90  0945a4               OR dword ptr [EBP + -0x5c],EAX
00303d93  a170001000           MOV EAX,[0x00100070]
00303d98  8b0d88001000         MOV ECX,dword ptr [0x00100088]
00303d9e  0145a4               ADD dword ptr [EBP + -0x5c],EAX
00303da1  394da4               CMP dword ptr [EBP + -0x5c],ECX
00303da4  7608                 JBE 0x00303dae
00303da6  894e14               MOV dword ptr [ESI + 0x14],ECX
00303da9  e97e020000           JMP 0x0030402c
00303dae  8b45a4               MOV EAX,dword ptr [EBP + -0x5c]
00303db1  894614               MOV dword ptr [ESI + 0x14],EAX
00303db4  e973020000           JMP 0x0030402c
00303db9  f6c304               TEST BL,0x4
00303dbc  0f846a020000         JZ 0x0030402c
00303dc2  f6c701               TEST BH,0x1
00303dc5  a120001000           MOV EAX,[0x00100020]
00303dca  0f8559020000         JNZ 0x00304029
00303dd0  2b4714               SUB EAX,dword ptr [EDI + 0x14]
00303dd3  89854cffffff         MOV dword ptr [EBP + 0xffffff4c],EAX
00303dd9  790a                 JNS 0x00303de5
00303ddb  a16c001000           MOV EAX,[0x0010006c]
00303de0  e944020000           JMP 0x00304029
00303de5  8b4778               MOV EAX,dword ptr [EDI + 0x78]
00303de8  898550ffffff         MOV dword ptr [EBP + 0xffffff50],EAX
00303dee  8b854cffffff         MOV EAX,dword ptr [EBP + 0xffffff4c]
00303df4  8b15cc001000         MOV EDX,dword ptr [0x001000cc]
00303dfa  f7e2                 MUL EDX
00303dfc  3b9550ffffff         CMP EDX,dword ptr [EBP + 0xffffff50]
00303e02  1bc9                 SBB ECX,ECX
00303e04  f7d1                 NOT ECX
00303e06  894da8               MOV dword ptr [EBP + -0x58],ECX
00303e09  0b8d50ffffff         OR ECX,dword ptr [EBP + 0xffffff50]
00303e0f  f7f1                 DIV ECX
00303e11  0945a8               OR dword ptr [EBP + -0x58],EAX
00303e14  a16c001000           MOV EAX,[0x0010006c]
00303e19  8b0d84001000         MOV ECX,dword ptr [0x00100084]
00303e1f  0145a8               ADD dword ptr [EBP + -0x58],EAX
00303e22  394da8               CMP dword ptr [EBP + -0x58],ECX
00303e25  7608                 JBE 0x00303e2f
00303e27  894e10               MOV dword ptr [ESI + 0x10],ECX
00303e2a  e9fd010000           JMP 0x0030402c
00303e2f  8b45a8               MOV EAX,dword ptr [EBP + -0x58]
00303e32  e9f2010000           JMP 0x00304029
00303e37  837de802             CMP dword ptr [EBP + -0x18],0x2
00303e3b  0f86ee000000         JBE 0x00303f2f
00303e41  f6c308               TEST BL,0x8
00303e44  746b                 JZ 0x00303eb1
00303e46  f6c701               TEST BH,0x1
00303e49  a124001000           MOV EAX,[0x00100024]
00303e4e  755e                 JNZ 0x00303eae
00303e50  2b4718               SUB EAX,dword ptr [EDI + 0x18]
00303e53  898554ffffff         MOV dword ptr [EBP + 0xffffff54],EAX
00303e59  7907                 JNS 0x00303e62
00303e5b  a170001000           MOV EAX,[0x00100070]
00303e60  eb4c                 JMP 0x00303eae
00303e62  8b477c               MOV EAX,dword ptr [EDI + 0x7c]
00303e65  898558ffffff         MOV dword ptr [EBP + 0xffffff58],EAX
00303e6b  8b8554ffffff         MOV EAX,dword ptr [EBP + 0xffffff54]
00303e71  8b15d0001000         MOV EDX,dword ptr [0x001000d0]
00303e77  f7e2                 MUL EDX
00303e79  3b9558ffffff         CMP EDX,dword ptr [EBP + 0xffffff58]
00303e7f  1bc9                 SBB ECX,ECX
00303e81  f7d1                 NOT ECX
00303e83  894dac               MOV dword ptr [EBP + -0x54],ECX
00303e86  0b8d58ffffff         OR ECX,dword ptr [EBP + 0xffffff58]
00303e8c  f7f1                 DIV ECX
00303e8e  0945ac               OR dword ptr [EBP + -0x54],EAX
00303e91  a170001000           MOV EAX,[0x00100070]
00303e96  0145ac               ADD dword ptr [EBP + -0x54],EAX
00303e99  8b4dac               MOV ECX,dword ptr [EBP + -0x54]
00303e9c  390d88001000         CMP dword ptr [0x00100088],ECX
00303ea2  7307                 JNC 0x00303eab
00303ea4  a188001000           MOV EAX,[0x00100088]
00303ea9  eb03                 JMP 0x00303eae
00303eab  8b45ac               MOV EAX,dword ptr [EBP + -0x54]
00303eae  894614               MOV dword ptr [ESI + 0x14],EAX
00303eb1  f6c304               TEST BL,0x4
00303eb4  0f8472010000         JZ 0x0030402c
00303eba  f6c701               TEST BH,0x1
00303ebd  a120001000           MOV EAX,[0x00100020]
00303ec2  0f8561010000         JNZ 0x00304029
00303ec8  2b4714               SUB EAX,dword ptr [EDI + 0x14]
00303ecb  89855cffffff         MOV dword ptr [EBP + 0xffffff5c],EAX
00303ed1  790a                 JNS 0x00303edd
00303ed3  a16c001000           MOV EAX,[0x0010006c]
00303ed8  e94c010000           JMP 0x00304029
00303edd  8b4778               MOV EAX,dword ptr [EDI + 0x78]
00303ee0  898560ffffff         MOV dword ptr [EBP + 0xffffff60],EAX
00303ee6  8b855cffffff         MOV EAX,dword ptr [EBP + 0xffffff5c]
00303eec  8b15cc001000         MOV EDX,dword ptr [0x001000cc]
00303ef2  f7e2                 MUL EDX
00303ef4  3b9560ffffff         CMP EDX,dword ptr [EBP + 0xffffff60]
00303efa  1bc9                 SBB ECX,ECX
00303efc  f7d1                 NOT ECX
00303efe  894db0               MOV dword ptr [EBP + -0x50],ECX
00303f01  0b8d60ffffff         OR ECX,dword ptr [EBP + 0xffffff60]
00303f07  f7f1                 DIV ECX
00303f09  0945b0               OR dword ptr [EBP + -0x50],EAX
00303f0c  a16c001000           MOV EAX,[0x0010006c]
00303f11  8b0d84001000         MOV ECX,dword ptr [0x00100084]
00303f17  0145b0               ADD dword ptr [EBP + -0x50],EAX
00303f1a  394db0               CMP dword ptr [EBP + -0x50],ECX
00303f1d  7608                 JBE 0x00303f27
00303f1f  894e10               MOV dword ptr [ESI + 0x10],ECX
00303f22  e905010000           JMP 0x0030402c
00303f27  8b45b0               MOV EAX,dword ptr [EBP + -0x50]
00303f2a  e9fa000000           JMP 0x00304029
00303f2f  83bfb000000000       CMP dword ptr [EDI + 0xb0],0x0
00303f36  0f8482000000         JZ 0x00303fbe
00303f3c  f6c308               TEST BL,0x8
00303f3f  0f84e7000000         JZ 0x0030402c
00303f45  f6c701               TEST BH,0x1
00303f48  a124001000           MOV EAX,[0x00100024]
00303f4d  7408                 JZ 0x00303f57
00303f4f  894614               MOV dword ptr [ESI + 0x14],EAX
00303f52  e9d5000000           JMP 0x0030402c
00303f57  2b4718               SUB EAX,dword ptr [EDI + 0x18]
00303f5a  898564ffffff         MOV dword ptr [EBP + 0xffffff64],EAX
00303f60  790d                 JNS 0x00303f6f
00303f62  a170001000           MOV EAX,[0x00100070]
00303f67  894614               MOV dword ptr [ESI + 0x14],EAX
00303f6a  e9bd000000           JMP 0x0030402c
00303f6f  8b477c               MOV EAX,dword ptr [EDI + 0x7c]
00303f72  898568ffffff         MOV dword ptr [EBP + 0xffffff68],EAX
00303f78  8b8564ffffff         MOV EAX,dword ptr [EBP + 0xffffff64]
00303f7e  8b15d0001000         MOV EDX,dword ptr [0x001000d0]
00303f84  f7e2                 MUL EDX
00303f86  3b9568ffffff         CMP EDX,dword ptr [EBP + 0xffffff68]
00303f8c  1bc9                 SBB ECX,ECX
00303f8e  f7d1                 NOT ECX
00303f90  894db4               MOV dword ptr [EBP + -0x4c],ECX
00303f93  0b8d68ffffff         OR ECX,dword ptr [EBP + 0xffffff68]
00303f99  f7f1                 DIV ECX
00303f9b  0945b4               OR dword ptr [EBP + -0x4c],EAX
00303f9e  a170001000           MOV EAX,[0x00100070]
00303fa3  8b0d88001000         MOV ECX,dword ptr [0x00100088]
00303fa9  0145b4               ADD dword ptr [EBP + -0x4c],EAX
00303fac  394db4               CMP dword ptr [EBP + -0x4c],ECX
00303faf  7605                 JBE 0x00303fb6
00303fb1  894e14               MOV dword ptr [ESI + 0x14],ECX
00303fb4  eb76                 JMP 0x0030402c
00303fb6  8b45b4               MOV EAX,dword ptr [EBP + -0x4c]
00303fb9  894614               MOV dword ptr [ESI + 0x14],EAX
00303fbc  eb6e                 JMP 0x0030402c
00303fbe  f6c304               TEST BL,0x4
00303fc1  7469                 JZ 0x0030402c
00303fc3  f6c701               TEST BH,0x1
00303fc6  a120001000           MOV EAX,[0x00100020]
00303fcb  755c                 JNZ 0x00304029
00303fcd  2b4714               SUB EAX,dword ptr [EDI + 0x14]
00303fd0  89856cffffff         MOV dword ptr [EBP + 0xffffff6c],EAX
00303fd6  7907                 JNS 0x00303fdf
00303fd8  a16c001000           MOV EAX,[0x0010006c]
00303fdd  eb4a                 JMP 0x00304029
00303fdf  8b4778               MOV EAX,dword ptr [EDI + 0x78]
00303fe2  898570ffffff         MOV dword ptr [EBP + 0xffffff70],EAX
00303fe8  8b856cffffff         MOV EAX,dword ptr [EBP + 0xffffff6c]
00303fee  8b15cc001000         MOV EDX,dword ptr [0x001000cc]
00303ff4  f7e2                 MUL EDX
00303ff6  3b9570ffffff         CMP EDX,dword ptr [EBP + 0xffffff70]
00303ffc  1bc9                 SBB ECX,ECX
00303ffe  f7d1                 NOT ECX
00304000  894db8               MOV dword ptr [EBP + -0x48],ECX
00304003  0b8d70ffffff         OR ECX,dword ptr [EBP + 0xffffff70]
00304009  f7f1                 DIV ECX
0030400b  0945b8               OR dword ptr [EBP + -0x48],EAX
0030400e  a16c001000           MOV EAX,[0x0010006c]
00304013  8b0d84001000         MOV ECX,dword ptr [0x00100084]
00304019  0145b8               ADD dword ptr [EBP + -0x48],EAX
0030401c  394db8               CMP dword ptr [EBP + -0x48],ECX
0030401f  7605                 JBE 0x00304026
00304021  894e10               MOV dword ptr [ESI + 0x10],ECX
00304024  eb06                 JMP 0x0030402c
00304026  8b45b8               MOV EAX,dword ptr [EBP + -0x48]
00304029  894610               MOV dword ptr [ESI + 0x10],EAX
0030402c  837de804             CMP dword ptr [EBP + -0x18],0x4
00304030  0f8515010000         JNZ 0x0030414b
00304036  83bfc000000000       CMP dword ptr [EDI + 0xc0],0x0
0030403d  0f8490000000         JZ 0x003040d3
00304043  f6c320               TEST BL,0x20
00304046  0f84cd010000         JZ 0x00304219
0030404c  f6c701               TEST BH,0x1
0030404f  a12c001000           MOV EAX,[0x0010002c]
00304054  7408                 JZ 0x0030405e
00304056  89461c               MOV dword ptr [ESI + 0x1c],EAX
00304059  e9bb010000           JMP 0x00304219
0030405e  2b4720               SUB EAX,dword ptr [EDI + 0x20]
00304061  898574ffffff         MOV dword ptr [EBP + 0xffffff74],EAX
00304067  790d                 JNS 0x00304076
00304069  a178001000           MOV EAX,[0x00100078]
0030406e  89461c               MOV dword ptr [ESI + 0x1c],EAX
00304071  e9a3010000           JMP 0x00304219
00304076  8b8784000000         MOV EAX,dword ptr [EDI + 0x84]
0030407c  898578ffffff         MOV dword ptr [EBP + 0xffffff78],EAX
00304082  8b8574ffffff         MOV EAX,dword ptr [EBP + 0xffffff74]
00304088  8b15d8001000         MOV EDX,dword ptr [0x001000d8]
0030408e  f7e2                 MUL EDX
00304090  3b9578ffffff         CMP EDX,dword ptr [EBP + 0xffffff78]
00304096  1bc9                 SBB ECX,ECX
00304098  f7d1                 NOT ECX
0030409a  894dbc               MOV dword ptr [EBP + -0x44],ECX
0030409d  0b8d78ffffff         OR ECX,dword ptr [EBP + 0xffffff78]
003040a3  f7f1                 DIV ECX
003040a5  0945bc               OR dword ptr [EBP + -0x44],EAX
003040a8  a178001000           MOV EAX,[0x00100078]
003040ad  0145bc               ADD dword ptr [EBP + -0x44],EAX
003040b0  8b4dbc               MOV ECX,dword ptr [EBP + -0x44]
003040b3  390d90001000         CMP dword ptr [0x00100090],ECX
003040b9  730d                 JNC 0x003040c8
003040bb  a190001000           MOV EAX,[0x00100090]
003040c0  89461c               MOV dword ptr [ESI + 0x1c],EAX
003040c3  e951010000           JMP 0x00304219
003040c8  8b45bc               MOV EAX,dword ptr [EBP + -0x44]
003040cb  89461c               MOV dword ptr [ESI + 0x1c],EAX
003040ce  e946010000           JMP 0x00304219
003040d3  f6c310               TEST BL,0x10
003040d6  0f843d010000         JZ 0x00304219
003040dc  f6c701               TEST BH,0x1
003040df  a128001000           MOV EAX,[0x00100028]
003040e4  0f852c010000         JNZ 0x00304216
003040ea  2b471c               SUB EAX,dword ptr [EDI + 0x1c]
003040ed  89857cffffff         MOV dword ptr [EBP + 0xffffff7c],EAX
003040f3  790a                 JNS 0x003040ff
003040f5  a174001000           MOV EAX,[0x00100074]
003040fa  e917010000           JMP 0x00304216
003040ff  8b8780000000         MOV EAX,dword ptr [EDI + 0x80]
00304105  894580               MOV dword ptr [EBP + -0x80],EAX
00304108  8b857cffffff         MOV EAX,dword ptr [EBP + 0xffffff7c]
0030410e  8b15d4001000         MOV EDX,dword ptr [0x001000d4]
00304114  f7e2                 MUL EDX
00304116  3b5580               CMP EDX,dword ptr [EBP + -0x80]
00304119  1bc9                 SBB ECX,ECX
0030411b  f7d1                 NOT ECX
0030411d  894dc0               MOV dword ptr [EBP + -0x40],ECX
00304120  0b4d80               OR ECX,dword ptr [EBP + -0x80]
00304123  f7f1                 DIV ECX
00304125  0945c0               OR dword ptr [EBP + -0x40],EAX
00304128  a174001000           MOV EAX,[0x00100074]
0030412d  8b0d8c001000         MOV ECX,dword ptr [0x0010008c]
00304133  0145c0               ADD dword ptr [EBP + -0x40],EAX
00304136  394dc0               CMP dword ptr [EBP + -0x40],ECX
00304139  7608                 JBE 0x00304143
0030413b  894e18               MOV dword ptr [ESI + 0x18],ECX
0030413e  e9d6000000           JMP 0x00304219
00304143  8b45c0               MOV EAX,dword ptr [EBP + -0x40]
00304146  e9cb000000           JMP 0x00304216
0030414b  837de805             CMP dword ptr [EBP + -0x18],0x5
0030414f  0f85c4000000         JNZ 0x00304219
00304155  f6c320               TEST BL,0x20
00304158  745d                 JZ 0x003041b7
0030415a  f6c701               TEST BH,0x1
0030415d  a12c001000           MOV EAX,[0x0010002c]
00304162  7550                 JNZ 0x003041b4
00304164  2b4720               SUB EAX,dword ptr [EDI + 0x20]
00304167  894584               MOV dword ptr [EBP + -0x7c],EAX
0030416a  7907                 JNS 0x00304173
0030416c  a178001000           MOV EAX,[0x00100078]
00304171  eb41                 JMP 0x003041b4
00304173  8b8784000000         MOV EAX,dword ptr [EDI + 0x84]
00304179  894588               MOV dword ptr [EBP + -0x78],EAX
0030417c  8b4584               MOV EAX,dword ptr [EBP + -0x7c]
0030417f  8b15d8001000         MOV EDX,dword ptr [0x001000d8]
00304185  f7e2                 MUL EDX
00304187  3b5588               CMP EDX,dword ptr [EBP + -0x78]
0030418a  1bc9                 SBB ECX,ECX
0030418c  f7d1                 NOT ECX
0030418e  894dc4               MOV dword ptr [EBP + -0x3c],ECX
00304191  0b4d88               OR ECX,dword ptr [EBP + -0x78]
00304194  f7f1                 DIV ECX
00304196  0945c4               OR dword ptr [EBP + -0x3c],EAX
00304199  a178001000           MOV EAX,[0x00100078]
0030419e  8b0d90001000         MOV ECX,dword ptr [0x00100090]
003041a4  0145c4               ADD dword ptr [EBP + -0x3c],EAX
003041a7  394dc4               CMP dword ptr [EBP + -0x3c],ECX
003041aa  7605                 JBE 0x003041b1
003041ac  894e1c               MOV dword ptr [ESI + 0x1c],ECX
003041af  eb06                 JMP 0x003041b7
003041b1  8b45c4               MOV EAX,dword ptr [EBP + -0x3c]
003041b4  89461c               MOV dword ptr [ESI + 0x1c],EAX
003041b7  f6c310               TEST BL,0x10
003041ba  745d                 JZ 0x00304219
003041bc  f6c701               TEST BH,0x1
003041bf  a128001000           MOV EAX,[0x00100028]
003041c4  7550                 JNZ 0x00304216
003041c6  2b471c               SUB EAX,dword ptr [EDI + 0x1c]
003041c9  89458c               MOV dword ptr [EBP + -0x74],EAX
003041cc  7907                 JNS 0x003041d5
003041ce  a174001000           MOV EAX,[0x00100074]
003041d3  eb41                 JMP 0x00304216
003041d5  8b8780000000         MOV EAX,dword ptr [EDI + 0x80]
003041db  894590               MOV dword ptr [EBP + -0x70],EAX
003041de  8b458c               MOV EAX,dword ptr [EBP + -0x74]
003041e1  8b15d4001000         MOV EDX,dword ptr [0x001000d4]
003041e7  f7e2                 MUL EDX
003041e9  3b5590               CMP EDX,dword ptr [EBP + -0x70]
003041ec  1bc9                 SBB ECX,ECX
003041ee  f7d1                 NOT ECX
003041f0  894dc8               MOV dword ptr [EBP + -0x38],ECX
003041f3  0b4d90               OR ECX,dword ptr [EBP + -0x70]
003041f6  f7f1                 DIV ECX
003041f8  0945c8               OR dword ptr [EBP + -0x38],EAX
003041fb  a174001000           MOV EAX,[0x00100074]
00304200  8b0d8c001000         MOV ECX,dword ptr [0x0010008c]
00304206  0145c8               ADD dword ptr [EBP + -0x38],EAX
00304209  394dc8               CMP dword ptr [EBP + -0x38],ECX
0030420c  7605                 JBE 0x00304213
0030420e  894e18               MOV dword ptr [ESI + 0x18],ECX
00304211  eb06                 JMP 0x00304219
00304213  8b45c8               MOV EAX,dword ptr [EBP + -0x38]
00304216  894618               MOV dword ptr [ESI + 0x18],EAX
00304219  83bfb400000000       CMP dword ptr [EDI + 0xb4],0x0
00304220  7475                 JZ 0x00304297
00304222  f7c340020000         TEST EBX,0x240
00304228  746d                 JZ 0x00304297
0030422a  833d30001000ff       CMP dword ptr [0x00100030],-0x1
00304231  740a                 JZ 0x0030423d
00304233  a130001000           MOV EAX,[0x00100030]
00304238  894628               MOV dword ptr [ESI + 0x28],EAX
0030423b  eb5a                 JMP 0x00304297
0030423d  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00304240  8b08                 MOV ECX,dword ptr [EAX]
00304242  8b4104               MOV EAX,dword ptr [ECX + 0x4]
00304245  a808                 TEST AL,0x8
00304247  742b                 JZ 0x00304274
00304249  57                   PUSH EDI
0030424a  a801                 TEST AL,0x1
0030424c  7513                 JNZ 0x00304261
0030424e  a120001000           MOV EAX,[0x00100020]
00304253  50                   PUSH EAX
00304254  e813f3ffff           CALL 0x0030356c
00304259  83c408               ADD ESP,0x8
0030425c  894628               MOV dword ptr [ESI + 0x28],EAX
0030425f  eb36                 JMP 0x00304297
00304261  a124001000           MOV EAX,[0x00100024]
00304266  50                   PUSH EAX
00304267  e800f3ffff           CALL 0x0030356c
0030426c  83c408               ADD ESP,0x8
0030426f  894628               MOV dword ptr [ESI + 0x28],EAX
00304272  eb23                 JMP 0x00304297
00304274  57                   PUSH EDI
00304275  a134001000           MOV EAX,[0x00100034]
0030427a  50                   PUSH EAX
0030427b  e851f3ffff           CALL 0x003035d1
00304280  83c408               ADD ESP,0x8
00304283  894628               MOV dword ptr [ESI + 0x28],EAX
00304286  3dffff0000           CMP EAX,0xffff
0030428b  740a                 JZ 0x00304297
0030428d  c7053400100000000000 MOV dword ptr [0x00100034],0x0
00304297  f6c701               TEST BH,0x1
0030429a  7423                 JZ 0x003042bf
0030429c  f6c301               TEST BL,0x1
0030429f  7408                 JZ 0x003042a9
003042a1  a118001000           MOV EAX,[0x00100018]
003042a6  894608               MOV dword ptr [ESI + 0x8],EAX
003042a9  f6c302               TEST BL,0x2
003042ac  0f843f030000         JZ 0x003045f1
003042b2  a11c001000           MOV EAX,[0x0010001c]
003042b7  89460c               MOV dword ptr [ESI + 0xc],EAX
003042ba  e932030000           JMP 0x003045f1
003042bf  f6c708               TEST BH,0x8
003042c2  743b                 JZ 0x003042ff
003042c4  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
003042c7  8b88d40e1000         MOV ECX,dword ptr [EAX + 0x100ed4]
003042cd  85c9                 TEST ECX,ECX
003042cf  742e                 JZ 0x003042ff
003042d1  a118001000           MOV EAX,[0x00100018]
003042d6  3901                 CMP dword ptr [ECX],EAX
003042d8  7725                 JA 0x003042ff
003042da  394104               CMP dword ptr [ECX + 0x4],EAX
003042dd  7220                 JC 0x003042ff
003042df  a11c001000           MOV EAX,[0x0010001c]
003042e4  394108               CMP dword ptr [ECX + 0x8],EAX
003042e7  7716                 JA 0x003042ff
003042e9  39410c               CMP dword ptr [ECX + 0xc],EAX
003042ec  7211                 JC 0x003042ff
003042ee  8b473c               MOV EAX,dword ptr [EDI + 0x3c]
003042f1  a318001000           MOV [0x00100018],EAX
003042f6  8b4f40               MOV ECX,dword ptr [EDI + 0x40]
003042f9  890d1c001000         MOV dword ptr [0x0010001c],ECX
003042ff  f6c704               TEST BH,0x4
00304302  0f85c6000000         JNZ 0x003043ce
00304308  f6c301               TEST BL,0x1
0030430b  7455                 JZ 0x00304362
0030430d  a118001000           MOV EAX,[0x00100018]
00304312  2b470c               SUB EAX,dword ptr [EDI + 0xc]
00304315  894594               MOV dword ptr [EBP + -0x6c],EAX
00304318  7907                 JNS 0x00304321
0030431a  a164001000           MOV EAX,[0x00100064]
0030431f  eb3e                 JMP 0x0030435f
00304321  8b4770               MOV EAX,dword ptr [EDI + 0x70]
00304324  894598               MOV dword ptr [EBP + -0x68],EAX
00304327  8b4594               MOV EAX,dword ptr [EBP + -0x6c]
0030432a  8b15c4001000         MOV EDX,dword ptr [0x001000c4]
00304330  f7e2                 MUL EDX
00304332  3b5598               CMP EDX,dword ptr [EBP + -0x68]
00304335  1bc9                 SBB ECX,ECX
00304337  f7d1                 NOT ECX
00304339  894dcc               MOV dword ptr [EBP + -0x34],ECX
0030433c  0b4d98               OR ECX,dword ptr [EBP + -0x68]
0030433f  f7f1                 DIV ECX
00304341  0945cc               OR dword ptr [EBP + -0x34],EAX
00304344  a164001000           MOV EAX,[0x00100064]
00304349  8b0d7c001000         MOV ECX,dword ptr [0x0010007c]
0030434f  0145cc               ADD dword ptr [EBP + -0x34],EAX
00304352  394dcc               CMP dword ptr [EBP + -0x34],ECX
00304355  7605                 JBE 0x0030435c
00304357  894e08               MOV dword ptr [ESI + 0x8],ECX
0030435a  eb06                 JMP 0x00304362
0030435c  8b45cc               MOV EAX,dword ptr [EBP + -0x34]
0030435f  894608               MOV dword ptr [ESI + 0x8],EAX
00304362  f6c302               TEST BL,0x2
00304365  0f8486020000         JZ 0x003045f1
0030436b  a11c001000           MOV EAX,[0x0010001c]
00304370  2b4710               SUB EAX,dword ptr [EDI + 0x10]
00304373  89459c               MOV dword ptr [EBP + -0x64],EAX
00304376  790d                 JNS 0x00304385
00304378  a168001000           MOV EAX,[0x00100068]
0030437d  89460c               MOV dword ptr [ESI + 0xc],EAX
00304380  e96c020000           JMP 0x003045f1
00304385  8b4774               MOV EAX,dword ptr [EDI + 0x74]
00304388  8945a0               MOV dword ptr [EBP + -0x60],EAX
0030438b  8b459c               MOV EAX,dword ptr [EBP + -0x64]
0030438e  8b15c8001000         MOV EDX,dword ptr [0x001000c8]
00304394  f7e2                 MUL EDX
00304396  3b55a0               CMP EDX,dword ptr [EBP + -0x60]
00304399  1bc9                 SBB ECX,ECX
0030439b  f7d1                 NOT ECX
0030439d  894dd0               MOV dword ptr [EBP + -0x30],ECX
003043a0  0b4da0               OR ECX,dword ptr [EBP + -0x60]
003043a3  f7f1                 DIV ECX
003043a5  0945d0               OR dword ptr [EBP + -0x30],EAX
003043a8  a168001000           MOV EAX,[0x00100068]
003043ad  8b0d80001000         MOV ECX,dword ptr [0x00100080]
003043b3  0145d0               ADD dword ptr [EBP + -0x30],EAX
003043b6  394dd0               CMP dword ptr [EBP + -0x30],ECX
003043b9  7608                 JBE 0x003043c3
003043bb  894e0c               MOV dword ptr [ESI + 0xc],ECX
003043be  e92e020000           JMP 0x003045f1
003043c3  8b45d0               MOV EAX,dword ptr [EBP + -0x30]
003043c6  89460c               MOV dword ptr [ESI + 0xc],EAX
003043c9  e923020000           JMP 0x003045f1
003043ce  f6c302               TEST BL,0x2
003043d1  0f84b4000000         JZ 0x0030448b
003043d7  8b151c001000         MOV EDX,dword ptr [0x0010001c]
003043dd  8b4f40               MOV ECX,dword ptr [EDI + 0x40]
003043e0  a1c8001000           MOV EAX,[0x001000c8]
003043e5  d1e8                 SHR EAX,0x1
003043e7  3bca                 CMP ECX,EDX
003043e9  8945d4               MOV dword ptr [EBP + -0x2c],EAX
003043ec  7e3c                 JLE 0x0030442a
003043ee  8b4710               MOV EAX,dword ptr [EDI + 0x10]
003043f1  2bd0                 SUB EDX,EAX
003043f3  8955f8               MOV dword ptr [EBP + -0x8],EDX
003043f6  790a                 JNS 0x00304402
003043f8  a168001000           MOV EAX,[0x00100068]
003043fd  8945f8               MOV dword ptr [EBP + -0x8],EAX
00304400  eb76                 JMP 0x00304478
00304402  2bc8                 SUB ECX,EAX
00304404  894df4               MOV dword ptr [EBP + -0xc],ECX
00304407  7468                 JZ 0x00304471
00304409  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0030440c  8b55d4               MOV EDX,dword ptr [EBP + -0x2c]
0030440f  f7e2                 MUL EDX
00304411  3b55f4               CMP EDX,dword ptr [EBP + -0xc]
00304414  1bc9                 SBB ECX,ECX
00304416  f7d1                 NOT ECX
00304418  894df8               MOV dword ptr [EBP + -0x8],ECX
0030441b  0b4df4               OR ECX,dword ptr [EBP + -0xc]
0030441e  f7f1                 DIV ECX
00304420  0945f8               OR dword ptr [EBP + -0x8],EAX
00304423  a168001000           MOV EAX,[0x00100068]
00304428  eb42                 JMP 0x0030446c
0030442a  2bd1                 SUB EDX,ECX
0030442c  8955f8               MOV dword ptr [EBP + -0x8],EDX
0030442f  790e                 JNS 0x0030443f
00304431  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00304434  030568001000         ADD EAX,dword ptr [0x00100068]
0030443a  8945f8               MOV dword ptr [EBP + -0x8],EAX
0030443d  eb39                 JMP 0x00304478
0030443f  8b4728               MOV EAX,dword ptr [EDI + 0x28]
00304442  2bc1                 SUB EAX,ECX
00304444  8945f4               MOV dword ptr [EBP + -0xc],EAX
00304447  7428                 JZ 0x00304471
00304449  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0030444c  8b55d4               MOV EDX,dword ptr [EBP + -0x2c]
0030444f  f7e2                 MUL EDX
00304451  3b55f4               CMP EDX,dword ptr [EBP + -0xc]
00304454  1bc9                 SBB ECX,ECX
00304456  f7d1                 NOT ECX
00304458  894df8               MOV dword ptr [EBP + -0x8],ECX
0030445b  0b4df4               OR ECX,dword ptr [EBP + -0xc]
0030445e  f7f1                 DIV ECX
00304460  0945f8               OR dword ptr [EBP + -0x8],EAX
00304463  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00304466  030568001000         ADD EAX,dword ptr [0x00100068]
0030446c  0145f8               ADD dword ptr [EBP + -0x8],EAX
0030446f  eb07                 JMP 0x00304478
00304471  c745f8ffffffff       MOV dword ptr [EBP + -0x8],0xffffffff
00304478  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0030447b  3b0580001000         CMP EAX,dword ptr [0x00100080]
00304481  7605                 JBE 0x00304488
00304483  a180001000           MOV EAX,[0x00100080]
00304488  89460c               MOV dword ptr [ESI + 0xc],EAX
0030448b  f6c301               TEST BL,0x1
0030448e  0f845d010000         JZ 0x003045f1
00304494  8b1518001000         MOV EDX,dword ptr [0x00100018]
0030449a  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
0030449d  a1c4001000           MOV EAX,[0x001000c4]
003044a2  d1e8                 SHR EAX,0x1
003044a4  3bca                 CMP ECX,EDX
003044a6  8945d8               MOV dword ptr [EBP + -0x28],EAX
003044a9  7e3c                 JLE 0x003044e7
003044ab  8b470c               MOV EAX,dword ptr [EDI + 0xc]
003044ae  2bd0                 SUB EDX,EAX
003044b0  8955fc               MOV dword ptr [EBP + -0x4],EDX
003044b3  790a                 JNS 0x003044bf
003044b5  a164001000           MOV EAX,[0x00100064]
003044ba  8945fc               MOV dword ptr [EBP + -0x4],EAX
003044bd  eb76                 JMP 0x00304535
003044bf  2bc8                 SUB ECX,EAX
003044c1  894df4               MOV dword ptr [EBP + -0xc],ECX
003044c4  7468                 JZ 0x0030452e
003044c6  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
003044c9  8b55d8               MOV EDX,dword ptr [EBP + -0x28]
003044cc  f7e2                 MUL EDX
003044ce  3b55f4               CMP EDX,dword ptr [EBP + -0xc]
003044d1  1bc9                 SBB ECX,ECX
003044d3  f7d1                 NOT ECX
003044d5  894dfc               MOV dword ptr [EBP + -0x4],ECX
003044d8  0b4df4               OR ECX,dword ptr [EBP + -0xc]
003044db  f7f1                 DIV ECX
003044dd  0945fc               OR dword ptr [EBP + -0x4],EAX
003044e0  a164001000           MOV EAX,[0x00100064]
003044e5  eb42                 JMP 0x00304529
003044e7  2bd1                 SUB EDX,ECX
003044e9  8955fc               MOV dword ptr [EBP + -0x4],EDX
003044ec  790e                 JNS 0x003044fc
003044ee  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
003044f1  030564001000         ADD EAX,dword ptr [0x00100064]
003044f7  8945fc               MOV dword ptr [EBP + -0x4],EAX
003044fa  eb39                 JMP 0x00304535
003044fc  8b4724               MOV EAX,dword ptr [EDI + 0x24]
003044ff  2bc1                 SUB EAX,ECX
00304501  8945f4               MOV dword ptr [EBP + -0xc],EAX
00304504  7428                 JZ 0x0030452e
00304506  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00304509  8b55d8               MOV EDX,dword ptr [EBP + -0x28]
0030450c  f7e2                 MUL EDX
0030450e  3b55f4               CMP EDX,dword ptr [EBP + -0xc]
00304511  1bc9                 SBB ECX,ECX
00304513  f7d1                 NOT ECX
00304515  894dfc               MOV dword ptr [EBP + -0x4],ECX
00304518  0b4df4               OR ECX,dword ptr [EBP + -0xc]
0030451b  f7f1                 DIV ECX
0030451d  0945fc               OR dword ptr [EBP + -0x4],EAX
00304520  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
00304523  030564001000         ADD EAX,dword ptr [0x00100064]
00304529  0145fc               ADD dword ptr [EBP + -0x4],EAX
0030452c  eb07                 JMP 0x00304535
0030452e  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
00304535  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00304538  3b057c001000         CMP EAX,dword ptr [0x0010007c]
0030453e  760d                 JBE 0x0030454d
00304540  a17c001000           MOV EAX,[0x0010007c]
00304545  894608               MOV dword ptr [ESI + 0x8],EAX
00304548  e9a4000000           JMP 0x003045f1
0030454d  894608               MOV dword ptr [ESI + 0x8],EAX
00304550  e99c000000           JMP 0x003045f1
00304555  b8a7000000           MOV EAX,0xa7
0030455a  e900010000           JMP 0x0030465f
0030455f  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00304562  6bc918               IMUL ECX,ECX,0x18
00304565  f681c00e100080       TEST byte ptr [ECX + 0x100ec0],0x80
0030456c  7473                 JZ 0x003045e1
0030456e  6818001000           PUSH 0x100018
00304573  8d45dc               LEA EAX,[EBP + -0x24]
00304576  50                   PUSH EAX
00304577  8bb9cc0e1000         MOV EDI,dword ptr [ECX + 0x100ecc]
0030457d  ff7508               PUSH dword ptr [EBP + 0x8]
00304580  c745dc00040100       MOV dword ptr [EBP + -0x24],0x10400
00304587  ff5704               CALL dword ptr [EDI + 0x4]
0030458a  c7853cffffff40001000 MOV dword ptr [EBP + 0xffffff3c],0x100040
00304594  8b0d40001000         MOV ECX,dword ptr [0x00100040]
0030459a  890d34001000         MOV dword ptr [0x00100034],ECX
003045a0  8b953cffffff         MOV EDX,dword ptr [EBP + 0xffffff3c]
003045a6  8b02                 MOV EAX,dword ptr [EDX]
003045a8  b901000000           MOV ECX,0x1
003045ad  85c0                 TEST EAX,EAX
003045af  7524                 JNZ 0x003045d5
003045b1  8b4204               MOV EAX,dword ptr [EDX + 0x4]
003045b4  b921000000           MOV ECX,0x21
003045b9  85c0                 TEST EAX,EAX
003045bb  7518                 JNZ 0x003045d5
003045bd  8b4208               MOV EAX,dword ptr [EDX + 0x8]
003045c0  b941000000           MOV ECX,0x41
003045c5  85c0                 TEST EAX,EAX
003045c7  750c                 JNZ 0x003045d5
003045c9  8b420c               MOV EAX,dword ptr [EDX + 0xc]
003045cc  b961000000           MOV ECX,0x61
003045d1  85c0                 TEST EAX,EAX
003045d3  7405                 JZ 0x003045da
003045d5  0fbcc0               BSF EAX,EAX
003045d8  03c1                 ADD EAX,ECX
003045da  a338001000           MOV [0x00100038],EAX
003045df  eb10                 JMP 0x003045f1
003045e1  6810001000           PUSH 0x100010
003045e6  8b81cc0e1000         MOV EAX,dword ptr [ECX + 0x100ecc]
003045ec  6a06                 PUSH 0x6
003045ee  ff5004               CALL dword ptr [EAX + 0x4]
003045f1  f6c380               TEST BL,0x80
003045f4  745b                 JZ 0x00304651
003045f6  a134001000           MOV EAX,[0x00100034]
003045fb  894620               MOV dword ptr [ESI + 0x20],EAX
003045fe  833d3800100000       CMP dword ptr [0x00100038],0x0
00304605  7407                 JZ 0x0030460e
00304607  a138001000           MOV EAX,[0x00100038]
0030460c  eb40                 JMP 0x0030464e
0030460e  f6053400100001       TEST byte ptr [0x00100034],0x1
00304615  7409                 JZ 0x00304620
00304617  c7462401000000       MOV dword ptr [ESI + 0x24],0x1
0030461e  eb31                 JMP 0x00304651
00304620  f6053400100002       TEST byte ptr [0x00100034],0x2
00304627  7409                 JZ 0x00304632
00304629  c7462402000000       MOV dword ptr [ESI + 0x24],0x2
00304630  eb1f                 JMP 0x00304651
00304632  f6053400100004       TEST byte ptr [0x00100034],0x4
00304639  7409                 JZ 0x00304644
0030463b  c7462403000000       MOV dword ptr [ESI + 0x24],0x3
00304642  eb0d                 JMP 0x00304651
00304644  a134001000           MOV EAX,[0x00100034]
00304649  83e008               AND EAX,0x8
0030464c  d1e8                 SHR EAX,0x1
0030464e  894624               MOV dword ptr [ESI + 0x24],EAX
00304651  cd20                 INT 0x20
00304653  ddw 17000Ch
00304657  cd20                 INT 0x20
00304659  ddw 449000Fh
0030465d  33c0                 XOR EAX,EAX
0030465f  5f                   POP EDI
00304660  5e                   POP ESI
00304661  5b                   POP EBX
00304662  8be5                 MOV ESP,EBP
00304664  5d                   POP EBP
00304665  c20800               RET 0x8

; ==== FUNCTION sub_00304668 entry=00304668 sig=undefined sub_00304668(void)
00304668  55                   PUSH EBP
00304669  8bec                 MOV EBP,ESP
0030466b  83ec2c               SUB ESP,0x2c
0030466e  837d0810             CMP dword ptr [EBP + 0x8],0x10
00304672  53                   PUSH EBX
00304673  56                   PUSH ESI
00304674  57                   PUSH EDI
00304675  7d3a                 JGE 0x003046b1
00304677  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0030467a  6bc018               IMUL EAX,EAX,0x18
0030467d  f680c30e100080       TEST byte ptr [EAX + 0x100ec3],0x80
00304684  742b                 JZ 0x003046b1
00304686  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00304689  69c0c8000000         IMUL EAX,EAX,0xc8
0030468f  83b8a001100000       CMP dword ptr [EAX + 0x1001a0],0x0
00304696  7419                 JZ 0x003046b1
00304698  f680e400100004       TEST byte ptr [EAX + 0x1000e4],0x4
0030469f  7509                 JNZ 0x003046aa
003046a1  83b84401100000       CMP dword ptr [EAX + 0x100144],0x0
003046a8  7407                 JZ 0x003046b1
003046aa  b801000000           MOV EAX,0x1
003046af  eb02                 JMP 0x003046b3
003046b1  33c0                 XOR EAX,EAX
003046b3  85c0                 TEST EAX,EAX
003046b5  750a                 JNZ 0x003046c1
003046b7  b8a5000000           MOV EAX,0xa5
003046bc  e9f8010000           JMP 0x003048b9
003046c1  8b4508               MOV EAX,dword ptr [EBP + 0x8]
003046c4  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
003046c7  69c0c8000000         IMUL EAX,EAX,0xc8
003046cd  6bdb18               IMUL EBX,EBX,0x18
003046d0  8db8dc001000         LEA EDI,[EAX + 0x1000dc]
003046d6  8b750c               MOV ESI,dword ptr [EBP + 0xc]
003046d9  f683c00e100080       TEST byte ptr [EBX + 0x100ec0],0x80
003046e0  7459                 JZ 0x0030473b
003046e2  8b83c80e1000         MOV EAX,dword ptr [EBX + 0x100ec8]
003046e8  6818001000           PUSH 0x100018
003046ed  8b4014               MOV EAX,dword ptr [EAX + 0x14]
003046f0  2507040100           AND EAX,0x10407
003046f5  8945d4               MOV dword ptr [EBP + -0x2c],EAX
003046f8  8d45d4               LEA EAX,[EBP + -0x2c]
003046fb  50                   PUSH EAX
003046fc  8b83cc0e1000         MOV EAX,dword ptr [EBX + 0x100ecc]
00304702  ff7508               PUSH dword ptr [EBP + 0x8]
00304705  ff5004               CALL dword ptr [EAX + 0x4]
00304708  85c0                 TEST EAX,EAX
0030470a  7c26                 JL 0x00304732
0030470c  8b83c80e1000         MOV EAX,dword ptr [EBX + 0x100ec8]
00304712  8b4014               MOV EAX,dword ptr [EAX + 0x14]
00304715  2507040100           AND EAX,0x10407
0030471a  3b45d4               CMP EAX,dword ptr [EBP + -0x2c]
0030471d  7513                 JNZ 0x00304732
0030471f  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
00304726  0fb70540001000       MOVZX EAX,word ptr [0x00100040]
0030472d  89460c               MOV dword ptr [ESI + 0xc],EAX
00304730  eb59                 JMP 0x0030478b
00304732  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
00304739  eb50                 JMP 0x0030478b
0030473b  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0030473e  6810001000           PUSH 0x100010
00304743  a310001000           MOV [0x00100010],EAX
00304748  8b83c80e1000         MOV EAX,dword ptr [EBX + 0x100ec8]
0030474e  8b481c               MOV ECX,dword ptr [EAX + 0x1c]
00304751  890d14001000         MOV dword ptr [0x00100014],ECX
00304757  ff7018               PUSH dword ptr [EAX + 0x18]
0030475a  8b83cc0e1000         MOV EAX,dword ptr [EBX + 0x100ecc]
00304760  ff5004               CALL dword ptr [EAX + 0x4]
00304763  8945fc               MOV dword ptr [EBP + -0x4],EAX
00304766  83f8ff               CMP EAX,-0x1
00304769  7516                 JNZ 0x00304781
0030476b  ff7508               PUSH dword ptr [EBP + 0x8]
0030476e  e873d7ffff           CALL 0x00301ee6
00304773  83c404               ADD ESP,0x4
00304776  85c0                 TEST EAX,EAX
00304778  7d07                 JGE 0x00304781
0030477a  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
00304781  0fb70534001000       MOVZX EAX,word ptr [0x00100034]
00304788  89460c               MOV dword ptr [ESI + 0xc],EAX
0030478b  837dfcff             CMP dword ptr [EBP + -0x4],-0x1
0030478f  0f8444ffffff         JZ 0x003046d9
00304795  837dfc00             CMP dword ptr [EBP + -0x4],0x0
00304799  750a                 JNZ 0x003047a5
0030479b  b8a7000000           MOV EAX,0xa7
003047a0  e914010000           JMP 0x003048b9
003047a5  83bfac00000000       CMP dword ptr [EDI + 0xac],0x0
003047ac  745a                 JZ 0x00304808
003047ae  a120001000           MOV EAX,[0x00100020]
003047b3  2b4714               SUB EAX,dword ptr [EDI + 0x14]
003047b6  8945d8               MOV dword ptr [EBP + -0x28],EAX
003047b9  790a                 JNS 0x003047c5
003047bb  a16c001000           MOV EAX,[0x0010006c]
003047c0  894608               MOV dword ptr [ESI + 0x8],EAX
003047c3  eb4a                 JMP 0x0030480f
003047c5  8b4778               MOV EAX,dword ptr [EDI + 0x78]
003047c8  8945dc               MOV dword ptr [EBP + -0x24],EAX
003047cb  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
003047ce  8b15cc001000         MOV EDX,dword ptr [0x001000cc]
003047d4  f7e2                 MUL EDX
003047d6  3b55dc               CMP EDX,dword ptr [EBP + -0x24]
003047d9  1bc9                 SBB ECX,ECX
003047db  f7d1                 NOT ECX
003047dd  894df0               MOV dword ptr [EBP + -0x10],ECX
003047e0  0b4ddc               OR ECX,dword ptr [EBP + -0x24]
003047e3  f7f1                 DIV ECX
003047e5  0945f0               OR dword ptr [EBP + -0x10],EAX
003047e8  a16c001000           MOV EAX,[0x0010006c]
003047ed  8b0d84001000         MOV ECX,dword ptr [0x00100084]
003047f3  0145f0               ADD dword ptr [EBP + -0x10],EAX
003047f6  394df0               CMP dword ptr [EBP + -0x10],ECX
003047f9  7605                 JBE 0x00304800
003047fb  894e08               MOV dword ptr [ESI + 0x8],ECX
003047fe  eb0f                 JMP 0x0030480f
00304800  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00304803  894608               MOV dword ptr [ESI + 0x8],EAX
00304806  eb07                 JMP 0x0030480f
00304808  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
0030480f  a118001000           MOV EAX,[0x00100018]
00304814  2b470c               SUB EAX,dword ptr [EDI + 0xc]
00304817  8945e0               MOV dword ptr [EBP + -0x20],EAX
0030481a  7907                 JNS 0x00304823
0030481c  a164001000           MOV EAX,[0x00100064]
00304821  eb3d                 JMP 0x00304860
00304823  8b4770               MOV EAX,dword ptr [EDI + 0x70]
00304826  8945e4               MOV dword ptr [EBP + -0x1c],EAX
00304829  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
0030482c  8b15c4001000         MOV EDX,dword ptr [0x001000c4]
00304832  f7e2                 MUL EDX
00304834  3b55e4               CMP EDX,dword ptr [EBP + -0x1c]
00304837  1bc9                 SBB ECX,ECX
00304839  f7d1                 NOT ECX
0030483b  894df4               MOV dword ptr [EBP + -0xc],ECX
0030483e  0b4de4               OR ECX,dword ptr [EBP + -0x1c]
00304841  f7f1                 DIV ECX
00304843  0945f4               OR dword ptr [EBP + -0xc],EAX
00304846  a164001000           MOV EAX,[0x00100064]
0030484b  8b0d7c001000         MOV ECX,dword ptr [0x0010007c]
00304851  0145f4               ADD dword ptr [EBP + -0xc],EAX
00304854  394df4               CMP dword ptr [EBP + -0xc],ECX
00304857  7604                 JBE 0x0030485d
00304859  890e                 MOV dword ptr [ESI],ECX
0030485b  eb05                 JMP 0x00304862
0030485d  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00304860  8906                 MOV dword ptr [ESI],EAX
00304862  a11c001000           MOV EAX,[0x0010001c]
00304867  2b4710               SUB EAX,dword ptr [EDI + 0x10]
0030486a  8945e8               MOV dword ptr [EBP + -0x18],EAX
0030486d  7907                 JNS 0x00304876
0030486f  a168001000           MOV EAX,[0x00100068]
00304874  eb3e                 JMP 0x003048b4
00304876  8b4774               MOV EAX,dword ptr [EDI + 0x74]
00304879  8945ec               MOV dword ptr [EBP + -0x14],EAX
0030487c  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
0030487f  8b15c8001000         MOV EDX,dword ptr [0x001000c8]
00304885  f7e2                 MUL EDX
00304887  3b55ec               CMP EDX,dword ptr [EBP + -0x14]
0030488a  1bc9                 SBB ECX,ECX
0030488c  f7d1                 NOT ECX
0030488e  894df8               MOV dword ptr [EBP + -0x8],ECX
00304891  0b4dec               OR ECX,dword ptr [EBP + -0x14]
00304894  f7f1                 DIV ECX
00304896  0945f8               OR dword ptr [EBP + -0x8],EAX
00304899  a168001000           MOV EAX,[0x00100068]
0030489e  8b0d80001000         MOV ECX,dword ptr [0x00100080]
003048a4  0145f8               ADD dword ptr [EBP + -0x8],EAX
003048a7  394df8               CMP dword ptr [EBP + -0x8],ECX
003048aa  7605                 JBE 0x003048b1
003048ac  894e04               MOV dword ptr [ESI + 0x4],ECX
003048af  eb06                 JMP 0x003048b7
003048b1  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
003048b4  894604               MOV dword ptr [ESI + 0x4],EAX
003048b7  33c0                 XOR EAX,EAX
003048b9  5f                   POP EDI
003048ba  5e                   POP ESI
003048bb  5b                   POP EBX
003048bc  8be5                 MOV ESP,EBP
003048be  5d                   POP EBP
003048bf  c20800               RET 0x8

; ==== FUNCTION sub_003048c2 entry=003048c2 sig=undefined sub_003048c2(void)
003048c2  55                   PUSH EBP
003048c3  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
003048c7  8bec                 MOV EBP,ESP
003048c9  83ec10               SUB ESP,0x10
003048cc  83f910               CMP ECX,0x10
003048cf  53                   PUSH EBX
003048d0  56                   PUSH ESI
003048d1  57                   PUSH EDI
003048d2  7d38                 JGE 0x0030490c
003048d4  8bc1                 MOV EAX,ECX
003048d6  6bc018               IMUL EAX,EAX,0x18
003048d9  f680c30e100080       TEST byte ptr [EAX + 0x100ec3],0x80
003048e0  742a                 JZ 0x0030490c
003048e2  8bc1                 MOV EAX,ECX
003048e4  69c0c8000000         IMUL EAX,EAX,0xc8
003048ea  83b8a001100000       CMP dword ptr [EAX + 0x1001a0],0x0
003048f1  7419                 JZ 0x0030490c
003048f3  f680e400100004       TEST byte ptr [EAX + 0x1000e4],0x4
003048fa  7509                 JNZ 0x00304905
003048fc  83b84401100000       CMP dword ptr [EAX + 0x100144],0x0
00304903  7407                 JZ 0x0030490c
00304905  b801000000           MOV EAX,0x1
0030490a  eb02                 JMP 0x0030490e
0030490c  33c0                 XOR EAX,EAX
0030490e  85c0                 TEST EAX,EAX
00304910  750c                 JNZ 0x0030491e
00304912  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
00304919  e999000000           JMP 0x003049b7
0030491e  8bf1                 MOV ESI,ECX
00304920  6bf618               IMUL ESI,ESI,0x18
00304923  f686c00e100080       TEST byte ptr [ESI + 0x100ec0],0x80
0030492a  7409                 JZ 0x00304935
0030492c  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
00304933  eb37                 JMP 0x0030496c
00304935  8d45f0               LEA EAX,[EBP + -0x10]
00304938  50                   PUSH EAX
00304939  51                   PUSH ECX
0030493a  8b86cc0e1000         MOV EAX,dword ptr [ESI + 0x100ecc]
00304940  ff5008               CALL dword ptr [EAX + 0x8]
00304943  8945fc               MOV dword ptr [EBP + -0x4],EAX
00304946  33db                 XOR EBX,EBX
00304948  837dfc00             CMP dword ptr [EBP + -0x4],0x0
0030494c  741e                 JZ 0x0030496c
0030494e  8d96c80e1000         LEA EDX,[ESI + 0x100ec8]
00304954  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00304957  8b0a                 MOV ECX,dword ptr [EDX]
00304959  894108               MOV dword ptr [ECX + 0x8],EAX
0030495c  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0030495f  8b0a                 MOV ECX,dword ptr [EDX]
00304961  89410c               MOV dword ptr [ECX + 0xc],EAX
00304964  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
00304967  8b02                 MOV EAX,dword ptr [EDX]
00304969  894810               MOV dword ptr [EAX + 0x10],ECX
0030496c  8d8ec80e1000         LEA ECX,[ESI + 0x100ec8]
00304972  8b550c               MOV EDX,dword ptr [EBP + 0xc]
00304975  8b01                 MOV EAX,dword ptr [ECX]
00304977  8b4008               MOV EAX,dword ptr [EAX + 0x8]
0030497a  8902                 MOV dword ptr [EDX],EAX
0030497c  8b01                 MOV EAX,dword ptr [ECX]
0030497e  8b400c               MOV EAX,dword ptr [EAX + 0xc]
00304981  894208               MOV dword ptr [EDX + 0x8],EAX
00304984  8b09                 MOV ECX,dword ptr [ECX]
00304986  8b4110               MOV EAX,dword ptr [ECX + 0x10]
00304989  894204               MOV dword ptr [EDX + 0x4],EAX
0030498c  2bc0                 SUB EAX,EAX
0030498e  8bb6c40e1000         MOV ESI,dword ptr [ESI + 0x100ec4]
00304994  8b0e                 MOV ECX,dword ptr [ESI]
00304996  8b790c               MOV EDI,dword ptr [ECX + 0xc]
00304999  b9ffffffff           MOV ECX,0xffffffff
0030499e  f2ae                 SCASB.REPNE ES:EDI
003049a0  f7d1                 NOT ECX
003049a2  2bf9                 SUB EDI,ECX
003049a4  8bc1                 MOV EAX,ECX
003049a6  c1e902               SHR ECX,0x2
003049a9  8bf7                 MOV ESI,EDI
003049ab  8d7a0c               LEA EDI,[EDX + 0xc]
003049ae  f3a5                 MOVSD.REP ES:EDI,ESI
003049b0  8bc8                 MOV ECX,EAX
003049b2  83e103               AND ECX,0x3
003049b5  f3a4                 MOVSB.REP ES:EDI,ESI
003049b7  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
003049ba  5f                   POP EDI
003049bb  5e                   POP ESI
003049bc  5b                   POP EBX
003049bd  8be5                 MOV ESP,EBP
003049bf  5d                   POP EBP
003049c0  c20800               RET 0x8
00400000  addr 0030040f
00400004  addr 00300418
00400008  addr 0030045f
0040000c  addr 00300481
00400010  addr 0030043d
switchD_003003ae::switchdataD_00400014:
00400014  addr 003003b5
00400018  addr 003003d0
0040001c  addr 003003e1
00400020  ds "System\\CurrentControlSet\\control\\MediaProperties\\PrivateProperties\\Joystick\\OEM"
00400070  ds "System\\CurrentControlSet\\Control\\MediaResources\\Joystick\\"
; undefined 4 bytes at 004000ac
004000b0  ds "JoystickSettings"
; undefined 7 bytes at 004000c1
004000c8  ds "MSANALOG.VXD"
004000d8  ds "Empty module name"
; undefined 6 bytes at 004000ea
004000f0  ds "Empty VxD name"
; undefined 1 bytes at 004000ff
00400100  ds "CurrentJoystickSettings"
00400118  undefined4 00000000h
0040011c  undefined4 00000000h
00400120  undefined4 00000000h
00400124  undefined4 00000000h
00400128  undefined4 00000000h
0040012c  undefined4 00000000h
00400130  addr 003004b9
00400134  addr 003004a1
00400138  addr 00300499
0040013c  addr 003004a1
00400140  addr 003004a1
; undefined 4 bytes at 00400144
00400148  addr 003004b9
0040014c  addr 00300499
00400150  addr 00300499
00400154  addr 00300499
00400158  addr 00300499
; undefined 4 bytes at 0040015c
00400160  addr 00300499
00400164  addr 00300499
00400168  addr 00300499
0040016c  addr 003004b1
00400170  addr 00300499
00400174  addr 003004a9
00400178  addr 00300499
0040017c  addr 003004a1
00400180  addr 00300499
; undefined 12 bytes at 00400184
00400190  addr 004000d8
00400194  addr 004000f0
; undefined 56 bytes at 00400198
004001d0  ds "LJOY.VXD"
; undefined 3 bytes at 004001d9
004001dc  ds "Joystick%dConfiguration"
004001f4  ds "Joystick%dOEMCallout"
; undefined 3 bytes at 00400209
0040020c  ds "OEMCallout"
; undefined 1 bytes at 00400217
00400218  ds "DevNode"
00400220  ds "Joystick%dFFConfiguration"
; undefined 2 bytes at 0040023a
0040023c  ds "Joystick%dOEMName"
; undefined 2 bytes at 0040024e
00400250  ds "JoystickCallout"
00400260  ds "JoystickUserValues"
; undefined 1 bytes at 00400273
00400274  ds "System\\CurrentControlSet\\Control\\MediaResources\\Joystick"
; undefined 3 bytes at 004002ad
004002b0  ds "vjoyd.vxd"
; undefined 6 bytes at 004002ba
004002c0  ds "msjstick.drv"
; undefined 3 bytes at 004002cd
004002d0  ds "OtherDevicePath"
004002e0  ds "DevicePath"
; undefined 1 bytes at 004002eb
004002ec  ds "Software\\Microsoft\\Windows\\CurrentVersion"
; undefined 2 bytes at 00400316
00400318  ds "InfPath"
00400320  ds "InfSection"
; undefined 1 bytes at 0040032b
0040032c  ds "System\\CurrentControlSet\\Services\\Class"
00400354  ds "Driver"
; undefined 1 bytes at 0040035b
0040035c  ds "OEMData"
00400364  ds "System\\CurrentControlSet\\Control\\MediaProperties\\PrivateProperties\\Joystick\\OEM"
004003b4  ds "CopyFiles"
00500000  db[24] 

; ==== FUNCTION relocation_candidate_00500018 entry=00500018 sig=undefined relocation_candidate_00500018(void)
00500018  e804000000           CALL 0x00500021
0050001d  83c0ff               ADD EAX,-0x1
00500020  c3                   RET

; ==== FUNCTION sub_00500021 entry=00500021 sig=undefined sub_00500021(void)
00500021  b8600d1000           MOV EAX,0x100d60
00500026  33c9                 XOR ECX,ECX
00500028  8908                 MOV dword ptr [EAX],ECX
0050002a  83c014               ADD EAX,0x14
0050002d  3db40e1000           CMP EAX,0x100eb4
00500032  c740f030014000       MOV dword ptr [EAX + -0x10],0x400130
00500039  c740f460014000       MOV dword ptr [EAX + -0xc],0x400160
00500040  72e6                 JC 0x00500028
00500042  b8c00e1000           MOV EAX,0x100ec0
00500047  33c9                 XOR ECX,ECX
00500049  8908                 MOV dword ptr [EAX],ECX
0050004b  83c018               ADD EAX,0x18
0050004e  3d40101000           CMP EAX,0x101040
00500053  8948ec               MOV dword ptr [EAX + -0x14],ECX
00500056  8948f0               MOV dword ptr [EAX + -0x10],ECX
00500059  c740f430014000       MOV dword ptr [EAX + -0xc],0x400130
00500060  c740f860014000       MOV dword ptr [EAX + -0x8],0x400160
00500067  8948fc               MOV dword ptr [EAX + -0x4],ECX
0050006a  72dd                 JC 0x00500049
0050006c  33c0                 XOR EAX,EAX
0050006e  c3                   RET
IMG_00000000_MZ_HEADER:
.image::00000000  IMAGE_DOS_HEADER 
IMG_00000080_LE_HEADER:
.image::00000080  IMAGE_LE_HEADER 
; undefined 29996 bytes at .image::00000144
