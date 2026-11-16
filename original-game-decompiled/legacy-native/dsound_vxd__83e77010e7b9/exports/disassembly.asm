; Ghidra listing for dsound.vxd (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
00100000  db[192] 

; ==== FUNCTION relocation_candidate_001000c0 entry=001000c0 sig=undefined relocation_candidate_001000c0(void)
001000c0  57                   PUSH EDI
001000c1  56                   PUSH ESI
001000c2  53                   PUSH EBX
001000c3  33ff                 XOR EDI,EDI
001000c5  8b442414             MOV EAX,dword ptr [ESP + 0x14]
001000c9  0bc0                 OR EAX,EAX
001000cb  7d14                 JGE 0x001000e1
001000cd  47                   INC EDI
001000ce  8b542410             MOV EDX,dword ptr [ESP + 0x10]
001000d2  f7d8                 NEG EAX
001000d4  f7da                 NEG EDX
001000d6  83d800               SBB EAX,0x0
001000d9  89442414             MOV dword ptr [ESP + 0x14],EAX
001000dd  89542410             MOV dword ptr [ESP + 0x10],EDX
001000e1  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
001000e5  0bc0                 OR EAX,EAX
001000e7  7d14                 JGE 0x001000fd
001000e9  47                   INC EDI
001000ea  8b542418             MOV EDX,dword ptr [ESP + 0x18]
001000ee  f7d8                 NEG EAX
001000f0  f7da                 NEG EDX
001000f2  83d800               SBB EAX,0x0
001000f5  8944241c             MOV dword ptr [ESP + 0x1c],EAX
001000f9  89542418             MOV dword ptr [ESP + 0x18],EDX
001000fd  0bc0                 OR EAX,EAX
001000ff  7518                 JNZ 0x00100119
00100101  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00100105  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00100109  33d2                 XOR EDX,EDX
0010010b  f7f1                 DIV ECX
0010010d  8bd8                 MOV EBX,EAX
0010010f  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00100113  f7f1                 DIV ECX
00100115  8bd3                 MOV EDX,EBX
00100117  eb41                 JMP 0x0010015a
00100119  8bd8                 MOV EBX,EAX
0010011b  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
0010011f  8b542414             MOV EDX,dword ptr [ESP + 0x14]
00100123  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00100127  d1eb                 SHR EBX,0x1
00100129  d1d9                 RCR ECX,0x1
0010012b  d1ea                 SHR EDX,0x1
0010012d  d1d8                 RCR EAX,0x1
0010012f  0bdb                 OR EBX,EBX
00100131  75f4                 JNZ 0x00100127
00100133  f7f1                 DIV ECX
00100135  8bf0                 MOV ESI,EAX
00100137  f764241c             MUL dword ptr [ESP + 0x1c]
0010013b  8bc8                 MOV ECX,EAX
0010013d  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00100141  f7e6                 MUL ESI
00100143  03d1                 ADD EDX,ECX
00100145  720e                 JC 0x00100155
00100147  3b542414             CMP EDX,dword ptr [ESP + 0x14]
0010014b  7708                 JA 0x00100155
0010014d  7207                 JC 0x00100156
0010014f  3b442410             CMP EAX,dword ptr [ESP + 0x10]
00100153  7601                 JBE 0x00100156
00100155  4e                   DEC ESI
00100156  33d2                 XOR EDX,EDX
00100158  8bc6                 MOV EAX,ESI
0010015a  4f                   DEC EDI
0010015b  7507                 JNZ 0x00100164
0010015d  f7da                 NEG EDX
0010015f  f7d8                 NEG EAX
00100161  83da00               SBB EDX,0x0
00100164  5b                   POP EBX
00100165  5e                   POP ESI
00100166  5f                   POP EDI
00100167  c21000               RET 0x10
; undefined 2 bytes at 0010016a

; ==== FUNCTION relocation_candidate_0010016c entry=0010016c sig=undefined relocation_candidate_0010016c(void)
0010016c  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00100170  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00100174  0bc8                 OR ECX,EAX
00100176  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
0010017a  7509                 JNZ 0x00100185
0010017c  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00100180  f7e1                 MUL ECX
00100182  c21000               RET 0x10
00100185  53                   PUSH EBX
00100186  f7e1                 MUL ECX
00100188  8bd8                 MOV EBX,EAX
0010018a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0010018e  f7642414             MUL dword ptr [ESP + 0x14]
00100192  03d8                 ADD EBX,EAX
00100194  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00100198  f7e1                 MUL ECX
0010019a  03d3                 ADD EDX,EBX
0010019c  5b                   POP EBX
0010019d  c21000               RET 0x10

; ==== FUNCTION relocation_candidate_001001a0 entry=001001a0 sig=undefined relocation_candidate_001001a0(void)
001001a0  53                   PUSH EBX
001001a1  56                   PUSH ESI
001001a2  8b442418             MOV EAX,dword ptr [ESP + 0x18]
001001a6  0bc0                 OR EAX,EAX
001001a8  7518                 JNZ 0x001001c2
001001aa  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
001001ae  8b442410             MOV EAX,dword ptr [ESP + 0x10]
001001b2  33d2                 XOR EDX,EDX
001001b4  f7f1                 DIV ECX
001001b6  8bd8                 MOV EBX,EAX
001001b8  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
001001bc  f7f1                 DIV ECX
001001be  8bd3                 MOV EDX,EBX
001001c0  eb41                 JMP 0x00100203
001001c2  8bc8                 MOV ECX,EAX
001001c4  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
001001c8  8b542410             MOV EDX,dword ptr [ESP + 0x10]
001001cc  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
001001d0  d1e9                 SHR ECX,0x1
001001d2  d1db                 RCR EBX,0x1
001001d4  d1ea                 SHR EDX,0x1
001001d6  d1d8                 RCR EAX,0x1
001001d8  0bc9                 OR ECX,ECX
001001da  75f4                 JNZ 0x001001d0
001001dc  f7f3                 DIV EBX
001001de  8bf0                 MOV ESI,EAX
001001e0  f7642418             MUL dword ptr [ESP + 0x18]
001001e4  8bc8                 MOV ECX,EAX
001001e6  8b442414             MOV EAX,dword ptr [ESP + 0x14]
001001ea  f7e6                 MUL ESI
001001ec  03d1                 ADD EDX,ECX
001001ee  720e                 JC 0x001001fe
001001f0  3b542410             CMP EDX,dword ptr [ESP + 0x10]
001001f4  7708                 JA 0x001001fe
001001f6  7207                 JC 0x001001ff
001001f8  3b44240c             CMP EAX,dword ptr [ESP + 0xc]
001001fc  7601                 JBE 0x001001ff
001001fe  4e                   DEC ESI
001001ff  33d2                 XOR EDX,EDX
00100201  8bc6                 MOV EAX,ESI
00100203  5e                   POP ESI
00100204  5b                   POP EBX
00100205  c21000               RET 0x10

; ==== FUNCTION relocation_candidate_00100208 entry=00100208 sig=undefined relocation_candidate_00100208(void)
00100208  55                   PUSH EBP
00100209  8bec                 MOV EBP,ESP
0010020b  dd4508               FLD double ptr [EBP + 0x8]
0010020e  ddd1                 FST ST1
00100210  d9fc                 FRNDINT
00100212  ddda                 FSTP ST2
00100214  d8e1                 FSUB ST0,ST1
00100216  d9f0                 F2XM1
00100218  d9e8                 FLD1
0010021a  dec1                 FADDP
0010021c  d9fd                 FSCALE
0010021e  ddd9                 FSTP ST1
00100220  c9                   LEAVE
00100221  c20800               RET 0x8

; ==== FUNCTION relocation_candidate_00100224 entry=00100224 sig=undefined relocation_candidate_00100224(void)
00100224  55                   PUSH EBP
00100225  8bec                 MOV EBP,ESP
00100227  dd4508               FLD double ptr [EBP + 0x8]
0010022a  dd4510               FLD double ptr [EBP + 0x10]
0010022d  d9f1                 FYL2X
0010022f  c9                   LEAVE
00100230  c21000               RET 0x10
00100233  db[9] 
VxD_service_table:
0010023c  addr[4] 
VxD_DDB:
0010024c  db[80] 
0010029c  db[1612] 

; ==== FUNCTION sub_001008e8 entry=001008e8 sig=undefined sub_001008e8(void)
001008e8  55                   PUSH EBP
001008e9  8bec                 MOV EBP,ESP
001008eb  56                   PUSH ESI
001008ec  57                   PUSH EDI
001008ed  8b750c               MOV ESI,dword ptr [EBP + 0xc]
001008f0  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
001008f3  cd20                 INT 0x20
001008f5  ddw 110005h
001008f9  5f                   POP EDI
001008fa  5e                   POP ESI
001008fb  5d                   POP EBP
001008fc  c3                   RET

; ==== FUNCTION sub_001008fd entry=001008fd sig=undefined sub_001008fd(void)
001008fd  55                   PUSH EBP
001008fe  8bec                 MOV EBP,ESP
00100900  56                   PUSH ESI
00100901  57                   PUSH EDI
00100902  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00100905  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00100908  cd20                 INT 0x20
0010090a  ddw 110006h
0010090e  5f                   POP EDI
0010090f  5e                   POP ESI
00100910  5d                   POP EBP
00100911  c3                   RET

; ==== FUNCTION sub_00100912 entry=00100912 sig=undefined sub_00100912(void)
00100912  55                   PUSH EBP
00100913  8bec                 MOV EBP,ESP
00100915  83ec04               SUB ESP,0x4
00100918  57                   PUSH EDI
00100919  57                   PUSH EDI
0010091a  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0010091d  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00100920  8707                 XCHG dword ptr [EDI],EAX
00100922  8945fc               MOV dword ptr [EBP + -0x4],EAX
00100925  5f                   POP EDI
00100926  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00100929  5f                   POP EDI
0010092a  8be5                 MOV ESP,EBP
0010092c  5d                   POP EBP
0010092d  c3                   RET

; ==== FUNCTION sub_0010092e entry=0010092e sig=undefined sub_0010092e(void)
0010092e  55                   PUSH EBP
0010092f  8bec                 MOV EBP,ESP
00100931  83ec04               SUB ESP,0x4
00100934  56                   PUSH ESI
00100935  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00100938  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
0010093b  8b06                 MOV EAX,dword ptr [ESI]
0010093d  03c8                 ADD ECX,EAX
0010093f  890e                 MOV dword ptr [ESI],ECX
00100941  8945fc               MOV dword ptr [EBP + -0x4],EAX
00100944  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00100947  5e                   POP ESI
00100948  8be5                 MOV ESP,EBP
0010094a  5d                   POP EBP
0010094b  c3                   RET

; ==== FUNCTION sub_0010094c entry=0010094c sig=undefined sub_0010094c(void)
0010094c  56                   PUSH ESI
0010094d  57                   PUSH EDI
0010094e  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
00100952  8b742410             MOV ESI,dword ptr [ESP + 0x10]
00100956  33c0                 XOR EAX,EAX
00100958  8bce                 MOV ECX,ESI
0010095a  c1e902               SHR ECX,0x2
0010095d  f3ab                 STOSD.REP ES:EDI
0010095f  8bce                 MOV ECX,ESI
00100961  83e103               AND ECX,0x3
00100964  f3aa                 STOSB.REP ES:EDI
00100966  5f                   POP EDI
00100967  5e                   POP ESI
00100968  c3                   RET

; ==== FUNCTION sub_00100969 entry=00100969 sig=undefined sub_00100969(void)
00100969  ff742408             PUSH dword ptr [ESP + 0x8]
0010096d  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00100971  e830000000           CALL 0x001009a6
00100976  c3                   RET

; ==== FUNCTION relocation_candidate_00100977 entry=00100977 sig=undefined relocation_candidate_00100977(void)
00100977  56                   PUSH ESI
00100978  8b4108               MOV EAX,dword ptr [ECX + 0x8]
0010097b  a801                 TEST AL,0x1
0010097d  7525                 JNZ 0x001009a4
0010097f  0c01                 OR AL,0x1
00100981  8d7140               LEA ESI,[ECX + 0x40]
00100984  56                   PUSH ESI
00100985  894108               MOV dword ptr [ECX + 0x8],EAX
00100988  6a02                 PUSH 0x2
0010098a  68f30c1000           PUSH 0x100cf3
0010098f  e868290000           CALL 0x001032fc
00100994  50                   PUSH EAX
00100995  56                   PUSH ESI
00100996  e877ffffff           CALL 0x00100912
0010099b  83c408               ADD ESP,0x8
0010099e  50                   PUSH EAX
0010099f  e848290000           CALL 0x001032ec
001009a4  5e                   POP ESI
001009a5  c3                   RET

; ==== FUNCTION sub_001009a6 entry=001009a6 sig=undefined sub_001009a6(void)
001009a6  55                   PUSH EBP
001009a7  8bec                 MOV EBP,ESP
001009a9  81ec80000000         SUB ESP,0x80
001009af  53                   PUSH EBX
001009b0  56                   PUSH ESI
001009b1  57                   PUSH EDI
001009b2  8bf1                 MOV ESI,ECX
001009b4  6a01                 PUSH 0x1
001009b6  6810001000           PUSH 0x100010
001009bb  e852ffffff           CALL 0x00100912
001009c0  83c408               ADD ESP,0x8
001009c3  85c0                 TEST EAX,EAX
001009c5  7432                 JZ 0x001009f9
001009c7  8d4648               LEA EAX,[ESI + 0x48]
001009ca  6a01                 PUSH 0x1
001009cc  50                   PUSH EAX
001009cd  83c640               ADD ESI,0x40
001009d0  e859ffffff           CALL 0x0010092e
001009d5  83c408               ADD ESP,0x8
001009d8  56                   PUSH ESI
001009d9  50                   PUSH EAX
001009da  68f30c1000           PUSH 0x100cf3
001009df  e818290000           CALL 0x001032fc
001009e4  50                   PUSH EAX
001009e5  56                   PUSH ESI
001009e6  e827ffffff           CALL 0x00100912
001009eb  83c408               ADD ESP,0x8
001009ee  50                   PUSH EAX
001009ef  e8f8280000           CALL 0x001032ec
001009f4  e95b010000           JMP 0x00100b54
001009f9  c7464801000000       MOV dword ptr [ESI + 0x48],0x1
00100a00  837e0c00             CMP dword ptr [ESI + 0xc],0x0
00100a04  750a                 JNZ 0x00100a10
00100a06  b8e8030000           MOV EAX,0x3e8
00100a0b  e924010000           JMP 0x00100b34
00100a10  33c0                 XOR EAX,EAX
00100a12  cd20                 INT 0x20
00100a14  ddw 1003Fh
00100a18  8945ec               MOV dword ptr [EBP + -0x14],EAX
00100a1b  8b7dec               MOV EDI,dword ptr [EBP + -0x14]
00100a1e  6a6c                 PUSH 0x6c
00100a20  8d4580               LEA EAX,[EBP + -0x80]
00100a23  50                   PUSH EAX
00100a24  e823ffffff           CALL 0x0010094c
00100a29  83c408               ADD ESP,0x8
00100a2c  8d4580               LEA EAX,[EBP + -0x80]
00100a2f  50                   PUSH EAX
00100a30  e8e3280000           CALL 0x00103318
00100a35  50                   PUSH EAX
00100a36  e8adfeffff           CALL 0x001008e8
00100a3b  83c408               ADD ESP,0x8
00100a3e  f6460801             TEST byte ptr [ESI + 0x8],0x1
00100a42  743d                 JZ 0x00100a81
00100a44  8d5e04               LEA EBX,[ESI + 0x4]
00100a47  6a00                 PUSH 0x0
00100a49  c746382d000000       MOV dword ptr [ESI + 0x38],0x2d
00100a50  8b03                 MOV EAX,dword ptr [EBX]
00100a52  6a2d                 PUSH 0x2d
00100a54  c7463c02000000       MOV dword ptr [ESI + 0x3c],0x2
00100a5b  8b4014               MOV EAX,dword ptr [EAX + 0x14]
00100a5e  99                   CDQ
00100a5f  52                   PUSH EDX
00100a60  50                   PUSH EAX
00100a61  e806f7ffff           CALL 0x0010016c
00100a66  6a00                 PUSH 0x0
00100a68  68e8030000           PUSH 0x3e8
00100a6d  52                   PUSH EDX
00100a6e  50                   PUSH EAX
00100a6f  e84cf6ffff           CALL 0x001000c0
00100a74  8d4dfc               LEA ECX,[EBP + -0x4]
00100a77  8d55f8               LEA EDX,[EBP + -0x8]
00100a7a  51                   PUSH ECX
00100a7b  52                   PUSH EDX
00100a7c  50                   PUSH EAX
00100a7d  6a01                 PUSH 0x1
00100a7f  eb42                 JMP 0x00100ac3
00100a81  8d4e38               LEA ECX,[ESI + 0x38]
00100a84  8b563c               MOV EDX,dword ptr [ESI + 0x3c]
00100a87  bbc8000000           MOV EBX,0xc8
00100a8c  8b01                 MOV EAX,dword ptr [ECX]
00100a8e  03c2                 ADD EAX,EDX
00100a90  8901                 MOV dword ptr [ECX],EAX
00100a92  3bc3                 CMP EAX,EBX
00100a94  7e04                 JLE 0x00100a9a
00100a96  8919                 MOV dword ptr [ECX],EBX
00100a98  eb06                 JMP 0x00100aa0
00100a9a  83c202               ADD EDX,0x2
00100a9d  89563c               MOV dword ptr [ESI + 0x3c],EDX
00100aa0  8d5e04               LEA EBX,[ESI + 0x4]
00100aa3  6a00                 PUSH 0x0
00100aa5  68e8030000           PUSH 0x3e8
00100aaa  8b03                 MOV EAX,dword ptr [EBX]
00100aac  8b4014               MOV EAX,dword ptr [EAX + 0x14]
00100aaf  f729                 IMUL dword ptr [ECX]
00100ab1  52                   PUSH EDX
00100ab2  50                   PUSH EAX
00100ab3  e808f6ffff           CALL 0x001000c0
00100ab8  8d4dfc               LEA ECX,[EBP + -0x4]
00100abb  8d55f8               LEA EDX,[EBP + -0x8]
00100abe  51                   PUSH ECX
00100abf  52                   PUSH EDX
00100ac0  50                   PUSH EAX
00100ac1  6a00                 PUSH 0x0
00100ac3  8bce                 MOV ECX,ESI
00100ac5  e816022000           CALL 0x00300ce0
00100aca  8d4580               LEA EAX,[EBP + -0x80]
00100acd  50                   PUSH EAX
00100ace  e845280000           CALL 0x00103318
00100ad3  50                   PUSH EAX
00100ad4  e824feffff           CALL 0x001008fd
00100ad9  83c408               ADD ESP,0x8
00100adc  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00100adf  99                   CDQ
00100ae0  6a00                 PUSH 0x0
00100ae2  68e8030000           PUSH 0x3e8
00100ae7  52                   PUSH EDX
00100ae8  50                   PUSH EAX
00100ae9  e87ef6ffff           CALL 0x0010016c
00100aee  8bc8                 MOV ECX,EAX
00100af0  8955f0               MOV dword ptr [EBP + -0x10],EDX
00100af3  8b13                 MOV EDX,dword ptr [EBX]
00100af5  8b4214               MOV EAX,dword ptr [EDX + 0x14]
00100af8  99                   CDQ
00100af9  52                   PUSH EDX
00100afa  50                   PUSH EAX
00100afb  ff75f0               PUSH dword ptr [EBP + -0x10]
00100afe  51                   PUSH ECX
00100aff  e8bcf5ffff           CALL 0x001000c0
00100b04  8bc8                 MOV ECX,EAX
00100b06  33c0                 XOR EAX,EAX
00100b08  cd20                 INT 0x20
00100b0a  ddw 1003Fh
00100b0e  8945f4               MOV dword ptr [EBP + -0xc],EAX
00100b11  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00100b14  2bc7                 SUB EAX,EDI
00100b16  03c0                 ADD EAX,EAX
00100b18  2bc8                 SUB ECX,EAX
00100b1a  8bc1                 MOV EAX,ECX
00100b1c  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00100b1f  99                   CDQ
00100b20  2bc2                 SUB EAX,EDX
00100b22  d1f8                 SAR EAX,0x1
00100b24  3bc1                 CMP EAX,ECX
00100b26  7c02                 JL 0x00100b2a
00100b28  8bc1                 MOV EAX,ECX
00100b2a  83f816               CMP EAX,0x16
00100b2d  7f05                 JG 0x00100b34
00100b2f  b816000000           MOV EAX,0x16
00100b34  83c640               ADD ESI,0x40
00100b37  56                   PUSH ESI
00100b38  50                   PUSH EAX
00100b39  68f30c1000           PUSH 0x100cf3
00100b3e  e8b9270000           CALL 0x001032fc
00100b43  6a00                 PUSH 0x0
00100b45  8906                 MOV dword ptr [ESI],EAX
00100b47  6810001000           PUSH 0x100010
00100b4c  e8c1fdffff           CALL 0x00100912
00100b51  83c408               ADD ESP,0x8
00100b54  5f                   POP EDI
00100b55  5e                   POP ESI
00100b56  5b                   POP EBX
00100b57  8be5                 MOV ESP,EBP
00100b59  5d                   POP EBP
00100b5a  c20400               RET 0x4

; ==== FUNCTION relocation_candidate_00100b5d entry=00100b5d sig=undefined relocation_candidate_00100b5d(void)
00100b5d  55                   PUSH EBP
00100b5e  8bec                 MOV EBP,ESP
00100b60  83ec04               SUB ESP,0x4
00100b63  56                   PUSH ESI
00100b64  57                   PUSH EDI
00100b65  ff7508               PUSH dword ptr [EBP + 0x8]
00100b68  8bf1                 MOV ESI,ECX
00100b6a  e8f3fa1f00           CALL 0x00300662
00100b6f  8bf8                 MOV EDI,EAX
00100b71  85ff                 TEST EDI,EDI
00100b73  755a                 JNZ 0x00100bcf
00100b75  c745fc05000000       MOV dword ptr [EBP + -0x4],0x5
00100b7c  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00100b7f  cd20                 INT 0x20
00100b81  ddw 50003h
00100b85  f5                   CMC
00100b86  1bc0                 SBB EAX,EAX
00100b88  c746382d000000       MOV dword ptr [ESI + 0x38],0x2d
00100b8f  c7463c02000000       MOV dword ptr [ESI + 0x3c],0x2
00100b96  c7464801000000       MOV dword ptr [ESI + 0x48],0x1
00100b9d  897644               MOV dword ptr [ESI + 0x44],ESI
00100ba0  83c640               ADD ESI,0x40
00100ba3  56                   PUSH ESI
00100ba4  6a01                 PUSH 0x1
00100ba6  68f30c1000           PUSH 0x100cf3
00100bab  e84c270000           CALL 0x001032fc
00100bb0  8906                 MOV dword ptr [ESI],EAX
00100bb2  33c0                 XOR EAX,EAX
00100bb4  a308001000           MOV [0x00100008],EAX
00100bb9  a318001000           MOV [0x00100018],EAX
00100bbe  a30c001000           MOV [0x0010000c],EAX
00100bc3  a31c001000           MOV [0x0010001c],EAX
00100bc8  a300001000           MOV [0x00100000],EAX
00100bcd  8bc7                 MOV EAX,EDI
00100bcf  5f                   POP EDI
00100bd0  5e                   POP ESI
00100bd1  8be5                 MOV ESP,EBP
00100bd3  5d                   POP EBP
00100bd4  c20400               RET 0x4

; ==== FUNCTION relocation_candidate_00100bd7 entry=00100bd7 sig=undefined relocation_candidate_00100bd7(void)
00100bd7  56                   PUSH ESI
00100bd8  6a00                 PUSH 0x0
00100bda  8d4140               LEA EAX,[ECX + 0x40]
00100bdd  8bf1                 MOV ESI,ECX
00100bdf  50                   PUSH EAX
00100be0  e82dfdffff           CALL 0x00100912
00100be5  83c408               ADD ESP,0x8
00100be8  50                   PUSH EAX
00100be9  e8fe260000           CALL 0x001032ec
00100bee  8bce                 MOV ECX,ESI
00100bf0  e8f3fa1f00           CALL 0x003006e8
00100bf5  5e                   POP ESI
00100bf6  c3                   RET

; ==== FUNCTION relocation_candidate_00100bf7 entry=00100bf7 sig=undefined relocation_candidate_00100bf7(void)
00100bf7  8b4104               MOV EAX,dword ptr [ECX + 0x4]
00100bfa  6a00                 PUSH 0x0
00100bfc  68c8000000           PUSH 0xc8
00100c01  8b4014               MOV EAX,dword ptr [EAX + 0x14]
00100c04  99                   CDQ
00100c05  52                   PUSH EDX
00100c06  50                   PUSH EAX
00100c07  e860f5ffff           CALL 0x0010016c
00100c0c  05e7030000           ADD EAX,0x3e7
00100c11  6a00                 PUSH 0x0
00100c13  83d200               ADC EDX,0x0
00100c16  68e8030000           PUSH 0x3e8
00100c1b  52                   PUSH EDX
00100c1c  50                   PUSH EAX
00100c1d  e89ef4ffff           CALL 0x001000c0
00100c22  c3                   RET

; ==== FUNCTION sub_00100c23 entry=00100c23 sig=undefined sub_00100c23(void)
00100c23  e97b5a2000           JMP 0x003066a3

; ==== FUNCTION sub_00100c28 entry=00100c28 sig=undefined sub_00100c28(void)
00100c28  e9db5a2000           JMP 0x00306708
; undefined 3 bytes at 00100c2d

; ==== FUNCTION VxD_control entry=00100c30 sig=undefined VxD_control(void)
00100c30  83f81b               CMP EAX,0x1b
00100c33  740e                 JZ 0x00100c43
00100c35  83f81c               CMP EAX,0x1c
00100c38  7412                 JZ 0x00100c4c
00100c3a  83f823               CMP EAX,0x23
00100c3d  741d                 JZ 0x00100c5c
00100c3f  f8                   CLC
00100c40  c3                   RET

; ==== FUNCTION VxD_protected_api entry=00100c41 sig=undefined VxD_protected_api(void)
00100c41  f8                   CLC
00100c42  c3                   RET
00100c43  e8dbffffff           CALL 0x00100c23
00100c48  83e801               SUB EAX,0x1
00100c4b  c3                   RET
00100c4c  e8d7ffffff           CALL 0x00100c28
00100c51  83e801               SUB EAX,0x1
00100c54  c3                   RET

; ==== FUNCTION VxD_service_0000 entry=00100c55 sig=undefined VxD_service_0000(void)
00100c55  b802040000           MOV EAX,0x402
00100c5a  f8                   CLC
00100c5b  c3                   RET
00100c5c  81f900050000         CMP ECX,0x500
00100c62  7c10                 JL 0x00100c74
00100c64  81f920050000         CMP ECX,0x520
00100c6a  7f08                 JG 0x00100c74
00100c6c  56                   PUSH ESI
00100c6d  e8fe040000           CALL 0x00101170
00100c72  5e                   POP ESI
00100c73  c3                   RET
00100c74  81f945000000         CMP ECX,0x45
00100c7a  7318                 JNC 0x00100c94
00100c7c  57                   PUSH EDI
00100c7d  56                   PUSH ESI
00100c7e  53                   PUSH EBX
00100c7f  8935b0031000         MOV dword ptr [0x001003b0],ESI
00100c85  56                   PUSH ESI
00100c86  ff148d9c021000       CALL dword ptr [ECX*0x4 + 0x10029c]
00100c8d  83c404               ADD ESP,0x4
00100c90  5b                   POP EBX
00100c91  5e                   POP ESI
00100c92  5f                   POP EDI
00100c93  c3                   RET
00100c94  b801000000           MOV EAX,0x1
00100c99  c3                   RET

; ==== FUNCTION relocation_candidate_00100c9a entry=00100c9a sig=undefined relocation_candidate_00100c9a(void)
00100c9a  33c0                 XOR EAX,EAX
00100c9c  b902040000           MOV ECX,0x402
00100ca1  c3                   RET

; ==== FUNCTION relocation_candidate_00100ca2 entry=00100ca2 sig=undefined relocation_candidate_00100ca2(void)
00100ca2  cd20                 INT 0x20
00100ca4  ddw 100C1h
00100ca8  b800000000           MOV EAX,0x0
00100cad  7401                 JZ 0x00100cb0
00100caf  40                   INC EAX
00100cb0  c3                   RET

; ==== FUNCTION relocation_candidate_00100cb1 entry=00100cb1 sig=undefined relocation_candidate_00100cb1(void)
00100cb1  55                   PUSH EBP
00100cb2  8bec                 MOV EBP,ESP
00100cb4  60                   PUSHAD
00100cb5  cd20                 INT 0x20
00100cb7  ddw 210000h
00100cbb  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00100cbe  8907                 MOV dword ptr [EDI],EAX
00100cc0  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00100cc3  890f                 MOV dword ptr [EDI],ECX
00100cc5  33c0                 XOR EAX,EAX
00100cc7  8ac3                 MOV AL,BL
00100cc9  8b7d10               MOV EDI,dword ptr [EBP + 0x10]
00100ccc  8907                 MOV dword ptr [EDI],EAX
00100cce  61                   POPAD
00100ccf  c9                   LEAVE
00100cd0  c3                   RET

; ==== FUNCTION relocation_candidate_00100cd1 entry=00100cd1 sig=undefined relocation_candidate_00100cd1(void)
00100cd1  55                   PUSH EBP
00100cd2  8bec                 MOV EBP,ESP
00100cd4  60                   PUSHAD
00100cd5  cd20                 INT 0x20
00100cd7  ddw 110000h
00100cdb  33db                 XOR EBX,EBX
00100cdd  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00100ce0  8adc                 MOV BL,AH
00100ce2  891f                 MOV dword ptr [EDI],EBX
00100ce4  8ad8                 MOV BL,AL
00100ce6  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00100ce9  891f                 MOV dword ptr [EDI],EBX
00100ceb  8b7d10               MOV EDI,dword ptr [EBP + 0x10]
00100cee  890f                 MOV dword ptr [EDI],ECX
00100cf0  61                   POPAD
00100cf1  c9                   LEAVE
00100cf2  c3                   RET

; ==== FUNCTION relocation_candidate_00100cf3 entry=00100cf3 sig=undefined relocation_candidate_00100cf3(void)
00100cf3  33c0                 XOR EAX,EAX
00100cf5  8702                 XCHG dword ptr [EDX],EAX
00100cf7  0bc0                 OR EAX,EAX
00100cf9  740e                 JZ 0x00100d09
00100cfb  60                   PUSHAD
00100cfc  51                   PUSH ECX
00100cfd  ff7204               PUSH dword ptr [EDX + 0x4]
00100d00  e864fcffff           CALL 0x00100969
00100d05  83c408               ADD ESP,0x8
00100d08  61                   POPAD
00100d09  c3                   RET

; ==== FUNCTION relocation_candidate_00100d0a entry=00100d0a sig=undefined relocation_candidate_00100d0a(void)
00100d0a  8bc2                 MOV EAX,EDX
00100d0c  cd20                 INT 0x20
00100d0e  ddw 2A000Eh
00100d12  c3                   RET

; ==== FUNCTION relocation_candidate_00100d13 entry=00100d13 sig=undefined relocation_candidate_00100d13(void)
00100d13  53                   PUSH EBX
00100d14  56                   PUSH ESI
00100d15  cd20                 INT 0x20
00100d17  ddw 10003h
00100d1b  be0a0d1000           MOV ESI,0x100d0a
00100d20  cd20                 INT 0x20
00100d22  ddw 1000Fh
00100d26  5e                   POP ESI
00100d27  5b                   POP EBX
00100d28  c3                   RET

; ==== FUNCTION relocation_candidate_00100d29 entry=00100d29 sig=undefined relocation_candidate_00100d29(void)
00100d29  55                   PUSH EBP
00100d2a  8bec                 MOV EBP,ESP
00100d2c  53                   PUSH EBX
00100d2d  56                   PUSH ESI
00100d2e  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00100d31  85c0                 TEST EAX,EAX
00100d33  751b                 JNZ 0x00100d50
00100d35  cd20                 INT 0x20
00100d37  ddw 10003h
00100d3b  be0a0d1000           MOV ESI,0x100d0a
00100d40  8b5508               MOV EDX,dword ptr [EBP + 0x8]
00100d43  cd20                 INT 0x20
00100d45  ddw 10011h
00100d49  b8ffffffff           MOV EAX,0xffffffff
00100d4e  eb10                 JMP 0x00100d60
00100d50  8b5508               MOV EDX,dword ptr [EBP + 0x8]
00100d53  be130d1000           MOV ESI,0x100d13
00100d58  cd20                 INT 0x20
00100d5a  ddw 100FEh
00100d5e  8bc6                 MOV EAX,ESI
00100d60  5e                   POP ESI
00100d61  5b                   POP EBX
00100d62  c9                   LEAVE
00100d63  c3                   RET

; ==== FUNCTION sub_00100d64 entry=00100d64 sig=undefined sub_00100d64(void)
00100d64  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00100d68  83e905               SUB ECX,0x5
00100d6b  83f909               CMP ECX,0x9
00100d6e  7207                 JC 0x00100d77
00100d70  b8ffffffff           MOV EAX,0xffffffff
00100d75  eb15                 JMP 0x00100d8c
00100d77  8bc1                 MOV EAX,ECX
00100d79  6bc078               IMUL EAX,EAX,0x78
00100d7c  83b8ec03100000       CMP dword ptr [EAX + 0x1003ec],0x0
00100d83  b8ffffffff           MOV EAX,0xffffffff
00100d88  7402                 JZ 0x00100d8c
00100d8a  8bc1                 MOV EAX,ECX
00100d8c  c3                   RET

; ==== FUNCTION relocation_candidate_00100d8d entry=00100d8d sig=undefined relocation_candidate_00100d8d(void)
00100d8d  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00100d91  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00100d95  6bc078               IMUL EAX,EAX,0x78
00100d98  83e904               SUB ECX,0x4
00100d9b  3988cc031000         CMP dword ptr [EAX + 0x1003cc],ECX
00100da1  7718                 JA 0x00100dbb
00100da3  3988c8031000         CMP dword ptr [EAX + 0x1003c8],ECX
00100da9  7210                 JC 0x00100dbb
00100dab  83796401             CMP dword ptr [ECX + 0x64],0x1
00100daf  b800000000           MOV EAX,0x0
00100db4  83d0ff               ADC EAX,-0x1
00100db7  23c1                 AND EAX,ECX
00100db9  eb02                 JMP 0x00100dbd
00100dbb  33c0                 XOR EAX,EAX
00100dbd  c3                   RET

; ==== FUNCTION relocation_candidate_00100dbe entry=00100dbe sig=undefined relocation_candidate_00100dbe(void)
00100dbe  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00100dc2  40                   INC EAX
00100dc3  c1e010               SHL EAX,0x10
00100dc6  0b442404             OR EAX,dword ptr [ESP + 0x4]
00100dca  80cc80               OR AH,0x80
00100dcd  c3                   RET

; ==== FUNCTION sub_00100dce entry=00100dce sig=undefined sub_00100dce(void)
00100dce  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00100dd2  56                   PUSH ESI
00100dd3  8bc2                 MOV EAX,EDX
00100dd5  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00100dd9  c1ea10               SHR EDX,0x10
00100ddc  25ff7f0000           AND EAX,0x7fff
00100de1  4a                   DEC EDX
00100de2  8906                 MOV dword ptr [ESI],EAX
00100de4  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00100de8  83fa09               CMP EDX,0x9
00100deb  8910                 MOV dword ptr [EAX],EDX
00100ded  7733                 JA 0x00100e22
00100def  6bd278               IMUL EDX,EDX,0x78
00100df2  f682b803100001       TEST byte ptr [EDX + 0x1003b8],0x1
00100df9  7427                 JZ 0x00100e22
00100dfb  8b0e                 MOV ECX,dword ptr [ESI]
00100dfd  398ad0031000         CMP dword ptr [EDX + 0x1003d0],ECX
00100e03  761d                 JBE 0x00100e22
00100e05  8b82c4031000         MOV EAX,dword ptr [EDX + 0x1003c4]
00100e0b  85c0                 TEST EAX,EAX
00100e0d  7413                 JZ 0x00100e22
00100e0f  69c9b4000000         IMUL ECX,ECX,0xb4
00100e15  03c1                 ADD EAX,ECX
00100e17  7409                 JZ 0x00100e22
00100e19  83b8b000000000       CMP dword ptr [EAX + 0xb0],0x0
00100e20  7506                 JNZ 0x00100e28
00100e22  c706ffffffff         MOV dword ptr [ESI],0xffffffff
00100e28  5e                   POP ESI
00100e29  c3                   RET

; ==== FUNCTION relocation_candidate_00100e2a entry=00100e2a sig=undefined relocation_candidate_00100e2a(void)
00100e2a  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00100e2e  53                   PUSH EBX
00100e2f  6bc078               IMUL EAX,EAX,0x78
00100e32  56                   PUSH ESI
00100e33  57                   PUSH EDI
00100e34  8b98f0031000         MOV EBX,dword ptr [EAX + 0x1003f0]
00100e3a  85db                 TEST EBX,EBX
00100e3c  7428                 JZ 0x00100e66
00100e3e  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00100e42  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
00100e46  8533                 TEST dword ptr [EBX],ESI
00100e48  7415                 JZ 0x00100e5f
00100e4a  397b08               CMP dword ptr [EBX + 0x8],EDI
00100e4d  7510                 JNZ 0x00100e5f
00100e4f  8b4304               MOV EAX,dword ptr [EBX + 0x4]
00100e52  85c0                 TEST EAX,EAX
00100e54  7409                 JZ 0x00100e5f
00100e56  56                   PUSH ESI
00100e57  ff7310               PUSH dword ptr [EBX + 0x10]
00100e5a  ffd0                 CALL EAX
00100e5c  83c408               ADD ESP,0x8
00100e5f  8b5b14               MOV EBX,dword ptr [EBX + 0x14]
00100e62  85db                 TEST EBX,EBX
00100e64  75e0                 JNZ 0x00100e46
00100e66  5f                   POP EDI
00100e67  5e                   POP ESI
00100e68  5b                   POP EBX
00100e69  c3                   RET

; ==== FUNCTION sub_00100e6a entry=00100e6a sig=undefined sub_00100e6a(void)
00100e6a  55                   PUSH EBP
00100e6b  8bec                 MOV EBP,ESP
00100e6d  56                   PUSH ESI
00100e6e  57                   PUSH EDI
00100e6f  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00100e72  c1ee02               SHR ESI,0x2
00100e75  f6450c01             TEST byte ptr [EBP + 0xc],0x1
00100e79  7413                 JZ 0x00100e8e
00100e7b  85f6                 TEST ESI,ESI
00100e7d  750f                 JNZ 0x00100e8e
00100e7f  6a00                 PUSH 0x0
00100e81  6a01                 PUSH 0x1
00100e83  ff7508               PUSH dword ptr [EBP + 0x8]
00100e86  e89fffffff           CALL 0x00100e2a
00100e8b  83c40c               ADD ESP,0xc
00100e8e  33ff                 XOR EDI,EDI
00100e90  85f6                 TEST ESI,ESI
00100e92  744c                 JZ 0x00100ee0
00100e94  f7c601000000         TEST ESI,0x1
00100e9a  741a                 JZ 0x00100eb6
00100e9c  ff7508               PUSH dword ptr [EBP + 0x8]
00100e9f  57                   PUSH EDI
00100ea0  e819ffffff           CALL 0x00100dbe
00100ea5  83c408               ADD ESP,0x8
00100ea8  50                   PUSH EAX
00100ea9  6a02                 PUSH 0x2
00100eab  ff7508               PUSH dword ptr [EBP + 0x8]
00100eae  e877ffffff           CALL 0x00100e2a
00100eb3  83c40c               ADD ESP,0xc
00100eb6  f7c602000000         TEST ESI,0x2
00100ebc  741a                 JZ 0x00100ed8
00100ebe  ff7508               PUSH dword ptr [EBP + 0x8]
00100ec1  57                   PUSH EDI
00100ec2  e8f7feffff           CALL 0x00100dbe
00100ec7  83c408               ADD ESP,0x8
00100eca  50                   PUSH EAX
00100ecb  6a04                 PUSH 0x4
00100ecd  ff7508               PUSH dword ptr [EBP + 0x8]
00100ed0  e855ffffff           CALL 0x00100e2a
00100ed5  83c40c               ADD ESP,0xc
00100ed8  c1ee02               SHR ESI,0x2
00100edb  47                   INC EDI
00100edc  85f6                 TEST ESI,ESI
00100ede  75b4                 JNZ 0x00100e94
00100ee0  5f                   POP EDI
00100ee1  5e                   POP ESI
00100ee2  5d                   POP EBP
00100ee3  c3                   RET

; ==== FUNCTION relocation_candidate_00100ee4 entry=00100ee4 sig=undefined relocation_candidate_00100ee4(void)
00100ee4  55                   PUSH EBP
00100ee5  b801400080           MOV EAX,0x80004001
00100eea  8bec                 MOV EBP,ESP
00100eec  83ec04               SUB ESP,0x4
00100eef  837d0800             CMP dword ptr [EBP + 0x8],0x0
00100ef3  53                   PUSH EBX
00100ef4  56                   PUSH ESI
00100ef5  57                   PUSH EDI
00100ef6  741c                 JZ 0x00100f14
00100ef8  57                   PUSH EDI
00100ef9  56                   PUSH ESI
00100efa  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00100efd  8bf8                 MOV EDI,EAX
00100eff  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00100f02  8bf0                 MOV ESI,EAX
00100f04  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00100f07  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00100f0a  ffd3                 CALL EBX
00100f0c  5e                   POP ESI
00100f0d  5f                   POP EDI
00100f0e  8945fc               MOV dword ptr [EBP + -0x4],EAX
00100f11  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00100f14  5f                   POP EDI
00100f15  5e                   POP ESI
00100f16  5b                   POP EBX
00100f17  8be5                 MOV ESP,EBP
00100f19  5d                   POP EBP
00100f1a  c3                   RET

; ==== FUNCTION sub_00100f1b entry=00100f1b sig=undefined sub_00100f1b(void)
00100f1b  55                   PUSH EBP
00100f1c  8bec                 MOV EBP,ESP
00100f1e  53                   PUSH EBX
00100f1f  56                   PUSH ESI
00100f20  57                   PUSH EDI
00100f21  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00100f24  6bf678               IMUL ESI,ESI,0x78
00100f27  8b86c0031000         MOV EAX,dword ptr [ESI + 0x1003c0]
00100f2d  83f8ff               CMP EAX,-0x1
00100f30  743c                 JZ 0x00100f6e
00100f32  50                   PUSH EAX
00100f33  e80c240000           CALL 0x00103344
00100f38  8bd8                 MOV EBX,EAX
00100f3a  85db                 TEST EBX,EBX
00100f3c  7430                 JZ 0x00100f6e
00100f3e  33ff                 XOR EDI,EDI
00100f40  397b64               CMP dword ptr [EBX + 0x64],EDI
00100f43  7617                 JBE 0x00100f5c
00100f45  8d4304               LEA EAX,[EBX + 0x4]
00100f48  897b64               MOV dword ptr [EBX + 0x64],EDI
00100f4b  50                   PUSH EAX
00100f4c  6800010000           PUSH 0x100
00100f51  ff7508               PUSH dword ptr [EBP + 0x8]
00100f54  e8d1feffff           CALL 0x00100e2a
00100f59  83c40c               ADD ESP,0xc
00100f5c  53                   PUSH EBX
00100f5d  ffb6c0031000         PUSH dword ptr [ESI + 0x1003c0]
00100f63  e8cc230000           CALL 0x00103334
00100f68  8bd8                 MOV EBX,EAX
00100f6a  85db                 TEST EBX,EBX
00100f6c  75d2                 JNZ 0x00100f40
00100f6e  83bec403100000       CMP dword ptr [ESI + 0x1003c4],0x0
00100f75  7450                 JZ 0x00100fc7
00100f77  33db                 XOR EBX,EBX
00100f79  399ed0031000         CMP dword ptr [ESI + 0x1003d0],EBX
00100f7f  7646                 JBE 0x00100fc7
00100f81  33ff                 XOR EDI,EDI
00100f83  8b86c4031000         MOV EAX,dword ptr [ESI + 0x1003c4]
00100f89  8d8438b0000000       LEA EAX,[EAX + EDI*0x1 + 0xb0]
00100f90  833800               CMP dword ptr [EAX],0x0
00100f93  7623                 JBE 0x00100fb8
00100f95  ff7508               PUSH dword ptr [EBP + 0x8]
00100f98  53                   PUSH EBX
00100f99  c70000000000         MOV dword ptr [EAX],0x0
00100f9f  e81afeffff           CALL 0x00100dbe
00100fa4  83c408               ADD ESP,0x8
00100fa7  50                   PUSH EAX
00100fa8  6800020000           PUSH 0x200
00100fad  ff7508               PUSH dword ptr [EBP + 0x8]
00100fb0  e875feffff           CALL 0x00100e2a
00100fb5  83c40c               ADD ESP,0xc
00100fb8  81c7b4000000         ADD EDI,0xb4
00100fbe  43                   INC EBX
00100fbf  399ed0031000         CMP dword ptr [ESI + 0x1003d0],EBX
00100fc5  77bc                 JA 0x00100f83
00100fc7  5f                   POP EDI
00100fc8  5e                   POP ESI
00100fc9  5b                   POP EBX
00100fca  5d                   POP EBP
00100fcb  c3                   RET

; ==== FUNCTION sub_00100fcc entry=00100fcc sig=undefined sub_00100fcc(void)
00100fcc  55                   PUSH EBP
00100fcd  8bec                 MOV EBP,ESP
00100fcf  83ec14               SUB ESP,0x14
00100fd2  56                   PUSH ESI
00100fd3  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00100fd6  8bce                 MOV ECX,ESI
00100fd8  6bc978               IMUL ECX,ECX,0x78
00100fdb  f681b803100010       TEST byte ptr [ECX + 0x1003b8],0x10
00100fe2  7445                 JZ 0x00101029
00100fe4  33c0                 XOR EAX,EAX
00100fe6  3981dc031000         CMP dword ptr [ECX + 0x1003dc],EAX
00100fec  7430                 JZ 0x0010101e
00100fee  8945f0               MOV dword ptr [EBP + -0x10],EAX
00100ff1  8945f4               MOV dword ptr [EBP + -0xc],EAX
00100ff4  50                   PUSH EAX
00100ff5  8975fc               MOV dword ptr [EBP + -0x4],ESI
00100ff8  c745ec14000000       MOV dword ptr [EBP + -0x14],0x14
00100fff  c745f8d82d1000       MOV dword ptr [EBP + -0x8],0x102dd8
00101006  8d45ec               LEA EAX,[EBP + -0x14]
00101009  50                   PUSH EAX
0010100a  ffb1bc031000         PUSH dword ptr [ECX + 0x1003bc]
00101010  ffb1fc031000         PUSH dword ptr [ECX + 0x1003fc]
00101016  e8c9feffff           CALL 0x00100ee4
0010101b  83c410               ADD ESP,0x10
0010101e  56                   PUSH ESI
0010101f  e8f7feffff           CALL 0x00100f1b
00101024  83c404               ADD ESP,0x4
00101027  eb44                 JMP 0x0010106d
00101029  8b81dc031000         MOV EAX,dword ptr [ECX + 0x1003dc]
0010102f  33d2                 XOR EDX,EDX
00101031  85c0                 TEST EAX,EAX
00101033  7438                 JZ 0x0010106d
00101035  3991d8031000         CMP dword ptr [ECX + 0x1003d8],EDX
0010103b  7430                 JZ 0x0010106d
0010103d  8945f0               MOV dword ptr [EBP + -0x10],EAX
00101040  8955f4               MOV dword ptr [EBP + -0xc],EDX
00101043  52                   PUSH EDX
00101044  8d45ec               LEA EAX,[EBP + -0x14]
00101047  50                   PUSH EAX
00101048  8975fc               MOV dword ptr [EBP + -0x4],ESI
0010104b  ffb1bc031000         PUSH dword ptr [ECX + 0x1003bc]
00101051  ffb1fc031000         PUSH dword ptr [ECX + 0x1003fc]
00101057  c745ec14000000       MOV dword ptr [EBP + -0x14],0x14
0010105e  c745f8d82d1000       MOV dword ptr [EBP + -0x8],0x102dd8
00101065  e87afeffff           CALL 0x00100ee4
0010106a  83c410               ADD ESP,0x10
0010106d  5e                   POP ESI
0010106e  8be5                 MOV ESP,EBP
00101070  5d                   POP EBP
00101071  c3                   RET

; ==== FUNCTION relocation_candidate_00101072 entry=00101072 sig=undefined relocation_candidate_00101072(void)
00101072  55                   PUSH EBP
00101073  8bec                 MOV EBP,ESP
00101075  53                   PUSH EBX
00101076  56                   PUSH ESI
00101077  57                   PUSH EDI
00101078  60                   PUSHAD
00101079  8b7510               MOV ESI,dword ptr [EBP + 0x10]
0010107c  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0010107f  4e                   DEC ESI
00101080  a804                 TEST AL,0x4
00101082  741b                 JZ 0x0010109f
00101084  8bc6                 MOV EAX,ESI
00101086  56                   PUSH ESI
00101087  6bc078               IMUL EAX,EAX,0x78
0010108a  80a0b8031000ef       AND byte ptr [EAX + 0x1003b8],0xef
00101091  e836ffffff           CALL 0x00100fcc
00101096  83c404               ADD ESP,0x4
00101099  6a00                 PUSH 0x0
0010109b  6a40                 PUSH 0x40
0010109d  eb5b                 JMP 0x001010fa
0010109f  a808                 TEST AL,0x8
001010a1  741b                 JZ 0x001010be
001010a3  8bc6                 MOV EAX,ESI
001010a5  56                   PUSH ESI
001010a6  6bc078               IMUL EAX,EAX,0x78
001010a9  8088b803100010       OR byte ptr [EAX + 0x1003b8],0x10
001010b0  e817ffffff           CALL 0x00100fcc
001010b5  83c404               ADD ESP,0x4
001010b8  6a00                 PUSH 0x0
001010ba  6a20                 PUSH 0x20
001010bc  eb3c                 JMP 0x001010fa
001010be  a801                 TEST AL,0x1
001010c0  741b                 JZ 0x001010dd
001010c2  8bc6                 MOV EAX,ESI
001010c4  56                   PUSH ESI
001010c5  6bc078               IMUL EAX,EAX,0x78
001010c8  8088b803100010       OR byte ptr [EAX + 0x1003b8],0x10
001010cf  e8f8feffff           CALL 0x00100fcc
001010d4  83c404               ADD ESP,0x4
001010d7  6a00                 PUSH 0x0
001010d9  6a08                 PUSH 0x8
001010db  eb1d                 JMP 0x001010fa
001010dd  a802                 TEST AL,0x2
001010df  7422                 JZ 0x00101103
001010e1  8bc6                 MOV EAX,ESI
001010e3  56                   PUSH ESI
001010e4  6bc078               IMUL EAX,EAX,0x78
001010e7  80a0b8031000ef       AND byte ptr [EAX + 0x1003b8],0xef
001010ee  e8d9feffff           CALL 0x00100fcc
001010f3  83c404               ADD ESP,0x4
001010f6  6a00                 PUSH 0x0
001010f8  6a10                 PUSH 0x10
001010fa  56                   PUSH ESI
001010fb  e82afdffff           CALL 0x00100e2a
00101100  83c40c               ADD ESP,0xc
00101103  61                   POPAD
00101104  5f                   POP EDI
00101105  5e                   POP ESI
00101106  5b                   POP EBX
00101107  5d                   POP EBP
00101108  c3                   RET

; ==== FUNCTION sub_00101109 entry=00101109 sig=undefined sub_00101109(void)
00101109  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0010110d  c3                   RET

; ==== FUNCTION sub_0010110e entry=0010110e sig=undefined sub_0010110e(void)
0010110e  55                   PUSH EBP
0010110f  8bec                 MOV EBP,ESP
00101111  83ec04               SUB ESP,0x4
00101114  56                   PUSH ESI
00101115  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00101118  81fe00050000         CMP ESI,0x500
0010111e  7246                 JC 0x00101166
00101120  81fe1a050000         CMP ESI,0x51a
00101126  773e                 JA 0x00101166
00101128  81ee00050000         SUB ESI,0x500
0010112e  56                   PUSH ESI
0010112f  e8d5ffffff           CALL 0x00101109
00101134  83c404               ADD ESP,0x4
00101137  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
0010113a  85c9                 TEST ECX,ECX
0010113c  7504                 JNZ 0x00101142
0010113e  33c0                 XOR EAX,EAX
00101140  eb29                 JMP 0x0010116b
00101142  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
00101149  8d45fc               LEA EAX,[EBP + -0x4]
0010114c  50                   PUSH EAX
0010114d  ff7518               PUSH dword ptr [EBP + 0x18]
00101150  51                   PUSH ECX
00101151  ff7510               PUSH dword ptr [EBP + 0x10]
00101154  ff750c               PUSH dword ptr [EBP + 0xc]
00101157  ff14b518081000       CALL dword ptr [ESI*0x4 + 0x100818]
0010115e  83c414               ADD ESP,0x14
00101161  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00101164  eb05                 JMP 0x0010116b
00101166  b801000000           MOV EAX,0x1
0010116b  5e                   POP ESI
0010116c  8be5                 MOV ESP,EBP
0010116e  5d                   POP EBP
0010116f  c3                   RET

; ==== FUNCTION sub_00101170 entry=00101170 sig=undefined sub_00101170(void)
00101170  56                   PUSH ESI
00101171  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00101175  ff761c               PUSH dword ptr [ESI + 0x1c]
00101178  ff7618               PUSH dword ptr [ESI + 0x18]
0010117b  ff7614               PUSH dword ptr [ESI + 0x14]
0010117e  ff7610               PUSH dword ptr [ESI + 0x10]
00101181  ff760c               PUSH dword ptr [ESI + 0xc]
00101184  e885ffffff           CALL 0x0010110e
00101189  83c414               ADD ESP,0x14
0010118c  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
0010118f  8901                 MOV dword ptr [ECX],EAX
00101191  837e2001             CMP dword ptr [ESI + 0x20],0x1
00101195  1bc0                 SBB EAX,EAX
00101197  5e                   POP ESI
00101198  40                   INC EAX
00101199  c3                   RET

; ==== FUNCTION VxD_service_0003 entry=0010119a sig=undefined VxD_service_0003(void)
0010119a  55                   PUSH EBP
0010119b  8bec                 MOV EBP,ESP
0010119d  ff742418             PUSH dword ptr [ESP + 0x18]
001011a1  ff7514               PUSH dword ptr [EBP + 0x14]
001011a4  ff7510               PUSH dword ptr [EBP + 0x10]
001011a7  ff750c               PUSH dword ptr [EBP + 0xc]
001011aa  ff7508               PUSH dword ptr [EBP + 0x8]
001011ad  e85cffffff           CALL 0x0010110e
001011b2  8be5                 MOV ESP,EBP
001011b4  5d                   POP EBP
001011b5  c3                   RET

; ==== FUNCTION relocation_candidate_001011b6 entry=001011b6 sig=undefined relocation_candidate_001011b6(void)
001011b6  8b542408             MOV EDX,dword ptr [ESP + 0x8]
001011ba  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
001011be  8bc2                 MOV EAX,EDX
001011c0  6bc078               IMUL EAX,EAX,0x78
001011c3  3988cc031000         CMP dword ptr [EAX + 0x1003cc],ECX
001011c9  7720                 JA 0x001011eb
001011cb  3988c8031000         CMP dword ptr [EAX + 0x1003c8],ECX
001011d1  7218                 JC 0x001011eb
001011d3  833974               CMP dword ptr [ECX],0x74
001011d6  7513                 JNZ 0x001011eb
001011d8  f680b803100001       TEST byte ptr [EAX + 0x1003b8],0x1
001011df  740a                 JZ 0x001011eb
001011e1  33c0                 XOR EAX,EAX
001011e3  395160               CMP dword ptr [ECX + 0x60],EDX
001011e6  0f94c0               SETZ AL
001011e9  eb02                 JMP 0x001011ed
001011eb  33c0                 XOR EAX,EAX
001011ed  c3                   RET

; ==== FUNCTION relocation_candidate_001011ee entry=001011ee sig=undefined relocation_candidate_001011ee(void)
001011ee  55                   PUSH EBP
001011ef  8bec                 MOV EBP,ESP
001011f1  83ec20               SUB ESP,0x20
001011f4  53                   PUSH EBX
001011f5  56                   PUSH ESI
001011f6  57                   PUSH EDI
001011f7  8b7508               MOV ESI,dword ptr [EBP + 0x8]
001011fa  6bf678               IMUL ESI,ESI,0x78
001011fd  83bed803100000       CMP dword ptr [ESI + 0x1003d8],0x0
00101204  750a                 JNZ 0x00101210
00101206  b801400080           MOV EAX,0x80004001
0010120b  e99d010000           JMP 0x001013ad
00101210  8b86dc031000         MOV EAX,dword ptr [ESI + 0x1003dc]
00101216  33ff                 XOR EDI,EDI
00101218  8b8ed0031000         MOV ECX,dword ptr [ESI + 0x1003d0]
0010121e  8945f8               MOV dword ptr [EBP + -0x8],EAX
00101221  b808000000           MOV EAX,0x8
00101226  3bcf                 CMP ECX,EDI
00101228  742d                 JZ 0x00101257
0010122a  8b9ec4031000         MOV EBX,dword ptr [ESI + 0x1003c4]
00101230  85450c               TEST dword ptr [EBP + 0xc],EAX
00101233  7414                 JZ 0x00101249
00101235  8545f8               TEST dword ptr [EBP + -0x8],EAX
00101238  740f                 JZ 0x00101249
0010123a  8b5510               MOV EDX,dword ptr [EBP + 0x10]
0010123d  399384000000         CMP dword ptr [EBX + 0x84],EDX
00101243  0f8599000000         JNZ 0x001012e2
00101249  c1e002               SHL EAX,0x2
0010124c  81c3b4000000         ADD EBX,0xb4
00101252  47                   INC EDI
00101253  3bf9                 CMP EDI,ECX
00101255  72d9                 JC 0x00101230
00101257  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0010125a  83e001               AND EAX,0x1
0010125d  8945f4               MOV dword ptr [EBP + -0xc],EAX
00101260  740d                 JZ 0x0010126f
00101262  ff86e0031000         INC dword ptr [ESI + 0x1003e0]
00101268  808edc03100001       OR byte ptr [ESI + 0x1003dc],0x1
0010126f  b804000000           MOV EAX,0x4
00101274  b908000000           MOV ECX,0x8
00101279  33ff                 XOR EDI,EDI
0010127b  897dfc               MOV dword ptr [EBP + -0x4],EDI
0010127e  39bed0031000         CMP dword ptr [ESI + 0x1003d0],EDI
00101284  764a                 JBE 0x001012d0
00101286  8b9ec4031000         MOV EBX,dword ptr [ESI + 0x1003c4]
0010128c  03df                 ADD EBX,EDI
0010128e  85450c               TEST dword ptr [EBP + 0xc],EAX
00101291  7409                 JZ 0x0010129c
00101293  ff437c               INC dword ptr [EBX + 0x7c]
00101296  0986dc031000         OR dword ptr [ESI + 0x1003dc],EAX
0010129c  854d0c               TEST dword ptr [EBP + 0xc],ECX
0010129f  7415                 JZ 0x001012b6
001012a1  8b5510               MOV EDX,dword ptr [EBP + 0x10]
001012a4  ff8380000000         INC dword ptr [EBX + 0x80]
001012aa  899384000000         MOV dword ptr [EBX + 0x84],EDX
001012b0  098edc031000         OR dword ptr [ESI + 0x1003dc],ECX
001012b6  c1e002               SHL EAX,0x2
001012b9  81c7b4000000         ADD EDI,0xb4
001012bf  c1e102               SHL ECX,0x2
001012c2  ff45fc               INC dword ptr [EBP + -0x4]
001012c5  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
001012c8  3996d0031000         CMP dword ptr [ESI + 0x1003d0],EDX
001012ce  77b6                 JA 0x00101286
001012d0  8b450c               MOV EAX,dword ptr [EBP + 0xc]
001012d3  2345f8               AND EAX,dword ptr [EBP + -0x8]
001012d6  3b450c               CMP EAX,dword ptr [EBP + 0xc]
001012d9  7511                 JNZ 0x001012ec
001012db  33c0                 XOR EAX,EAX
001012dd  e9cb000000           JMP 0x001013ad
001012e2  b868017688           MOV EAX,0x88760168
001012e7  e9c1000000           JMP 0x001013ad
001012ec  8b86dc031000         MOV EAX,dword ptr [ESI + 0x1003dc]
001012f2  8b5510               MOV EDX,dword ptr [EBP + 0x10]
001012f5  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
001012f8  8945e4               MOV dword ptr [EBP + -0x1c],EAX
001012fb  8955e8               MOV dword ptr [EBP + -0x18],EDX
001012fe  894df0               MOV dword ptr [EBP + -0x10],ECX
00101301  c745e014000000       MOV dword ptr [EBP + -0x20],0x14
00101308  c745ecd82d1000       MOV dword ptr [EBP + -0x14],0x102dd8
0010130f  f686b803100010       TEST byte ptr [ESI + 0x1003b8],0x10
00101316  757b                 JNZ 0x00101393
00101318  33ff                 XOR EDI,EDI
0010131a  8d45e0               LEA EAX,[EBP + -0x20]
0010131d  57                   PUSH EDI
0010131e  50                   PUSH EAX
0010131f  ffb6bc031000         PUSH dword ptr [ESI + 0x1003bc]
00101325  ffb6fc031000         PUSH dword ptr [ESI + 0x1003fc]
0010132b  e8b4fbffff           CALL 0x00100ee4
00101330  83c410               ADD ESP,0x10
00101333  8945fc               MOV dword ptr [EBP + -0x4],EAX
00101336  3bc7                 CMP EAX,EDI
00101338  7459                 JZ 0x00101393
0010133a  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0010133d  397df4               CMP dword ptr [EBP + -0xc],EDI
00101340  8986dc031000         MOV dword ptr [ESI + 0x1003dc],EAX
00101346  7406                 JZ 0x0010134e
00101348  ff8ee0031000         DEC dword ptr [ESI + 0x1003e0]
0010134e  b904000000           MOV ECX,0x4
00101353  ba08000000           MOV EDX,0x8
00101358  33db                 XOR EBX,EBX
0010135a  399ed0031000         CMP dword ptr [ESI + 0x1003d0],EBX
00101360  7631                 JBE 0x00101393
00101362  33c0                 XOR EAX,EAX
00101364  8bbec4031000         MOV EDI,dword ptr [ESI + 0x1003c4]
0010136a  03f8                 ADD EDI,EAX
0010136c  854d0c               TEST dword ptr [EBP + 0xc],ECX
0010136f  7403                 JZ 0x00101374
00101371  ff4f7c               DEC dword ptr [EDI + 0x7c]
00101374  85550c               TEST dword ptr [EBP + 0xc],EDX
00101377  7406                 JZ 0x0010137f
00101379  ff8f80000000         DEC dword ptr [EDI + 0x80]
0010137f  c1e102               SHL ECX,0x2
00101382  05b4000000           ADD EAX,0xb4
00101387  c1e202               SHL EDX,0x2
0010138a  43                   INC EBX
0010138b  399ed0031000         CMP dword ptr [ESI + 0x1003d0],EBX
00101391  77d1                 JA 0x00101364
00101393  837df800             CMP dword ptr [EBP + -0x8],0x0
00101397  7511                 JNZ 0x001013aa
00101399  837d0c00             CMP dword ptr [EBP + 0xc],0x0
0010139d  740b                 JZ 0x001013aa
0010139f  ffb6d8031000         PUSH dword ptr [ESI + 0x1003d8]
001013a5  e8aa1f0000           CALL 0x00103354
001013aa  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
001013ad  5f                   POP EDI
001013ae  5e                   POP ESI
001013af  5b                   POP EBX
001013b0  8be5                 MOV ESP,EBP
001013b2  5d                   POP EBP
001013b3  c3                   RET

; ==== FUNCTION relocation_candidate_001013b4 entry=001013b4 sig=undefined relocation_candidate_001013b4(void)
001013b4  55                   PUSH EBP
001013b5  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
001013b9  6bc978               IMUL ECX,ECX,0x78
001013bc  8bec                 MOV EBP,ESP
001013be  83ec20               SUB ESP,0x20
001013c1  83b9d803100000       CMP dword ptr [ECX + 0x1003d8],0x0
001013c8  53                   PUSH EBX
001013c9  56                   PUSH ESI
001013ca  57                   PUSH EDI
001013cb  750a                 JNZ 0x001013d7
001013cd  b801400080           MOV EAX,0x80004001
001013d2  e901010000           JMP 0x001014d8
001013d7  8d91dc031000         LEA EDX,[ECX + 0x1003dc]
001013dd  f6450c01             TEST byte ptr [EBP + 0xc],0x1
001013e1  8b02                 MOV EAX,dword ptr [EDX]
001013e3  8945f4               MOV dword ptr [EBP + -0xc],EAX
001013e6  7418                 JZ 0x00101400
001013e8  a801                 TEST AL,0x1
001013ea  7414                 JZ 0x00101400
001013ec  8db1e0031000         LEA ESI,[ECX + 0x1003e0]
001013f2  8b06                 MOV EAX,dword ptr [ESI]
001013f4  85c0                 TEST EAX,EAX
001013f6  7405                 JZ 0x001013fd
001013f8  48                   DEC EAX
001013f9  8906                 MOV dword ptr [ESI],EAX
001013fb  7503                 JNZ 0x00101400
001013fd  8022fe               AND byte ptr [EDX],0xfe
00101400  be04000000           MOV ESI,0x4
00101405  bf08000000           MOV EDI,0x8
0010140a  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
00101411  83b9d003100000       CMP dword ptr [ECX + 0x1003d0],0x0
00101418  7673                 JBE 0x0010148d
0010141a  c745f800000000       MOV dword ptr [EBP + -0x8],0x0
00101421  8b99c4031000         MOV EBX,dword ptr [ECX + 0x1003c4]
00101427  035df8               ADD EBX,dword ptr [EBP + -0x8]
0010142a  85750c               TEST dword ptr [EBP + 0xc],ESI
0010142d  7417                 JZ 0x00101446
0010142f  8532                 TEST dword ptr [EDX],ESI
00101431  7413                 JZ 0x00101446
00101433  8b437c               MOV EAX,dword ptr [EBX + 0x7c]
00101436  85c0                 TEST EAX,EAX
00101438  7406                 JZ 0x00101440
0010143a  48                   DEC EAX
0010143b  89437c               MOV dword ptr [EBX + 0x7c],EAX
0010143e  7506                 JNZ 0x00101446
00101440  8bc6                 MOV EAX,ESI
00101442  f7d0                 NOT EAX
00101444  2102                 AND dword ptr [EDX],EAX
00101446  857d0c               TEST dword ptr [EBP + 0xc],EDI
00101449  7427                 JZ 0x00101472
0010144b  853a                 TEST dword ptr [EDX],EDI
0010144d  7423                 JZ 0x00101472
0010144f  8b8380000000         MOV EAX,dword ptr [EBX + 0x80]
00101455  85c0                 TEST EAX,EAX
00101457  7409                 JZ 0x00101462
00101459  48                   DEC EAX
0010145a  898380000000         MOV dword ptr [EBX + 0x80],EAX
00101460  7510                 JNZ 0x00101472
00101462  c7838400000000000000 MOV dword ptr [EBX + 0x84],0x0
0010146c  8bc7                 MOV EAX,EDI
0010146e  f7d0                 NOT EAX
00101470  2102                 AND dword ptr [EDX],EAX
00101472  c1e602               SHL ESI,0x2
00101475  ff45fc               INC dword ptr [EBP + -0x4]
00101478  c1e702               SHL EDI,0x2
0010147b  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0010147e  8145f8b4000000       ADD dword ptr [EBP + -0x8],0xb4
00101485  3981d0031000         CMP dword ptr [ECX + 0x1003d0],EAX
0010148b  7794                 JA 0x00101421
0010148d  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00101490  85450c               TEST dword ptr [EBP + 0xc],EAX
00101493  7504                 JNZ 0x00101499
00101495  33c0                 XOR EAX,EAX
00101497  eb3f                 JMP 0x001014d8
00101499  c745e014000000       MOV dword ptr [EBP + -0x20],0x14
001014a0  8b02                 MOV EAX,dword ptr [EDX]
001014a2  8945e4               MOV dword ptr [EBP + -0x1c],EAX
001014a5  33c0                 XOR EAX,EAX
001014a7  8945e8               MOV dword ptr [EBP + -0x18],EAX
001014aa  8945ec               MOV dword ptr [EBP + -0x14],EAX
001014ad  f681b803100010       TEST byte ptr [ECX + 0x1003b8],0x10
001014b4  8945f0               MOV dword ptr [EBP + -0x10],EAX
001014b7  751c                 JNZ 0x001014d5
001014b9  50                   PUSH EAX
001014ba  8d45e0               LEA EAX,[EBP + -0x20]
001014bd  50                   PUSH EAX
001014be  ffb1bc031000         PUSH dword ptr [ECX + 0x1003bc]
001014c4  ffb1fc031000         PUSH dword ptr [ECX + 0x1003fc]
001014ca  e815faffff           CALL 0x00100ee4
001014cf  83c410               ADD ESP,0x10
001014d2  8945fc               MOV dword ptr [EBP + -0x4],EAX
001014d5  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
001014d8  5f                   POP EDI
001014d9  5e                   POP ESI
001014da  5b                   POP EBX
001014db  8be5                 MOV ESP,EBP
001014dd  5d                   POP EBP
001014de  c3                   RET

; ==== FUNCTION relocation_candidate_001014df entry=001014df sig=undefined relocation_candidate_001014df(void)
001014df  55                   PUSH EBP
001014e0  8b442418             MOV EAX,dword ptr [ESP + 0x18]
001014e4  8bec                 MOV EBP,ESP
001014e6  c7000c000000         MOV dword ptr [EAX],0xc
001014ec  837d140c             CMP dword ptr [EBP + 0x14],0xc
001014f0  8b4510               MOV EAX,dword ptr [EBP + 0x10]
001014f3  7408                 JZ 0x001014fd
001014f5  c70057000780         MOV dword ptr [EAX],0x80070057
001014fb  eb0e                 JMP 0x0010150b
001014fd  c7400401000000       MOV dword ptr [EAX + 0x4],0x1
00101504  33c9                 XOR ECX,ECX
00101506  894808               MOV dword ptr [EAX + 0x8],ECX
00101509  8908                 MOV dword ptr [EAX],ECX
0010150b  33c0                 XOR EAX,EAX
0010150d  5d                   POP EBP
0010150e  c3                   RET

; ==== FUNCTION sub_0010150f entry=0010150f sig=undefined sub_0010150f(void)
0010150f  55                   PUSH EBP
00101510  33c9                 XOR ECX,ECX
00101512  8bec                 MOV EBP,ESP
00101514  83ec20               SUB ESP,0x20
00101517  53                   PUSH EBX
00101518  8b4518               MOV EAX,dword ptr [EBP + 0x18]
0010151b  837d0c14             CMP dword ptr [EBP + 0xc],0x14
0010151f  56                   PUSH ESI
00101520  57                   PUSH EDI
00101521  8b7510               MOV ESI,dword ptr [EBP + 0x10]
00101524  894e04               MOV dword ptr [ESI + 0x4],ECX
00101527  c70657000780         MOV dword ptr [ESI],0x80070057
0010152d  c70008000000         MOV dword ptr [EAX],0x8
00101533  0f8596000000         JNZ 0x001015cf
00101539  837d1408             CMP dword ptr [EBP + 0x14],0x8
0010153d  0f858c000000         JNZ 0x001015cf
00101543  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00101546  3bd9                 CMP EBX,ECX
00101548  0f8481000000         JZ 0x001015cf
0010154e  8b3b                 MOV EDI,dword ptr [EBX]
00101550  4f                   DEC EDI
00101551  83ff09               CMP EDI,0x9
00101554  7379                 JNC 0x001015cf
00101556  6bff78               IMUL EDI,EDI,0x78
00101559  f687b803100001       TEST byte ptr [EDI + 0x1003b8],0x1
00101560  746d                 JZ 0x001015cf
00101562  394b04               CMP dword ptr [EBX + 0x4],ECX
00101565  7468                 JZ 0x001015cf
00101567  c745e880000000       MOV dword ptr [EBP + -0x18],0x80
0010156e  c745f000000000       MOV dword ptr [EBP + -0x10],0x0
00101575  c745f400000000       MOV dword ptr [EBP + -0xc],0x0
0010157c  ff87ec031000         INC dword ptr [EDI + 0x1003ec]
00101582  8b03                 MOV EAX,dword ptr [EBX]
00101584  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
00101587  83c004               ADD EAX,0x4
0010158a  8b5310               MOV EDX,dword ptr [EBX + 0x10]
0010158d  8945e4               MOV dword ptr [EBP + -0x1c],EAX
00101590  894dec               MOV dword ptr [EBP + -0x14],ECX
00101593  8d45e0               LEA EAX,[EBP + -0x20]
00101596  8d4dfc               LEA ECX,[EBP + -0x4]
00101599  50                   PUSH EAX
0010159a  8955f8               MOV dword ptr [EBP + -0x8],EDX
0010159d  6a04                 PUSH 0x4
0010159f  8d55e4               LEA EDX,[EBP + -0x1c]
001015a2  51                   PUSH ECX
001015a3  6a18                 PUSH 0x18
001015a5  52                   PUSH EDX
001015a6  e897130000           CALL 0x00102942
001015ab  83c414               ADD ESP,0x14
001015ae  837dfc00             CMP dword ptr [EBP + -0x4],0x0
001015b2  740d                 JZ 0x001015c1
001015b4  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
001015b7  ff8fec031000         DEC dword ptr [EDI + 0x1003ec]
001015bd  8906                 MOV dword ptr [ESI],EAX
001015bf  eb0e                 JMP 0x001015cf
001015c1  8b03                 MOV EAX,dword ptr [EBX]
001015c3  83c004               ADD EAX,0x4
001015c6  c70600000000         MOV dword ptr [ESI],0x0
001015cc  894604               MOV dword ptr [ESI + 0x4],EAX
001015cf  33c0                 XOR EAX,EAX
001015d1  5f                   POP EDI
001015d2  5e                   POP ESI
001015d3  5b                   POP EBX
001015d4  8be5                 MOV ESP,EBP
001015d6  5d                   POP EBP
001015d7  c3                   RET

; ==== FUNCTION relocation_candidate_001015d8 entry=001015d8 sig=undefined relocation_candidate_001015d8(void)
001015d8  55                   PUSH EBP
001015d9  b904000000           MOV ECX,0x4
001015de  8bec                 MOV EBP,ESP
001015e0  83ec08               SUB ESP,0x8
001015e3  53                   PUSH EBX
001015e4  8b4518               MOV EAX,dword ptr [EBP + 0x18]
001015e7  56                   PUSH ESI
001015e8  8b5510               MOV EDX,dword ptr [EBP + 0x10]
001015eb  57                   PUSH EDI
001015ec  8908                 MOV dword ptr [EAX],ECX
001015ee  c70257000780         MOV dword ptr [EDX],0x80070057
001015f4  394d0c               CMP dword ptr [EBP + 0xc],ECX
001015f7  0f85e8000000         JNZ 0x001016e5
001015fd  394d14               CMP dword ptr [EBP + 0x14],ECX
00101600  0f85df000000         JNZ 0x001016e5
00101606  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00101609  85f6                 TEST ESI,ESI
0010160b  0f84d4000000         JZ 0x001016e5
00101611  8d45fc               LEA EAX,[EBP + -0x4]
00101614  8d4df8               LEA ECX,[EBP + -0x8]
00101617  50                   PUSH EAX
00101618  51                   PUSH ECX
00101619  ff36                 PUSH dword ptr [ESI]
0010161b  e8aef7ffff           CALL 0x00100dce
00101620  83c40c               ADD ESP,0xc
00101623  8b06                 MOV EAX,dword ptr [ESI]
00101625  83f80d               CMP EAX,0xd
00101628  7338                 JNC 0x00101662
0010162a  50                   PUSH EAX
0010162b  e834f7ffff           CALL 0x00100d64
00101630  83c404               ADD ESP,0x4
00101633  8945fc               MOV dword ptr [EBP + -0x4],EAX
00101636  83f809               CMP EAX,0x9
00101639  0f83a6000000         JNC 0x001016e5
0010163f  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00101642  6bc078               IMUL EAX,EAX,0x78
00101645  8d88ec031000         LEA ECX,[EAX + 0x1003ec]
0010164b  8b01                 MOV EAX,dword ptr [ECX]
0010164d  85c0                 TEST EAX,EAX
0010164f  7403                 JZ 0x00101654
00101651  48                   DEC EAX
00101652  8901                 MOV dword ptr [ECX],EAX
00101654  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00101657  c70000000000         MOV dword ptr [EAX],0x0
0010165d  e983000000           JMP 0x001016e5
00101662  837df80a             CMP dword ptr [EBP + -0x8],0xa
00101666  7325                 JNC 0x0010168d
00101668  837dfc09             CMP dword ptr [EBP + -0x4],0x9
0010166c  731f                 JNC 0x0010168d
0010166e  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00101671  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00101674  6bc078               IMUL EAX,EAX,0x78
00101677  69c9b4000000         IMUL ECX,ECX,0xb4
0010167d  0388c4031000         ADD ECX,dword ptr [EAX + 0x1003c4]
00101683  74cf                 JZ 0x00101654
00101685  81c1b0000000         ADD ECX,0xb0
0010168b  ebbe                 JMP 0x0010164b
0010168d  33db                 XOR EBX,EBX
0010168f  bfc0031000           MOV EDI,0x1003c0
00101694  85db                 TEST EBX,EBX
00101696  75bc                 JNZ 0x00101654
00101698  f647f801             TEST byte ptr [EDI + -0x8],0x1
0010169c  7434                 JZ 0x001016d2
0010169e  8b07                 MOV EAX,dword ptr [EDI]
001016a0  83f8ff               CMP EAX,-0x1
001016a3  742d                 JZ 0x001016d2
001016a5  50                   PUSH EAX
001016a6  e8991c0000           CALL 0x00103344
001016ab  85c0                 TEST EAX,EAX
001016ad  7423                 JZ 0x001016d2
001016af  85db                 TEST EBX,EBX
001016b1  751f                 JNZ 0x001016d2
001016b3  b9fcffffff           MOV ECX,0xfffffffc
001016b8  2bc8                 SUB ECX,EAX
001016ba  030e                 ADD ECX,dword ptr [ESI]
001016bc  7508                 JNZ 0x001016c6
001016be  bb01000000           MOV EBX,0x1
001016c3  ff4864               DEC dword ptr [EAX + 0x64]
001016c6  50                   PUSH EAX
001016c7  ff37                 PUSH dword ptr [EDI]
001016c9  e8661c0000           CALL 0x00103334
001016ce  85c0                 TEST EAX,EAX
001016d0  75dd                 JNZ 0x001016af
001016d2  83c778               ADD EDI,0x78
001016d5  81fff8071000         CMP EDI,0x1007f8
001016db  72b7                 JC 0x00101694
001016dd  85db                 TEST EBX,EBX
001016df  0f856fffffff         JNZ 0x00101654
001016e5  33c0                 XOR EAX,EAX
001016e7  5f                   POP EDI
001016e8  5e                   POP ESI
001016e9  5b                   POP EBX
001016ea  8be5                 MOV ESP,EBP
001016ec  5d                   POP EBP
001016ed  c3                   RET

; ==== FUNCTION sub_001016ee entry=001016ee sig=undefined sub_001016ee(void)
001016ee  55                   PUSH EBP
001016ef  8b442418             MOV EAX,dword ptr [ESP + 0x18]
001016f3  8bec                 MOV EBP,ESP
001016f5  83ec24               SUB ESP,0x24
001016f8  c70008000000         MOV dword ptr [EAX],0x8
001016fe  53                   PUSH EBX
001016ff  56                   PUSH ESI
00101700  33c0                 XOR EAX,EAX
00101702  57                   PUSH EDI
00101703  8b7510               MOV ESI,dword ptr [EBP + 0x10]
00101706  837d0c18             CMP dword ptr [EBP + 0xc],0x18
0010170a  894604               MOV dword ptr [ESI + 0x4],EAX
0010170d  c70657000780         MOV dword ptr [ESI],0x80070057
00101713  0f85cc000000         JNZ 0x001017e5
00101719  837d1408             CMP dword ptr [EBP + 0x14],0x8
0010171d  0f85c2000000         JNZ 0x001017e5
00101723  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00101726  3bf8                 CMP EDI,EAX
00101728  0f84b7000000         JZ 0x001017e5
0010172e  ff37                 PUSH dword ptr [EDI]
00101730  e82ff6ffff           CALL 0x00100d64
00101735  83c404               ADD ESP,0x4
00101738  8945fc               MOV dword ptr [EBP + -0x4],EAX
0010173b  83f809               CMP EAX,0x9
0010173e  0f83a1000000         JNC 0x001017e5
00101744  ff75fc               PUSH dword ptr [EBP + -0x4]
00101747  ff7704               PUSH dword ptr [EDI + 0x4]
0010174a  e867faffff           CALL 0x001011b6
0010174f  83c408               ADD ESP,0x8
00101752  85c0                 TEST EAX,EAX
00101754  0f848b000000         JZ 0x001017e5
0010175a  837f0800             CMP dword ptr [EDI + 0x8],0x0
0010175e  0f8481000000         JZ 0x001017e5
00101764  8b5f04               MOV EBX,dword ptr [EDI + 0x4]
00101767  8b4364               MOV EAX,dword ptr [EBX + 0x64]
0010176a  83f801               CMP EAX,0x1
0010176d  7376                 JNC 0x001017e5
0010176f  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00101772  6bc978               IMUL ECX,ECX,0x78
00101775  f681b803100010       TEST byte ptr [ECX + 0x1003b8],0x10
0010177c  7567                 JNZ 0x001017e5
0010177e  40                   INC EAX
0010177f  894364               MOV dword ptr [EBX + 0x64],EAX
00101782  8d4304               LEA EAX,[EBX + 0x4]
00101785  8b0f                 MOV ECX,dword ptr [EDI]
00101787  8b5708               MOV EDX,dword ptr [EDI + 0x8]
0010178a  894de0               MOV dword ptr [EBP + -0x20],ECX
0010178d  8955e8               MOV dword ptr [EBP + -0x18],EDX
00101790  8b4f14               MOV ECX,dword ptr [EDI + 0x14]
00101793  8d55dc               LEA EDX,[EBP + -0x24]
00101796  52                   PUSH EDX
00101797  8945ec               MOV dword ptr [EBP + -0x14],EAX
0010179a  6a04                 PUSH 0x4
0010179c  8d45f8               LEA EAX,[EBP + -0x8]
0010179f  50                   PUSH EAX
001017a0  894df4               MOV dword ptr [EBP + -0xc],ECX
001017a3  6a18                 PUSH 0x18
001017a5  8d4de0               LEA ECX,[EBP + -0x20]
001017a8  c745e400010000       MOV dword ptr [EBP + -0x1c],0x100
001017af  c745f000000000       MOV dword ptr [EBP + -0x10],0x0
001017b6  51                   PUSH ECX
001017b7  e886110000           CALL 0x00102942
001017bc  83c414               ADD ESP,0x14
001017bf  837df800             CMP dword ptr [EBP + -0x8],0x0
001017c3  7411                 JZ 0x001017d6
001017c5  ff4b64               DEC dword ptr [EBX + 0x64]
001017c8  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
001017cf  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
001017d2  8906                 MOV dword ptr [ESI],EAX
001017d4  eb0f                 JMP 0x001017e5
001017d6  8b4704               MOV EAX,dword ptr [EDI + 0x4]
001017d9  83c004               ADD EAX,0x4
001017dc  c70600000000         MOV dword ptr [ESI],0x0
001017e2  894604               MOV dword ptr [ESI + 0x4],EAX
001017e5  33c0                 XOR EAX,EAX
001017e7  5f                   POP EDI
001017e8  5e                   POP ESI
001017e9  5b                   POP EBX
001017ea  8be5                 MOV ESP,EBP
001017ec  5d                   POP EBP
001017ed  c3                   RET

; ==== FUNCTION sub_001017ee entry=001017ee sig=undefined sub_001017ee(void)
001017ee  55                   PUSH EBP
001017ef  8b442418             MOV EAX,dword ptr [ESP + 0x18]
001017f3  8bec                 MOV EBP,ESP
001017f5  83ec24               SUB ESP,0x24
001017f8  c70008000000         MOV dword ptr [EAX],0x8
001017fe  53                   PUSH EBX
001017ff  56                   PUSH ESI
00101800  33c0                 XOR EAX,EAX
00101802  57                   PUSH EDI
00101803  8b7510               MOV ESI,dword ptr [EBP + 0x10]
00101806  837d0c18             CMP dword ptr [EBP + 0xc],0x18
0010180a  894604               MOV dword ptr [ESI + 0x4],EAX
0010180d  c70657000780         MOV dword ptr [ESI],0x80070057
00101813  0f85e9000000         JNZ 0x00101902
00101819  837d1408             CMP dword ptr [EBP + 0x14],0x8
0010181d  0f85df000000         JNZ 0x00101902
00101823  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00101826  3bf8                 CMP EDI,EAX
00101828  0f84d4000000         JZ 0x00101902
0010182e  ff37                 PUSH dword ptr [EDI]
00101830  e82ff5ffff           CALL 0x00100d64
00101835  83c404               ADD ESP,0x4
00101838  8945fc               MOV dword ptr [EBP + -0x4],EAX
0010183b  83f809               CMP EAX,0x9
0010183e  0f83be000000         JNC 0x00101902
00101844  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00101847  8b4704               MOV EAX,dword ptr [EDI + 0x4]
0010184a  6bc978               IMUL ECX,ECX,0x78
0010184d  3981d0031000         CMP dword ptr [ECX + 0x1003d0],EAX
00101853  0f86a9000000         JBE 0x00101902
00101859  837f0800             CMP dword ptr [EDI + 0x8],0x0
0010185d  0f849f000000         JZ 0x00101902
00101863  8b91c4031000         MOV EDX,dword ptr [ECX + 0x1003c4]
00101869  69c0b4000000         IMUL EAX,EAX,0xb4
0010186f  8d9c02b0000000       LEA EBX,[EDX + EAX*0x1 + 0xb0]
00101876  8b03                 MOV EAX,dword ptr [EBX]
00101878  83f801               CMP EAX,0x1
0010187b  0f8381000000         JNC 0x00101902
00101881  f681b803100010       TEST byte ptr [ECX + 0x1003b8],0x10
00101888  7578                 JNZ 0x00101902
0010188a  40                   INC EAX
0010188b  ff75fc               PUSH dword ptr [EBP + -0x4]
0010188e  8903                 MOV dword ptr [EBX],EAX
00101890  8b0f                 MOV ECX,dword ptr [EDI]
00101892  8b5708               MOV EDX,dword ptr [EDI + 0x8]
00101895  894de0               MOV dword ptr [EBP + -0x20],ECX
00101898  8955e8               MOV dword ptr [EBP + -0x18],EDX
0010189b  ff7704               PUSH dword ptr [EDI + 0x4]
0010189e  c745e400020000       MOV dword ptr [EBP + -0x1c],0x200
001018a5  e814f5ffff           CALL 0x00100dbe
001018aa  83c408               ADD ESP,0x8
001018ad  8b4f14               MOV ECX,dword ptr [EDI + 0x14]
001018b0  8d55dc               LEA EDX,[EBP + -0x24]
001018b3  8945ec               MOV dword ptr [EBP + -0x14],EAX
001018b6  52                   PUSH EDX
001018b7  8d45f8               LEA EAX,[EBP + -0x8]
001018ba  6a04                 PUSH 0x4
001018bc  894df4               MOV dword ptr [EBP + -0xc],ECX
001018bf  50                   PUSH EAX
001018c0  8d4de0               LEA ECX,[EBP + -0x20]
001018c3  c745f000000000       MOV dword ptr [EBP + -0x10],0x0
001018ca  6a18                 PUSH 0x18
001018cc  51                   PUSH ECX
001018cd  e870100000           CALL 0x00102942
001018d2  83c414               ADD ESP,0x14
001018d5  837df800             CMP dword ptr [EBP + -0x8],0x0
001018d9  7410                 JZ 0x001018eb
001018db  ff0b                 DEC dword ptr [EBX]
001018dd  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
001018e4  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
001018e7  8906                 MOV dword ptr [ESI],EAX
001018e9  eb17                 JMP 0x00101902
001018eb  ff75fc               PUSH dword ptr [EBP + -0x4]
001018ee  ff7704               PUSH dword ptr [EDI + 0x4]
001018f1  e8c8f4ffff           CALL 0x00100dbe
001018f6  83c408               ADD ESP,0x8
001018f9  894604               MOV dword ptr [ESI + 0x4],EAX
001018fc  c70600000000         MOV dword ptr [ESI],0x0
00101902  33c0                 XOR EAX,EAX
00101904  5f                   POP EDI
00101905  5e                   POP ESI
00101906  5b                   POP EBX
00101907  8be5                 MOV ESP,EBP
00101909  5d                   POP EBP
0010190a  c3                   RET

; ==== FUNCTION relocation_candidate_0010190b entry=0010190b sig=undefined relocation_candidate_0010190b(void)
0010190b  55                   PUSH EBP
0010190c  b908000000           MOV ECX,0x8
00101911  8bec                 MOV EBP,ESP
00101913  83ec08               SUB ESP,0x8
00101916  53                   PUSH EBX
00101917  8b4518               MOV EAX,dword ptr [EBP + 0x18]
0010191a  56                   PUSH ESI
0010191b  394d0c               CMP dword ptr [EBP + 0xc],ECX
0010191e  57                   PUSH EDI
0010191f  8b7510               MOV ESI,dword ptr [EBP + 0x10]
00101922  8908                 MOV dword ptr [EAX],ECX
00101924  c70657000780         MOV dword ptr [ESI],0x80070057
0010192a  7578                 JNZ 0x001019a4
0010192c  394d14               CMP dword ptr [EBP + 0x14],ECX
0010192f  7573                 JNZ 0x001019a4
00101931  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00101934  85db                 TEST EBX,EBX
00101936  746c                 JZ 0x001019a4
00101938  ff33                 PUSH dword ptr [EBX]
0010193a  e825f4ffff           CALL 0x00100d64
0010193f  83c404               ADD ESP,0x4
00101942  8bf8                 MOV EDI,EAX
00101944  83ff09               CMP EDI,0x9
00101947  735b                 JNC 0x001019a4
00101949  8d45f8               LEA EAX,[EBP + -0x8]
0010194c  8d4dfc               LEA ECX,[EBP + -0x4]
0010194f  50                   PUSH EAX
00101950  51                   PUSH ECX
00101951  ff7304               PUSH dword ptr [EBX + 0x4]
00101954  e875f4ffff           CALL 0x00100dce
00101959  83c40c               ADD ESP,0xc
0010195c  837dfcff             CMP dword ptr [EBP + -0x4],-0x1
00101960  7442                 JZ 0x001019a4
00101962  6bff78               IMUL EDI,EDI,0x78
00101965  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00101968  8b87c4031000         MOV EAX,dword ptr [EDI + 0x1003c4]
0010196e  69c9b4000000         IMUL ECX,ECX,0xb4
00101974  03c1                 ADD EAX,ECX
00101976  f6402440             TEST byte ptr [EAX + 0x24],0x40
0010197a  7408                 JZ 0x00101984
0010197c  c70601400080         MOV dword ptr [ESI],0x80004001
00101982  eb20                 JMP 0x001019a4
00101984  83bfd803100000       CMP dword ptr [EDI + 0x1003d8],0x0
0010198b  7508                 JNZ 0x00101995
0010198d  c70601400080         MOV dword ptr [ESI],0x80004001
00101993  eb0f                 JMP 0x001019a4
00101995  8b8088000000         MOV EAX,dword ptr [EAX + 0x88]
0010199b  894604               MOV dword ptr [ESI + 0x4],EAX
0010199e  c70600000000         MOV dword ptr [ESI],0x0
001019a4  33c0                 XOR EAX,EAX
001019a6  5f                   POP EDI
001019a7  5e                   POP ESI
001019a8  5b                   POP EBX
001019a9  8be5                 MOV ESP,EBP
001019ab  5d                   POP EBP
001019ac  c3                   RET

; ==== FUNCTION relocation_candidate_001019ad entry=001019ad sig=undefined relocation_candidate_001019ad(void)
001019ad  55                   PUSH EBP
001019ae  8b442418             MOV EAX,dword ptr [ESP + 0x18]
001019b2  8bec                 MOV EBP,ESP
001019b4  83ec08               SUB ESP,0x8
001019b7  c70004000000         MOV dword ptr [EAX],0x4
001019bd  56                   PUSH ESI
001019be  837d0c0c             CMP dword ptr [EBP + 0xc],0xc
001019c2  57                   PUSH EDI
001019c3  0f8584000000         JNZ 0x00101a4d
001019c9  837d1404             CMP dword ptr [EBP + 0x14],0x4
001019cd  757e                 JNZ 0x00101a4d
001019cf  8b7508               MOV ESI,dword ptr [EBP + 0x8]
001019d2  85f6                 TEST ESI,ESI
001019d4  7477                 JZ 0x00101a4d
001019d6  ff36                 PUSH dword ptr [ESI]
001019d8  e887f3ffff           CALL 0x00100d64
001019dd  83c404               ADD ESP,0x4
001019e0  8bf8                 MOV EDI,EAX
001019e2  83ff09               CMP EDI,0x9
001019e5  7366                 JNC 0x00101a4d
001019e7  8d45f8               LEA EAX,[EBP + -0x8]
001019ea  8d4dfc               LEA ECX,[EBP + -0x4]
001019ed  50                   PUSH EAX
001019ee  51                   PUSH ECX
001019ef  ff7604               PUSH dword ptr [ESI + 0x4]
001019f2  e8d7f3ffff           CALL 0x00100dce
001019f7  83c40c               ADD ESP,0xc
001019fa  837dfcff             CMP dword ptr [EBP + -0x4],-0x1
001019fe  744d                 JZ 0x00101a4d
00101a00  6bff78               IMUL EDI,EDI,0x78
00101a03  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00101a06  8b8fc4031000         MOV ECX,dword ptr [EDI + 0x1003c4]
00101a0c  69c0b4000000         IMUL EAX,EAX,0xb4
00101a12  03c8                 ADD ECX,EAX
00101a14  f6412440             TEST byte ptr [ECX + 0x24],0x40
00101a18  740b                 JZ 0x00101a25
00101a1a  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00101a1d  c70001400080         MOV dword ptr [EAX],0x80004001
00101a23  eb31                 JMP 0x00101a56
00101a25  83bfd803100000       CMP dword ptr [EDI + 0x1003d8],0x0
00101a2c  750b                 JNZ 0x00101a39
00101a2e  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00101a31  c70001400080         MOV dword ptr [EAX],0x80004001
00101a37  eb1d                 JMP 0x00101a56
00101a39  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00101a3c  8b5510               MOV EDX,dword ptr [EBP + 0x10]
00101a3f  898188000000         MOV dword ptr [ECX + 0x88],EAX
00101a45  c70200000000         MOV dword ptr [EDX],0x0
00101a4b  eb09                 JMP 0x00101a56
00101a4d  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00101a50  c70057000780         MOV dword ptr [EAX],0x80070057
00101a56  33c0                 XOR EAX,EAX
00101a58  5f                   POP EDI
00101a59  5e                   POP ESI
00101a5a  8be5                 MOV ESP,EBP
00101a5c  5d                   POP EBP
00101a5d  c3                   RET

; ==== FUNCTION relocation_candidate_00101a5e entry=00101a5e sig=undefined relocation_candidate_00101a5e(void)
00101a5e  55                   PUSH EBP
00101a5f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00101a63  8bec                 MOV EBP,ESP
00101a65  83ec08               SUB ESP,0x8
00101a68  c70004000000         MOV dword ptr [EAX],0x4
00101a6e  53                   PUSH EBX
00101a6f  837d0c14             CMP dword ptr [EBP + 0xc],0x14
00101a73  56                   PUSH ESI
00101a74  57                   PUSH EDI
00101a75  0f8519010000         JNZ 0x00101b94
00101a7b  837d1404             CMP dword ptr [EBP + 0x14],0x4
00101a7f  0f850f010000         JNZ 0x00101b94
00101a85  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00101a88  85f6                 TEST ESI,ESI
00101a8a  0f8404010000         JZ 0x00101b94
00101a90  ff36                 PUSH dword ptr [ESI]
00101a92  e8cdf2ffff           CALL 0x00100d64
00101a97  83c404               ADD ESP,0x4
00101a9a  8bf8                 MOV EDI,EAX
00101a9c  83ff09               CMP EDI,0x9
00101a9f  0f83ef000000         JNC 0x00101b94
00101aa5  8d45fc               LEA EAX,[EBP + -0x4]
00101aa8  8d4df8               LEA ECX,[EBP + -0x8]
00101aab  50                   PUSH EAX
00101aac  51                   PUSH ECX
00101aad  ff7604               PUSH dword ptr [ESI + 0x4]
00101ab0  e819f3ffff           CALL 0x00100dce
00101ab5  83c40c               ADD ESP,0xc
00101ab8  837df8ff             CMP dword ptr [EBP + -0x8],-0x1
00101abc  0f84d2000000         JZ 0x00101b94
00101ac2  6bff78               IMUL EDI,EDI,0x78
00101ac5  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00101ac8  8b8fc4031000         MOV ECX,dword ptr [EDI + 0x1003c4]
00101ace  69c0b4000000         IMUL EAX,EAX,0xb4
00101ad4  03c8                 ADD ECX,EAX
00101ad6  8b4124               MOV EAX,dword ptr [ECX + 0x24]
00101ad9  a8c0                 TEST AL,0xc0
00101adb  0f85a8000000         JNZ 0x00101b89
00101ae1  83bfd803100000       CMP dword ptr [EDI + 0x1003d8],0x0
00101ae8  750e                 JNZ 0x00101af8
00101aea  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00101aed  c70001400080         MOV dword ptr [EAX],0x80004001
00101af3  e9a5000000           JMP 0x00101b9d
00101af8  fa                   CLI
00101af9  8089a000000004       OR byte ptr [ECX + 0xa0],0x4
00101b00  8b4610               MOV EAX,dword ptr [ESI + 0x10]
00101b03  89818c000000         MOV dword ptr [ECX + 0x8c],EAX
00101b09  8b7e0c               MOV EDI,dword ptr [ESI + 0xc]
00101b0c  89b990000000         MOV dword ptr [ECX + 0x90],EDI
00101b12  837e0c00             CMP dword ptr [ESI + 0xc],0x0
00101b16  7510                 JNZ 0x00101b28
00101b18  8b8188000000         MOV EAX,dword ptr [ECX + 0x88]
00101b1e  394608               CMP dword ptr [ESI + 0x8],EAX
00101b21  7705                 JA 0x00101b28
00101b23  83c002               ADD EAX,0x2
00101b26  eb4f                 JMP 0x00101b77
00101b28  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
00101b2b  85db                 TEST EBX,EBX
00101b2d  7511                 JNZ 0x00101b40
00101b2f  837e1000             CMP dword ptr [ESI + 0x10],0x0
00101b33  740b                 JZ 0x00101b40
00101b35  8b8188000000         MOV EAX,dword ptr [ECX + 0x88]
00101b3b  83c002               ADD EAX,0x2
00101b3e  eb37                 JMP 0x00101b77
00101b40  8b8188000000         MOV EAX,dword ptr [ECX + 0x88]
00101b46  3bc3                 CMP EAX,EBX
00101b48  722a                 JC 0x00101b74
00101b4a  85ff                 TEST EDI,EDI
00101b4c  741d                 JZ 0x00101b6b
00101b4e  2bc3                 SUB EAX,EBX
00101b50  2bd2                 SUB EDX,EDX
00101b52  f7f7                 DIV EDI
00101b54  8945fc               MOV dword ptr [EBP + -0x4],EAX
00101b57  ff45fc               INC dword ptr [EBP + -0x4]
00101b5a  8b8190000000         MOV EAX,dword ptr [ECX + 0x90]
00101b60  0faf45fc             IMUL EAX,dword ptr [EBP + -0x4]
00101b64  03c3                 ADD EAX,EBX
00101b66  894608               MOV dword ptr [ESI + 0x8],EAX
00101b69  eb09                 JMP 0x00101b74
00101b6b  83c002               ADD EAX,0x2
00101b6e  898194000000         MOV dword ptr [ECX + 0x94],EAX
00101b74  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00101b77  898194000000         MOV dword ptr [ECX + 0x94],EAX
00101b7d  fb                   STI
00101b7e  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00101b81  c70000000000         MOV dword ptr [EAX],0x0
00101b87  eb14                 JMP 0x00101b9d
00101b89  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00101b8c  c70001400080         MOV dword ptr [EAX],0x80004001
00101b92  eb09                 JMP 0x00101b9d
00101b94  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00101b97  c70057000780         MOV dword ptr [EAX],0x80070057
00101b9d  33c0                 XOR EAX,EAX
00101b9f  5f                   POP EDI
00101ba0  5e                   POP ESI
00101ba1  5b                   POP EBX
00101ba2  8be5                 MOV ESP,EBP
00101ba4  5d                   POP EBP
00101ba5  c3                   RET

; ==== FUNCTION relocation_candidate_00101ba6 entry=00101ba6 sig=undefined relocation_candidate_00101ba6(void)
00101ba6  55                   PUSH EBP
00101ba7  8bec                 MOV EBP,ESP
00101ba9  53                   PUSH EBX
00101baa  56                   PUSH ESI
00101bab  57                   PUSH EDI
00101bac  ff7508               PUSH dword ptr [EBP + 0x8]
00101baf  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00101bb2  56                   PUSH ESI
00101bb3  e8fef5ffff           CALL 0x001011b6
00101bb8  83c408               ADD ESP,0x8
00101bbb  85c0                 TEST EAX,EAX
00101bbd  750e                 JNZ 0x00101bcd
00101bbf  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00101bc2  c70157000780         MOV dword ptr [ECX],0x80070057
00101bc8  e90a010000           JMP 0x00101cd7
00101bcd  f6460480             TEST byte ptr [ESI + 0x4],0x80
00101bd1  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00101bd4  750b                 JNZ 0x00101be1
00101bd6  c70157000780         MOV dword ptr [ECX],0x80070057
00101bdc  e9f6000000           JMP 0x00101cd7
00101be1  8d7904               LEA EDI,[ECX + 0x4]
00101be4  33c0                 XOR EAX,EAX
00101be6  8d5108               LEA EDX,[ECX + 0x8]
00101be9  bb00000000           MOV EBX,0x0
00101bee  8907                 MOV dword ptr [EDI],EAX
00101bf0  8902                 MOV dword ptr [EDX],EAX
00101bf2  8b4634               MOV EAX,dword ptr [ESI + 0x34]
00101bf5  83f8ff               CMP EAX,-0x1
00101bf8  7414                 JZ 0x00101c0e
00101bfa  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00101bfd  6bdb78               IMUL EBX,EBX,0x78
00101c00  69c0b4000000         IMUL EAX,EAX,0xb4
00101c06  8b9bc4031000         MOV EBX,dword ptr [EBX + 0x1003c4]
00101c0c  03d8                 ADD EBX,EAX
00101c0e  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
00101c11  a900004000           TEST EAX,0x400000
00101c16  7440                 JZ 0x00101c58
00101c18  a900002000           TEST EAX,0x200000
00101c1d  740e                 JZ 0x00101c2d
00101c1f  b801000000           MOV EAX,0x1
00101c24  8902                 MOV dword ptr [EDX],EAX
00101c26  8907                 MOV dword ptr [EDI],EAX
00101c28  e988000000           JMP 0x00101cb5
00101c2d  85db                 TEST EBX,EBX
00101c2f  7415                 JZ 0x00101c46
00101c31  f6430808             TEST byte ptr [EBX + 0x8],0x8
00101c35  740b                 JZ 0x00101c42
00101c37  b802000000           MOV EAX,0x2
00101c3c  8902                 MOV dword ptr [EDX],EAX
00101c3e  8907                 MOV dword ptr [EDI],EAX
00101c40  eb73                 JMP 0x00101cb5
00101c42  85db                 TEST EBX,EBX
00101c44  756f                 JNZ 0x00101cb5
00101c46  a900008000           TEST EAX,0x800000
00101c4b  7468                 JZ 0x00101cb5
00101c4d  b802000000           MOV EAX,0x2
00101c52  8902                 MOV dword ptr [EDX],EAX
00101c54  8907                 MOV dword ptr [EDI],EAX
00101c56  eb5d                 JMP 0x00101cb5
00101c58  a900002000           TEST EAX,0x200000
00101c5d  7406                 JZ 0x00101c65
00101c5f  c70201000000         MOV dword ptr [EDX],0x1
00101c65  85db                 TEST EBX,EBX
00101c67  740a                 JZ 0x00101c73
00101c69  f6430808             TEST byte ptr [EBX + 0x8],0x8
00101c6d  750a                 JNZ 0x00101c79
00101c6f  85db                 TEST EBX,EBX
00101c71  752d                 JNZ 0x00101ca0
00101c73  f6461e80             TEST byte ptr [ESI + 0x1e],0x80
00101c77  7427                 JZ 0x00101ca0
00101c79  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00101c7c  c70702000000         MOV dword ptr [EDI],0x2
00101c82  6bc078               IMUL EAX,EAX,0x78
00101c85  f680b803100002       TEST byte ptr [EAX + 0x1003b8],0x2
00101c8c  7406                 JZ 0x00101c94
00101c8e  c70703000000         MOV dword ptr [EDI],0x3
00101c94  8b02                 MOV EAX,dword ptr [EDX]
00101c96  85c0                 TEST EAX,EAX
00101c98  751b                 JNZ 0x00101cb5
00101c9a  0c02                 OR AL,0x2
00101c9c  8902                 MOV dword ptr [EDX],EAX
00101c9e  eb15                 JMP 0x00101cb5
00101ca0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00101ca3  6bc078               IMUL EAX,EAX,0x78
00101ca6  f680b803100004       TEST byte ptr [EAX + 0x1003b8],0x4
00101cad  7406                 JZ 0x00101cb5
00101caf  c70701000000         MOV dword ptr [EDI],0x1
00101cb5  f6465c01             TEST byte ptr [ESI + 0x5c],0x1
00101cb9  7403                 JZ 0x00101cbe
00101cbb  800a04               OR byte ptr [EDX],0x4
00101cbe  85db                 TEST EBX,EBX
00101cc0  740f                 JZ 0x00101cd1
00101cc2  f6430801             TEST byte ptr [EBX + 0x8],0x1
00101cc6  7409                 JZ 0x00101cd1
00101cc8  f6432410             TEST byte ptr [EBX + 0x24],0x10
00101ccc  7403                 JZ 0x00101cd1
00101cce  800a08               OR byte ptr [EDX],0x8
00101cd1  c70100000000         MOV dword ptr [ECX],0x0
00101cd7  33c0                 XOR EAX,EAX
00101cd9  5f                   POP EDI
00101cda  5e                   POP ESI
00101cdb  5b                   POP EBX
00101cdc  5d                   POP EBP
00101cdd  c3                   RET

; ==== FUNCTION relocation_candidate_00101cde entry=00101cde sig=undefined relocation_candidate_00101cde(void)
00101cde  55                   PUSH EBP
00101cdf  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00101ce3  8bec                 MOV EBP,ESP
00101ce5  56                   PUSH ESI
00101ce6  57                   PUSH EDI
00101ce7  c7000c000000         MOV dword ptr [EAX],0xc
00101ced  837d0c08             CMP dword ptr [EBP + 0xc],0x8
00101cf1  7539                 JNZ 0x00101d2c
00101cf3  837d140c             CMP dword ptr [EBP + 0x14],0xc
00101cf7  7533                 JNZ 0x00101d2c
00101cf9  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00101cfc  85ff                 TEST EDI,EDI
00101cfe  742c                 JZ 0x00101d2c
00101d00  ff37                 PUSH dword ptr [EDI]
00101d02  e85df0ffff           CALL 0x00100d64
00101d07  83c404               ADD ESP,0x4
00101d0a  8bf0                 MOV ESI,EAX
00101d0c  83fe09               CMP ESI,0x9
00101d0f  731b                 JNC 0x00101d2c
00101d11  56                   PUSH ESI
00101d12  ff7704               PUSH dword ptr [EDI + 0x4]
00101d15  e873f0ffff           CALL 0x00100d8d
00101d1a  83c408               ADD ESP,0x8
00101d1d  ff7510               PUSH dword ptr [EBP + 0x10]
00101d20  50                   PUSH EAX
00101d21  56                   PUSH ESI
00101d22  e87ffeffff           CALL 0x00101ba6
00101d27  83c40c               ADD ESP,0xc
00101d2a  eb0b                 JMP 0x00101d37
00101d2c  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00101d2f  c70057000780         MOV dword ptr [EAX],0x80070057
00101d35  33c0                 XOR EAX,EAX
00101d37  5f                   POP EDI
00101d38  5e                   POP ESI
00101d39  5d                   POP EBP
00101d3a  c3                   RET

; ==== FUNCTION relocation_candidate_00101d3b entry=00101d3b sig=undefined relocation_candidate_00101d3b(void)
00101d3b  55                   PUSH EBP
00101d3c  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00101d40  8bec                 MOV EBP,ESP
00101d42  83ec34               SUB ESP,0x34
00101d45  c70104000000         MOV dword ptr [ECX],0x4
00101d4b  53                   PUSH EBX
00101d4c  837d0c10             CMP dword ptr [EBP + 0xc],0x10
00101d50  56                   PUSH ESI
00101d51  57                   PUSH EDI
00101d52  0f854d020000         JNZ 0x00101fa5
00101d58  837d1404             CMP dword ptr [EBP + 0x14],0x4
00101d5c  0f8543020000         JNZ 0x00101fa5
00101d62  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00101d65  85f6                 TEST ESI,ESI
00101d67  0f8438020000         JZ 0x00101fa5
00101d6d  ff36                 PUSH dword ptr [ESI]
00101d6f  e8f0efffff           CALL 0x00100d64
00101d74  83c404               ADD ESP,0x4
00101d77  8945fc               MOV dword ptr [EBP + -0x4],EAX
00101d7a  83f809               CMP EAX,0x9
00101d7d  0f8322020000         JNC 0x00101fa5
00101d83  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00101d86  a801                 TEST AL,0x1
00101d88  7408                 JZ 0x00101d92
00101d8a  a802                 TEST AL,0x2
00101d8c  0f8513020000         JNZ 0x00101fa5
00101d92  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00101d95  6bc078               IMUL EAX,EAX,0x78
00101d98  f680b803100008       TEST byte ptr [EAX + 0x1003b8],0x8
00101d9f  740e                 JZ 0x00101daf
00101da1  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00101da4  c70101400080         MOV dword ptr [ECX],0x80004001
00101daa  e9ff010000           JMP 0x00101fae
00101daf  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00101db2  6bc078               IMUL EAX,EAX,0x78
00101db5  83b8d803100000       CMP dword ptr [EAX + 0x1003d8],0x0
00101dbc  750e                 JNZ 0x00101dcc
00101dbe  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00101dc1  c70101400080         MOV dword ptr [ECX],0x80004001
00101dc7  e9e2010000           JMP 0x00101fae
00101dcc  8b06                 MOV EAX,dword ptr [ESI]
00101dce  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
00101dd1  8d55f4               LEA EDX,[EBP + -0xc]
00101dd4  8945e4               MOV dword ptr [EBP + -0x1c],EAX
00101dd7  52                   PUSH EDX
00101dd8  8d45cc               LEA EAX,[EBP + -0x34]
00101ddb  6a0c                 PUSH 0xc
00101ddd  894de8               MOV dword ptr [EBP + -0x18],ECX
00101de0  50                   PUSH EAX
00101de1  8d4de4               LEA ECX,[EBP + -0x1c]
00101de4  6a08                 PUSH 0x8
00101de6  51                   PUSH ECX
00101de7  e8f2feffff           CALL 0x00101cde
00101dec  83c414               ADD ESP,0x14
00101def  ff75fc               PUSH dword ptr [EBP + -0x4]
00101df2  ff7604               PUSH dword ptr [ESI + 0x4]
00101df5  e893efffff           CALL 0x00100d8d
00101dfa  83c408               ADD ESP,0x8
00101dfd  8bd8                 MOV EBX,EAX
00101dff  837dcc00             CMP dword ptr [EBP + -0x34],0x0
00101e03  740d                 JZ 0x00101e12
00101e05  8b45cc               MOV EAX,dword ptr [EBP + -0x34]
00101e08  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00101e0b  8901                 MOV dword ptr [ECX],EAX
00101e0d  e99c010000           JMP 0x00101fae
00101e12  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
00101e15  8b45d0               MOV EAX,dword ptr [EBP + -0x30]
00101e18  23c1                 AND EAX,ECX
00101e1a  3bc1                 CMP EAX,ECX
00101e1c  740e                 JZ 0x00101e2c
00101e1e  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00101e21  c70128007688         MOV dword ptr [ECX],0x88760028
00101e27  e982010000           JMP 0x00101fae
00101e2c  f6c101               TEST CL,0x1
00101e2f  7406                 JZ 0x00101e37
00101e31  f6431e20             TEST byte ptr [EBX + 0x1e],0x20
00101e35  750b                 JNZ 0x00101e42
00101e37  f6c102               TEST CL,0x2
00101e3a  7418                 JZ 0x00101e54
00101e3c  f6431e20             TEST byte ptr [EBX + 0x1e],0x20
00101e40  7512                 JNZ 0x00101e54
00101e42  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00101e45  804b5c01             OR byte ptr [EBX + 0x5c],0x1
00101e49  c70100000000         MOV dword ptr [ECX],0x0
00101e4f  e95a010000           JMP 0x00101fae
00101e54  33d2                 XOR EDX,EDX
00101e56  33ff                 XOR EDI,EDI
00101e58  837b34ff             CMP dword ptr [EBX + 0x34],-0x1
00101e5c  7437                 JZ 0x00101e95
00101e5e  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00101e61  8b7b34               MOV EDI,dword ptr [EBX + 0x34]
00101e64  6bc078               IMUL EAX,EAX,0x78
00101e67  69ffb4000000         IMUL EDI,EDI,0xb4
00101e6d  03b8c4031000         ADD EDI,dword ptr [EAX + 0x1003c4]
00101e73  fa                   CLI
00101e74  8b8788000000         MOV EAX,dword ptr [EDI + 0x88]
00101e7a  40                   INC EAX
00101e7b  3b460c               CMP EAX,dword ptr [ESI + 0xc]
00101e7e  7314                 JNC 0x00101e94
00101e80  ba01000000           MOV EDX,0x1
00101e85  898fa8000000         MOV dword ptr [EDI + 0xa8],ECX
00101e8b  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00101e8e  8987ac000000         MOV dword ptr [EDI + 0xac],EAX
00101e94  fb                   STI
00101e95  85d2                 TEST EDX,EDX
00101e97  0f85fd000000         JNZ 0x00101f9a
00101e9d  8b4b1c               MOV ECX,dword ptr [EBX + 0x1c]
00101ea0  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00101ea3  894df8               MOV dword ptr [EBP + -0x8],ECX
00101ea6  a801                 TEST AL,0x1
00101ea8  7408                 JZ 0x00101eb2
00101eaa  81c900002000         OR ECX,0x200000
00101eb0  eb0a                 JMP 0x00101ebc
00101eb2  a802                 TEST AL,0x2
00101eb4  7409                 JZ 0x00101ebf
00101eb6  81e1ffffdfff         AND ECX,0xffdfffff
00101ebc  894b1c               MOV dword ptr [EBX + 0x1c],ECX
00101ebf  8d45d8               LEA EAX,[EBP + -0x28]
00101ec2  895df0               MOV dword ptr [EBP + -0x10],EBX
00101ec5  50                   PUSH EAX
00101ec6  8d4dec               LEA ECX,[EBP + -0x14]
00101ec9  51                   PUSH ECX
00101eca  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00101ecd  6bc078               IMUL EAX,EAX,0x78
00101ed0  c745ec08000000       MOV dword ptr [EBP + -0x14],0x8
00101ed7  ffb0bc031000         PUSH dword ptr [EAX + 0x1003bc]
00101edd  c745d80c000000       MOV dword ptr [EBP + -0x28],0xc
00101ee4  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00101ee7  6bc078               IMUL EAX,EAX,0x78
00101eea  c745dc00000000       MOV dword ptr [EBP + -0x24],0x0
00101ef1  ffb008041000         PUSH dword ptr [EAX + 0x100408]
00101ef7  e8e8efffff           CALL 0x00100ee4
00101efc  83c410               ADD ESP,0x10
00101eff  85c0                 TEST EAX,EAX
00101f01  7410                 JZ 0x00101f13
00101f03  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00101f06  8b5510               MOV EDX,dword ptr [EBP + 0x10]
00101f09  894b1c               MOV dword ptr [EBX + 0x1c],ECX
00101f0c  8902                 MOV dword ptr [EDX],EAX
00101f0e  e99b000000           JMP 0x00101fae
00101f13  804b5c01             OR byte ptr [EBX + 0x5c],0x1
00101f17  85ff                 TEST EDI,EDI
00101f19  7410                 JZ 0x00101f2b
00101f1b  f6431e20             TEST byte ptr [EBX + 0x1e],0x20
00101f1f  7406                 JZ 0x00101f27
00101f21  804f2420             OR byte ptr [EDI + 0x24],0x20
00101f25  eb04                 JMP 0x00101f2b
00101f27  806724df             AND byte ptr [EDI + 0x24],0xdf
00101f2b  837ddc00             CMP dword ptr [EBP + -0x24],0x0
00101f2f  7435                 JZ 0x00101f66
00101f31  85ff                 TEST EDI,EDI
00101f33  7465                 JZ 0x00101f9a
00101f35  f6470801             TEST byte ptr [EDI + 0x8],0x1
00101f39  742b                 JZ 0x00101f66
00101f3b  8b4724               MOV EAX,dword ptr [EDI + 0x24]
00101f3e  a810                 TEST AL,0x10
00101f40  7524                 JNZ 0x00101f66
00101f42  fa                   CLI
00101f43  0c10                 OR AL,0x10
00101f45  894724               MOV dword ptr [EDI + 0x24],EAX
00101f48  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
00101f4b  394f28               CMP dword ptr [EDI + 0x28],ECX
00101f4e  770c                 JA 0x00101f5c
00101f50  c787a400000000000000 MOV dword ptr [EDI + 0xa4],0x0
00101f5a  eb09                 JMP 0x00101f65
00101f5c  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00101f5f  8987a4000000         MOV dword ptr [EDI + 0xa4],EAX
00101f65  fb                   STI
00101f66  85ff                 TEST EDI,EDI
00101f68  7430                 JZ 0x00101f9a
00101f6a  33c0                 XOR EAX,EAX
00101f6c  394728               CMP dword ptr [EDI + 0x28],EAX
00101f6f  7629                 JBE 0x00101f9a
00101f71  8d572c               LEA EDX,[EDI + 0x2c]
00101f74  8b1a                 MOV EBX,dword ptr [EDX]
00101f76  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
00101f79  f6c101               TEST CL,0x1
00101f7c  7406                 JZ 0x00101f84
00101f7e  804b1e20             OR byte ptr [EBX + 0x1e],0x20
00101f82  eb09                 JMP 0x00101f8d
00101f84  f6c102               TEST CL,0x2
00101f87  7404                 JZ 0x00101f8d
00101f89  80631edf             AND byte ptr [EBX + 0x1e],0xdf
00101f8d  83c204               ADD EDX,0x4
00101f90  40                   INC EAX
00101f91  804b5c01             OR byte ptr [EBX + 0x5c],0x1
00101f95  394728               CMP dword ptr [EDI + 0x28],EAX
00101f98  77da                 JA 0x00101f74
00101f9a  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00101f9d  c70100000000         MOV dword ptr [ECX],0x0
00101fa3  eb09                 JMP 0x00101fae
00101fa5  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00101fa8  c70157000780         MOV dword ptr [ECX],0x80070057
00101fae  33c0                 XOR EAX,EAX
00101fb0  5f                   POP EDI
00101fb1  5e                   POP ESI
00101fb2  5b                   POP EBX
00101fb3  8be5                 MOV ESP,EBP
00101fb5  5d                   POP EBP
00101fb6  c3                   RET

; ==== FUNCTION relocation_candidate_00101fb7 entry=00101fb7 sig=undefined relocation_candidate_00101fb7(void)
00101fb7  55                   PUSH EBP
00101fb8  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00101fbc  8bec                 MOV EBP,ESP
00101fbe  83ec10               SUB ESP,0x10
00101fc1  c70030000000         MOV dword ptr [EAX],0x30
00101fc7  53                   PUSH EBX
00101fc8  837d0c08             CMP dword ptr [EBP + 0xc],0x8
00101fcc  56                   PUSH ESI
00101fcd  57                   PUSH EDI
00101fce  0f8502010000         JNZ 0x001020d6
00101fd4  837d1430             CMP dword ptr [EBP + 0x14],0x30
00101fd8  0f85f8000000         JNZ 0x001020d6
00101fde  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00101fe1  85f6                 TEST ESI,ESI
00101fe3  0f84ed000000         JZ 0x001020d6
00101fe9  ff36                 PUSH dword ptr [ESI]
00101feb  e874edffff           CALL 0x00100d64
00101ff0  83c404               ADD ESP,0x4
00101ff3  8bf8                 MOV EDI,EAX
00101ff5  83ff09               CMP EDI,0x9
00101ff8  0f83d8000000         JNC 0x001020d6
00101ffe  57                   PUSH EDI
00101fff  ff7604               PUSH dword ptr [ESI + 0x4]
00102002  e886edffff           CALL 0x00100d8d
00102007  83c408               ADD ESP,0x8
0010200a  8bf0                 MOV ESI,EAX
0010200c  57                   PUSH EDI
0010200d  56                   PUSH ESI
0010200e  e8a3f1ffff           CALL 0x001011b6
00102013  83c408               ADD ESP,0x8
00102016  85c0                 TEST EAX,EAX
00102018  750f                 JNZ 0x00102029
0010201a  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
0010201d  c7411000000000       MOV dword ptr [ECX + 0x10],0x0
00102024  e9b0000000           JMP 0x001020d9
00102029  33c0                 XOR EAX,EAX
0010202b  39460c               CMP dword ptr [ESI + 0xc],EAX
0010202e  7511                 JNZ 0x00102041
00102030  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00102033  894110               MOV dword ptr [ECX + 0x10],EAX
00102036  c70101400080         MOV dword ptr [ECX],0x80004001
0010203c  e9a0000000           JMP 0x001020e1
00102041  b808000000           MOV EAX,0x8
00102046  8975f4               MOV dword ptr [EBP + -0xc],ESI
00102049  33db                 XOR EBX,EBX
0010204b  8945f0               MOV dword ptr [EBP + -0x10],EAX
0010204e  6bff78               IMUL EDI,EDI,0x78
00102051  8945f8               MOV dword ptr [EBP + -0x8],EAX
00102054  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
00102057  894dfc               MOV dword ptr [EBP + -0x4],ECX
0010205a  8b8f0c041000         MOV ECX,dword ptr [EDI + 0x10040c]
00102060  85c9                 TEST ECX,ECX
00102062  7425                 JZ 0x00102089
00102064  8d45f8               LEA EAX,[EBP + -0x8]
00102067  8d55f0               LEA EDX,[EBP + -0x10]
0010206a  50                   PUSH EAX
0010206b  52                   PUSH EDX
0010206c  ffb7bc031000         PUSH dword ptr [EDI + 0x1003bc]
00102072  51                   PUSH ECX
00102073  e86ceeffff           CALL 0x00100ee4
00102078  83c410               ADD ESP,0x10
0010207b  85c0                 TEST EAX,EAX
0010207d  740a                 JZ 0x00102089
0010207f  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00102082  895910               MOV dword ptr [ECX + 0x10],EBX
00102085  8901                 MOV dword ptr [ECX],EAX
00102087  eb56                 JMP 0x001020df
00102089  8b4614               MOV EAX,dword ptr [ESI + 0x14]
0010208c  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
0010208f  8b5dfc               MOV EBX,dword ptr [EBP + -0x4]
00102092  894104               MOV dword ptr [ECX + 0x4],EAX
00102095  8b5610               MOV EDX,dword ptr [ESI + 0x10]
00102098  895108               MOV dword ptr [ECX + 0x8],EDX
0010209b  8b4618               MOV EAX,dword ptr [ESI + 0x18]
0010209e  89410c               MOV dword ptr [ECX + 0xc],EAX
001020a1  895910               MOV dword ptr [ECX + 0x10],EBX
001020a4  8b5604               MOV EDX,dword ptr [ESI + 0x4]
001020a7  895114               MOV dword ptr [ECX + 0x14],EDX
001020aa  8b4644               MOV EAX,dword ptr [ESI + 0x44]
001020ad  894118               MOV dword ptr [ECX + 0x18],EAX
001020b0  8b5e48               MOV EBX,dword ptr [ESI + 0x48]
001020b3  89591c               MOV dword ptr [ECX + 0x1c],EBX
001020b6  8b564c               MOV EDX,dword ptr [ESI + 0x4c]
001020b9  895120               MOV dword ptr [ECX + 0x20],EDX
001020bc  8b4650               MOV EAX,dword ptr [ESI + 0x50]
001020bf  894124               MOV dword ptr [ECX + 0x24],EAX
001020c2  8b5e54               MOV EBX,dword ptr [ESI + 0x54]
001020c5  895928               MOV dword ptr [ECX + 0x28],EBX
001020c8  8b5658               MOV EDX,dword ptr [ESI + 0x58]
001020cb  89512c               MOV dword ptr [ECX + 0x2c],EDX
001020ce  c70100000000         MOV dword ptr [ECX],0x0
001020d4  eb09                 JMP 0x001020df
001020d6  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
001020d9  c70157000780         MOV dword ptr [ECX],0x80070057
001020df  33c0                 XOR EAX,EAX
001020e1  5f                   POP EDI
001020e2  5e                   POP ESI
001020e3  5b                   POP EBX
001020e4  8be5                 MOV ESP,EBP
001020e6  5d                   POP EBP
001020e7  c3                   RET

; ==== FUNCTION sub_001020e8 entry=001020e8 sig=undefined sub_001020e8(void)
001020e8  55                   PUSH EBP
001020e9  8b442418             MOV EAX,dword ptr [ESP + 0x18]
001020ed  8bec                 MOV EBP,ESP
001020ef  83ec10               SUB ESP,0x10
001020f2  c70004000000         MOV dword ptr [EAX],0x4
001020f8  53                   PUSH EBX
001020f9  837d0c10             CMP dword ptr [EBP + 0xc],0x10
001020fd  56                   PUSH ESI
001020fe  57                   PUSH EDI
001020ff  0f85d2000000         JNZ 0x001021d7
00102105  837d1404             CMP dword ptr [EBP + 0x14],0x4
00102109  0f85c8000000         JNZ 0x001021d7
0010210f  837d0800             CMP dword ptr [EBP + 0x8],0x0
00102113  0f84be000000         JZ 0x001021d7
00102119  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0010211c  ff30                 PUSH dword ptr [EAX]
0010211e  e841ecffff           CALL 0x00100d64
00102123  83c404               ADD ESP,0x4
00102126  8bf0                 MOV ESI,EAX
00102128  83fe09               CMP ESI,0x9
0010212b  0f83a6000000         JNC 0x001021d7
00102131  56                   PUSH ESI
00102132  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00102135  ff7004               PUSH dword ptr [EAX + 0x4]
00102138  e850ecffff           CALL 0x00100d8d
0010213d  83c408               ADD ESP,0x8
00102140  8bf8                 MOV EDI,EAX
00102142  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00102145  56                   PUSH ESI
00102146  ff7008               PUSH dword ptr [EAX + 0x8]
00102149  e83fecffff           CALL 0x00100d8d
0010214e  83c408               ADD ESP,0x8
00102151  8bd8                 MOV EBX,EAX
00102153  56                   PUSH ESI
00102154  57                   PUSH EDI
00102155  e85cf0ffff           CALL 0x001011b6
0010215a  83c408               ADD ESP,0x8
0010215d  85c0                 TEST EAX,EAX
0010215f  7476                 JZ 0x001021d7
00102161  56                   PUSH ESI
00102162  53                   PUSH EBX
00102163  e84ef0ffff           CALL 0x001011b6
00102168  83c408               ADD ESP,0x8
0010216b  85c0                 TEST EAX,EAX
0010216d  7468                 JZ 0x001021d7
0010216f  b880000000           MOV EAX,0x80
00102174  854704               TEST dword ptr [EDI + 0x4],EAX
00102177  745e                 JZ 0x001021d7
00102179  b900001000           MOV ECX,0x100000
0010217e  854f1c               TEST dword ptr [EDI + 0x1c],ECX
00102181  7554                 JNZ 0x001021d7
00102183  854304               TEST dword ptr [EBX + 0x4],EAX
00102186  744f                 JZ 0x001021d7
00102188  854b1c               TEST dword ptr [EBX + 0x1c],ECX
0010218b  754a                 JNZ 0x001021d7
0010218d  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00102190  394310               CMP dword ptr [EBX + 0x10],EAX
00102193  7542                 JNZ 0x001021d7
00102195  8b4714               MOV EAX,dword ptr [EDI + 0x14]
00102198  394314               CMP dword ptr [EBX + 0x14],EAX
0010219b  753a                 JNZ 0x001021d7
0010219d  8b4508               MOV EAX,dword ptr [EBP + 0x8]
001021a0  897df4               MOV dword ptr [EBP + -0xc],EDI
001021a3  6a00                 PUSH 0x0
001021a5  895df8               MOV dword ptr [EBP + -0x8],EBX
001021a8  6bf678               IMUL ESI,ESI,0x78
001021ab  c745f010000000       MOV dword ptr [EBP + -0x10],0x10
001021b2  8b480c               MOV ECX,dword ptr [EAX + 0xc]
001021b5  8d45f0               LEA EAX,[EBP + -0x10]
001021b8  50                   PUSH EAX
001021b9  894dfc               MOV dword ptr [EBP + -0x4],ECX
001021bc  ffb6bc031000         PUSH dword ptr [ESI + 0x1003bc]
001021c2  ffb610041000         PUSH dword ptr [ESI + 0x100410]
001021c8  e817edffff           CALL 0x00100ee4
001021cd  83c410               ADD ESP,0x10
001021d0  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
001021d3  8901                 MOV dword ptr [ECX],EAX
001021d5  eb09                 JMP 0x001021e0
001021d7  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
001021da  c70157000780         MOV dword ptr [ECX],0x80070057
001021e0  33c0                 XOR EAX,EAX
001021e2  5f                   POP EDI
001021e3  5e                   POP ESI
001021e4  5b                   POP EBX
001021e5  8be5                 MOV ESP,EBP
001021e7  5d                   POP EBP
001021e8  c3                   RET

; ==== FUNCTION sub_001021e9 entry=001021e9 sig=undefined sub_001021e9(void)
001021e9  55                   PUSH EBP
001021ea  8b442418             MOV EAX,dword ptr [ESP + 0x18]
001021ee  8bec                 MOV EBP,ESP
001021f0  83ec20               SUB ESP,0x20
001021f3  c70004000000         MOV dword ptr [EAX],0x4
001021f9  53                   PUSH EBX
001021fa  837d0c14             CMP dword ptr [EBP + 0xc],0x14
001021fe  56                   PUSH ESI
001021ff  57                   PUSH EDI
00102200  0f8517010000         JNZ 0x0010231d
00102206  837d1404             CMP dword ptr [EBP + 0x14],0x4
0010220a  0f850d010000         JNZ 0x0010231d
00102210  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00102213  85ff                 TEST EDI,EDI
00102215  0f8402010000         JZ 0x0010231d
0010221b  ff37                 PUSH dword ptr [EDI]
0010221d  e842ebffff           CALL 0x00100d64
00102222  83c404               ADD ESP,0x4
00102225  8bf0                 MOV ESI,EAX
00102227  83fe09               CMP ESI,0x9
0010222a  0f83ed000000         JNC 0x0010231d
00102230  56                   PUSH ESI
00102231  ff7708               PUSH dword ptr [EDI + 0x8]
00102234  e854ebffff           CALL 0x00100d8d
00102239  83c408               ADD ESP,0x8
0010223c  8945fc               MOV dword ptr [EBP + -0x4],EAX
0010223f  56                   PUSH ESI
00102240  ff770c               PUSH dword ptr [EDI + 0xc]
00102243  e845ebffff           CALL 0x00100d8d
00102248  83c408               ADD ESP,0x8
0010224b  8bd8                 MOV EBX,EAX
0010224d  56                   PUSH ESI
0010224e  ff75fc               PUSH dword ptr [EBP + -0x4]
00102251  e860efffff           CALL 0x001011b6
00102256  83c408               ADD ESP,0x8
00102259  85c0                 TEST EAX,EAX
0010225b  0f84bc000000         JZ 0x0010231d
00102261  56                   PUSH ESI
00102262  53                   PUSH EBX
00102263  e84eefffff           CALL 0x001011b6
00102268  83c408               ADD ESP,0x8
0010226b  85c0                 TEST EAX,EAX
0010226d  0f84aa000000         JZ 0x0010231d
00102273  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00102276  8b4810               MOV ECX,dword ptr [EAX + 0x10]
00102279  394b10               CMP dword ptr [EBX + 0x10],ECX
0010227c  0f859b000000         JNZ 0x0010231d
00102282  8b4814               MOV ECX,dword ptr [EAX + 0x14]
00102285  394b14               CMP dword ptr [EBX + 0x14],ECX
00102288  0f858f000000         JNZ 0x0010231d
0010228e  8d45e0               LEA EAX,[EBP + -0x20]
00102291  8d4df8               LEA ECX,[EBP + -0x8]
00102294  50                   PUSH EAX
00102295  51                   PUSH ECX
00102296  ff7704               PUSH dword ptr [EDI + 0x4]
00102299  e830ebffff           CALL 0x00100dce
0010229e  83c40c               ADD ESP,0xc
001022a1  837df8ff             CMP dword ptr [EBP + -0x8],-0x1
001022a5  7476                 JZ 0x0010231d
001022a7  8b4f10               MOV ECX,dword ptr [EDI + 0x10]
001022aa  85c9                 TEST ECX,ECX
001022ac  746f                 JZ 0x0010231d
001022ae  f6c101               TEST CL,0x1
001022b1  7405                 JZ 0x001022b8
001022b3  f6c102               TEST CL,0x2
001022b6  7565                 JNZ 0x0010231d
001022b8  8bc1                 MOV EAX,ECX
001022ba  83e002               AND EAX,0x2
001022bd  0c01                 OR AL,0x1
001022bf  745c                 JZ 0x0010231d
001022c1  6bf678               IMUL ESI,ESI,0x78
001022c4  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
001022c7  8b86c4031000         MOV EAX,dword ptr [ESI + 0x1003c4]
001022cd  69d2b4000000         IMUL EDX,EDX,0xb4
001022d3  03c2                 ADD EAX,EDX
001022d5  f6400801             TEST byte ptr [EAX + 0x8],0x1
001022d9  740b                 JZ 0x001022e6
001022db  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
001022de  c70128007688         MOV dword ptr [ECX],0x88760028
001022e4  eb40                 JMP 0x00102326
001022e6  6a00                 PUSH 0x0
001022e8  8945e8               MOV dword ptr [EBP + -0x18],EAX
001022eb  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
001022ee  895df0               MOV dword ptr [EBP + -0x10],EBX
001022f1  8945ec               MOV dword ptr [EBP + -0x14],EAX
001022f4  894df4               MOV dword ptr [EBP + -0xc],ECX
001022f7  c745e414000000       MOV dword ptr [EBP + -0x1c],0x14
001022fe  8d4de4               LEA ECX,[EBP + -0x1c]
00102301  51                   PUSH ECX
00102302  ffb6bc031000         PUSH dword ptr [ESI + 0x1003bc]
00102308  ffb614041000         PUSH dword ptr [ESI + 0x100414]
0010230e  e8d1ebffff           CALL 0x00100ee4
00102313  83c410               ADD ESP,0x10
00102316  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00102319  8901                 MOV dword ptr [ECX],EAX
0010231b  eb09                 JMP 0x00102326
0010231d  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00102320  c70157000780         MOV dword ptr [ECX],0x80070057
00102326  33c0                 XOR EAX,EAX
00102328  5f                   POP EDI
00102329  5e                   POP ESI
0010232a  5b                   POP EBX
0010232b  8be5                 MOV ESP,EBP
0010232d  5d                   POP EBP
0010232e  c3                   RET

; ==== FUNCTION relocation_candidate_0010232f entry=0010232f sig=undefined relocation_candidate_0010232f(void)
0010232f  55                   PUSH EBP
00102330  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00102334  8bec                 MOV EBP,ESP
00102336  83ec28               SUB ESP,0x28
00102339  c70010000000         MOV dword ptr [EAX],0x10
0010233f  53                   PUSH EBX
00102340  837d0c08             CMP dword ptr [EBP + 0xc],0x8
00102344  56                   PUSH ESI
00102345  57                   PUSH EDI
00102346  0f8532010000         JNZ 0x0010247e
0010234c  837d1410             CMP dword ptr [EBP + 0x14],0x10
00102350  0f8528010000         JNZ 0x0010247e
00102356  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00102359  85f6                 TEST ESI,ESI
0010235b  0f841d010000         JZ 0x0010247e
00102361  ff36                 PUSH dword ptr [ESI]
00102363  e8fce9ffff           CALL 0x00100d64
00102368  83c404               ADD ESP,0x4
0010236b  8bf8                 MOV EDI,EAX
0010236d  83ff09               CMP EDI,0x9
00102370  0f8308010000         JNC 0x0010247e
00102376  8d45fc               LEA EAX,[EBP + -0x4]
00102379  8d4df8               LEA ECX,[EBP + -0x8]
0010237c  50                   PUSH EAX
0010237d  51                   PUSH ECX
0010237e  ff7604               PUSH dword ptr [ESI + 0x4]
00102381  e848eaffff           CALL 0x00100dce
00102386  83c40c               ADD ESP,0xc
00102389  837df8ff             CMP dword ptr [EBP + -0x8],-0x1
0010238d  0f84eb000000         JZ 0x0010247e
00102393  6bff78               IMUL EDI,EDI,0x78
00102396  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00102399  8bb7c4031000         MOV ESI,dword ptr [EDI + 0x1003c4]
0010239f  69c0b4000000         IMUL EAX,EAX,0xb4
001023a5  03f0                 ADD ESI,EAX
001023a7  f6460801             TEST byte ptr [ESI + 0x8],0x1
001023ab  750e                 JNZ 0x001023bb
001023ad  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
001023b0  c70128007688         MOV dword ptr [ECX],0x88760028
001023b6  e9cc000000           JMP 0x00102487
001023bb  b808000000           MOV EAX,0x8
001023c0  8d9fbc031000         LEA EBX,[EDI + 0x1003bc]
001023c6  8d4dd8               LEA ECX,[EBP + -0x28]
001023c9  8945d8               MOV dword ptr [EBP + -0x28],EAX
001023cc  8975dc               MOV dword ptr [EBP + -0x24],ESI
001023cf  8945e8               MOV dword ptr [EBP + -0x18],EAX
001023d2  8d45e8               LEA EAX,[EBP + -0x18]
001023d5  50                   PUSH EAX
001023d6  51                   PUSH ECX
001023d7  ff33                 PUSH dword ptr [EBX]
001023d9  ffb718041000         PUSH dword ptr [EDI + 0x100418]
001023df  e800ebffff           CALL 0x00100ee4
001023e4  83c410               ADD ESP,0x10
001023e7  85c0                 TEST EAX,EAX
001023e9  740a                 JZ 0x001023f5
001023eb  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
001023ee  8901                 MOV dword ptr [ECX],EAX
001023f0  e992000000           JMP 0x00102487
001023f5  f6462410             TEST byte ptr [ESI + 0x24],0x10
001023f9  7426                 JZ 0x00102421
001023fb  8b86a4000000         MOV EAX,dword ptr [ESI + 0xa4]
00102401  8945fc               MOV dword ptr [EBP + -0x4],EAX
00102404  f6869c00000008       TEST byte ptr [ESI + 0x9c],0x8
0010240b  7447                 JZ 0x00102454
0010240d  ff45fc               INC dword ptr [EBP + -0x4]
00102410  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00102413  394628               CMP dword ptr [ESI + 0x28],EAX
00102416  753c                 JNZ 0x00102454
00102418  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
0010241f  eb33                 JMP 0x00102454
00102421  b808000000           MOV EAX,0x8
00102426  8d4df0               LEA ECX,[EBP + -0x10]
00102429  51                   PUSH ECX
0010242a  8945e0               MOV dword ptr [EBP + -0x20],EAX
0010242d  8d55e0               LEA EDX,[EBP + -0x20]
00102430  8975e4               MOV dword ptr [EBP + -0x1c],ESI
00102433  52                   PUSH EDX
00102434  8945f0               MOV dword ptr [EBP + -0x10],EAX
00102437  ff33                 PUSH dword ptr [EBX]
00102439  ffb720041000         PUSH dword ptr [EDI + 0x100420]
0010243f  c745f400000000       MOV dword ptr [EBP + -0xc],0x0
00102446  e899eaffff           CALL 0x00100ee4
0010244b  83c410               ADD ESP,0x10
0010244e  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
00102451  894dfc               MOV dword ptr [EBP + -0x4],ECX
00102454  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00102457  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
0010245a  8b54862c             MOV EDX,dword ptr [ESI + EAX*0x4 + 0x2c]
0010245e  8d0486               LEA EAX,[ESI + EAX*0x4]
00102461  83c204               ADD EDX,0x4
00102464  895104               MOV dword ptr [ECX + 0x4],EDX
00102467  8b55ec               MOV EDX,dword ptr [EBP + -0x14]
0010246a  8b4054               MOV EAX,dword ptr [EAX + 0x54]
0010246d  83c004               ADD EAX,0x4
00102470  89510c               MOV dword ptr [ECX + 0xc],EDX
00102473  894108               MOV dword ptr [ECX + 0x8],EAX
00102476  c70100000000         MOV dword ptr [ECX],0x0
0010247c  eb09                 JMP 0x00102487
0010247e  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00102481  c70157000780         MOV dword ptr [ECX],0x80070057
00102487  33c0                 XOR EAX,EAX
00102489  5f                   POP EDI
0010248a  5e                   POP ESI
0010248b  5b                   POP EBX
0010248c  8be5                 MOV ESP,EBP
0010248e  5d                   POP EBP
0010248f  c3                   RET

; ==== FUNCTION relocation_candidate_00102490 entry=00102490 sig=undefined relocation_candidate_00102490(void)
00102490  55                   PUSH EBP
00102491  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00102495  8bec                 MOV EBP,ESP
00102497  83ec28               SUB ESP,0x28
0010249a  c70010000000         MOV dword ptr [EAX],0x10
001024a0  53                   PUSH EBX
001024a1  837d0c08             CMP dword ptr [EBP + 0xc],0x8
001024a5  56                   PUSH ESI
001024a6  57                   PUSH EDI
001024a7  0f8558010000         JNZ 0x00102605
001024ad  837d1410             CMP dword ptr [EBP + 0x14],0x10
001024b1  0f854e010000         JNZ 0x00102605
001024b7  8b7508               MOV ESI,dword ptr [EBP + 0x8]
001024ba  85f6                 TEST ESI,ESI
001024bc  0f8443010000         JZ 0x00102605
001024c2  ff36                 PUSH dword ptr [ESI]
001024c4  e89be8ffff           CALL 0x00100d64
001024c9  83c404               ADD ESP,0x4
001024cc  8bf8                 MOV EDI,EAX
001024ce  83ff09               CMP EDI,0x9
001024d1  0f832e010000         JNC 0x00102605
001024d7  8d45fc               LEA EAX,[EBP + -0x4]
001024da  8d4df8               LEA ECX,[EBP + -0x8]
001024dd  50                   PUSH EAX
001024de  51                   PUSH ECX
001024df  ff7604               PUSH dword ptr [ESI + 0x4]
001024e2  e8e7e8ffff           CALL 0x00100dce
001024e7  83c40c               ADD ESP,0xc
001024ea  837df8ff             CMP dword ptr [EBP + -0x8],-0x1
001024ee  0f8411010000         JZ 0x00102605
001024f4  6bff78               IMUL EDI,EDI,0x78
001024f7  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
001024fa  8bb7c4031000         MOV ESI,dword ptr [EDI + 0x1003c4]
00102500  69c0b4000000         IMUL EAX,EAX,0xb4
00102506  03f0                 ADD ESI,EAX
00102508  f6460801             TEST byte ptr [ESI + 0x8],0x1
0010250c  750e                 JNZ 0x0010251c
0010250e  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00102511  c70128007688         MOV dword ptr [ECX],0x88760028
00102517  e9f2000000           JMP 0x0010260e
0010251c  b808000000           MOV EAX,0x8
00102521  8d9fbc031000         LEA EBX,[EDI + 0x1003bc]
00102527  8d4dd8               LEA ECX,[EBP + -0x28]
0010252a  8945d8               MOV dword ptr [EBP + -0x28],EAX
0010252d  8975dc               MOV dword ptr [EBP + -0x24],ESI
00102530  8945f0               MOV dword ptr [EBP + -0x10],EAX
00102533  8d45f0               LEA EAX,[EBP + -0x10]
00102536  50                   PUSH EAX
00102537  51                   PUSH ECX
00102538  ff33                 PUSH dword ptr [EBX]
0010253a  ffb718041000         PUSH dword ptr [EDI + 0x100418]
00102540  e89fe9ffff           CALL 0x00100ee4
00102545  83c410               ADD ESP,0x10
00102548  85c0                 TEST EAX,EAX
0010254a  740a                 JZ 0x00102556
0010254c  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
0010254f  8901                 MOV dword ptr [ECX],EAX
00102551  e9b8000000           JMP 0x0010260e
00102556  837df401             CMP dword ptr [EBP + -0xc],0x1
0010255a  1bc0                 SBB EAX,EAX
0010255c  f7d8                 NEG EAX
0010255e  8945f4               MOV dword ptr [EBP + -0xc],EAX
00102561  f6462410             TEST byte ptr [ESI + 0x24],0x10
00102565  7441                 JZ 0x001025a8
00102567  8b86a4000000         MOV EAX,dword ptr [ESI + 0xa4]
0010256d  8945fc               MOV dword ptr [EBP + -0x4],EAX
00102570  f6869c00000008       TEST byte ptr [ESI + 0x9c],0x8
00102577  7412                 JZ 0x0010258b
00102579  ff45fc               INC dword ptr [EBP + -0x4]
0010257c  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0010257f  394628               CMP dword ptr [ESI + 0x28],EAX
00102582  7507                 JNZ 0x0010258b
00102584  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
0010258b  f686a000000002       TEST byte ptr [ESI + 0xa0],0x2
00102592  7547                 JNZ 0x001025db
00102594  837dfc00             CMP dword ptr [EBP + -0x4],0x0
00102598  7509                 JNZ 0x001025a3
0010259a  8b4628               MOV EAX,dword ptr [ESI + 0x28]
0010259d  48                   DEC EAX
0010259e  8945fc               MOV dword ptr [EBP + -0x4],EAX
001025a1  eb38                 JMP 0x001025db
001025a3  ff4dfc               DEC dword ptr [EBP + -0x4]
001025a6  eb33                 JMP 0x001025db
001025a8  b808000000           MOV EAX,0x8
001025ad  8d4de8               LEA ECX,[EBP + -0x18]
001025b0  51                   PUSH ECX
001025b1  8945e0               MOV dword ptr [EBP + -0x20],EAX
001025b4  8d55e0               LEA EDX,[EBP + -0x20]
001025b7  8975e4               MOV dword ptr [EBP + -0x1c],ESI
001025ba  52                   PUSH EDX
001025bb  8945e8               MOV dword ptr [EBP + -0x18],EAX
001025be  ff33                 PUSH dword ptr [EBX]
001025c0  ffb724041000         PUSH dword ptr [EDI + 0x100424]
001025c6  c745ec00000000       MOV dword ptr [EBP + -0x14],0x0
001025cd  e812e9ffff           CALL 0x00100ee4
001025d2  83c410               ADD ESP,0x10
001025d5  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
001025d8  894dfc               MOV dword ptr [EBP + -0x4],ECX
001025db  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
001025de  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
001025e1  8b54862c             MOV EDX,dword ptr [ESI + EAX*0x4 + 0x2c]
001025e5  8d0486               LEA EAX,[ESI + EAX*0x4]
001025e8  83c204               ADD EDX,0x4
001025eb  895104               MOV dword ptr [ECX + 0x4],EDX
001025ee  8b55f4               MOV EDX,dword ptr [EBP + -0xc]
001025f1  8b4054               MOV EAX,dword ptr [EAX + 0x54]
001025f4  83c004               ADD EAX,0x4
001025f7  89510c               MOV dword ptr [ECX + 0xc],EDX
001025fa  894108               MOV dword ptr [ECX + 0x8],EAX
001025fd  c70100000000         MOV dword ptr [ECX],0x0
00102603  eb09                 JMP 0x0010260e
00102605  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00102608  c70157000780         MOV dword ptr [ECX],0x80070057
0010260e  33c0                 XOR EAX,EAX
00102610  5f                   POP EDI
00102611  5e                   POP ESI
00102612  5b                   POP EBX
00102613  8be5                 MOV ESP,EBP
00102615  5d                   POP EBP
00102616  c3                   RET

; ==== FUNCTION relocation_candidate_00102617 entry=00102617 sig=undefined relocation_candidate_00102617(void)
00102617  55                   PUSH EBP
00102618  8b442418             MOV EAX,dword ptr [ESP + 0x18]
0010261c  8bec                 MOV EBP,ESP
0010261e  83ec3c               SUB ESP,0x3c
00102621  c70004000000         MOV dword ptr [EAX],0x4
00102627  53                   PUSH EBX
00102628  837d0c2c             CMP dword ptr [EBP + 0xc],0x2c
0010262c  56                   PUSH ESI
0010262d  57                   PUSH EDI
0010262e  0f85c7010000         JNZ 0x001027fb
00102634  837d1404             CMP dword ptr [EBP + 0x14],0x4
00102638  0f85bd010000         JNZ 0x001027fb
0010263e  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00102641  85f6                 TEST ESI,ESI
00102643  0f84b2010000         JZ 0x001027fb
00102649  ff36                 PUSH dword ptr [ESI]
0010264b  e814e7ffff           CALL 0x00100d64
00102650  83c404               ADD ESP,0x4
00102653  8945fc               MOV dword ptr [EBP + -0x4],EAX
00102656  83f809               CMP EAX,0x9
00102659  0f839c010000         JNC 0x001027fb
0010265f  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00102662  6bc078               IMUL EAX,EAX,0x78
00102665  8945f8               MOV dword ptr [EBP + -0x8],EAX
00102668  83b82c04100000       CMP dword ptr [EAX + 0x10042c],0x0
0010266f  750e                 JNZ 0x0010267f
00102671  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00102674  c70128007688         MOV dword ptr [ECX],0x88760028
0010267a  e985010000           JMP 0x00102804
0010267f  8b4624               MOV EAX,dword ptr [ESI + 0x24]
00102682  2b461c               SUB EAX,dword ptr [ESI + 0x1c]
00102685  034608               ADD EAX,dword ptr [ESI + 0x8]
00102688  3b4610               CMP EAX,dword ptr [ESI + 0x10]
0010268b  0f856a010000         JNZ 0x001027fb
00102691  8b4614               MOV EAX,dword ptr [ESI + 0x14]
00102694  2b460c               SUB EAX,dword ptr [ESI + 0xc]
00102697  034620               ADD EAX,dword ptr [ESI + 0x20]
0010269a  3b4628               CMP EAX,dword ptr [ESI + 0x28]
0010269d  0f8558010000         JNZ 0x001027fb
001026a3  ff75fc               PUSH dword ptr [EBP + -0x4]
001026a6  ff7604               PUSH dword ptr [ESI + 0x4]
001026a9  e8dfe6ffff           CALL 0x00100d8d
001026ae  83c408               ADD ESP,0x8
001026b1  8bf8                 MOV EDI,EAX
001026b3  ff75fc               PUSH dword ptr [EBP + -0x4]
001026b6  ff7618               PUSH dword ptr [ESI + 0x18]
001026b9  e8cfe6ffff           CALL 0x00100d8d
001026be  83c408               ADD ESP,0x8
001026c1  8bd8                 MOV EBX,EAX
001026c3  ff75fc               PUSH dword ptr [EBP + -0x4]
001026c6  57                   PUSH EDI
001026c7  e8eaeaffff           CALL 0x001011b6
001026cc  83c408               ADD ESP,0x8
001026cf  85c0                 TEST EAX,EAX
001026d1  0f8424010000         JZ 0x001027fb
001026d7  8b4610               MOV EAX,dword ptr [ESI + 0x10]
001026da  394710               CMP dword ptr [EDI + 0x10],EAX
001026dd  0f8c18010000         JL 0x001027fb
001026e3  8b4614               MOV EAX,dword ptr [ESI + 0x14]
001026e6  394714               CMP dword ptr [EDI + 0x14],EAX
001026e9  0f8c0c010000         JL 0x001027fb
001026ef  8b4704               MOV EAX,dword ptr [EDI + 0x4]
001026f2  f6c408               TEST AH,0x8
001026f5  7414                 JZ 0x0010270b
001026f7  837f3800             CMP dword ptr [EDI + 0x38],0x0
001026fb  750e                 JNZ 0x0010270b
001026fd  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00102700  c701a8027688         MOV dword ptr [ECX],0x887602a8
00102706  e9f9000000           JMP 0x00102804
0010270b  33c9                 XOR ECX,ECX
0010270d  a900080020           TEST EAX,0x20000800
00102712  894df0               MOV dword ptr [EBP + -0x10],ECX
00102715  894df4               MOV dword ptr [EBP + -0xc],ECX
00102718  7409                 JZ 0x00102723
0010271a  c745f001000000       MOV dword ptr [EBP + -0x10],0x1
00102721  eb07                 JMP 0x0010272a
00102723  c745f401000000       MOV dword ptr [EBP + -0xc],0x1
0010272a  ff75fc               PUSH dword ptr [EBP + -0x4]
0010272d  53                   PUSH EBX
0010272e  e883eaffff           CALL 0x001011b6
00102733  83c408               ADD ESP,0x8
00102736  85c0                 TEST EAX,EAX
00102738  0f84bd000000         JZ 0x001027fb
0010273e  8b5624               MOV EDX,dword ptr [ESI + 0x24]
00102741  395310               CMP dword ptr [EBX + 0x10],EDX
00102744  0f8cb1000000         JL 0x001027fb
0010274a  8b4e28               MOV ECX,dword ptr [ESI + 0x28]
0010274d  394b14               CMP dword ptr [EBX + 0x14],ECX
00102750  0f8ca5000000         JL 0x001027fb
00102756  8b4304               MOV EAX,dword ptr [EBX + 0x4]
00102759  f6c408               TEST AH,0x8
0010275c  7414                 JZ 0x00102772
0010275e  837b3800             CMP dword ptr [EBX + 0x38],0x0
00102762  750e                 JNZ 0x00102772
00102764  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00102767  c701a8027688         MOV dword ptr [ECX],0x887602a8
0010276d  e992000000           JMP 0x00102804
00102772  a900080020           TEST EAX,0x20000800
00102777  7405                 JZ 0x0010277e
00102779  ff45f0               INC dword ptr [EBP + -0x10]
0010277c  eb03                 JMP 0x00102781
0010277e  ff45f4               INC dword ptr [EBP + -0xc]
00102781  837df001             CMP dword ptr [EBP + -0x10],0x1
00102785  7574                 JNZ 0x001027fb
00102787  837df401             CMP dword ptr [EBP + -0xc],0x1
0010278b  756e                 JNZ 0x001027fb
0010278d  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00102790  897dc8               MOV dword ptr [EBP + -0x38],EDI
00102793  c745c42c000000       MOV dword ptr [EBP + -0x3c],0x2c
0010279a  8945cc               MOV dword ptr [EBP + -0x34],EAX
0010279d  8b4610               MOV EAX,dword ptr [ESI + 0x10]
001027a0  8945d0               MOV dword ptr [EBP + -0x30],EAX
001027a3  895ddc               MOV dword ptr [EBP + -0x24],EBX
001027a6  8b460c               MOV EAX,dword ptr [ESI + 0xc]
001027a9  8955e4               MOV dword ptr [EBP + -0x1c],EDX
001027ac  8b5620               MOV EDX,dword ptr [ESI + 0x20]
001027af  8945d4               MOV dword ptr [EBP + -0x2c],EAX
001027b2  8b4614               MOV EAX,dword ptr [ESI + 0x14]
001027b5  6a00                 PUSH 0x0
001027b7  8945d8               MOV dword ptr [EBP + -0x28],EAX
001027ba  8955e8               MOV dword ptr [EBP + -0x18],EDX
001027bd  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
001027c0  894dec               MOV dword ptr [EBP + -0x14],ECX
001027c3  8d4dc4               LEA ECX,[EBP + -0x3c]
001027c6  8945e0               MOV dword ptr [EBP + -0x20],EAX
001027c9  51                   PUSH ECX
001027ca  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
001027cd  ffb0bc031000         PUSH dword ptr [EAX + 0x1003bc]
001027d3  ffb028041000         PUSH dword ptr [EAX + 0x100428]
001027d9  e806e7ffff           CALL 0x00100ee4
001027de  83c410               ADD ESP,0x10
001027e1  85c0                 TEST EAX,EAX
001027e3  7407                 JZ 0x001027ec
001027e5  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
001027e8  8901                 MOV dword ptr [ECX],EAX
001027ea  eb18                 JMP 0x00102804
001027ec  804f5c02             OR byte ptr [EDI + 0x5c],0x2
001027f0  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
001027f3  804b5c02             OR byte ptr [EBX + 0x5c],0x2
001027f7  8901                 MOV dword ptr [ECX],EAX
001027f9  eb09                 JMP 0x00102804
001027fb  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
001027fe  c70157000780         MOV dword ptr [ECX],0x80070057
00102804  33c0                 XOR EAX,EAX
00102806  5f                   POP EDI
00102807  5e                   POP ESI
00102808  5b                   POP EBX
00102809  8be5                 MOV ESP,EBP
0010280b  5d                   POP EBP
0010280c  c3                   RET

; ==== FUNCTION relocation_candidate_0010280d entry=0010280d sig=undefined relocation_candidate_0010280d(void)
0010280d  55                   PUSH EBP
0010280e  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00102812  8bec                 MOV EBP,ESP
00102814  83ec08               SUB ESP,0x8
00102817  c70004000000         MOV dword ptr [EAX],0x4
0010281d  56                   PUSH ESI
0010281e  837d0c08             CMP dword ptr [EBP + 0xc],0x8
00102822  57                   PUSH EDI
00102823  0f8598000000         JNZ 0x001028c1
00102829  837d1404             CMP dword ptr [EBP + 0x14],0x4
0010282d  0f858e000000         JNZ 0x001028c1
00102833  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00102836  85f6                 TEST ESI,ESI
00102838  0f8483000000         JZ 0x001028c1
0010283e  ff36                 PUSH dword ptr [ESI]
00102840  e81fe5ffff           CALL 0x00100d64
00102845  83c404               ADD ESP,0x4
00102848  8bf8                 MOV EDI,EAX
0010284a  83ff09               CMP EDI,0x9
0010284d  7372                 JNC 0x001028c1
0010284f  57                   PUSH EDI
00102850  ff7604               PUSH dword ptr [ESI + 0x4]
00102853  e835e5ffff           CALL 0x00100d8d
00102858  83c408               ADD ESP,0x8
0010285b  8bf0                 MOV ESI,EAX
0010285d  57                   PUSH EDI
0010285e  56                   PUSH ESI
0010285f  e852e9ffff           CALL 0x001011b6
00102864  83c408               ADD ESP,0x8
00102867  85c0                 TEST EAX,EAX
00102869  7456                 JZ 0x001028c1
0010286b  f6465c02             TEST byte ptr [ESI + 0x5c],0x2
0010286f  750b                 JNZ 0x0010287c
00102871  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00102874  c70100000000         MOV dword ptr [ECX],0x0
0010287a  eb4e                 JMP 0x001028ca
0010287c  6a00                 PUSH 0x0
0010287e  8d45f8               LEA EAX,[EBP + -0x8]
00102881  50                   PUSH EAX
00102882  8975fc               MOV dword ptr [EBP + -0x4],ESI
00102885  6bff78               IMUL EDI,EDI,0x78
00102888  c745f808000000       MOV dword ptr [EBP + -0x8],0x8
0010288f  ffb7bc031000         PUSH dword ptr [EDI + 0x1003bc]
00102895  ffb72c041000         PUSH dword ptr [EDI + 0x10042c]
0010289b  e844e6ffff           CALL 0x00100ee4
001028a0  83c410               ADD ESP,0x10
001028a3  85c0                 TEST EAX,EAX
001028a5  740b                 JZ 0x001028b2
001028a7  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
001028aa  c7011c027688         MOV dword ptr [ECX],0x8876021c
001028b0  eb18                 JMP 0x001028ca
001028b2  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
001028b5  80665cfd             AND byte ptr [ESI + 0x5c],0xfd
001028b9  c70100000000         MOV dword ptr [ECX],0x0
001028bf  eb09                 JMP 0x001028ca
001028c1  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
001028c4  c70157000780         MOV dword ptr [ECX],0x80070057
001028ca  33c0                 XOR EAX,EAX
001028cc  5f                   POP EDI
001028cd  5e                   POP ESI
001028ce  8be5                 MOV ESP,EBP
001028d0  5d                   POP EBP
001028d1  c3                   RET

; ==== FUNCTION sub_001028d2 entry=001028d2 sig=undefined sub_001028d2(void)
001028d2  56                   PUSH ESI
001028d3  fa                   CLI
001028d4  8b442408             MOV EAX,dword ptr [ESP + 0x8]
001028d8  33f6                 XOR ESI,ESI
001028da  6bc078               IMUL EAX,EAX,0x78
001028dd  8d90f0031000         LEA EDX,[EAX + 0x1003f0]
001028e3  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
001028e7  8b0a                 MOV ECX,dword ptr [EDX]
001028e9  85c9                 TEST ECX,ECX
001028eb  7507                 JNZ 0x001028f4
001028ed  8902                 MOV dword ptr [EDX],EAX
001028ef  897014               MOV dword ptr [EAX + 0x14],ESI
001028f2  eb05                 JMP 0x001028f9
001028f4  894814               MOV dword ptr [EAX + 0x14],ECX
001028f7  8902                 MOV dword ptr [EDX],EAX
001028f9  fb                   STI
001028fa  5e                   POP ESI
001028fb  c3                   RET

; ==== FUNCTION sub_001028fc entry=001028fc sig=undefined sub_001028fc(void)
001028fc  fa                   CLI
001028fd  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00102901  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00102905  6bc078               IMUL EAX,EAX,0x78
00102908  05f0031000           ADD EAX,0x1003f0
0010290d  8b08                 MOV ECX,dword ptr [EAX]
0010290f  3bca                 CMP ECX,EDX
00102911  7507                 JNZ 0x0010291a
00102913  8b4a14               MOV ECX,dword ptr [EDX + 0x14]
00102916  8908                 MOV dword ptr [EAX],ECX
00102918  eb1b                 JMP 0x00102935
0010291a  85c9                 TEST ECX,ECX
0010291c  7417                 JZ 0x00102935
0010291e  8b4114               MOV EAX,dword ptr [ECX + 0x14]
00102921  3bc2                 CMP EAX,EDX
00102923  750a                 JNZ 0x0010292f
00102925  8b4214               MOV EAX,dword ptr [EDX + 0x14]
00102928  894114               MOV dword ptr [ECX + 0x14],EAX
0010292b  33c9                 XOR ECX,ECX
0010292d  eb02                 JMP 0x00102931
0010292f  8bc8                 MOV ECX,EAX
00102931  85c9                 TEST ECX,ECX
00102933  75e9                 JNZ 0x0010291e
00102935  fb                   STI
00102936  6a00                 PUSH 0x0
00102938  52                   PUSH EDX
00102939  e8ee090000           CALL 0x0010332c
0010293e  83c408               ADD ESP,0x8
00102941  c3                   RET

; ==== FUNCTION sub_00102942 entry=00102942 sig=undefined sub_00102942(void)
00102942  55                   PUSH EBP
00102943  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00102947  8bec                 MOV EBP,ESP
00102949  83ec08               SUB ESP,0x8
0010294c  c70004000000         MOV dword ptr [EAX],0x4
00102952  53                   PUSH EBX
00102953  837d0c18             CMP dword ptr [EBP + 0xc],0x18
00102957  56                   PUSH ESI
00102958  57                   PUSH EDI
00102959  0f85cb010000         JNZ 0x00102b2a
0010295f  837d1404             CMP dword ptr [EBP + 0x14],0x4
00102963  0f85c1010000         JNZ 0x00102b2a
00102969  8b7508               MOV ESI,dword ptr [EBP + 0x8]
0010296c  85f6                 TEST ESI,ESI
0010296e  0f84b6010000         JZ 0x00102b2a
00102974  ff36                 PUSH dword ptr [ESI]
00102976  e8e9e3ffff           CALL 0x00100d64
0010297b  83c404               ADD ESP,0x4
0010297e  8bf8                 MOV EDI,EAX
00102980  83ff09               CMP EDI,0x9
00102983  0f83a1010000         JNC 0x00102b2a
00102989  f6460501             TEST byte ptr [ESI + 0x5],0x1
0010298d  742b                 JZ 0x001029ba
0010298f  57                   PUSH EDI
00102990  ff760c               PUSH dword ptr [ESI + 0xc]
00102993  e8f5e3ffff           CALL 0x00100d8d
00102998  83c408               ADD ESP,0x8
0010299b  57                   PUSH EDI
0010299c  50                   PUSH EAX
0010299d  e814e8ffff           CALL 0x001011b6
001029a2  83c408               ADD ESP,0x8
001029a5  85c0                 TEST EAX,EAX
001029a7  0f847d010000         JZ 0x00102b2a
001029ad  f7460406020000       TEST dword ptr [ESI + 0x4],0x206
001029b4  0f8570010000         JNZ 0x00102b2a
001029ba  f6460406             TEST byte ptr [ESI + 0x4],0x6
001029be  7430                 JZ 0x001029f0
001029c0  8d45fc               LEA EAX,[EBP + -0x4]
001029c3  8d4df8               LEA ECX,[EBP + -0x8]
001029c6  50                   PUSH EAX
001029c7  51                   PUSH ECX
001029c8  ff760c               PUSH dword ptr [ESI + 0xc]
001029cb  e8fee3ffff           CALL 0x00100dce
001029d0  83c40c               ADD ESP,0xc
001029d3  8bc7                 MOV EAX,EDI
001029d5  6bc078               IMUL EAX,EAX,0x78
001029d8  8b88d0031000         MOV ECX,dword ptr [EAX + 0x1003d0]
001029de  3b4df8               CMP ECX,dword ptr [EBP + -0x8]
001029e1  0f8643010000         JBE 0x00102b2a
001029e7  3b7dfc               CMP EDI,dword ptr [EBP + -0x4]
001029ea  0f853a010000         JNZ 0x00102b2a
001029f0  8b4604               MOV EAX,dword ptr [ESI + 0x4]
001029f3  a802                 TEST AL,0x2
001029f5  740b                 JZ 0x00102a02
001029f7  a904030000           TEST EAX,0x304
001029fc  0f8528010000         JNZ 0x00102b2a
00102a02  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
00102a05  85c9                 TEST ECX,ECX
00102a07  0f841d010000         JZ 0x00102b2a
00102a0d  8bc7                 MOV EAX,EDI
00102a0f  6bc078               IMUL EAX,EAX,0x78
00102a12  05f0031000           ADD EAX,0x1003f0
00102a17  8945fc               MOV dword ptr [EBP + -0x4],EAX
00102a1a  833800               CMP dword ptr [EAX],0x0
00102a1d  745e                 JZ 0x00102a7d
00102a1f  ba01000000           MOV EDX,0x1
00102a24  855604               TEST dword ptr [ESI + 0x4],EDX
00102a27  743c                 JZ 0x00102a65
00102a29  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00102a2c  8b00                 MOV EAX,dword ptr [EAX]
00102a2e  85c0                 TEST EAX,EAX
00102a30  7433                 JZ 0x00102a65
00102a32  8510                 TEST dword ptr [EAX],EDX
00102a34  7428                 JZ 0x00102a5e
00102a36  8b5810               MOV EBX,dword ptr [EAX + 0x10]
00102a39  395e14               CMP dword ptr [ESI + 0x14],EBX
00102a3c  7520                 JNZ 0x00102a5e
00102a3e  394804               CMP dword ptr [EAX + 0x4],ECX
00102a41  751b                 JNZ 0x00102a5e
00102a43  f7c206030000         TEST EDX,0x306
00102a49  7408                 JZ 0x00102a53
00102a4b  8b5808               MOV EBX,dword ptr [EAX + 0x8]
00102a4e  395e0c               CMP dword ptr [ESI + 0xc],EBX
00102a51  750b                 JNZ 0x00102a5e
00102a53  8bc2                 MOV EAX,EDX
00102a55  f7d0                 NOT EAX
00102a57  214604               AND dword ptr [ESI + 0x4],EAX
00102a5a  33c0                 XOR EAX,EAX
00102a5c  eb03                 JMP 0x00102a61
00102a5e  8b4014               MOV EAX,dword ptr [EAX + 0x14]
00102a61  85c0                 TEST EAX,EAX
00102a63  75cd                 JNZ 0x00102a32
00102a65  03d2                 ADD EDX,EDX
00102a67  83fa40               CMP EDX,0x40
00102a6a  76b8                 JBE 0x00102a24
00102a6c  33c0                 XOR EAX,EAX
00102a6e  394604               CMP dword ptr [ESI + 0x4],EAX
00102a71  750a                 JNZ 0x00102a7d
00102a73  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00102a76  8901                 MOV dword ptr [ECX],EAX
00102a78  e9b8000000           JMP 0x00102b35
00102a7d  33db                 XOR EBX,EBX
00102a7f  8b4604               MOV EAX,dword ptr [ESI + 0x4]
00102a82  a801                 TEST AL,0x1
00102a84  7405                 JZ 0x00102a8b
00102a86  bb01000000           MOV EBX,0x1
00102a8b  a802                 TEST AL,0x2
00102a8d  740e                 JZ 0x00102a9d
00102a8f  ba04000000           MOV EDX,0x4
00102a94  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00102a97  02c9                 ADD CL,CL
00102a99  d3e2                 SHL EDX,CL
00102a9b  0bda                 OR EBX,EDX
00102a9d  a804                 TEST AL,0x4
00102a9f  740e                 JZ 0x00102aaf
00102aa1  b808000000           MOV EAX,0x8
00102aa6  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00102aa9  02c9                 ADD CL,CL
00102aab  d3e0                 SHL EAX,CL
00102aad  0bd8                 OR EBX,EAX
00102aaf  85db                 TEST EBX,EBX
00102ab1  7427                 JZ 0x00102ada
00102ab3  ff7610               PUSH dword ptr [ESI + 0x10]
00102ab6  53                   PUSH EBX
00102ab7  57                   PUSH EDI
00102ab8  e831e7ffff           CALL 0x001011ee
00102abd  83c40c               ADD ESP,0xc
00102ac0  85c0                 TEST EAX,EAX
00102ac2  740b                 JZ 0x00102acf
00102ac4  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00102ac7  c70168017688         MOV dword ptr [ECX],0x88760168
00102acd  eb64                 JMP 0x00102b33
00102acf  8bc7                 MOV EAX,EDI
00102ad1  6bc078               IMUL EAX,EAX,0x78
00102ad4  0998e4031000         OR dword ptr [EAX + 0x1003e4],EBX
00102ada  6a01                 PUSH 0x1
00102adc  6a18                 PUSH 0x18
00102ade  e841080000           CALL 0x00103324
00102ae3  83c408               ADD ESP,0x8
00102ae6  85c0                 TEST EAX,EAX
00102ae8  750b                 JNZ 0x00102af5
00102aea  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00102aed  c7010e000780         MOV dword ptr [ECX],0x8007000e
00102af3  eb3e                 JMP 0x00102b33
00102af5  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
00102af8  8908                 MOV dword ptr [EAX],ECX
00102afa  8b5608               MOV EDX,dword ptr [ESI + 0x8]
00102afd  895004               MOV dword ptr [EAX + 0x4],EDX
00102b00  8b5e14               MOV EBX,dword ptr [ESI + 0x14]
00102b03  895810               MOV dword ptr [EAX + 0x10],EBX
00102b06  f7460406030000       TEST dword ptr [ESI + 0x4],0x306
00102b0d  7406                 JZ 0x00102b15
00102b0f  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
00102b12  894808               MOV dword ptr [EAX + 0x8],ECX
00102b15  50                   PUSH EAX
00102b16  57                   PUSH EDI
00102b17  e8b6fdffff           CALL 0x001028d2
00102b1c  83c408               ADD ESP,0x8
00102b1f  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00102b22  c70100000000         MOV dword ptr [ECX],0x0
00102b28  eb09                 JMP 0x00102b33
00102b2a  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00102b2d  c70157000780         MOV dword ptr [ECX],0x80070057
00102b33  33c0                 XOR EAX,EAX
00102b35  5f                   POP EDI
00102b36  5e                   POP ESI
00102b37  5b                   POP EBX
00102b38  8be5                 MOV ESP,EBP
00102b3a  5d                   POP EBP
00102b3b  c3                   RET

; ==== FUNCTION sub_00102b3c entry=00102b3c sig=undefined sub_00102b3c(void)
00102b3c  55                   PUSH EBP
00102b3d  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00102b41  8bec                 MOV EBP,ESP
00102b43  83ec14               SUB ESP,0x14
00102b46  c70004000000         MOV dword ptr [EAX],0x4
00102b4c  53                   PUSH EBX
00102b4d  837d0c18             CMP dword ptr [EBP + 0xc],0x18
00102b51  56                   PUSH ESI
00102b52  57                   PUSH EDI
00102b53  0f8546010000         JNZ 0x00102c9f
00102b59  837d1404             CMP dword ptr [EBP + 0x14],0x4
00102b5d  0f853c010000         JNZ 0x00102c9f
00102b63  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00102b66  85f6                 TEST ESI,ESI
00102b68  0f8431010000         JZ 0x00102c9f
00102b6e  ff36                 PUSH dword ptr [ESI]
00102b70  e8efe1ffff           CALL 0x00100d64
00102b75  83c404               ADD ESP,0x4
00102b78  8945f8               MOV dword ptr [EBP + -0x8],EAX
00102b7b  83f809               CMP EAX,0x9
00102b7e  0f831b010000         JNC 0x00102c9f
00102b84  33ff                 XOR EDI,EDI
00102b86  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00102b89  6bc078               IMUL EAX,EAX,0x78
00102b8c  8945f4               MOV dword ptr [EBP + -0xc],EAX
00102b8f  05f0031000           ADD EAX,0x1003f0
00102b94  8945f0               MOV dword ptr [EBP + -0x10],EAX
00102b97  8b08                 MOV ECX,dword ptr [EAX]
00102b99  85c9                 TEST ECX,ECX
00102b9b  7445                 JZ 0x00102be2
00102b9d  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00102ba0  394104               CMP dword ptr [ECX + 0x4],EAX
00102ba3  7523                 JNZ 0x00102bc8
00102ba5  8b4110               MOV EAX,dword ptr [ECX + 0x10]
00102ba8  394614               CMP dword ptr [ESI + 0x14],EAX
00102bab  751b                 JNZ 0x00102bc8
00102bad  8b11                 MOV EDX,dword ptr [ECX]
00102baf  8b4604               MOV EAX,dword ptr [ESI + 0x4]
00102bb2  23c2                 AND EAX,EDX
00102bb4  7412                 JZ 0x00102bc8
00102bb6  8b5908               MOV EBX,dword ptr [ECX + 0x8]
00102bb9  395e0c               CMP dword ptr [ESI + 0xc],EBX
00102bbc  750a                 JNZ 0x00102bc8
00102bbe  8bd8                 MOV EBX,EAX
00102bc0  0bf8                 OR EDI,EAX
00102bc2  f7d3                 NOT EBX
00102bc4  23da                 AND EBX,EDX
00102bc6  8919                 MOV dword ptr [ECX],EBX
00102bc8  8b5914               MOV EBX,dword ptr [ECX + 0x14]
00102bcb  833900               CMP dword ptr [ECX],0x0
00102bce  750c                 JNZ 0x00102bdc
00102bd0  51                   PUSH ECX
00102bd1  ff75f8               PUSH dword ptr [EBP + -0x8]
00102bd4  e823fdffff           CALL 0x001028fc
00102bd9  83c408               ADD ESP,0x8
00102bdc  8bcb                 MOV ECX,EBX
00102bde  85db                 TEST EBX,EBX
00102be0  75bb                 JNZ 0x00102b9d
00102be2  f7c706000000         TEST EDI,0x6
00102be8  7413                 JZ 0x00102bfd
00102bea  8d45ec               LEA EAX,[EBP + -0x14]
00102bed  8d4dfc               LEA ECX,[EBP + -0x4]
00102bf0  50                   PUSH EAX
00102bf1  51                   PUSH ECX
00102bf2  ff760c               PUSH dword ptr [ESI + 0xc]
00102bf5  e8d4e1ffff           CALL 0x00100dce
00102bfa  83c40c               ADD ESP,0xc
00102bfd  f7c707000000         TEST EDI,0x7
00102c03  7447                 JZ 0x00102c4c
00102c05  33d2                 XOR EDX,EDX
00102c07  f7c701000000         TEST EDI,0x1
00102c0d  7405                 JZ 0x00102c14
00102c0f  ba01000000           MOV EDX,0x1
00102c14  f7c702000000         TEST EDI,0x2
00102c1a  740e                 JZ 0x00102c2a
00102c1c  b804000000           MOV EAX,0x4
00102c21  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00102c24  02c9                 ADD CL,CL
00102c26  d3e0                 SHL EAX,CL
00102c28  0bd0                 OR EDX,EAX
00102c2a  f7c704000000         TEST EDI,0x4
00102c30  740e                 JZ 0x00102c40
00102c32  b808000000           MOV EAX,0x8
00102c37  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00102c3a  02c9                 ADD CL,CL
00102c3c  d3e0                 SHL EAX,CL
00102c3e  0bd0                 OR EDX,EAX
00102c40  52                   PUSH EDX
00102c41  ff75f8               PUSH dword ptr [EBP + -0x8]
00102c44  e86be7ffff           CALL 0x001013b4
00102c49  83c408               ADD ESP,0x8
00102c4c  33d2                 XOR EDX,EDX
00102c4e  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00102c51  8b38                 MOV EDI,dword ptr [EAX]
00102c53  85ff                 TEST EDI,EDI
00102c55  7434                 JZ 0x00102c8b
00102c57  8b07                 MOV EAX,dword ptr [EDI]
00102c59  a801                 TEST AL,0x1
00102c5b  7403                 JZ 0x00102c60
00102c5d  80ca01               OR DL,0x1
00102c60  a802                 TEST AL,0x2
00102c62  740e                 JZ 0x00102c72
00102c64  be04000000           MOV ESI,0x4
00102c69  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00102c6c  02c9                 ADD CL,CL
00102c6e  d3e6                 SHL ESI,CL
00102c70  0bd6                 OR EDX,ESI
00102c72  a804                 TEST AL,0x4
00102c74  740e                 JZ 0x00102c84
00102c76  b808000000           MOV EAX,0x8
00102c7b  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00102c7e  02c9                 ADD CL,CL
00102c80  d3e0                 SHL EAX,CL
00102c82  0bd0                 OR EDX,EAX
00102c84  8b7f14               MOV EDI,dword ptr [EDI + 0x14]
00102c87  85ff                 TEST EDI,EDI
00102c89  75cc                 JNZ 0x00102c57
00102c8b  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00102c8e  8990e4031000         MOV dword ptr [EAX + 0x1003e4],EDX
00102c94  8b5510               MOV EDX,dword ptr [EBP + 0x10]
00102c97  c70200000000         MOV dword ptr [EDX],0x0
00102c9d  eb09                 JMP 0x00102ca8
00102c9f  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00102ca2  c70057000780         MOV dword ptr [EAX],0x80070057
00102ca8  33c0                 XOR EAX,EAX
00102caa  5f                   POP EDI
00102cab  5e                   POP ESI
00102cac  5b                   POP EBX
00102cad  8be5                 MOV ESP,EBP
00102caf  5d                   POP EBP
00102cb0  c3                   RET

; ==== FUNCTION sub_00102cb1 entry=00102cb1 sig=undefined sub_00102cb1(void)
00102cb1  55                   PUSH EBP
00102cb2  b908000000           MOV ECX,0x8
00102cb7  8bec                 MOV EBP,ESP
00102cb9  83ec18               SUB ESP,0x18
00102cbc  56                   PUSH ESI
00102cbd  8b4518               MOV EAX,dword ptr [EBP + 0x18]
00102cc0  57                   PUSH EDI
00102cc1  394d0c               CMP dword ptr [EBP + 0xc],ECX
00102cc4  8908                 MOV dword ptr [EAX],ECX
00102cc6  0f8598000000         JNZ 0x00102d64
00102ccc  394d14               CMP dword ptr [EBP + 0x14],ECX
00102ccf  0f858f000000         JNZ 0x00102d64
00102cd5  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00102cd8  85ff                 TEST EDI,EDI
00102cda  0f8484000000         JZ 0x00102d64
00102ce0  ff37                 PUSH dword ptr [EDI]
00102ce2  e87de0ffff           CALL 0x00100d64
00102ce7  83c404               ADD ESP,0x4
00102cea  8bf0                 MOV ESI,EAX
00102cec  83fe09               CMP ESI,0x9
00102cef  7373                 JNC 0x00102d64
00102cf1  8d45e8               LEA EAX,[EBP + -0x18]
00102cf4  8d4dfc               LEA ECX,[EBP + -0x4]
00102cf7  50                   PUSH EAX
00102cf8  51                   PUSH ECX
00102cf9  ff7704               PUSH dword ptr [EDI + 0x4]
00102cfc  e8cde0ffff           CALL 0x00100dce
00102d01  83c40c               ADD ESP,0xc
00102d04  837dfcff             CMP dword ptr [EBP + -0x4],-0x1
00102d08  745a                 JZ 0x00102d64
00102d0a  b808000000           MOV EAX,0x8
00102d0f  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
00102d12  8945ec               MOV dword ptr [EBP + -0x14],EAX
00102d15  8945f4               MOV dword ptr [EBP + -0xc],EAX
00102d18  6bf678               IMUL ESI,ESI,0x78
00102d1b  69d2b4000000         IMUL EDX,EDX,0xb4
00102d21  8b8ec4031000         MOV ECX,dword ptr [ESI + 0x1003c4]
00102d27  8d45f4               LEA EAX,[EBP + -0xc]
00102d2a  03ca                 ADD ECX,EDX
00102d2c  50                   PUSH EAX
00102d2d  8d55ec               LEA EDX,[EBP + -0x14]
00102d30  894df0               MOV dword ptr [EBP + -0x10],ECX
00102d33  52                   PUSH EDX
00102d34  ffb6bc031000         PUSH dword ptr [ESI + 0x1003bc]
00102d3a  ffb618041000         PUSH dword ptr [ESI + 0x100418]
00102d40  e89fe1ffff           CALL 0x00100ee4
00102d45  83c410               ADD ESP,0x10
00102d48  85c0                 TEST EAX,EAX
00102d4a  7407                 JZ 0x00102d53
00102d4c  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00102d4f  8901                 MOV dword ptr [ECX],EAX
00102d51  eb1a                 JMP 0x00102d6d
00102d53  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00102d56  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00102d59  894104               MOV dword ptr [ECX + 0x4],EAX
00102d5c  c70100000000         MOV dword ptr [ECX],0x0
00102d62  eb09                 JMP 0x00102d6d
00102d64  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00102d67  c70157000780         MOV dword ptr [ECX],0x80070057
00102d6d  33c0                 XOR EAX,EAX
00102d6f  5f                   POP EDI
00102d70  5e                   POP ESI
00102d71  8be5                 MOV ESP,EBP
00102d73  5d                   POP EBP
00102d74  c3                   RET
; undefined 3 bytes at 00102d75

; ==== FUNCTION relocation_candidate_00102d78 entry=00102d78 sig=undefined relocation_candidate_00102d78(void)
00102d78  f8                   CLC
00102d79  c3                   RET
; undefined 2 bytes at 00102d7a

; ==== FUNCTION relocation_candidate_00102d7c entry=00102d7c sig=undefined relocation_candidate_00102d7c(void)
00102d7c  f8                   CLC
00102d7d  c3                   RET
; undefined 2 bytes at 00102d7e

; ==== FUNCTION relocation_candidate_00102d80 entry=00102d80 sig=undefined relocation_candidate_00102d80(void)
00102d80  f8                   CLC
00102d81  c3                   RET
; undefined 2 bytes at 00102d82

; ==== FUNCTION relocation_candidate_00102d84 entry=00102d84 sig=undefined relocation_candidate_00102d84(void)
00102d84  f8                   CLC
00102d85  c3                   RET
; undefined 2 bytes at 00102d86

; ==== FUNCTION relocation_candidate_00102d88 entry=00102d88 sig=undefined relocation_candidate_00102d88(void)
00102d88  bab8031000           MOV EDX,0x1003b8
00102d8d  2bc9                 SUB ECX,ECX
00102d8f  8b4220               MOV EAX,dword ptr [EDX + 0x20]
00102d92  0bc0                 OR EAX,EAX
00102d94  741c                 JZ 0x00102db2
00102d96  cd20                 INT 0x20
00102d98  ddw 30007h
00102d9c  7314                 JNC 0x00102db2
00102d9e  2bc0                 SUB EAX,EAX
00102da0  8bf0                 MOV ESI,EAX
00102da2  8b4204               MOV EAX,dword ptr [EDX + 0x4]
00102da5  8b5a40               MOV EBX,dword ptr [EDX + 0x40]
00102da8  51                   PUSH ECX
00102da9  52                   PUSH EDX
00102daa  ffd3                 CALL EBX
00102dac  5a                   POP EDX
00102dad  59                   POP ECX
00102dae  0bff                 OR EDI,EDI
00102db0  750b                 JNZ 0x00102dbd
00102db2  83c278               ADD EDX,0x78
00102db5  41                   INC ECX
00102db6  83f909               CMP ECX,0x9
00102db9  75d4                 JNZ 0x00102d8f
00102dbb  f9                   STC
00102dbc  c3                   RET
00102dbd  8bc7                 MOV EAX,EDI
00102dbf  8bd9                 MOV EBX,ECX
00102dc1  43                   INC EBX
00102dc2  52                   PUSH EDX
00102dc3  e810000000           CALL 0x00102dd8
00102dc8  5a                   POP EDX
00102dc9  8b4220               MOV EAX,dword ptr [EDX + 0x20]
00102dcc  cd20                 INT 0x20
00102dce  ddw 30004h
00102dd2  fb                   STI
00102dd3  f8                   CLC
00102dd4  c3                   RET
; undefined 3 bytes at 00102dd5

; ==== FUNCTION relocation_candidate_00102dd8 entry=00102dd8 sig=undefined relocation_candidate_00102dd8(void)
00102dd8  a398081000           MOV [0x00100898],EAX
00102ddd  8bc8                 MOV ECX,EAX
00102ddf  bfb8031000           MOV EDI,0x1003b8
00102de4  4b                   DEC EBX
00102de5  b878000000           MOV EAX,0x78
00102dea  f7e3                 MUL EBX
00102dec  03f8                 ADD EDI,EAX
00102dee  893d94081000         MOV dword ptr [0x00100894],EDI
00102df4  891d90081000         MOV dword ptr [0x00100890],EBX
00102dfa  8bd1                 MOV EDX,ECX
00102dfc  f7c254551500         TEST EDX,0x155554
00102e02  7412                 JZ 0x00102e16
00102e04  81e254551500         AND EDX,0x155554
00102e0a  2bc0                 SUB EAX,EAX
00102e0c  a384081000           MOV [0x00100884],EAX
00102e11  e88e000000           CALL 0x00102ea4
00102e16  a198081000           MOV EAX,[0x00100898]
00102e1b  8b1d94081000         MOV EBX,dword ptr [0x00100894]
00102e21  23432c               AND EAX,dword ptr [EBX + 0x2c]
00102e24  7424                 JZ 0x00102e4a
00102e26  a901000000           TEST EAX,0x1
00102e2b  741a                 JZ 0x00102e47
00102e2d  83e0fe               AND EAX,0xfffffffe
00102e30  60                   PUSHAD
00102e31  b801000000           MOV EAX,0x1
00102e36  50                   PUSH EAX
00102e37  a190081000           MOV EAX,[0x00100890]
00102e3c  50                   PUSH EAX
00102e3d  e828e0ffff           CALL 0x00100e6a
00102e42  61                   POPAD
00102e43  0bc0                 OR EAX,EAX
00102e45  7403                 JZ 0x00102e4a
00102e47  094330               OR dword ptr [EBX + 0x30],EAX
00102e4a  0bc0                 OR EAX,EAX
00102e4c  7514                 JNZ 0x00102e62
00102e4e  f7059808100054551500 TEST dword ptr [0x00100898],0x155554
00102e58  7446                 JZ 0x00102ea0
00102e5a  390584081000         CMP dword ptr [0x00100884],EAX
00102e60  743e                 JZ 0x00102ea0
00102e62  cd20                 INT 0x20
00102e64  ddw 10003h
00102e68  b903000000           MOV ECX,0x3
00102e6d  33d2                 XOR EDX,EDX
00102e6f  be08301000           MOV ESI,0x103008
00102e74  8bfa                 MOV EDI,EDX
00102e76  b800100000           MOV EAX,0x1000
00102e7b  cd20                 INT 0x20
00102e7d  ddw 10014h
00102e81  89359c081000         MOV dword ptr [0x0010089c],ESI
00102e87  a188081000           MOV EAX,[0x00100888]
00102e8c  8b0d90081000         MOV ECX,dword ptr [0x00100890]
00102e92  bb01000000           MOV EBX,0x1
00102e97  d3e3                 SHL EBX,CL
00102e99  0bc3                 OR EAX,EBX
00102e9b  a388081000           MOV [0x00100888],EAX
00102ea0  c3                   RET
; undefined 3 bytes at 00102ea1

; ==== FUNCTION sub_00102ea4 entry=00102ea4 sig=undefined sub_00102ea4(void)
00102ea4  8b770c               MOV ESI,dword ptr [EDI + 0xc]
00102ea7  c1ea02               SHR EDX,0x2
00102eaa  f7c201000000         TEST EDX,0x1
00102eb0  0f843f010000         JZ 0x00102ff5
00102eb6  f7462408000000       TEST dword ptr [ESI + 0x24],0x8
00102ebd  0f8432010000         JZ 0x00102ff5
00102ec3  ff8688000000         INC dword ptr [ESI + 0x88]
00102ec9  8b8eac000000         MOV ECX,dword ptr [ESI + 0xac]
00102ecf  0bc9                 OR ECX,ECX
00102ed1  7421                 JZ 0x00102ef4
00102ed3  8b8688000000         MOV EAX,dword ptr [ESI + 0x88]
00102ed9  40                   INC EAX
00102eda  3bc8                 CMP ECX,EAX
00102edc  7516                 JNZ 0x00102ef4
00102ede  830d8408100010       OR dword ptr [0x00100884],0x10
00102ee5  838e9c00000010       OR dword ptr [ESI + 0x9c],0x10
00102eec  2bc0                 SUB EAX,EAX
00102eee  8986ac000000         MOV dword ptr [ESI + 0xac],EAX
00102ef4  f786a000000004000000 TEST dword ptr [ESI + 0xa0],0x4
00102efe  7516                 JNZ 0x00102f16
00102f00  f7460801000000       TEST dword ptr [ESI + 0x8],0x1
00102f07  740d                 JZ 0x00102f16
00102f09  f7462410000000       TEST dword ptr [ESI + 0x24],0x10
00102f10  0f84df000000         JZ 0x00102ff5
00102f16  83be8c00000000       CMP dword ptr [ESI + 0x8c],0x0
00102f1d  8b9e90000000         MOV EBX,dword ptr [ESI + 0x90]
00102f23  0bdb                 OR EBX,EBX
00102f25  744c                 JZ 0x00102f73
00102f27  8b8e94000000         MOV ECX,dword ptr [ESI + 0x94]
00102f2d  8b8688000000         MOV EAX,dword ptr [ESI + 0x88]
00102f33  40                   INC EAX
00102f34  3bc8                 CMP ECX,EAX
00102f36  7512                 JNZ 0x00102f4a
00102f38  03cb                 ADD ECX,EBX
00102f3a  898e94000000         MOV dword ptr [ESI + 0x94],ECX
00102f40  c7869800000001000000 MOV dword ptr [ESI + 0x98],0x1
00102f4a  8b8698000000         MOV EAX,dword ptr [ESI + 0x98]
00102f50  85868c000000         TEST dword ptr [ESI + 0x8c],EAX
00102f56  7415                 JZ 0x00102f6d
00102f58  830d8408100001       OR dword ptr [0x00100884],0x1
00102f5f  838e9c00000001       OR dword ptr [ESI + 0x9c],0x1
00102f66  838ea000000001       OR dword ptr [ESI + 0xa0],0x1
00102f6d  d1a698000000         SHL dword ptr [ESI + 0x98],0x1
00102f73  f7869c00000001000000 TEST dword ptr [ESI + 0x9c],0x1
00102f7d  7576                 JNZ 0x00102ff5
00102f7f  f786a000000001000000 TEST dword ptr [ESI + 0xa0],0x1
00102f89  7415                 JZ 0x00102fa0
00102f8b  830d8408100001       OR dword ptr [0x00100884],0x1
00102f92  838e9c00000002       OR dword ptr [ESI + 0x9c],0x2
00102f99  83a6a0000000fe       AND dword ptr [ESI + 0xa0],0xfffffffe
00102fa0  f7462410000000       TEST dword ptr [ESI + 0x24],0x10
00102fa7  7435                 JZ 0x00102fde
00102fa9  f7460808000000       TEST dword ptr [ESI + 0x8],0x8
00102fb0  7415                 JZ 0x00102fc7
00102fb2  f786a000000002000000 TEST dword ptr [ESI + 0xa0],0x2
00102fbc  7509                 JNZ 0x00102fc7
00102fbe  838ea000000002       OR dword ptr [ESI + 0xa0],0x2
00102fc5  eb17                 JMP 0x00102fde
00102fc7  83a6a0000000fd       AND dword ptr [ESI + 0xa0],0xfffffffd
00102fce  838e9c00000008       OR dword ptr [ESI + 0x9c],0x8
00102fd5  830d8408100008       OR dword ptr [0x00100884],0x8
00102fdc  eb17                 JMP 0x00102ff5
00102fde  f7462420000000       TEST dword ptr [ESI + 0x24],0x20
00102fe5  740e                 JZ 0x00102ff5
00102fe7  838e9c00000004       OR dword ptr [ESI + 0x9c],0x4
00102fee  830d8408100004       OR dword ptr [0x00100884],0x4
00102ff5  81c6b4000000         ADD ESI,0xb4
00102ffb  c1ea02               SHR EDX,0x2
00102ffe  0bd2                 OR EDX,EDX
00103000  0f85a4feffff         JNZ 0x00102eaa
00103006  c3                   RET
; undefined 1 bytes at 00103007

; ==== FUNCTION FUN_00103008 entry=00103008 sig=undefined FUN_00103008(void)
00103008  60                   PUSHAD
00103009  2bc0                 SUB EAX,EAX
0010300b  a39c081000           MOV [0x0010089c],EAX
00103010  a188081000           MOV EAX,[0x00100888]
00103015  c7058c08100001000000 MOV dword ptr [0x0010088c],0x1
0010301f  bfb8031000           MOV EDI,0x1003b8
00103024  a901000000           TEST EAX,0x1
00103029  0f84ba000000         JZ 0x001030e9
0010302f  8b0d8c081000         MOV ECX,dword ptr [0x0010088c]
00103035  bb01000000           MOV EBX,0x1
0010303a  49                   DEC ECX
0010303b  d3e3                 SHL EBX,CL
0010303d  f7d3                 NOT EBX
0010303f  211d88081000         AND dword ptr [0x00100888],EBX
00103045  8b770c               MOV ESI,dword ptr [EDI + 0xc]
00103048  8b4f18               MOV ECX,dword ptr [EDI + 0x18]
0010304b  0bc9                 OR ECX,ECX
0010304d  0f8496000000         JZ 0x001030e9
00103053  0bf6                 OR ESI,ESI
00103055  0f848e000000         JZ 0x001030e9
0010305b  837f2000             CMP dword ptr [EDI + 0x20],0x0
0010305f  0f8484000000         JZ 0x001030e9
00103065  f70710000000         TEST dword ptr [EDI],0x10
0010306b  757c                 JNZ 0x001030e9
0010306d  837f3000             CMP dword ptr [EDI + 0x30],0x0
00103071  7419                 JZ 0x0010308c
00103073  60                   PUSHAD
00103074  33db                 XOR EBX,EBX
00103076  8b4730               MOV EAX,dword ptr [EDI + 0x30]
00103079  895f30               MOV dword ptr [EDI + 0x30],EBX
0010307c  50                   PUSH EAX
0010307d  a18c081000           MOV EAX,[0x0010088c]
00103082  48                   DEC EAX
00103083  50                   PUSH EAX
00103084  e8e1ddffff           CALL 0x00100e6a
00103089  58                   POP EAX
0010308a  58                   POP EAX
0010308b  61                   POPAD
0010308c  8b969c000000         MOV EDX,dword ptr [ESI + 0x9c]
00103092  c7869c00000000000000 MOV dword ptr [ESI + 0x9c],0x0
0010309c  0bd2                 OR EDX,EDX
0010309e  7441                 JZ 0x001030e1
001030a0  f7c210000000         TEST EDX,0x10
001030a6  7410                 JZ 0x001030b8
001030a8  60                   PUSHAD
001030a9  56                   PUSH ESI
001030aa  a18c081000           MOV EAX,[0x0010088c]
001030af  50                   PUSH EAX
001030b0  e83d432000           CALL 0x003073f2
001030b5  58                   POP EAX
001030b6  58                   POP EAX
001030b7  61                   POPAD
001030b8  f7c203000000         TEST EDX,0x3
001030be  7405                 JZ 0x001030c5
001030c0  e82f010000           CALL 0x001031f4
001030c5  f7c208000000         TEST EDX,0x8
001030cb  7407                 JZ 0x001030d4
001030cd  e82e000000           CALL 0x00103100
001030d2  eb0d                 JMP 0x001030e1
001030d4  f7c204000000         TEST EDX,0x4
001030da  7405                 JZ 0x001030e1
001030dc  e8c3010000           CALL 0x001032a4
001030e1  81c6b4000000         ADD ESI,0xb4
001030e7  e2a3                 LOOP 0x0010308c
001030e9  83c778               ADD EDI,0x78
001030ec  d1e8                 SHR EAX,0x1
001030ee  ff058c081000         INC dword ptr [0x0010088c]
001030f4  0bc0                 OR EAX,EAX
001030f6  0f8528ffffff         JNZ 0x00103024
001030fc  61                   POPAD
001030fd  c3                   RET
; undefined 2 bytes at 001030fe

; ==== FUNCTION FUN_00103100 entry=00103100 sig=undefined FUN_00103100(void)
00103100  60                   PUSHAD
00103101  bba0081000           MOV EBX,0x1008a0
00103106  897304               MOV dword ptr [EBX + 0x4],ESI
00103109  8bd6                 MOV EDX,ESI
0010310b  83c22c               ADD EDX,0x2c
0010310e  8b86a4000000         MOV EAX,dword ptr [ESI + 0xa4]
00103114  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
00103117  894b08               MOV dword ptr [EBX + 0x8],ECX
0010311a  50                   PUSH EAX
0010311b  40                   INC EAX
0010311c  3b4628               CMP EAX,dword ptr [ESI + 0x28]
0010311f  7c02                 JL 0x00103123
00103121  2bc0                 SUB EAX,EAX
00103123  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
00103126  894b0c               MOV dword ptr [EBX + 0xc],ECX
00103129  8986a4000000         MOV dword ptr [ESI + 0xa4],EAX
0010312f  b814000000           MOV EAX,0x14
00103134  8903                 MOV dword ptr [EBX],EAX
00103136  b801000000           MOV EAX,0x1
0010313b  894310               MOV dword ptr [EBX + 0x10],EAX
0010313e  8b575c               MOV EDX,dword ptr [EDI + 0x5c]
00103141  56                   PUSH ESI
00103142  57                   PUSH EDI
00103143  51                   PUSH ECX
00103144  8bf3                 MOV ESI,EBX
00103146  8b07                 MOV EAX,dword ptr [EDI]
00103148  33ff                 XOR EDI,EDI
0010314a  0bd2                 OR EDX,EDX
0010314c  7402                 JZ 0x00103150
0010314e  ffd2                 CALL EDX
00103150  59                   POP ECX
00103151  5f                   POP EDI
00103152  5e                   POP ESI
00103153  58                   POP EAX
00103154  51                   PUSH ECX
00103155  8bd6                 MOV EDX,ESI
00103157  83c254               ADD EDX,0x54
0010315a  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
0010315d  0bc9                 OR ECX,ECX
0010315f  7431                 JZ 0x00103192
00103161  bba0081000           MOV EBX,0x1008a0
00103166  894b08               MOV dword ptr [EBX + 0x8],ECX
00103169  8b86a4000000         MOV EAX,dword ptr [ESI + 0xa4]
0010316f  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
00103172  894b0c               MOV dword ptr [EBX + 0xc],ECX
00103175  b802000000           MOV EAX,0x2
0010317a  894310               MOV dword ptr [EBX + 0x10],EAX
0010317d  8b575c               MOV EDX,dword ptr [EDI + 0x5c]
00103180  56                   PUSH ESI
00103181  57                   PUSH EDI
00103182  51                   PUSH ECX
00103183  8bf3                 MOV ESI,EBX
00103185  8b07                 MOV EAX,dword ptr [EDI]
00103187  33ff                 XOR EDI,EDI
00103189  0bd2                 OR EDX,EDX
0010318b  7402                 JZ 0x0010318f
0010318d  ffd2                 CALL EDX
0010318f  59                   POP ECX
00103190  5f                   POP EDI
00103191  5e                   POP ESI
00103192  59                   POP ECX
00103193  f7410480000000       TEST dword ptr [ECX + 0x4],0x80
0010319a  7456                 JZ 0x001031f2
0010319c  bbb4081000           MOV EBX,0x1008b4
001031a1  2bc9                 SUB ECX,ECX
001031a3  837e2802             CMP dword ptr [ESI + 0x28],0x2
001031a7  7401                 JZ 0x001031aa
001031a9  41                   INC ECX
001031aa  41                   INC ECX
001031ab  8b86a4000000         MOV EAX,dword ptr [ESI + 0xa4]
001031b1  034628               ADD EAX,dword ptr [ESI + 0x28]
001031b4  2bc1                 SUB EAX,ECX
001031b6  3b4628               CMP EAX,dword ptr [ESI + 0x28]
001031b9  7c03                 JL 0x001031be
001031bb  2b4628               SUB EAX,dword ptr [ESI + 0x28]
001031be  8bd6                 MOV EDX,ESI
001031c0  83c22c               ADD EDX,0x2c
001031c3  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
001031c6  894b08               MOV dword ptr [EBX + 0x8],ECX
001031c9  0bc0                 OR EAX,EAX
001031cb  7503                 JNZ 0x001031d0
001031cd  8b4628               MOV EAX,dword ptr [ESI + 0x28]
001031d0  48                   DEC EAX
001031d1  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
001031d4  894b04               MOV dword ptr [EBX + 0x4],ECX
001031d7  2bc9                 SUB ECX,ECX
001031d9  894b0c               MOV dword ptr [EBX + 0xc],ECX
001031dc  b910000000           MOV ECX,0x10
001031e1  890b                 MOV dword ptr [EBX],ECX
001031e3  8b5758               MOV EDX,dword ptr [EDI + 0x58]
001031e6  8bf3                 MOV ESI,EBX
001031e8  8b07                 MOV EAX,dword ptr [EDI]
001031ea  33ff                 XOR EDI,EDI
001031ec  0bd2                 OR EDX,EDX
001031ee  7402                 JZ 0x001031f2
001031f0  ffd2                 CALL EDX
001031f2  61                   POPAD
001031f3  c3                   RET

; ==== FUNCTION FUN_001031f4 entry=001031f4 sig=undefined FUN_001031f4(void)
001031f4  60                   PUSHAD
001031f5  f786a000000004000000 TEST dword ptr [ESI + 0xa0],0x4
001031ff  746d                 JZ 0x0010326e
00103201  83a6a0000000fb       AND dword ptr [ESI + 0xa0],0xfffffffb
00103208  f7462410000000       TEST dword ptr [ESI + 0x24],0x10
0010320f  755d                 JNZ 0x0010326e
00103211  834e2410             OR dword ptr [ESI + 0x24],0x10
00103215  8b5764               MOV EDX,dword ptr [EDI + 0x64]
00103218  0bd2                 OR EDX,EDX
0010321a  7452                 JZ 0x0010326e
0010321c  57                   PUSH EDI
0010321d  bfd8081000           MOV EDI,0x1008d8
00103222  b810000000           MOV EAX,0x10
00103227  8907                 MOV dword ptr [EDI],EAX
00103229  897704               MOV dword ptr [EDI + 0x4],ESI
0010322c  8b868c000000         MOV EAX,dword ptr [ESI + 0x8c]
00103232  894708               MOV dword ptr [EDI + 0x8],EAX
00103235  8b8690000000         MOV EAX,dword ptr [ESI + 0x90]
0010323b  89470c               MOV dword ptr [EDI + 0xc],EAX
0010323e  56                   PUSH ESI
0010323f  8bf7                 MOV ESI,EDI
00103241  2bff                 SUB EDI,EDI
00103243  ffd2                 CALL EDX
00103245  5e                   POP ESI
00103246  5f                   POP EDI
00103247  0bc0                 OR EAX,EAX
00103249  7402                 JZ 0x0010324d
0010324b  eb21                 JMP 0x0010326e
0010324d  836624ef             AND dword ptr [ESI + 0x24],0xffffffef
00103251  2bc0                 SUB EAX,EAX
00103253  89868c000000         MOV dword ptr [ESI + 0x8c],EAX
00103259  898690000000         MOV dword ptr [ESI + 0x90],EAX
0010325f  898698000000         MOV dword ptr [ESI + 0x98],EAX
00103265  83a6a0000000fe       AND dword ptr [ESI + 0xa0],0xfffffffe
0010326c  eb33                 JMP 0x001032a1
0010326e  8bc6                 MOV EAX,ESI
00103270  becc081000           MOV ESI,0x1008cc
00103275  894604               MOV dword ptr [ESI + 0x4],EAX
00103278  b80c000000           MOV EAX,0xc
0010327d  8906                 MOV dword ptr [ESI],EAX
0010327f  b802000000           MOV EAX,0x2
00103284  f7c201000000         TEST EDX,0x1
0010328a  7405                 JZ 0x00103291
0010328c  b801000000           MOV EAX,0x1
00103291  894608               MOV dword ptr [ESI + 0x8],EAX
00103294  8b5748               MOV EDX,dword ptr [EDI + 0x48]
00103297  8b07                 MOV EAX,dword ptr [EDI]
00103299  2bff                 SUB EDI,EDI
0010329b  0bd2                 OR EDX,EDX
0010329d  7402                 JZ 0x001032a1
0010329f  ffd2                 CALL EDX
001032a1  61                   POPAD
001032a2  c3                   RET
; undefined 1 bytes at 001032a3

; ==== FUNCTION FUN_001032a4 entry=001032a4 sig=undefined FUN_001032a4(void)
001032a4  60                   PUSHAD
001032a5  2bc9                 SUB ECX,ECX
001032a7  837e2802             CMP dword ptr [ESI + 0x28],0x2
001032ab  7401                 JZ 0x001032ae
001032ad  41                   INC ECX
001032ae  41                   INC ECX
001032af  8b86a4000000         MOV EAX,dword ptr [ESI + 0xa4]
001032b5  034628               ADD EAX,dword ptr [ESI + 0x28]
001032b8  2bc1                 SUB EAX,ECX
001032ba  3b4628               CMP EAX,dword ptr [ESI + 0x28]
001032bd  7c03                 JL 0x001032c2
001032bf  2b4628               SUB EAX,dword ptr [ESI + 0x28]
001032c2  8bd6                 MOV EDX,ESI
001032c4  83c22c               ADD EDX,0x2c
001032c7  b9c4081000           MOV ECX,0x1008c4
001032cc  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
001032cf  894104               MOV dword ptr [ECX + 0x4],EAX
001032d2  b808000000           MOV EAX,0x8
001032d7  8901                 MOV dword ptr [ECX],EAX
001032d9  8b574c               MOV EDX,dword ptr [EDI + 0x4c]
001032dc  8bf1                 MOV ESI,ECX
001032de  8b07                 MOV EAX,dword ptr [EDI]
001032e0  2bff                 SUB EDI,EDI
001032e2  0bd2                 OR EDX,EDX
001032e4  7402                 JZ 0x001032e8
001032e6  ffd2                 CALL EDX
001032e8  61                   POPAD
001032e9  c3                   RET
; undefined 2 bytes at 001032ea

; ==== FUNCTION sub_001032ec entry=001032ec sig=undefined sub_001032ec(void)
001032ec  56                   PUSH ESI
001032ed  8b742408             MOV ESI,dword ptr [ESP + 0x8]
001032f1  cd20                 INT 0x20
001032f3  ddw 1003Eh
001032f7  5e                   POP ESI
001032f8  c20400               RET 0x4
; undefined 1 bytes at 001032fb

; ==== FUNCTION sub_001032fc entry=001032fc sig=undefined sub_001032fc(void)
001032fc  56                   PUSH ESI
001032fd  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00103301  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00103305  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00103309  cd20                 INT 0x20
0010330b  ddw 1003Ch
0010330f  8bc6                 MOV EAX,ESI
00103311  5e                   POP ESI
00103312  c20c00               RET 0xc
; undefined 3 bytes at 00103315

; ==== FUNCTION sub_00103318 entry=00103318 sig=undefined sub_00103318(void)
00103318  57                   PUSH EDI
00103319  cd20                 INT 0x20
0010331b  ddw 10108h
0010331f  8bc7                 MOV EAX,EDI
00103321  5f                   POP EDI
00103322  c3                   RET
; undefined 1 bytes at 00103323

; ==== FUNCTION relocation_candidate_00103324 entry=00103324 sig=undefined relocation_candidate_00103324(void)
00103324  cd20                 INT 0x20
00103326  ddw 1804Fh
; undefined 2 bytes at 0010332a

; ==== FUNCTION relocation_candidate_0010332c entry=0010332c sig=undefined relocation_candidate_0010332c(void)
0010332c  cd20                 INT 0x20
0010332e  ddw 18051h
; undefined 2 bytes at 00103332

; ==== FUNCTION relocation_candidate_00103334 entry=00103334 sig=undefined relocation_candidate_00103334(void)
00103334  5a                   POP EDX
00103335  8bce                 MOV ECX,ESI
00103337  5e                   POP ESI
00103338  58                   POP EAX
00103339  cd20                 INT 0x20
0010333b  ddw 100A4h
0010333f  8bf1                 MOV ESI,ECX
00103341  ffe2                 JMP EDX
; undefined 1 bytes at 00103343

; ==== FUNCTION relocation_candidate_00103344 entry=00103344 sig=undefined relocation_candidate_00103344(void)
00103344  5a                   POP EDX
00103345  8bce                 MOV ECX,ESI
00103347  5e                   POP ESI
00103348  cd20                 INT 0x20
0010334a  ddw 100A3h
0010334e  8bf1                 MOV ESI,ECX
00103350  ffe2                 JMP EDX
; undefined 2 bytes at 00103352

; ==== FUNCTION sub_00103354 entry=00103354 sig=undefined sub_00103354(void)
00103354  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00103358  cd20                 INT 0x20
0010335a  ddw 30009h
0010335e  c20400               RET 0x4
; undefined 3 bytes at 00103361

; ==== FUNCTION relocation_candidate_00103364 entry=00103364 sig=undefined relocation_candidate_00103364(void)
00103364  5a                   POP EDX
00103365  8bce                 MOV ECX,ESI
00103367  5e                   POP ESI
00103368  58                   POP EAX
00103369  cd20                 INT 0x20
0010336b  ddw 1009Eh
0010336f  8bf1                 MOV ESI,ECX
00103371  ffe2                 JMP EDX
; undefined 1 bytes at 00103373

; ==== FUNCTION relocation_candidate_00103374 entry=00103374 sig=undefined relocation_candidate_00103374(void)
00103374  5a                   POP EDX
00103375  8bce                 MOV ECX,ESI
00103377  5e                   POP ESI
00103378  cd20                 INT 0x20
0010337a  ddw 1009Dh
0010337e  8bf1                 MOV ESI,ECX
00103380  f5                   CMC
00103381  1bc9                 SBB ECX,ECX
00103383  23c1                 AND EAX,ECX
00103385  ffe2                 JMP EDX
; undefined 1 bytes at 00103387

; ==== FUNCTION relocation_candidate_00103388 entry=00103388 sig=undefined relocation_candidate_00103388(void)
00103388  5a                   POP EDX
00103389  58                   POP EAX
0010338a  59                   POP ECX
0010338b  56                   PUSH ESI
0010338c  cd20                 INT 0x20
0010338e  ddw 1009Bh
00103392  8bc6                 MOV EAX,ESI
00103394  5e                   POP ESI
00103395  f5                   CMC
00103396  1bc9                 SBB ECX,ECX
00103398  23c1                 AND EAX,ECX
0010339a  ffe2                 JMP EDX

; ==== FUNCTION relocation_candidate_0010339c entry=0010339c sig=undefined relocation_candidate_0010339c(void)
0010339c  5a                   POP EDX
0010339d  8bce                 MOV ECX,ESI
0010339f  5e                   POP ESI
001033a0  cd20                 INT 0x20
001033a2  ddw 1009Ch
001033a6  8bf1                 MOV ESI,ECX
001033a8  ffe2                 JMP EDX
; undefined 2 bytes at 001033aa

; ==== FUNCTION relocation_candidate_001033ac entry=001033ac sig=undefined relocation_candidate_001033ac(void)
001033ac  5a                   POP EDX
001033ad  8bce                 MOV ECX,ESI
001033af  5e                   POP ESI
001033b0  58                   POP EAX
001033b1  cd20                 INT 0x20
001033b3  ddw 100A2h
001033b7  8bf1                 MOV ESI,ECX
001033b9  ffe2                 JMP EDX
; undefined 1 bytes at 001033bb

; ==== FUNCTION relocation_candidate_001033bc entry=001033bc sig=undefined relocation_candidate_001033bc(void)
001033bc  5a                   POP EDX
001033bd  8bce                 MOV ECX,ESI
001033bf  5e                   POP ESI
001033c0  58                   POP EAX
001033c1  cd20                 INT 0x20
001033c3  ddw 100A1h
001033c7  8bf1                 MOV ESI,ECX
001033c9  1bc0                 SBB EAX,EAX
001033cb  40                   INC EAX
001033cc  ffe2                 JMP EDX
; undefined 2 bytes at 001033ce

; ==== FUNCTION relocation_candidate_001033d0 entry=001033d0 sig=undefined relocation_candidate_001033d0(void)
001033d0  57                   PUSH EDI
001033d1  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
001033d5  cd20                 INT 0x20
001033d7  ddw 30001h
001033db  f5                   CMC
001033dc  1bc9                 SBB ECX,ECX
001033de  5f                   POP EDI
001033df  23c1                 AND EAX,ECX
001033e1  c20400               RET 0x4

; ==== FUNCTION relocation_candidate_001033e4 entry=001033e4 sig=undefined relocation_candidate_001033e4(void)
001033e4  8b442404             MOV EAX,dword ptr [ESP + 0x4]
001033e8  cd20                 INT 0x20
001033ea  ddw 30011h
001033ee  c20400               RET 0x4
; undefined 3 bytes at 001033f1

; ==== FUNCTION relocation_candidate_00200000 entry=00200000 sig=undefined relocation_candidate_00200000(void)
00200000  cd20                 INT 0x20
00200002  ddw 18053h
; undefined 2 bytes at 00200006

; ==== FUNCTION relocation_candidate_00200008 entry=00200008 sig=undefined relocation_candidate_00200008(void)
00200008  53                   PUSH EBX
00200009  cd20                 INT 0x20
0020000b  ddw 10003h
0020000f  8bc3                 MOV EAX,EBX
00200011  5b                   POP EBX
00200012  c3                   RET
; undefined 1 bytes at 00200013

; ==== FUNCTION relocation_candidate_00200014 entry=00200014 sig=undefined relocation_candidate_00200014(void)
00200014  cd20                 INT 0x20
00200016  ddw 18055h
; undefined 2 bytes at 0020001a

; ==== FUNCTION relocation_candidate_0020001c entry=0020001c sig=undefined relocation_candidate_0020001c(void)
0020001c  cd20                 INT 0x20
0020001e  ddw 1811Dh
; undefined 2 bytes at 00200022

; ==== FUNCTION relocation_candidate_00200024 entry=00200024 sig=undefined relocation_candidate_00200024(void)
00200024  cd20                 INT 0x20
00200026  ddw 1811Fh
; undefined 2 bytes at 0020002a

; ==== FUNCTION relocation_candidate_0020002c entry=0020002c sig=undefined relocation_candidate_0020002c(void)
0020002c  cd20                 INT 0x20
0020002e  ddw 18064h
; undefined 2 bytes at 00200032

; ==== FUNCTION relocation_candidate_00200034 entry=00200034 sig=undefined relocation_candidate_00200034(void)
00200034  cd20                 INT 0x20
00200036  ddw 18061h
; undefined 2 bytes at 0020003a

; ==== FUNCTION relocation_candidate_0020003c entry=0020003c sig=undefined relocation_candidate_0020003c(void)
0020003c  cd20                 INT 0x20
0020003e  ddw 18063h
; undefined 2 bytes at 00200042

; ==== FUNCTION relocation_candidate_00200044 entry=00200044 sig=undefined relocation_candidate_00200044(void)
00200044  cd20                 INT 0x20
00200046  ddw 18128h
; undefined 2 bytes at 0020004a

; ==== FUNCTION relocation_candidate_0020004c entry=0020004c sig=undefined relocation_candidate_0020004c(void)
0020004c  cd20                 INT 0x20
0020004e  ddw 1806Ah
; undefined 2 bytes at 00200052

; ==== FUNCTION relocation_candidate_00200054 entry=00200054 sig=undefined relocation_candidate_00200054(void)
00200054  cd20                 INT 0x20
00200056  ddw 181AEh
; undefined 2 bytes at 0020005a

; ==== FUNCTION relocation_candidate_0020005c entry=0020005c sig=undefined relocation_candidate_0020005c(void)
0020005c  cd20                 INT 0x20
0020005e  ddw 181AFh
; undefined 2 bytes at 00200062

; ==== FUNCTION relocation_candidate_00200064 entry=00200064 sig=undefined relocation_candidate_00200064(void)
00200064  cd20                 INT 0x20
00200066  ddw 181B0h
; undefined 2 bytes at 0020006a

; ==== FUNCTION relocation_candidate_0020006c entry=0020006c sig=undefined relocation_candidate_0020006c(void)
0020006c  cd20                 INT 0x20
0020006e  ddw 181B1h
; undefined 2 bytes at 00200072

; ==== FUNCTION relocation_candidate_00200074 entry=00200074 sig=undefined relocation_candidate_00200074(void)
00200074  cd20                 INT 0x20
00200076  ddw 181B2h
; undefined 2 bytes at 0020007a

; ==== FUNCTION relocation_candidate_0020007c entry=0020007c sig=undefined relocation_candidate_0020007c(void)
0020007c  57                   PUSH EDI
0020007d  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
00200081  0fb7442408           MOVZX EAX,word ptr [ESP + 0x8]
00200086  cd20                 INT 0x20
00200088  ddw 10146h
0020008c  8bc1                 MOV EAX,ECX
0020008e  5f                   POP EDI
0020008f  c20800               RET 0x8
; undefined 2 bytes at 00200092

; ==== FUNCTION relocation_candidate_00200094 entry=00200094 sig=undefined relocation_candidate_00200094(void)
00200094  5a                   POP EDX
00200095  8bce                 MOV ECX,ESI
00200097  5e                   POP ESI
00200098  58                   POP EAX
00200099  cd20                 INT 0x20
0020009b  ddw 100A4h
0020009f  8bf1                 MOV ESI,ECX
002000a1  ffe2                 JMP EDX
; undefined 1 bytes at 002000a3

; ==== FUNCTION relocation_candidate_002000a4 entry=002000a4 sig=undefined relocation_candidate_002000a4(void)
002000a4  5a                   POP EDX
002000a5  8bce                 MOV ECX,ESI
002000a7  5e                   POP ESI
002000a8  cd20                 INT 0x20
002000aa  ddw 100A3h
002000ae  8bf1                 MOV ESI,ECX
002000b0  ffe2                 JMP EDX
; undefined 2 bytes at 002000b2

; ==== FUNCTION relocation_candidate_002000b4 entry=002000b4 sig=undefined relocation_candidate_002000b4(void)
002000b4  5a                   POP EDX
002000b5  8bce                 MOV ECX,ESI
002000b7  5e                   POP ESI
002000b8  58                   POP EAX
002000b9  cd20                 INT 0x20
002000bb  ddw 100A2h
002000bf  8bf1                 MOV ESI,ECX
002000c1  ffe2                 JMP EDX
; undefined 1 bytes at 002000c3

; ==== FUNCTION relocation_candidate_002000c4 entry=002000c4 sig=undefined relocation_candidate_002000c4(void)
002000c4  5a                   POP EDX
002000c5  8bce                 MOV ECX,ESI
002000c7  5e                   POP ESI
002000c8  58                   POP EAX
002000c9  cd20                 INT 0x20
002000cb  ddw 100A1h
002000cf  8bf1                 MOV ESI,ECX
002000d1  1bc0                 SBB EAX,EAX
002000d3  40                   INC EAX
002000d4  ffe2                 JMP EDX
; undefined 2 bytes at 002000d6

; ==== FUNCTION relocation_candidate_002000d8 entry=002000d8 sig=undefined relocation_candidate_002000d8(void)
002000d8  5a                   POP EDX
002000d9  8bce                 MOV ECX,ESI
002000db  5e                   POP ESI
002000dc  58                   POP EAX
002000dd  cd20                 INT 0x20
002000df  ddw 1009Fh
002000e3  8bf1                 MOV ESI,ECX
002000e5  ffe2                 JMP EDX
; undefined 1 bytes at 002000e7

; ==== FUNCTION relocation_candidate_002000e8 entry=002000e8 sig=undefined relocation_candidate_002000e8(void)
002000e8  5a                   POP EDX
002000e9  8bce                 MOV ECX,ESI
002000eb  5e                   POP ESI
002000ec  cd20                 INT 0x20
002000ee  ddw 1009Dh
002000f2  8bf1                 MOV ESI,ECX
002000f4  f5                   CMC
002000f5  1bc9                 SBB ECX,ECX
002000f7  23c1                 AND EAX,ECX
002000f9  ffe2                 JMP EDX
; undefined 1 bytes at 002000fb

; ==== FUNCTION relocation_candidate_002000fc entry=002000fc sig=undefined relocation_candidate_002000fc(void)
002000fc  5a                   POP EDX
002000fd  8bce                 MOV ECX,ESI
002000ff  5e                   POP ESI
00200100  cd20                 INT 0x20
00200102  ddw 1009Ch
00200106  8bf1                 MOV ESI,ECX
00200108  ffe2                 JMP EDX
; undefined 2 bytes at 0020010a

; ==== FUNCTION relocation_candidate_0020010c entry=0020010c sig=undefined relocation_candidate_0020010c(void)
0020010c  cd20                 INT 0x20
0020010e  ddw 1804Fh
; undefined 2 bytes at 00200112

; ==== FUNCTION relocation_candidate_00200114 entry=00200114 sig=undefined relocation_candidate_00200114(void)
00200114  5a                   POP EDX
00200115  58                   POP EAX
00200116  59                   POP ECX
00200117  56                   PUSH ESI
00200118  cd20                 INT 0x20
0020011a  ddw 1009Bh
0020011e  8bc6                 MOV EAX,ESI
00200120  5e                   POP ESI
00200121  f5                   CMC
00200122  1bc9                 SBB ECX,ECX
00200124  23c1                 AND EAX,ECX
00200126  ffe2                 JMP EDX

; ==== FUNCTION relocation_candidate_00200128 entry=00200128 sig=undefined relocation_candidate_00200128(void)
00200128  cd20                 INT 0x20
0020012a  ddw 18051h

; ==== FUNCTION relocation_candidate_00300000 entry=00300000 sig=undefined relocation_candidate_00300000(void)
00300000  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00300004  56                   PUSH ESI
00300005  8bf1                 MOV ESI,ECX
00300007  8b4208               MOV EAX,dword ptr [EDX + 0x8]
0030000a  8a4e18               MOV CL,byte ptr [ESI + 0x18]
0030000d  89460c               MOV dword ptr [ESI + 0xc],EAX
00300010  8b420c               MOV EAX,dword ptr [EDX + 0xc]
00300013  894608               MOV dword ptr [ESI + 0x8],EAX
00300016  895620               MOV dword ptr [ESI + 0x20],EDX
00300019  d3f8                 SAR EAX,CL
0030001b  894604               MOV dword ptr [ESI + 0x4],EAX
0030001e  33c0                 XOR EAX,EAX
00300020  5e                   POP ESI
00300021  c20400               RET 0x4

; ==== FUNCTION relocation_candidate_00300024 entry=00300024 sig=undefined relocation_candidate_00300024(void)
00300024  c3                   RET

; ==== FUNCTION relocation_candidate_00300025 entry=00300025 sig=undefined relocation_candidate_00300025(void)
00300025  53                   PUSH EBX
00300026  56                   PUSH ESI
00300027  57                   PUSH EDI
00300028  8bd9                 MOV EBX,ECX
0030002a  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
0030002e  55                   PUSH EBP
0030002f  6a4c                 PUSH 0x4c
00300031  c70700000000         MOV dword ptr [EDI],0x0
00300037  e81f050000           CALL 0x0030055b
0030003c  83c404               ADD ESP,0x4
0030003f  85c0                 TEST EAX,EAX
00300041  740b                 JZ 0x0030004e
00300043  c70030001000         MOV dword ptr [EAX],0x100030
00300049  894324               MOV dword ptr [EBX + 0x24],EAX
0030004c  eb07                 JMP 0x00300055
0030004e  c7432400000000       MOV dword ptr [EBX + 0x24],0x0
00300055  8d7324               LEA ESI,[EBX + 0x24]
00300058  33ed                 XOR EBP,EBP
0030005a  8b0e                 MOV ECX,dword ptr [ESI]
0030005c  85c9                 TEST ECX,ECX
0030005e  741a                 JZ 0x0030007a
00300060  53                   PUSH EBX
00300061  8b01                 MOV EAX,dword ptr [ECX]
00300063  ff502c               CALL dword ptr [EAX + 0x2c]
00300066  8bd8                 MOV EBX,EAX
00300068  85db                 TEST EBX,EBX
0030006a  7417                 JZ 0x00300083
0030006c  ff36                 PUSH dword ptr [ESI]
0030006e  e8f5040000           CALL 0x00300568
00300073  83c404               ADD ESP,0x4
00300076  892e                 MOV dword ptr [ESI],EBP
00300078  eb05                 JMP 0x0030007f
0030007a  bb0e000780           MOV EBX,0x8007000e
0030007f  85db                 TEST EBX,EBX
00300081  7504                 JNZ 0x00300087
00300083  8b06                 MOV EAX,dword ptr [ESI]
00300085  8907                 MOV dword ptr [EDI],EAX
00300087  8bc3                 MOV EAX,EBX
00300089  5d                   POP EBP
0030008a  5f                   POP EDI
0030008b  5e                   POP ESI
0030008c  5b                   POP EBX
0030008d  c20400               RET 0x4

; ==== FUNCTION relocation_candidate_00300090 entry=00300090 sig=undefined relocation_candidate_00300090(void)
00300090  56                   PUSH ESI
00300091  8d7124               LEA ESI,[ECX + 0x24]
00300094  8b0e                 MOV ECX,dword ptr [ESI]
00300096  8b01                 MOV EAX,dword ptr [ECX]
00300098  ff10                 CALL dword ptr [EAX]
0030009a  ff36                 PUSH dword ptr [ESI]
0030009c  e8c7040000           CALL 0x00300568
003000a1  83c404               ADD ESP,0x4
003000a4  c70600000000         MOV dword ptr [ESI],0x0
003000aa  5e                   POP ESI
003000ab  c3                   RET

; ==== FUNCTION relocation_candidate_003000ac entry=003000ac sig=undefined relocation_candidate_003000ac(void)
003000ac  56                   PUSH ESI
003000ad  8b4120               MOV EAX,dword ptr [ECX + 0x20]
003000b0  8b703c               MOV ESI,dword ptr [EAX + 0x3c]
003000b3  8b01                 MOV EAX,dword ptr [ECX]
003000b5  ff742408             PUSH dword ptr [ESP + 0x8]
003000b9  ff500c               CALL dword ptr [EAX + 0xc]
003000bc  8b06                 MOV EAX,dword ptr [ESI]
003000be  ff742408             PUSH dword ptr [ESP + 0x8]
003000c2  56                   PUSH ESI
003000c3  ff5014               CALL dword ptr [EAX + 0x14]
003000c6  5e                   POP ESI
003000c7  c20400               RET 0x4

; ==== FUNCTION relocation_candidate_003000ca entry=003000ca sig=undefined relocation_candidate_003000ca(void)
003000ca  8b4120               MOV EAX,dword ptr [ECX + 0x20]
003000cd  6a01                 PUSH 0x1
003000cf  6a00                 PUSH 0x0
003000d1  6a00                 PUSH 0x0
003000d3  8b403c               MOV EAX,dword ptr [EAX + 0x3c]
003000d6  50                   PUSH EAX
003000d7  8b00                 MOV EAX,dword ptr [EAX]
003000d9  ff5028               CALL dword ptr [EAX + 0x28]
003000dc  c3                   RET

; ==== FUNCTION relocation_candidate_003000dd entry=003000dd sig=undefined relocation_candidate_003000dd(void)
003000dd  8b4120               MOV EAX,dword ptr [ECX + 0x20]
003000e0  8b403c               MOV EAX,dword ptr [EAX + 0x3c]
003000e3  50                   PUSH EAX
003000e4  8b00                 MOV EAX,dword ptr [EAX]
003000e6  ff502c               CALL dword ptr [EAX + 0x2c]
003000e9  c3                   RET

; ==== FUNCTION relocation_candidate_003000ea entry=003000ea sig=undefined relocation_candidate_003000ea(void)
003000ea  55                   PUSH EBP
003000eb  8bec                 MOV EBP,ESP
003000ed  83ec10               SUB ESP,0x10
003000f0  56                   PUSH ESI
003000f1  57                   PUSH EDI
003000f2  8b4120               MOV EAX,dword ptr [ECX + 0x20]
003000f5  8bf1                 MOV ESI,ECX
003000f7  8b483c               MOV ECX,dword ptr [EAX + 0x3c]
003000fa  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
003000fd  f6421c08             TEST byte ptr [EDX + 0x1c],0x8
00300101  7557                 JNZ 0x0030015a
00300103  6a00                 PUSH 0x0
00300105  8d7dfc               LEA EDI,[EBP + -0x4]
00300108  8d45f8               LEA EAX,[EBP + -0x8]
0030010b  8d55f4               LEA EDX,[EBP + -0xc]
0030010e  ff751c               PUSH dword ptr [EBP + 0x1c]
00300111  ff7518               PUSH dword ptr [EBP + 0x18]
00300114  57                   PUSH EDI
00300115  50                   PUSH EAX
00300116  8d7df0               LEA EDI,[EBP + -0x10]
00300119  52                   PUSH EDX
0030011a  8b01                 MOV EAX,dword ptr [ECX]
0030011c  57                   PUSH EDI
0030011d  51                   PUSH ECX
0030011e  ff500c               CALL dword ptr [EAX + 0xc]
00300121  8b55f0               MOV EDX,dword ptr [EBP + -0x10]
00300124  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00300127  8b7df4               MOV EDI,dword ptr [EBP + -0xc]
0030012a  8911                 MOV dword ptr [ECX],EDX
0030012c  8b550c               MOV EDX,dword ptr [EBP + 0xc]
0030012f  893a                 MOV dword ptr [EDX],EDI
00300131  8b5510               MOV EDX,dword ptr [EBP + 0x10]
00300134  85d2                 TEST EDX,EDX
00300136  7405                 JZ 0x0030013d
00300138  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
0030013b  890a                 MOV dword ptr [EDX],ECX
0030013d  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
00300140  85c9                 TEST ECX,ECX
00300142  7405                 JZ 0x00300149
00300144  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
00300147  8939                 MOV dword ptr [ECX],EDI
00300149  3d01400080           CMP EAX,0x80004001
0030014e  7523                 JNZ 0x00300173
00300150  ff751c               PUSH dword ptr [EBP + 0x1c]
00300153  ff7518               PUSH dword ptr [EBP + 0x18]
00300156  51                   PUSH ECX
00300157  52                   PUSH EDX
00300158  eb0c                 JMP 0x00300166
0030015a  ff751c               PUSH dword ptr [EBP + 0x1c]
0030015d  ff7518               PUSH dword ptr [EBP + 0x18]
00300160  ff7514               PUSH dword ptr [EBP + 0x14]
00300163  ff7510               PUSH dword ptr [EBP + 0x10]
00300166  ff750c               PUSH dword ptr [EBP + 0xc]
00300169  ff7508               PUSH dword ptr [EBP + 0x8]
0030016c  8bce                 MOV ECX,ESI
0030016e  e872040000           CALL 0x003005e5
00300173  5f                   POP EDI
00300174  5e                   POP ESI
00300175  8be5                 MOV ESP,EBP
00300177  5d                   POP EBP
00300178  c21800               RET 0x18

; ==== FUNCTION relocation_candidate_0030017b entry=0030017b sig=undefined relocation_candidate_0030017b(void)
0030017b  55                   PUSH EBP
0030017c  8b4120               MOV EAX,dword ptr [ECX + 0x20]
0030017f  8bec                 MOV EBP,ESP
00300181  8b503c               MOV EDX,dword ptr [EAX + 0x3c]
00300184  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
00300187  ff7514               PUSH dword ptr [EBP + 0x14]
0030018a  ff7510               PUSH dword ptr [EBP + 0x10]
0030018d  ff750c               PUSH dword ptr [EBP + 0xc]
00300190  ff7508               PUSH dword ptr [EBP + 0x8]
00300193  f6401c08             TEST byte ptr [EAX + 0x1c],0x8
00300197  7508                 JNZ 0x003001a1
00300199  52                   PUSH EDX
0030019a  8b02                 MOV EAX,dword ptr [EDX]
0030019c  ff5010               CALL dword ptr [EAX + 0x10]
0030019f  eb05                 JMP 0x003001a6
003001a1  e8b7040000           CALL 0x0030065d
003001a6  5d                   POP EBP
003001a7  c21000               RET 0x10

; ==== FUNCTION relocation_candidate_003001aa entry=003001aa sig=undefined relocation_candidate_003001aa(void)
003001aa  55                   PUSH EBP
003001ab  8bec                 MOV EBP,ESP
003001ad  83ec08               SUB ESP,0x8
003001b0  56                   PUSH ESI
003001b1  8d55fc               LEA EDX,[EBP + -0x4]
003001b4  8b4120               MOV EAX,dword ptr [ECX + 0x20]
003001b7  57                   PUSH EDI
003001b8  8bf1                 MOV ESI,ECX
003001ba  52                   PUSH EDX
003001bb  8b483c               MOV ECX,dword ptr [EAX + 0x3c]
003001be  8d45f8               LEA EAX,[EBP + -0x8]
003001c1  8b39                 MOV EDI,dword ptr [ECX]
003001c3  50                   PUSH EAX
003001c4  51                   PUSH ECX
003001c5  ff5724               CALL dword ptr [EDI + 0x24]
003001c8  85c0                 TEST EAX,EAX
003001ca  7534                 JNZ 0x00300200
003001cc  8b7df8               MOV EDI,dword ptr [EBP + -0x8]
003001cf  8a4e18               MOV CL,byte ptr [ESI + 0x18]
003001d2  8b5508               MOV EDX,dword ptr [EBP + 0x8]
003001d5  d3ef                 SHR EDI,CL
003001d7  893a                 MOV dword ptr [EDX],EDI
003001d9  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
003001dc  8a4e18               MOV CL,byte ptr [ESI + 0x18]
003001df  8b550c               MOV EDX,dword ptr [EBP + 0xc]
003001e2  d3ef                 SHR EDI,CL
003001e4  893a                 MOV dword ptr [EDX],EDI
003001e6  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
003001e9  6bc90a               IMUL ECX,ECX,0xa
003001ec  c1e90a               SHR ECX,0xa
003001ef  03f9                 ADD EDI,ECX
003001f1  893a                 MOV dword ptr [EDX],EDI
003001f3  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
003001f6  3bcf                 CMP ECX,EDI
003001f8  7f12                 JG 0x0030020c
003001fa  2bf9                 SUB EDI,ECX
003001fc  893a                 MOV dword ptr [EDX],EDI
003001fe  eb0c                 JMP 0x0030020c
00300200  8b550c               MOV EDX,dword ptr [EBP + 0xc]
00300203  33c9                 XOR ECX,ECX
00300205  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00300208  890a                 MOV dword ptr [EDX],ECX
0030020a  890e                 MOV dword ptr [ESI],ECX
0030020c  5f                   POP EDI
0030020d  5e                   POP ESI
0030020e  8be5                 MOV ESP,EBP
00300210  5d                   POP EBP
00300211  c20800               RET 0x8

; ==== FUNCTION relocation_candidate_00300214 entry=00300214 sig=undefined relocation_candidate_00300214(void)
00300214  ff742408             PUSH dword ptr [ESP + 0x8]
00300218  8b01                 MOV EAX,dword ptr [ECX]
0030021a  ff742408             PUSH dword ptr [ESP + 0x8]
0030021e  ff5020               CALL dword ptr [EAX + 0x20]
00300221  c20800               RET 0x8

; ==== FUNCTION relocation_candidate_00300224 entry=00300224 sig=undefined relocation_candidate_00300224(void)
00300224  56                   PUSH ESI
00300225  57                   PUSH EDI
00300226  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
0030022a  8b7718               MOV ESI,dword ptr [EDI + 0x18]
0030022d  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00300230  8b08                 MOV ECX,dword ptr [EAX]
00300232  8b01                 MOV EAX,dword ptr [ECX]
00300234  ff5004               CALL dword ptr [EAX + 0x4]
00300237  8906                 MOV dword ptr [ESI],EAX
00300239  83c604               ADD ESI,0x4
0030023c  2b7718               SUB ESI,dword ptr [EDI + 0x18]
0030023f  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00300242  5f                   POP EDI
00300243  8930                 MOV dword ptr [EAX],ESI
00300245  33c0                 XOR EAX,EAX
00300247  5e                   POP ESI
00300248  c3                   RET

; ==== FUNCTION relocation_candidate_00300249 entry=00300249 sig=undefined relocation_candidate_00300249(void)
00300249  56                   PUSH ESI
0030024a  57                   PUSH EDI
0030024b  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
0030024f  8b7718               MOV ESI,dword ptr [EDI + 0x18]
00300252  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00300255  8b08                 MOV ECX,dword ptr [EAX]
00300257  8b01                 MOV EAX,dword ptr [ECX]
00300259  ff5008               CALL dword ptr [EAX + 0x8]
0030025c  8906                 MOV dword ptr [ESI],EAX
0030025e  83c604               ADD ESI,0x4
00300261  2b7718               SUB ESI,dword ptr [EDI + 0x18]
00300264  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00300267  5f                   POP EDI
00300268  8930                 MOV dword ptr [EAX],ESI
0030026a  33c0                 XOR EAX,EAX
0030026c  5e                   POP ESI
0030026d  c3                   RET

; ==== FUNCTION relocation_candidate_0030026e entry=0030026e sig=undefined relocation_candidate_0030026e(void)
0030026e  56                   PUSH ESI
0030026f  57                   PUSH EDI
00300270  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
00300274  8b7718               MOV ESI,dword ptr [EDI + 0x18]
00300277  8b4710               MOV EAX,dword ptr [EDI + 0x10]
0030027a  8b08                 MOV ECX,dword ptr [EAX]
0030027c  8b01                 MOV EAX,dword ptr [ECX]
0030027e  ff500c               CALL dword ptr [EAX + 0xc]
00300281  2b7718               SUB ESI,dword ptr [EDI + 0x18]
00300284  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00300287  5f                   POP EDI
00300288  8930                 MOV dword ptr [EAX],ESI
0030028a  33c0                 XOR EAX,EAX
0030028c  5e                   POP ESI
0030028d  c3                   RET

; ==== FUNCTION relocation_candidate_0030028e entry=0030028e sig=undefined relocation_candidate_0030028e(void)
0030028e  56                   PUSH ESI
0030028f  57                   PUSH EDI
00300290  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
00300294  8b7718               MOV ESI,dword ptr [EDI + 0x18]
00300297  8b4710               MOV EAX,dword ptr [EDI + 0x10]
0030029a  8b08                 MOV ECX,dword ptr [EAX]
0030029c  8b01                 MOV EAX,dword ptr [ECX]
0030029e  ff5010               CALL dword ptr [EAX + 0x10]
003002a1  2b7718               SUB ESI,dword ptr [EDI + 0x18]
003002a4  8b4720               MOV EAX,dword ptr [EDI + 0x20]
003002a7  5f                   POP EDI
003002a8  8930                 MOV dword ptr [EAX],ESI
003002aa  33c0                 XOR EAX,EAX
003002ac  5e                   POP ESI
003002ad  c3                   RET

; ==== FUNCTION relocation_candidate_003002ae entry=003002ae sig=undefined relocation_candidate_003002ae(void)
003002ae  56                   PUSH ESI
003002af  57                   PUSH EDI
003002b0  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
003002b4  8b4710               MOV EAX,dword ptr [EDI + 0x10]
003002b7  8b7718               MOV ESI,dword ptr [EDI + 0x18]
003002ba  8b08                 MOV ECX,dword ptr [EAX]
003002bc  ff7004               PUSH dword ptr [EAX + 0x4]
003002bf  8b01                 MOV EAX,dword ptr [ECX]
003002c1  ff5014               CALL dword ptr [EAX + 0x14]
003002c4  2b7718               SUB ESI,dword ptr [EDI + 0x18]
003002c7  8b4720               MOV EAX,dword ptr [EDI + 0x20]
003002ca  5f                   POP EDI
003002cb  8930                 MOV dword ptr [EAX],ESI
003002cd  33c0                 XOR EAX,EAX
003002cf  5e                   POP ESI
003002d0  c3                   RET

; ==== FUNCTION relocation_candidate_003002d1 entry=003002d1 sig=undefined relocation_candidate_003002d1(void)
003002d1  56                   PUSH ESI
003002d2  57                   PUSH EDI
003002d3  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
003002d7  8b4710               MOV EAX,dword ptr [EDI + 0x10]
003002da  8b7718               MOV ESI,dword ptr [EDI + 0x18]
003002dd  8b08                 MOV ECX,dword ptr [EAX]
003002df  ff7004               PUSH dword ptr [EAX + 0x4]
003002e2  8b01                 MOV EAX,dword ptr [ECX]
003002e4  ff5018               CALL dword ptr [EAX + 0x18]
003002e7  2b7718               SUB ESI,dword ptr [EDI + 0x18]
003002ea  8b4720               MOV EAX,dword ptr [EDI + 0x20]
003002ed  5f                   POP EDI
003002ee  8930                 MOV dword ptr [EAX],ESI
003002f0  33c0                 XOR EAX,EAX
003002f2  5e                   POP ESI
003002f3  c3                   RET

; ==== FUNCTION relocation_candidate_003002f4 entry=003002f4 sig=undefined relocation_candidate_003002f4(void)
003002f4  56                   PUSH ESI
003002f5  57                   PUSH EDI
003002f6  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
003002fa  8b4710               MOV EAX,dword ptr [EDI + 0x10]
003002fd  8b7718               MOV ESI,dword ptr [EDI + 0x18]
00300300  8b08                 MOV ECX,dword ptr [EAX]
00300302  ff7004               PUSH dword ptr [EAX + 0x4]
00300305  8b01                 MOV EAX,dword ptr [ECX]
00300307  ff501c               CALL dword ptr [EAX + 0x1c]
0030030a  2b7718               SUB ESI,dword ptr [EDI + 0x18]
0030030d  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00300310  5f                   POP EDI
00300311  8930                 MOV dword ptr [EAX],ESI
00300313  33c0                 XOR EAX,EAX
00300315  5e                   POP ESI
00300316  c3                   RET

; ==== FUNCTION relocation_candidate_00300317 entry=00300317 sig=undefined relocation_candidate_00300317(void)
00300317  56                   PUSH ESI
00300318  57                   PUSH EDI
00300319  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
0030031d  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00300320  8b7718               MOV ESI,dword ptr [EDI + 0x18]
00300323  8b08                 MOV ECX,dword ptr [EAX]
00300325  ff7004               PUSH dword ptr [EAX + 0x4]
00300328  8b01                 MOV EAX,dword ptr [ECX]
0030032a  ff5020               CALL dword ptr [EAX + 0x20]
0030032d  2b7718               SUB ESI,dword ptr [EDI + 0x18]
00300330  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00300333  5f                   POP EDI
00300334  8930                 MOV dword ptr [EAX],ESI
00300336  33c0                 XOR EAX,EAX
00300338  5e                   POP ESI
00300339  c3                   RET

; ==== FUNCTION relocation_candidate_0030033a entry=0030033a sig=undefined relocation_candidate_0030033a(void)
0030033a  53                   PUSH EBX
0030033b  56                   PUSH ESI
0030033c  57                   PUSH EDI
0030033d  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00300341  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00300344  8b7718               MOV ESI,dword ptr [EDI + 0x18]
00300347  ff700c               PUSH dword ptr [EAX + 0xc]
0030034a  8b08                 MOV ECX,dword ptr [EAX]
0030034c  83c004               ADD EAX,0x4
0030034f  8b18                 MOV EBX,dword ptr [EAX]
00300351  83c004               ADD EAX,0x4
00300354  ff30                 PUSH dword ptr [EAX]
00300356  53                   PUSH EBX
00300357  8b01                 MOV EAX,dword ptr [ECX]
00300359  ff5024               CALL dword ptr [EAX + 0x24]
0030035c  2b7718               SUB ESI,dword ptr [EDI + 0x18]
0030035f  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00300362  5f                   POP EDI
00300363  8930                 MOV dword ptr [EAX],ESI
00300365  33c0                 XOR EAX,EAX
00300367  5e                   POP ESI
00300368  5b                   POP EBX
00300369  c3                   RET

; ==== FUNCTION relocation_candidate_0030036a entry=0030036a sig=undefined relocation_candidate_0030036a(void)
0030036a  56                   PUSH ESI
0030036b  57                   PUSH EDI
0030036c  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
00300370  8b7718               MOV ESI,dword ptr [EDI + 0x18]
00300373  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00300376  8b08                 MOV ECX,dword ptr [EAX]
00300378  8b01                 MOV EAX,dword ptr [ECX]
0030037a  ff5028               CALL dword ptr [EAX + 0x28]
0030037d  2b7718               SUB ESI,dword ptr [EDI + 0x18]
00300380  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00300383  5f                   POP EDI
00300384  8930                 MOV dword ptr [EAX],ESI
00300386  33c0                 XOR EAX,EAX
00300388  5e                   POP ESI
00300389  c3                   RET

; ==== FUNCTION relocation_candidate_0030038a entry=0030038a sig=undefined relocation_candidate_0030038a(void)
0030038a  56                   PUSH ESI
0030038b  57                   PUSH EDI
0030038c  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00300390  6a28                 PUSH 0x28
00300392  8b7e18               MOV EDI,dword ptr [ESI + 0x18]
00300395  e8c1010000           CALL 0x0030055b
0030039a  83c404               ADD ESP,0x4
0030039d  85c0                 TEST EAX,EAX
0030039f  7408                 JZ 0x003003a9
003003a1  c70068001000         MOV dword ptr [EAX],0x100068
003003a7  eb02                 JMP 0x003003ab
003003a9  33c0                 XOR EAX,EAX
003003ab  8907                 MOV dword ptr [EDI],EAX
003003ad  83c704               ADD EDI,0x4
003003b0  2b7e18               SUB EDI,dword ptr [ESI + 0x18]
003003b3  8b4620               MOV EAX,dword ptr [ESI + 0x20]
003003b6  8938                 MOV dword ptr [EAX],EDI
003003b8  33c0                 XOR EAX,EAX
003003ba  5f                   POP EDI
003003bb  5e                   POP ESI
003003bc  c3                   RET

; ==== FUNCTION relocation_candidate_003003bd entry=003003bd sig=undefined relocation_candidate_003003bd(void)
003003bd  56                   PUSH ESI
003003be  57                   PUSH EDI
003003bf  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
003003c3  8b7718               MOV ESI,dword ptr [EDI + 0x18]
003003c6  8b4710               MOV EAX,dword ptr [EDI + 0x10]
003003c9  ff30                 PUSH dword ptr [EAX]
003003cb  e898010000           CALL 0x00300568
003003d0  83c404               ADD ESP,0x4
003003d3  2b7718               SUB ESI,dword ptr [EDI + 0x18]
003003d6  8b4720               MOV EAX,dword ptr [EDI + 0x20]
003003d9  5f                   POP EDI
003003da  8930                 MOV dword ptr [EAX],ESI
003003dc  33c0                 XOR EAX,EAX
003003de  5e                   POP ESI
003003df  c3                   RET

; ==== FUNCTION relocation_candidate_003003e0 entry=003003e0 sig=undefined relocation_candidate_003003e0(void)
003003e0  56                   PUSH ESI
003003e1  57                   PUSH EDI
003003e2  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
003003e6  8b4710               MOV EAX,dword ptr [EDI + 0x10]
003003e9  8b7718               MOV ESI,dword ptr [EDI + 0x18]
003003ec  8b08                 MOV ECX,dword ptr [EAX]
003003ee  ff7004               PUSH dword ptr [EAX + 0x4]
003003f1  8b01                 MOV EAX,dword ptr [ECX]
003003f3  ff10                 CALL dword ptr [EAX]
003003f5  8906                 MOV dword ptr [ESI],EAX
003003f7  83c604               ADD ESI,0x4
003003fa  2b7718               SUB ESI,dword ptr [EDI + 0x18]
003003fd  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00300400  5f                   POP EDI
00300401  8930                 MOV dword ptr [EAX],ESI
00300403  33c0                 XOR EAX,EAX
00300405  5e                   POP ESI
00300406  c3                   RET

; ==== FUNCTION relocation_candidate_00300407 entry=00300407 sig=undefined relocation_candidate_00300407(void)
00300407  56                   PUSH ESI
00300408  57                   PUSH EDI
00300409  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
0030040d  8b7718               MOV ESI,dword ptr [EDI + 0x18]
00300410  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00300413  8b08                 MOV ECX,dword ptr [EAX]
00300415  8b01                 MOV EAX,dword ptr [ECX]
00300417  ff5004               CALL dword ptr [EAX + 0x4]
0030041a  2b7718               SUB ESI,dword ptr [EDI + 0x18]
0030041d  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00300420  5f                   POP EDI
00300421  8930                 MOV dword ptr [EAX],ESI
00300423  33c0                 XOR EAX,EAX
00300425  5e                   POP ESI
00300426  c3                   RET

; ==== FUNCTION relocation_candidate_00300427 entry=00300427 sig=undefined relocation_candidate_00300427(void)
00300427  56                   PUSH ESI
00300428  57                   PUSH EDI
00300429  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
0030042d  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00300430  8b7718               MOV ESI,dword ptr [EDI + 0x18]
00300433  8b08                 MOV ECX,dword ptr [EAX]
00300435  ff7004               PUSH dword ptr [EAX + 0x4]
00300438  8b01                 MOV EAX,dword ptr [ECX]
0030043a  ff5008               CALL dword ptr [EAX + 0x8]
0030043d  8906                 MOV dword ptr [ESI],EAX
0030043f  83c604               ADD ESI,0x4
00300442  2b7718               SUB ESI,dword ptr [EDI + 0x18]
00300445  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00300448  5f                   POP EDI
00300449  8930                 MOV dword ptr [EAX],ESI
0030044b  33c0                 XOR EAX,EAX
0030044d  5e                   POP ESI
0030044e  c3                   RET

; ==== FUNCTION relocation_candidate_0030044f entry=0030044f sig=undefined relocation_candidate_0030044f(void)
0030044f  56                   PUSH ESI
00300450  57                   PUSH EDI
00300451  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
00300455  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00300458  8b7718               MOV ESI,dword ptr [EDI + 0x18]
0030045b  8b08                 MOV ECX,dword ptr [EAX]
0030045d  ff7004               PUSH dword ptr [EAX + 0x4]
00300460  8b01                 MOV EAX,dword ptr [ECX]
00300462  ff500c               CALL dword ptr [EAX + 0xc]
00300465  2b7718               SUB ESI,dword ptr [EDI + 0x18]
00300468  8b4720               MOV EAX,dword ptr [EDI + 0x20]
0030046b  5f                   POP EDI
0030046c  8930                 MOV dword ptr [EAX],ESI
0030046e  33c0                 XOR EAX,EAX
00300470  5e                   POP ESI
00300471  c3                   RET

; ==== FUNCTION relocation_candidate_00300472 entry=00300472 sig=undefined relocation_candidate_00300472(void)
00300472  56                   PUSH ESI
00300473  57                   PUSH EDI
00300474  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
00300478  8b4710               MOV EAX,dword ptr [EDI + 0x10]
0030047b  8b7718               MOV ESI,dword ptr [EDI + 0x18]
0030047e  8b08                 MOV ECX,dword ptr [EAX]
00300480  ff7004               PUSH dword ptr [EAX + 0x4]
00300483  8b01                 MOV EAX,dword ptr [ECX]
00300485  ff5010               CALL dword ptr [EAX + 0x10]
00300488  8906                 MOV dword ptr [ESI],EAX
0030048a  83c604               ADD ESI,0x4
0030048d  2b7718               SUB ESI,dword ptr [EDI + 0x18]
00300490  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00300493  5f                   POP EDI
00300494  8930                 MOV dword ptr [EAX],ESI
00300496  33c0                 XOR EAX,EAX
00300498  5e                   POP ESI
00300499  c3                   RET

; ==== FUNCTION relocation_candidate_0030049a entry=0030049a sig=undefined relocation_candidate_0030049a(void)
0030049a  56                   PUSH ESI
0030049b  57                   PUSH EDI
0030049c  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
003004a0  8b7718               MOV ESI,dword ptr [EDI + 0x18]
003004a3  8b4710               MOV EAX,dword ptr [EDI + 0x10]
003004a6  8b08                 MOV ECX,dword ptr [EAX]
003004a8  8b01                 MOV EAX,dword ptr [ECX]
003004aa  ff5014               CALL dword ptr [EAX + 0x14]
003004ad  2b7718               SUB ESI,dword ptr [EDI + 0x18]
003004b0  8b4720               MOV EAX,dword ptr [EDI + 0x20]
003004b3  5f                   POP EDI
003004b4  8930                 MOV dword ptr [EAX],ESI
003004b6  33c0                 XOR EAX,EAX
003004b8  5e                   POP ESI
003004b9  c3                   RET

; ==== FUNCTION relocation_candidate_003004ba entry=003004ba sig=undefined relocation_candidate_003004ba(void)
003004ba  56                   PUSH ESI
003004bb  57                   PUSH EDI
003004bc  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
003004c0  8b7718               MOV ESI,dword ptr [EDI + 0x18]
003004c3  8b4710               MOV EAX,dword ptr [EDI + 0x10]
003004c6  8b08                 MOV ECX,dword ptr [EAX]
003004c8  8b01                 MOV EAX,dword ptr [ECX]
003004ca  ff5018               CALL dword ptr [EAX + 0x18]
003004cd  2b7718               SUB ESI,dword ptr [EDI + 0x18]
003004d0  8b4720               MOV EAX,dword ptr [EDI + 0x20]
003004d3  5f                   POP EDI
003004d4  8930                 MOV dword ptr [EAX],ESI
003004d6  33c0                 XOR EAX,EAX
003004d8  5e                   POP ESI
003004d9  c3                   RET

; ==== FUNCTION relocation_candidate_003004da entry=003004da sig=undefined relocation_candidate_003004da(void)
003004da  56                   PUSH ESI
003004db  57                   PUSH EDI
003004dc  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
003004e0  8b7718               MOV ESI,dword ptr [EDI + 0x18]
003004e3  8b4710               MOV EAX,dword ptr [EDI + 0x10]
003004e6  8b08                 MOV ECX,dword ptr [EAX]
003004e8  8b01                 MOV EAX,dword ptr [ECX]
003004ea  ff501c               CALL dword ptr [EAX + 0x1c]
003004ed  2b7718               SUB ESI,dword ptr [EDI + 0x18]
003004f0  8b4720               MOV EAX,dword ptr [EDI + 0x20]
003004f3  5f                   POP EDI
003004f4  8930                 MOV dword ptr [EAX],ESI
003004f6  33c0                 XOR EAX,EAX
003004f8  5e                   POP ESI
003004f9  c3                   RET

; ==== FUNCTION relocation_candidate_003004fa entry=003004fa sig=undefined relocation_candidate_003004fa(void)
003004fa  56                   PUSH ESI
003004fb  57                   PUSH EDI
003004fc  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
00300500  8b7718               MOV ESI,dword ptr [EDI + 0x18]
00300503  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00300506  8b08                 MOV ECX,dword ptr [EAX]
00300508  8b01                 MOV EAX,dword ptr [ECX]
0030050a  ff5028               CALL dword ptr [EAX + 0x28]
0030050d  8906                 MOV dword ptr [ESI],EAX
0030050f  83c604               ADD ESI,0x4
00300512  2b7718               SUB ESI,dword ptr [EDI + 0x18]
00300515  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00300518  5f                   POP EDI
00300519  8930                 MOV dword ptr [EAX],ESI
0030051b  33c0                 XOR EAX,EAX
0030051d  5e                   POP ESI
0030051e  c3                   RET

; ==== FUNCTION relocation_candidate_0030051f entry=0030051f sig=undefined relocation_candidate_0030051f(void)
0030051f  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00300523  8b4818               MOV ECX,dword ptr [EAX + 0x18]
00300526  c70110001000         MOV dword ptr [ECX],0x100010
0030052c  83c104               ADD ECX,0x4
0030052f  2b4818               SUB ECX,dword ptr [EAX + 0x18]
00300532  8b4020               MOV EAX,dword ptr [EAX + 0x20]
00300535  8908                 MOV dword ptr [EAX],ECX
00300537  33c0                 XOR EAX,EAX
00300539  c3                   RET

; ==== FUNCTION sub_0030053a entry=0030053a sig=undefined sub_0030053a(void)
0030053a  6801020000           PUSH 0x201
0030053f  ff742408             PUSH dword ptr [ESP + 0x8]
00300543  e8dc2de0ff           CALL 0x00103324
00300548  83c408               ADD ESP,0x8
0030054b  c3                   RET

; ==== FUNCTION sub_0030054c entry=0030054c sig=undefined sub_0030054c(void)
0030054c  6a00                 PUSH 0x0
0030054e  ff742408             PUSH dword ptr [ESP + 0x8]
00300552  e8d52de0ff           CALL 0x0010332c
00300557  83c408               ADD ESP,0x8
0030055a  c3                   RET

; ==== FUNCTION sub_0030055b entry=0030055b sig=undefined sub_0030055b(void)
0030055b  ff742404             PUSH dword ptr [ESP + 0x4]
0030055f  e8d6ffffff           CALL 0x0030053a
00300564  83c404               ADD ESP,0x4
00300567  c3                   RET

; ==== FUNCTION sub_00300568 entry=00300568 sig=undefined sub_00300568(void)
00300568  ff742404             PUSH dword ptr [ESP + 0x4]
0030056c  e8dbffffff           CALL 0x0030054c
00300571  83c404               ADD ESP,0x4
00300574  c3                   RET

; ==== FUNCTION relocation_candidate_00300575 entry=00300575 sig=undefined relocation_candidate_00300575(void)
00300575  56                   PUSH ESI
00300576  57                   PUSH EDI
00300577  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
0030057b  8b4704               MOV EAX,dword ptr [EDI + 0x4]
0030057e  894114               MOV dword ptr [ECX + 0x14],EAX
00300581  8d4110               LEA EAX,[ECX + 0x10]
00300584  c70000010000         MOV dword ptr [EAX],0x100
0030058a  66837f0e08           CMP word ptr [EDI + 0xe],0x8
0030058f  7406                 JZ 0x00300597
00300591  c70005010000         MOV dword ptr [EAX],0x105
00300597  66837f0202           CMP word ptr [EDI + 0x2],0x2
0030059c  7503                 JNZ 0x003005a1
0030059e  800802               OR byte ptr [EAX],0x2
003005a1  0fb7770c             MOVZX ESI,word ptr [EDI + 0xc]
003005a5  8b4108               MOV EAX,dword ptr [ECX + 0x8]
003005a8  99                   CDQ
003005a9  f7fe                 IDIV ESI
003005ab  894104               MOV dword ptr [ECX + 0x4],EAX
003005ae  0fb7470c             MOVZX EAX,word ptr [EDI + 0xc]
003005b2  83f801               CMP EAX,0x1
003005b5  740c                 JZ 0x003005c3
003005b7  83f802               CMP EAX,0x2
003005ba  7410                 JZ 0x003005cc
003005bc  83f804               CMP EAX,0x4
003005bf  7414                 JZ 0x003005d5
003005c1  eb19                 JMP 0x003005dc
003005c3  c7411800000000       MOV dword ptr [ECX + 0x18],0x0
003005ca  eb10                 JMP 0x003005dc
003005cc  c7411801000000       MOV dword ptr [ECX + 0x18],0x1
003005d3  eb07                 JMP 0x003005dc
003005d5  c7411802000000       MOV dword ptr [ECX + 0x18],0x2
003005dc  5f                   POP EDI
003005dd  5e                   POP ESI
003005de  c20400               RET 0x4

; ==== FUNCTION relocation_candidate_003005e1 entry=003005e1 sig=undefined relocation_candidate_003005e1(void)
003005e1  8b4114               MOV EAX,dword ptr [ECX + 0x14]
003005e4  c3                   RET

; ==== FUNCTION sub_003005e5 entry=003005e5 sig=undefined sub_003005e5(void)
003005e5  53                   PUSH EBX
003005e6  33d2                 XOR EDX,EDX
003005e8  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
003005ec  56                   PUSH ESI
003005ed  8b742420             MOV ESI,dword ptr [ESP + 0x20]
003005f1  57                   PUSH EDI
003005f2  55                   PUSH EBP
003005f3  8d7908               LEA EDI,[ECX + 0x8]
003005f6  8d0433               LEA EAX,[EBX + ESI*0x1]
003005f9  8b690c               MOV EBP,dword ptr [ECX + 0xc]
003005fc  3b07                 CMP EAX,dword ptr [EDI]
003005fe  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00300602  0f9fc2               SETG DL
00300605  03eb                 ADD EBP,EBX
00300607  85d2                 TEST EDX,EDX
00300609  8928                 MOV dword ptr [EAX],EBP
0030060b  740c                 JZ 0x00300619
0030060d  8b2f                 MOV EBP,dword ptr [EDI]
0030060f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00300613  2beb                 SUB EBP,EBX
00300615  8928                 MOV dword ptr [EAX],EBP
00300617  eb06                 JMP 0x0030061f
00300619  8b442418             MOV EAX,dword ptr [ESP + 0x18]
0030061d  8930                 MOV dword ptr [EAX],ESI
0030061f  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
00300623  85ed                 TEST EBP,EBP
00300625  7413                 JZ 0x0030063a
00300627  85d2                 TEST EDX,EDX
00300629  7408                 JZ 0x00300633
0030062b  8b410c               MOV EAX,dword ptr [ECX + 0xc]
0030062e  894500               MOV dword ptr [EBP],EAX
00300631  eb07                 JMP 0x0030063a
00300633  c7450000000000       MOV dword ptr [EBP],0x0
0030063a  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
0030063e  85c9                 TEST ECX,ECX
00300640  7412                 JZ 0x00300654
00300642  85d2                 TEST EDX,EDX
00300644  7408                 JZ 0x0030064e
00300646  2b37                 SUB ESI,dword ptr [EDI]
00300648  03f3                 ADD ESI,EBX
0030064a  8931                 MOV dword ptr [ECX],ESI
0030064c  eb06                 JMP 0x00300654
0030064e  c70100000000         MOV dword ptr [ECX],0x0
00300654  33c0                 XOR EAX,EAX
00300656  5d                   POP EBP
00300657  5f                   POP EDI
00300658  5e                   POP ESI
00300659  5b                   POP EBX
0030065a  c21800               RET 0x18

; ==== FUNCTION sub_0030065d entry=0030065d sig=undefined sub_0030065d(void)
0030065d  33c0                 XOR EAX,EAX
0030065f  c21000               RET 0x10

; ==== FUNCTION relocation_candidate_00300662 entry=00300662 sig=undefined relocation_candidate_00300662(void)
00300662  53                   PUSH EBX
00300663  56                   PUSH ESI
00300664  57                   PUSH EDI
00300665  8bf1                 MOV ESI,ECX
00300667  6880000000           PUSH 0x80
0030066c  e8eafeffff           CALL 0x0030055b
00300671  83c404               ADD ESP,0x4
00300674  85c0                 TEST EAX,EAX
00300676  740d                 JZ 0x00300685
00300678  56                   PUSH ESI
00300679  8bc8                 MOV ECX,EAX
0030067b  e8830d0000           CALL 0x00301403
00300680  894634               MOV dword ptr [ESI + 0x34],EAX
00300683  eb07                 JMP 0x0030068c
00300685  c7463400000000       MOV dword ptr [ESI + 0x34],0x0
0030068c  8d7e34               LEA EDI,[ESI + 0x34]
0030068f  8b07                 MOV EAX,dword ptr [EDI]
00300691  85c0                 TEST EAX,EAX
00300693  7448                 JZ 0x003006dd
00300695  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
00300699  894018               MOV dword ptr [EAX + 0x18],EAX
0030069c  8b07                 MOV EAX,dword ptr [EDI]
0030069e  89401c               MOV dword ptr [EAX + 0x1c],EAX
003006a1  8b4308               MOV EAX,dword ptr [EBX + 0x8]
003006a4  c1e002               SHL EAX,0x2
003006a7  50                   PUSH EAX
003006a8  894614               MOV dword ptr [ESI + 0x14],EAX
003006ab  e88afeffff           CALL 0x0030053a
003006b0  83c404               ADD ESP,0x4
003006b3  894610               MOV dword ptr [ESI + 0x10],EAX
003006b6  85c0                 TEST EAX,EAX
003006b8  7407                 JZ 0x003006c1
003006ba  33c0                 XOR EAX,EAX
003006bc  895e04               MOV dword ptr [ESI + 0x4],EBX
003006bf  eb21                 JMP 0x003006e2
003006c1  8b37                 MOV ESI,dword ptr [EDI]
003006c3  85f6                 TEST ESI,ESI
003006c5  7410                 JZ 0x003006d7
003006c7  8bce                 MOV ECX,ESI
003006c9  e8500d0000           CALL 0x0030141e
003006ce  56                   PUSH ESI
003006cf  e894feffff           CALL 0x00300568
003006d4  83c404               ADD ESP,0x4
003006d7  c70700000000         MOV dword ptr [EDI],0x0
003006dd  b80e000780           MOV EAX,0x8007000e
003006e2  5f                   POP EDI
003006e3  5e                   POP ESI
003006e4  5b                   POP EBX
003006e5  c20400               RET 0x4

; ==== FUNCTION relocation_candidate_003006e8 entry=003006e8 sig=undefined relocation_candidate_003006e8(void)
003006e8  56                   PUSH ESI
003006e9  57                   PUSH EDI
003006ea  8b7134               MOV ESI,dword ptr [ECX + 0x34]
003006ed  8bf9                 MOV EDI,ECX
003006ef  85f6                 TEST ESI,ESI
003006f1  7410                 JZ 0x00300703
003006f3  8bce                 MOV ECX,ESI
003006f5  e8240d0000           CALL 0x0030141e
003006fa  56                   PUSH ESI
003006fb  e868feffff           CALL 0x00300568
00300700  83c404               ADD ESP,0x4
00300703  ff7710               PUSH dword ptr [EDI + 0x10]
00300706  33f6                 XOR ESI,ESI
00300708  897734               MOV dword ptr [EDI + 0x34],ESI
0030070b  e83cfeffff           CALL 0x0030054c
00300710  83c404               ADD ESP,0x4
00300713  897710               MOV dword ptr [EDI + 0x10],ESI
00300716  5f                   POP EDI
00300717  5e                   POP ESI
00300718  c3                   RET

; ==== FUNCTION sub_00300719 entry=00300719 sig=undefined sub_00300719(void)
00300719  55                   PUSH EBP
0030071a  8bec                 MOV EBP,ESP
0030071c  83ec08               SUB ESP,0x8
0030071f  53                   PUSH EBX
00300720  56                   PUSH ESI
00300721  57                   PUSH EDI
00300722  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00300725  8bf9                 MOV EDI,ECX
00300727  8b750c               MOV ESI,dword ptr [EBP + 0xc]
0030072a  8b434c               MOV EAX,dword ptr [EBX + 0x4c]
0030072d  3bf0                 CMP ESI,EAX
0030072f  7d69                 JGE 0x0030079a
00300731  397350               CMP dword ptr [EBX + 0x50],ESI
00300734  7f64                 JG 0x0030079a
00300736  f6435801             TEST byte ptr [EBX + 0x58],0x1
0030073a  741b                 JZ 0x00300757
0030073c  ff7518               PUSH dword ptr [EBP + 0x18]
0030073f  6a00                 PUSH 0x0
00300741  ff7510               PUSH dword ptr [EBP + 0x10]
00300744  56                   PUSH ESI
00300745  c7432003000000       MOV dword ptr [EBX + 0x20],0x3
0030074c  53                   PUSH EBX
0030074d  e866010000           CALL 0x003008b8
00300752  e999000000           JMP 0x003007f0
00300757  837d1400             CMP dword ptr [EBP + 0x14],0x0
0030075b  7426                 JZ 0x00300783
0030075d  397510               CMP dword ptr [EBP + 0x10],ESI
00300760  7c21                 JL 0x00300783
00300762  394510               CMP dword ptr [EBP + 0x10],EAX
00300765  7d1c                 JGE 0x00300783
00300767  ff7518               PUSH dword ptr [EBP + 0x18]
0030076a  2b4510               SUB EAX,dword ptr [EBP + 0x10]
0030076d  8bcf                 MOV ECX,EDI
0030076f  c7432003000000       MOV dword ptr [EBX + 0x20],0x3
00300776  50                   PUSH EAX
00300777  ff7510               PUSH dword ptr [EBP + 0x10]
0030077a  56                   PUSH ESI
0030077b  53                   PUSH EBX
0030077c  e837010000           CALL 0x003008b8
00300781  eb6d                 JMP 0x003007f0
00300783  837b2402             CMP dword ptr [EBX + 0x24],0x2
00300787  750c                 JNZ 0x00300795
00300789  397348               CMP dword ptr [EBX + 0x48],ESI
0030078c  7f07                 JG 0x00300795
0030078e  c7432403000000       MOV dword ptr [EBX + 0x24],0x3
00300795  897350               MOV dword ptr [EBX + 0x50],ESI
00300798  eb56                 JMP 0x003007f0
0030079a  8b4328               MOV EAX,dword ptr [EBX + 0x28]
0030079d  8d4df8               LEA ECX,[EBP + -0x8]
003007a0  51                   PUSH ECX
003007a1  8945fc               MOV dword ptr [EBP + -0x4],EAX
003007a4  6a00                 PUSH 0x0
003007a6  8bcb                 MOV ECX,EBX
003007a8  8065fd01             AND byte ptr [EBP + -0x3],0x1
003007ac  e80a0e0000           CALL 0x003015bb
003007b1  8b07                 MOV EAX,dword ptr [EDI]
003007b3  53                   PUSH EBX
003007b4  8bcf                 MOV ECX,EDI
003007b6  ff5018               CALL dword ptr [EAX + 0x18]
003007b9  c7432000000000       MOV dword ptr [EBX + 0x20],0x0
003007c0  c7435400000000       MOV dword ptr [EBX + 0x54],0x0
003007c7  807dfd00             CMP byte ptr [EBP + -0x3],0x0
003007cb  741c                 JZ 0x003007e9
003007cd  8b07                 MOV EAX,dword ptr [EDI]
003007cf  53                   PUSH EBX
003007d0  8bcf                 MOV ECX,EDI
003007d2  ff5014               CALL dword ptr [EAX + 0x14]
003007d5  ff7518               PUSH dword ptr [EBP + 0x18]
003007d8  ff7514               PUSH dword ptr [EBP + 0x14]
003007db  ff7510               PUSH dword ptr [EBP + 0x10]
003007de  56                   PUSH ESI
003007df  53                   PUSH EBX
003007e0  8bcf                 MOV ECX,EDI
003007e2  e886040000           CALL 0x00300c6d
003007e7  eb07                 JMP 0x003007f0
003007e9  8bcb                 MOV ECX,EBX
003007eb  e8190e0000           CALL 0x00301609
003007f0  5f                   POP EDI
003007f1  5e                   POP ESI
003007f2  5b                   POP EBX
003007f3  8be5                 MOV ESP,EBP
003007f5  5d                   POP EBP
003007f6  c21400               RET 0x14

; ==== FUNCTION sub_003007f9 entry=003007f9 sig=undefined sub_003007f9(void)
003007f9  55                   PUSH EBP
003007fa  8b542408             MOV EDX,dword ptr [ESP + 0x8]
003007fe  8bec                 MOV EBP,ESP
00300800  53                   PUSH EBX
00300801  56                   PUSH ESI
00300802  57                   PUSH EDI
00300803  8d7a50               LEA EDI,[EDX + 0x50]
00300806  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00300809  3937                 CMP dword ptr [EDI],ESI
0030080b  7e3a                 JLE 0x00300847
0030080d  8d5a24               LEA EBX,[EDX + 0x24]
00300810  8b03                 MOV EAX,dword ptr [EBX]
00300812  83f801               CMP EAX,0x1
00300815  7407                 JZ 0x0030081e
00300817  83f802               CMP EAX,0x2
0030081a  740a                 JZ 0x00300826
0030081c  eb0e                 JMP 0x0030082c
0030081e  c70302000000         MOV dword ptr [EBX],0x2
00300824  eb06                 JMP 0x0030082c
00300826  c70303000000         MOV dword ptr [EBX],0x3
0030082c  ff7518               PUSH dword ptr [EBP + 0x18]
0030082f  ff7514               PUSH dword ptr [EBP + 0x14]
00300832  ff7510               PUSH dword ptr [EBP + 0x10]
00300835  56                   PUSH ESI
00300836  52                   PUSH EDX
00300837  8937                 MOV dword ptr [EDI],ESI
00300839  c7422005000000       MOV dword ptr [EDX + 0x20],0x5
00300840  e8d4feffff           CALL 0x00300719
00300845  eb6a                 JMP 0x003008b1
00300847  f6425801             TEST byte ptr [EDX + 0x58],0x1
0030084b  7418                 JZ 0x00300865
0030084d  ff7518               PUSH dword ptr [EBP + 0x18]
00300850  6a00                 PUSH 0x0
00300852  ff7510               PUSH dword ptr [EBP + 0x10]
00300855  56                   PUSH ESI
00300856  c7422003000000       MOV dword ptr [EDX + 0x20],0x3
0030085d  52                   PUSH EDX
0030085e  e855000000           CALL 0x003008b8
00300863  eb4c                 JMP 0x003008b1
00300865  837d1400             CMP dword ptr [EBP + 0x14],0x0
00300869  7432                 JZ 0x0030089d
0030086b  397510               CMP dword ptr [EBP + 0x10],ESI
0030086e  7d08                 JGE 0x00300878
00300870  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00300873  39424c               CMP dword ptr [EDX + 0x4c],EAX
00300876  7e25                 JLE 0x0030089d
00300878  8b7a4c               MOV EDI,dword ptr [EDX + 0x4c]
0030087b  2b7d10               SUB EDI,dword ptr [EBP + 0x10]
0030087e  7906                 JNS 0x00300886
00300880  8b4104               MOV EAX,dword ptr [ECX + 0x4]
00300883  037804               ADD EDI,dword ptr [EAX + 0x4]
00300886  ff7518               PUSH dword ptr [EBP + 0x18]
00300889  57                   PUSH EDI
0030088a  ff7510               PUSH dword ptr [EBP + 0x10]
0030088d  56                   PUSH ESI
0030088e  c7422003000000       MOV dword ptr [EDX + 0x20],0x3
00300895  52                   PUSH EDX
00300896  e81d000000           CALL 0x003008b8
0030089b  eb14                 JMP 0x003008b1
0030089d  837a2402             CMP dword ptr [EDX + 0x24],0x2
003008a1  750c                 JNZ 0x003008af
003008a3  397248               CMP dword ptr [EDX + 0x48],ESI
003008a6  7f07                 JG 0x003008af
003008a8  c7422403000000       MOV dword ptr [EDX + 0x24],0x3
003008af  8937                 MOV dword ptr [EDI],ESI
003008b1  5f                   POP EDI
003008b2  5e                   POP ESI
003008b3  5b                   POP EBX
003008b4  5d                   POP EBP
003008b5  c21400               RET 0x14

; ==== FUNCTION sub_003008b8 entry=003008b8 sig=undefined sub_003008b8(void)
003008b8  55                   PUSH EBP
003008b9  8bec                 MOV EBP,ESP
003008bb  83ec24               SUB ESP,0x24
003008be  53                   PUSH EBX
003008bf  894df4               MOV dword ptr [EBP + -0xc],ECX
003008c2  56                   PUSH ESI
003008c3  57                   PUSH EDI
003008c4  8b7508               MOV ESI,dword ptr [EBP + 0x8]
003008c7  f6462901             TEST byte ptr [ESI + 0x29],0x1
003008cb  741e                 JZ 0x003008eb
003008cd  ff7518               PUSH dword ptr [EBP + 0x18]
003008d0  ff7514               PUSH dword ptr [EBP + 0x14]
003008d3  ff7510               PUSH dword ptr [EBP + 0x10]
003008d6  ff750c               PUSH dword ptr [EBP + 0xc]
003008d9  56                   PUSH ESI
003008da  c7462002000000       MOV dword ptr [ESI + 0x20],0x2
003008e1  e809020000           CALL 0x00300aef
003008e6  e9fb010000           JMP 0x00300ae6
003008eb  8b4658               MOV EAX,dword ptr [ESI + 0x58]
003008ee  a801                 TEST AL,0x1
003008f0  741e                 JZ 0x00300910
003008f2  ff7518               PUSH dword ptr [EBP + 0x18]
003008f5  6a00                 PUSH 0x0
003008f7  24fe                 AND AL,0xfe
003008f9  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
003008fc  ff7510               PUSH dword ptr [EBP + 0x10]
003008ff  ff750c               PUSH dword ptr [EBP + 0xc]
00300902  56                   PUSH ESI
00300903  894658               MOV dword ptr [ESI + 0x58],EAX
00300906  e862030000           CALL 0x00300c6d
0030090b  e9d6010000           JMP 0x00300ae6
00300910  8d4e24               LEA ECX,[ESI + 0x24]
00300913  8b01                 MOV EAX,dword ptr [ECX]
00300915  83f801               CMP EAX,0x1
00300918  7407                 JZ 0x00300921
0030091a  83f802               CMP EAX,0x2
0030091d  7417                 JZ 0x00300936
0030091f  eb28                 JMP 0x00300949
00300921  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00300924  394650               CMP dword ptr [ESI + 0x50],EAX
00300927  7e20                 JLE 0x00300949
00300929  394648               CMP dword ptr [ESI + 0x48],EAX
0030092c  7e15                 JLE 0x00300943
0030092e  c70102000000         MOV dword ptr [ECX],0x2
00300934  eb13                 JMP 0x00300949
00300936  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00300939  394648               CMP dword ptr [ESI + 0x48],EAX
0030093c  7e05                 JLE 0x00300943
0030093e  394650               CMP dword ptr [ESI + 0x50],EAX
00300941  7e06                 JLE 0x00300949
00300943  c70103000000         MOV dword ptr [ECX],0x3
00300949  837d1400             CMP dword ptr [EBP + 0x14],0x0
0030094d  7508                 JNZ 0x00300957
0030094f  8b4654               MOV EAX,dword ptr [ESI + 0x54]
00300952  8945fc               MOV dword ptr [EBP + -0x4],EAX
00300955  eb4b                 JMP 0x003009a2
00300957  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
0030095a  8b7e54               MOV EDI,dword ptr [ESI + 0x54]
0030095d  8b4644               MOV EAX,dword ptr [ESI + 0x44]
00300960  8b5104               MOV EDX,dword ptr [ECX + 0x4]
00300963  8b4a14               MOV ECX,dword ptr [EDX + 0x14]
00300966  f76d14               IMUL dword ptr [EBP + 0x14]
00300969  8bd8                 MOV EBX,EAX
0030096b  8955fc               MOV dword ptr [EBP + -0x4],EDX
0030096e  8bc1                 MOV EAX,ECX
00300970  99                   CDQ
00300971  2bc2                 SUB EAX,EDX
00300973  d1f8                 SAR EAX,0x1
00300975  99                   CDQ
00300976  03d8                 ADD EBX,EAX
00300978  8bc1                 MOV EAX,ECX
0030097a  1155fc               ADC dword ptr [EBP + -0x4],EDX
0030097d  99                   CDQ
0030097e  52                   PUSH EDX
0030097f  50                   PUSH EAX
00300980  ff75fc               PUSH dword ptr [EBP + -0x4]
00300983  53                   PUSH EBX
00300984  e837f7dfff           CALL 0x001000c0
00300989  2bf8                 SUB EDI,EAX
0030098b  897dfc               MOV dword ptr [EBP + -0x4],EDI
0030098e  7908                 JNS 0x00300998
00300990  8b4604               MOV EAX,dword ptr [ESI + 0x4]
00300993  0145fc               ADD dword ptr [EBP + -0x4],EAX
00300996  78fb                 JS 0x00300993
00300998  ff7514               PUSH dword ptr [EBP + 0x14]
0030099b  8bce                 MOV ECX,ESI
0030099d  e8050b0000           CALL 0x003014a7
003009a2  8b4604               MOV EAX,dword ptr [ESI + 0x4]
003009a5  2b45fc               SUB EAX,dword ptr [EBP + -0x4]
003009a8  8945f8               MOV dword ptr [EBP + -0x8],EAX
003009ab  33c0                 XOR EAX,EAX
003009ad  394634               CMP dword ptr [ESI + 0x34],EAX
003009b0  7530                 JNZ 0x003009e2
003009b2  394670               CMP dword ptr [ESI + 0x70],EAX
003009b5  752b                 JNZ 0x003009e2
003009b7  39466c               CMP dword ptr [ESI + 0x6c],EAX
003009ba  7526                 JNZ 0x003009e2
003009bc  8a4e2c               MOV CL,byte ptr [ESI + 0x2c]
003009bf  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
003009c2  d3e2                 SHL EDX,CL
003009c4  50                   PUSH EAX
003009c5  8955f0               MOV dword ptr [EBP + -0x10],EDX
003009c8  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
003009cb  8d55f0               LEA EDX,[EBP + -0x10]
003009ce  d3e0                 SHL EAX,CL
003009d0  50                   PUSH EAX
003009d1  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
003009d4  52                   PUSH EDX
003009d5  56                   PUSH ESI
003009d6  e8e6490000           CALL 0x003053c1
003009db  8bf8                 MOV EDI,EAX
003009dd  e9a4000000           JMP 0x00300a86
003009e2  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
003009e5  8b4804               MOV ECX,dword ptr [EAX + 0x4]
003009e8  8b4630               MOV EAX,dword ptr [ESI + 0x30]
003009eb  99                   CDQ
003009ec  8b5914               MOV EBX,dword ptr [ECX + 0x14]
003009ef  8945e8               MOV dword ptr [EBP + -0x18],EAX
003009f2  8bc3                 MOV EAX,EBX
003009f4  8955ec               MOV dword ptr [EBP + -0x14],EDX
003009f7  99                   CDQ
003009f8  ff75ec               PUSH dword ptr [EBP + -0x14]
003009fb  ff75e8               PUSH dword ptr [EBP + -0x18]
003009fe  8945e0               MOV dword ptr [EBP + -0x20],EAX
00300a01  8b4518               MOV EAX,dword ptr [EBP + 0x18]
00300a04  8955e4               MOV dword ptr [EBP + -0x1c],EDX
00300a07  99                   CDQ
00300a08  52                   PUSH EDX
00300a09  50                   PUSH EAX
00300a0a  e85df7dfff           CALL 0x0010016c
00300a0f  8bf8                 MOV EDI,EAX
00300a11  8955dc               MOV dword ptr [EBP + -0x24],EDX
00300a14  8bc3                 MOV EAX,EBX
00300a16  99                   CDQ
00300a17  ff75e4               PUSH dword ptr [EBP + -0x1c]
00300a1a  ff75e0               PUSH dword ptr [EBP + -0x20]
00300a1d  2bc2                 SUB EAX,EDX
00300a1f  d1f8                 SAR EAX,0x1
00300a21  99                   CDQ
00300a22  03f8                 ADD EDI,EAX
00300a24  1155dc               ADC dword ptr [EBP + -0x24],EDX
00300a27  ff75dc               PUSH dword ptr [EBP + -0x24]
00300a2a  57                   PUSH EDI
00300a2b  e890f6dfff           CALL 0x001000c0
00300a30  3945f8               CMP dword ptr [EBP + -0x8],EAX
00300a33  8bd8                 MOV EBX,EAX
00300a35  8b7d18               MOV EDI,dword ptr [EBP + 0x18]
00300a38  7d37                 JGE 0x00300a71
00300a3a  ff75e4               PUSH dword ptr [EBP + -0x1c]
00300a3d  ff75e0               PUSH dword ptr [EBP + -0x20]
00300a40  8b5df8               MOV EBX,dword ptr [EBP + -0x8]
00300a43  8bc3                 MOV EAX,EBX
00300a45  99                   CDQ
00300a46  52                   PUSH EDX
00300a47  50                   PUSH EAX
00300a48  e81ff7dfff           CALL 0x0010016c
00300a4d  8bc8                 MOV ECX,EAX
00300a4f  8955f8               MOV dword ptr [EBP + -0x8],EDX
00300a52  8b4630               MOV EAX,dword ptr [ESI + 0x30]
00300a55  99                   CDQ
00300a56  ff75ec               PUSH dword ptr [EBP + -0x14]
00300a59  ff75e8               PUSH dword ptr [EBP + -0x18]
00300a5c  2bc2                 SUB EAX,EDX
00300a5e  d1f8                 SAR EAX,0x1
00300a60  99                   CDQ
00300a61  03c8                 ADD ECX,EAX
00300a63  1155f8               ADC dword ptr [EBP + -0x8],EDX
00300a66  ff75f8               PUSH dword ptr [EBP + -0x8]
00300a69  51                   PUSH ECX
00300a6a  e851f6dfff           CALL 0x001000c0
00300a6f  8bf8                 MOV EDI,EAX
00300a71  57                   PUSH EDI
00300a72  8bce                 MOV ECX,ESI
00300a74  e8670a0000           CALL 0x003014e0
00300a79  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00300a7c  8a4e2c               MOV CL,byte ptr [ESI + 0x2c]
00300a7f  03c3                 ADD EAX,EBX
00300a81  d3e0                 SHL EAX,CL
00300a83  8945f0               MOV dword ptr [EBP + -0x10],EAX
00300a86  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00300a89  394608               CMP dword ptr [ESI + 0x8],EAX
00300a8c  7741                 JA 0x00300acf
00300a8e  8d4e4c               LEA ECX,[ESI + 0x4c]
00300a91  037d10               ADD EDI,dword ptr [EBP + 0x10]
00300a94  8b55f4               MOV EDX,dword ptr [EBP + -0xc]
00300a97  8939                 MOV dword ptr [ECX],EDI
00300a99  83c204               ADD EDX,0x4
00300a9c  c745f000000000       MOV dword ptr [EBP + -0x10],0x0
00300aa3  8b1a                 MOV EBX,dword ptr [EDX]
00300aa5  397b04               CMP dword ptr [EBX + 0x4],EDI
00300aa8  7f10                 JG 0x00300aba
00300aaa  8b39                 MOV EDI,dword ptr [ECX]
00300aac  8b02                 MOV EAX,dword ptr [EDX]
00300aae  2b7804               SUB EDI,dword ptr [EAX + 0x4]
00300ab1  8939                 MOV dword ptr [ECX],EDI
00300ab3  8b02                 MOV EAX,dword ptr [EDX]
00300ab5  397804               CMP dword ptr [EAX + 0x4],EDI
00300ab8  7ef0                 JLE 0x00300aaa
00300aba  c7462004000000       MOV dword ptr [ESI + 0x20],0x4
00300ac1  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00300ac4  3901                 CMP dword ptr [ECX],EAX
00300ac6  7c07                 JL 0x00300acf
00300ac8  c7462005000000       MOV dword ptr [ESI + 0x20],0x5
00300acf  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00300ad2  8a4e2c               MOV CL,byte ptr [ESI + 0x2c]
00300ad5  894650               MOV dword ptr [ESI + 0x50],EAX
00300ad8  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00300adb  d3e8                 SHR EAX,CL
00300add  8b4e30               MOV ECX,dword ptr [ESI + 0x30]
00300ae0  894654               MOV dword ptr [ESI + 0x54],EAX
00300ae3  894e44               MOV dword ptr [ESI + 0x44],ECX
00300ae6  5f                   POP EDI
00300ae7  5e                   POP ESI
00300ae8  5b                   POP EBX
00300ae9  8be5                 MOV ESP,EBP
00300aeb  5d                   POP EBP
00300aec  c21400               RET 0x14

; ==== FUNCTION sub_00300aef entry=00300aef sig=undefined sub_00300aef(void)
00300aef  55                   PUSH EBP
00300af0  8bec                 MOV EBP,ESP
00300af2  83ec0c               SUB ESP,0xc
00300af5  53                   PUSH EBX
00300af6  56                   PUSH ESI
00300af7  57                   PUSH EDI
00300af8  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00300afb  8bf9                 MOV EDI,ECX
00300afd  f6462901             TEST byte ptr [ESI + 0x29],0x1
00300b01  751e                 JNZ 0x00300b21
00300b03  ff7518               PUSH dword ptr [EBP + 0x18]
00300b06  ff7514               PUSH dword ptr [EBP + 0x14]
00300b09  ff7510               PUSH dword ptr [EBP + 0x10]
00300b0c  ff750c               PUSH dword ptr [EBP + 0xc]
00300b0f  56                   PUSH ESI
00300b10  c7462003000000       MOV dword ptr [ESI + 0x20],0x3
00300b17  e89cfdffff           CALL 0x003008b8
00300b1c  e943010000           JMP 0x00300c64
00300b21  8b4658               MOV EAX,dword ptr [ESI + 0x58]
00300b24  a801                 TEST AL,0x1
00300b26  741d                 JZ 0x00300b45
00300b28  ff7518               PUSH dword ptr [EBP + 0x18]
00300b2b  6a00                 PUSH 0x0
00300b2d  24fe                 AND AL,0xfe
00300b2f  8bcf                 MOV ECX,EDI
00300b31  ff7510               PUSH dword ptr [EBP + 0x10]
00300b34  ff750c               PUSH dword ptr [EBP + 0xc]
00300b37  56                   PUSH ESI
00300b38  894658               MOV dword ptr [ESI + 0x58],EAX
00300b3b  e82d010000           CALL 0x00300c6d
00300b40  e91f010000           JMP 0x00300c64
00300b45  8d4e24               LEA ECX,[ESI + 0x24]
00300b48  8b01                 MOV EAX,dword ptr [ECX]
00300b4a  83f801               CMP EAX,0x1
00300b4d  7407                 JZ 0x00300b56
00300b4f  83f802               CMP EAX,0x2
00300b52  7417                 JZ 0x00300b6b
00300b54  eb28                 JMP 0x00300b7e
00300b56  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00300b59  394650               CMP dword ptr [ESI + 0x50],EAX
00300b5c  7e20                 JLE 0x00300b7e
00300b5e  394648               CMP dword ptr [ESI + 0x48],EAX
00300b61  7e15                 JLE 0x00300b78
00300b63  c70102000000         MOV dword ptr [ECX],0x2
00300b69  eb13                 JMP 0x00300b7e
00300b6b  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00300b6e  394648               CMP dword ptr [ESI + 0x48],EAX
00300b71  7e05                 JLE 0x00300b78
00300b73  394650               CMP dword ptr [ESI + 0x50],EAX
00300b76  7e06                 JLE 0x00300b7e
00300b78  c70103000000         MOV dword ptr [ECX],0x3
00300b7e  837d1400             CMP dword ptr [EBP + 0x14],0x0
00300b82  7505                 JNZ 0x00300b89
00300b84  8b5e54               MOV EBX,dword ptr [ESI + 0x54]
00300b87  eb48                 JMP 0x00300bd1
00300b89  8b5704               MOV EDX,dword ptr [EDI + 0x4]
00300b8c  8b5e54               MOV EBX,dword ptr [ESI + 0x54]
00300b8f  8b4644               MOV EAX,dword ptr [ESI + 0x44]
00300b92  8b4a14               MOV ECX,dword ptr [EDX + 0x14]
00300b95  f76d14               IMUL dword ptr [EBP + 0x14]
00300b98  8945f8               MOV dword ptr [EBP + -0x8],EAX
00300b9b  8955f4               MOV dword ptr [EBP + -0xc],EDX
00300b9e  8bc1                 MOV EAX,ECX
00300ba0  99                   CDQ
00300ba1  2bc2                 SUB EAX,EDX
00300ba3  d1f8                 SAR EAX,0x1
00300ba5  99                   CDQ
00300ba6  0145f8               ADD dword ptr [EBP + -0x8],EAX
00300ba9  8bc1                 MOV EAX,ECX
00300bab  1155f4               ADC dword ptr [EBP + -0xc],EDX
00300bae  99                   CDQ
00300baf  52                   PUSH EDX
00300bb0  50                   PUSH EAX
00300bb1  ff75f4               PUSH dword ptr [EBP + -0xc]
00300bb4  ff75f8               PUSH dword ptr [EBP + -0x8]
00300bb7  e804f5dfff           CALL 0x001000c0
00300bbc  2bd8                 SUB EBX,EAX
00300bbe  7907                 JNS 0x00300bc7
00300bc0  8b4604               MOV EAX,dword ptr [ESI + 0x4]
00300bc3  03d8                 ADD EBX,EAX
00300bc5  78fc                 JS 0x00300bc3
00300bc7  ff7514               PUSH dword ptr [EBP + 0x14]
00300bca  8bce                 MOV ECX,ESI
00300bcc  e8d6080000           CALL 0x003014a7
00300bd1  33c0                 XOR EAX,EAX
00300bd3  394634               CMP dword ptr [ESI + 0x34],EAX
00300bd6  7522                 JNZ 0x00300bfa
00300bd8  394670               CMP dword ptr [ESI + 0x70],EAX
00300bdb  751d                 JNZ 0x00300bfa
00300bdd  39466c               CMP dword ptr [ESI + 0x6c],EAX
00300be0  7518                 JNZ 0x00300bfa
00300be2  8a4e2c               MOV CL,byte ptr [ESI + 0x2c]
00300be5  50                   PUSH EAX
00300be6  d3e3                 SHL EBX,CL
00300be8  50                   PUSH EAX
00300be9  8bcf                 MOV ECX,EDI
00300beb  895dfc               MOV dword ptr [EBP + -0x4],EBX
00300bee  8d5dfc               LEA EBX,[EBP + -0x4]
00300bf1  53                   PUSH EBX
00300bf2  56                   PUSH ESI
00300bf3  e8c9470000           CALL 0x003053c1
00300bf8  eb53                 JMP 0x00300c4d
00300bfa  8b4704               MOV EAX,dword ptr [EDI + 0x4]
00300bfd  8b4814               MOV ECX,dword ptr [EAX + 0x14]
00300c00  8b4630               MOV EAX,dword ptr [ESI + 0x30]
00300c03  f76d18               IMUL dword ptr [EBP + 0x18]
00300c06  8bf8                 MOV EDI,EAX
00300c08  8955f8               MOV dword ptr [EBP + -0x8],EDX
00300c0b  8bc1                 MOV EAX,ECX
00300c0d  99                   CDQ
00300c0e  2bc2                 SUB EAX,EDX
00300c10  d1f8                 SAR EAX,0x1
00300c12  99                   CDQ
00300c13  03f8                 ADD EDI,EAX
00300c15  8bc1                 MOV EAX,ECX
00300c17  1155f8               ADC dword ptr [EBP + -0x8],EDX
00300c1a  99                   CDQ
00300c1b  52                   PUSH EDX
00300c1c  50                   PUSH EAX
00300c1d  ff75f8               PUSH dword ptr [EBP + -0x8]
00300c20  57                   PUSH EDI
00300c21  e89af4dfff           CALL 0x001000c0
00300c26  8bf8                 MOV EDI,EAX
00300c28  8bce                 MOV ECX,ESI
00300c2a  ff7518               PUSH dword ptr [EBP + 0x18]
00300c2d  e8ae080000           CALL 0x003014e0
00300c32  8d043b               LEA EAX,[EBX + EDI*0x1]
00300c35  8a4e2c               MOV CL,byte ptr [ESI + 0x2c]
00300c38  d3e0                 SHL EAX,CL
00300c3a  8945fc               MOV dword ptr [EBP + -0x4],EAX
00300c3d  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00300c40  3b45fc               CMP EAX,dword ptr [EBP + -0x4]
00300c43  7708                 JA 0x00300c4d
00300c45  2945fc               SUB dword ptr [EBP + -0x4],EAX
00300c48  3b45fc               CMP EAX,dword ptr [EBP + -0x4]
00300c4b  76f8                 JBE 0x00300c45
00300c4d  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00300c50  8a4e2c               MOV CL,byte ptr [ESI + 0x2c]
00300c53  894650               MOV dword ptr [ESI + 0x50],EAX
00300c56  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00300c59  d3e8                 SHR EAX,CL
00300c5b  8b4e30               MOV ECX,dword ptr [ESI + 0x30]
00300c5e  894654               MOV dword ptr [ESI + 0x54],EAX
00300c61  894e44               MOV dword ptr [ESI + 0x44],ECX
00300c64  5f                   POP EDI
00300c65  5e                   POP ESI
00300c66  5b                   POP EBX
00300c67  8be5                 MOV ESP,EBP
00300c69  5d                   POP EBP
00300c6a  c21400               RET 0x14

; ==== FUNCTION sub_00300c6d entry=00300c6d sig=undefined sub_00300c6d(void)
00300c6d  55                   PUSH EBP
00300c6e  8bec                 MOV EBP,ESP
00300c70  83ec04               SUB ESP,0x4
00300c73  53                   PUSH EBX
00300c74  894dfc               MOV dword ptr [EBP + -0x4],ECX
00300c77  56                   PUSH ESI
00300c78  8b5d10               MOV EBX,dword ptr [EBP + 0x10]
00300c7b  57                   PUSH EDI
00300c7c  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00300c7f  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00300c82  895e48               MOV dword ptr [ESI + 0x48],EBX
00300c85  c7462402000000       MOV dword ptr [ESI + 0x24],0x2
00300c8c  3bdf                 CMP EBX,EDI
00300c8e  7f07                 JG 0x00300c97
00300c90  c7462401000000       MOV dword ptr [ESI + 0x24],0x1
00300c97  8bce                 MOV ECX,ESI
00300c99  897e50               MOV dword ptr [ESI + 0x50],EDI
00300c9c  e89f070000           CALL 0x00301440
00300ca1  f6462901             TEST byte ptr [ESI + 0x29],0x1
00300ca5  7419                 JZ 0x00300cc0
00300ca7  ff7518               PUSH dword ptr [EBP + 0x18]
00300caa  6a00                 PUSH 0x0
00300cac  53                   PUSH EBX
00300cad  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00300cb0  c7462002000000       MOV dword ptr [ESI + 0x20],0x2
00300cb7  57                   PUSH EDI
00300cb8  56                   PUSH ESI
00300cb9  e831feffff           CALL 0x00300aef
00300cbe  eb17                 JMP 0x00300cd7
00300cc0  ff7518               PUSH dword ptr [EBP + 0x18]
00300cc3  6a00                 PUSH 0x0
00300cc5  53                   PUSH EBX
00300cc6  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00300cc9  c7462003000000       MOV dword ptr [ESI + 0x20],0x3
00300cd0  57                   PUSH EDI
00300cd1  56                   PUSH ESI
00300cd2  e8e1fbffff           CALL 0x003008b8
00300cd7  5f                   POP EDI
00300cd8  5e                   POP ESI
00300cd9  5b                   POP EBX
00300cda  8be5                 MOV ESP,EBP
00300cdc  5d                   POP EBP
00300cdd  c21400               RET 0x14

; ==== FUNCTION relocation_candidate_00300ce0 entry=00300ce0 sig=undefined relocation_candidate_00300ce0(void)
00300ce0  55                   PUSH EBP
00300ce1  8bec                 MOV EBP,ESP
00300ce3  83ec30               SUB ESP,0x30
00300ce6  53                   PUSH EBX
00300ce7  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00300cea  56                   PUSH ESI
00300ceb  8b5514               MOV EDX,dword ptr [EBP + 0x14]
00300cee  57                   PUSH EDI
00300cef  8bf1                 MOV ESI,ECX
00300cf1  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00300cf4  8901                 MOV dword ptr [ECX],EAX
00300cf6  c702ffffff7f         MOV dword ptr [EDX],0x7fffffff
00300cfc  837e0c01             CMP dword ptr [ESI + 0xc],0x1
00300d00  0f84dc020000         JZ 0x00300fe2
00300d06  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
00300d09  8d45fc               LEA EAX,[EBP + -0x4]
00300d0c  50                   PUSH EAX
00300d0d  8d55f4               LEA EDX,[EBP + -0xc]
00300d10  52                   PUSH EDX
00300d11  8b19                 MOV EBX,dword ptr [ECX]
00300d13  ff5324               CALL dword ptr [EBX + 0x24]
00300d16  85c0                 TEST EAX,EAX
00300d18  0f85c4020000         JNZ 0x00300fe2
00300d1e  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00300d21  83f802               CMP EAX,0x2
00300d24  7415                 JZ 0x00300d3b
00300d26  83f803               CMP EAX,0x3
00300d29  7429                 JZ 0x00300d54
00300d2b  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
00300d2e  8b5dfc               MOV EBX,dword ptr [EBP + -0x4]
00300d31  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00300d34  3b7dfc               CMP EDI,dword ptr [EBP + -0x4]
00300d37  7c77                 JL 0x00300db0
00300d39  eb7b                 JMP 0x00300db6
00300d3b  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00300d3e  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00300d41  8bf9                 MOV EDI,ECX
00300d43  33db                 XOR EBX,EBX
00300d45  89462c               MOV dword ptr [ESI + 0x2c],EAX
00300d48  894e24               MOV dword ptr [ESI + 0x24],ECX
00300d4b  c7460c03000000       MOV dword ptr [ESI + 0xc],0x3
00300d52  ebdd                 JMP 0x00300d31
00300d54  8b7e28               MOV EDI,dword ptr [ESI + 0x28]
00300d57  8b4624               MOV EAX,dword ptr [ESI + 0x24]
00300d5a  3bf8                 CMP EDI,EAX
00300d5c  7e0c                 JLE 0x00300d6a
00300d5e  3b7dfc               CMP EDI,dword ptr [EBP + -0x4]
00300d61  7c13                 JL 0x00300d76
00300d63  3b45fc               CMP EAX,dword ptr [EBP + -0x4]
00300d66  7f0e                 JG 0x00300d76
00300d68  3bf8                 CMP EDI,EAX
00300d6a  7d11                 JGE 0x00300d7d
00300d6c  3b7dfc               CMP EDI,dword ptr [EBP + -0x4]
00300d6f  7d0c                 JGE 0x00300d7d
00300d71  3b45fc               CMP EAX,dword ptr [EBP + -0x4]
00300d74  7e07                 JLE 0x00300d7d
00300d76  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
00300d79  33db                 XOR EBX,EBX
00300d7b  ebb4                 JMP 0x00300d31
00300d7d  837d0800             CMP dword ptr [EBP + 0x8],0x0
00300d81  7429                 JZ 0x00300dac
00300d83  8bdf                 MOV EBX,EDI
00300d85  2b5dfc               SUB EBX,dword ptr [EBP + -0x4]
00300d88  7906                 JNS 0x00300d90
00300d8a  8b4604               MOV EAX,dword ptr [ESI + 0x4]
00300d8d  035804               ADD EBX,dword ptr [EAX + 0x4]
00300d90  8bc3                 MOV EAX,EBX
00300d92  99                   CDQ
00300d93  33c2                 XOR EAX,EDX
00300d95  2bc2                 SUB EAX,EDX
00300d97  83e07f               AND EAX,0x7f
00300d9a  33c2                 XOR EAX,EDX
00300d9c  2bc2                 SUB EAX,EDX
00300d9e  2bd8                 SUB EBX,EAX
00300da0  2bfb                 SUB EDI,EBX
00300da2  798d                 JNS 0x00300d31
00300da4  8b4604               MOV EAX,dword ptr [ESI + 0x4]
00300da7  037804               ADD EDI,dword ptr [EAX + 0x4]
00300daa  eb85                 JMP 0x00300d31
00300dac  33db                 XOR EBX,EBX
00300dae  eb81                 JMP 0x00300d31
00300db0  8b4604               MOV EAX,dword ptr [ESI + 0x4]
00300db3  2b4804               SUB ECX,dword ptr [EAX + 0x4]
00300db6  2bcf                 SUB ECX,EDI
00300db8  034dfc               ADD ECX,dword ptr [EBP + -0x4]
00300dbb  3b7df4               CMP EDI,dword ptr [EBP + -0xc]
00300dbe  7f0b                 JG 0x00300dcb
00300dc0  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00300dc3  2bc7                 SUB EAX,EDI
00300dc5  3bc1                 CMP EAX,ECX
00300dc7  7c13                 JL 0x00300ddc
00300dc9  eb0f                 JMP 0x00300dda
00300dcb  8b4604               MOV EAX,dword ptr [ESI + 0x4]
00300dce  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00300dd1  2bc7                 SUB EAX,EDI
00300dd3  0345f4               ADD EAX,dword ptr [EBP + -0xc]
00300dd6  3bc1                 CMP EAX,ECX
00300dd8  7c02                 JL 0x00300ddc
00300dda  8bc1                 MOV EAX,ECX
00300ddc  8945f0               MOV dword ptr [EBP + -0x10],EAX
00300ddf  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00300de2  99                   CDQ
00300de3  33c2                 XOR EAX,EDX
00300de5  2bc2                 SUB EAX,EDX
00300de7  83e07f               AND EAX,0x7f
00300dea  33c2                 XOR EAX,EDX
00300dec  2bc2                 SUB EAX,EDX
00300dee  2945f0               SUB dword ptr [EBP + -0x10],EAX
00300df1  8b4604               MOV EAX,dword ptr [ESI + 0x4]
00300df4  8b4014               MOV EAX,dword ptr [EAX + 0x14]
00300df7  c1e807               SHR EAX,0x7
00300dfa  8945e4               MOV dword ptr [EBP + -0x1c],EAX
00300dfd  8945d0               MOV dword ptr [EBP + -0x30],EAX
00300e00  837df000             CMP dword ptr [EBP + -0x10],0x0
00300e04  0f8e4e010000         JLE 0x00300f58
00300e0a  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
00300e0d  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00300e10  3bc1                 CMP EAX,ECX
00300e12  7c02                 JL 0x00300e16
00300e14  8bc1                 MOV EAX,ECX
00300e16  8945f8               MOV dword ptr [EBP + -0x8],EAX
00300e19  8b45d0               MOV EAX,dword ptr [EBP + -0x30]
00300e1c  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
00300e1f  0145e4               ADD dword ptr [EBP + -0x1c],EAX
00300e22  8b4604               MOV EAX,dword ptr [ESI + 0x4]
00300e25  8a4818               MOV CL,byte ptr [EAX + 0x18]
00300e28  d3e2                 SHL EDX,CL
00300e2a  52                   PUSH EDX
00300e2b  8bce                 MOV ECX,ESI
00300e2d  e807450000           CALL 0x00305339
00300e32  ff7634               PUSH dword ptr [ESI + 0x34]
00300e35  8bce                 MOV ECX,ESI
00300e37  e8ce030000           CALL 0x0030120a
00300e3c  8945e8               MOV dword ptr [EBP + -0x18],EAX
00300e3f  85c0                 TEST EAX,EAX
00300e41  0f84a9000000         JZ 0x00300ef0
00300e47  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
00300e4a  8bce                 MOV ECX,ESI
00300e4c  50                   PUSH EAX
00300e4d  8945ec               MOV dword ptr [EBP + -0x14],EAX
00300e50  e8b5030000           CALL 0x0030120a
00300e55  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
00300e58  8945e8               MOV dword ptr [EBP + -0x18],EAX
00300e5b  ff75f8               PUSH dword ptr [EBP + -0x8]
00300e5e  e80d060000           CALL 0x00301470
00300e63  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
00300e66  8b4120               MOV EAX,dword ptr [ECX + 0x20]
00300e69  83f801               CMP EAX,0x1
00300e6c  7416                 JZ 0x00300e84
00300e6e  83f802               CMP EAX,0x2
00300e71  7425                 JZ 0x00300e98
00300e73  83f803               CMP EAX,0x3
00300e76  7434                 JZ 0x00300eac
00300e78  83f804               CMP EAX,0x4
00300e7b  7443                 JZ 0x00300ec0
00300e7d  83f805               CMP EAX,0x5
00300e80  7452                 JZ 0x00300ed4
00300e82  eb62                 JMP 0x00300ee6
00300e84  ff75f8               PUSH dword ptr [EBP + -0x8]
00300e87  53                   PUSH EBX
00300e88  57                   PUSH EDI
00300e89  8bce                 MOV ECX,ESI
00300e8b  ff75f4               PUSH dword ptr [EBP + -0xc]
00300e8e  ff75ec               PUSH dword ptr [EBP + -0x14]
00300e91  e8d7fdffff           CALL 0x00300c6d
00300e96  eb4e                 JMP 0x00300ee6
00300e98  ff75f8               PUSH dword ptr [EBP + -0x8]
00300e9b  53                   PUSH EBX
00300e9c  57                   PUSH EDI
00300e9d  8bce                 MOV ECX,ESI
00300e9f  ff75f4               PUSH dword ptr [EBP + -0xc]
00300ea2  ff75ec               PUSH dword ptr [EBP + -0x14]
00300ea5  e845fcffff           CALL 0x00300aef
00300eaa  eb3a                 JMP 0x00300ee6
00300eac  ff75f8               PUSH dword ptr [EBP + -0x8]
00300eaf  53                   PUSH EBX
00300eb0  57                   PUSH EDI
00300eb1  8bce                 MOV ECX,ESI
00300eb3  ff75f4               PUSH dword ptr [EBP + -0xc]
00300eb6  ff75ec               PUSH dword ptr [EBP + -0x14]
00300eb9  e8faf9ffff           CALL 0x003008b8
00300ebe  eb26                 JMP 0x00300ee6
00300ec0  ff75f8               PUSH dword ptr [EBP + -0x8]
00300ec3  53                   PUSH EBX
00300ec4  57                   PUSH EDI
00300ec5  8bce                 MOV ECX,ESI
00300ec7  ff75f4               PUSH dword ptr [EBP + -0xc]
00300eca  ff75ec               PUSH dword ptr [EBP + -0x14]
00300ecd  e827f9ffff           CALL 0x003007f9
00300ed2  eb12                 JMP 0x00300ee6
00300ed4  ff75f8               PUSH dword ptr [EBP + -0x8]
00300ed7  53                   PUSH EBX
00300ed8  57                   PUSH EDI
00300ed9  8bce                 MOV ECX,ESI
00300edb  ff75f4               PUSH dword ptr [EBP + -0xc]
00300ede  ff75ec               PUSH dword ptr [EBP + -0x14]
00300ee1  e833f8ffff           CALL 0x00300719
00300ee6  837de800             CMP dword ptr [EBP + -0x18],0x0
00300eea  0f8557ffffff         JNZ 0x00300e47
00300ef0  8b5604               MOV EDX,dword ptr [ESI + 0x4]
00300ef3  8bdf                 MOV EBX,EDI
00300ef5  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00300ef8  8a4a18               MOV CL,byte ptr [EDX + 0x18]
00300efb  d3e3                 SHL EBX,CL
00300efd  d3e0                 SHL EAX,CL
00300eff  50                   PUSH EAX
00300f00  8d4dd4               LEA ECX,[EBP + -0x2c]
00300f03  53                   PUSH EBX
00300f04  8d45d8               LEA EAX,[EBP + -0x28]
00300f07  51                   PUSH ECX
00300f08  50                   PUSH EAX
00300f09  8d4ddc               LEA ECX,[EBP + -0x24]
00300f0c  8d45e0               LEA EAX,[EBP + -0x20]
00300f0f  51                   PUSH ECX
00300f10  50                   PUSH EAX
00300f11  8b02                 MOV EAX,dword ptr [EDX]
00300f13  8bca                 MOV ECX,EDX
00300f15  ff502c               CALL dword ptr [EAX + 0x2c]
00300f18  85c0                 TEST EAX,EAX
00300f1a  751c                 JNZ 0x00300f38
00300f1c  53                   PUSH EBX
00300f1d  8bce                 MOV ECX,ESI
00300f1f  e865440000           CALL 0x00305389
00300f24  ff75d4               PUSH dword ptr [EBP + -0x2c]
00300f27  ff75d8               PUSH dword ptr [EBP + -0x28]
00300f2a  ff75dc               PUSH dword ptr [EBP + -0x24]
00300f2d  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
00300f30  ff75e0               PUSH dword ptr [EBP + -0x20]
00300f33  8b19                 MOV EBX,dword ptr [ECX]
00300f35  ff5330               CALL dword ptr [EBX + 0x30]
00300f38  037df8               ADD EDI,dword ptr [EBP + -0x8]
00300f3b  8b4604               MOV EAX,dword ptr [ESI + 0x4]
00300f3e  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00300f41  3bf8                 CMP EDI,EAX
00300f43  7c02                 JL 0x00300f47
00300f45  2bf8                 SUB EDI,EAX
00300f47  33db                 XOR EBX,EBX
00300f49  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00300f4c  2945f0               SUB dword ptr [EBP + -0x10],EAX
00300f4f  395df0               CMP dword ptr [EBP + -0x10],EBX
00300f52  0f8fb2feffff         JG 0x00300e0a
00300f58  897e28               MOV dword ptr [ESI + 0x28],EDI
00300f5b  3b7dfc               CMP EDI,dword ptr [EBP + -0x4]
00300f5e  7e0a                 JLE 0x00300f6a
00300f60  2b7dfc               SUB EDI,dword ptr [EBP + -0x4]
00300f63  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00300f66  8939                 MOV dword ptr [ECX],EDI
00300f68  eb10                 JMP 0x00300f7a
00300f6a  8b4604               MOV EAX,dword ptr [ESI + 0x4]
00300f6d  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00300f70  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00300f73  2b45fc               SUB EAX,dword ptr [EBP + -0x4]
00300f76  03c7                 ADD EAX,EDI
00300f78  8901                 MOV dword ptr [ECX],EAX
00300f7a  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00300f7d  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00300f80  89462c               MOV dword ptr [ESI + 0x2c],EAX
00300f83  894e24               MOV dword ptr [ESI + 0x24],ECX
00300f86  ff7634               PUSH dword ptr [ESI + 0x34]
00300f89  8bce                 MOV ECX,ESI
00300f8b  e87a020000           CALL 0x0030120a
00300f90  8bf8                 MOV EDI,EAX
00300f92  85ff                 TEST EDI,EDI
00300f94  7448                 JZ 0x00300fde
00300f96  8bcf                 MOV ECX,EDI
00300f98  e814060000           CALL 0x003015b1
00300f9d  85c0                 TEST EAX,EAX
00300f9f  742f                 JZ 0x00300fd0
00300fa1  6a00                 PUSH 0x0
00300fa3  8d45f0               LEA EAX,[EBP + -0x10]
00300fa6  50                   PUSH EAX
00300fa7  8b1e                 MOV EBX,dword ptr [ESI]
00300fa9  57                   PUSH EDI
00300faa  8bce                 MOV ECX,ESI
00300fac  ff5324               CALL dword ptr [EBX + 0x24]
00300faf  8d45f8               LEA EAX,[EBP + -0x8]
00300fb2  8bcf                 MOV ECX,EDI
00300fb4  50                   PUSH EAX
00300fb5  ff75f0               PUSH dword ptr [EBP + -0x10]
00300fb8  e8fe050000           CALL 0x003015bb
00300fbd  8b5514               MOV EDX,dword ptr [EBP + 0x14]
00300fc0  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00300fc3  8b0a                 MOV ECX,dword ptr [EDX]
00300fc5  3bc8                 CMP ECX,EAX
00300fc7  7c02                 JL 0x00300fcb
00300fc9  8bc8                 MOV ECX,EAX
00300fcb  8b5514               MOV EDX,dword ptr [EBP + 0x14]
00300fce  890a                 MOV dword ptr [EDX],ECX
00300fd0  57                   PUSH EDI
00300fd1  8bce                 MOV ECX,ESI
00300fd3  e832020000           CALL 0x0030120a
00300fd8  8bf8                 MOV EDI,EAX
00300fda  85ff                 TEST EDI,EDI
00300fdc  75b8                 JNZ 0x00300f96
00300fde  806608fe             AND byte ptr [ESI + 0x8],0xfe
00300fe2  5f                   POP EDI
00300fe3  5e                   POP ESI
00300fe4  5b                   POP EBX
00300fe5  8be5                 MOV ESP,EBP
00300fe7  5d                   POP EBP
00300fe8  c21000               RET 0x10

; ==== FUNCTION relocation_candidate_00300feb entry=00300feb sig=undefined relocation_candidate_00300feb(void)
00300feb  56                   PUSH ESI
00300fec  8bf1                 MOV ESI,ECX
00300fee  83790c00             CMP dword ptr [ECX + 0xc],0x0
00300ff2  7514                 JNZ 0x00301008
00300ff4  837e2000             CMP dword ptr [ESI + 0x20],0x0
00300ff8  7407                 JZ 0x00301001
00300ffa  8bce                 MOV ECX,ESI
00300ffc  e866000000           CALL 0x00301067
00301001  c7460c01000000       MOV dword ptr [ESI + 0xc],0x1
00301008  33c0                 XOR EAX,EAX
0030100a  5e                   POP ESI
0030100b  c3                   RET

; ==== FUNCTION relocation_candidate_0030100c entry=0030100c sig=undefined relocation_candidate_0030100c(void)
0030100c  83790c00             CMP dword ptr [ECX + 0xc],0x0
00301010  7504                 JNZ 0x00301016
00301012  33c0                 XOR EAX,EAX
00301014  eb17                 JMP 0x0030102d
00301016  33c0                 XOR EAX,EAX
00301018  89410c               MOV dword ptr [ECX + 0xc],EAX
0030101b  394120               CMP dword ptr [ECX + 0x20],EAX
0030101e  7408                 JZ 0x00301028
00301020  8b4904               MOV ECX,dword ptr [ECX + 0x4]
00301023  8b01                 MOV EAX,dword ptr [ECX]
00301025  ff501c               CALL dword ptr [EAX + 0x1c]
00301028  b801000000           MOV EAX,0x1
0030102d  c3                   RET

; ==== FUNCTION relocation_candidate_0030102e entry=0030102e sig=undefined relocation_candidate_0030102e(void)
0030102e  56                   PUSH ESI
0030102f  8bf1                 MOV ESI,ECX
00301031  c7412001000000       MOV dword ptr [ECX + 0x20],0x1
00301038  e8e9010000           CALL 0x00301226
0030103d  85c0                 TEST EAX,EAX
0030103f  7407                 JZ 0x00301048
00301041  8bce                 MOV ECX,ESI
00301043  e81f000000           CALL 0x00301067
00301048  5e                   POP ESI
00301049  c3                   RET

; ==== FUNCTION relocation_candidate_0030104a entry=0030104a sig=undefined relocation_candidate_0030104a(void)
0030104a  56                   PUSH ESI
0030104b  8bf1                 MOV ESI,ECX
0030104d  c7412000000000       MOV dword ptr [ECX + 0x20],0x0
00301054  e8cd010000           CALL 0x00301226
00301059  85c0                 TEST EAX,EAX
0030105b  7408                 JZ 0x00301065
0030105d  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
00301060  8b01                 MOV EAX,dword ptr [ECX]
00301062  ff501c               CALL dword ptr [EAX + 0x1c]
00301065  5e                   POP ESI
00301066  c3                   RET

; ==== FUNCTION sub_00301067 entry=00301067 sig=undefined sub_00301067(void)
00301067  55                   PUSH EBP
00301068  8bec                 MOV EBP,ESP
0030106a  83ec08               SUB ESP,0x8
0030106d  53                   PUSH EBX
0030106e  56                   PUSH ESI
0030106f  57                   PUSH EDI
00301070  8d7904               LEA EDI,[ECX + 0x4]
00301073  33db                 XOR EBX,EBX
00301075  8b17                 MOV EDX,dword ptr [EDI]
00301077  8b4204               MOV EAX,dword ptr [EDX + 0x4]
0030107a  8a4a18               MOV CL,byte ptr [EDX + 0x18]
0030107d  d3e0                 SHL EAX,CL
0030107f  50                   PUSH EAX
00301080  8d4dfc               LEA ECX,[EBP + -0x4]
00301083  53                   PUSH EBX
00301084  8d45f8               LEA EAX,[EBP + -0x8]
00301087  53                   PUSH EBX
00301088  8b32                 MOV ESI,dword ptr [EDX]
0030108a  53                   PUSH EBX
0030108b  51                   PUSH ECX
0030108c  50                   PUSH EAX
0030108d  8bca                 MOV ECX,EDX
0030108f  ff562c               CALL dword ptr [ESI + 0x2c]
00301092  8bf0                 MOV ESI,EAX
00301094  85f6                 TEST ESI,ESI
00301096  7548                 JNZ 0x003010e0
00301098  8b07                 MOV EAX,dword ptr [EDI]
0030109a  f6401001             TEST byte ptr [EAX + 0x10],0x1
0030109e  7414                 JZ 0x003010b4
003010a0  395dfc               CMP dword ptr [EBP + -0x4],EBX
003010a3  7e23                 JLE 0x003010c8
003010a5  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
003010a8  c6041800             MOV byte ptr [EAX + EBX*0x1],0x0
003010ac  43                   INC EBX
003010ad  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
003010b0  7cf3                 JL 0x003010a5
003010b2  eb14                 JMP 0x003010c8
003010b4  33c0                 XOR EAX,EAX
003010b6  3945fc               CMP dword ptr [EBP + -0x4],EAX
003010b9  7e0d                 JLE 0x003010c8
003010bb  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
003010be  c6040180             MOV byte ptr [ECX + EAX*0x1],0x80
003010c2  40                   INC EAX
003010c3  3945fc               CMP dword ptr [EBP + -0x4],EAX
003010c6  7ff3                 JG 0x003010bb
003010c8  8b0f                 MOV ECX,dword ptr [EDI]
003010ca  6a00                 PUSH 0x0
003010cc  6a00                 PUSH 0x0
003010ce  8b19                 MOV EBX,dword ptr [ECX]
003010d0  ff75fc               PUSH dword ptr [EBP + -0x4]
003010d3  ff75f8               PUSH dword ptr [EBP + -0x8]
003010d6  ff5330               CALL dword ptr [EBX + 0x30]
003010d9  8b0f                 MOV ECX,dword ptr [EDI]
003010db  8b19                 MOV EBX,dword ptr [ECX]
003010dd  ff5318               CALL dword ptr [EBX + 0x18]
003010e0  8bc6                 MOV EAX,ESI
003010e2  5f                   POP EDI
003010e3  5e                   POP ESI
003010e4  5b                   POP EBX
003010e5  8be5                 MOV ESP,EBP
003010e7  5d                   POP EBP
003010e8  c3                   RET

; ==== FUNCTION relocation_candidate_003010e9 entry=003010e9 sig=undefined relocation_candidate_003010e9(void)
003010e9  56                   PUSH ESI
003010ea  57                   PUSH EDI
003010eb  8bf9                 MOV EDI,ECX
003010ed  e834010000           CALL 0x00301226
003010f2  85c0                 TEST EAX,EAX
003010f4  741a                 JZ 0x00301110
003010f6  837f2000             CMP dword ptr [EDI + 0x20],0x0
003010fa  7507                 JNZ 0x00301103
003010fc  8bcf                 MOV ECX,EDI
003010fe  e864ffffff           CALL 0x00301067
00301103  837f0c01             CMP dword ptr [EDI + 0xc],0x1
00301107  7507                 JNZ 0x00301110
00301109  c7470c02000000       MOV dword ptr [EDI + 0xc],0x2
00301110  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00301114  8b07                 MOV EAX,dword ptr [EDI]
00301116  c7462001000000       MOV dword ptr [ESI + 0x20],0x1
0030111d  c7462400000000       MOV dword ptr [ESI + 0x24],0x0
00301124  8b4e30               MOV ECX,dword ptr [ESI + 0x30]
00301127  894e44               MOV dword ptr [ESI + 0x44],ECX
0030112a  8bcf                 MOV ECX,EDI
0030112c  83c734               ADD EDI,0x34
0030112f  ff5030               CALL dword ptr [EAX + 0x30]
00301132  50                   PUSH EAX
00301133  8bce                 MOV ECX,ESI
00301135  e8df030000           CALL 0x00301519
0030113a  8b0f                 MOV ECX,dword ptr [EDI]
0030113c  8b4118               MOV EAX,dword ptr [ECX + 0x18]
0030113f  894618               MOV dword ptr [ESI + 0x18],EAX
00301142  8b0f                 MOV ECX,dword ptr [EDI]
00301144  8b4118               MOV EAX,dword ptr [ECX + 0x18]
00301147  89701c               MOV dword ptr [EAX + 0x1c],ESI
0030114a  8b0f                 MOV ECX,dword ptr [EDI]
0030114c  897118               MOV dword ptr [ECX + 0x18],ESI
0030114f  8b0f                 MOV ECX,dword ptr [EDI]
00301151  5f                   POP EDI
00301152  894e1c               MOV dword ptr [ESI + 0x1c],ECX
00301155  5e                   POP ESI
00301156  c20400               RET 0x4

; ==== FUNCTION relocation_candidate_00301159 entry=00301159 sig=undefined relocation_candidate_00301159(void)
00301159  53                   PUSH EBX
0030115a  56                   PUSH ESI
0030115b  57                   PUSH EDI
0030115c  8bf1                 MOV ESI,ECX
0030115e  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00301162  8d571c               LEA EDX,[EDI + 0x1c]
00301165  8d4f18               LEA ECX,[EDI + 0x18]
00301168  8b01                 MOV EAX,dword ptr [ECX]
0030116a  8b1a                 MOV EBX,dword ptr [EDX]
0030116c  894318               MOV dword ptr [EBX + 0x18],EAX
0030116f  8b02                 MOV EAX,dword ptr [EDX]
00301171  8b19                 MOV EBX,dword ptr [ECX]
00301173  89431c               MOV dword ptr [EBX + 0x1c],EAX
00301176  33db                 XOR EBX,EBX
00301178  8919                 MOV dword ptr [ECX],EBX
0030117a  891a                 MOV dword ptr [EDX],EBX
0030117c  8bcf                 MOV ECX,EDI
0030117e  e8fa030000           CALL 0x0030157d
00301183  895f20               MOV dword ptr [EDI + 0x20],EBX
00301186  395e20               CMP dword ptr [ESI + 0x20],EBX
00301189  751a                 JNZ 0x003011a5
0030118b  8bce                 MOV ECX,ESI
0030118d  e894000000           CALL 0x00301226
00301192  85c0                 TEST EAX,EAX
00301194  740f                 JZ 0x003011a5
00301196  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
00301199  8b01                 MOV EAX,dword ptr [ECX]
0030119b  ff501c               CALL dword ptr [EAX + 0x1c]
0030119e  c7460c01000000       MOV dword ptr [ESI + 0xc],0x1
003011a5  5f                   POP EDI
003011a6  5e                   POP ESI
003011a7  5b                   POP EBX
003011a8  c20400               RET 0x4

; ==== FUNCTION relocation_candidate_003011ab entry=003011ab sig=undefined relocation_candidate_003011ab(void)
003011ab  56                   PUSH ESI
003011ac  57                   PUSH EDI
003011ad  8bf9                 MOV EDI,ECX
003011af  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
003011b3  8b4628               MOV EAX,dword ptr [ESI + 0x28]
003011b6  a810                 TEST AL,0x10
003011b8  7526                 JNZ 0x003011e0
003011ba  0c10                 OR AL,0x10
003011bc  8bce                 MOV ECX,ESI
003011be  894628               MOV dword ptr [ESI + 0x28],EAX
003011c1  e872020000           CALL 0x00301438
003011c6  85c0                 TEST EAX,EAX
003011c8  7416                 JZ 0x003011e0
003011ca  8b07                 MOV EAX,dword ptr [EDI]
003011cc  8bcf                 MOV ECX,EDI
003011ce  ff5030               CALL dword ptr [EAX + 0x30]
003011d1  50                   PUSH EAX
003011d2  8bce                 MOV ECX,ESI
003011d4  e840030000           CALL 0x00301519
003011d9  8bce                 MOV ECX,ESI
003011db  e860020000           CALL 0x00301440
003011e0  5f                   POP EDI
003011e1  5e                   POP ESI
003011e2  c20400               RET 0x4

; ==== FUNCTION relocation_candidate_003011e5 entry=003011e5 sig=undefined relocation_candidate_003011e5(void)
003011e5  56                   PUSH ESI
003011e6  8b742408             MOV ESI,dword ptr [ESP + 0x8]
003011ea  f6462810             TEST byte ptr [ESI + 0x28],0x10
003011ee  7416                 JZ 0x00301206
003011f0  8bce                 MOV ECX,ESI
003011f2  e841020000           CALL 0x00301438
003011f7  85c0                 TEST EAX,EAX
003011f9  7407                 JZ 0x00301202
003011fb  8bce                 MOV ECX,ESI
003011fd  e87b030000           CALL 0x0030157d
00301202  806628ef             AND byte ptr [ESI + 0x28],0xef
00301206  5e                   POP ESI
00301207  c20400               RET 0x4

; ==== FUNCTION sub_0030120a entry=0030120a sig=undefined sub_0030120a(void)
0030120a  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0030120e  8b5018               MOV EDX,dword ptr [EAX + 0x18]
00301211  8b4134               MOV EAX,dword ptr [ECX + 0x34]
00301214  2bc2                 SUB EAX,EDX
00301216  83f801               CMP EAX,0x1
00301219  b800000000           MOV EAX,0x0
0030121e  83d0ff               ADC EAX,-0x1
00301221  23c2                 AND EAX,EDX
00301223  c20400               RET 0x4

; ==== FUNCTION sub_00301226 entry=00301226 sig=undefined sub_00301226(void)
00301226  8b4934               MOV ECX,dword ptr [ECX + 0x34]
00301229  33c0                 XOR EAX,EAX
0030122b  394918               CMP dword ptr [ECX + 0x18],ECX
0030122e  0f94c0               SETZ AL
00301231  c3                   RET

; ==== FUNCTION FUN_00301232 entry=00301232 sig=undefined FUN_00301232(void)
00301232  55                   PUSH EBP
00301233  33c0                 XOR EAX,EAX
00301235  8bec                 MOV EBP,ESP
00301237  83ec0c               SUB ESP,0xc
0030123a  53                   PUSH EBX
0030123b  39450c               CMP dword ptr [EBP + 0xc],EAX
0030123e  56                   PUSH ESI
0030123f  57                   PUSH EDI
00301240  8bf9                 MOV EDI,ECX
00301242  7405                 JZ 0x00301249
00301244  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00301247  8901                 MOV dword ptr [ECX],EAX
00301249  33c9                 XOR ECX,ECX
0030124b  394d10               CMP dword ptr [EBP + 0x10],ECX
0030124e  7405                 JZ 0x00301255
00301250  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00301253  8908                 MOV dword ptr [EAX],ECX
00301255  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
00301258  8d45f4               LEA EAX,[EBP + -0xc]
0030125b  50                   PUSH EAX
0030125c  8d55fc               LEA EDX,[EBP + -0x4]
0030125f  52                   PUSH EDX
00301260  8b19                 MOV EBX,dword ptr [ECX]
00301262  ff5320               CALL dword ptr [EBX + 0x20]
00301265  85c0                 TEST EAX,EAX
00301267  7408                 JZ 0x00301271
00301269  33c0                 XOR EAX,EAX
0030126b  8945f4               MOV dword ptr [EBP + -0xc],EAX
0030126e  8945fc               MOV dword ptr [EBP + -0x4],EAX
00301271  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00301274  8b4624               MOV EAX,dword ptr [ESI + 0x24]
00301277  85c0                 TEST EAX,EAX
00301279  7449                 JZ 0x003012c4
0030127b  83f801               CMP EAX,0x1
0030127e  7c0a                 JL 0x0030128a
00301280  83f802               CMP EAX,0x2
00301283  7e4b                 JLE 0x003012d0
00301285  83f803               CMP EAX,0x3
00301288  7478                 JZ 0x00301302
0030128a  8b5dfc               MOV EBX,dword ptr [EBP + -0x4]
0030128d  8b4620               MOV EAX,dword ptr [ESI + 0x20]
00301290  83f801               CMP EAX,0x1
00301293  7c1b                 JL 0x003012b0
00301295  83f803               CMP EAX,0x3
00301298  0f8e99000000         JLE 0x00301337
0030129e  83f804               CMP EAX,0x4
003012a1  0f8498000000         JZ 0x0030133f
003012a7  83f805               CMP EAX,0x5
003012aa  0f84ae000000         JZ 0x0030135e
003012b0  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
003012b3  837e2400             CMP dword ptr [ESI + 0x24],0x0
003012b7  0f85bd000000         JNZ 0x0030137a
003012bd  33c0                 XOR EAX,EAX
003012bf  e9e2000000           JMP 0x003013a6
003012c4  c745f800000000       MOV dword ptr [EBP + -0x8],0x0
003012cb  8b5f28               MOV EBX,dword ptr [EDI + 0x28]
003012ce  ebbd                 JMP 0x0030128d
003012d0  8b5e48               MOV EBX,dword ptr [ESI + 0x48]
003012d3  8b4f28               MOV ECX,dword ptr [EDI + 0x28]
003012d6  2b4df4               SUB ECX,dword ptr [EBP + -0xc]
003012d9  7906                 JNS 0x003012e1
003012db  8b4704               MOV EAX,dword ptr [EDI + 0x4]
003012de  034804               ADD ECX,dword ptr [EAX + 0x4]
003012e1  8b4644               MOV EAX,dword ptr [ESI + 0x44]
003012e4  f7e9                 IMUL ECX
003012e6  8bc8                 MOV ECX,EAX
003012e8  8955f8               MOV dword ptr [EBP + -0x8],EDX
003012eb  8b4704               MOV EAX,dword ptr [EDI + 0x4]
003012ee  8b4014               MOV EAX,dword ptr [EAX + 0x14]
003012f1  99                   CDQ
003012f2  52                   PUSH EDX
003012f3  50                   PUSH EAX
003012f4  ff75f8               PUSH dword ptr [EBP + -0x8]
003012f7  51                   PUSH ECX
003012f8  e8c3eddfff           CALL 0x001000c0
003012fd  8945f8               MOV dword ptr [EBP + -0x8],EAX
00301300  eb8b                 JMP 0x0030128d
00301302  8b5dfc               MOV EBX,dword ptr [EBP + -0x4]
00301305  8b4f28               MOV ECX,dword ptr [EDI + 0x28]
00301308  2b4df4               SUB ECX,dword ptr [EBP + -0xc]
0030130b  7906                 JNS 0x00301313
0030130d  8b4704               MOV EAX,dword ptr [EDI + 0x4]
00301310  034804               ADD ECX,dword ptr [EAX + 0x4]
00301313  8b4644               MOV EAX,dword ptr [ESI + 0x44]
00301316  f7e9                 IMUL ECX
00301318  8bc8                 MOV ECX,EAX
0030131a  8955f8               MOV dword ptr [EBP + -0x8],EDX
0030131d  8b4704               MOV EAX,dword ptr [EDI + 0x4]
00301320  8b4014               MOV EAX,dword ptr [EAX + 0x14]
00301323  99                   CDQ
00301324  52                   PUSH EDX
00301325  50                   PUSH EAX
00301326  ff75f8               PUSH dword ptr [EBP + -0x8]
00301329  51                   PUSH ECX
0030132a  e891eddfff           CALL 0x001000c0
0030132f  8945f8               MOV dword ptr [EBP + -0x8],EAX
00301332  e956ffffff           JMP 0x0030128d
00301337  8b4f28               MOV ECX,dword ptr [EDI + 0x28]
0030133a  e974ffffff           JMP 0x003012b3
0030133f  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00301342  8b4e4c               MOV ECX,dword ptr [ESI + 0x4c]
00301345  394650               CMP dword ptr [ESI + 0x50],EAX
00301348  0f8e65ffffff         JLE 0x003012b3
0030134e  3bc1                 CMP EAX,ECX
00301350  0f8c5dffffff         JL 0x003012b3
00301356  8d4b01               LEA ECX,[EBX + 0x1]
00301359  e955ffffff           JMP 0x003012b3
0030135e  8b4e4c               MOV ECX,dword ptr [ESI + 0x4c]
00301361  394dfc               CMP dword ptr [EBP + -0x4],ECX
00301364  7d0c                 JGE 0x00301372
00301366  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00301369  394650               CMP dword ptr [ESI + 0x50],EAX
0030136c  0f8e41ffffff         JLE 0x003012b3
00301372  8d4b01               LEA ECX,[EBX + 0x1]
00301375  e939ffffff           JMP 0x003012b3
0030137a  2bcb                 SUB ECX,EBX
0030137c  85c9                 TEST ECX,ECX
0030137e  7f06                 JG 0x00301386
00301380  8b4704               MOV EAX,dword ptr [EDI + 0x4]
00301383  034804               ADD ECX,dword ptr [EAX + 0x4]
00301386  49                   DEC ECX
00301387  85c9                 TEST ECX,ECX
00301389  7f02                 JG 0x0030138d
0030138b  33c9                 XOR ECX,ECX
0030138d  8b4644               MOV EAX,dword ptr [ESI + 0x44]
00301390  f7e9                 IMUL ECX
00301392  8bc8                 MOV ECX,EAX
00301394  8bda                 MOV EBX,EDX
00301396  8b4704               MOV EAX,dword ptr [EDI + 0x4]
00301399  8b4014               MOV EAX,dword ptr [EAX + 0x14]
0030139c  99                   CDQ
0030139d  52                   PUSH EDX
0030139e  50                   PUSH EAX
0030139f  53                   PUSH EBX
003013a0  51                   PUSH ECX
003013a1  e81aeddfff           CALL 0x001000c0
003013a6  8b4e54               MOV ECX,dword ptr [ESI + 0x54]
003013a9  8bd1                 MOV EDX,ECX
003013ab  2bd0                 SUB EDX,EAX
003013ad  7907                 JNS 0x003013b6
003013af  8b4604               MOV EAX,dword ptr [ESI + 0x4]
003013b2  03d0                 ADD EDX,EAX
003013b4  78fc                 JS 0x003013b2
003013b6  8b4630               MOV EAX,dword ptr [ESI + 0x30]
003013b9  6bc00a               IMUL EAX,EAX,0xa
003013bc  c1e80a               SHR EAX,0xa
003013bf  2b45f8               SUB EAX,dword ptr [EBP + -0x8]
003013c2  8d3c08               LEA EDI,[EAX + ECX*0x1]
003013c5  8b4604               MOV EAX,dword ptr [ESI + 0x4]
003013c8  3bc7                 CMP EAX,EDI
003013ca  7f06                 JG 0x003013d2
003013cc  2bf8                 SUB EDI,EAX
003013ce  3bf8                 CMP EDI,EAX
003013d0  7dfa                 JGE 0x003013cc
003013d2  85ff                 TEST EDI,EDI
003013d4  7d04                 JGE 0x003013da
003013d6  03f8                 ADD EDI,EAX
003013d8  78fc                 JS 0x003013d6
003013da  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003013de  740a                 JZ 0x003013ea
003013e0  8a4e2c               MOV CL,byte ptr [ESI + 0x2c]
003013e3  d3e2                 SHL EDX,CL
003013e5  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
003013e8  8911                 MOV dword ptr [ECX],EDX
003013ea  837d1000             CMP dword ptr [EBP + 0x10],0x0
003013ee  740a                 JZ 0x003013fa
003013f0  8a4e2c               MOV CL,byte ptr [ESI + 0x2c]
003013f3  8b4510               MOV EAX,dword ptr [EBP + 0x10]
003013f6  d3e7                 SHL EDI,CL
003013f8  8938                 MOV dword ptr [EAX],EDI
003013fa  5f                   POP EDI
003013fb  5e                   POP ESI
003013fc  5b                   POP EBX
003013fd  8be5                 MOV ESP,EBP
003013ff  5d                   POP EBP
00301400  c20c00               RET 0xc

; ==== FUNCTION sub_00301403 entry=00301403 sig=undefined sub_00301403(void)
00301403  33c0                 XOR EAX,EAX
00301405  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00301409  894174               MOV dword ptr [ECX + 0x74],EAX
0030140c  894178               MOV dword ptr [ECX + 0x78],EAX
0030140f  8bc1                 MOV EAX,ECX
00301411  895114               MOV dword ptr [ECX + 0x14],EDX
00301414  c7417c80000000       MOV dword ptr [ECX + 0x7c],0x80
0030141b  c20400               RET 0x4

; ==== FUNCTION sub_0030141e entry=0030141e sig=undefined sub_0030141e(void)
0030141e  56                   PUSH ESI
0030141f  8b7168               MOV ESI,dword ptr [ECX + 0x68]
00301422  85f6                 TEST ESI,ESI
00301424  7410                 JZ 0x00301436
00301426  8bce                 MOV ECX,ESI
00301428  e8ce400000           CALL 0x003054fb
0030142d  56                   PUSH ESI
0030142e  e835f1ffff           CALL 0x00300568
00301433  83c404               ADD ESP,0x4
00301436  5e                   POP ESI
00301437  c3                   RET

; ==== FUNCTION sub_00301438 entry=00301438 sig=undefined sub_00301438(void)
00301438  83792001             CMP dword ptr [ECX + 0x20],0x1
0030143c  1bc0                 SBB EAX,EAX
0030143e  40                   INC EAX
0030143f  c3                   RET

; ==== FUNCTION sub_00301440 entry=00301440 sig=undefined sub_00301440(void)
00301440  56                   PUSH ESI
00301441  33c0                 XOR EAX,EAX
00301443  8901                 MOV dword ptr [ECX],EAX
00301445  8bf1                 MOV ESI,ECX
00301447  f6412810             TEST byte ptr [ECX + 0x28],0x10
0030144b  7421                 JZ 0x0030146e
0030144d  394670               CMP dword ptr [ESI + 0x70],EAX
00301450  751c                 JNZ 0x0030146e
00301452  8b4610               MOV EAX,dword ptr [ESI + 0x10]
00301455  ff7044               PUSH dword ptr [EAX + 0x44]
00301458  e8c6530000           CALL 0x00306823
0030145d  83c404               ADD ESP,0x4
00301460  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
00301463  ff7148               PUSH dword ptr [ECX + 0x48]
00301466  e8b8530000           CALL 0x00306823
0030146b  83c404               ADD ESP,0x4
0030146e  5e                   POP ESI
0030146f  c3                   RET

; ==== FUNCTION sub_00301470 entry=00301470 sig=undefined sub_00301470(void)
00301470  56                   PUSH ESI
00301471  8bf1                 MOV ESI,ECX
00301473  f6412810             TEST byte ptr [ECX + 0x28],0x10
00301477  742a                 JZ 0x003014a3
00301479  837e7000             CMP dword ptr [ESI + 0x70],0x0
0030147d  7524                 JNZ 0x003014a3
0030147f  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
00301482  ff742408             PUSH dword ptr [ESP + 0x8]
00301486  ff7144               PUSH dword ptr [ECX + 0x44]
00301489  e871540000           CALL 0x003068ff
0030148e  83c408               ADD ESP,0x8
00301491  8b5610               MOV EDX,dword ptr [ESI + 0x10]
00301494  ff742408             PUSH dword ptr [ESP + 0x8]
00301498  ff7248               PUSH dword ptr [EDX + 0x48]
0030149b  e85f540000           CALL 0x003068ff
003014a0  83c408               ADD ESP,0x8
003014a3  5e                   POP ESI
003014a4  c20400               RET 0x4

; ==== FUNCTION sub_003014a7 entry=003014a7 sig=undefined sub_003014a7(void)
003014a7  56                   PUSH ESI
003014a8  57                   PUSH EDI
003014a9  8bf9                 MOV EDI,ECX
003014ab  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
003014af  2937                 SUB dword ptr [EDI],ESI
003014b1  f6472810             TEST byte ptr [EDI + 0x28],0x10
003014b5  7424                 JZ 0x003014db
003014b7  837f7000             CMP dword ptr [EDI + 0x70],0x0
003014bb  751e                 JNZ 0x003014db
003014bd  56                   PUSH ESI
003014be  8b4710               MOV EAX,dword ptr [EDI + 0x10]
003014c1  ff7044               PUSH dword ptr [EAX + 0x44]
003014c4  e8d6530000           CALL 0x0030689f
003014c9  83c408               ADD ESP,0x8
003014cc  8b4f10               MOV ECX,dword ptr [EDI + 0x10]
003014cf  56                   PUSH ESI
003014d0  ff7148               PUSH dword ptr [ECX + 0x48]
003014d3  e8c7530000           CALL 0x0030689f
003014d8  83c408               ADD ESP,0x8
003014db  5f                   POP EDI
003014dc  5e                   POP ESI
003014dd  c20400               RET 0x4

; ==== FUNCTION sub_003014e0 entry=003014e0 sig=undefined sub_003014e0(void)
003014e0  56                   PUSH ESI
003014e1  57                   PUSH EDI
003014e2  8bf9                 MOV EDI,ECX
003014e4  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
003014e8  0137                 ADD dword ptr [EDI],ESI
003014ea  f6472810             TEST byte ptr [EDI + 0x28],0x10
003014ee  7424                 JZ 0x00301514
003014f0  837f7000             CMP dword ptr [EDI + 0x70],0x0
003014f4  751e                 JNZ 0x00301514
003014f6  56                   PUSH ESI
003014f7  8b4710               MOV EAX,dword ptr [EDI + 0x10]
003014fa  ff7044               PUSH dword ptr [EAX + 0x44]
003014fd  e87d530000           CALL 0x0030687f
00301502  83c408               ADD ESP,0x8
00301505  8b4f10               MOV ECX,dword ptr [EDI + 0x10]
00301508  56                   PUSH ESI
00301509  ff7148               PUSH dword ptr [ECX + 0x48]
0030150c  e86e530000           CALL 0x0030687f
00301511  83c408               ADD ESP,0x8
00301514  5f                   POP EDI
00301515  5e                   POP ESI
00301516  c20400               RET 0x4

; ==== FUNCTION sub_00301519 entry=00301519 sig=undefined sub_00301519(void)
00301519  53                   PUSH EBX
0030151a  56                   PUSH ESI
0030151b  57                   PUSH EDI
0030151c  8bf1                 MOV ESI,ECX
0030151e  55                   PUSH EBP
0030151f  bf01000000           MOV EDI,0x1
00301524  33ed                 XOR EBP,EBP
00301526  f6462810             TEST byte ptr [ESI + 0x28],0x10
0030152a  892e                 MOV dword ptr [ESI],EBP
0030152c  743e                 JZ 0x0030156c
0030152e  8d5e10               LEA EBX,[ESI + 0x10]
00301531  ff742414             PUSH dword ptr [ESP + 0x14]
00301535  8b0b                 MOV ECX,dword ptr [EBX]
00301537  ff7144               PUSH dword ptr [ECX + 0x44]
0030153a  e803520000           CALL 0x00306742
0030153f  83c408               ADD ESP,0x8
00301542  8bf8                 MOV EDI,EAX
00301544  85ff                 TEST EDI,EDI
00301546  7424                 JZ 0x0030156c
00301548  8b0b                 MOV ECX,dword ptr [EBX]
0030154a  ff742414             PUSH dword ptr [ESP + 0x14]
0030154e  ff7148               PUSH dword ptr [ECX + 0x48]
00301551  e8ec510000           CALL 0x00306742
00301556  83c408               ADD ESP,0x8
00301559  8bf8                 MOV EDI,EAX
0030155b  85ff                 TEST EDI,EDI
0030155d  750d                 JNZ 0x0030156c
0030155f  8b03                 MOV EAX,dword ptr [EBX]
00301561  ff7044               PUSH dword ptr [EAX + 0x44]
00301564  e887520000           CALL 0x003067f0
00301569  83c404               ADD ESP,0x4
0030156c  5d                   POP EBP
0030156d  83ff01               CMP EDI,0x1
00301570  1bc0                 SBB EAX,EAX
00301572  5f                   POP EDI
00301573  f7d8                 NEG EAX
00301575  894670               MOV dword ptr [ESI + 0x70],EAX
00301578  5e                   POP ESI
00301579  5b                   POP EBX
0030157a  c20400               RET 0x4

; ==== FUNCTION sub_0030157d entry=0030157d sig=undefined sub_0030157d(void)
0030157d  56                   PUSH ESI
0030157e  8bf1                 MOV ESI,ECX
00301580  f6412810             TEST byte ptr [ECX + 0x28],0x10
00301584  7422                 JZ 0x003015a8
00301586  837e7000             CMP dword ptr [ESI + 0x70],0x0
0030158a  751c                 JNZ 0x003015a8
0030158c  8b4610               MOV EAX,dword ptr [ESI + 0x10]
0030158f  ff7044               PUSH dword ptr [EAX + 0x44]
00301592  e859520000           CALL 0x003067f0
00301597  83c404               ADD ESP,0x4
0030159a  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
0030159d  ff7148               PUSH dword ptr [ECX + 0x48]
003015a0  e84b520000           CALL 0x003067f0
003015a5  83c404               ADD ESP,0x4
003015a8  c7467000000000       MOV dword ptr [ESI + 0x70],0x0
003015af  5e                   POP ESI
003015b0  c3                   RET

; ==== FUNCTION sub_003015b1 entry=003015b1 sig=undefined sub_003015b1(void)
003015b1  8b4168               MOV EAX,dword ptr [ECX + 0x68]
003015b4  833801               CMP dword ptr [EAX],0x1
003015b7  1bc0                 SBB EAX,EAX
003015b9  40                   INC EAX
003015ba  c3                   RET

; ==== FUNCTION sub_003015bb entry=003015bb sig=undefined sub_003015bb(void)
003015bb  55                   PUSH EBP
003015bc  8bec                 MOV EBP,ESP
003015be  83ec04               SUB ESP,0x4
003015c1  56                   PUSH ESI
003015c2  8d45fc               LEA EAX,[EBP + -0x4]
003015c5  57                   PUSH EDI
003015c6  8bf1                 MOV ESI,ECX
003015c8  50                   PUSH EAX
003015c9  8b4e68               MOV ECX,dword ptr [ESI + 0x68]
003015cc  ff7508               PUSH dword ptr [EBP + 0x8]
003015cf  e8283f0000           CALL 0x003054fc
003015d4  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
003015d7  8a4e2c               MOV CL,byte ptr [ESI + 0x2c]
003015da  d3f8                 SAR EAX,CL
003015dc  99                   CDQ
003015dd  6a00                 PUSH 0x0
003015df  68e8030000           PUSH 0x3e8
003015e4  52                   PUSH EDX
003015e5  50                   PUSH EAX
003015e6  e881ebdfff           CALL 0x0010016c
003015eb  8bc8                 MOV ECX,EAX
003015ed  8bfa                 MOV EDI,EDX
003015ef  8b4630               MOV EAX,dword ptr [ESI + 0x30]
003015f2  99                   CDQ
003015f3  52                   PUSH EDX
003015f4  50                   PUSH EAX
003015f5  57                   PUSH EDI
003015f6  51                   PUSH ECX
003015f7  e8c4eadfff           CALL 0x001000c0
003015fc  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
003015ff  5f                   POP EDI
00301600  5e                   POP ESI
00301601  8901                 MOV dword ptr [ECX],EAX
00301603  8be5                 MOV ESP,EBP
00301605  5d                   POP EBP
00301606  c20800               RET 0x8

; ==== FUNCTION sub_00301609 entry=00301609 sig=undefined sub_00301609(void)
00301609  8b4968               MOV ECX,dword ptr [ECX + 0x68]
0030160c  e9823f0000           JMP 0x00305593

; ==== FUNCTION relocation_candidate_00301611 entry=00301611 sig=undefined relocation_candidate_00301611(void)
00301611  55                   PUSH EBP
00301612  8bec                 MOV EBP,ESP
00301614  53                   PUSH EBX
00301615  56                   PUSH ESI
00301616  57                   PUSH EDI
00301617  8b7514               MOV ESI,dword ptr [EBP + 0x14]
0030161a  8b0e                 MOV ECX,dword ptr [ESI]
0030161c  3b4d18               CMP ECX,dword ptr [EBP + 0x18]
0030161f  733b                 JNC 0x0030165c
00301621  8b5508               MOV EDX,dword ptr [EBP + 0x8]
00301624  8b7d1c               MOV EDI,dword ptr [EBP + 0x1c]
00301627  837d0c00             CMP dword ptr [EBP + 0xc],0x0
0030162b  7e2f                 JLE 0x0030165c
0030162d  8b07                 MOV EAX,dword ptr [EDI]
0030162f  0fb618               MOVZX EBX,byte ptr [EAX]
00301632  81eb80000000         SUB EBX,0x80
00301638  01450c               ADD dword ptr [EBP + 0xc],EAX
0030163b  c1e308               SHL EBX,0x8
0030163e  40                   INC EAX
0030163f  8907                 MOV dword ptr [EDI],EAX
00301641  0119                 ADD dword ptr [ECX],EBX
00301643  83c104               ADD ECX,0x4
00301646  8b07                 MOV EAX,dword ptr [EDI]
00301648  29450c               SUB dword ptr [EBP + 0xc],EAX
0030164b  394510               CMP dword ptr [EBP + 0x10],EAX
0030164e  7705                 JA 0x00301655
00301650  2b4208               SUB EAX,dword ptr [EDX + 0x8]
00301653  8907                 MOV dword ptr [EDI],EAX
00301655  ff02                 INC dword ptr [EDX]
00301657  3b4d18               CMP ECX,dword ptr [EBP + 0x18]
0030165a  72cb                 JC 0x00301627
0030165c  33c0                 XOR EAX,EAX
0030165e  5f                   POP EDI
0030165f  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00301663  0f9ec0               SETLE AL
00301666  890e                 MOV dword ptr [ESI],ECX
00301668  5e                   POP ESI
00301669  5b                   POP EBX
0030166a  5d                   POP EBP
0030166b  c3                   RET

; ==== FUNCTION relocation_candidate_0030166c entry=0030166c sig=undefined relocation_candidate_0030166c(void)
0030166c  55                   PUSH EBP
0030166d  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00301671  8bec                 MOV EBP,ESP
00301673  53                   PUSH EBX
00301674  56                   PUSH ESI
00301675  8b10                 MOV EDX,dword ptr [EAX]
00301677  57                   PUSH EDI
00301678  3b5518               CMP EDX,dword ptr [EBP + 0x18]
0030167b  734f                 JNC 0x003016cc
0030167d  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00301680  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
00301683  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00301687  7e43                 JLE 0x003016cc
00301689  8b06                 MOV EAX,dword ptr [ESI]
0030168b  0fb638               MOVZX EDI,byte ptr [EAX]
0030168e  0fb65801             MOVZX EBX,byte ptr [EAX + 0x1]
00301692  81ef80000000         SUB EDI,0x80
00301698  81eb80000000         SUB EBX,0x80
0030169e  c1e708               SHL EDI,0x8
003016a1  01450c               ADD dword ptr [EBP + 0xc],EAX
003016a4  c1e308               SHL EBX,0x8
003016a7  83c002               ADD EAX,0x2
003016aa  8906                 MOV dword ptr [ESI],EAX
003016ac  8d041f               LEA EAX,[EDI + EBX*0x1]
003016af  d1f8                 SAR EAX,0x1
003016b1  0102                 ADD dword ptr [EDX],EAX
003016b3  83c204               ADD EDX,0x4
003016b6  8b06                 MOV EAX,dword ptr [ESI]
003016b8  29450c               SUB dword ptr [EBP + 0xc],EAX
003016bb  394510               CMP dword ptr [EBP + 0x10],EAX
003016be  7705                 JA 0x003016c5
003016c0  2b4108               SUB EAX,dword ptr [ECX + 0x8]
003016c3  8906                 MOV dword ptr [ESI],EAX
003016c5  ff01                 INC dword ptr [ECX]
003016c7  3b5518               CMP EDX,dword ptr [EBP + 0x18]
003016ca  72b7                 JC 0x00301683
003016cc  8b4514               MOV EAX,dword ptr [EBP + 0x14]
003016cf  5f                   POP EDI
003016d0  5e                   POP ESI
003016d1  5b                   POP EBX
003016d2  8910                 MOV dword ptr [EAX],EDX
003016d4  33c0                 XOR EAX,EAX
003016d6  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003016da  0f9ec0               SETLE AL
003016dd  5d                   POP EBP
003016de  c3                   RET

; ==== FUNCTION relocation_candidate_003016df entry=003016df sig=undefined relocation_candidate_003016df(void)
003016df  55                   PUSH EBP
003016e0  8b542414             MOV EDX,dword ptr [ESP + 0x14]
003016e4  8bec                 MOV EBP,ESP
003016e6  53                   PUSH EBX
003016e7  56                   PUSH ESI
003016e8  57                   PUSH EDI
003016e9  8b3a                 MOV EDI,dword ptr [EDX]
003016eb  3b7d18               CMP EDI,dword ptr [EBP + 0x18]
003016ee  7334                 JNC 0x00301724
003016f0  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
003016f3  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
003016f6  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003016fa  7e28                 JLE 0x00301724
003016fc  8b06                 MOV EAX,dword ptr [ESI]
003016fe  0fbf18               MOVSX EBX,word ptr [EAX]
00301701  01450c               ADD dword ptr [EBP + 0xc],EAX
00301704  83c002               ADD EAX,0x2
00301707  8906                 MOV dword ptr [ESI],EAX
00301709  011f                 ADD dword ptr [EDI],EBX
0030170b  83c704               ADD EDI,0x4
0030170e  8b06                 MOV EAX,dword ptr [ESI]
00301710  29450c               SUB dword ptr [EBP + 0xc],EAX
00301713  394510               CMP dword ptr [EBP + 0x10],EAX
00301716  7705                 JA 0x0030171d
00301718  2b4108               SUB EAX,dword ptr [ECX + 0x8]
0030171b  8906                 MOV dword ptr [ESI],EAX
0030171d  ff01                 INC dword ptr [ECX]
0030171f  3b7d18               CMP EDI,dword ptr [EBP + 0x18]
00301722  72d2                 JC 0x003016f6
00301724  33c0                 XOR EAX,EAX
00301726  893a                 MOV dword ptr [EDX],EDI
00301728  837d0c00             CMP dword ptr [EBP + 0xc],0x0
0030172c  0f9ec0               SETLE AL
0030172f  5f                   POP EDI
00301730  5e                   POP ESI
00301731  5b                   POP EBX
00301732  5d                   POP EBP
00301733  c3                   RET

; ==== FUNCTION relocation_candidate_00301734 entry=00301734 sig=undefined relocation_candidate_00301734(void)
00301734  55                   PUSH EBP
00301735  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00301739  8bec                 MOV EBP,ESP
0030173b  53                   PUSH EBX
0030173c  56                   PUSH ESI
0030173d  8b10                 MOV EDX,dword ptr [EAX]
0030173f  57                   PUSH EDI
00301740  395518               CMP dword ptr [EBP + 0x18],EDX
00301743  763c                 JBE 0x00301781
00301745  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00301748  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
0030174b  837d0c00             CMP dword ptr [EBP + 0xc],0x0
0030174f  7e30                 JLE 0x00301781
00301751  8b3e                 MOV EDI,dword ptr [ESI]
00301753  0fbf07               MOVSX EAX,word ptr [EDI]
00301756  0fbf5f02             MOVSX EBX,word ptr [EDI + 0x2]
0030175a  03c3                 ADD EAX,EBX
0030175c  017d0c               ADD dword ptr [EBP + 0xc],EDI
0030175f  d1f8                 SAR EAX,0x1
00301761  83c704               ADD EDI,0x4
00301764  893e                 MOV dword ptr [ESI],EDI
00301766  0102                 ADD dword ptr [EDX],EAX
00301768  83c204               ADD EDX,0x4
0030176b  8b06                 MOV EAX,dword ptr [ESI]
0030176d  29450c               SUB dword ptr [EBP + 0xc],EAX
00301770  394510               CMP dword ptr [EBP + 0x10],EAX
00301773  7705                 JA 0x0030177a
00301775  2b4108               SUB EAX,dword ptr [ECX + 0x8]
00301778  8906                 MOV dword ptr [ESI],EAX
0030177a  ff01                 INC dword ptr [ECX]
0030177c  395518               CMP dword ptr [EBP + 0x18],EDX
0030177f  77ca                 JA 0x0030174b
00301781  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00301784  5f                   POP EDI
00301785  5e                   POP ESI
00301786  5b                   POP EBX
00301787  8910                 MOV dword ptr [EAX],EDX
00301789  33c0                 XOR EAX,EAX
0030178b  837d0c00             CMP dword ptr [EBP + 0xc],0x0
0030178f  0f9ec0               SETLE AL
00301792  5d                   POP EBP
00301793  c3                   RET

; ==== FUNCTION relocation_candidate_00301794 entry=00301794 sig=undefined relocation_candidate_00301794(void)
00301794  55                   PUSH EBP
00301795  8bec                 MOV EBP,ESP
00301797  53                   PUSH EBX
00301798  56                   PUSH ESI
00301799  57                   PUSH EDI
0030179a  8b7514               MOV ESI,dword ptr [EBP + 0x14]
0030179d  8b0e                 MOV ECX,dword ptr [ESI]
0030179f  3b4d18               CMP ECX,dword ptr [EBP + 0x18]
003017a2  733b                 JNC 0x003017df
003017a4  8b5508               MOV EDX,dword ptr [EBP + 0x8]
003017a7  8b7d1c               MOV EDI,dword ptr [EBP + 0x1c]
003017aa  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003017ae  7e2f                 JLE 0x003017df
003017b0  8b07                 MOV EAX,dword ptr [EDI]
003017b2  0fb618               MOVZX EBX,byte ptr [EAX]
003017b5  81eb80000000         SUB EBX,0x80
003017bb  01450c               ADD dword ptr [EBP + 0xc],EAX
003017be  c1e308               SHL EBX,0x8
003017c1  40                   INC EAX
003017c2  8907                 MOV dword ptr [EDI],EAX
003017c4  0119                 ADD dword ptr [ECX],EBX
003017c6  83c104               ADD ECX,0x4
003017c9  8b07                 MOV EAX,dword ptr [EDI]
003017cb  29450c               SUB dword ptr [EBP + 0xc],EAX
003017ce  3b4510               CMP EAX,dword ptr [EBP + 0x10]
003017d1  7205                 JC 0x003017d8
003017d3  2b4208               SUB EAX,dword ptr [EDX + 0x8]
003017d6  8907                 MOV dword ptr [EDI],EAX
003017d8  ff02                 INC dword ptr [EDX]
003017da  3b4d18               CMP ECX,dword ptr [EBP + 0x18]
003017dd  72cb                 JC 0x003017aa
003017df  33c0                 XOR EAX,EAX
003017e1  5f                   POP EDI
003017e2  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003017e6  0f9ec0               SETLE AL
003017e9  890e                 MOV dword ptr [ESI],ECX
003017eb  5e                   POP ESI
003017ec  5b                   POP EBX
003017ed  5d                   POP EBP
003017ee  c3                   RET

; ==== FUNCTION relocation_candidate_003017ef entry=003017ef sig=undefined relocation_candidate_003017ef(void)
003017ef  55                   PUSH EBP
003017f0  8b442414             MOV EAX,dword ptr [ESP + 0x14]
003017f4  8bec                 MOV EBP,ESP
003017f6  53                   PUSH EBX
003017f7  56                   PUSH ESI
003017f8  8b10                 MOV EDX,dword ptr [EAX]
003017fa  57                   PUSH EDI
003017fb  3b5518               CMP EDX,dword ptr [EBP + 0x18]
003017fe  734f                 JNC 0x0030184f
00301800  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00301803  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
00301806  837d0c00             CMP dword ptr [EBP + 0xc],0x0
0030180a  7e43                 JLE 0x0030184f
0030180c  8b06                 MOV EAX,dword ptr [ESI]
0030180e  0fb638               MOVZX EDI,byte ptr [EAX]
00301811  0fb65801             MOVZX EBX,byte ptr [EAX + 0x1]
00301815  81ef80000000         SUB EDI,0x80
0030181b  81eb80000000         SUB EBX,0x80
00301821  c1e708               SHL EDI,0x8
00301824  01450c               ADD dword ptr [EBP + 0xc],EAX
00301827  c1e308               SHL EBX,0x8
0030182a  83c002               ADD EAX,0x2
0030182d  8906                 MOV dword ptr [ESI],EAX
0030182f  8d043b               LEA EAX,[EBX + EDI*0x1]
00301832  d1f8                 SAR EAX,0x1
00301834  0102                 ADD dword ptr [EDX],EAX
00301836  83c204               ADD EDX,0x4
00301839  8b06                 MOV EAX,dword ptr [ESI]
0030183b  29450c               SUB dword ptr [EBP + 0xc],EAX
0030183e  394510               CMP dword ptr [EBP + 0x10],EAX
00301841  7705                 JA 0x00301848
00301843  2b4108               SUB EAX,dword ptr [ECX + 0x8]
00301846  8906                 MOV dword ptr [ESI],EAX
00301848  ff01                 INC dword ptr [ECX]
0030184a  3b5518               CMP EDX,dword ptr [EBP + 0x18]
0030184d  72b7                 JC 0x00301806
0030184f  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00301852  5f                   POP EDI
00301853  5e                   POP ESI
00301854  5b                   POP EBX
00301855  8910                 MOV dword ptr [EAX],EDX
00301857  33c0                 XOR EAX,EAX
00301859  837d0c00             CMP dword ptr [EBP + 0xc],0x0
0030185d  0f9ec0               SETLE AL
00301860  5d                   POP EBP
00301861  c3                   RET

; ==== FUNCTION relocation_candidate_00301862 entry=00301862 sig=undefined relocation_candidate_00301862(void)
00301862  55                   PUSH EBP
00301863  8b542414             MOV EDX,dword ptr [ESP + 0x14]
00301867  8bec                 MOV EBP,ESP
00301869  53                   PUSH EBX
0030186a  56                   PUSH ESI
0030186b  57                   PUSH EDI
0030186c  8b3a                 MOV EDI,dword ptr [EDX]
0030186e  3b7d18               CMP EDI,dword ptr [EBP + 0x18]
00301871  7334                 JNC 0x003018a7
00301873  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00301876  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
00301879  837d0c00             CMP dword ptr [EBP + 0xc],0x0
0030187d  7e28                 JLE 0x003018a7
0030187f  8b06                 MOV EAX,dword ptr [ESI]
00301881  0fbf18               MOVSX EBX,word ptr [EAX]
00301884  01450c               ADD dword ptr [EBP + 0xc],EAX
00301887  83c002               ADD EAX,0x2
0030188a  8906                 MOV dword ptr [ESI],EAX
0030188c  011f                 ADD dword ptr [EDI],EBX
0030188e  83c704               ADD EDI,0x4
00301891  8b06                 MOV EAX,dword ptr [ESI]
00301893  29450c               SUB dword ptr [EBP + 0xc],EAX
00301896  3b4510               CMP EAX,dword ptr [EBP + 0x10]
00301899  7205                 JC 0x003018a0
0030189b  2b4108               SUB EAX,dword ptr [ECX + 0x8]
0030189e  8906                 MOV dword ptr [ESI],EAX
003018a0  ff01                 INC dword ptr [ECX]
003018a2  3b7d18               CMP EDI,dword ptr [EBP + 0x18]
003018a5  72d2                 JC 0x00301879
003018a7  33c0                 XOR EAX,EAX
003018a9  893a                 MOV dword ptr [EDX],EDI
003018ab  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003018af  0f9ec0               SETLE AL
003018b2  5f                   POP EDI
003018b3  5e                   POP ESI
003018b4  5b                   POP EBX
003018b5  5d                   POP EBP
003018b6  c3                   RET

; ==== FUNCTION relocation_candidate_003018b7 entry=003018b7 sig=undefined relocation_candidate_003018b7(void)
003018b7  55                   PUSH EBP
003018b8  8b442414             MOV EAX,dword ptr [ESP + 0x14]
003018bc  8bec                 MOV EBP,ESP
003018be  53                   PUSH EBX
003018bf  56                   PUSH ESI
003018c0  8b10                 MOV EDX,dword ptr [EAX]
003018c2  57                   PUSH EDI
003018c3  3b5518               CMP EDX,dword ptr [EBP + 0x18]
003018c6  733c                 JNC 0x00301904
003018c8  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
003018cb  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
003018ce  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003018d2  7e30                 JLE 0x00301904
003018d4  8b3e                 MOV EDI,dword ptr [ESI]
003018d6  0fbf07               MOVSX EAX,word ptr [EDI]
003018d9  0fbf5f02             MOVSX EBX,word ptr [EDI + 0x2]
003018dd  03c3                 ADD EAX,EBX
003018df  017d0c               ADD dword ptr [EBP + 0xc],EDI
003018e2  d1f8                 SAR EAX,0x1
003018e4  83c704               ADD EDI,0x4
003018e7  893e                 MOV dword ptr [ESI],EDI
003018e9  0102                 ADD dword ptr [EDX],EAX
003018eb  83c204               ADD EDX,0x4
003018ee  8b06                 MOV EAX,dword ptr [ESI]
003018f0  29450c               SUB dword ptr [EBP + 0xc],EAX
003018f3  394510               CMP dword ptr [EBP + 0x10],EAX
003018f6  7705                 JA 0x003018fd
003018f8  2b4108               SUB EAX,dword ptr [ECX + 0x8]
003018fb  8906                 MOV dword ptr [ESI],EAX
003018fd  ff01                 INC dword ptr [ECX]
003018ff  3b5518               CMP EDX,dword ptr [EBP + 0x18]
00301902  72ca                 JC 0x003018ce
00301904  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00301907  5f                   POP EDI
00301908  5e                   POP ESI
00301909  5b                   POP EBX
0030190a  8910                 MOV dword ptr [EAX],EDX
0030190c  33c0                 XOR EAX,EAX
0030190e  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00301912  0f9ec0               SETLE AL
00301915  5d                   POP EBP
00301916  c3                   RET

; ==== FUNCTION relocation_candidate_00301917 entry=00301917 sig=undefined relocation_candidate_00301917(void)
00301917  55                   PUSH EBP
00301918  8bec                 MOV EBP,ESP
0030191a  53                   PUSH EBX
0030191b  56                   PUSH ESI
0030191c  57                   PUSH EDI
0030191d  8b7514               MOV ESI,dword ptr [EBP + 0x14]
00301920  8b0e                 MOV ECX,dword ptr [ESI]
00301922  394d18               CMP dword ptr [EBP + 0x18],ECX
00301925  763d                 JBE 0x00301964
00301927  8b5508               MOV EDX,dword ptr [EBP + 0x8]
0030192a  8b7d1c               MOV EDI,dword ptr [EBP + 0x1c]
0030192d  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00301931  7e31                 JLE 0x00301964
00301933  8b1f                 MOV EBX,dword ptr [EDI]
00301935  0fb603               MOVZX EAX,byte ptr [EBX]
00301938  2d80000000           SUB EAX,0x80
0030193d  015d0c               ADD dword ptr [EBP + 0xc],EBX
00301940  c1e008               SHL EAX,0x8
00301943  43                   INC EBX
00301944  891f                 MOV dword ptr [EDI],EBX
00301946  0101                 ADD dword ptr [ECX],EAX
00301948  014104               ADD dword ptr [ECX + 0x4],EAX
0030194b  83c108               ADD ECX,0x8
0030194e  8b07                 MOV EAX,dword ptr [EDI]
00301950  29450c               SUB dword ptr [EBP + 0xc],EAX
00301953  394510               CMP dword ptr [EBP + 0x10],EAX
00301956  7705                 JA 0x0030195d
00301958  2b4208               SUB EAX,dword ptr [EDX + 0x8]
0030195b  8907                 MOV dword ptr [EDI],EAX
0030195d  ff02                 INC dword ptr [EDX]
0030195f  394d18               CMP dword ptr [EBP + 0x18],ECX
00301962  77c9                 JA 0x0030192d
00301964  33c0                 XOR EAX,EAX
00301966  5f                   POP EDI
00301967  837d0c00             CMP dword ptr [EBP + 0xc],0x0
0030196b  0f9ec0               SETLE AL
0030196e  890e                 MOV dword ptr [ESI],ECX
00301970  5e                   POP ESI
00301971  5b                   POP EBX
00301972  5d                   POP EBP
00301973  c3                   RET

; ==== FUNCTION relocation_candidate_00301974 entry=00301974 sig=undefined relocation_candidate_00301974(void)
00301974  55                   PUSH EBP
00301975  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00301979  8bec                 MOV EBP,ESP
0030197b  53                   PUSH EBX
0030197c  56                   PUSH ESI
0030197d  57                   PUSH EDI
0030197e  8b30                 MOV ESI,dword ptr [EAX]
00301980  3b7518               CMP ESI,dword ptr [EBP + 0x18]
00301983  734d                 JNC 0x003019d2
00301985  8b5508               MOV EDX,dword ptr [EBP + 0x8]
00301988  8b7d1c               MOV EDI,dword ptr [EBP + 0x1c]
0030198b  837d0c00             CMP dword ptr [EBP + 0xc],0x0
0030198f  7e41                 JLE 0x003019d2
00301991  8b07                 MOV EAX,dword ptr [EDI]
00301993  0fb608               MOVZX ECX,byte ptr [EAX]
00301996  0fb65801             MOVZX EBX,byte ptr [EAX + 0x1]
0030199a  81e980000000         SUB ECX,0x80
003019a0  81eb80000000         SUB EBX,0x80
003019a6  c1e108               SHL ECX,0x8
003019a9  01450c               ADD dword ptr [EBP + 0xc],EAX
003019ac  c1e308               SHL EBX,0x8
003019af  83c002               ADD EAX,0x2
003019b2  8907                 MOV dword ptr [EDI],EAX
003019b4  010e                 ADD dword ptr [ESI],ECX
003019b6  015e04               ADD dword ptr [ESI + 0x4],EBX
003019b9  83c608               ADD ESI,0x8
003019bc  8b07                 MOV EAX,dword ptr [EDI]
003019be  29450c               SUB dword ptr [EBP + 0xc],EAX
003019c1  3b4510               CMP EAX,dword ptr [EBP + 0x10]
003019c4  7205                 JC 0x003019cb
003019c6  2b4208               SUB EAX,dword ptr [EDX + 0x8]
003019c9  8907                 MOV dword ptr [EDI],EAX
003019cb  ff02                 INC dword ptr [EDX]
003019cd  3b7518               CMP ESI,dword ptr [EBP + 0x18]
003019d0  72b9                 JC 0x0030198b
003019d2  8b4514               MOV EAX,dword ptr [EBP + 0x14]
003019d5  5f                   POP EDI
003019d6  8930                 MOV dword ptr [EAX],ESI
003019d8  33c0                 XOR EAX,EAX
003019da  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003019de  0f9ec0               SETLE AL
003019e1  5e                   POP ESI
003019e2  5b                   POP EBX
003019e3  5d                   POP EBP
003019e4  c3                   RET

; ==== FUNCTION relocation_candidate_003019e5 entry=003019e5 sig=undefined relocation_candidate_003019e5(void)
003019e5  55                   PUSH EBP
003019e6  8b542414             MOV EDX,dword ptr [ESP + 0x14]
003019ea  8bec                 MOV EBP,ESP
003019ec  53                   PUSH EBX
003019ed  56                   PUSH ESI
003019ee  57                   PUSH EDI
003019ef  8b3a                 MOV EDI,dword ptr [EDX]
003019f1  397d18               CMP dword ptr [EBP + 0x18],EDI
003019f4  7637                 JBE 0x00301a2d
003019f6  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
003019f9  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
003019fc  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00301a00  7e2b                 JLE 0x00301a2d
00301a02  8b06                 MOV EAX,dword ptr [ESI]
00301a04  0fbf18               MOVSX EBX,word ptr [EAX]
00301a07  01450c               ADD dword ptr [EBP + 0xc],EAX
00301a0a  83c002               ADD EAX,0x2
00301a0d  8906                 MOV dword ptr [ESI],EAX
00301a0f  011f                 ADD dword ptr [EDI],EBX
00301a11  015f04               ADD dword ptr [EDI + 0x4],EBX
00301a14  83c708               ADD EDI,0x8
00301a17  8b06                 MOV EAX,dword ptr [ESI]
00301a19  29450c               SUB dword ptr [EBP + 0xc],EAX
00301a1c  394510               CMP dword ptr [EBP + 0x10],EAX
00301a1f  7705                 JA 0x00301a26
00301a21  2b4108               SUB EAX,dword ptr [ECX + 0x8]
00301a24  8906                 MOV dword ptr [ESI],EAX
00301a26  ff01                 INC dword ptr [ECX]
00301a28  397d18               CMP dword ptr [EBP + 0x18],EDI
00301a2b  77cf                 JA 0x003019fc
00301a2d  33c0                 XOR EAX,EAX
00301a2f  893a                 MOV dword ptr [EDX],EDI
00301a31  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00301a35  0f9ec0               SETLE AL
00301a38  5f                   POP EDI
00301a39  5e                   POP ESI
00301a3a  5b                   POP EBX
00301a3b  5d                   POP EBP
00301a3c  c3                   RET

; ==== FUNCTION relocation_candidate_00301a3d entry=00301a3d sig=undefined relocation_candidate_00301a3d(void)
00301a3d  55                   PUSH EBP
00301a3e  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00301a42  8bec                 MOV EBP,ESP
00301a44  53                   PUSH EBX
00301a45  56                   PUSH ESI
00301a46  57                   PUSH EDI
00301a47  8b30                 MOV ESI,dword ptr [EAX]
00301a49  3b7518               CMP ESI,dword ptr [EBP + 0x18]
00301a4c  733b                 JNC 0x00301a89
00301a4e  8b5508               MOV EDX,dword ptr [EBP + 0x8]
00301a51  8b7d1c               MOV EDI,dword ptr [EBP + 0x1c]
00301a54  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00301a58  7e2f                 JLE 0x00301a89
00301a5a  8b0f                 MOV ECX,dword ptr [EDI]
00301a5c  0fbf01               MOVSX EAX,word ptr [ECX]
00301a5f  0fbf5902             MOVSX EBX,word ptr [ECX + 0x2]
00301a63  014d0c               ADD dword ptr [EBP + 0xc],ECX
00301a66  83c104               ADD ECX,0x4
00301a69  890f                 MOV dword ptr [EDI],ECX
00301a6b  0106                 ADD dword ptr [ESI],EAX
00301a6d  015e04               ADD dword ptr [ESI + 0x4],EBX
00301a70  83c608               ADD ESI,0x8
00301a73  8b07                 MOV EAX,dword ptr [EDI]
00301a75  29450c               SUB dword ptr [EBP + 0xc],EAX
00301a78  394510               CMP dword ptr [EBP + 0x10],EAX
00301a7b  7705                 JA 0x00301a82
00301a7d  2b4208               SUB EAX,dword ptr [EDX + 0x8]
00301a80  8907                 MOV dword ptr [EDI],EAX
00301a82  ff02                 INC dword ptr [EDX]
00301a84  3b7518               CMP ESI,dword ptr [EBP + 0x18]
00301a87  72cb                 JC 0x00301a54
00301a89  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00301a8c  5f                   POP EDI
00301a8d  8930                 MOV dword ptr [EAX],ESI
00301a8f  33c0                 XOR EAX,EAX
00301a91  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00301a95  0f9ec0               SETLE AL
00301a98  5e                   POP ESI
00301a99  5b                   POP EBX
00301a9a  5d                   POP EBP
00301a9b  c3                   RET

; ==== FUNCTION sub_00301a9c entry=00301a9c sig=undefined sub_00301a9c(void)
00301a9c  55                   PUSH EBP
00301a9d  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00301aa1  8bec                 MOV EBP,ESP
00301aa3  83ec24               SUB ESP,0x24
00301aa6  8b08                 MOV ECX,dword ptr [EAX]
00301aa8  53                   PUSH EBX
00301aa9  56                   PUSH ESI
00301aaa  894df8               MOV dword ptr [EBP + -0x8],ECX
00301aad  57                   PUSH EDI
00301aae  3b4d18               CMP ECX,dword ptr [EBP + 0x18]
00301ab1  0f83f8010000         JNC 0x00301caf
00301ab7  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00301abb  0f8eee010000         JLE 0x00301caf
00301ac1  8b4d1c               MOV ECX,dword ptr [EBP + 0x1c]
00301ac4  8b5508               MOV EDX,dword ptr [EBP + 0x8]
00301ac7  8b01                 MOV EAX,dword ptr [ECX]
00301ac9  0fb608               MOVZX ECX,byte ptr [EAX]
00301acc  81e980000000         SUB ECX,0x80
00301ad2  01450c               ADD dword ptr [EBP + 0xc],EAX
00301ad5  c1e108               SHL ECX,0x8
00301ad8  40                   INC EAX
00301ad9  894de8               MOV dword ptr [EBP + -0x18],ECX
00301adc  8b4d1c               MOV ECX,dword ptr [EBP + 0x1c]
00301adf  8901                 MOV dword ptr [ECX],EAX
00301ae1  8b4210               MOV EAX,dword ptr [EDX + 0x10]
00301ae4  668b4de8             MOV CX,word ptr [EBP + -0x18]
00301ae8  66894dfc             MOV word ptr [EBP + -0x4],CX
00301aec  8b4844               MOV ECX,dword ptr [EAX + 0x44]
00301aef  894de4               MOV dword ptr [EBP + -0x1c],ECX
00301af2  8b75e4               MOV ESI,dword ptr [EBP + -0x1c]
00301af5  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00301af8  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
00301afb  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
00301afe  4f                   DEC EDI
00301aff  8b16                 MOV EDX,dword ptr [ESI]
00301b01  8d43ff               LEA EAX,[EBX + -0x1]
00301b04  c1e110               SHL ECX,0x10
00301b07  23c7                 AND EAX,EDI
00301b09  c1f910               SAR ECX,0x10
00301b0c  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
00301b0f  03c8                 ADD ECX,EAX
00301b11  8b4658               MOV EAX,dword ptr [ESI + 0x58]
00301b14  890c9a               MOV dword ptr [EDX + EBX*0x4],ECX
00301b17  8d4b01               LEA ECX,[EBX + 0x1]
00301b1a  23cf                 AND ECX,EDI
00301b1c  2bd8                 SUB EBX,EAX
00301b1e  d94634               FLD float ptr [ESI + 0x34]
00301b21  d84e48               FMUL float ptr [ESI + 0x48]
00301b24  8bc3                 MOV EAX,EBX
00301b26  23df                 AND EBX,EDI
00301b28  d95e34               FSTP float ptr [ESI + 0x34]
00301b2b  d9463c               FLD float ptr [ESI + 0x3c]
00301b2e  d84e4c               FMUL float ptr [ESI + 0x4c]
00301b31  894e08               MOV dword ptr [ESI + 0x8],ECX
00301b34  b920000000           MOV ECX,0x20
00301b39  d95e3c               FSTP float ptr [ESI + 0x3c]
00301b3c  8d70ff               LEA ESI,[EAX + -0x1]
00301b3f  2bc1                 SUB EAX,ECX
00301b41  23f7                 AND ESI,EDI
00301b43  23c7                 AND EAX,EDI
00301b45  8b7de4               MOV EDI,dword ptr [EBP + -0x1c]
00301b48  8b1c9a               MOV EBX,dword ptr [EDX + EBX*0x4]
00301b4b  8b34b2               MOV ESI,dword ptr [EDX + ESI*0x4]
00301b4e  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
00301b51  8bc3                 MOV EAX,EBX
00301b53  2bde                 SUB EBX,ESI
00301b55  895ddc               MOV dword ptr [EBP + -0x24],EBX
00301b58  2bc1                 SUB EAX,ECX
00301b5a  db45dc               FILD dword ptr [EBP + -0x24]
00301b5d  c1f805               SAR EAX,0x5
00301b60  8b5f18               MOV EBX,dword ptr [EDI + 0x18]
00301b63  43                   INC EBX
00301b64  8945f0               MOV dword ptr [EBP + -0x10],EAX
00301b67  d84f34               FMUL float ptr [EDI + 0x34]
00301b6a  db45f0               FILD dword ptr [EBP + -0x10]
00301b6d  d84f3c               FMUL float ptr [EDI + 0x3c]
00301b70  8b770c               MOV ESI,dword ptr [EDI + 0xc]
00301b73  8b5714               MOV EDX,dword ptr [EDI + 0x14]
00301b76  8b4734               MOV EAX,dword ptr [EDI + 0x34]
00301b79  81fb80000000         CMP EBX,0x80
00301b7f  dec1                 FADDP
00301b81  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
00301b84  7c1c                 JL 0x00301ba2
00301b86  8904d6               MOV dword ptr [ESI + EDX*0x8],EAX
00301b89  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00301b8c  894cd604             MOV dword ptr [ESI + EDX*0x8 + 0x4],ECX
00301b90  42                   INC EDX
00301b91  3bd0                 CMP EDX,EAX
00301b93  7c05                 JL 0x00301b9a
00301b95  ba00000000           MOV EDX,0x0
00301b9a  895714               MOV dword ptr [EDI + 0x14],EDX
00301b9d  bb00000000           MOV EBX,0x0
00301ba2  895f18               MOV dword ptr [EDI + 0x18],EBX
00301ba5  db5df0               FISTP dword ptr [EBP + -0x10]
00301ba8  668b55e8             MOV DX,word ptr [EBP + -0x18]
00301bac  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00301baf  0fbf45f0             MOVSX EAX,word ptr [EBP + -0x10]
00301bb3  668955fe             MOV word ptr [EBP + -0x2],DX
00301bb7  0101                 ADD dword ptr [ECX],EAX
00301bb9  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00301bbc  8b4110               MOV EAX,dword ptr [ECX + 0x10]
00301bbf  8b5048               MOV EDX,dword ptr [EAX + 0x48]
00301bc2  8955ec               MOV dword ptr [EBP + -0x14],EDX
00301bc5  8b75ec               MOV ESI,dword ptr [EBP + -0x14]
00301bc8  8b4dfe               MOV ECX,dword ptr [EBP + -0x2]
00301bcb  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
00301bce  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
00301bd1  4f                   DEC EDI
00301bd2  8b16                 MOV EDX,dword ptr [ESI]
00301bd4  8d43ff               LEA EAX,[EBX + -0x1]
00301bd7  c1e110               SHL ECX,0x10
00301bda  23c7                 AND EAX,EDI
00301bdc  c1f910               SAR ECX,0x10
00301bdf  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
00301be2  03c8                 ADD ECX,EAX
00301be4  8b4658               MOV EAX,dword ptr [ESI + 0x58]
00301be7  890c9a               MOV dword ptr [EDX + EBX*0x4],ECX
00301bea  8d4b01               LEA ECX,[EBX + 0x1]
00301bed  23cf                 AND ECX,EDI
00301bef  2bd8                 SUB EBX,EAX
00301bf1  d94634               FLD float ptr [ESI + 0x34]
00301bf4  d84e48               FMUL float ptr [ESI + 0x48]
00301bf7  8bc3                 MOV EAX,EBX
00301bf9  23df                 AND EBX,EDI
00301bfb  d95e34               FSTP float ptr [ESI + 0x34]
00301bfe  d9463c               FLD float ptr [ESI + 0x3c]
00301c01  d84e4c               FMUL float ptr [ESI + 0x4c]
00301c04  894e08               MOV dword ptr [ESI + 0x8],ECX
00301c07  b920000000           MOV ECX,0x20
00301c0c  d95e3c               FSTP float ptr [ESI + 0x3c]
00301c0f  8d70ff               LEA ESI,[EAX + -0x1]
00301c12  2bc1                 SUB EAX,ECX
00301c14  23f7                 AND ESI,EDI
00301c16  23c7                 AND EAX,EDI
00301c18  8b7dec               MOV EDI,dword ptr [EBP + -0x14]
00301c1b  8b1c9a               MOV EBX,dword ptr [EDX + EBX*0x4]
00301c1e  8b34b2               MOV ESI,dword ptr [EDX + ESI*0x4]
00301c21  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
00301c24  8bc3                 MOV EAX,EBX
00301c26  2bde                 SUB EBX,ESI
00301c28  895de0               MOV dword ptr [EBP + -0x20],EBX
00301c2b  2bc1                 SUB EAX,ECX
00301c2d  db45e0               FILD dword ptr [EBP + -0x20]
00301c30  c1f805               SAR EAX,0x5
00301c33  8b5f18               MOV EBX,dword ptr [EDI + 0x18]
00301c36  43                   INC EBX
00301c37  8945f4               MOV dword ptr [EBP + -0xc],EAX
00301c3a  d84f34               FMUL float ptr [EDI + 0x34]
00301c3d  db45f4               FILD dword ptr [EBP + -0xc]
00301c40  d84f3c               FMUL float ptr [EDI + 0x3c]
00301c43  8b770c               MOV ESI,dword ptr [EDI + 0xc]
00301c46  8b5714               MOV EDX,dword ptr [EDI + 0x14]
00301c49  8b4734               MOV EAX,dword ptr [EDI + 0x34]
00301c4c  81fb80000000         CMP EBX,0x80
00301c52  dec1                 FADDP
00301c54  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
00301c57  7c1c                 JL 0x00301c75
00301c59  8904d6               MOV dword ptr [ESI + EDX*0x8],EAX
00301c5c  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00301c5f  894cd604             MOV dword ptr [ESI + EDX*0x8 + 0x4],ECX
00301c63  42                   INC EDX
00301c64  3bd0                 CMP EDX,EAX
00301c66  7c05                 JL 0x00301c6d
00301c68  ba00000000           MOV EDX,0x0
00301c6d  895714               MOV dword ptr [EDI + 0x14],EDX
00301c70  bb00000000           MOV EBX,0x0
00301c75  895f18               MOV dword ptr [EDI + 0x18],EBX
00301c78  db5df4               FISTP dword ptr [EBP + -0xc]
00301c7b  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00301c7e  8b551c               MOV EDX,dword ptr [EBP + 0x1c]
00301c81  8345f808             ADD dword ptr [EBP + -0x8],0x8
00301c85  0fbf45f4             MOVSX EAX,word ptr [EBP + -0xc]
00301c89  014104               ADD dword ptr [ECX + 0x4],EAX
00301c8c  8b02                 MOV EAX,dword ptr [EDX]
00301c8e  29450c               SUB dword ptr [EBP + 0xc],EAX
00301c91  394510               CMP dword ptr [EBP + 0x10],EAX
00301c94  7708                 JA 0x00301c9e
00301c96  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00301c99  2b4108               SUB EAX,dword ptr [ECX + 0x8]
00301c9c  8902                 MOV dword ptr [EDX],EAX
00301c9e  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00301ca1  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00301ca4  ff01                 INC dword ptr [ECX]
00301ca6  3b4518               CMP EAX,dword ptr [EBP + 0x18]
00301ca9  0f8208feffff         JC 0x00301ab7
00301caf  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00301cb2  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00301cb5  5f                   POP EDI
00301cb6  5e                   POP ESI
00301cb7  5b                   POP EBX
00301cb8  8908                 MOV dword ptr [EAX],ECX
00301cba  33c0                 XOR EAX,EAX
00301cbc  8be5                 MOV ESP,EBP
00301cbe  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00301cc2  0f9ec0               SETLE AL
00301cc5  5d                   POP EBP
00301cc6  c3                   RET

; ==== FUNCTION sub_00301cc7 entry=00301cc7 sig=undefined sub_00301cc7(void)
00301cc7  55                   PUSH EBP
00301cc8  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00301ccc  8bec                 MOV EBP,ESP
00301cce  83ec2c               SUB ESP,0x2c
00301cd1  8b08                 MOV ECX,dword ptr [EAX]
00301cd3  53                   PUSH EBX
00301cd4  56                   PUSH ESI
00301cd5  894df8               MOV dword ptr [EBP + -0x8],ECX
00301cd8  57                   PUSH EDI
00301cd9  394d18               CMP dword ptr [EBP + 0x18],ECX
00301cdc  0f8608020000         JBE 0x00301eea
00301ce2  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00301ce6  0f8efe010000         JLE 0x00301eea
00301cec  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
00301cef  8b06                 MOV EAX,dword ptr [ESI]
00301cf1  0fb608               MOVZX ECX,byte ptr [EAX]
00301cf4  0fb65001             MOVZX EDX,byte ptr [EAX + 0x1]
00301cf8  81e980000000         SUB ECX,0x80
00301cfe  81ea80000000         SUB EDX,0x80
00301d04  c1e108               SHL ECX,0x8
00301d07  01450c               ADD dword ptr [EBP + 0xc],EAX
00301d0a  c1e208               SHL EDX,0x8
00301d0d  83c002               ADD EAX,0x2
00301d10  8906                 MOV dword ptr [ESI],EAX
00301d12  8d0411               LEA EAX,[ECX + EDX*0x1]
00301d15  d1f8                 SAR EAX,0x1
00301d17  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00301d1a  668945fc             MOV word ptr [EBP + -0x4],AX
00301d1e  8945e4               MOV dword ptr [EBP + -0x1c],EAX
00301d21  8b5110               MOV EDX,dword ptr [ECX + 0x10]
00301d24  8955e8               MOV dword ptr [EBP + -0x18],EDX
00301d27  8b4244               MOV EAX,dword ptr [EDX + 0x44]
00301d2a  8945e0               MOV dword ptr [EBP + -0x20],EAX
00301d2d  8b75e0               MOV ESI,dword ptr [EBP + -0x20]
00301d30  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00301d33  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
00301d36  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
00301d39  4f                   DEC EDI
00301d3a  8b16                 MOV EDX,dword ptr [ESI]
00301d3c  8d43ff               LEA EAX,[EBX + -0x1]
00301d3f  c1e110               SHL ECX,0x10
00301d42  23c7                 AND EAX,EDI
00301d44  c1f910               SAR ECX,0x10
00301d47  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
00301d4a  03c8                 ADD ECX,EAX
00301d4c  8b4658               MOV EAX,dword ptr [ESI + 0x58]
00301d4f  890c9a               MOV dword ptr [EDX + EBX*0x4],ECX
00301d52  8d4b01               LEA ECX,[EBX + 0x1]
00301d55  23cf                 AND ECX,EDI
00301d57  2bd8                 SUB EBX,EAX
00301d59  d94634               FLD float ptr [ESI + 0x34]
00301d5c  d84e48               FMUL float ptr [ESI + 0x48]
00301d5f  8bc3                 MOV EAX,EBX
00301d61  23df                 AND EBX,EDI
00301d63  d95e34               FSTP float ptr [ESI + 0x34]
00301d66  d9463c               FLD float ptr [ESI + 0x3c]
00301d69  d84e4c               FMUL float ptr [ESI + 0x4c]
00301d6c  894e08               MOV dword ptr [ESI + 0x8],ECX
00301d6f  b920000000           MOV ECX,0x20
00301d74  d95e3c               FSTP float ptr [ESI + 0x3c]
00301d77  8d70ff               LEA ESI,[EAX + -0x1]
00301d7a  2bc1                 SUB EAX,ECX
00301d7c  23f7                 AND ESI,EDI
00301d7e  23c7                 AND EAX,EDI
00301d80  8b7de0               MOV EDI,dword ptr [EBP + -0x20]
00301d83  8b1c9a               MOV EBX,dword ptr [EDX + EBX*0x4]
00301d86  8b34b2               MOV ESI,dword ptr [EDX + ESI*0x4]
00301d89  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
00301d8c  8bc3                 MOV EAX,EBX
00301d8e  2bde                 SUB EBX,ESI
00301d90  895dd4               MOV dword ptr [EBP + -0x2c],EBX
00301d93  2bc1                 SUB EAX,ECX
00301d95  db45d4               FILD dword ptr [EBP + -0x2c]
00301d98  c1f805               SAR EAX,0x5
00301d9b  8b5f18               MOV EBX,dword ptr [EDI + 0x18]
00301d9e  43                   INC EBX
00301d9f  8945f0               MOV dword ptr [EBP + -0x10],EAX
00301da2  d84f34               FMUL float ptr [EDI + 0x34]
00301da5  db45f0               FILD dword ptr [EBP + -0x10]
00301da8  d84f3c               FMUL float ptr [EDI + 0x3c]
00301dab  8b770c               MOV ESI,dword ptr [EDI + 0xc]
00301dae  8b5714               MOV EDX,dword ptr [EDI + 0x14]
00301db1  8b4734               MOV EAX,dword ptr [EDI + 0x34]
00301db4  81fb80000000         CMP EBX,0x80
00301dba  dec1                 FADDP
00301dbc  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
00301dbf  7c1c                 JL 0x00301ddd
00301dc1  8904d6               MOV dword ptr [ESI + EDX*0x8],EAX
00301dc4  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00301dc7  894cd604             MOV dword ptr [ESI + EDX*0x8 + 0x4],ECX
00301dcb  42                   INC EDX
00301dcc  3bd0                 CMP EDX,EAX
00301dce  7c05                 JL 0x00301dd5
00301dd0  ba00000000           MOV EDX,0x0
00301dd5  895714               MOV dword ptr [EDI + 0x14],EDX
00301dd8  bb00000000           MOV EBX,0x0
00301ddd  895f18               MOV dword ptr [EDI + 0x18],EBX
00301de0  db5df0               FISTP dword ptr [EBP + -0x10]
00301de3  668b4de4             MOV CX,word ptr [EBP + -0x1c]
00301de7  8b55e8               MOV EDX,dword ptr [EBP + -0x18]
00301dea  0fbf45f0             MOVSX EAX,word ptr [EBP + -0x10]
00301dee  66894dfe             MOV word ptr [EBP + -0x2],CX
00301df2  8945dc               MOV dword ptr [EBP + -0x24],EAX
00301df5  8b4248               MOV EAX,dword ptr [EDX + 0x48]
00301df8  8945ec               MOV dword ptr [EBP + -0x14],EAX
00301dfb  8b75ec               MOV ESI,dword ptr [EBP + -0x14]
00301dfe  8b4dfe               MOV ECX,dword ptr [EBP + -0x2]
00301e01  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
00301e04  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
00301e07  4f                   DEC EDI
00301e08  8b16                 MOV EDX,dword ptr [ESI]
00301e0a  8d43ff               LEA EAX,[EBX + -0x1]
00301e0d  c1e110               SHL ECX,0x10
00301e10  23c7                 AND EAX,EDI
00301e12  c1f910               SAR ECX,0x10
00301e15  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
00301e18  03c8                 ADD ECX,EAX
00301e1a  8b4658               MOV EAX,dword ptr [ESI + 0x58]
00301e1d  890c9a               MOV dword ptr [EDX + EBX*0x4],ECX
00301e20  8d4b01               LEA ECX,[EBX + 0x1]
00301e23  23cf                 AND ECX,EDI
00301e25  2bd8                 SUB EBX,EAX
00301e27  d94634               FLD float ptr [ESI + 0x34]
00301e2a  d84e48               FMUL float ptr [ESI + 0x48]
00301e2d  8bc3                 MOV EAX,EBX
00301e2f  23df                 AND EBX,EDI
00301e31  d95e34               FSTP float ptr [ESI + 0x34]
00301e34  d9463c               FLD float ptr [ESI + 0x3c]
00301e37  d84e4c               FMUL float ptr [ESI + 0x4c]
00301e3a  894e08               MOV dword ptr [ESI + 0x8],ECX
00301e3d  b920000000           MOV ECX,0x20
00301e42  d95e3c               FSTP float ptr [ESI + 0x3c]
00301e45  8d70ff               LEA ESI,[EAX + -0x1]
00301e48  2bc1                 SUB EAX,ECX
00301e4a  23f7                 AND ESI,EDI
00301e4c  23c7                 AND EAX,EDI
00301e4e  8b7dec               MOV EDI,dword ptr [EBP + -0x14]
00301e51  8b1c9a               MOV EBX,dword ptr [EDX + EBX*0x4]
00301e54  8b34b2               MOV ESI,dword ptr [EDX + ESI*0x4]
00301e57  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
00301e5a  8bc3                 MOV EAX,EBX
00301e5c  2bde                 SUB EBX,ESI
00301e5e  895dd8               MOV dword ptr [EBP + -0x28],EBX
00301e61  2bc1                 SUB EAX,ECX
00301e63  db45d8               FILD dword ptr [EBP + -0x28]
00301e66  c1f805               SAR EAX,0x5
00301e69  8b5f18               MOV EBX,dword ptr [EDI + 0x18]
00301e6c  43                   INC EBX
00301e6d  8945f4               MOV dword ptr [EBP + -0xc],EAX
00301e70  d84f34               FMUL float ptr [EDI + 0x34]
00301e73  db45f4               FILD dword ptr [EBP + -0xc]
00301e76  d84f3c               FMUL float ptr [EDI + 0x3c]
00301e79  8b770c               MOV ESI,dword ptr [EDI + 0xc]
00301e7c  8b5714               MOV EDX,dword ptr [EDI + 0x14]
00301e7f  8b4734               MOV EAX,dword ptr [EDI + 0x34]
00301e82  81fb80000000         CMP EBX,0x80
00301e88  dec1                 FADDP
00301e8a  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
00301e8d  7c1c                 JL 0x00301eab
00301e8f  8904d6               MOV dword ptr [ESI + EDX*0x8],EAX
00301e92  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00301e95  894cd604             MOV dword ptr [ESI + EDX*0x8 + 0x4],ECX
00301e99  42                   INC EDX
00301e9a  3bd0                 CMP EDX,EAX
00301e9c  7c05                 JL 0x00301ea3
00301e9e  ba00000000           MOV EDX,0x0
00301ea3  895714               MOV dword ptr [EDI + 0x14],EDX
00301ea6  bb00000000           MOV EBX,0x0
00301eab  895f18               MOV dword ptr [EDI + 0x18],EBX
00301eae  db5df4               FISTP dword ptr [EBP + -0xc]
00301eb1  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
00301eb4  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00301eb7  8345f808             ADD dword ptr [EBP + -0x8],0x8
00301ebb  0fbf55f4             MOVSX EDX,word ptr [EBP + -0xc]
00301ebf  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
00301ec2  0101                 ADD dword ptr [ECX],EAX
00301ec4  015104               ADD dword ptr [ECX + 0x4],EDX
00301ec7  8b0e                 MOV ECX,dword ptr [ESI]
00301ec9  294d0c               SUB dword ptr [EBP + 0xc],ECX
00301ecc  394d10               CMP dword ptr [EBP + 0x10],ECX
00301ecf  7708                 JA 0x00301ed9
00301ed1  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00301ed4  2b4808               SUB ECX,dword ptr [EAX + 0x8]
00301ed7  890e                 MOV dword ptr [ESI],ECX
00301ed9  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00301edc  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00301edf  ff00                 INC dword ptr [EAX]
00301ee1  394d18               CMP dword ptr [EBP + 0x18],ECX
00301ee4  0f87f8fdffff         JA 0x00301ce2
00301eea  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00301eed  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00301ef0  5f                   POP EDI
00301ef1  5e                   POP ESI
00301ef2  5b                   POP EBX
00301ef3  8908                 MOV dword ptr [EAX],ECX
00301ef5  33c0                 XOR EAX,EAX
00301ef7  8be5                 MOV ESP,EBP
00301ef9  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00301efd  0f9ec0               SETLE AL
00301f00  5d                   POP EBP
00301f01  c3                   RET

; ==== FUNCTION sub_00301f02 entry=00301f02 sig=undefined sub_00301f02(void)
00301f02  55                   PUSH EBP
00301f03  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00301f07  8bec                 MOV EBP,ESP
00301f09  83ec24               SUB ESP,0x24
00301f0c  8b08                 MOV ECX,dword ptr [EAX]
00301f0e  53                   PUSH EBX
00301f0f  56                   PUSH ESI
00301f10  894df8               MOV dword ptr [EBP + -0x8],ECX
00301f13  57                   PUSH EDI
00301f14  3b4d18               CMP ECX,dword ptr [EBP + 0x18]
00301f17  0f83ea010000         JNC 0x00302107
00301f1d  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00301f21  0f8ee0010000         JLE 0x00302107
00301f27  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
00301f2a  8b08                 MOV ECX,dword ptr [EAX]
00301f2c  0fbf11               MOVSX EDX,word ptr [ECX]
00301f2f  668955fc             MOV word ptr [EBP + -0x4],DX
00301f33  014d0c               ADD dword ptr [EBP + 0xc],ECX
00301f36  83c102               ADD ECX,0x2
00301f39  8955e8               MOV dword ptr [EBP + -0x18],EDX
00301f3c  8908                 MOV dword ptr [EAX],ECX
00301f3e  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00301f41  8b4110               MOV EAX,dword ptr [ECX + 0x10]
00301f44  8b5044               MOV EDX,dword ptr [EAX + 0x44]
00301f47  8955e4               MOV dword ptr [EBP + -0x1c],EDX
00301f4a  8b75e4               MOV ESI,dword ptr [EBP + -0x1c]
00301f4d  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00301f50  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
00301f53  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
00301f56  4f                   DEC EDI
00301f57  8b16                 MOV EDX,dword ptr [ESI]
00301f59  8d43ff               LEA EAX,[EBX + -0x1]
00301f5c  c1e110               SHL ECX,0x10
00301f5f  23c7                 AND EAX,EDI
00301f61  c1f910               SAR ECX,0x10
00301f64  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
00301f67  03c8                 ADD ECX,EAX
00301f69  8b4658               MOV EAX,dword ptr [ESI + 0x58]
00301f6c  890c9a               MOV dword ptr [EDX + EBX*0x4],ECX
00301f6f  8d4b01               LEA ECX,[EBX + 0x1]
00301f72  23cf                 AND ECX,EDI
00301f74  2bd8                 SUB EBX,EAX
00301f76  d94634               FLD float ptr [ESI + 0x34]
00301f79  d84e48               FMUL float ptr [ESI + 0x48]
00301f7c  8bc3                 MOV EAX,EBX
00301f7e  23df                 AND EBX,EDI
00301f80  d95e34               FSTP float ptr [ESI + 0x34]
00301f83  d9463c               FLD float ptr [ESI + 0x3c]
00301f86  d84e4c               FMUL float ptr [ESI + 0x4c]
00301f89  894e08               MOV dword ptr [ESI + 0x8],ECX
00301f8c  b920000000           MOV ECX,0x20
00301f91  d95e3c               FSTP float ptr [ESI + 0x3c]
00301f94  8d70ff               LEA ESI,[EAX + -0x1]
00301f97  2bc1                 SUB EAX,ECX
00301f99  23f7                 AND ESI,EDI
00301f9b  23c7                 AND EAX,EDI
00301f9d  8b7de4               MOV EDI,dword ptr [EBP + -0x1c]
00301fa0  8b1c9a               MOV EBX,dword ptr [EDX + EBX*0x4]
00301fa3  8b34b2               MOV ESI,dword ptr [EDX + ESI*0x4]
00301fa6  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
00301fa9  8bc3                 MOV EAX,EBX
00301fab  2bde                 SUB EBX,ESI
00301fad  895ddc               MOV dword ptr [EBP + -0x24],EBX
00301fb0  2bc1                 SUB EAX,ECX
00301fb2  db45dc               FILD dword ptr [EBP + -0x24]
00301fb5  c1f805               SAR EAX,0x5
00301fb8  8b5f18               MOV EBX,dword ptr [EDI + 0x18]
00301fbb  43                   INC EBX
00301fbc  8945f0               MOV dword ptr [EBP + -0x10],EAX
00301fbf  d84f34               FMUL float ptr [EDI + 0x34]
00301fc2  db45f0               FILD dword ptr [EBP + -0x10]
00301fc5  d84f3c               FMUL float ptr [EDI + 0x3c]
00301fc8  8b770c               MOV ESI,dword ptr [EDI + 0xc]
00301fcb  8b5714               MOV EDX,dword ptr [EDI + 0x14]
00301fce  8b4734               MOV EAX,dword ptr [EDI + 0x34]
00301fd1  81fb80000000         CMP EBX,0x80
00301fd7  dec1                 FADDP
00301fd9  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
00301fdc  7c1c                 JL 0x00301ffa
00301fde  8904d6               MOV dword ptr [ESI + EDX*0x8],EAX
00301fe1  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00301fe4  894cd604             MOV dword ptr [ESI + EDX*0x8 + 0x4],ECX
00301fe8  42                   INC EDX
00301fe9  3bd0                 CMP EDX,EAX
00301feb  7c05                 JL 0x00301ff2
00301fed  ba00000000           MOV EDX,0x0
00301ff2  895714               MOV dword ptr [EDI + 0x14],EDX
00301ff5  bb00000000           MOV EBX,0x0
00301ffa  895f18               MOV dword ptr [EDI + 0x18],EBX
00301ffd  db5df0               FISTP dword ptr [EBP + -0x10]
00302000  668b55e8             MOV DX,word ptr [EBP + -0x18]
00302004  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00302007  0fbf45f0             MOVSX EAX,word ptr [EBP + -0x10]
0030200b  668955fe             MOV word ptr [EBP + -0x2],DX
0030200f  0101                 ADD dword ptr [ECX],EAX
00302011  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00302014  8b4810               MOV ECX,dword ptr [EAX + 0x10]
00302017  8b5148               MOV EDX,dword ptr [ECX + 0x48]
0030201a  8955ec               MOV dword ptr [EBP + -0x14],EDX
0030201d  8b75ec               MOV ESI,dword ptr [EBP + -0x14]
00302020  8b4dfe               MOV ECX,dword ptr [EBP + -0x2]
00302023  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
00302026  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
00302029  4f                   DEC EDI
0030202a  8b16                 MOV EDX,dword ptr [ESI]
0030202c  8d43ff               LEA EAX,[EBX + -0x1]
0030202f  c1e110               SHL ECX,0x10
00302032  23c7                 AND EAX,EDI
00302034  c1f910               SAR ECX,0x10
00302037  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
0030203a  03c8                 ADD ECX,EAX
0030203c  8b4658               MOV EAX,dword ptr [ESI + 0x58]
0030203f  890c9a               MOV dword ptr [EDX + EBX*0x4],ECX
00302042  8d4b01               LEA ECX,[EBX + 0x1]
00302045  23cf                 AND ECX,EDI
00302047  2bd8                 SUB EBX,EAX
00302049  d94634               FLD float ptr [ESI + 0x34]
0030204c  d84e48               FMUL float ptr [ESI + 0x48]
0030204f  8bc3                 MOV EAX,EBX
00302051  23df                 AND EBX,EDI
00302053  d95e34               FSTP float ptr [ESI + 0x34]
00302056  d9463c               FLD float ptr [ESI + 0x3c]
00302059  d84e4c               FMUL float ptr [ESI + 0x4c]
0030205c  894e08               MOV dword ptr [ESI + 0x8],ECX
0030205f  b920000000           MOV ECX,0x20
00302064  d95e3c               FSTP float ptr [ESI + 0x3c]
00302067  8d70ff               LEA ESI,[EAX + -0x1]
0030206a  2bc1                 SUB EAX,ECX
0030206c  23f7                 AND ESI,EDI
0030206e  23c7                 AND EAX,EDI
00302070  8b7dec               MOV EDI,dword ptr [EBP + -0x14]
00302073  8b1c9a               MOV EBX,dword ptr [EDX + EBX*0x4]
00302076  8b34b2               MOV ESI,dword ptr [EDX + ESI*0x4]
00302079  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
0030207c  8bc3                 MOV EAX,EBX
0030207e  2bde                 SUB EBX,ESI
00302080  895de0               MOV dword ptr [EBP + -0x20],EBX
00302083  2bc1                 SUB EAX,ECX
00302085  db45e0               FILD dword ptr [EBP + -0x20]
00302088  c1f805               SAR EAX,0x5
0030208b  8b5f18               MOV EBX,dword ptr [EDI + 0x18]
0030208e  43                   INC EBX
0030208f  8945f4               MOV dword ptr [EBP + -0xc],EAX
00302092  d84f34               FMUL float ptr [EDI + 0x34]
00302095  db45f4               FILD dword ptr [EBP + -0xc]
00302098  d84f3c               FMUL float ptr [EDI + 0x3c]
0030209b  8b770c               MOV ESI,dword ptr [EDI + 0xc]
0030209e  8b5714               MOV EDX,dword ptr [EDI + 0x14]
003020a1  8b4734               MOV EAX,dword ptr [EDI + 0x34]
003020a4  81fb80000000         CMP EBX,0x80
003020aa  dec1                 FADDP
003020ac  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
003020af  7c1c                 JL 0x003020cd
003020b1  8904d6               MOV dword ptr [ESI + EDX*0x8],EAX
003020b4  8b4710               MOV EAX,dword ptr [EDI + 0x10]
003020b7  894cd604             MOV dword ptr [ESI + EDX*0x8 + 0x4],ECX
003020bb  42                   INC EDX
003020bc  3bd0                 CMP EDX,EAX
003020be  7c05                 JL 0x003020c5
003020c0  ba00000000           MOV EDX,0x0
003020c5  895714               MOV dword ptr [EDI + 0x14],EDX
003020c8  bb00000000           MOV EBX,0x0
003020cd  895f18               MOV dword ptr [EDI + 0x18],EBX
003020d0  db5df4               FISTP dword ptr [EBP + -0xc]
003020d3  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
003020d6  8b551c               MOV EDX,dword ptr [EBP + 0x1c]
003020d9  8345f808             ADD dword ptr [EBP + -0x8],0x8
003020dd  0fbf45f4             MOVSX EAX,word ptr [EBP + -0xc]
003020e1  014104               ADD dword ptr [ECX + 0x4],EAX
003020e4  8b0a                 MOV ECX,dword ptr [EDX]
003020e6  294d0c               SUB dword ptr [EBP + 0xc],ECX
003020e9  394d10               CMP dword ptr [EBP + 0x10],ECX
003020ec  7708                 JA 0x003020f6
003020ee  8b4508               MOV EAX,dword ptr [EBP + 0x8]
003020f1  2b4808               SUB ECX,dword ptr [EAX + 0x8]
003020f4  890a                 MOV dword ptr [EDX],ECX
003020f6  8b4508               MOV EAX,dword ptr [EBP + 0x8]
003020f9  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
003020fc  ff00                 INC dword ptr [EAX]
003020fe  3b4d18               CMP ECX,dword ptr [EBP + 0x18]
00302101  0f8216feffff         JC 0x00301f1d
00302107  8b4514               MOV EAX,dword ptr [EBP + 0x14]
0030210a  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
0030210d  5f                   POP EDI
0030210e  5e                   POP ESI
0030210f  5b                   POP EBX
00302110  8908                 MOV dword ptr [EAX],ECX
00302112  33c0                 XOR EAX,EAX
00302114  8be5                 MOV ESP,EBP
00302116  837d0c00             CMP dword ptr [EBP + 0xc],0x0
0030211a  0f9ec0               SETLE AL
0030211d  5d                   POP EBP
0030211e  c3                   RET

; ==== FUNCTION sub_0030211f entry=0030211f sig=undefined sub_0030211f(void)
0030211f  55                   PUSH EBP
00302120  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00302124  8bec                 MOV EBP,ESP
00302126  83ec2c               SUB ESP,0x2c
00302129  8b08                 MOV ECX,dword ptr [EAX]
0030212b  53                   PUSH EBX
0030212c  56                   PUSH ESI
0030212d  894df8               MOV dword ptr [EBP + -0x8],ECX
00302130  57                   PUSH EDI
00302131  3b4d18               CMP ECX,dword ptr [EBP + 0x18]
00302134  0f83f6010000         JNC 0x00302330
0030213a  837d0c00             CMP dword ptr [EBP + 0xc],0x0
0030213e  0f8eec010000         JLE 0x00302330
00302144  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
00302147  8b06                 MOV EAX,dword ptr [ESI]
00302149  0fbf08               MOVSX ECX,word ptr [EAX]
0030214c  0fbf5002             MOVSX EDX,word ptr [EAX + 0x2]
00302150  01450c               ADD dword ptr [EBP + 0xc],EAX
00302153  83c004               ADD EAX,0x4
00302156  8906                 MOV dword ptr [ESI],EAX
00302158  8d0411               LEA EAX,[ECX + EDX*0x1]
0030215b  d1f8                 SAR EAX,0x1
0030215d  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00302160  668945fc             MOV word ptr [EBP + -0x4],AX
00302164  8945e4               MOV dword ptr [EBP + -0x1c],EAX
00302167  8b5110               MOV EDX,dword ptr [ECX + 0x10]
0030216a  8955e8               MOV dword ptr [EBP + -0x18],EDX
0030216d  8b4244               MOV EAX,dword ptr [EDX + 0x44]
00302170  8945e0               MOV dword ptr [EBP + -0x20],EAX
00302173  8b75e0               MOV ESI,dword ptr [EBP + -0x20]
00302176  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00302179  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
0030217c  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
0030217f  4f                   DEC EDI
00302180  8b16                 MOV EDX,dword ptr [ESI]
00302182  8d43ff               LEA EAX,[EBX + -0x1]
00302185  c1e110               SHL ECX,0x10
00302188  23c7                 AND EAX,EDI
0030218a  c1f910               SAR ECX,0x10
0030218d  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
00302190  03c8                 ADD ECX,EAX
00302192  8b4658               MOV EAX,dword ptr [ESI + 0x58]
00302195  890c9a               MOV dword ptr [EDX + EBX*0x4],ECX
00302198  8d4b01               LEA ECX,[EBX + 0x1]
0030219b  23cf                 AND ECX,EDI
0030219d  2bd8                 SUB EBX,EAX
0030219f  d94634               FLD float ptr [ESI + 0x34]
003021a2  d84e48               FMUL float ptr [ESI + 0x48]
003021a5  8bc3                 MOV EAX,EBX
003021a7  23df                 AND EBX,EDI
003021a9  d95e34               FSTP float ptr [ESI + 0x34]
003021ac  d9463c               FLD float ptr [ESI + 0x3c]
003021af  d84e4c               FMUL float ptr [ESI + 0x4c]
003021b2  894e08               MOV dword ptr [ESI + 0x8],ECX
003021b5  b920000000           MOV ECX,0x20
003021ba  d95e3c               FSTP float ptr [ESI + 0x3c]
003021bd  8d70ff               LEA ESI,[EAX + -0x1]
003021c0  2bc1                 SUB EAX,ECX
003021c2  23f7                 AND ESI,EDI
003021c4  23c7                 AND EAX,EDI
003021c6  8b7de0               MOV EDI,dword ptr [EBP + -0x20]
003021c9  8b1c9a               MOV EBX,dword ptr [EDX + EBX*0x4]
003021cc  8b34b2               MOV ESI,dword ptr [EDX + ESI*0x4]
003021cf  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
003021d2  8bc3                 MOV EAX,EBX
003021d4  2bde                 SUB EBX,ESI
003021d6  895dd4               MOV dword ptr [EBP + -0x2c],EBX
003021d9  2bc1                 SUB EAX,ECX
003021db  db45d4               FILD dword ptr [EBP + -0x2c]
003021de  c1f805               SAR EAX,0x5
003021e1  8b5f18               MOV EBX,dword ptr [EDI + 0x18]
003021e4  43                   INC EBX
003021e5  8945f0               MOV dword ptr [EBP + -0x10],EAX
003021e8  d84f34               FMUL float ptr [EDI + 0x34]
003021eb  db45f0               FILD dword ptr [EBP + -0x10]
003021ee  d84f3c               FMUL float ptr [EDI + 0x3c]
003021f1  8b770c               MOV ESI,dword ptr [EDI + 0xc]
003021f4  8b5714               MOV EDX,dword ptr [EDI + 0x14]
003021f7  8b4734               MOV EAX,dword ptr [EDI + 0x34]
003021fa  81fb80000000         CMP EBX,0x80
00302200  dec1                 FADDP
00302202  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
00302205  7c1c                 JL 0x00302223
00302207  8904d6               MOV dword ptr [ESI + EDX*0x8],EAX
0030220a  8b4710               MOV EAX,dword ptr [EDI + 0x10]
0030220d  894cd604             MOV dword ptr [ESI + EDX*0x8 + 0x4],ECX
00302211  42                   INC EDX
00302212  3bd0                 CMP EDX,EAX
00302214  7c05                 JL 0x0030221b
00302216  ba00000000           MOV EDX,0x0
0030221b  895714               MOV dword ptr [EDI + 0x14],EDX
0030221e  bb00000000           MOV EBX,0x0
00302223  895f18               MOV dword ptr [EDI + 0x18],EBX
00302226  db5df0               FISTP dword ptr [EBP + -0x10]
00302229  668b4de4             MOV CX,word ptr [EBP + -0x1c]
0030222d  8b55e8               MOV EDX,dword ptr [EBP + -0x18]
00302230  0fbf45f0             MOVSX EAX,word ptr [EBP + -0x10]
00302234  66894dfe             MOV word ptr [EBP + -0x2],CX
00302238  8945dc               MOV dword ptr [EBP + -0x24],EAX
0030223b  8b4248               MOV EAX,dword ptr [EDX + 0x48]
0030223e  8945ec               MOV dword ptr [EBP + -0x14],EAX
00302241  8b75ec               MOV ESI,dword ptr [EBP + -0x14]
00302244  8b4dfe               MOV ECX,dword ptr [EBP + -0x2]
00302247  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
0030224a  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
0030224d  4f                   DEC EDI
0030224e  8b16                 MOV EDX,dword ptr [ESI]
00302250  8d43ff               LEA EAX,[EBX + -0x1]
00302253  c1e110               SHL ECX,0x10
00302256  23c7                 AND EAX,EDI
00302258  c1f910               SAR ECX,0x10
0030225b  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
0030225e  03c8                 ADD ECX,EAX
00302260  8b4658               MOV EAX,dword ptr [ESI + 0x58]
00302263  890c9a               MOV dword ptr [EDX + EBX*0x4],ECX
00302266  8d4b01               LEA ECX,[EBX + 0x1]
00302269  23cf                 AND ECX,EDI
0030226b  2bd8                 SUB EBX,EAX
0030226d  d94634               FLD float ptr [ESI + 0x34]
00302270  d84e48               FMUL float ptr [ESI + 0x48]
00302273  8bc3                 MOV EAX,EBX
00302275  23df                 AND EBX,EDI
00302277  d95e34               FSTP float ptr [ESI + 0x34]
0030227a  d9463c               FLD float ptr [ESI + 0x3c]
0030227d  d84e4c               FMUL float ptr [ESI + 0x4c]
00302280  894e08               MOV dword ptr [ESI + 0x8],ECX
00302283  b920000000           MOV ECX,0x20
00302288  d95e3c               FSTP float ptr [ESI + 0x3c]
0030228b  8d70ff               LEA ESI,[EAX + -0x1]
0030228e  2bc1                 SUB EAX,ECX
00302290  23f7                 AND ESI,EDI
00302292  23c7                 AND EAX,EDI
00302294  8b7dec               MOV EDI,dword ptr [EBP + -0x14]
00302297  8b1c9a               MOV EBX,dword ptr [EDX + EBX*0x4]
0030229a  8b34b2               MOV ESI,dword ptr [EDX + ESI*0x4]
0030229d  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
003022a0  8bc3                 MOV EAX,EBX
003022a2  2bde                 SUB EBX,ESI
003022a4  895dd8               MOV dword ptr [EBP + -0x28],EBX
003022a7  2bc1                 SUB EAX,ECX
003022a9  db45d8               FILD dword ptr [EBP + -0x28]
003022ac  c1f805               SAR EAX,0x5
003022af  8b5f18               MOV EBX,dword ptr [EDI + 0x18]
003022b2  43                   INC EBX
003022b3  8945f4               MOV dword ptr [EBP + -0xc],EAX
003022b6  d84f34               FMUL float ptr [EDI + 0x34]
003022b9  db45f4               FILD dword ptr [EBP + -0xc]
003022bc  d84f3c               FMUL float ptr [EDI + 0x3c]
003022bf  8b770c               MOV ESI,dword ptr [EDI + 0xc]
003022c2  8b5714               MOV EDX,dword ptr [EDI + 0x14]
003022c5  8b4734               MOV EAX,dword ptr [EDI + 0x34]
003022c8  81fb80000000         CMP EBX,0x80
003022ce  dec1                 FADDP
003022d0  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
003022d3  7c1c                 JL 0x003022f1
003022d5  8904d6               MOV dword ptr [ESI + EDX*0x8],EAX
003022d8  8b4710               MOV EAX,dword ptr [EDI + 0x10]
003022db  894cd604             MOV dword ptr [ESI + EDX*0x8 + 0x4],ECX
003022df  42                   INC EDX
003022e0  3bd0                 CMP EDX,EAX
003022e2  7c05                 JL 0x003022e9
003022e4  ba00000000           MOV EDX,0x0
003022e9  895714               MOV dword ptr [EDI + 0x14],EDX
003022ec  bb00000000           MOV EBX,0x0
003022f1  895f18               MOV dword ptr [EDI + 0x18],EBX
003022f4  db5df4               FISTP dword ptr [EBP + -0xc]
003022f7  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
003022fa  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
003022fd  8345f808             ADD dword ptr [EBP + -0x8],0x8
00302301  0fbf55f4             MOVSX EDX,word ptr [EBP + -0xc]
00302305  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
00302308  0101                 ADD dword ptr [ECX],EAX
0030230a  015104               ADD dword ptr [ECX + 0x4],EDX
0030230d  8b0e                 MOV ECX,dword ptr [ESI]
0030230f  294d0c               SUB dword ptr [EBP + 0xc],ECX
00302312  394d10               CMP dword ptr [EBP + 0x10],ECX
00302315  7708                 JA 0x0030231f
00302317  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0030231a  2b4808               SUB ECX,dword ptr [EAX + 0x8]
0030231d  890e                 MOV dword ptr [ESI],ECX
0030231f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00302322  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00302325  ff00                 INC dword ptr [EAX]
00302327  3b4d18               CMP ECX,dword ptr [EBP + 0x18]
0030232a  0f820afeffff         JC 0x0030213a
00302330  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00302333  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00302336  5f                   POP EDI
00302337  5e                   POP ESI
00302338  5b                   POP EBX
00302339  8908                 MOV dword ptr [EAX],ECX
0030233b  33c0                 XOR EAX,EAX
0030233d  8be5                 MOV ESP,EBP
0030233f  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00302343  0f9ec0               SETLE AL
00302346  5d                   POP EBP
00302347  c3                   RET

; ==== FUNCTION sub_00302348 entry=00302348 sig=undefined sub_00302348(void)
00302348  55                   PUSH EBP
00302349  ba00000080           MOV EDX,0x80000000
0030234e  8bec                 MOV EBP,ESP
00302350  83ec08               SUB ESP,0x8
00302353  53                   PUSH EBX
00302354  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00302357  56                   PUSH ESI
00302358  57                   PUSH EDI
00302359  8b30                 MOV ESI,dword ptr [EAX]
0030235b  3b7518               CMP ESI,dword ptr [EBP + 0x18]
0030235e  734e                 JNC 0x003023ae
00302360  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00302363  8b7d1c               MOV EDI,dword ptr [EBP + 0x1c]
00302366  837d0c00             CMP dword ptr [EBP + 0xc],0x0
0030236a  7e42                 JLE 0x003023ae
0030236c  8b07                 MOV EAX,dword ptr [EDI]
0030236e  03515c               ADD EDX,dword ptr [ECX + 0x5c]
00302371  0fb618               MOVZX EBX,byte ptr [EAX]
00302374  81eb80000000         SUB EBX,0x80
0030237a  01450c               ADD dword ptr [EBP + 0xc],EAX
0030237d  c1e308               SHL EBX,0x8
00302380  034160               ADD EAX,dword ptr [ECX + 0x60]
00302383  895dfc               MOV dword ptr [EBP + -0x4],EBX
00302386  8907                 MOV dword ptr [EDI],EAX
00302388  39515c               CMP dword ptr [ECX + 0x5c],EDX
0030238b  7603                 JBE 0x00302390
0030238d  40                   INC EAX
0030238e  8907                 MOV dword ptr [EDI],EAX
00302390  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00302393  0106                 ADD dword ptr [ESI],EAX
00302395  83c604               ADD ESI,0x4
00302398  8b07                 MOV EAX,dword ptr [EDI]
0030239a  29450c               SUB dword ptr [EBP + 0xc],EAX
0030239d  394510               CMP dword ptr [EBP + 0x10],EAX
003023a0  7705                 JA 0x003023a7
003023a2  2b4108               SUB EAX,dword ptr [ECX + 0x8]
003023a5  8907                 MOV dword ptr [EDI],EAX
003023a7  ff01                 INC dword ptr [ECX]
003023a9  3b7518               CMP ESI,dword ptr [EBP + 0x18]
003023ac  72b8                 JC 0x00302366
003023ae  8b4514               MOV EAX,dword ptr [EBP + 0x14]
003023b1  5f                   POP EDI
003023b2  8930                 MOV dword ptr [EAX],ESI
003023b4  33c0                 XOR EAX,EAX
003023b6  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003023ba  5e                   POP ESI
003023bb  5b                   POP EBX
003023bc  8be5                 MOV ESP,EBP
003023be  0f9ec0               SETLE AL
003023c1  5d                   POP EBP
003023c2  c3                   RET

; ==== FUNCTION relocation_candidate_003023c3 entry=003023c3 sig=undefined relocation_candidate_003023c3(void)
003023c3  55                   PUSH EBP
003023c4  8b442414             MOV EAX,dword ptr [ESP + 0x14]
003023c8  8bec                 MOV EBP,ESP
003023ca  83ec08               SUB ESP,0x8
003023cd  c745fc00000080       MOV dword ptr [EBP + -0x4],0x80000000
003023d4  53                   PUSH EBX
003023d5  56                   PUSH ESI
003023d6  57                   PUSH EDI
003023d7  8b30                 MOV ESI,dword ptr [EAX]
003023d9  3b7518               CMP ESI,dword ptr [EBP + 0x18]
003023dc  7363                 JNC 0x00302441
003023de  8b551c               MOV EDX,dword ptr [EBP + 0x1c]
003023e1  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
003023e4  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003023e8  7e57                 JLE 0x00302441
003023ea  8b1a                 MOV EBX,dword ptr [EDX]
003023ec  0fb603               MOVZX EAX,byte ptr [EBX]
003023ef  0fb64b01             MOVZX ECX,byte ptr [EBX + 0x1]
003023f3  2d80000000           SUB EAX,0x80
003023f8  81e980000000         SUB ECX,0x80
003023fe  c1e008               SHL EAX,0x8
00302401  015d0c               ADD dword ptr [EBP + 0xc],EBX
00302404  c1e108               SHL ECX,0x8
00302407  894df8               MOV dword ptr [EBP + -0x8],ECX
0030240a  8b4f5c               MOV ECX,dword ptr [EDI + 0x5c]
0030240d  014dfc               ADD dword ptr [EBP + -0x4],ECX
00302410  3b4dfc               CMP ECX,dword ptr [EBP + -0x4]
00302413  7605                 JBE 0x0030241a
00302415  8b4f64               MOV ECX,dword ptr [EDI + 0x64]
00302418  eb03                 JMP 0x0030241d
0030241a  8b4f60               MOV ECX,dword ptr [EDI + 0x60]
0030241d  03cb                 ADD ECX,EBX
0030241f  0345f8               ADD EAX,dword ptr [EBP + -0x8]
00302422  d1f8                 SAR EAX,0x1
00302424  890a                 MOV dword ptr [EDX],ECX
00302426  0106                 ADD dword ptr [ESI],EAX
00302428  83c604               ADD ESI,0x4
0030242b  8b02                 MOV EAX,dword ptr [EDX]
0030242d  29450c               SUB dword ptr [EBP + 0xc],EAX
00302430  394510               CMP dword ptr [EBP + 0x10],EAX
00302433  7705                 JA 0x0030243a
00302435  2b4708               SUB EAX,dword ptr [EDI + 0x8]
00302438  8902                 MOV dword ptr [EDX],EAX
0030243a  ff07                 INC dword ptr [EDI]
0030243c  3b7518               CMP ESI,dword ptr [EBP + 0x18]
0030243f  72a3                 JC 0x003023e4
00302441  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00302444  5f                   POP EDI
00302445  8930                 MOV dword ptr [EAX],ESI
00302447  33c0                 XOR EAX,EAX
00302449  837d0c00             CMP dword ptr [EBP + 0xc],0x0
0030244d  5e                   POP ESI
0030244e  5b                   POP EBX
0030244f  8be5                 MOV ESP,EBP
00302451  0f9ec0               SETLE AL
00302454  5d                   POP EBP
00302455  c3                   RET

; ==== FUNCTION relocation_candidate_00302456 entry=00302456 sig=undefined relocation_candidate_00302456(void)
00302456  55                   PUSH EBP
00302457  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0030245b  8bec                 MOV EBP,ESP
0030245d  83ec04               SUB ESP,0x4
00302460  c745fc00000080       MOV dword ptr [EBP + -0x4],0x80000000
00302467  53                   PUSH EBX
00302468  56                   PUSH ESI
00302469  57                   PUSH EDI
0030246a  8b30                 MOV ESI,dword ptr [EAX]
0030246c  3b7518               CMP ESI,dword ptr [EBP + 0x18]
0030246f  7346                 JNC 0x003024b7
00302471  8b5508               MOV EDX,dword ptr [EBP + 0x8]
00302474  8b7d1c               MOV EDI,dword ptr [EBP + 0x1c]
00302477  837d0c00             CMP dword ptr [EBP + 0xc],0x0
0030247b  7e3a                 JLE 0x003024b7
0030247d  8b1f                 MOV EBX,dword ptr [EDI]
0030247f  8b4a5c               MOV ECX,dword ptr [EDX + 0x5c]
00302482  015d0c               ADD dword ptr [EBP + 0xc],EBX
00302485  014dfc               ADD dword ptr [EBP + -0x4],ECX
00302488  0fbf03               MOVSX EAX,word ptr [EBX]
0030248b  394dfc               CMP dword ptr [EBP + -0x4],ECX
0030248e  7305                 JNC 0x00302495
00302490  8b4a64               MOV ECX,dword ptr [EDX + 0x64]
00302493  eb03                 JMP 0x00302498
00302495  8b4a60               MOV ECX,dword ptr [EDX + 0x60]
00302498  03cb                 ADD ECX,EBX
0030249a  890f                 MOV dword ptr [EDI],ECX
0030249c  0106                 ADD dword ptr [ESI],EAX
0030249e  83c604               ADD ESI,0x4
003024a1  8b07                 MOV EAX,dword ptr [EDI]
003024a3  29450c               SUB dword ptr [EBP + 0xc],EAX
003024a6  394510               CMP dword ptr [EBP + 0x10],EAX
003024a9  7705                 JA 0x003024b0
003024ab  2b4208               SUB EAX,dword ptr [EDX + 0x8]
003024ae  8907                 MOV dword ptr [EDI],EAX
003024b0  ff02                 INC dword ptr [EDX]
003024b2  3b7518               CMP ESI,dword ptr [EBP + 0x18]
003024b5  72c0                 JC 0x00302477
003024b7  8b4514               MOV EAX,dword ptr [EBP + 0x14]
003024ba  5f                   POP EDI
003024bb  8930                 MOV dword ptr [EAX],ESI
003024bd  33c0                 XOR EAX,EAX
003024bf  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003024c3  5e                   POP ESI
003024c4  5b                   POP EBX
003024c5  8be5                 MOV ESP,EBP
003024c7  0f9ec0               SETLE AL
003024ca  5d                   POP EBP
003024cb  c3                   RET

; ==== FUNCTION relocation_candidate_003024cc entry=003024cc sig=undefined relocation_candidate_003024cc(void)
003024cc  55                   PUSH EBP
003024cd  8b442414             MOV EAX,dword ptr [ESP + 0x14]
003024d1  8bec                 MOV EBP,ESP
003024d3  83ec08               SUB ESP,0x8
003024d6  c745fc00000080       MOV dword ptr [EBP + -0x4],0x80000000
003024dd  53                   PUSH EBX
003024de  56                   PUSH ESI
003024df  57                   PUSH EDI
003024e0  8b30                 MOV ESI,dword ptr [EAX]
003024e2  3b7518               CMP ESI,dword ptr [EBP + 0x18]
003024e5  7352                 JNC 0x00302539
003024e7  8b5508               MOV EDX,dword ptr [EBP + 0x8]
003024ea  8b7d1c               MOV EDI,dword ptr [EBP + 0x1c]
003024ed  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003024f1  7e46                 JLE 0x00302539
003024f3  8b0f                 MOV ECX,dword ptr [EDI]
003024f5  0fbf19               MOVSX EBX,word ptr [ECX]
003024f8  0fbf4102             MOVSX EAX,word ptr [ECX + 0x2]
003024fc  014d0c               ADD dword ptr [EBP + 0xc],ECX
003024ff  8945f8               MOV dword ptr [EBP + -0x8],EAX
00302502  8b425c               MOV EAX,dword ptr [EDX + 0x5c]
00302505  0145fc               ADD dword ptr [EBP + -0x4],EAX
00302508  3945fc               CMP dword ptr [EBP + -0x4],EAX
0030250b  7305                 JNC 0x00302512
0030250d  8b4264               MOV EAX,dword ptr [EDX + 0x64]
00302510  eb03                 JMP 0x00302515
00302512  8b4260               MOV EAX,dword ptr [EDX + 0x60]
00302515  03c1                 ADD EAX,ECX
00302517  035df8               ADD EBX,dword ptr [EBP + -0x8]
0030251a  d1fb                 SAR EBX,0x1
0030251c  8907                 MOV dword ptr [EDI],EAX
0030251e  011e                 ADD dword ptr [ESI],EBX
00302520  83c604               ADD ESI,0x4
00302523  8b07                 MOV EAX,dword ptr [EDI]
00302525  29450c               SUB dword ptr [EBP + 0xc],EAX
00302528  3b4510               CMP EAX,dword ptr [EBP + 0x10]
0030252b  7205                 JC 0x00302532
0030252d  2b4208               SUB EAX,dword ptr [EDX + 0x8]
00302530  8907                 MOV dword ptr [EDI],EAX
00302532  ff02                 INC dword ptr [EDX]
00302534  3b7518               CMP ESI,dword ptr [EBP + 0x18]
00302537  72b4                 JC 0x003024ed
00302539  8b4514               MOV EAX,dword ptr [EBP + 0x14]
0030253c  5f                   POP EDI
0030253d  8930                 MOV dword ptr [EAX],ESI
0030253f  33c0                 XOR EAX,EAX
00302541  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00302545  5e                   POP ESI
00302546  5b                   POP EBX
00302547  8be5                 MOV ESP,EBP
00302549  0f9ec0               SETLE AL
0030254c  5d                   POP EBP
0030254d  c3                   RET

; ==== FUNCTION sub_0030254e entry=0030254e sig=undefined sub_0030254e(void)
0030254e  55                   PUSH EBP
0030254f  ba00000080           MOV EDX,0x80000000
00302554  8bec                 MOV EBP,ESP
00302556  83ec08               SUB ESP,0x8
00302559  53                   PUSH EBX
0030255a  8b4514               MOV EAX,dword ptr [EBP + 0x14]
0030255d  56                   PUSH ESI
0030255e  57                   PUSH EDI
0030255f  8b30                 MOV ESI,dword ptr [EAX]
00302561  397518               CMP dword ptr [EBP + 0x18],ESI
00302564  764e                 JBE 0x003025b4
00302566  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00302569  8b7d1c               MOV EDI,dword ptr [EBP + 0x1c]
0030256c  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00302570  7e42                 JLE 0x003025b4
00302572  8b07                 MOV EAX,dword ptr [EDI]
00302574  03515c               ADD EDX,dword ptr [ECX + 0x5c]
00302577  0fb618               MOVZX EBX,byte ptr [EAX]
0030257a  81eb80000000         SUB EBX,0x80
00302580  01450c               ADD dword ptr [EBP + 0xc],EAX
00302583  c1e308               SHL EBX,0x8
00302586  034160               ADD EAX,dword ptr [ECX + 0x60]
00302589  895dfc               MOV dword ptr [EBP + -0x4],EBX
0030258c  8907                 MOV dword ptr [EDI],EAX
0030258e  39515c               CMP dword ptr [ECX + 0x5c],EDX
00302591  7603                 JBE 0x00302596
00302593  40                   INC EAX
00302594  8907                 MOV dword ptr [EDI],EAX
00302596  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00302599  0106                 ADD dword ptr [ESI],EAX
0030259b  83c604               ADD ESI,0x4
0030259e  8b07                 MOV EAX,dword ptr [EDI]
003025a0  29450c               SUB dword ptr [EBP + 0xc],EAX
003025a3  394510               CMP dword ptr [EBP + 0x10],EAX
003025a6  7705                 JA 0x003025ad
003025a8  2b4108               SUB EAX,dword ptr [ECX + 0x8]
003025ab  8907                 MOV dword ptr [EDI],EAX
003025ad  ff01                 INC dword ptr [ECX]
003025af  397518               CMP dword ptr [EBP + 0x18],ESI
003025b2  77b8                 JA 0x0030256c
003025b4  8b4514               MOV EAX,dword ptr [EBP + 0x14]
003025b7  5f                   POP EDI
003025b8  8930                 MOV dword ptr [EAX],ESI
003025ba  33c0                 XOR EAX,EAX
003025bc  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003025c0  5e                   POP ESI
003025c1  5b                   POP EBX
003025c2  8be5                 MOV ESP,EBP
003025c4  0f9ec0               SETLE AL
003025c7  5d                   POP EBP
003025c8  c3                   RET

; ==== FUNCTION relocation_candidate_003025c9 entry=003025c9 sig=undefined relocation_candidate_003025c9(void)
003025c9  55                   PUSH EBP
003025ca  8b442414             MOV EAX,dword ptr [ESP + 0x14]
003025ce  8bec                 MOV EBP,ESP
003025d0  83ec08               SUB ESP,0x8
003025d3  c745fc00000080       MOV dword ptr [EBP + -0x4],0x80000000
003025da  53                   PUSH EBX
003025db  56                   PUSH ESI
003025dc  57                   PUSH EDI
003025dd  8b30                 MOV ESI,dword ptr [EAX]
003025df  3b7518               CMP ESI,dword ptr [EBP + 0x18]
003025e2  7363                 JNC 0x00302647
003025e4  8b5508               MOV EDX,dword ptr [EBP + 0x8]
003025e7  8b7d1c               MOV EDI,dword ptr [EBP + 0x1c]
003025ea  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003025ee  7e57                 JLE 0x00302647
003025f0  8b0f                 MOV ECX,dword ptr [EDI]
003025f2  0fb619               MOVZX EBX,byte ptr [ECX]
003025f5  0fb64101             MOVZX EAX,byte ptr [ECX + 0x1]
003025f9  81eb80000000         SUB EBX,0x80
003025ff  2d80000000           SUB EAX,0x80
00302604  c1e308               SHL EBX,0x8
00302607  014d0c               ADD dword ptr [EBP + 0xc],ECX
0030260a  c1e008               SHL EAX,0x8
0030260d  8945f8               MOV dword ptr [EBP + -0x8],EAX
00302610  8b425c               MOV EAX,dword ptr [EDX + 0x5c]
00302613  0145fc               ADD dword ptr [EBP + -0x4],EAX
00302616  3945fc               CMP dword ptr [EBP + -0x4],EAX
00302619  7305                 JNC 0x00302620
0030261b  8b4264               MOV EAX,dword ptr [EDX + 0x64]
0030261e  eb03                 JMP 0x00302623
00302620  8b4260               MOV EAX,dword ptr [EDX + 0x60]
00302623  03c1                 ADD EAX,ECX
00302625  035df8               ADD EBX,dword ptr [EBP + -0x8]
00302628  d1fb                 SAR EBX,0x1
0030262a  8907                 MOV dword ptr [EDI],EAX
0030262c  011e                 ADD dword ptr [ESI],EBX
0030262e  83c604               ADD ESI,0x4
00302631  8b07                 MOV EAX,dword ptr [EDI]
00302633  29450c               SUB dword ptr [EBP + 0xc],EAX
00302636  3b4510               CMP EAX,dword ptr [EBP + 0x10]
00302639  7205                 JC 0x00302640
0030263b  2b4208               SUB EAX,dword ptr [EDX + 0x8]
0030263e  8907                 MOV dword ptr [EDI],EAX
00302640  ff02                 INC dword ptr [EDX]
00302642  3b7518               CMP ESI,dword ptr [EBP + 0x18]
00302645  72a3                 JC 0x003025ea
00302647  8b4514               MOV EAX,dword ptr [EBP + 0x14]
0030264a  5f                   POP EDI
0030264b  8930                 MOV dword ptr [EAX],ESI
0030264d  33c0                 XOR EAX,EAX
0030264f  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00302653  5e                   POP ESI
00302654  5b                   POP EBX
00302655  8be5                 MOV ESP,EBP
00302657  0f9ec0               SETLE AL
0030265a  5d                   POP EBP
0030265b  c3                   RET

; ==== FUNCTION relocation_candidate_0030265c entry=0030265c sig=undefined relocation_candidate_0030265c(void)
0030265c  55                   PUSH EBP
0030265d  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00302661  8bec                 MOV EBP,ESP
00302663  83ec04               SUB ESP,0x4
00302666  c745fc00000080       MOV dword ptr [EBP + -0x4],0x80000000
0030266d  53                   PUSH EBX
0030266e  56                   PUSH ESI
0030266f  57                   PUSH EDI
00302670  8b30                 MOV ESI,dword ptr [EAX]
00302672  397518               CMP dword ptr [EBP + 0x18],ESI
00302675  7646                 JBE 0x003026bd
00302677  8b5508               MOV EDX,dword ptr [EBP + 0x8]
0030267a  8b7d1c               MOV EDI,dword ptr [EBP + 0x1c]
0030267d  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00302681  7e3a                 JLE 0x003026bd
00302683  8b1f                 MOV EBX,dword ptr [EDI]
00302685  8b425c               MOV EAX,dword ptr [EDX + 0x5c]
00302688  015d0c               ADD dword ptr [EBP + 0xc],EBX
0030268b  0145fc               ADD dword ptr [EBP + -0x4],EAX
0030268e  0fbf0b               MOVSX ECX,word ptr [EBX]
00302691  3b45fc               CMP EAX,dword ptr [EBP + -0x4]
00302694  7605                 JBE 0x0030269b
00302696  8b4264               MOV EAX,dword ptr [EDX + 0x64]
00302699  eb03                 JMP 0x0030269e
0030269b  8b4260               MOV EAX,dword ptr [EDX + 0x60]
0030269e  03c3                 ADD EAX,EBX
003026a0  8907                 MOV dword ptr [EDI],EAX
003026a2  010e                 ADD dword ptr [ESI],ECX
003026a4  83c604               ADD ESI,0x4
003026a7  8b07                 MOV EAX,dword ptr [EDI]
003026a9  29450c               SUB dword ptr [EBP + 0xc],EAX
003026ac  394510               CMP dword ptr [EBP + 0x10],EAX
003026af  7705                 JA 0x003026b6
003026b1  2b4208               SUB EAX,dword ptr [EDX + 0x8]
003026b4  8907                 MOV dword ptr [EDI],EAX
003026b6  ff02                 INC dword ptr [EDX]
003026b8  397518               CMP dword ptr [EBP + 0x18],ESI
003026bb  77c0                 JA 0x0030267d
003026bd  8b4514               MOV EAX,dword ptr [EBP + 0x14]
003026c0  5f                   POP EDI
003026c1  8930                 MOV dword ptr [EAX],ESI
003026c3  33c0                 XOR EAX,EAX
003026c5  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003026c9  5e                   POP ESI
003026ca  5b                   POP EBX
003026cb  8be5                 MOV ESP,EBP
003026cd  0f9ec0               SETLE AL
003026d0  5d                   POP EBP
003026d1  c3                   RET

; ==== FUNCTION relocation_candidate_003026d2 entry=003026d2 sig=undefined relocation_candidate_003026d2(void)
003026d2  55                   PUSH EBP
003026d3  8b442414             MOV EAX,dword ptr [ESP + 0x14]
003026d7  8bec                 MOV EBP,ESP
003026d9  83ec08               SUB ESP,0x8
003026dc  c745fc00000080       MOV dword ptr [EBP + -0x4],0x80000000
003026e3  53                   PUSH EBX
003026e4  56                   PUSH ESI
003026e5  57                   PUSH EDI
003026e6  8b30                 MOV ESI,dword ptr [EAX]
003026e8  3b7518               CMP ESI,dword ptr [EBP + 0x18]
003026eb  7352                 JNC 0x0030273f
003026ed  8b551c               MOV EDX,dword ptr [EBP + 0x1c]
003026f0  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
003026f3  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003026f7  7e46                 JLE 0x0030273f
003026f9  8b1a                 MOV EBX,dword ptr [EDX]
003026fb  0fbf03               MOVSX EAX,word ptr [EBX]
003026fe  0fbf4b02             MOVSX ECX,word ptr [EBX + 0x2]
00302702  015d0c               ADD dword ptr [EBP + 0xc],EBX
00302705  894df8               MOV dword ptr [EBP + -0x8],ECX
00302708  8b4f5c               MOV ECX,dword ptr [EDI + 0x5c]
0030270b  014dfc               ADD dword ptr [EBP + -0x4],ECX
0030270e  394dfc               CMP dword ptr [EBP + -0x4],ECX
00302711  7305                 JNC 0x00302718
00302713  8b4f64               MOV ECX,dword ptr [EDI + 0x64]
00302716  eb03                 JMP 0x0030271b
00302718  8b4f60               MOV ECX,dword ptr [EDI + 0x60]
0030271b  03cb                 ADD ECX,EBX
0030271d  0345f8               ADD EAX,dword ptr [EBP + -0x8]
00302720  d1f8                 SAR EAX,0x1
00302722  890a                 MOV dword ptr [EDX],ECX
00302724  0106                 ADD dword ptr [ESI],EAX
00302726  83c604               ADD ESI,0x4
00302729  8b02                 MOV EAX,dword ptr [EDX]
0030272b  29450c               SUB dword ptr [EBP + 0xc],EAX
0030272e  394510               CMP dword ptr [EBP + 0x10],EAX
00302731  7705                 JA 0x00302738
00302733  2b4708               SUB EAX,dword ptr [EDI + 0x8]
00302736  8902                 MOV dword ptr [EDX],EAX
00302738  ff07                 INC dword ptr [EDI]
0030273a  3b7518               CMP ESI,dword ptr [EBP + 0x18]
0030273d  72b4                 JC 0x003026f3
0030273f  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00302742  5f                   POP EDI
00302743  8930                 MOV dword ptr [EAX],ESI
00302745  33c0                 XOR EAX,EAX
00302747  837d0c00             CMP dword ptr [EBP + 0xc],0x0
0030274b  5e                   POP ESI
0030274c  5b                   POP EBX
0030274d  8be5                 MOV ESP,EBP
0030274f  0f9ec0               SETLE AL
00302752  5d                   POP EBP
00302753  c3                   RET

; ==== FUNCTION sub_00302754 entry=00302754 sig=undefined sub_00302754(void)
00302754  55                   PUSH EBP
00302755  ba00000080           MOV EDX,0x80000000
0030275a  8bec                 MOV EBP,ESP
0030275c  83ec08               SUB ESP,0x8
0030275f  53                   PUSH EBX
00302760  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00302763  56                   PUSH ESI
00302764  57                   PUSH EDI
00302765  8b30                 MOV ESI,dword ptr [EAX]
00302767  3b7518               CMP ESI,dword ptr [EBP + 0x18]
0030276a  7352                 JNC 0x003027be
0030276c  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0030276f  8b7d1c               MOV EDI,dword ptr [EBP + 0x1c]
00302772  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00302776  7e46                 JLE 0x003027be
00302778  8b07                 MOV EAX,dword ptr [EDI]
0030277a  03515c               ADD EDX,dword ptr [ECX + 0x5c]
0030277d  01450c               ADD dword ptr [EBP + 0xc],EAX
00302780  0fb600               MOVZX EAX,byte ptr [EAX]
00302783  2d80000000           SUB EAX,0x80
00302788  c1e008               SHL EAX,0x8
0030278b  8945fc               MOV dword ptr [EBP + -0x4],EAX
0030278e  8b07                 MOV EAX,dword ptr [EDI]
00302790  034160               ADD EAX,dword ptr [ECX + 0x60]
00302793  8907                 MOV dword ptr [EDI],EAX
00302795  39515c               CMP dword ptr [ECX + 0x5c],EDX
00302798  7603                 JBE 0x0030279d
0030279a  40                   INC EAX
0030279b  8907                 MOV dword ptr [EDI],EAX
0030279d  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
003027a0  0106                 ADD dword ptr [ESI],EAX
003027a2  014604               ADD dword ptr [ESI + 0x4],EAX
003027a5  83c608               ADD ESI,0x8
003027a8  8b07                 MOV EAX,dword ptr [EDI]
003027aa  29450c               SUB dword ptr [EBP + 0xc],EAX
003027ad  394510               CMP dword ptr [EBP + 0x10],EAX
003027b0  7705                 JA 0x003027b7
003027b2  2b4108               SUB EAX,dword ptr [ECX + 0x8]
003027b5  8907                 MOV dword ptr [EDI],EAX
003027b7  ff01                 INC dword ptr [ECX]
003027b9  3b7518               CMP ESI,dword ptr [EBP + 0x18]
003027bc  72b4                 JC 0x00302772
003027be  8b4514               MOV EAX,dword ptr [EBP + 0x14]
003027c1  5f                   POP EDI
003027c2  8930                 MOV dword ptr [EAX],ESI
003027c4  33c0                 XOR EAX,EAX
003027c6  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003027ca  5e                   POP ESI
003027cb  5b                   POP EBX
003027cc  8be5                 MOV ESP,EBP
003027ce  0f9ec0               SETLE AL
003027d1  5d                   POP EBP
003027d2  c3                   RET

; ==== FUNCTION relocation_candidate_003027d3 entry=003027d3 sig=undefined relocation_candidate_003027d3(void)
003027d3  55                   PUSH EBP
003027d4  8b442414             MOV EAX,dword ptr [ESP + 0x14]
003027d8  8bec                 MOV EBP,ESP
003027da  83ec08               SUB ESP,0x8
003027dd  8b10                 MOV EDX,dword ptr [EAX]
003027df  53                   PUSH EBX
003027e0  56                   PUSH ESI
003027e1  3b5518               CMP EDX,dword ptr [EBP + 0x18]
003027e4  c745fc00000080       MOV dword ptr [EBP + -0x4],0x80000000
003027eb  57                   PUSH EDI
003027ec  7364                 JNC 0x00302852
003027ee  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
003027f1  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
003027f4  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003027f8  7e58                 JLE 0x00302852
003027fa  8b3e                 MOV EDI,dword ptr [ESI]
003027fc  0fb61f               MOVZX EBX,byte ptr [EDI]
003027ff  0fb64701             MOVZX EAX,byte ptr [EDI + 0x1]
00302803  81eb80000000         SUB EBX,0x80
00302809  2d80000000           SUB EAX,0x80
0030280e  c1e308               SHL EBX,0x8
00302811  017d0c               ADD dword ptr [EBP + 0xc],EDI
00302814  c1e008               SHL EAX,0x8
00302817  8945f8               MOV dword ptr [EBP + -0x8],EAX
0030281a  8b415c               MOV EAX,dword ptr [ECX + 0x5c]
0030281d  0145fc               ADD dword ptr [EBP + -0x4],EAX
00302820  3945fc               CMP dword ptr [EBP + -0x4],EAX
00302823  7305                 JNC 0x0030282a
00302825  8b4164               MOV EAX,dword ptr [ECX + 0x64]
00302828  eb03                 JMP 0x0030282d
0030282a  8b4160               MOV EAX,dword ptr [ECX + 0x60]
0030282d  03c7                 ADD EAX,EDI
0030282f  8906                 MOV dword ptr [ESI],EAX
00302831  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00302834  011a                 ADD dword ptr [EDX],EBX
00302836  014204               ADD dword ptr [EDX + 0x4],EAX
00302839  83c208               ADD EDX,0x8
0030283c  8b06                 MOV EAX,dword ptr [ESI]
0030283e  29450c               SUB dword ptr [EBP + 0xc],EAX
00302841  394510               CMP dword ptr [EBP + 0x10],EAX
00302844  7705                 JA 0x0030284b
00302846  2b4108               SUB EAX,dword ptr [ECX + 0x8]
00302849  8906                 MOV dword ptr [ESI],EAX
0030284b  ff01                 INC dword ptr [ECX]
0030284d  3b5518               CMP EDX,dword ptr [EBP + 0x18]
00302850  72a2                 JC 0x003027f4
00302852  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00302855  5f                   POP EDI
00302856  5e                   POP ESI
00302857  5b                   POP EBX
00302858  8910                 MOV dword ptr [EAX],EDX
0030285a  33c0                 XOR EAX,EAX
0030285c  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00302860  8be5                 MOV ESP,EBP
00302862  0f9ec0               SETLE AL
00302865  5d                   POP EBP
00302866  c3                   RET

; ==== FUNCTION relocation_candidate_00302867 entry=00302867 sig=undefined relocation_candidate_00302867(void)
00302867  55                   PUSH EBP
00302868  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0030286c  8bec                 MOV EBP,ESP
0030286e  83ec04               SUB ESP,0x4
00302871  c745fc00000080       MOV dword ptr [EBP + -0x4],0x80000000
00302878  53                   PUSH EBX
00302879  56                   PUSH ESI
0030287a  57                   PUSH EDI
0030287b  8b30                 MOV ESI,dword ptr [EAX]
0030287d  3b7518               CMP ESI,dword ptr [EBP + 0x18]
00302880  7349                 JNC 0x003028cb
00302882  8b5508               MOV EDX,dword ptr [EBP + 0x8]
00302885  8b7d1c               MOV EDI,dword ptr [EBP + 0x1c]
00302888  837d0c00             CMP dword ptr [EBP + 0xc],0x0
0030288c  7e3d                 JLE 0x003028cb
0030288e  8b0f                 MOV ECX,dword ptr [EDI]
00302890  8b425c               MOV EAX,dword ptr [EDX + 0x5c]
00302893  014d0c               ADD dword ptr [EBP + 0xc],ECX
00302896  0145fc               ADD dword ptr [EBP + -0x4],EAX
00302899  0fbf19               MOVSX EBX,word ptr [ECX]
0030289c  3945fc               CMP dword ptr [EBP + -0x4],EAX
0030289f  7305                 JNC 0x003028a6
003028a1  8b4264               MOV EAX,dword ptr [EDX + 0x64]
003028a4  eb03                 JMP 0x003028a9
003028a6  8b4260               MOV EAX,dword ptr [EDX + 0x60]
003028a9  03c1                 ADD EAX,ECX
003028ab  8907                 MOV dword ptr [EDI],EAX
003028ad  011e                 ADD dword ptr [ESI],EBX
003028af  015e04               ADD dword ptr [ESI + 0x4],EBX
003028b2  83c608               ADD ESI,0x8
003028b5  8b07                 MOV EAX,dword ptr [EDI]
003028b7  29450c               SUB dword ptr [EBP + 0xc],EAX
003028ba  3b4510               CMP EAX,dword ptr [EBP + 0x10]
003028bd  7205                 JC 0x003028c4
003028bf  2b4208               SUB EAX,dword ptr [EDX + 0x8]
003028c2  8907                 MOV dword ptr [EDI],EAX
003028c4  ff02                 INC dword ptr [EDX]
003028c6  3b7518               CMP ESI,dword ptr [EBP + 0x18]
003028c9  72bd                 JC 0x00302888
003028cb  8b4514               MOV EAX,dword ptr [EBP + 0x14]
003028ce  5f                   POP EDI
003028cf  8930                 MOV dword ptr [EAX],ESI
003028d1  33c0                 XOR EAX,EAX
003028d3  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003028d7  5e                   POP ESI
003028d8  5b                   POP EBX
003028d9  8be5                 MOV ESP,EBP
003028db  0f9ec0               SETLE AL
003028de  5d                   POP EBP
003028df  c3                   RET

; ==== FUNCTION relocation_candidate_003028e0 entry=003028e0 sig=undefined relocation_candidate_003028e0(void)
003028e0  55                   PUSH EBP
003028e1  8b442414             MOV EAX,dword ptr [ESP + 0x14]
003028e5  8bec                 MOV EBP,ESP
003028e7  83ec08               SUB ESP,0x8
003028ea  c745fc00000080       MOV dword ptr [EBP + -0x4],0x80000000
003028f1  53                   PUSH EBX
003028f2  56                   PUSH ESI
003028f3  57                   PUSH EDI
003028f4  8b30                 MOV ESI,dword ptr [EAX]
003028f6  3b7518               CMP ESI,dword ptr [EBP + 0x18]
003028f9  7353                 JNC 0x0030294e
003028fb  8b5508               MOV EDX,dword ptr [EBP + 0x8]
003028fe  8b7d1c               MOV EDI,dword ptr [EBP + 0x1c]
00302901  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00302905  7e47                 JLE 0x0030294e
00302907  8b0f                 MOV ECX,dword ptr [EDI]
00302909  0fbf19               MOVSX EBX,word ptr [ECX]
0030290c  0fbf4102             MOVSX EAX,word ptr [ECX + 0x2]
00302910  014d0c               ADD dword ptr [EBP + 0xc],ECX
00302913  8945f8               MOV dword ptr [EBP + -0x8],EAX
00302916  8b425c               MOV EAX,dword ptr [EDX + 0x5c]
00302919  0145fc               ADD dword ptr [EBP + -0x4],EAX
0030291c  3945fc               CMP dword ptr [EBP + -0x4],EAX
0030291f  7305                 JNC 0x00302926
00302921  8b4264               MOV EAX,dword ptr [EDX + 0x64]
00302924  eb03                 JMP 0x00302929
00302926  8b4260               MOV EAX,dword ptr [EDX + 0x60]
00302929  03c1                 ADD EAX,ECX
0030292b  8907                 MOV dword ptr [EDI],EAX
0030292d  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00302930  011e                 ADD dword ptr [ESI],EBX
00302932  014604               ADD dword ptr [ESI + 0x4],EAX
00302935  83c608               ADD ESI,0x8
00302938  8b07                 MOV EAX,dword ptr [EDI]
0030293a  29450c               SUB dword ptr [EBP + 0xc],EAX
0030293d  394510               CMP dword ptr [EBP + 0x10],EAX
00302940  7705                 JA 0x00302947
00302942  2b4208               SUB EAX,dword ptr [EDX + 0x8]
00302945  8907                 MOV dword ptr [EDI],EAX
00302947  ff02                 INC dword ptr [EDX]
00302949  3b7518               CMP ESI,dword ptr [EBP + 0x18]
0030294c  72b3                 JC 0x00302901
0030294e  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00302951  5f                   POP EDI
00302952  8930                 MOV dword ptr [EAX],ESI
00302954  33c0                 XOR EAX,EAX
00302956  837d0c00             CMP dword ptr [EBP + 0xc],0x0
0030295a  5e                   POP ESI
0030295b  5b                   POP EBX
0030295c  8be5                 MOV ESP,EBP
0030295e  0f9ec0               SETLE AL
00302961  5d                   POP EBP
00302962  c3                   RET

; ==== FUNCTION sub_00302963 entry=00302963 sig=undefined sub_00302963(void)
00302963  55                   PUSH EBP
00302964  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00302968  8bec                 MOV EBP,ESP
0030296a  83ec28               SUB ESP,0x28
0030296d  8b08                 MOV ECX,dword ptr [EAX]
0030296f  53                   PUSH EBX
00302970  56                   PUSH ESI
00302971  894df8               MOV dword ptr [EBP + -0x8],ECX
00302974  57                   PUSH EDI
00302975  3b4d18               CMP ECX,dword ptr [EBP + 0x18]
00302978  c745ec00000080       MOV dword ptr [EBP + -0x14],0x80000000
0030297f  0f8315020000         JNC 0x00302b9a
00302985  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00302989  0f8e0b020000         JLE 0x00302b9a
0030298f  8b4d1c               MOV ECX,dword ptr [EBP + 0x1c]
00302992  8b5508               MOV EDX,dword ptr [EBP + 0x8]
00302995  8b31                 MOV ESI,dword ptr [ECX]
00302997  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
0030299a  034a5c               ADD ECX,dword ptr [EDX + 0x5c]
0030299d  01750c               ADD dword ptr [EBP + 0xc],ESI
003029a0  0fb606               MOVZX EAX,byte ptr [ESI]
003029a3  2d80000000           SUB EAX,0x80
003029a8  894dec               MOV dword ptr [EBP + -0x14],ECX
003029ab  c1e008               SHL EAX,0x8
003029ae  8b4d1c               MOV ECX,dword ptr [EBP + 0x1c]
003029b1  8945e4               MOV dword ptr [EBP + -0x1c],EAX
003029b4  8b4260               MOV EAX,dword ptr [EDX + 0x60]
003029b7  03c6                 ADD EAX,ESI
003029b9  8b75ec               MOV ESI,dword ptr [EBP + -0x14]
003029bc  8901                 MOV dword ptr [ECX],EAX
003029be  39725c               CMP dword ptr [EDX + 0x5c],ESI
003029c1  7603                 JBE 0x003029c6
003029c3  40                   INC EAX
003029c4  8901                 MOV dword ptr [ECX],EAX
003029c6  668b45e4             MOV AX,word ptr [EBP + -0x1c]
003029ca  8b5508               MOV EDX,dword ptr [EBP + 0x8]
003029cd  668945fc             MOV word ptr [EBP + -0x4],AX
003029d1  8b4a10               MOV ECX,dword ptr [EDX + 0x10]
003029d4  8b4144               MOV EAX,dword ptr [ECX + 0x44]
003029d7  8945e0               MOV dword ptr [EBP + -0x20],EAX
003029da  8b75e0               MOV ESI,dword ptr [EBP + -0x20]
003029dd  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
003029e0  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
003029e3  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
003029e6  4f                   DEC EDI
003029e7  8b16                 MOV EDX,dword ptr [ESI]
003029e9  8d43ff               LEA EAX,[EBX + -0x1]
003029ec  c1e110               SHL ECX,0x10
003029ef  23c7                 AND EAX,EDI
003029f1  c1f910               SAR ECX,0x10
003029f4  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
003029f7  03c8                 ADD ECX,EAX
003029f9  8b4658               MOV EAX,dword ptr [ESI + 0x58]
003029fc  890c9a               MOV dword ptr [EDX + EBX*0x4],ECX
003029ff  8d4b01               LEA ECX,[EBX + 0x1]
00302a02  23cf                 AND ECX,EDI
00302a04  2bd8                 SUB EBX,EAX
00302a06  d94634               FLD float ptr [ESI + 0x34]
00302a09  d84e48               FMUL float ptr [ESI + 0x48]
00302a0c  8bc3                 MOV EAX,EBX
00302a0e  23df                 AND EBX,EDI
00302a10  d95e34               FSTP float ptr [ESI + 0x34]
00302a13  d9463c               FLD float ptr [ESI + 0x3c]
00302a16  d84e4c               FMUL float ptr [ESI + 0x4c]
00302a19  894e08               MOV dword ptr [ESI + 0x8],ECX
00302a1c  b920000000           MOV ECX,0x20
00302a21  d95e3c               FSTP float ptr [ESI + 0x3c]
00302a24  8d70ff               LEA ESI,[EAX + -0x1]
00302a27  2bc1                 SUB EAX,ECX
00302a29  23f7                 AND ESI,EDI
00302a2b  23c7                 AND EAX,EDI
00302a2d  8b7de0               MOV EDI,dword ptr [EBP + -0x20]
00302a30  8b1c9a               MOV EBX,dword ptr [EDX + EBX*0x4]
00302a33  8b34b2               MOV ESI,dword ptr [EDX + ESI*0x4]
00302a36  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
00302a39  8bc3                 MOV EAX,EBX
00302a3b  2bde                 SUB EBX,ESI
00302a3d  895dd8               MOV dword ptr [EBP + -0x28],EBX
00302a40  2bc1                 SUB EAX,ECX
00302a42  db45d8               FILD dword ptr [EBP + -0x28]
00302a45  c1f805               SAR EAX,0x5
00302a48  8b5f18               MOV EBX,dword ptr [EDI + 0x18]
00302a4b  43                   INC EBX
00302a4c  8945f0               MOV dword ptr [EBP + -0x10],EAX
00302a4f  d84f34               FMUL float ptr [EDI + 0x34]
00302a52  db45f0               FILD dword ptr [EBP + -0x10]
00302a55  d84f3c               FMUL float ptr [EDI + 0x3c]
00302a58  8b770c               MOV ESI,dword ptr [EDI + 0xc]
00302a5b  8b5714               MOV EDX,dword ptr [EDI + 0x14]
00302a5e  8b4734               MOV EAX,dword ptr [EDI + 0x34]
00302a61  81fb80000000         CMP EBX,0x80
00302a67  dec1                 FADDP
00302a69  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
00302a6c  7c1c                 JL 0x00302a8a
00302a6e  8904d6               MOV dword ptr [ESI + EDX*0x8],EAX
00302a71  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00302a74  894cd604             MOV dword ptr [ESI + EDX*0x8 + 0x4],ECX
00302a78  42                   INC EDX
00302a79  3bd0                 CMP EDX,EAX
00302a7b  7c05                 JL 0x00302a82
00302a7d  ba00000000           MOV EDX,0x0
00302a82  895714               MOV dword ptr [EDI + 0x14],EDX
00302a85  bb00000000           MOV EBX,0x0
00302a8a  895f18               MOV dword ptr [EDI + 0x18],EBX
00302a8d  db5df0               FISTP dword ptr [EBP + -0x10]
00302a90  668b55e4             MOV DX,word ptr [EBP + -0x1c]
00302a94  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00302a97  668955fe             MOV word ptr [EBP + -0x2],DX
00302a9b  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00302a9e  0fbf45f0             MOVSX EAX,word ptr [EBP + -0x10]
00302aa2  0101                 ADD dword ptr [ECX],EAX
00302aa4  8b4610               MOV EAX,dword ptr [ESI + 0x10]
00302aa7  8b4848               MOV ECX,dword ptr [EAX + 0x48]
00302aaa  894de8               MOV dword ptr [EBP + -0x18],ECX
00302aad  8b75e8               MOV ESI,dword ptr [EBP + -0x18]
00302ab0  8b4dfe               MOV ECX,dword ptr [EBP + -0x2]
00302ab3  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
00302ab6  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
00302ab9  4f                   DEC EDI
00302aba  8b16                 MOV EDX,dword ptr [ESI]
00302abc  8d43ff               LEA EAX,[EBX + -0x1]
00302abf  c1e110               SHL ECX,0x10
00302ac2  23c7                 AND EAX,EDI
00302ac4  c1f910               SAR ECX,0x10
00302ac7  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
00302aca  03c8                 ADD ECX,EAX
00302acc  8b4658               MOV EAX,dword ptr [ESI + 0x58]
00302acf  890c9a               MOV dword ptr [EDX + EBX*0x4],ECX
00302ad2  8d4b01               LEA ECX,[EBX + 0x1]
00302ad5  23cf                 AND ECX,EDI
00302ad7  2bd8                 SUB EBX,EAX
00302ad9  d94634               FLD float ptr [ESI + 0x34]
00302adc  d84e48               FMUL float ptr [ESI + 0x48]
00302adf  8bc3                 MOV EAX,EBX
00302ae1  23df                 AND EBX,EDI
00302ae3  d95e34               FSTP float ptr [ESI + 0x34]
00302ae6  d9463c               FLD float ptr [ESI + 0x3c]
00302ae9  d84e4c               FMUL float ptr [ESI + 0x4c]
00302aec  894e08               MOV dword ptr [ESI + 0x8],ECX
00302aef  b920000000           MOV ECX,0x20
00302af4  d95e3c               FSTP float ptr [ESI + 0x3c]
00302af7  8d70ff               LEA ESI,[EAX + -0x1]
00302afa  2bc1                 SUB EAX,ECX
00302afc  23f7                 AND ESI,EDI
00302afe  23c7                 AND EAX,EDI
00302b00  8b7de8               MOV EDI,dword ptr [EBP + -0x18]
00302b03  8b1c9a               MOV EBX,dword ptr [EDX + EBX*0x4]
00302b06  8b34b2               MOV ESI,dword ptr [EDX + ESI*0x4]
00302b09  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
00302b0c  8bc3                 MOV EAX,EBX
00302b0e  2bde                 SUB EBX,ESI
00302b10  895ddc               MOV dword ptr [EBP + -0x24],EBX
00302b13  2bc1                 SUB EAX,ECX
00302b15  db45dc               FILD dword ptr [EBP + -0x24]
00302b18  c1f805               SAR EAX,0x5
00302b1b  8b5f18               MOV EBX,dword ptr [EDI + 0x18]
00302b1e  43                   INC EBX
00302b1f  8945f4               MOV dword ptr [EBP + -0xc],EAX
00302b22  d84f34               FMUL float ptr [EDI + 0x34]
00302b25  db45f4               FILD dword ptr [EBP + -0xc]
00302b28  d84f3c               FMUL float ptr [EDI + 0x3c]
00302b2b  8b770c               MOV ESI,dword ptr [EDI + 0xc]
00302b2e  8b5714               MOV EDX,dword ptr [EDI + 0x14]
00302b31  8b4734               MOV EAX,dword ptr [EDI + 0x34]
00302b34  81fb80000000         CMP EBX,0x80
00302b3a  dec1                 FADDP
00302b3c  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
00302b3f  7c1c                 JL 0x00302b5d
00302b41  8904d6               MOV dword ptr [ESI + EDX*0x8],EAX
00302b44  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00302b47  894cd604             MOV dword ptr [ESI + EDX*0x8 + 0x4],ECX
00302b4b  42                   INC EDX
00302b4c  3bd0                 CMP EDX,EAX
00302b4e  7c05                 JL 0x00302b55
00302b50  ba00000000           MOV EDX,0x0
00302b55  895714               MOV dword ptr [EDI + 0x14],EDX
00302b58  bb00000000           MOV EBX,0x0
00302b5d  895f18               MOV dword ptr [EDI + 0x18],EBX
00302b60  db5df4               FISTP dword ptr [EBP + -0xc]
00302b63  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00302b66  8b551c               MOV EDX,dword ptr [EBP + 0x1c]
00302b69  8345f808             ADD dword ptr [EBP + -0x8],0x8
00302b6d  0fbf45f4             MOVSX EAX,word ptr [EBP + -0xc]
00302b71  014104               ADD dword ptr [ECX + 0x4],EAX
00302b74  8b02                 MOV EAX,dword ptr [EDX]
00302b76  29450c               SUB dword ptr [EBP + 0xc],EAX
00302b79  3b4510               CMP EAX,dword ptr [EBP + 0x10]
00302b7c  720b                 JC 0x00302b89
00302b7e  8b5508               MOV EDX,dword ptr [EBP + 0x8]
00302b81  8b4d1c               MOV ECX,dword ptr [EBP + 0x1c]
00302b84  2b4208               SUB EAX,dword ptr [EDX + 0x8]
00302b87  8901                 MOV dword ptr [ECX],EAX
00302b89  8b5508               MOV EDX,dword ptr [EBP + 0x8]
00302b8c  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00302b8f  ff02                 INC dword ptr [EDX]
00302b91  3b4d18               CMP ECX,dword ptr [EBP + 0x18]
00302b94  0f82ebfdffff         JC 0x00302985
00302b9a  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00302b9d  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00302ba0  5f                   POP EDI
00302ba1  5e                   POP ESI
00302ba2  5b                   POP EBX
00302ba3  8908                 MOV dword ptr [EAX],ECX
00302ba5  33c0                 XOR EAX,EAX
00302ba7  8be5                 MOV ESP,EBP
00302ba9  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00302bad  0f9ec0               SETLE AL
00302bb0  5d                   POP EBP
00302bb1  c3                   RET

; ==== FUNCTION relocation_candidate_00302bb2 entry=00302bb2 sig=undefined relocation_candidate_00302bb2(void)
00302bb2  55                   PUSH EBP
00302bb3  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00302bb7  8bec                 MOV EBP,ESP
00302bb9  83ec30               SUB ESP,0x30
00302bbc  8b08                 MOV ECX,dword ptr [EAX]
00302bbe  53                   PUSH EBX
00302bbf  56                   PUSH ESI
00302bc0  894df8               MOV dword ptr [EBP + -0x8],ECX
00302bc3  57                   PUSH EDI
00302bc4  394d18               CMP dword ptr [EBP + 0x18],ECX
00302bc7  c745dc00000080       MOV dword ptr [EBP + -0x24],0x80000000
00302bce  0f8623020000         JBE 0x00302df7
00302bd4  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00302bd8  0f8e19020000         JLE 0x00302df7
00302bde  8b4d1c               MOV ECX,dword ptr [EBP + 0x1c]
00302be1  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00302be4  8b09                 MOV ECX,dword ptr [ECX]
00302be6  8b475c               MOV EAX,dword ptr [EDI + 0x5c]
00302be9  014d0c               ADD dword ptr [EBP + 0xc],ECX
00302bec  0145dc               ADD dword ptr [EBP + -0x24],EAX
00302bef  0fb611               MOVZX EDX,byte ptr [ECX]
00302bf2  0fb67101             MOVZX ESI,byte ptr [ECX + 0x1]
00302bf6  81ea80000000         SUB EDX,0x80
00302bfc  81ee80000000         SUB ESI,0x80
00302c02  c1e208               SHL EDX,0x8
00302c05  c1e608               SHL ESI,0x8
00302c08  3b45dc               CMP EAX,dword ptr [EBP + -0x24]
00302c0b  7605                 JBE 0x00302c12
00302c0d  8b4764               MOV EAX,dword ptr [EDI + 0x64]
00302c10  eb06                 JMP 0x00302c18
00302c12  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00302c15  8b4760               MOV EAX,dword ptr [EDI + 0x60]
00302c18  03c1                 ADD EAX,ECX
00302c1a  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00302c1d  8b4d1c               MOV ECX,dword ptr [EBP + 0x1c]
00302c20  8901                 MOV dword ptr [ECX],EAX
00302c22  8d0432               LEA EAX,[EDX + ESI*0x1]
00302c25  d1f8                 SAR EAX,0x1
00302c27  8b4f10               MOV ECX,dword ptr [EDI + 0x10]
00302c2a  668945fc             MOV word ptr [EBP + -0x4],AX
00302c2e  8945e4               MOV dword ptr [EBP + -0x1c],EAX
00302c31  8b4144               MOV EAX,dword ptr [ECX + 0x44]
00302c34  894de8               MOV dword ptr [EBP + -0x18],ECX
00302c37  8945e0               MOV dword ptr [EBP + -0x20],EAX
00302c3a  8b75e0               MOV ESI,dword ptr [EBP + -0x20]
00302c3d  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00302c40  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
00302c43  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
00302c46  4f                   DEC EDI
00302c47  8b16                 MOV EDX,dword ptr [ESI]
00302c49  8d43ff               LEA EAX,[EBX + -0x1]
00302c4c  c1e110               SHL ECX,0x10
00302c4f  23c7                 AND EAX,EDI
00302c51  c1f910               SAR ECX,0x10
00302c54  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
00302c57  03c8                 ADD ECX,EAX
00302c59  8b4658               MOV EAX,dword ptr [ESI + 0x58]
00302c5c  890c9a               MOV dword ptr [EDX + EBX*0x4],ECX
00302c5f  8d4b01               LEA ECX,[EBX + 0x1]
00302c62  23cf                 AND ECX,EDI
00302c64  2bd8                 SUB EBX,EAX
00302c66  d94634               FLD float ptr [ESI + 0x34]
00302c69  d84e48               FMUL float ptr [ESI + 0x48]
00302c6c  8bc3                 MOV EAX,EBX
00302c6e  23df                 AND EBX,EDI
00302c70  d95e34               FSTP float ptr [ESI + 0x34]
00302c73  d9463c               FLD float ptr [ESI + 0x3c]
00302c76  d84e4c               FMUL float ptr [ESI + 0x4c]
00302c79  894e08               MOV dword ptr [ESI + 0x8],ECX
00302c7c  b920000000           MOV ECX,0x20
00302c81  d95e3c               FSTP float ptr [ESI + 0x3c]
00302c84  8d70ff               LEA ESI,[EAX + -0x1]
00302c87  2bc1                 SUB EAX,ECX
00302c89  23f7                 AND ESI,EDI
00302c8b  23c7                 AND EAX,EDI
00302c8d  8b7de0               MOV EDI,dword ptr [EBP + -0x20]
00302c90  8b1c9a               MOV EBX,dword ptr [EDX + EBX*0x4]
00302c93  8b34b2               MOV ESI,dword ptr [EDX + ESI*0x4]
00302c96  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
00302c99  8bc3                 MOV EAX,EBX
00302c9b  2bde                 SUB EBX,ESI
00302c9d  895dd0               MOV dword ptr [EBP + -0x30],EBX
00302ca0  2bc1                 SUB EAX,ECX
00302ca2  db45d0               FILD dword ptr [EBP + -0x30]
00302ca5  c1f805               SAR EAX,0x5
00302ca8  8b5f18               MOV EBX,dword ptr [EDI + 0x18]
00302cab  43                   INC EBX
00302cac  8945f0               MOV dword ptr [EBP + -0x10],EAX
00302caf  d84f34               FMUL float ptr [EDI + 0x34]
00302cb2  db45f0               FILD dword ptr [EBP + -0x10]
00302cb5  d84f3c               FMUL float ptr [EDI + 0x3c]
00302cb8  8b770c               MOV ESI,dword ptr [EDI + 0xc]
00302cbb  8b5714               MOV EDX,dword ptr [EDI + 0x14]
00302cbe  8b4734               MOV EAX,dword ptr [EDI + 0x34]
00302cc1  81fb80000000         CMP EBX,0x80
00302cc7  dec1                 FADDP
00302cc9  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
00302ccc  7c1c                 JL 0x00302cea
00302cce  8904d6               MOV dword ptr [ESI + EDX*0x8],EAX
00302cd1  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00302cd4  894cd604             MOV dword ptr [ESI + EDX*0x8 + 0x4],ECX
00302cd8  42                   INC EDX
00302cd9  3bd0                 CMP EDX,EAX
00302cdb  7c05                 JL 0x00302ce2
00302cdd  ba00000000           MOV EDX,0x0
00302ce2  895714               MOV dword ptr [EDI + 0x14],EDX
00302ce5  bb00000000           MOV EBX,0x0
00302cea  895f18               MOV dword ptr [EDI + 0x18],EBX
00302ced  db5df0               FISTP dword ptr [EBP + -0x10]
00302cf0  668b4de4             MOV CX,word ptr [EBP + -0x1c]
00302cf4  8b55e8               MOV EDX,dword ptr [EBP + -0x18]
00302cf7  0fbf45f0             MOVSX EAX,word ptr [EBP + -0x10]
00302cfb  66894dfe             MOV word ptr [EBP + -0x2],CX
00302cff  8945d8               MOV dword ptr [EBP + -0x28],EAX
00302d02  8b4248               MOV EAX,dword ptr [EDX + 0x48]
00302d05  8945ec               MOV dword ptr [EBP + -0x14],EAX
00302d08  8b75ec               MOV ESI,dword ptr [EBP + -0x14]
00302d0b  8b4dfe               MOV ECX,dword ptr [EBP + -0x2]
00302d0e  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
00302d11  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
00302d14  4f                   DEC EDI
00302d15  8b16                 MOV EDX,dword ptr [ESI]
00302d17  8d43ff               LEA EAX,[EBX + -0x1]
00302d1a  c1e110               SHL ECX,0x10
00302d1d  23c7                 AND EAX,EDI
00302d1f  c1f910               SAR ECX,0x10
00302d22  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
00302d25  03c8                 ADD ECX,EAX
00302d27  8b4658               MOV EAX,dword ptr [ESI + 0x58]
00302d2a  890c9a               MOV dword ptr [EDX + EBX*0x4],ECX
00302d2d  8d4b01               LEA ECX,[EBX + 0x1]
00302d30  23cf                 AND ECX,EDI
00302d32  2bd8                 SUB EBX,EAX
00302d34  d94634               FLD float ptr [ESI + 0x34]
00302d37  d84e48               FMUL float ptr [ESI + 0x48]
00302d3a  8bc3                 MOV EAX,EBX
00302d3c  23df                 AND EBX,EDI
00302d3e  d95e34               FSTP float ptr [ESI + 0x34]
00302d41  d9463c               FLD float ptr [ESI + 0x3c]
00302d44  d84e4c               FMUL float ptr [ESI + 0x4c]
00302d47  894e08               MOV dword ptr [ESI + 0x8],ECX
00302d4a  b920000000           MOV ECX,0x20
00302d4f  d95e3c               FSTP float ptr [ESI + 0x3c]
00302d52  8d70ff               LEA ESI,[EAX + -0x1]
00302d55  2bc1                 SUB EAX,ECX
00302d57  23f7                 AND ESI,EDI
00302d59  23c7                 AND EAX,EDI
00302d5b  8b7dec               MOV EDI,dword ptr [EBP + -0x14]
00302d5e  8b1c9a               MOV EBX,dword ptr [EDX + EBX*0x4]
00302d61  8b34b2               MOV ESI,dword ptr [EDX + ESI*0x4]
00302d64  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
00302d67  8bc3                 MOV EAX,EBX
00302d69  2bde                 SUB EBX,ESI
00302d6b  895dd4               MOV dword ptr [EBP + -0x2c],EBX
00302d6e  2bc1                 SUB EAX,ECX
00302d70  db45d4               FILD dword ptr [EBP + -0x2c]
00302d73  c1f805               SAR EAX,0x5
00302d76  8b5f18               MOV EBX,dword ptr [EDI + 0x18]
00302d79  43                   INC EBX
00302d7a  8945f4               MOV dword ptr [EBP + -0xc],EAX
00302d7d  d84f34               FMUL float ptr [EDI + 0x34]
00302d80  db45f4               FILD dword ptr [EBP + -0xc]
00302d83  d84f3c               FMUL float ptr [EDI + 0x3c]
00302d86  8b770c               MOV ESI,dword ptr [EDI + 0xc]
00302d89  8b5714               MOV EDX,dword ptr [EDI + 0x14]
00302d8c  8b4734               MOV EAX,dword ptr [EDI + 0x34]
00302d8f  81fb80000000         CMP EBX,0x80
00302d95  dec1                 FADDP
00302d97  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
00302d9a  7c1c                 JL 0x00302db8
00302d9c  8904d6               MOV dword ptr [ESI + EDX*0x8],EAX
00302d9f  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00302da2  894cd604             MOV dword ptr [ESI + EDX*0x8 + 0x4],ECX
00302da6  42                   INC EDX
00302da7  3bd0                 CMP EDX,EAX
00302da9  7c05                 JL 0x00302db0
00302dab  ba00000000           MOV EDX,0x0
00302db0  895714               MOV dword ptr [EDI + 0x14],EDX
00302db3  bb00000000           MOV EBX,0x0
00302db8  895f18               MOV dword ptr [EDI + 0x18],EBX
00302dbb  db5df4               FISTP dword ptr [EBP + -0xc]
00302dbe  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
00302dc1  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00302dc4  8345f808             ADD dword ptr [EBP + -0x8],0x8
00302dc8  0fbf55f4             MOVSX EDX,word ptr [EBP + -0xc]
00302dcc  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
00302dcf  0101                 ADD dword ptr [ECX],EAX
00302dd1  015104               ADD dword ptr [ECX + 0x4],EDX
00302dd4  8b06                 MOV EAX,dword ptr [ESI]
00302dd6  29450c               SUB dword ptr [EBP + 0xc],EAX
00302dd9  394510               CMP dword ptr [EBP + 0x10],EAX
00302ddc  7708                 JA 0x00302de6
00302dde  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00302de1  2b4708               SUB EAX,dword ptr [EDI + 0x8]
00302de4  8906                 MOV dword ptr [ESI],EAX
00302de6  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00302de9  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00302dec  ff07                 INC dword ptr [EDI]
00302dee  394d18               CMP dword ptr [EBP + 0x18],ECX
00302df1  0f87ddfdffff         JA 0x00302bd4
00302df7  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00302dfa  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00302dfd  5f                   POP EDI
00302dfe  5e                   POP ESI
00302dff  5b                   POP EBX
00302e00  8908                 MOV dword ptr [EAX],ECX
00302e02  33c0                 XOR EAX,EAX
00302e04  8be5                 MOV ESP,EBP
00302e06  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00302e0a  0f9ec0               SETLE AL
00302e0d  5d                   POP EBP
00302e0e  c3                   RET

; ==== FUNCTION relocation_candidate_00302e0f entry=00302e0f sig=undefined relocation_candidate_00302e0f(void)
00302e0f  55                   PUSH EBP
00302e10  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00302e14  8bec                 MOV EBP,ESP
00302e16  83ec28               SUB ESP,0x28
00302e19  8b08                 MOV ECX,dword ptr [EAX]
00302e1b  53                   PUSH EBX
00302e1c  56                   PUSH ESI
00302e1d  894df8               MOV dword ptr [EBP + -0x8],ECX
00302e20  57                   PUSH EDI
00302e21  3b4d18               CMP ECX,dword ptr [EBP + 0x18]
00302e24  c745e000000080       MOV dword ptr [EBP + -0x20],0x80000000
00302e2b  0f8309020000         JNC 0x0030303a
00302e31  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00302e35  0f8eff010000         JLE 0x0030303a
00302e3b  8b4d1c               MOV ECX,dword ptr [EBP + 0x1c]
00302e3e  8b11                 MOV EDX,dword ptr [ECX]
00302e40  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00302e43  0fbf02               MOVSX EAX,word ptr [EDX]
00302e46  01550c               ADD dword ptr [EBP + 0xc],EDX
00302e49  8945e8               MOV dword ptr [EBP + -0x18],EAX
00302e4c  8b415c               MOV EAX,dword ptr [ECX + 0x5c]
00302e4f  0145e0               ADD dword ptr [EBP + -0x20],EAX
00302e52  3945e0               CMP dword ptr [EBP + -0x20],EAX
00302e55  7305                 JNC 0x00302e5c
00302e57  8b4164               MOV EAX,dword ptr [ECX + 0x64]
00302e5a  eb06                 JMP 0x00302e62
00302e5c  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00302e5f  8b4160               MOV EAX,dword ptr [ECX + 0x60]
00302e62  03c2                 ADD EAX,EDX
00302e64  8b4d1c               MOV ECX,dword ptr [EBP + 0x1c]
00302e67  8901                 MOV dword ptr [ECX],EAX
00302e69  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00302e6c  668b45e8             MOV AX,word ptr [EBP + -0x18]
00302e70  8b5110               MOV EDX,dword ptr [ECX + 0x10]
00302e73  668945fc             MOV word ptr [EBP + -0x4],AX
00302e77  8b4244               MOV EAX,dword ptr [EDX + 0x44]
00302e7a  8945e4               MOV dword ptr [EBP + -0x1c],EAX
00302e7d  8b75e4               MOV ESI,dword ptr [EBP + -0x1c]
00302e80  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00302e83  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
00302e86  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
00302e89  4f                   DEC EDI
00302e8a  8b16                 MOV EDX,dword ptr [ESI]
00302e8c  8d43ff               LEA EAX,[EBX + -0x1]
00302e8f  c1e110               SHL ECX,0x10
00302e92  23c7                 AND EAX,EDI
00302e94  c1f910               SAR ECX,0x10
00302e97  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
00302e9a  03c8                 ADD ECX,EAX
00302e9c  8b4658               MOV EAX,dword ptr [ESI + 0x58]
00302e9f  890c9a               MOV dword ptr [EDX + EBX*0x4],ECX
00302ea2  8d4b01               LEA ECX,[EBX + 0x1]
00302ea5  23cf                 AND ECX,EDI
00302ea7  2bd8                 SUB EBX,EAX
00302ea9  d94634               FLD float ptr [ESI + 0x34]
00302eac  d84e48               FMUL float ptr [ESI + 0x48]
00302eaf  8bc3                 MOV EAX,EBX
00302eb1  23df                 AND EBX,EDI
00302eb3  d95e34               FSTP float ptr [ESI + 0x34]
00302eb6  d9463c               FLD float ptr [ESI + 0x3c]
00302eb9  d84e4c               FMUL float ptr [ESI + 0x4c]
00302ebc  894e08               MOV dword ptr [ESI + 0x8],ECX
00302ebf  b920000000           MOV ECX,0x20
00302ec4  d95e3c               FSTP float ptr [ESI + 0x3c]
00302ec7  8d70ff               LEA ESI,[EAX + -0x1]
00302eca  2bc1                 SUB EAX,ECX
00302ecc  23f7                 AND ESI,EDI
00302ece  23c7                 AND EAX,EDI
00302ed0  8b7de4               MOV EDI,dword ptr [EBP + -0x1c]
00302ed3  8b1c9a               MOV EBX,dword ptr [EDX + EBX*0x4]
00302ed6  8b34b2               MOV ESI,dword ptr [EDX + ESI*0x4]
00302ed9  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
00302edc  8bc3                 MOV EAX,EBX
00302ede  2bde                 SUB EBX,ESI
00302ee0  895dd8               MOV dword ptr [EBP + -0x28],EBX
00302ee3  2bc1                 SUB EAX,ECX
00302ee5  db45d8               FILD dword ptr [EBP + -0x28]
00302ee8  c1f805               SAR EAX,0x5
00302eeb  8b5f18               MOV EBX,dword ptr [EDI + 0x18]
00302eee  43                   INC EBX
00302eef  8945f0               MOV dword ptr [EBP + -0x10],EAX
00302ef2  d84f34               FMUL float ptr [EDI + 0x34]
00302ef5  db45f0               FILD dword ptr [EBP + -0x10]
00302ef8  d84f3c               FMUL float ptr [EDI + 0x3c]
00302efb  8b770c               MOV ESI,dword ptr [EDI + 0xc]
00302efe  8b5714               MOV EDX,dword ptr [EDI + 0x14]
00302f01  8b4734               MOV EAX,dword ptr [EDI + 0x34]
00302f04  81fb80000000         CMP EBX,0x80
00302f0a  dec1                 FADDP
00302f0c  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
00302f0f  7c1c                 JL 0x00302f2d
00302f11  8904d6               MOV dword ptr [ESI + EDX*0x8],EAX
00302f14  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00302f17  894cd604             MOV dword ptr [ESI + EDX*0x8 + 0x4],ECX
00302f1b  42                   INC EDX
00302f1c  3bd0                 CMP EDX,EAX
00302f1e  7c05                 JL 0x00302f25
00302f20  ba00000000           MOV EDX,0x0
00302f25  895714               MOV dword ptr [EDI + 0x14],EDX
00302f28  bb00000000           MOV EBX,0x0
00302f2d  895f18               MOV dword ptr [EDI + 0x18],EBX
00302f30  db5df0               FISTP dword ptr [EBP + -0x10]
00302f33  668b55e8             MOV DX,word ptr [EBP + -0x18]
00302f37  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00302f3a  0fbf45f0             MOVSX EAX,word ptr [EBP + -0x10]
00302f3e  668955fe             MOV word ptr [EBP + -0x2],DX
00302f42  0101                 ADD dword ptr [ECX],EAX
00302f44  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00302f47  8b4110               MOV EAX,dword ptr [ECX + 0x10]
00302f4a  8b5048               MOV EDX,dword ptr [EAX + 0x48]
00302f4d  8955ec               MOV dword ptr [EBP + -0x14],EDX
00302f50  8b75ec               MOV ESI,dword ptr [EBP + -0x14]
00302f53  8b4dfe               MOV ECX,dword ptr [EBP + -0x2]
00302f56  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
00302f59  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
00302f5c  4f                   DEC EDI
00302f5d  8b16                 MOV EDX,dword ptr [ESI]
00302f5f  8d43ff               LEA EAX,[EBX + -0x1]
00302f62  c1e110               SHL ECX,0x10
00302f65  23c7                 AND EAX,EDI
00302f67  c1f910               SAR ECX,0x10
00302f6a  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
00302f6d  03c8                 ADD ECX,EAX
00302f6f  8b4658               MOV EAX,dword ptr [ESI + 0x58]
00302f72  890c9a               MOV dword ptr [EDX + EBX*0x4],ECX
00302f75  8d4b01               LEA ECX,[EBX + 0x1]
00302f78  23cf                 AND ECX,EDI
00302f7a  2bd8                 SUB EBX,EAX
00302f7c  d94634               FLD float ptr [ESI + 0x34]
00302f7f  d84e48               FMUL float ptr [ESI + 0x48]
00302f82  8bc3                 MOV EAX,EBX
00302f84  23df                 AND EBX,EDI
00302f86  d95e34               FSTP float ptr [ESI + 0x34]
00302f89  d9463c               FLD float ptr [ESI + 0x3c]
00302f8c  d84e4c               FMUL float ptr [ESI + 0x4c]
00302f8f  894e08               MOV dword ptr [ESI + 0x8],ECX
00302f92  b920000000           MOV ECX,0x20
00302f97  d95e3c               FSTP float ptr [ESI + 0x3c]
00302f9a  8d70ff               LEA ESI,[EAX + -0x1]
00302f9d  2bc1                 SUB EAX,ECX
00302f9f  23f7                 AND ESI,EDI
00302fa1  23c7                 AND EAX,EDI
00302fa3  8b7dec               MOV EDI,dword ptr [EBP + -0x14]
00302fa6  8b1c9a               MOV EBX,dword ptr [EDX + EBX*0x4]
00302fa9  8b34b2               MOV ESI,dword ptr [EDX + ESI*0x4]
00302fac  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
00302faf  8bc3                 MOV EAX,EBX
00302fb1  2bde                 SUB EBX,ESI
00302fb3  895ddc               MOV dword ptr [EBP + -0x24],EBX
00302fb6  2bc1                 SUB EAX,ECX
00302fb8  db45dc               FILD dword ptr [EBP + -0x24]
00302fbb  c1f805               SAR EAX,0x5
00302fbe  8b5f18               MOV EBX,dword ptr [EDI + 0x18]
00302fc1  43                   INC EBX
00302fc2  8945f4               MOV dword ptr [EBP + -0xc],EAX
00302fc5  d84f34               FMUL float ptr [EDI + 0x34]
00302fc8  db45f4               FILD dword ptr [EBP + -0xc]
00302fcb  d84f3c               FMUL float ptr [EDI + 0x3c]
00302fce  8b770c               MOV ESI,dword ptr [EDI + 0xc]
00302fd1  8b5714               MOV EDX,dword ptr [EDI + 0x14]
00302fd4  8b4734               MOV EAX,dword ptr [EDI + 0x34]
00302fd7  81fb80000000         CMP EBX,0x80
00302fdd  dec1                 FADDP
00302fdf  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
00302fe2  7c1c                 JL 0x00303000
00302fe4  8904d6               MOV dword ptr [ESI + EDX*0x8],EAX
00302fe7  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00302fea  894cd604             MOV dword ptr [ESI + EDX*0x8 + 0x4],ECX
00302fee  42                   INC EDX
00302fef  3bd0                 CMP EDX,EAX
00302ff1  7c05                 JL 0x00302ff8
00302ff3  ba00000000           MOV EDX,0x0
00302ff8  895714               MOV dword ptr [EDI + 0x14],EDX
00302ffb  bb00000000           MOV EBX,0x0
00303000  895f18               MOV dword ptr [EDI + 0x18],EBX
00303003  db5df4               FISTP dword ptr [EBP + -0xc]
00303006  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00303009  8b551c               MOV EDX,dword ptr [EBP + 0x1c]
0030300c  8345f808             ADD dword ptr [EBP + -0x8],0x8
00303010  0fbf45f4             MOVSX EAX,word ptr [EBP + -0xc]
00303014  014104               ADD dword ptr [ECX + 0x4],EAX
00303017  8b02                 MOV EAX,dword ptr [EDX]
00303019  29450c               SUB dword ptr [EBP + 0xc],EAX
0030301c  394510               CMP dword ptr [EBP + 0x10],EAX
0030301f  7708                 JA 0x00303029
00303021  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00303024  2b4108               SUB EAX,dword ptr [ECX + 0x8]
00303027  8902                 MOV dword ptr [EDX],EAX
00303029  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0030302c  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0030302f  ff01                 INC dword ptr [ECX]
00303031  3b4518               CMP EAX,dword ptr [EBP + 0x18]
00303034  0f82f7fdffff         JC 0x00302e31
0030303a  8b4514               MOV EAX,dword ptr [EBP + 0x14]
0030303d  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00303040  5f                   POP EDI
00303041  5e                   POP ESI
00303042  5b                   POP EBX
00303043  8908                 MOV dword ptr [EAX],ECX
00303045  33c0                 XOR EAX,EAX
00303047  8be5                 MOV ESP,EBP
00303049  837d0c00             CMP dword ptr [EBP + 0xc],0x0
0030304d  0f9ec0               SETLE AL
00303050  5d                   POP EBP
00303051  c3                   RET

; ==== FUNCTION relocation_candidate_00303052 entry=00303052 sig=undefined relocation_candidate_00303052(void)
00303052  55                   PUSH EBP
00303053  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00303057  8bec                 MOV EBP,ESP
00303059  83ec30               SUB ESP,0x30
0030305c  8b08                 MOV ECX,dword ptr [EAX]
0030305e  53                   PUSH EBX
0030305f  56                   PUSH ESI
00303060  894df8               MOV dword ptr [EBP + -0x8],ECX
00303063  57                   PUSH EDI
00303064  3b4d18               CMP ECX,dword ptr [EBP + 0x18]
00303067  c745dc00000080       MOV dword ptr [EBP + -0x24],0x80000000
0030306e  0f8311020000         JNC 0x00303285
00303074  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00303078  0f8e07020000         JLE 0x00303285
0030307e  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
00303081  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00303084  8b36                 MOV ESI,dword ptr [ESI]
00303086  8b475c               MOV EAX,dword ptr [EDI + 0x5c]
00303089  01750c               ADD dword ptr [EBP + 0xc],ESI
0030308c  0145dc               ADD dword ptr [EBP + -0x24],EAX
0030308f  0fbf0e               MOVSX ECX,word ptr [ESI]
00303092  0fbf5602             MOVSX EDX,word ptr [ESI + 0x2]
00303096  3945dc               CMP dword ptr [EBP + -0x24],EAX
00303099  7305                 JNC 0x003030a0
0030309b  8b4764               MOV EAX,dword ptr [EDI + 0x64]
0030309e  eb06                 JMP 0x003030a6
003030a0  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
003030a3  8b4760               MOV EAX,dword ptr [EDI + 0x60]
003030a6  03c6                 ADD EAX,ESI
003030a8  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
003030ab  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
003030ae  8906                 MOV dword ptr [ESI],EAX
003030b0  8d0411               LEA EAX,[ECX + EDX*0x1]
003030b3  d1f8                 SAR EAX,0x1
003030b5  8b4f10               MOV ECX,dword ptr [EDI + 0x10]
003030b8  668945fc             MOV word ptr [EBP + -0x4],AX
003030bc  8945e4               MOV dword ptr [EBP + -0x1c],EAX
003030bf  8b4144               MOV EAX,dword ptr [ECX + 0x44]
003030c2  894de8               MOV dword ptr [EBP + -0x18],ECX
003030c5  8945e0               MOV dword ptr [EBP + -0x20],EAX
003030c8  8b75e0               MOV ESI,dword ptr [EBP + -0x20]
003030cb  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
003030ce  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
003030d1  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
003030d4  4f                   DEC EDI
003030d5  8b16                 MOV EDX,dword ptr [ESI]
003030d7  8d43ff               LEA EAX,[EBX + -0x1]
003030da  c1e110               SHL ECX,0x10
003030dd  23c7                 AND EAX,EDI
003030df  c1f910               SAR ECX,0x10
003030e2  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
003030e5  03c8                 ADD ECX,EAX
003030e7  8b4658               MOV EAX,dword ptr [ESI + 0x58]
003030ea  890c9a               MOV dword ptr [EDX + EBX*0x4],ECX
003030ed  8d4b01               LEA ECX,[EBX + 0x1]
003030f0  23cf                 AND ECX,EDI
003030f2  2bd8                 SUB EBX,EAX
003030f4  d94634               FLD float ptr [ESI + 0x34]
003030f7  d84e48               FMUL float ptr [ESI + 0x48]
003030fa  8bc3                 MOV EAX,EBX
003030fc  23df                 AND EBX,EDI
003030fe  d95e34               FSTP float ptr [ESI + 0x34]
00303101  d9463c               FLD float ptr [ESI + 0x3c]
00303104  d84e4c               FMUL float ptr [ESI + 0x4c]
00303107  894e08               MOV dword ptr [ESI + 0x8],ECX
0030310a  b920000000           MOV ECX,0x20
0030310f  d95e3c               FSTP float ptr [ESI + 0x3c]
00303112  8d70ff               LEA ESI,[EAX + -0x1]
00303115  2bc1                 SUB EAX,ECX
00303117  23f7                 AND ESI,EDI
00303119  23c7                 AND EAX,EDI
0030311b  8b7de0               MOV EDI,dword ptr [EBP + -0x20]
0030311e  8b1c9a               MOV EBX,dword ptr [EDX + EBX*0x4]
00303121  8b34b2               MOV ESI,dword ptr [EDX + ESI*0x4]
00303124  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
00303127  8bc3                 MOV EAX,EBX
00303129  2bde                 SUB EBX,ESI
0030312b  895dd0               MOV dword ptr [EBP + -0x30],EBX
0030312e  2bc1                 SUB EAX,ECX
00303130  db45d0               FILD dword ptr [EBP + -0x30]
00303133  c1f805               SAR EAX,0x5
00303136  8b5f18               MOV EBX,dword ptr [EDI + 0x18]
00303139  43                   INC EBX
0030313a  8945f0               MOV dword ptr [EBP + -0x10],EAX
0030313d  d84f34               FMUL float ptr [EDI + 0x34]
00303140  db45f0               FILD dword ptr [EBP + -0x10]
00303143  d84f3c               FMUL float ptr [EDI + 0x3c]
00303146  8b770c               MOV ESI,dword ptr [EDI + 0xc]
00303149  8b5714               MOV EDX,dword ptr [EDI + 0x14]
0030314c  8b4734               MOV EAX,dword ptr [EDI + 0x34]
0030314f  81fb80000000         CMP EBX,0x80
00303155  dec1                 FADDP
00303157  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
0030315a  7c1c                 JL 0x00303178
0030315c  8904d6               MOV dword ptr [ESI + EDX*0x8],EAX
0030315f  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00303162  894cd604             MOV dword ptr [ESI + EDX*0x8 + 0x4],ECX
00303166  42                   INC EDX
00303167  3bd0                 CMP EDX,EAX
00303169  7c05                 JL 0x00303170
0030316b  ba00000000           MOV EDX,0x0
00303170  895714               MOV dword ptr [EDI + 0x14],EDX
00303173  bb00000000           MOV EBX,0x0
00303178  895f18               MOV dword ptr [EDI + 0x18],EBX
0030317b  db5df0               FISTP dword ptr [EBP + -0x10]
0030317e  668b4de4             MOV CX,word ptr [EBP + -0x1c]
00303182  8b55e8               MOV EDX,dword ptr [EBP + -0x18]
00303185  0fbf45f0             MOVSX EAX,word ptr [EBP + -0x10]
00303189  66894dfe             MOV word ptr [EBP + -0x2],CX
0030318d  8945d8               MOV dword ptr [EBP + -0x28],EAX
00303190  8b4248               MOV EAX,dword ptr [EDX + 0x48]
00303193  8945ec               MOV dword ptr [EBP + -0x14],EAX
00303196  8b75ec               MOV ESI,dword ptr [EBP + -0x14]
00303199  8b4dfe               MOV ECX,dword ptr [EBP + -0x2]
0030319c  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
0030319f  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
003031a2  4f                   DEC EDI
003031a3  8b16                 MOV EDX,dword ptr [ESI]
003031a5  8d43ff               LEA EAX,[EBX + -0x1]
003031a8  c1e110               SHL ECX,0x10
003031ab  23c7                 AND EAX,EDI
003031ad  c1f910               SAR ECX,0x10
003031b0  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
003031b3  03c8                 ADD ECX,EAX
003031b5  8b4658               MOV EAX,dword ptr [ESI + 0x58]
003031b8  890c9a               MOV dword ptr [EDX + EBX*0x4],ECX
003031bb  8d4b01               LEA ECX,[EBX + 0x1]
003031be  23cf                 AND ECX,EDI
003031c0  2bd8                 SUB EBX,EAX
003031c2  d94634               FLD float ptr [ESI + 0x34]
003031c5  d84e48               FMUL float ptr [ESI + 0x48]
003031c8  8bc3                 MOV EAX,EBX
003031ca  23df                 AND EBX,EDI
003031cc  d95e34               FSTP float ptr [ESI + 0x34]
003031cf  d9463c               FLD float ptr [ESI + 0x3c]
003031d2  d84e4c               FMUL float ptr [ESI + 0x4c]
003031d5  894e08               MOV dword ptr [ESI + 0x8],ECX
003031d8  b920000000           MOV ECX,0x20
003031dd  d95e3c               FSTP float ptr [ESI + 0x3c]
003031e0  8d70ff               LEA ESI,[EAX + -0x1]
003031e3  2bc1                 SUB EAX,ECX
003031e5  23f7                 AND ESI,EDI
003031e7  23c7                 AND EAX,EDI
003031e9  8b7dec               MOV EDI,dword ptr [EBP + -0x14]
003031ec  8b1c9a               MOV EBX,dword ptr [EDX + EBX*0x4]
003031ef  8b34b2               MOV ESI,dword ptr [EDX + ESI*0x4]
003031f2  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
003031f5  8bc3                 MOV EAX,EBX
003031f7  2bde                 SUB EBX,ESI
003031f9  895dd4               MOV dword ptr [EBP + -0x2c],EBX
003031fc  2bc1                 SUB EAX,ECX
003031fe  db45d4               FILD dword ptr [EBP + -0x2c]
00303201  c1f805               SAR EAX,0x5
00303204  8b5f18               MOV EBX,dword ptr [EDI + 0x18]
00303207  43                   INC EBX
00303208  8945f4               MOV dword ptr [EBP + -0xc],EAX
0030320b  d84f34               FMUL float ptr [EDI + 0x34]
0030320e  db45f4               FILD dword ptr [EBP + -0xc]
00303211  d84f3c               FMUL float ptr [EDI + 0x3c]
00303214  8b770c               MOV ESI,dword ptr [EDI + 0xc]
00303217  8b5714               MOV EDX,dword ptr [EDI + 0x14]
0030321a  8b4734               MOV EAX,dword ptr [EDI + 0x34]
0030321d  81fb80000000         CMP EBX,0x80
00303223  dec1                 FADDP
00303225  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
00303228  7c1c                 JL 0x00303246
0030322a  8904d6               MOV dword ptr [ESI + EDX*0x8],EAX
0030322d  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00303230  894cd604             MOV dword ptr [ESI + EDX*0x8 + 0x4],ECX
00303234  42                   INC EDX
00303235  3bd0                 CMP EDX,EAX
00303237  7c05                 JL 0x0030323e
00303239  ba00000000           MOV EDX,0x0
0030323e  895714               MOV dword ptr [EDI + 0x14],EDX
00303241  bb00000000           MOV EBX,0x0
00303246  895f18               MOV dword ptr [EDI + 0x18],EBX
00303249  db5df4               FISTP dword ptr [EBP + -0xc]
0030324c  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
0030324f  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00303252  8345f808             ADD dword ptr [EBP + -0x8],0x8
00303256  0fbf55f4             MOVSX EDX,word ptr [EBP + -0xc]
0030325a  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
0030325d  0101                 ADD dword ptr [ECX],EAX
0030325f  015104               ADD dword ptr [ECX + 0x4],EDX
00303262  8b06                 MOV EAX,dword ptr [ESI]
00303264  29450c               SUB dword ptr [EBP + 0xc],EAX
00303267  3b4510               CMP EAX,dword ptr [EBP + 0x10]
0030326a  7208                 JC 0x00303274
0030326c  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
0030326f  2b4708               SUB EAX,dword ptr [EDI + 0x8]
00303272  8906                 MOV dword ptr [ESI],EAX
00303274  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00303277  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
0030327a  ff07                 INC dword ptr [EDI]
0030327c  3b4d18               CMP ECX,dword ptr [EBP + 0x18]
0030327f  0f82effdffff         JC 0x00303074
00303285  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00303288  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
0030328b  5f                   POP EDI
0030328c  5e                   POP ESI
0030328d  5b                   POP EBX
0030328e  8908                 MOV dword ptr [EAX],ECX
00303290  33c0                 XOR EAX,EAX
00303292  8be5                 MOV ESP,EBP
00303294  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00303298  0f9ec0               SETLE AL
0030329b  5d                   POP EBP
0030329c  c3                   RET

; ==== FUNCTION relocation_candidate_0030329d entry=0030329d sig=undefined relocation_candidate_0030329d(void)
0030329d  55                   PUSH EBP
0030329e  8b542414             MOV EDX,dword ptr [ESP + 0x14]
003032a2  8bec                 MOV EBP,ESP
003032a4  53                   PUSH EBX
003032a5  56                   PUSH ESI
003032a6  57                   PUSH EDI
003032a7  8b3a                 MOV EDI,dword ptr [EDX]
003032a9  3b7d18               CMP EDI,dword ptr [EBP + 0x18]
003032ac  7344                 JNC 0x003032f2
003032ae  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
003032b1  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
003032b4  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003032b8  7e38                 JLE 0x003032f2
003032ba  8b06                 MOV EAX,dword ptr [ESI]
003032bc  0fb618               MOVZX EBX,byte ptr [EAX]
003032bf  81eb80000000         SUB EBX,0x80
003032c5  01450c               ADD dword ptr [EBP + 0xc],EAX
003032c8  c1e308               SHL EBX,0x8
003032cb  40                   INC EAX
003032cc  8906                 MOV dword ptr [ESI],EAX
003032ce  8b4140               MOV EAX,dword ptr [ECX + 0x40]
003032d1  0fafc3               IMUL EAX,EBX
003032d4  c1f810               SAR EAX,0x10
003032d7  0107                 ADD dword ptr [EDI],EAX
003032d9  83c704               ADD EDI,0x4
003032dc  8b06                 MOV EAX,dword ptr [ESI]
003032de  29450c               SUB dword ptr [EBP + 0xc],EAX
003032e1  394510               CMP dword ptr [EBP + 0x10],EAX
003032e4  7705                 JA 0x003032eb
003032e6  2b4108               SUB EAX,dword ptr [ECX + 0x8]
003032e9  8906                 MOV dword ptr [ESI],EAX
003032eb  ff01                 INC dword ptr [ECX]
003032ed  3b7d18               CMP EDI,dword ptr [EBP + 0x18]
003032f0  72c2                 JC 0x003032b4
003032f2  33c0                 XOR EAX,EAX
003032f4  893a                 MOV dword ptr [EDX],EDI
003032f6  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003032fa  0f9ec0               SETLE AL
003032fd  5f                   POP EDI
003032fe  5e                   POP ESI
003032ff  5b                   POP EBX
00303300  5d                   POP EBP
00303301  c3                   RET

; ==== FUNCTION sub_00303302 entry=00303302 sig=undefined sub_00303302(void)
00303302  55                   PUSH EBP
00303303  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00303307  8bec                 MOV EBP,ESP
00303309  83ec04               SUB ESP,0x4
0030330c  8b10                 MOV EDX,dword ptr [EAX]
0030330e  53                   PUSH EBX
0030330f  56                   PUSH ESI
00303310  3b5518               CMP EDX,dword ptr [EBP + 0x18]
00303313  57                   PUSH EDI
00303314  7366                 JNC 0x0030337c
00303316  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00303319  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
0030331c  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00303320  7e5a                 JLE 0x0030337c
00303322  8b06                 MOV EAX,dword ptr [ESI]
00303324  0fb618               MOVZX EBX,byte ptr [EAX]
00303327  0fb67801             MOVZX EDI,byte ptr [EAX + 0x1]
0030332b  81eb80000000         SUB EBX,0x80
00303331  81ef80000000         SUB EDI,0x80
00303337  c1e308               SHL EBX,0x8
0030333a  01450c               ADD dword ptr [EBP + 0xc],EAX
0030333d  c1e708               SHL EDI,0x8
00303340  83c002               ADD EAX,0x2
00303343  8906                 MOV dword ptr [ESI],EAX
00303345  8b4138               MOV EAX,dword ptr [ECX + 0x38]
00303348  0fafc3               IMUL EAX,EBX
0030334b  c1f811               SAR EAX,0x11
0030334e  0302                 ADD EAX,dword ptr [EDX]
00303350  8945fc               MOV dword ptr [EBP + -0x4],EAX
00303353  8902                 MOV dword ptr [EDX],EAX
00303355  8b413c               MOV EAX,dword ptr [ECX + 0x3c]
00303358  0fafc7               IMUL EAX,EDI
0030335b  c1f811               SAR EAX,0x11
0030335e  0345fc               ADD EAX,dword ptr [EBP + -0x4]
00303361  8902                 MOV dword ptr [EDX],EAX
00303363  83c204               ADD EDX,0x4
00303366  8b06                 MOV EAX,dword ptr [ESI]
00303368  29450c               SUB dword ptr [EBP + 0xc],EAX
0030336b  394510               CMP dword ptr [EBP + 0x10],EAX
0030336e  7705                 JA 0x00303375
00303370  2b4108               SUB EAX,dword ptr [ECX + 0x8]
00303373  8906                 MOV dword ptr [ESI],EAX
00303375  ff01                 INC dword ptr [ECX]
00303377  3b5518               CMP EDX,dword ptr [EBP + 0x18]
0030337a  72a0                 JC 0x0030331c
0030337c  8b4514               MOV EAX,dword ptr [EBP + 0x14]
0030337f  5f                   POP EDI
00303380  5e                   POP ESI
00303381  5b                   POP EBX
00303382  8910                 MOV dword ptr [EAX],EDX
00303384  33c0                 XOR EAX,EAX
00303386  837d0c00             CMP dword ptr [EBP + 0xc],0x0
0030338a  8be5                 MOV ESP,EBP
0030338c  0f9ec0               SETLE AL
0030338f  5d                   POP EBP
00303390  c3                   RET

; ==== FUNCTION relocation_candidate_00303391 entry=00303391 sig=undefined relocation_candidate_00303391(void)
00303391  55                   PUSH EBP
00303392  8b542414             MOV EDX,dword ptr [ESP + 0x14]
00303396  8bec                 MOV EBP,ESP
00303398  53                   PUSH EBX
00303399  56                   PUSH ESI
0030339a  57                   PUSH EDI
0030339b  8b3a                 MOV EDI,dword ptr [EDX]
0030339d  3b7d18               CMP EDI,dword ptr [EBP + 0x18]
003033a0  733d                 JNC 0x003033df
003033a2  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
003033a5  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
003033a8  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003033ac  7e31                 JLE 0x003033df
003033ae  8b06                 MOV EAX,dword ptr [ESI]
003033b0  0fbf18               MOVSX EBX,word ptr [EAX]
003033b3  01450c               ADD dword ptr [EBP + 0xc],EAX
003033b6  83c002               ADD EAX,0x2
003033b9  8906                 MOV dword ptr [ESI],EAX
003033bb  8b4140               MOV EAX,dword ptr [ECX + 0x40]
003033be  0fafc3               IMUL EAX,EBX
003033c1  c1f810               SAR EAX,0x10
003033c4  0107                 ADD dword ptr [EDI],EAX
003033c6  83c704               ADD EDI,0x4
003033c9  8b06                 MOV EAX,dword ptr [ESI]
003033cb  29450c               SUB dword ptr [EBP + 0xc],EAX
003033ce  394510               CMP dword ptr [EBP + 0x10],EAX
003033d1  7705                 JA 0x003033d8
003033d3  2b4108               SUB EAX,dword ptr [ECX + 0x8]
003033d6  8906                 MOV dword ptr [ESI],EAX
003033d8  ff01                 INC dword ptr [ECX]
003033da  3b7d18               CMP EDI,dword ptr [EBP + 0x18]
003033dd  72c9                 JC 0x003033a8
003033df  33c0                 XOR EAX,EAX
003033e1  893a                 MOV dword ptr [EDX],EDI
003033e3  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003033e7  0f9ec0               SETLE AL
003033ea  5f                   POP EDI
003033eb  5e                   POP ESI
003033ec  5b                   POP EBX
003033ed  5d                   POP EBP
003033ee  c3                   RET

; ==== FUNCTION relocation_candidate_003033ef entry=003033ef sig=undefined relocation_candidate_003033ef(void)
003033ef  53                   PUSH EBX
003033f0  56                   PUSH ESI
003033f1  8b742418             MOV ESI,dword ptr [ESP + 0x18]
003033f5  57                   PUSH EDI
003033f6  55                   PUSH EBP
003033f7  8b1e                 MOV EBX,dword ptr [ESI]
003033f9  3b5c2424             CMP EBX,dword ptr [ESP + 0x24]
003033fd  7357                 JNC 0x00303456
003033ff  8b542414             MOV EDX,dword ptr [ESP + 0x14]
00303403  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
00303407  837c241800           CMP dword ptr [ESP + 0x18],0x0
0030340c  7e48                 JLE 0x00303456
0030340e  8b07                 MOV EAX,dword ptr [EDI]
00303410  0fbf08               MOVSX ECX,word ptr [EAX]
00303413  0fbf6802             MOVSX EBP,word ptr [EAX + 0x2]
00303417  01442418             ADD dword ptr [ESP + 0x18],EAX
0030341b  83c004               ADD EAX,0x4
0030341e  8907                 MOV dword ptr [EDI],EAX
00303420  8b4238               MOV EAX,dword ptr [EDX + 0x38]
00303423  0fafc1               IMUL EAX,ECX
00303426  c1f811               SAR EAX,0x11
00303429  0303                 ADD EAX,dword ptr [EBX]
0030342b  8903                 MOV dword ptr [EBX],EAX
0030342d  8b4a3c               MOV ECX,dword ptr [EDX + 0x3c]
00303430  0fafcd               IMUL ECX,EBP
00303433  c1f911               SAR ECX,0x11
00303436  03c8                 ADD ECX,EAX
00303438  890b                 MOV dword ptr [EBX],ECX
0030343a  83c304               ADD EBX,0x4
0030343d  8b07                 MOV EAX,dword ptr [EDI]
0030343f  29442418             SUB dword ptr [ESP + 0x18],EAX
00303443  3944241c             CMP dword ptr [ESP + 0x1c],EAX
00303447  7705                 JA 0x0030344e
00303449  2b4208               SUB EAX,dword ptr [EDX + 0x8]
0030344c  8907                 MOV dword ptr [EDI],EAX
0030344e  ff02                 INC dword ptr [EDX]
00303450  3b5c2424             CMP EBX,dword ptr [ESP + 0x24]
00303454  72b1                 JC 0x00303407
00303456  33c0                 XOR EAX,EAX
00303458  891e                 MOV dword ptr [ESI],EBX
0030345a  837c241800           CMP dword ptr [ESP + 0x18],0x0
0030345f  0f9ec0               SETLE AL
00303462  5d                   POP EBP
00303463  5f                   POP EDI
00303464  5e                   POP ESI
00303465  5b                   POP EBX
00303466  c3                   RET

; ==== FUNCTION relocation_candidate_00303467 entry=00303467 sig=undefined relocation_candidate_00303467(void)
00303467  55                   PUSH EBP
00303468  8bec                 MOV EBP,ESP
0030346a  53                   PUSH EBX
0030346b  56                   PUSH ESI
0030346c  57                   PUSH EDI
0030346d  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
00303470  8b17                 MOV EDX,dword ptr [EDI]
00303472  395518               CMP dword ptr [EBP + 0x18],EDX
00303475  7644                 JBE 0x003034bb
00303477  8b4d1c               MOV ECX,dword ptr [EBP + 0x1c]
0030347a  8b7508               MOV ESI,dword ptr [EBP + 0x8]
0030347d  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00303481  7e38                 JLE 0x003034bb
00303483  8b01                 MOV EAX,dword ptr [ECX]
00303485  0fb618               MOVZX EBX,byte ptr [EAX]
00303488  81eb80000000         SUB EBX,0x80
0030348e  01450c               ADD dword ptr [EBP + 0xc],EAX
00303491  c1e308               SHL EBX,0x8
00303494  40                   INC EAX
00303495  8901                 MOV dword ptr [ECX],EAX
00303497  8b4640               MOV EAX,dword ptr [ESI + 0x40]
0030349a  0fafc3               IMUL EAX,EBX
0030349d  c1f810               SAR EAX,0x10
003034a0  0102                 ADD dword ptr [EDX],EAX
003034a2  83c204               ADD EDX,0x4
003034a5  8b01                 MOV EAX,dword ptr [ECX]
003034a7  29450c               SUB dword ptr [EBP + 0xc],EAX
003034aa  394510               CMP dword ptr [EBP + 0x10],EAX
003034ad  7705                 JA 0x003034b4
003034af  2b4608               SUB EAX,dword ptr [ESI + 0x8]
003034b2  8901                 MOV dword ptr [ECX],EAX
003034b4  ff06                 INC dword ptr [ESI]
003034b6  395518               CMP dword ptr [EBP + 0x18],EDX
003034b9  77c2                 JA 0x0030347d
003034bb  33c0                 XOR EAX,EAX
003034bd  8917                 MOV dword ptr [EDI],EDX
003034bf  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003034c3  0f9ec0               SETLE AL
003034c6  5f                   POP EDI
003034c7  5e                   POP ESI
003034c8  5b                   POP EBX
003034c9  5d                   POP EBP
003034ca  c3                   RET

; ==== FUNCTION sub_003034cb entry=003034cb sig=undefined sub_003034cb(void)
003034cb  55                   PUSH EBP
003034cc  8b442414             MOV EAX,dword ptr [ESP + 0x14]
003034d0  8bec                 MOV EBP,ESP
003034d2  83ec04               SUB ESP,0x4
003034d5  8b10                 MOV EDX,dword ptr [EAX]
003034d7  53                   PUSH EBX
003034d8  56                   PUSH ESI
003034d9  3b5518               CMP EDX,dword ptr [EBP + 0x18]
003034dc  57                   PUSH EDI
003034dd  7366                 JNC 0x00303545
003034df  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
003034e2  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
003034e5  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003034e9  7e5a                 JLE 0x00303545
003034eb  8b06                 MOV EAX,dword ptr [ESI]
003034ed  0fb618               MOVZX EBX,byte ptr [EAX]
003034f0  0fb67801             MOVZX EDI,byte ptr [EAX + 0x1]
003034f4  81eb80000000         SUB EBX,0x80
003034fa  81ef80000000         SUB EDI,0x80
00303500  c1e308               SHL EBX,0x8
00303503  01450c               ADD dword ptr [EBP + 0xc],EAX
00303506  c1e708               SHL EDI,0x8
00303509  83c002               ADD EAX,0x2
0030350c  8906                 MOV dword ptr [ESI],EAX
0030350e  8b4138               MOV EAX,dword ptr [ECX + 0x38]
00303511  0fafc3               IMUL EAX,EBX
00303514  c1f811               SAR EAX,0x11
00303517  0302                 ADD EAX,dword ptr [EDX]
00303519  8945fc               MOV dword ptr [EBP + -0x4],EAX
0030351c  8902                 MOV dword ptr [EDX],EAX
0030351e  8b413c               MOV EAX,dword ptr [ECX + 0x3c]
00303521  0fafc7               IMUL EAX,EDI
00303524  c1f811               SAR EAX,0x11
00303527  0345fc               ADD EAX,dword ptr [EBP + -0x4]
0030352a  8902                 MOV dword ptr [EDX],EAX
0030352c  83c204               ADD EDX,0x4
0030352f  8b06                 MOV EAX,dword ptr [ESI]
00303531  29450c               SUB dword ptr [EBP + 0xc],EAX
00303534  3b4510               CMP EAX,dword ptr [EBP + 0x10]
00303537  7205                 JC 0x0030353e
00303539  2b4108               SUB EAX,dword ptr [ECX + 0x8]
0030353c  8906                 MOV dword ptr [ESI],EAX
0030353e  ff01                 INC dword ptr [ECX]
00303540  3b5518               CMP EDX,dword ptr [EBP + 0x18]
00303543  72a0                 JC 0x003034e5
00303545  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00303548  5f                   POP EDI
00303549  5e                   POP ESI
0030354a  5b                   POP EBX
0030354b  8910                 MOV dword ptr [EAX],EDX
0030354d  33c0                 XOR EAX,EAX
0030354f  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00303553  8be5                 MOV ESP,EBP
00303555  0f9ec0               SETLE AL
00303558  5d                   POP EBP
00303559  c3                   RET

; ==== FUNCTION relocation_candidate_0030355a entry=0030355a sig=undefined relocation_candidate_0030355a(void)
0030355a  55                   PUSH EBP
0030355b  8b542414             MOV EDX,dword ptr [ESP + 0x14]
0030355f  8bec                 MOV EBP,ESP
00303561  53                   PUSH EBX
00303562  56                   PUSH ESI
00303563  57                   PUSH EDI
00303564  8b3a                 MOV EDI,dword ptr [EDX]
00303566  397d18               CMP dword ptr [EBP + 0x18],EDI
00303569  763d                 JBE 0x003035a8
0030356b  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0030356e  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
00303571  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00303575  7e31                 JLE 0x003035a8
00303577  8b06                 MOV EAX,dword ptr [ESI]
00303579  0fbf18               MOVSX EBX,word ptr [EAX]
0030357c  01450c               ADD dword ptr [EBP + 0xc],EAX
0030357f  83c002               ADD EAX,0x2
00303582  8906                 MOV dword ptr [ESI],EAX
00303584  8b4140               MOV EAX,dword ptr [ECX + 0x40]
00303587  0fafc3               IMUL EAX,EBX
0030358a  c1f810               SAR EAX,0x10
0030358d  0107                 ADD dword ptr [EDI],EAX
0030358f  83c704               ADD EDI,0x4
00303592  8b06                 MOV EAX,dword ptr [ESI]
00303594  29450c               SUB dword ptr [EBP + 0xc],EAX
00303597  394510               CMP dword ptr [EBP + 0x10],EAX
0030359a  7705                 JA 0x003035a1
0030359c  2b4108               SUB EAX,dword ptr [ECX + 0x8]
0030359f  8906                 MOV dword ptr [ESI],EAX
003035a1  ff01                 INC dword ptr [ECX]
003035a3  397d18               CMP dword ptr [EBP + 0x18],EDI
003035a6  77c9                 JA 0x00303571
003035a8  33c0                 XOR EAX,EAX
003035aa  893a                 MOV dword ptr [EDX],EDI
003035ac  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003035b0  0f9ec0               SETLE AL
003035b3  5f                   POP EDI
003035b4  5e                   POP ESI
003035b5  5b                   POP EBX
003035b6  5d                   POP EBP
003035b7  c3                   RET

; ==== FUNCTION sub_003035b8 entry=003035b8 sig=undefined sub_003035b8(void)
003035b8  55                   PUSH EBP
003035b9  8b442414             MOV EAX,dword ptr [ESP + 0x14]
003035bd  8bec                 MOV EBP,ESP
003035bf  83ec04               SUB ESP,0x4
003035c2  8b10                 MOV EDX,dword ptr [EAX]
003035c4  53                   PUSH EBX
003035c5  56                   PUSH ESI
003035c6  3b5518               CMP EDX,dword ptr [EBP + 0x18]
003035c9  57                   PUSH EDI
003035ca  7354                 JNC 0x00303620
003035cc  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
003035cf  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
003035d2  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003035d6  7e48                 JLE 0x00303620
003035d8  8b06                 MOV EAX,dword ptr [ESI]
003035da  0fbf18               MOVSX EBX,word ptr [EAX]
003035dd  0fbf7802             MOVSX EDI,word ptr [EAX + 0x2]
003035e1  01450c               ADD dword ptr [EBP + 0xc],EAX
003035e4  83c004               ADD EAX,0x4
003035e7  8906                 MOV dword ptr [ESI],EAX
003035e9  8b4138               MOV EAX,dword ptr [ECX + 0x38]
003035ec  0fafc3               IMUL EAX,EBX
003035ef  c1f811               SAR EAX,0x11
003035f2  0302                 ADD EAX,dword ptr [EDX]
003035f4  8945fc               MOV dword ptr [EBP + -0x4],EAX
003035f7  8902                 MOV dword ptr [EDX],EAX
003035f9  8b413c               MOV EAX,dword ptr [ECX + 0x3c]
003035fc  0fafc7               IMUL EAX,EDI
003035ff  c1f811               SAR EAX,0x11
00303602  0345fc               ADD EAX,dword ptr [EBP + -0x4]
00303605  8902                 MOV dword ptr [EDX],EAX
00303607  83c204               ADD EDX,0x4
0030360a  8b06                 MOV EAX,dword ptr [ESI]
0030360c  29450c               SUB dword ptr [EBP + 0xc],EAX
0030360f  394510               CMP dword ptr [EBP + 0x10],EAX
00303612  7705                 JA 0x00303619
00303614  2b4108               SUB EAX,dword ptr [ECX + 0x8]
00303617  8906                 MOV dword ptr [ESI],EAX
00303619  ff01                 INC dword ptr [ECX]
0030361b  3b5518               CMP EDX,dword ptr [EBP + 0x18]
0030361e  72b2                 JC 0x003035d2
00303620  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00303623  5f                   POP EDI
00303624  5e                   POP ESI
00303625  5b                   POP EBX
00303626  8910                 MOV dword ptr [EAX],EDX
00303628  33c0                 XOR EAX,EAX
0030362a  837d0c00             CMP dword ptr [EBP + 0xc],0x0
0030362e  8be5                 MOV ESP,EBP
00303630  0f9ec0               SETLE AL
00303633  5d                   POP EBP
00303634  c3                   RET

; ==== FUNCTION relocation_candidate_00303635 entry=00303635 sig=undefined relocation_candidate_00303635(void)
00303635  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00303639  53                   PUSH EBX
0030363a  56                   PUSH ESI
0030363b  57                   PUSH EDI
0030363c  55                   PUSH EBP
0030363d  8b1a                 MOV EBX,dword ptr [EDX]
0030363f  395c2424             CMP dword ptr [ESP + 0x24],EBX
00303643  7656                 JBE 0x0030369b
00303645  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00303649  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
0030364d  8b742428             MOV ESI,dword ptr [ESP + 0x28]
00303651  85ff                 TEST EDI,EDI
00303653  7e4a                 JLE 0x0030369f
00303655  8b2e                 MOV EBP,dword ptr [ESI]
00303657  0fb64500             MOVZX EAX,byte ptr [EBP]
0030365b  03fd                 ADD EDI,EBP
0030365d  2d80000000           SUB EAX,0x80
00303662  c1e008               SHL EAX,0x8
00303665  45                   INC EBP
00303666  892e                 MOV dword ptr [ESI],EBP
00303668  8b6938               MOV EBP,dword ptr [ECX + 0x38]
0030366b  0fafe8               IMUL EBP,EAX
0030366e  c1fd10               SAR EBP,0x10
00303671  012b                 ADD dword ptr [EBX],EBP
00303673  8b693c               MOV EBP,dword ptr [ECX + 0x3c]
00303676  0fafe8               IMUL EBP,EAX
00303679  c1fd10               SAR EBP,0x10
0030367c  016b04               ADD dword ptr [EBX + 0x4],EBP
0030367f  83c308               ADD EBX,0x8
00303682  8b06                 MOV EAX,dword ptr [ESI]
00303684  2bf8                 SUB EDI,EAX
00303686  3944241c             CMP dword ptr [ESP + 0x1c],EAX
0030368a  7705                 JA 0x00303691
0030368c  2b4108               SUB EAX,dword ptr [ECX + 0x8]
0030368f  8906                 MOV dword ptr [ESI],EAX
00303691  ff01                 INC dword ptr [ECX]
00303693  395c2424             CMP dword ptr [ESP + 0x24],EBX
00303697  77b8                 JA 0x00303651
00303699  eb04                 JMP 0x0030369f
0030369b  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
0030369f  33c0                 XOR EAX,EAX
003036a1  5d                   POP EBP
003036a2  891a                 MOV dword ptr [EDX],EBX
003036a4  85ff                 TEST EDI,EDI
003036a6  0f9ec0               SETLE AL
003036a9  5f                   POP EDI
003036aa  5e                   POP ESI
003036ab  5b                   POP EBX
003036ac  c3                   RET

; ==== FUNCTION sub_003036ad entry=003036ad sig=undefined sub_003036ad(void)
003036ad  55                   PUSH EBP
003036ae  8b442414             MOV EAX,dword ptr [ESP + 0x14]
003036b2  8bec                 MOV EBP,ESP
003036b4  53                   PUSH EBX
003036b5  56                   PUSH ESI
003036b6  57                   PUSH EDI
003036b7  8b30                 MOV ESI,dword ptr [EAX]
003036b9  3b7518               CMP ESI,dword ptr [EBP + 0x18]
003036bc  735f                 JNC 0x0030371d
003036be  8b551c               MOV EDX,dword ptr [EBP + 0x1c]
003036c1  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
003036c4  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003036c8  7e53                 JLE 0x0030371d
003036ca  8b02                 MOV EAX,dword ptr [EDX]
003036cc  0fb608               MOVZX ECX,byte ptr [EAX]
003036cf  0fb65801             MOVZX EBX,byte ptr [EAX + 0x1]
003036d3  81e980000000         SUB ECX,0x80
003036d9  81eb80000000         SUB EBX,0x80
003036df  c1e108               SHL ECX,0x8
003036e2  01450c               ADD dword ptr [EBP + 0xc],EAX
003036e5  c1e308               SHL EBX,0x8
003036e8  83c002               ADD EAX,0x2
003036eb  8902                 MOV dword ptr [EDX],EAX
003036ed  8b4738               MOV EAX,dword ptr [EDI + 0x38]
003036f0  0fafc1               IMUL EAX,ECX
003036f3  c1f810               SAR EAX,0x10
003036f6  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
003036f9  0fafcb               IMUL ECX,EBX
003036fc  c1f910               SAR ECX,0x10
003036ff  0106                 ADD dword ptr [ESI],EAX
00303701  014e04               ADD dword ptr [ESI + 0x4],ECX
00303704  83c608               ADD ESI,0x8
00303707  8b02                 MOV EAX,dword ptr [EDX]
00303709  29450c               SUB dword ptr [EBP + 0xc],EAX
0030370c  394510               CMP dword ptr [EBP + 0x10],EAX
0030370f  7705                 JA 0x00303716
00303711  2b4708               SUB EAX,dword ptr [EDI + 0x8]
00303714  8902                 MOV dword ptr [EDX],EAX
00303716  ff07                 INC dword ptr [EDI]
00303718  3b7518               CMP ESI,dword ptr [EBP + 0x18]
0030371b  72a7                 JC 0x003036c4
0030371d  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00303720  5f                   POP EDI
00303721  8930                 MOV dword ptr [EAX],ESI
00303723  33c0                 XOR EAX,EAX
00303725  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00303729  0f9ec0               SETLE AL
0030372c  5e                   POP ESI
0030372d  5b                   POP EBX
0030372e  5d                   POP EBP
0030372f  c3                   RET

; ==== FUNCTION relocation_candidate_00303730 entry=00303730 sig=undefined relocation_candidate_00303730(void)
00303730  55                   PUSH EBP
00303731  8bec                 MOV EBP,ESP
00303733  53                   PUSH EBX
00303734  56                   PUSH ESI
00303735  57                   PUSH EDI
00303736  8b7514               MOV ESI,dword ptr [EBP + 0x14]
00303739  8b0e                 MOV ECX,dword ptr [ESI]
0030373b  3b4d18               CMP ECX,dword ptr [EBP + 0x18]
0030373e  7349                 JNC 0x00303789
00303740  8b5508               MOV EDX,dword ptr [EBP + 0x8]
00303743  8b7d1c               MOV EDI,dword ptr [EBP + 0x1c]
00303746  837d0c00             CMP dword ptr [EBP + 0xc],0x0
0030374a  7e3d                 JLE 0x00303789
0030374c  8b1f                 MOV EBX,dword ptr [EDI]
0030374e  0fbf03               MOVSX EAX,word ptr [EBX]
00303751  015d0c               ADD dword ptr [EBP + 0xc],EBX
00303754  83c302               ADD EBX,0x2
00303757  891f                 MOV dword ptr [EDI],EBX
00303759  8b5a38               MOV EBX,dword ptr [EDX + 0x38]
0030375c  0fafd8               IMUL EBX,EAX
0030375f  c1fb10               SAR EBX,0x10
00303762  0119                 ADD dword ptr [ECX],EBX
00303764  8b5a3c               MOV EBX,dword ptr [EDX + 0x3c]
00303767  0fafd8               IMUL EBX,EAX
0030376a  c1fb10               SAR EBX,0x10
0030376d  015904               ADD dword ptr [ECX + 0x4],EBX
00303770  83c108               ADD ECX,0x8
00303773  8b07                 MOV EAX,dword ptr [EDI]
00303775  29450c               SUB dword ptr [EBP + 0xc],EAX
00303778  394510               CMP dword ptr [EBP + 0x10],EAX
0030377b  7705                 JA 0x00303782
0030377d  2b4208               SUB EAX,dword ptr [EDX + 0x8]
00303780  8907                 MOV dword ptr [EDI],EAX
00303782  ff02                 INC dword ptr [EDX]
00303784  3b4d18               CMP ECX,dword ptr [EBP + 0x18]
00303787  72bd                 JC 0x00303746
00303789  33c0                 XOR EAX,EAX
0030378b  5f                   POP EDI
0030378c  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00303790  0f9ec0               SETLE AL
00303793  890e                 MOV dword ptr [ESI],ECX
00303795  5e                   POP ESI
00303796  5b                   POP EBX
00303797  5d                   POP EBP
00303798  c3                   RET

; ==== FUNCTION relocation_candidate_00303799 entry=00303799 sig=undefined relocation_candidate_00303799(void)
00303799  55                   PUSH EBP
0030379a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0030379e  8bec                 MOV EBP,ESP
003037a0  53                   PUSH EBX
003037a1  56                   PUSH ESI
003037a2  57                   PUSH EDI
003037a3  8b30                 MOV ESI,dword ptr [EAX]
003037a5  3b7518               CMP ESI,dword ptr [EBP + 0x18]
003037a8  734d                 JNC 0x003037f7
003037aa  8b5508               MOV EDX,dword ptr [EBP + 0x8]
003037ad  8b7d1c               MOV EDI,dword ptr [EBP + 0x1c]
003037b0  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003037b4  7e41                 JLE 0x003037f7
003037b6  8b07                 MOV EAX,dword ptr [EDI]
003037b8  0fbf08               MOVSX ECX,word ptr [EAX]
003037bb  0fbf5802             MOVSX EBX,word ptr [EAX + 0x2]
003037bf  01450c               ADD dword ptr [EBP + 0xc],EAX
003037c2  83c004               ADD EAX,0x4
003037c5  8907                 MOV dword ptr [EDI],EAX
003037c7  8b4238               MOV EAX,dword ptr [EDX + 0x38]
003037ca  0fafc1               IMUL EAX,ECX
003037cd  c1f810               SAR EAX,0x10
003037d0  8b4a3c               MOV ECX,dword ptr [EDX + 0x3c]
003037d3  0fafcb               IMUL ECX,EBX
003037d6  c1f910               SAR ECX,0x10
003037d9  0106                 ADD dword ptr [ESI],EAX
003037db  014e04               ADD dword ptr [ESI + 0x4],ECX
003037de  83c608               ADD ESI,0x8
003037e1  8b07                 MOV EAX,dword ptr [EDI]
003037e3  29450c               SUB dword ptr [EBP + 0xc],EAX
003037e6  394510               CMP dword ptr [EBP + 0x10],EAX
003037e9  7705                 JA 0x003037f0
003037eb  2b4208               SUB EAX,dword ptr [EDX + 0x8]
003037ee  8907                 MOV dword ptr [EDI],EAX
003037f0  ff02                 INC dword ptr [EDX]
003037f2  3b7518               CMP ESI,dword ptr [EBP + 0x18]
003037f5  72b9                 JC 0x003037b0
003037f7  8b4514               MOV EAX,dword ptr [EBP + 0x14]
003037fa  5f                   POP EDI
003037fb  8930                 MOV dword ptr [EAX],ESI
003037fd  33c0                 XOR EAX,EAX
003037ff  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00303803  0f9ec0               SETLE AL
00303806  5e                   POP ESI
00303807  5b                   POP EBX
00303808  5d                   POP EBP
00303809  c3                   RET

; ==== FUNCTION sub_0030380a entry=0030380a sig=undefined sub_0030380a(void)
0030380a  55                   PUSH EBP
0030380b  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0030380f  8bec                 MOV EBP,ESP
00303811  83ec24               SUB ESP,0x24
00303814  8b08                 MOV ECX,dword ptr [EAX]
00303816  53                   PUSH EBX
00303817  56                   PUSH ESI
00303818  894df8               MOV dword ptr [EBP + -0x8],ECX
0030381b  57                   PUSH EDI
0030381c  394d18               CMP dword ptr [EBP + 0x18],ECX
0030381f  0f8600020000         JBE 0x00303a25
00303825  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00303829  0f8ef6010000         JLE 0x00303a25
0030382f  8b4d1c               MOV ECX,dword ptr [EBP + 0x1c]
00303832  8b01                 MOV EAX,dword ptr [ECX]
00303834  0fb610               MOVZX EDX,byte ptr [EAX]
00303837  81ea80000000         SUB EDX,0x80
0030383d  01450c               ADD dword ptr [EBP + 0xc],EAX
00303840  c1e208               SHL EDX,0x8
00303843  40                   INC EAX
00303844  8901                 MOV dword ptr [ECX],EAX
00303846  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00303849  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0030384c  8b4040               MOV EAX,dword ptr [EAX + 0x40]
0030384f  0fafc2               IMUL EAX,EDX
00303852  c1f810               SAR EAX,0x10
00303855  8b5110               MOV EDX,dword ptr [ECX + 0x10]
00303858  668945fc             MOV word ptr [EBP + -0x4],AX
0030385c  8945e8               MOV dword ptr [EBP + -0x18],EAX
0030385f  8b4244               MOV EAX,dword ptr [EDX + 0x44]
00303862  8945e4               MOV dword ptr [EBP + -0x1c],EAX
00303865  8b75e4               MOV ESI,dword ptr [EBP + -0x1c]
00303868  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0030386b  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
0030386e  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
00303871  4f                   DEC EDI
00303872  8b16                 MOV EDX,dword ptr [ESI]
00303874  8d43ff               LEA EAX,[EBX + -0x1]
00303877  c1e110               SHL ECX,0x10
0030387a  23c7                 AND EAX,EDI
0030387c  c1f910               SAR ECX,0x10
0030387f  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
00303882  03c8                 ADD ECX,EAX
00303884  8b4658               MOV EAX,dword ptr [ESI + 0x58]
00303887  890c9a               MOV dword ptr [EDX + EBX*0x4],ECX
0030388a  8d4b01               LEA ECX,[EBX + 0x1]
0030388d  23cf                 AND ECX,EDI
0030388f  2bd8                 SUB EBX,EAX
00303891  d94634               FLD float ptr [ESI + 0x34]
00303894  d84e48               FMUL float ptr [ESI + 0x48]
00303897  8bc3                 MOV EAX,EBX
00303899  23df                 AND EBX,EDI
0030389b  d95e34               FSTP float ptr [ESI + 0x34]
0030389e  d9463c               FLD float ptr [ESI + 0x3c]
003038a1  d84e4c               FMUL float ptr [ESI + 0x4c]
003038a4  894e08               MOV dword ptr [ESI + 0x8],ECX
003038a7  b920000000           MOV ECX,0x20
003038ac  d95e3c               FSTP float ptr [ESI + 0x3c]
003038af  8d70ff               LEA ESI,[EAX + -0x1]
003038b2  2bc1                 SUB EAX,ECX
003038b4  23f7                 AND ESI,EDI
003038b6  23c7                 AND EAX,EDI
003038b8  8b7de4               MOV EDI,dword ptr [EBP + -0x1c]
003038bb  8b1c9a               MOV EBX,dword ptr [EDX + EBX*0x4]
003038be  8b34b2               MOV ESI,dword ptr [EDX + ESI*0x4]
003038c1  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
003038c4  8bc3                 MOV EAX,EBX
003038c6  2bde                 SUB EBX,ESI
003038c8  895ddc               MOV dword ptr [EBP + -0x24],EBX
003038cb  2bc1                 SUB EAX,ECX
003038cd  db45dc               FILD dword ptr [EBP + -0x24]
003038d0  c1f805               SAR EAX,0x5
003038d3  8b5f18               MOV EBX,dword ptr [EDI + 0x18]
003038d6  43                   INC EBX
003038d7  8945f0               MOV dword ptr [EBP + -0x10],EAX
003038da  d84f34               FMUL float ptr [EDI + 0x34]
003038dd  db45f0               FILD dword ptr [EBP + -0x10]
003038e0  d84f3c               FMUL float ptr [EDI + 0x3c]
003038e3  8b770c               MOV ESI,dword ptr [EDI + 0xc]
003038e6  8b5714               MOV EDX,dword ptr [EDI + 0x14]
003038e9  8b4734               MOV EAX,dword ptr [EDI + 0x34]
003038ec  81fb80000000         CMP EBX,0x80
003038f2  dec1                 FADDP
003038f4  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
003038f7  7c1c                 JL 0x00303915
003038f9  8904d6               MOV dword ptr [ESI + EDX*0x8],EAX
003038fc  8b4710               MOV EAX,dword ptr [EDI + 0x10]
003038ff  894cd604             MOV dword ptr [ESI + EDX*0x8 + 0x4],ECX
00303903  42                   INC EDX
00303904  3bd0                 CMP EDX,EAX
00303906  7c05                 JL 0x0030390d
00303908  ba00000000           MOV EDX,0x0
0030390d  895714               MOV dword ptr [EDI + 0x14],EDX
00303910  bb00000000           MOV EBX,0x0
00303915  895f18               MOV dword ptr [EDI + 0x18],EBX
00303918  db5df0               FISTP dword ptr [EBP + -0x10]
0030391b  668b55e8             MOV DX,word ptr [EBP + -0x18]
0030391f  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00303922  0fbf45f0             MOVSX EAX,word ptr [EBP + -0x10]
00303926  668955fe             MOV word ptr [EBP + -0x2],DX
0030392a  0101                 ADD dword ptr [ECX],EAX
0030392c  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0030392f  8b4810               MOV ECX,dword ptr [EAX + 0x10]
00303932  8b5148               MOV EDX,dword ptr [ECX + 0x48]
00303935  8955ec               MOV dword ptr [EBP + -0x14],EDX
00303938  8b75ec               MOV ESI,dword ptr [EBP + -0x14]
0030393b  8b4dfe               MOV ECX,dword ptr [EBP + -0x2]
0030393e  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
00303941  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
00303944  4f                   DEC EDI
00303945  8b16                 MOV EDX,dword ptr [ESI]
00303947  8d43ff               LEA EAX,[EBX + -0x1]
0030394a  c1e110               SHL ECX,0x10
0030394d  23c7                 AND EAX,EDI
0030394f  c1f910               SAR ECX,0x10
00303952  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
00303955  03c8                 ADD ECX,EAX
00303957  8b4658               MOV EAX,dword ptr [ESI + 0x58]
0030395a  890c9a               MOV dword ptr [EDX + EBX*0x4],ECX
0030395d  8d4b01               LEA ECX,[EBX + 0x1]
00303960  23cf                 AND ECX,EDI
00303962  2bd8                 SUB EBX,EAX
00303964  d94634               FLD float ptr [ESI + 0x34]
00303967  d84e48               FMUL float ptr [ESI + 0x48]
0030396a  8bc3                 MOV EAX,EBX
0030396c  23df                 AND EBX,EDI
0030396e  d95e34               FSTP float ptr [ESI + 0x34]
00303971  d9463c               FLD float ptr [ESI + 0x3c]
00303974  d84e4c               FMUL float ptr [ESI + 0x4c]
00303977  894e08               MOV dword ptr [ESI + 0x8],ECX
0030397a  b920000000           MOV ECX,0x20
0030397f  d95e3c               FSTP float ptr [ESI + 0x3c]
00303982  8d70ff               LEA ESI,[EAX + -0x1]
00303985  2bc1                 SUB EAX,ECX
00303987  23f7                 AND ESI,EDI
00303989  23c7                 AND EAX,EDI
0030398b  8b7dec               MOV EDI,dword ptr [EBP + -0x14]
0030398e  8b1c9a               MOV EBX,dword ptr [EDX + EBX*0x4]
00303991  8b34b2               MOV ESI,dword ptr [EDX + ESI*0x4]
00303994  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
00303997  8bc3                 MOV EAX,EBX
00303999  2bde                 SUB EBX,ESI
0030399b  895de0               MOV dword ptr [EBP + -0x20],EBX
0030399e  2bc1                 SUB EAX,ECX
003039a0  db45e0               FILD dword ptr [EBP + -0x20]
003039a3  c1f805               SAR EAX,0x5
003039a6  8b5f18               MOV EBX,dword ptr [EDI + 0x18]
003039a9  43                   INC EBX
003039aa  8945f4               MOV dword ptr [EBP + -0xc],EAX
003039ad  d84f34               FMUL float ptr [EDI + 0x34]
003039b0  db45f4               FILD dword ptr [EBP + -0xc]
003039b3  d84f3c               FMUL float ptr [EDI + 0x3c]
003039b6  8b770c               MOV ESI,dword ptr [EDI + 0xc]
003039b9  8b5714               MOV EDX,dword ptr [EDI + 0x14]
003039bc  8b4734               MOV EAX,dword ptr [EDI + 0x34]
003039bf  81fb80000000         CMP EBX,0x80
003039c5  dec1                 FADDP
003039c7  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
003039ca  7c1c                 JL 0x003039e8
003039cc  8904d6               MOV dword ptr [ESI + EDX*0x8],EAX
003039cf  8b4710               MOV EAX,dword ptr [EDI + 0x10]
003039d2  894cd604             MOV dword ptr [ESI + EDX*0x8 + 0x4],ECX
003039d6  42                   INC EDX
003039d7  3bd0                 CMP EDX,EAX
003039d9  7c05                 JL 0x003039e0
003039db  ba00000000           MOV EDX,0x0
003039e0  895714               MOV dword ptr [EDI + 0x14],EDX
003039e3  bb00000000           MOV EBX,0x0
003039e8  895f18               MOV dword ptr [EDI + 0x18],EBX
003039eb  db5df4               FISTP dword ptr [EBP + -0xc]
003039ee  0fbf45f4             MOVSX EAX,word ptr [EBP + -0xc]
003039f2  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
003039f5  014104               ADD dword ptr [ECX + 0x4],EAX
003039f8  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
003039fb  8345f808             ADD dword ptr [EBP + -0x8],0x8
003039ff  8b10                 MOV EDX,dword ptr [EAX]
00303a01  29550c               SUB dword ptr [EBP + 0xc],EDX
00303a04  395510               CMP dword ptr [EBP + 0x10],EDX
00303a07  770b                 JA 0x00303a14
00303a09  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00303a0c  8b4d1c               MOV ECX,dword ptr [EBP + 0x1c]
00303a0f  2b5008               SUB EDX,dword ptr [EAX + 0x8]
00303a12  8911                 MOV dword ptr [ECX],EDX
00303a14  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00303a17  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00303a1a  ff00                 INC dword ptr [EAX]
00303a1c  394d18               CMP dword ptr [EBP + 0x18],ECX
00303a1f  0f8700feffff         JA 0x00303825
00303a25  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00303a28  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00303a2b  5f                   POP EDI
00303a2c  5e                   POP ESI
00303a2d  5b                   POP EBX
00303a2e  8908                 MOV dword ptr [EAX],ECX
00303a30  33c0                 XOR EAX,EAX
00303a32  8be5                 MOV ESP,EBP
00303a34  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00303a38  0f9ec0               SETLE AL
00303a3b  5d                   POP EBP
00303a3c  c3                   RET

; ==== FUNCTION sub_00303a3d entry=00303a3d sig=undefined sub_00303a3d(void)
00303a3d  55                   PUSH EBP
00303a3e  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00303a42  8bec                 MOV EBP,ESP
00303a44  83ec2c               SUB ESP,0x2c
00303a47  8b08                 MOV ECX,dword ptr [EAX]
00303a49  53                   PUSH EBX
00303a4a  56                   PUSH ESI
00303a4b  894df8               MOV dword ptr [EBP + -0x8],ECX
00303a4e  57                   PUSH EDI
00303a4f  3b4d18               CMP ECX,dword ptr [EBP + 0x18]
00303a52  0f831f020000         JNC 0x00303c77
00303a58  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00303a5c  0f8e15020000         JLE 0x00303c77
00303a62  8b4d1c               MOV ECX,dword ptr [EBP + 0x1c]
00303a65  8b01                 MOV EAX,dword ptr [ECX]
00303a67  0fb630               MOVZX ESI,byte ptr [EAX]
00303a6a  0fb65001             MOVZX EDX,byte ptr [EAX + 0x1]
00303a6e  81ee80000000         SUB ESI,0x80
00303a74  81ea80000000         SUB EDX,0x80
00303a7a  c1e608               SHL ESI,0x8
00303a7d  01450c               ADD dword ptr [EBP + 0xc],EAX
00303a80  c1e208               SHL EDX,0x8
00303a83  83c002               ADD EAX,0x2
00303a86  8901                 MOV dword ptr [ECX],EAX
00303a88  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00303a8b  8b4838               MOV ECX,dword ptr [EAX + 0x38]
00303a8e  8b403c               MOV EAX,dword ptr [EAX + 0x3c]
00303a91  0fafce               IMUL ECX,ESI
00303a94  0fafc2               IMUL EAX,EDX
00303a97  c1f910               SAR ECX,0x10
00303a9a  c1f810               SAR EAX,0x10
00303a9d  03c1                 ADD EAX,ECX
00303a9f  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00303aa2  d1f8                 SAR EAX,0x1
00303aa4  8b5110               MOV EDX,dword ptr [ECX + 0x10]
00303aa7  668945fc             MOV word ptr [EBP + -0x4],AX
00303aab  8945e4               MOV dword ptr [EBP + -0x1c],EAX
00303aae  8b4244               MOV EAX,dword ptr [EDX + 0x44]
00303ab1  8955e8               MOV dword ptr [EBP + -0x18],EDX
00303ab4  8945e0               MOV dword ptr [EBP + -0x20],EAX
00303ab7  8b75e0               MOV ESI,dword ptr [EBP + -0x20]
00303aba  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00303abd  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
00303ac0  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
00303ac3  4f                   DEC EDI
00303ac4  8b16                 MOV EDX,dword ptr [ESI]
00303ac6  8d43ff               LEA EAX,[EBX + -0x1]
00303ac9  c1e110               SHL ECX,0x10
00303acc  23c7                 AND EAX,EDI
00303ace  c1f910               SAR ECX,0x10
00303ad1  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
00303ad4  03c8                 ADD ECX,EAX
00303ad6  8b4658               MOV EAX,dword ptr [ESI + 0x58]
00303ad9  890c9a               MOV dword ptr [EDX + EBX*0x4],ECX
00303adc  8d4b01               LEA ECX,[EBX + 0x1]
00303adf  23cf                 AND ECX,EDI
00303ae1  2bd8                 SUB EBX,EAX
00303ae3  d94634               FLD float ptr [ESI + 0x34]
00303ae6  d84e48               FMUL float ptr [ESI + 0x48]
00303ae9  8bc3                 MOV EAX,EBX
00303aeb  23df                 AND EBX,EDI
00303aed  d95e34               FSTP float ptr [ESI + 0x34]
00303af0  d9463c               FLD float ptr [ESI + 0x3c]
00303af3  d84e4c               FMUL float ptr [ESI + 0x4c]
00303af6  894e08               MOV dword ptr [ESI + 0x8],ECX
00303af9  b920000000           MOV ECX,0x20
00303afe  d95e3c               FSTP float ptr [ESI + 0x3c]
00303b01  8d70ff               LEA ESI,[EAX + -0x1]
00303b04  2bc1                 SUB EAX,ECX
00303b06  23f7                 AND ESI,EDI
00303b08  23c7                 AND EAX,EDI
00303b0a  8b7de0               MOV EDI,dword ptr [EBP + -0x20]
00303b0d  8b1c9a               MOV EBX,dword ptr [EDX + EBX*0x4]
00303b10  8b34b2               MOV ESI,dword ptr [EDX + ESI*0x4]
00303b13  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
00303b16  8bc3                 MOV EAX,EBX
00303b18  2bde                 SUB EBX,ESI
00303b1a  895dd4               MOV dword ptr [EBP + -0x2c],EBX
00303b1d  2bc1                 SUB EAX,ECX
00303b1f  db45d4               FILD dword ptr [EBP + -0x2c]
00303b22  c1f805               SAR EAX,0x5
00303b25  8b5f18               MOV EBX,dword ptr [EDI + 0x18]
00303b28  43                   INC EBX
00303b29  8945f0               MOV dword ptr [EBP + -0x10],EAX
00303b2c  d84f34               FMUL float ptr [EDI + 0x34]
00303b2f  db45f0               FILD dword ptr [EBP + -0x10]
00303b32  d84f3c               FMUL float ptr [EDI + 0x3c]
00303b35  8b770c               MOV ESI,dword ptr [EDI + 0xc]
00303b38  8b5714               MOV EDX,dword ptr [EDI + 0x14]
00303b3b  8b4734               MOV EAX,dword ptr [EDI + 0x34]
00303b3e  81fb80000000         CMP EBX,0x80
00303b44  dec1                 FADDP
00303b46  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
00303b49  7c1c                 JL 0x00303b67
00303b4b  8904d6               MOV dword ptr [ESI + EDX*0x8],EAX
00303b4e  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00303b51  894cd604             MOV dword ptr [ESI + EDX*0x8 + 0x4],ECX
00303b55  42                   INC EDX
00303b56  3bd0                 CMP EDX,EAX
00303b58  7c05                 JL 0x00303b5f
00303b5a  ba00000000           MOV EDX,0x0
00303b5f  895714               MOV dword ptr [EDI + 0x14],EDX
00303b62  bb00000000           MOV EBX,0x0
00303b67  895f18               MOV dword ptr [EDI + 0x18],EBX
00303b6a  db5df0               FISTP dword ptr [EBP + -0x10]
00303b6d  668b4de4             MOV CX,word ptr [EBP + -0x1c]
00303b71  8b55e8               MOV EDX,dword ptr [EBP + -0x18]
00303b74  0fbf45f0             MOVSX EAX,word ptr [EBP + -0x10]
00303b78  66894dfe             MOV word ptr [EBP + -0x2],CX
00303b7c  8945dc               MOV dword ptr [EBP + -0x24],EAX
00303b7f  8b4248               MOV EAX,dword ptr [EDX + 0x48]
00303b82  8945ec               MOV dword ptr [EBP + -0x14],EAX
00303b85  8b75ec               MOV ESI,dword ptr [EBP + -0x14]
00303b88  8b4dfe               MOV ECX,dword ptr [EBP + -0x2]
00303b8b  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
00303b8e  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
00303b91  4f                   DEC EDI
00303b92  8b16                 MOV EDX,dword ptr [ESI]
00303b94  8d43ff               LEA EAX,[EBX + -0x1]
00303b97  c1e110               SHL ECX,0x10
00303b9a  23c7                 AND EAX,EDI
00303b9c  c1f910               SAR ECX,0x10
00303b9f  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
00303ba2  03c8                 ADD ECX,EAX
00303ba4  8b4658               MOV EAX,dword ptr [ESI + 0x58]
00303ba7  890c9a               MOV dword ptr [EDX + EBX*0x4],ECX
00303baa  8d4b01               LEA ECX,[EBX + 0x1]
00303bad  23cf                 AND ECX,EDI
00303baf  2bd8                 SUB EBX,EAX
00303bb1  d94634               FLD float ptr [ESI + 0x34]
00303bb4  d84e48               FMUL float ptr [ESI + 0x48]
00303bb7  8bc3                 MOV EAX,EBX
00303bb9  23df                 AND EBX,EDI
00303bbb  d95e34               FSTP float ptr [ESI + 0x34]
00303bbe  d9463c               FLD float ptr [ESI + 0x3c]
00303bc1  d84e4c               FMUL float ptr [ESI + 0x4c]
00303bc4  894e08               MOV dword ptr [ESI + 0x8],ECX
00303bc7  b920000000           MOV ECX,0x20
00303bcc  d95e3c               FSTP float ptr [ESI + 0x3c]
00303bcf  8d70ff               LEA ESI,[EAX + -0x1]
00303bd2  2bc1                 SUB EAX,ECX
00303bd4  23f7                 AND ESI,EDI
00303bd6  23c7                 AND EAX,EDI
00303bd8  8b7dec               MOV EDI,dword ptr [EBP + -0x14]
00303bdb  8b1c9a               MOV EBX,dword ptr [EDX + EBX*0x4]
00303bde  8b34b2               MOV ESI,dword ptr [EDX + ESI*0x4]
00303be1  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
00303be4  8bc3                 MOV EAX,EBX
00303be6  2bde                 SUB EBX,ESI
00303be8  895dd8               MOV dword ptr [EBP + -0x28],EBX
00303beb  2bc1                 SUB EAX,ECX
00303bed  db45d8               FILD dword ptr [EBP + -0x28]
00303bf0  c1f805               SAR EAX,0x5
00303bf3  8b5f18               MOV EBX,dword ptr [EDI + 0x18]
00303bf6  43                   INC EBX
00303bf7  8945f4               MOV dword ptr [EBP + -0xc],EAX
00303bfa  d84f34               FMUL float ptr [EDI + 0x34]
00303bfd  db45f4               FILD dword ptr [EBP + -0xc]
00303c00  d84f3c               FMUL float ptr [EDI + 0x3c]
00303c03  8b770c               MOV ESI,dword ptr [EDI + 0xc]
00303c06  8b5714               MOV EDX,dword ptr [EDI + 0x14]
00303c09  8b4734               MOV EAX,dword ptr [EDI + 0x34]
00303c0c  81fb80000000         CMP EBX,0x80
00303c12  dec1                 FADDP
00303c14  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
00303c17  7c1c                 JL 0x00303c35
00303c19  8904d6               MOV dword ptr [ESI + EDX*0x8],EAX
00303c1c  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00303c1f  894cd604             MOV dword ptr [ESI + EDX*0x8 + 0x4],ECX
00303c23  42                   INC EDX
00303c24  3bd0                 CMP EDX,EAX
00303c26  7c05                 JL 0x00303c2d
00303c28  ba00000000           MOV EDX,0x0
00303c2d  895714               MOV dword ptr [EDI + 0x14],EDX
00303c30  bb00000000           MOV EBX,0x0
00303c35  895f18               MOV dword ptr [EDI + 0x18],EBX
00303c38  db5df4               FISTP dword ptr [EBP + -0xc]
00303c3b  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
00303c3e  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00303c41  8345f808             ADD dword ptr [EBP + -0x8],0x8
00303c45  0fbf55f4             MOVSX EDX,word ptr [EBP + -0xc]
00303c49  0101                 ADD dword ptr [ECX],EAX
00303c4b  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
00303c4e  015104               ADD dword ptr [ECX + 0x4],EDX
00303c51  8b10                 MOV EDX,dword ptr [EAX]
00303c53  29550c               SUB dword ptr [EBP + 0xc],EDX
00303c56  395510               CMP dword ptr [EBP + 0x10],EDX
00303c59  770b                 JA 0x00303c66
00303c5b  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00303c5e  8b4d1c               MOV ECX,dword ptr [EBP + 0x1c]
00303c61  2b5008               SUB EDX,dword ptr [EAX + 0x8]
00303c64  8911                 MOV dword ptr [ECX],EDX
00303c66  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00303c69  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00303c6c  ff00                 INC dword ptr [EAX]
00303c6e  3b4d18               CMP ECX,dword ptr [EBP + 0x18]
00303c71  0f82e1fdffff         JC 0x00303a58
00303c77  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00303c7a  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00303c7d  5f                   POP EDI
00303c7e  5e                   POP ESI
00303c7f  5b                   POP EBX
00303c80  8908                 MOV dword ptr [EAX],ECX
00303c82  33c0                 XOR EAX,EAX
00303c84  8be5                 MOV ESP,EBP
00303c86  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00303c8a  0f9ec0               SETLE AL
00303c8d  5d                   POP EBP
00303c8e  c3                   RET

; ==== FUNCTION sub_00303c8f entry=00303c8f sig=undefined sub_00303c8f(void)
00303c8f  55                   PUSH EBP
00303c90  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00303c94  8bec                 MOV EBP,ESP
00303c96  83ec24               SUB ESP,0x24
00303c99  8b08                 MOV ECX,dword ptr [EAX]
00303c9b  53                   PUSH EBX
00303c9c  56                   PUSH ESI
00303c9d  894df8               MOV dword ptr [EBP + -0x8],ECX
00303ca0  57                   PUSH EDI
00303ca1  3b4d18               CMP ECX,dword ptr [EBP + 0x18]
00303ca4  0f83f3010000         JNC 0x00303e9d
00303caa  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00303cae  0f8ee9010000         JLE 0x00303e9d
00303cb4  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
00303cb7  8b08                 MOV ECX,dword ptr [EAX]
00303cb9  0fbf11               MOVSX EDX,word ptr [ECX]
00303cbc  014d0c               ADD dword ptr [EBP + 0xc],ECX
00303cbf  83c102               ADD ECX,0x2
00303cc2  8908                 MOV dword ptr [EAX],ECX
00303cc4  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00303cc7  8b4140               MOV EAX,dword ptr [ECX + 0x40]
00303cca  0fafc2               IMUL EAX,EDX
00303ccd  c1f810               SAR EAX,0x10
00303cd0  8b5110               MOV EDX,dword ptr [ECX + 0x10]
00303cd3  668945fc             MOV word ptr [EBP + -0x4],AX
00303cd7  8945e8               MOV dword ptr [EBP + -0x18],EAX
00303cda  8b4244               MOV EAX,dword ptr [EDX + 0x44]
00303cdd  8945e4               MOV dword ptr [EBP + -0x1c],EAX
00303ce0  8b75e4               MOV ESI,dword ptr [EBP + -0x1c]
00303ce3  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00303ce6  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
00303ce9  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
00303cec  4f                   DEC EDI
00303ced  8b16                 MOV EDX,dword ptr [ESI]
00303cef  8d43ff               LEA EAX,[EBX + -0x1]
00303cf2  c1e110               SHL ECX,0x10
00303cf5  23c7                 AND EAX,EDI
00303cf7  c1f910               SAR ECX,0x10
00303cfa  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
00303cfd  03c8                 ADD ECX,EAX
00303cff  8b4658               MOV EAX,dword ptr [ESI + 0x58]
00303d02  890c9a               MOV dword ptr [EDX + EBX*0x4],ECX
00303d05  8d4b01               LEA ECX,[EBX + 0x1]
00303d08  23cf                 AND ECX,EDI
00303d0a  2bd8                 SUB EBX,EAX
00303d0c  d94634               FLD float ptr [ESI + 0x34]
00303d0f  d84e48               FMUL float ptr [ESI + 0x48]
00303d12  8bc3                 MOV EAX,EBX
00303d14  23df                 AND EBX,EDI
00303d16  d95e34               FSTP float ptr [ESI + 0x34]
00303d19  d9463c               FLD float ptr [ESI + 0x3c]
00303d1c  d84e4c               FMUL float ptr [ESI + 0x4c]
00303d1f  894e08               MOV dword ptr [ESI + 0x8],ECX
00303d22  b920000000           MOV ECX,0x20
00303d27  d95e3c               FSTP float ptr [ESI + 0x3c]
00303d2a  8d70ff               LEA ESI,[EAX + -0x1]
00303d2d  2bc1                 SUB EAX,ECX
00303d2f  23f7                 AND ESI,EDI
00303d31  23c7                 AND EAX,EDI
00303d33  8b7de4               MOV EDI,dword ptr [EBP + -0x1c]
00303d36  8b1c9a               MOV EBX,dword ptr [EDX + EBX*0x4]
00303d39  8b34b2               MOV ESI,dword ptr [EDX + ESI*0x4]
00303d3c  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
00303d3f  8bc3                 MOV EAX,EBX
00303d41  2bde                 SUB EBX,ESI
00303d43  895ddc               MOV dword ptr [EBP + -0x24],EBX
00303d46  2bc1                 SUB EAX,ECX
00303d48  db45dc               FILD dword ptr [EBP + -0x24]
00303d4b  c1f805               SAR EAX,0x5
00303d4e  8b5f18               MOV EBX,dword ptr [EDI + 0x18]
00303d51  43                   INC EBX
00303d52  8945f0               MOV dword ptr [EBP + -0x10],EAX
00303d55  d84f34               FMUL float ptr [EDI + 0x34]
00303d58  db45f0               FILD dword ptr [EBP + -0x10]
00303d5b  d84f3c               FMUL float ptr [EDI + 0x3c]
00303d5e  8b770c               MOV ESI,dword ptr [EDI + 0xc]
00303d61  8b5714               MOV EDX,dword ptr [EDI + 0x14]
00303d64  8b4734               MOV EAX,dword ptr [EDI + 0x34]
00303d67  81fb80000000         CMP EBX,0x80
00303d6d  dec1                 FADDP
00303d6f  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
00303d72  7c1c                 JL 0x00303d90
00303d74  8904d6               MOV dword ptr [ESI + EDX*0x8],EAX
00303d77  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00303d7a  894cd604             MOV dword ptr [ESI + EDX*0x8 + 0x4],ECX
00303d7e  42                   INC EDX
00303d7f  3bd0                 CMP EDX,EAX
00303d81  7c05                 JL 0x00303d88
00303d83  ba00000000           MOV EDX,0x0
00303d88  895714               MOV dword ptr [EDI + 0x14],EDX
00303d8b  bb00000000           MOV EBX,0x0
00303d90  895f18               MOV dword ptr [EDI + 0x18],EBX
00303d93  db5df0               FISTP dword ptr [EBP + -0x10]
00303d96  668b55e8             MOV DX,word ptr [EBP + -0x18]
00303d9a  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00303d9d  0fbf45f0             MOVSX EAX,word ptr [EBP + -0x10]
00303da1  668955fe             MOV word ptr [EBP + -0x2],DX
00303da5  0101                 ADD dword ptr [ECX],EAX
00303da7  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00303daa  8b4810               MOV ECX,dword ptr [EAX + 0x10]
00303dad  8b5148               MOV EDX,dword ptr [ECX + 0x48]
00303db0  8955ec               MOV dword ptr [EBP + -0x14],EDX
00303db3  8b75ec               MOV ESI,dword ptr [EBP + -0x14]
00303db6  8b4dfe               MOV ECX,dword ptr [EBP + -0x2]
00303db9  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
00303dbc  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
00303dbf  4f                   DEC EDI
00303dc0  8b16                 MOV EDX,dword ptr [ESI]
00303dc2  8d43ff               LEA EAX,[EBX + -0x1]
00303dc5  c1e110               SHL ECX,0x10
00303dc8  23c7                 AND EAX,EDI
00303dca  c1f910               SAR ECX,0x10
00303dcd  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
00303dd0  03c8                 ADD ECX,EAX
00303dd2  8b4658               MOV EAX,dword ptr [ESI + 0x58]
00303dd5  890c9a               MOV dword ptr [EDX + EBX*0x4],ECX
00303dd8  8d4b01               LEA ECX,[EBX + 0x1]
00303ddb  23cf                 AND ECX,EDI
00303ddd  2bd8                 SUB EBX,EAX
00303ddf  d94634               FLD float ptr [ESI + 0x34]
00303de2  d84e48               FMUL float ptr [ESI + 0x48]
00303de5  8bc3                 MOV EAX,EBX
00303de7  23df                 AND EBX,EDI
00303de9  d95e34               FSTP float ptr [ESI + 0x34]
00303dec  d9463c               FLD float ptr [ESI + 0x3c]
00303def  d84e4c               FMUL float ptr [ESI + 0x4c]
00303df2  894e08               MOV dword ptr [ESI + 0x8],ECX
00303df5  b920000000           MOV ECX,0x20
00303dfa  d95e3c               FSTP float ptr [ESI + 0x3c]
00303dfd  8d70ff               LEA ESI,[EAX + -0x1]
00303e00  2bc1                 SUB EAX,ECX
00303e02  23f7                 AND ESI,EDI
00303e04  23c7                 AND EAX,EDI
00303e06  8b7dec               MOV EDI,dword ptr [EBP + -0x14]
00303e09  8b1c9a               MOV EBX,dword ptr [EDX + EBX*0x4]
00303e0c  8b34b2               MOV ESI,dword ptr [EDX + ESI*0x4]
00303e0f  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
00303e12  8bc3                 MOV EAX,EBX
00303e14  2bde                 SUB EBX,ESI
00303e16  895de0               MOV dword ptr [EBP + -0x20],EBX
00303e19  2bc1                 SUB EAX,ECX
00303e1b  db45e0               FILD dword ptr [EBP + -0x20]
00303e1e  c1f805               SAR EAX,0x5
00303e21  8b5f18               MOV EBX,dword ptr [EDI + 0x18]
00303e24  43                   INC EBX
00303e25  8945f4               MOV dword ptr [EBP + -0xc],EAX
00303e28  d84f34               FMUL float ptr [EDI + 0x34]
00303e2b  db45f4               FILD dword ptr [EBP + -0xc]
00303e2e  d84f3c               FMUL float ptr [EDI + 0x3c]
00303e31  8b770c               MOV ESI,dword ptr [EDI + 0xc]
00303e34  8b5714               MOV EDX,dword ptr [EDI + 0x14]
00303e37  8b4734               MOV EAX,dword ptr [EDI + 0x34]
00303e3a  81fb80000000         CMP EBX,0x80
00303e40  dec1                 FADDP
00303e42  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
00303e45  7c1c                 JL 0x00303e63
00303e47  8904d6               MOV dword ptr [ESI + EDX*0x8],EAX
00303e4a  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00303e4d  894cd604             MOV dword ptr [ESI + EDX*0x8 + 0x4],ECX
00303e51  42                   INC EDX
00303e52  3bd0                 CMP EDX,EAX
00303e54  7c05                 JL 0x00303e5b
00303e56  ba00000000           MOV EDX,0x0
00303e5b  895714               MOV dword ptr [EDI + 0x14],EDX
00303e5e  bb00000000           MOV EBX,0x0
00303e63  895f18               MOV dword ptr [EDI + 0x18],EBX
00303e66  db5df4               FISTP dword ptr [EBP + -0xc]
00303e69  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00303e6c  8b551c               MOV EDX,dword ptr [EBP + 0x1c]
00303e6f  8345f808             ADD dword ptr [EBP + -0x8],0x8
00303e73  0fbf45f4             MOVSX EAX,word ptr [EBP + -0xc]
00303e77  014104               ADD dword ptr [ECX + 0x4],EAX
00303e7a  8b0a                 MOV ECX,dword ptr [EDX]
00303e7c  294d0c               SUB dword ptr [EBP + 0xc],ECX
00303e7f  3b4d10               CMP ECX,dword ptr [EBP + 0x10]
00303e82  7208                 JC 0x00303e8c
00303e84  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00303e87  2b4808               SUB ECX,dword ptr [EAX + 0x8]
00303e8a  890a                 MOV dword ptr [EDX],ECX
00303e8c  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00303e8f  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00303e92  ff00                 INC dword ptr [EAX]
00303e94  3b4d18               CMP ECX,dword ptr [EBP + 0x18]
00303e97  0f820dfeffff         JC 0x00303caa
00303e9d  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00303ea0  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00303ea3  5f                   POP EDI
00303ea4  5e                   POP ESI
00303ea5  5b                   POP EBX
00303ea6  8908                 MOV dword ptr [EAX],ECX
00303ea8  33c0                 XOR EAX,EAX
00303eaa  8be5                 MOV ESP,EBP
00303eac  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00303eb0  0f9ec0               SETLE AL
00303eb3  5d                   POP EBP
00303eb4  c3                   RET

; ==== FUNCTION sub_00303eb5 entry=00303eb5 sig=undefined sub_00303eb5(void)
00303eb5  55                   PUSH EBP
00303eb6  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00303eba  8bec                 MOV EBP,ESP
00303ebc  83ec2c               SUB ESP,0x2c
00303ebf  8b08                 MOV ECX,dword ptr [EAX]
00303ec1  53                   PUSH EBX
00303ec2  56                   PUSH ESI
00303ec3  894df8               MOV dword ptr [EBP + -0x8],ECX
00303ec6  57                   PUSH EDI
00303ec7  394d18               CMP dword ptr [EBP + 0x18],ECX
00303eca  0f860d020000         JBE 0x003040dd
00303ed0  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00303ed4  0f8e03020000         JLE 0x003040dd
00303eda  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
00303edd  8b08                 MOV ECX,dword ptr [EAX]
00303edf  0fbf31               MOVSX ESI,word ptr [ECX]
00303ee2  0fbf5102             MOVSX EDX,word ptr [ECX + 0x2]
00303ee6  014d0c               ADD dword ptr [EBP + 0xc],ECX
00303ee9  83c104               ADD ECX,0x4
00303eec  8908                 MOV dword ptr [EAX],ECX
00303eee  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00303ef1  8b4838               MOV ECX,dword ptr [EAX + 0x38]
00303ef4  8b403c               MOV EAX,dword ptr [EAX + 0x3c]
00303ef7  0fafce               IMUL ECX,ESI
00303efa  0fafc2               IMUL EAX,EDX
00303efd  c1f910               SAR ECX,0x10
00303f00  c1f810               SAR EAX,0x10
00303f03  03c1                 ADD EAX,ECX
00303f05  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00303f08  d1f8                 SAR EAX,0x1
00303f0a  8b5110               MOV EDX,dword ptr [ECX + 0x10]
00303f0d  668945fc             MOV word ptr [EBP + -0x4],AX
00303f11  8945e4               MOV dword ptr [EBP + -0x1c],EAX
00303f14  8b4244               MOV EAX,dword ptr [EDX + 0x44]
00303f17  8955e8               MOV dword ptr [EBP + -0x18],EDX
00303f1a  8945e0               MOV dword ptr [EBP + -0x20],EAX
00303f1d  8b75e0               MOV ESI,dword ptr [EBP + -0x20]
00303f20  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00303f23  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
00303f26  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
00303f29  4f                   DEC EDI
00303f2a  8b16                 MOV EDX,dword ptr [ESI]
00303f2c  8d43ff               LEA EAX,[EBX + -0x1]
00303f2f  c1e110               SHL ECX,0x10
00303f32  23c7                 AND EAX,EDI
00303f34  c1f910               SAR ECX,0x10
00303f37  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
00303f3a  03c8                 ADD ECX,EAX
00303f3c  8b4658               MOV EAX,dword ptr [ESI + 0x58]
00303f3f  890c9a               MOV dword ptr [EDX + EBX*0x4],ECX
00303f42  8d4b01               LEA ECX,[EBX + 0x1]
00303f45  23cf                 AND ECX,EDI
00303f47  2bd8                 SUB EBX,EAX
00303f49  d94634               FLD float ptr [ESI + 0x34]
00303f4c  d84e48               FMUL float ptr [ESI + 0x48]
00303f4f  8bc3                 MOV EAX,EBX
00303f51  23df                 AND EBX,EDI
00303f53  d95e34               FSTP float ptr [ESI + 0x34]
00303f56  d9463c               FLD float ptr [ESI + 0x3c]
00303f59  d84e4c               FMUL float ptr [ESI + 0x4c]
00303f5c  894e08               MOV dword ptr [ESI + 0x8],ECX
00303f5f  b920000000           MOV ECX,0x20
00303f64  d95e3c               FSTP float ptr [ESI + 0x3c]
00303f67  8d70ff               LEA ESI,[EAX + -0x1]
00303f6a  2bc1                 SUB EAX,ECX
00303f6c  23f7                 AND ESI,EDI
00303f6e  23c7                 AND EAX,EDI
00303f70  8b7de0               MOV EDI,dword ptr [EBP + -0x20]
00303f73  8b1c9a               MOV EBX,dword ptr [EDX + EBX*0x4]
00303f76  8b34b2               MOV ESI,dword ptr [EDX + ESI*0x4]
00303f79  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
00303f7c  8bc3                 MOV EAX,EBX
00303f7e  2bde                 SUB EBX,ESI
00303f80  895dd4               MOV dword ptr [EBP + -0x2c],EBX
00303f83  2bc1                 SUB EAX,ECX
00303f85  db45d4               FILD dword ptr [EBP + -0x2c]
00303f88  c1f805               SAR EAX,0x5
00303f8b  8b5f18               MOV EBX,dword ptr [EDI + 0x18]
00303f8e  43                   INC EBX
00303f8f  8945f0               MOV dword ptr [EBP + -0x10],EAX
00303f92  d84f34               FMUL float ptr [EDI + 0x34]
00303f95  db45f0               FILD dword ptr [EBP + -0x10]
00303f98  d84f3c               FMUL float ptr [EDI + 0x3c]
00303f9b  8b770c               MOV ESI,dword ptr [EDI + 0xc]
00303f9e  8b5714               MOV EDX,dword ptr [EDI + 0x14]
00303fa1  8b4734               MOV EAX,dword ptr [EDI + 0x34]
00303fa4  81fb80000000         CMP EBX,0x80
00303faa  dec1                 FADDP
00303fac  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
00303faf  7c1c                 JL 0x00303fcd
00303fb1  8904d6               MOV dword ptr [ESI + EDX*0x8],EAX
00303fb4  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00303fb7  894cd604             MOV dword ptr [ESI + EDX*0x8 + 0x4],ECX
00303fbb  42                   INC EDX
00303fbc  3bd0                 CMP EDX,EAX
00303fbe  7c05                 JL 0x00303fc5
00303fc0  ba00000000           MOV EDX,0x0
00303fc5  895714               MOV dword ptr [EDI + 0x14],EDX
00303fc8  bb00000000           MOV EBX,0x0
00303fcd  895f18               MOV dword ptr [EDI + 0x18],EBX
00303fd0  db5df0               FISTP dword ptr [EBP + -0x10]
00303fd3  668b4de4             MOV CX,word ptr [EBP + -0x1c]
00303fd7  8b55e8               MOV EDX,dword ptr [EBP + -0x18]
00303fda  0fbf45f0             MOVSX EAX,word ptr [EBP + -0x10]
00303fde  66894dfe             MOV word ptr [EBP + -0x2],CX
00303fe2  8945dc               MOV dword ptr [EBP + -0x24],EAX
00303fe5  8b4248               MOV EAX,dword ptr [EDX + 0x48]
00303fe8  8945ec               MOV dword ptr [EBP + -0x14],EAX
00303feb  8b75ec               MOV ESI,dword ptr [EBP + -0x14]
00303fee  8b4dfe               MOV ECX,dword ptr [EBP + -0x2]
00303ff1  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
00303ff4  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
00303ff7  4f                   DEC EDI
00303ff8  8b16                 MOV EDX,dword ptr [ESI]
00303ffa  8d43ff               LEA EAX,[EBX + -0x1]
00303ffd  c1e110               SHL ECX,0x10
00304000  23c7                 AND EAX,EDI
00304002  c1f910               SAR ECX,0x10
00304005  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
00304008  03c8                 ADD ECX,EAX
0030400a  8b4658               MOV EAX,dword ptr [ESI + 0x58]
0030400d  890c9a               MOV dword ptr [EDX + EBX*0x4],ECX
00304010  8d4b01               LEA ECX,[EBX + 0x1]
00304013  23cf                 AND ECX,EDI
00304015  2bd8                 SUB EBX,EAX
00304017  d94634               FLD float ptr [ESI + 0x34]
0030401a  d84e48               FMUL float ptr [ESI + 0x48]
0030401d  8bc3                 MOV EAX,EBX
0030401f  23df                 AND EBX,EDI
00304021  d95e34               FSTP float ptr [ESI + 0x34]
00304024  d9463c               FLD float ptr [ESI + 0x3c]
00304027  d84e4c               FMUL float ptr [ESI + 0x4c]
0030402a  894e08               MOV dword ptr [ESI + 0x8],ECX
0030402d  b920000000           MOV ECX,0x20
00304032  d95e3c               FSTP float ptr [ESI + 0x3c]
00304035  8d70ff               LEA ESI,[EAX + -0x1]
00304038  2bc1                 SUB EAX,ECX
0030403a  23f7                 AND ESI,EDI
0030403c  23c7                 AND EAX,EDI
0030403e  8b7dec               MOV EDI,dword ptr [EBP + -0x14]
00304041  8b1c9a               MOV EBX,dword ptr [EDX + EBX*0x4]
00304044  8b34b2               MOV ESI,dword ptr [EDX + ESI*0x4]
00304047  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
0030404a  8bc3                 MOV EAX,EBX
0030404c  2bde                 SUB EBX,ESI
0030404e  895dd8               MOV dword ptr [EBP + -0x28],EBX
00304051  2bc1                 SUB EAX,ECX
00304053  db45d8               FILD dword ptr [EBP + -0x28]
00304056  c1f805               SAR EAX,0x5
00304059  8b5f18               MOV EBX,dword ptr [EDI + 0x18]
0030405c  43                   INC EBX
0030405d  8945f4               MOV dword ptr [EBP + -0xc],EAX
00304060  d84f34               FMUL float ptr [EDI + 0x34]
00304063  db45f4               FILD dword ptr [EBP + -0xc]
00304066  d84f3c               FMUL float ptr [EDI + 0x3c]
00304069  8b770c               MOV ESI,dword ptr [EDI + 0xc]
0030406c  8b5714               MOV EDX,dword ptr [EDI + 0x14]
0030406f  8b4734               MOV EAX,dword ptr [EDI + 0x34]
00304072  81fb80000000         CMP EBX,0x80
00304078  dec1                 FADDP
0030407a  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
0030407d  7c1c                 JL 0x0030409b
0030407f  8904d6               MOV dword ptr [ESI + EDX*0x8],EAX
00304082  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00304085  894cd604             MOV dword ptr [ESI + EDX*0x8 + 0x4],ECX
00304089  42                   INC EDX
0030408a  3bd0                 CMP EDX,EAX
0030408c  7c05                 JL 0x00304093
0030408e  ba00000000           MOV EDX,0x0
00304093  895714               MOV dword ptr [EDI + 0x14],EDX
00304096  bb00000000           MOV EBX,0x0
0030409b  895f18               MOV dword ptr [EDI + 0x18],EBX
0030409e  db5df4               FISTP dword ptr [EBP + -0xc]
003040a1  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
003040a4  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
003040a7  8345f808             ADD dword ptr [EBP + -0x8],0x8
003040ab  0fbf55f4             MOVSX EDX,word ptr [EBP + -0xc]
003040af  0101                 ADD dword ptr [ECX],EAX
003040b1  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
003040b4  015104               ADD dword ptr [ECX + 0x4],EDX
003040b7  8b08                 MOV ECX,dword ptr [EAX]
003040b9  294d0c               SUB dword ptr [EBP + 0xc],ECX
003040bc  394d10               CMP dword ptr [EBP + 0x10],ECX
003040bf  770b                 JA 0x003040cc
003040c1  8b4508               MOV EAX,dword ptr [EBP + 0x8]
003040c4  8b551c               MOV EDX,dword ptr [EBP + 0x1c]
003040c7  2b4808               SUB ECX,dword ptr [EAX + 0x8]
003040ca  890a                 MOV dword ptr [EDX],ECX
003040cc  8b4508               MOV EAX,dword ptr [EBP + 0x8]
003040cf  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
003040d2  ff00                 INC dword ptr [EAX]
003040d4  394d18               CMP dword ptr [EBP + 0x18],ECX
003040d7  0f87f3fdffff         JA 0x00303ed0
003040dd  8b4514               MOV EAX,dword ptr [EBP + 0x14]
003040e0  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
003040e3  5f                   POP EDI
003040e4  5e                   POP ESI
003040e5  5b                   POP EBX
003040e6  8908                 MOV dword ptr [EAX],ECX
003040e8  33c0                 XOR EAX,EAX
003040ea  8be5                 MOV ESP,EBP
003040ec  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003040f0  0f9ec0               SETLE AL
003040f3  5d                   POP EBP
003040f4  c3                   RET

; ==== FUNCTION sub_003040f5 entry=003040f5 sig=undefined sub_003040f5(void)
003040f5  55                   PUSH EBP
003040f6  ba00000080           MOV EDX,0x80000000
003040fb  8bec                 MOV EBP,ESP
003040fd  83ec04               SUB ESP,0x4
00304100  53                   PUSH EBX
00304101  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00304104  56                   PUSH ESI
00304105  57                   PUSH EDI
00304106  8b30                 MOV ESI,dword ptr [EAX]
00304108  3b7518               CMP ESI,dword ptr [EBP + 0x18]
0030410b  7355                 JNC 0x00304162
0030410d  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00304110  8b7d1c               MOV EDI,dword ptr [EBP + 0x1c]
00304113  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00304117  7e49                 JLE 0x00304162
00304119  8b07                 MOV EAX,dword ptr [EDI]
0030411b  03515c               ADD EDX,dword ptr [ECX + 0x5c]
0030411e  0fb618               MOVZX EBX,byte ptr [EAX]
00304121  81eb80000000         SUB EBX,0x80
00304127  01450c               ADD dword ptr [EBP + 0xc],EAX
0030412a  c1e308               SHL EBX,0x8
0030412d  034160               ADD EAX,dword ptr [ECX + 0x60]
00304130  895dfc               MOV dword ptr [EBP + -0x4],EBX
00304133  8907                 MOV dword ptr [EDI],EAX
00304135  39515c               CMP dword ptr [ECX + 0x5c],EDX
00304138  7603                 JBE 0x0030413d
0030413a  40                   INC EAX
0030413b  8907                 MOV dword ptr [EDI],EAX
0030413d  8b4140               MOV EAX,dword ptr [ECX + 0x40]
00304140  0faf45fc             IMUL EAX,dword ptr [EBP + -0x4]
00304144  c1f810               SAR EAX,0x10
00304147  0106                 ADD dword ptr [ESI],EAX
00304149  83c604               ADD ESI,0x4
0030414c  8b07                 MOV EAX,dword ptr [EDI]
0030414e  29450c               SUB dword ptr [EBP + 0xc],EAX
00304151  394510               CMP dword ptr [EBP + 0x10],EAX
00304154  7705                 JA 0x0030415b
00304156  2b4108               SUB EAX,dword ptr [ECX + 0x8]
00304159  8907                 MOV dword ptr [EDI],EAX
0030415b  ff01                 INC dword ptr [ECX]
0030415d  3b7518               CMP ESI,dword ptr [EBP + 0x18]
00304160  72b1                 JC 0x00304113
00304162  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00304165  5f                   POP EDI
00304166  8930                 MOV dword ptr [EAX],ESI
00304168  33c0                 XOR EAX,EAX
0030416a  837d0c00             CMP dword ptr [EBP + 0xc],0x0
0030416e  5e                   POP ESI
0030416f  5b                   POP EBX
00304170  8be5                 MOV ESP,EBP
00304172  0f9ec0               SETLE AL
00304175  5d                   POP EBP
00304176  c3                   RET

; ==== FUNCTION relocation_candidate_00304177 entry=00304177 sig=undefined relocation_candidate_00304177(void)
00304177  55                   PUSH EBP
00304178  8b542414             MOV EDX,dword ptr [ESP + 0x14]
0030417c  8bec                 MOV EBP,ESP
0030417e  83ec0c               SUB ESP,0xc
00304181  c745fc00000080       MOV dword ptr [EBP + -0x4],0x80000000
00304188  53                   PUSH EBX
00304189  56                   PUSH ESI
0030418a  57                   PUSH EDI
0030418b  8b3a                 MOV EDI,dword ptr [EDX]
0030418d  397d18               CMP dword ptr [EBP + 0x18],EDI
00304190  767a                 JBE 0x0030420c
00304192  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00304195  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
00304198  837d0c00             CMP dword ptr [EBP + 0xc],0x0
0030419c  7e6e                 JLE 0x0030420c
0030419e  8b1e                 MOV EBX,dword ptr [ESI]
003041a0  0fb603               MOVZX EAX,byte ptr [EBX]
003041a3  2d80000000           SUB EAX,0x80
003041a8  015d0c               ADD dword ptr [EBP + 0xc],EBX
003041ab  c1e008               SHL EAX,0x8
003041ae  8945f4               MOV dword ptr [EBP + -0xc],EAX
003041b1  0fb64301             MOVZX EAX,byte ptr [EBX + 0x1]
003041b5  2d80000000           SUB EAX,0x80
003041ba  c1e008               SHL EAX,0x8
003041bd  8945f8               MOV dword ptr [EBP + -0x8],EAX
003041c0  8b415c               MOV EAX,dword ptr [ECX + 0x5c]
003041c3  0145fc               ADD dword ptr [EBP + -0x4],EAX
003041c6  3b45fc               CMP EAX,dword ptr [EBP + -0x4]
003041c9  7605                 JBE 0x003041d0
003041cb  8b4164               MOV EAX,dword ptr [ECX + 0x64]
003041ce  eb03                 JMP 0x003041d3
003041d0  8b4160               MOV EAX,dword ptr [ECX + 0x60]
003041d3  03c3                 ADD EAX,EBX
003041d5  8906                 MOV dword ptr [ESI],EAX
003041d7  8b4138               MOV EAX,dword ptr [ECX + 0x38]
003041da  0faf45f4             IMUL EAX,dword ptr [EBP + -0xc]
003041de  c1f811               SAR EAX,0x11
003041e1  0307                 ADD EAX,dword ptr [EDI]
003041e3  8907                 MOV dword ptr [EDI],EAX
003041e5  8b593c               MOV EBX,dword ptr [ECX + 0x3c]
003041e8  0faf5df8             IMUL EBX,dword ptr [EBP + -0x8]
003041ec  c1fb11               SAR EBX,0x11
003041ef  03d8                 ADD EBX,EAX
003041f1  891f                 MOV dword ptr [EDI],EBX
003041f3  83c704               ADD EDI,0x4
003041f6  8b06                 MOV EAX,dword ptr [ESI]
003041f8  29450c               SUB dword ptr [EBP + 0xc],EAX
003041fb  394510               CMP dword ptr [EBP + 0x10],EAX
003041fe  7705                 JA 0x00304205
00304200  2b4108               SUB EAX,dword ptr [ECX + 0x8]
00304203  8906                 MOV dword ptr [ESI],EAX
00304205  ff01                 INC dword ptr [ECX]
00304207  397d18               CMP dword ptr [EBP + 0x18],EDI
0030420a  778c                 JA 0x00304198
0030420c  33c0                 XOR EAX,EAX
0030420e  893a                 MOV dword ptr [EDX],EDI
00304210  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00304214  5f                   POP EDI
00304215  5e                   POP ESI
00304216  5b                   POP EBX
00304217  8be5                 MOV ESP,EBP
00304219  0f9ec0               SETLE AL
0030421c  5d                   POP EBP
0030421d  c3                   RET

; ==== FUNCTION relocation_candidate_0030421e entry=0030421e sig=undefined relocation_candidate_0030421e(void)
0030421e  55                   PUSH EBP
0030421f  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00304223  8bec                 MOV EBP,ESP
00304225  83ec04               SUB ESP,0x4
00304228  8b10                 MOV EDX,dword ptr [EAX]
0030422a  53                   PUSH EBX
0030422b  56                   PUSH ESI
0030422c  395518               CMP dword ptr [EBP + 0x18],EDX
0030422f  c745fc00000080       MOV dword ptr [EBP + -0x4],0x80000000
00304236  57                   PUSH EDI
00304237  764f                 JBE 0x00304288
00304239  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0030423c  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
0030423f  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00304243  7e43                 JLE 0x00304288
00304245  8b1e                 MOV EBX,dword ptr [ESI]
00304247  8b415c               MOV EAX,dword ptr [ECX + 0x5c]
0030424a  015d0c               ADD dword ptr [EBP + 0xc],EBX
0030424d  0145fc               ADD dword ptr [EBP + -0x4],EAX
00304250  0fbf3b               MOVSX EDI,word ptr [EBX]
00304253  3945fc               CMP dword ptr [EBP + -0x4],EAX
00304256  7305                 JNC 0x0030425d
00304258  8b4164               MOV EAX,dword ptr [ECX + 0x64]
0030425b  eb03                 JMP 0x00304260
0030425d  8b4160               MOV EAX,dword ptr [ECX + 0x60]
00304260  03c3                 ADD EAX,EBX
00304262  8906                 MOV dword ptr [ESI],EAX
00304264  8b4140               MOV EAX,dword ptr [ECX + 0x40]
00304267  0fafc7               IMUL EAX,EDI
0030426a  c1f810               SAR EAX,0x10
0030426d  0102                 ADD dword ptr [EDX],EAX
0030426f  83c204               ADD EDX,0x4
00304272  8b06                 MOV EAX,dword ptr [ESI]
00304274  29450c               SUB dword ptr [EBP + 0xc],EAX
00304277  394510               CMP dword ptr [EBP + 0x10],EAX
0030427a  7705                 JA 0x00304281
0030427c  2b4108               SUB EAX,dword ptr [ECX + 0x8]
0030427f  8906                 MOV dword ptr [ESI],EAX
00304281  ff01                 INC dword ptr [ECX]
00304283  395518               CMP dword ptr [EBP + 0x18],EDX
00304286  77b7                 JA 0x0030423f
00304288  8b4514               MOV EAX,dword ptr [EBP + 0x14]
0030428b  5f                   POP EDI
0030428c  5e                   POP ESI
0030428d  5b                   POP EBX
0030428e  8910                 MOV dword ptr [EAX],EDX
00304290  33c0                 XOR EAX,EAX
00304292  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00304296  8be5                 MOV ESP,EBP
00304298  0f9ec0               SETLE AL
0030429b  5d                   POP EBP
0030429c  c3                   RET

; ==== FUNCTION relocation_candidate_0030429d entry=0030429d sig=undefined relocation_candidate_0030429d(void)
0030429d  55                   PUSH EBP
0030429e  8b442414             MOV EAX,dword ptr [ESP + 0x14]
003042a2  8bec                 MOV EBP,ESP
003042a4  83ec08               SUB ESP,0x8
003042a7  8b10                 MOV EDX,dword ptr [EAX]
003042a9  53                   PUSH EBX
003042aa  56                   PUSH ESI
003042ab  3b5518               CMP EDX,dword ptr [EBP + 0x18]
003042ae  c745fc00000080       MOV dword ptr [EBP + -0x4],0x80000000
003042b5  57                   PUSH EDI
003042b6  7366                 JNC 0x0030431e
003042b8  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
003042bb  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
003042be  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003042c2  7e5a                 JLE 0x0030431e
003042c4  8b1e                 MOV EBX,dword ptr [ESI]
003042c6  0fbf3b               MOVSX EDI,word ptr [EBX]
003042c9  0fbf4302             MOVSX EAX,word ptr [EBX + 0x2]
003042cd  015d0c               ADD dword ptr [EBP + 0xc],EBX
003042d0  8945f8               MOV dword ptr [EBP + -0x8],EAX
003042d3  8b415c               MOV EAX,dword ptr [ECX + 0x5c]
003042d6  0145fc               ADD dword ptr [EBP + -0x4],EAX
003042d9  3945fc               CMP dword ptr [EBP + -0x4],EAX
003042dc  7305                 JNC 0x003042e3
003042de  8b4164               MOV EAX,dword ptr [ECX + 0x64]
003042e1  eb03                 JMP 0x003042e6
003042e3  8b4160               MOV EAX,dword ptr [ECX + 0x60]
003042e6  03c3                 ADD EAX,EBX
003042e8  8906                 MOV dword ptr [ESI],EAX
003042ea  8b4138               MOV EAX,dword ptr [ECX + 0x38]
003042ed  0fafc7               IMUL EAX,EDI
003042f0  c1f811               SAR EAX,0x11
003042f3  0302                 ADD EAX,dword ptr [EDX]
003042f5  8902                 MOV dword ptr [EDX],EAX
003042f7  8b793c               MOV EDI,dword ptr [ECX + 0x3c]
003042fa  0faf7df8             IMUL EDI,dword ptr [EBP + -0x8]
003042fe  c1ff11               SAR EDI,0x11
00304301  03f8                 ADD EDI,EAX
00304303  893a                 MOV dword ptr [EDX],EDI
00304305  83c204               ADD EDX,0x4
00304308  8b06                 MOV EAX,dword ptr [ESI]
0030430a  29450c               SUB dword ptr [EBP + 0xc],EAX
0030430d  3b4510               CMP EAX,dword ptr [EBP + 0x10]
00304310  7205                 JC 0x00304317
00304312  2b4108               SUB EAX,dword ptr [ECX + 0x8]
00304315  8906                 MOV dword ptr [ESI],EAX
00304317  ff01                 INC dword ptr [ECX]
00304319  3b5518               CMP EDX,dword ptr [EBP + 0x18]
0030431c  72a0                 JC 0x003042be
0030431e  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00304321  5f                   POP EDI
00304322  5e                   POP ESI
00304323  5b                   POP EBX
00304324  8910                 MOV dword ptr [EAX],EDX
00304326  33c0                 XOR EAX,EAX
00304328  837d0c00             CMP dword ptr [EBP + 0xc],0x0
0030432c  8be5                 MOV ESP,EBP
0030432e  0f9ec0               SETLE AL
00304331  5d                   POP EBP
00304332  c3                   RET

; ==== FUNCTION sub_00304333 entry=00304333 sig=undefined sub_00304333(void)
00304333  55                   PUSH EBP
00304334  ba00000080           MOV EDX,0x80000000
00304339  8bec                 MOV EBP,ESP
0030433b  83ec04               SUB ESP,0x4
0030433e  53                   PUSH EBX
0030433f  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00304342  56                   PUSH ESI
00304343  57                   PUSH EDI
00304344  8b30                 MOV ESI,dword ptr [EAX]
00304346  3b7518               CMP ESI,dword ptr [EBP + 0x18]
00304349  7355                 JNC 0x003043a0
0030434b  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0030434e  8b7d1c               MOV EDI,dword ptr [EBP + 0x1c]
00304351  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00304355  7e49                 JLE 0x003043a0
00304357  8b07                 MOV EAX,dword ptr [EDI]
00304359  03515c               ADD EDX,dword ptr [ECX + 0x5c]
0030435c  0fb618               MOVZX EBX,byte ptr [EAX]
0030435f  81eb80000000         SUB EBX,0x80
00304365  01450c               ADD dword ptr [EBP + 0xc],EAX
00304368  c1e308               SHL EBX,0x8
0030436b  034160               ADD EAX,dword ptr [ECX + 0x60]
0030436e  895dfc               MOV dword ptr [EBP + -0x4],EBX
00304371  8907                 MOV dword ptr [EDI],EAX
00304373  39515c               CMP dword ptr [ECX + 0x5c],EDX
00304376  7603                 JBE 0x0030437b
00304378  40                   INC EAX
00304379  8907                 MOV dword ptr [EDI],EAX
0030437b  8b4140               MOV EAX,dword ptr [ECX + 0x40]
0030437e  0faf45fc             IMUL EAX,dword ptr [EBP + -0x4]
00304382  c1f810               SAR EAX,0x10
00304385  0106                 ADD dword ptr [ESI],EAX
00304387  83c604               ADD ESI,0x4
0030438a  8b07                 MOV EAX,dword ptr [EDI]
0030438c  29450c               SUB dword ptr [EBP + 0xc],EAX
0030438f  394510               CMP dword ptr [EBP + 0x10],EAX
00304392  7705                 JA 0x00304399
00304394  2b4108               SUB EAX,dword ptr [ECX + 0x8]
00304397  8907                 MOV dword ptr [EDI],EAX
00304399  ff01                 INC dword ptr [ECX]
0030439b  3b7518               CMP ESI,dword ptr [EBP + 0x18]
0030439e  72b1                 JC 0x00304351
003043a0  8b4514               MOV EAX,dword ptr [EBP + 0x14]
003043a3  5f                   POP EDI
003043a4  8930                 MOV dword ptr [EAX],ESI
003043a6  33c0                 XOR EAX,EAX
003043a8  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003043ac  5e                   POP ESI
003043ad  5b                   POP EBX
003043ae  8be5                 MOV ESP,EBP
003043b0  0f9ec0               SETLE AL
003043b3  5d                   POP EBP
003043b4  c3                   RET

; ==== FUNCTION relocation_candidate_003043b5 entry=003043b5 sig=undefined relocation_candidate_003043b5(void)
003043b5  55                   PUSH EBP
003043b6  8b542414             MOV EDX,dword ptr [ESP + 0x14]
003043ba  8bec                 MOV EBP,ESP
003043bc  83ec0c               SUB ESP,0xc
003043bf  c745fc00000080       MOV dword ptr [EBP + -0x4],0x80000000
003043c6  53                   PUSH EBX
003043c7  56                   PUSH ESI
003043c8  57                   PUSH EDI
003043c9  8b3a                 MOV EDI,dword ptr [EDX]
003043cb  3b7d18               CMP EDI,dword ptr [EBP + 0x18]
003043ce  737a                 JNC 0x0030444a
003043d0  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
003043d3  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
003043d6  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003043da  7e6e                 JLE 0x0030444a
003043dc  8b1e                 MOV EBX,dword ptr [ESI]
003043de  0fb603               MOVZX EAX,byte ptr [EBX]
003043e1  2d80000000           SUB EAX,0x80
003043e6  015d0c               ADD dword ptr [EBP + 0xc],EBX
003043e9  c1e008               SHL EAX,0x8
003043ec  8945f4               MOV dword ptr [EBP + -0xc],EAX
003043ef  0fb64301             MOVZX EAX,byte ptr [EBX + 0x1]
003043f3  2d80000000           SUB EAX,0x80
003043f8  c1e008               SHL EAX,0x8
003043fb  8945f8               MOV dword ptr [EBP + -0x8],EAX
003043fe  8b415c               MOV EAX,dword ptr [ECX + 0x5c]
00304401  0145fc               ADD dword ptr [EBP + -0x4],EAX
00304404  3945fc               CMP dword ptr [EBP + -0x4],EAX
00304407  7305                 JNC 0x0030440e
00304409  8b4164               MOV EAX,dword ptr [ECX + 0x64]
0030440c  eb03                 JMP 0x00304411
0030440e  8b4160               MOV EAX,dword ptr [ECX + 0x60]
00304411  03c3                 ADD EAX,EBX
00304413  8906                 MOV dword ptr [ESI],EAX
00304415  8b4138               MOV EAX,dword ptr [ECX + 0x38]
00304418  0faf45f4             IMUL EAX,dword ptr [EBP + -0xc]
0030441c  c1f811               SAR EAX,0x11
0030441f  0307                 ADD EAX,dword ptr [EDI]
00304421  8907                 MOV dword ptr [EDI],EAX
00304423  8b593c               MOV EBX,dword ptr [ECX + 0x3c]
00304426  0faf5df8             IMUL EBX,dword ptr [EBP + -0x8]
0030442a  c1fb11               SAR EBX,0x11
0030442d  03d8                 ADD EBX,EAX
0030442f  891f                 MOV dword ptr [EDI],EBX
00304431  83c704               ADD EDI,0x4
00304434  8b06                 MOV EAX,dword ptr [ESI]
00304436  29450c               SUB dword ptr [EBP + 0xc],EAX
00304439  394510               CMP dword ptr [EBP + 0x10],EAX
0030443c  7705                 JA 0x00304443
0030443e  2b4108               SUB EAX,dword ptr [ECX + 0x8]
00304441  8906                 MOV dword ptr [ESI],EAX
00304443  ff01                 INC dword ptr [ECX]
00304445  3b7d18               CMP EDI,dword ptr [EBP + 0x18]
00304448  728c                 JC 0x003043d6
0030444a  33c0                 XOR EAX,EAX
0030444c  893a                 MOV dword ptr [EDX],EDI
0030444e  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00304452  5f                   POP EDI
00304453  5e                   POP ESI
00304454  5b                   POP EBX
00304455  8be5                 MOV ESP,EBP
00304457  0f9ec0               SETLE AL
0030445a  5d                   POP EBP
0030445b  c3                   RET

; ==== FUNCTION relocation_candidate_0030445c entry=0030445c sig=undefined relocation_candidate_0030445c(void)
0030445c  55                   PUSH EBP
0030445d  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00304461  8bec                 MOV EBP,ESP
00304463  83ec04               SUB ESP,0x4
00304466  8b10                 MOV EDX,dword ptr [EAX]
00304468  53                   PUSH EBX
00304469  56                   PUSH ESI
0030446a  3b5518               CMP EDX,dword ptr [EBP + 0x18]
0030446d  c745fc00000080       MOV dword ptr [EBP + -0x4],0x80000000
00304474  57                   PUSH EDI
00304475  734f                 JNC 0x003044c6
00304477  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0030447a  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
0030447d  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00304481  7e43                 JLE 0x003044c6
00304483  8b1e                 MOV EBX,dword ptr [ESI]
00304485  8b415c               MOV EAX,dword ptr [ECX + 0x5c]
00304488  015d0c               ADD dword ptr [EBP + 0xc],EBX
0030448b  0145fc               ADD dword ptr [EBP + -0x4],EAX
0030448e  0fbf3b               MOVSX EDI,word ptr [EBX]
00304491  3945fc               CMP dword ptr [EBP + -0x4],EAX
00304494  7305                 JNC 0x0030449b
00304496  8b4164               MOV EAX,dword ptr [ECX + 0x64]
00304499  eb03                 JMP 0x0030449e
0030449b  8b4160               MOV EAX,dword ptr [ECX + 0x60]
0030449e  03c3                 ADD EAX,EBX
003044a0  8906                 MOV dword ptr [ESI],EAX
003044a2  8b4140               MOV EAX,dword ptr [ECX + 0x40]
003044a5  0fafc7               IMUL EAX,EDI
003044a8  c1f810               SAR EAX,0x10
003044ab  0102                 ADD dword ptr [EDX],EAX
003044ad  83c204               ADD EDX,0x4
003044b0  8b06                 MOV EAX,dword ptr [ESI]
003044b2  29450c               SUB dword ptr [EBP + 0xc],EAX
003044b5  3b4510               CMP EAX,dword ptr [EBP + 0x10]
003044b8  7205                 JC 0x003044bf
003044ba  2b4108               SUB EAX,dword ptr [ECX + 0x8]
003044bd  8906                 MOV dword ptr [ESI],EAX
003044bf  ff01                 INC dword ptr [ECX]
003044c1  3b5518               CMP EDX,dword ptr [EBP + 0x18]
003044c4  72b7                 JC 0x0030447d
003044c6  8b4514               MOV EAX,dword ptr [EBP + 0x14]
003044c9  5f                   POP EDI
003044ca  5e                   POP ESI
003044cb  5b                   POP EBX
003044cc  8910                 MOV dword ptr [EAX],EDX
003044ce  33c0                 XOR EAX,EAX
003044d0  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003044d4  8be5                 MOV ESP,EBP
003044d6  0f9ec0               SETLE AL
003044d9  5d                   POP EBP
003044da  c3                   RET

; ==== FUNCTION relocation_candidate_003044db entry=003044db sig=undefined relocation_candidate_003044db(void)
003044db  55                   PUSH EBP
003044dc  8b442414             MOV EAX,dword ptr [ESP + 0x14]
003044e0  8bec                 MOV EBP,ESP
003044e2  83ec08               SUB ESP,0x8
003044e5  8b10                 MOV EDX,dword ptr [EAX]
003044e7  53                   PUSH EBX
003044e8  56                   PUSH ESI
003044e9  395518               CMP dword ptr [EBP + 0x18],EDX
003044ec  c745fc00000080       MOV dword ptr [EBP + -0x4],0x80000000
003044f3  57                   PUSH EDI
003044f4  7666                 JBE 0x0030455c
003044f6  8b4d1c               MOV ECX,dword ptr [EBP + 0x1c]
003044f9  8b7508               MOV ESI,dword ptr [EBP + 0x8]
003044fc  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00304500  7e5a                 JLE 0x0030455c
00304502  8b19                 MOV EBX,dword ptr [ECX]
00304504  0fbf3b               MOVSX EDI,word ptr [EBX]
00304507  0fbf4302             MOVSX EAX,word ptr [EBX + 0x2]
0030450b  015d0c               ADD dword ptr [EBP + 0xc],EBX
0030450e  8945f8               MOV dword ptr [EBP + -0x8],EAX
00304511  8b465c               MOV EAX,dword ptr [ESI + 0x5c]
00304514  0145fc               ADD dword ptr [EBP + -0x4],EAX
00304517  3b45fc               CMP EAX,dword ptr [EBP + -0x4]
0030451a  7605                 JBE 0x00304521
0030451c  8b4664               MOV EAX,dword ptr [ESI + 0x64]
0030451f  eb03                 JMP 0x00304524
00304521  8b4660               MOV EAX,dword ptr [ESI + 0x60]
00304524  03c3                 ADD EAX,EBX
00304526  8901                 MOV dword ptr [ECX],EAX
00304528  8b4638               MOV EAX,dword ptr [ESI + 0x38]
0030452b  0fafc7               IMUL EAX,EDI
0030452e  c1f811               SAR EAX,0x11
00304531  0302                 ADD EAX,dword ptr [EDX]
00304533  8902                 MOV dword ptr [EDX],EAX
00304535  8b7e3c               MOV EDI,dword ptr [ESI + 0x3c]
00304538  0faf7df8             IMUL EDI,dword ptr [EBP + -0x8]
0030453c  c1ff11               SAR EDI,0x11
0030453f  03f8                 ADD EDI,EAX
00304541  893a                 MOV dword ptr [EDX],EDI
00304543  83c204               ADD EDX,0x4
00304546  8b01                 MOV EAX,dword ptr [ECX]
00304548  29450c               SUB dword ptr [EBP + 0xc],EAX
0030454b  394510               CMP dword ptr [EBP + 0x10],EAX
0030454e  7705                 JA 0x00304555
00304550  2b4608               SUB EAX,dword ptr [ESI + 0x8]
00304553  8901                 MOV dword ptr [ECX],EAX
00304555  ff06                 INC dword ptr [ESI]
00304557  395518               CMP dword ptr [EBP + 0x18],EDX
0030455a  77a0                 JA 0x003044fc
0030455c  8b4514               MOV EAX,dword ptr [EBP + 0x14]
0030455f  5f                   POP EDI
00304560  5e                   POP ESI
00304561  5b                   POP EBX
00304562  8910                 MOV dword ptr [EAX],EDX
00304564  33c0                 XOR EAX,EAX
00304566  837d0c00             CMP dword ptr [EBP + 0xc],0x0
0030456a  8be5                 MOV ESP,EBP
0030456c  0f9ec0               SETLE AL
0030456f  5d                   POP EBP
00304570  c3                   RET

; ==== FUNCTION sub_00304571 entry=00304571 sig=undefined sub_00304571(void)
00304571  55                   PUSH EBP
00304572  ba00000080           MOV EDX,0x80000000
00304577  8bec                 MOV EBP,ESP
00304579  83ec04               SUB ESP,0x4
0030457c  53                   PUSH EBX
0030457d  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00304580  56                   PUSH ESI
00304581  57                   PUSH EDI
00304582  8b30                 MOV ESI,dword ptr [EAX]
00304584  3b7518               CMP ESI,dword ptr [EBP + 0x18]
00304587  7362                 JNC 0x003045eb
00304589  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0030458c  8b7d1c               MOV EDI,dword ptr [EBP + 0x1c]
0030458f  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00304593  7e56                 JLE 0x003045eb
00304595  8b07                 MOV EAX,dword ptr [EDI]
00304597  03515c               ADD EDX,dword ptr [ECX + 0x5c]
0030459a  0fb618               MOVZX EBX,byte ptr [EAX]
0030459d  81eb80000000         SUB EBX,0x80
003045a3  01450c               ADD dword ptr [EBP + 0xc],EAX
003045a6  c1e308               SHL EBX,0x8
003045a9  034160               ADD EAX,dword ptr [ECX + 0x60]
003045ac  895dfc               MOV dword ptr [EBP + -0x4],EBX
003045af  8907                 MOV dword ptr [EDI],EAX
003045b1  39515c               CMP dword ptr [ECX + 0x5c],EDX
003045b4  7603                 JBE 0x003045b9
003045b6  40                   INC EAX
003045b7  8907                 MOV dword ptr [EDI],EAX
003045b9  8b4138               MOV EAX,dword ptr [ECX + 0x38]
003045bc  0faf45fc             IMUL EAX,dword ptr [EBP + -0x4]
003045c0  c1f810               SAR EAX,0x10
003045c3  0106                 ADD dword ptr [ESI],EAX
003045c5  8b413c               MOV EAX,dword ptr [ECX + 0x3c]
003045c8  0faf45fc             IMUL EAX,dword ptr [EBP + -0x4]
003045cc  c1f810               SAR EAX,0x10
003045cf  014604               ADD dword ptr [ESI + 0x4],EAX
003045d2  83c608               ADD ESI,0x8
003045d5  8b07                 MOV EAX,dword ptr [EDI]
003045d7  29450c               SUB dword ptr [EBP + 0xc],EAX
003045da  394510               CMP dword ptr [EBP + 0x10],EAX
003045dd  7705                 JA 0x003045e4
003045df  2b4108               SUB EAX,dword ptr [ECX + 0x8]
003045e2  8907                 MOV dword ptr [EDI],EAX
003045e4  ff01                 INC dword ptr [ECX]
003045e6  3b7518               CMP ESI,dword ptr [EBP + 0x18]
003045e9  72a4                 JC 0x0030458f
003045eb  8b4514               MOV EAX,dword ptr [EBP + 0x14]
003045ee  5f                   POP EDI
003045ef  8930                 MOV dword ptr [EAX],ESI
003045f1  33c0                 XOR EAX,EAX
003045f3  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003045f7  5e                   POP ESI
003045f8  5b                   POP EBX
003045f9  8be5                 MOV ESP,EBP
003045fb  0f9ec0               SETLE AL
003045fe  5d                   POP EBP
003045ff  c3                   RET

; ==== FUNCTION relocation_candidate_00304600 entry=00304600 sig=undefined relocation_candidate_00304600(void)
00304600  55                   PUSH EBP
00304601  8b542414             MOV EDX,dword ptr [ESP + 0x14]
00304605  8bec                 MOV EBP,ESP
00304607  83ec0c               SUB ESP,0xc
0030460a  c745fc00000080       MOV dword ptr [EBP + -0x4],0x80000000
00304611  53                   PUSH EBX
00304612  56                   PUSH ESI
00304613  57                   PUSH EDI
00304614  8b3a                 MOV EDI,dword ptr [EDX]
00304616  3b7d18               CMP EDI,dword ptr [EBP + 0x18]
00304619  7377                 JNC 0x00304692
0030461b  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0030461e  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
00304621  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00304625  7e6b                 JLE 0x00304692
00304627  8b1e                 MOV EBX,dword ptr [ESI]
00304629  0fb603               MOVZX EAX,byte ptr [EBX]
0030462c  2d80000000           SUB EAX,0x80
00304631  015d0c               ADD dword ptr [EBP + 0xc],EBX
00304634  c1e008               SHL EAX,0x8
00304637  8945f4               MOV dword ptr [EBP + -0xc],EAX
0030463a  0fb64301             MOVZX EAX,byte ptr [EBX + 0x1]
0030463e  2d80000000           SUB EAX,0x80
00304643  c1e008               SHL EAX,0x8
00304646  8945f8               MOV dword ptr [EBP + -0x8],EAX
00304649  8b415c               MOV EAX,dword ptr [ECX + 0x5c]
0030464c  0145fc               ADD dword ptr [EBP + -0x4],EAX
0030464f  3945fc               CMP dword ptr [EBP + -0x4],EAX
00304652  7305                 JNC 0x00304659
00304654  8b4164               MOV EAX,dword ptr [ECX + 0x64]
00304657  eb03                 JMP 0x0030465c
00304659  8b4160               MOV EAX,dword ptr [ECX + 0x60]
0030465c  03c3                 ADD EAX,EBX
0030465e  8906                 MOV dword ptr [ESI],EAX
00304660  8b4138               MOV EAX,dword ptr [ECX + 0x38]
00304663  0faf45f4             IMUL EAX,dword ptr [EBP + -0xc]
00304667  c1f810               SAR EAX,0x10
0030466a  8b593c               MOV EBX,dword ptr [ECX + 0x3c]
0030466d  0faf5df8             IMUL EBX,dword ptr [EBP + -0x8]
00304671  c1fb10               SAR EBX,0x10
00304674  0107                 ADD dword ptr [EDI],EAX
00304676  015f04               ADD dword ptr [EDI + 0x4],EBX
00304679  83c708               ADD EDI,0x8
0030467c  8b06                 MOV EAX,dword ptr [ESI]
0030467e  29450c               SUB dword ptr [EBP + 0xc],EAX
00304681  3b4510               CMP EAX,dword ptr [EBP + 0x10]
00304684  7205                 JC 0x0030468b
00304686  2b4108               SUB EAX,dword ptr [ECX + 0x8]
00304689  8906                 MOV dword ptr [ESI],EAX
0030468b  ff01                 INC dword ptr [ECX]
0030468d  3b7d18               CMP EDI,dword ptr [EBP + 0x18]
00304690  728f                 JC 0x00304621
00304692  33c0                 XOR EAX,EAX
00304694  893a                 MOV dword ptr [EDX],EDI
00304696  837d0c00             CMP dword ptr [EBP + 0xc],0x0
0030469a  5f                   POP EDI
0030469b  5e                   POP ESI
0030469c  5b                   POP EBX
0030469d  8be5                 MOV ESP,EBP
0030469f  0f9ec0               SETLE AL
003046a2  5d                   POP EBP
003046a3  c3                   RET

; ==== FUNCTION relocation_candidate_003046a4 entry=003046a4 sig=undefined relocation_candidate_003046a4(void)
003046a4  55                   PUSH EBP
003046a5  8b442414             MOV EAX,dword ptr [ESP + 0x14]
003046a9  8bec                 MOV EBP,ESP
003046ab  83ec04               SUB ESP,0x4
003046ae  8b10                 MOV EDX,dword ptr [EAX]
003046b0  53                   PUSH EBX
003046b1  56                   PUSH ESI
003046b2  395518               CMP dword ptr [EBP + 0x18],EDX
003046b5  c745fc00000080       MOV dword ptr [EBP + -0x4],0x80000000
003046bc  57                   PUSH EDI
003046bd  765b                 JBE 0x0030471a
003046bf  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
003046c2  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
003046c5  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003046c9  7e4f                 JLE 0x0030471a
003046cb  8b1e                 MOV EBX,dword ptr [ESI]
003046cd  8b415c               MOV EAX,dword ptr [ECX + 0x5c]
003046d0  015d0c               ADD dword ptr [EBP + 0xc],EBX
003046d3  0145fc               ADD dword ptr [EBP + -0x4],EAX
003046d6  0fbf3b               MOVSX EDI,word ptr [EBX]
003046d9  3b45fc               CMP EAX,dword ptr [EBP + -0x4]
003046dc  7605                 JBE 0x003046e3
003046de  8b4164               MOV EAX,dword ptr [ECX + 0x64]
003046e1  eb03                 JMP 0x003046e6
003046e3  8b4160               MOV EAX,dword ptr [ECX + 0x60]
003046e6  03c3                 ADD EAX,EBX
003046e8  8906                 MOV dword ptr [ESI],EAX
003046ea  8b4138               MOV EAX,dword ptr [ECX + 0x38]
003046ed  0fafc7               IMUL EAX,EDI
003046f0  c1f810               SAR EAX,0x10
003046f3  0102                 ADD dword ptr [EDX],EAX
003046f5  8b413c               MOV EAX,dword ptr [ECX + 0x3c]
003046f8  0fafc7               IMUL EAX,EDI
003046fb  c1f810               SAR EAX,0x10
003046fe  014204               ADD dword ptr [EDX + 0x4],EAX
00304701  83c208               ADD EDX,0x8
00304704  8b06                 MOV EAX,dword ptr [ESI]
00304706  29450c               SUB dword ptr [EBP + 0xc],EAX
00304709  394510               CMP dword ptr [EBP + 0x10],EAX
0030470c  7705                 JA 0x00304713
0030470e  2b4108               SUB EAX,dword ptr [ECX + 0x8]
00304711  8906                 MOV dword ptr [ESI],EAX
00304713  ff01                 INC dword ptr [ECX]
00304715  395518               CMP dword ptr [EBP + 0x18],EDX
00304718  77ab                 JA 0x003046c5
0030471a  8b4514               MOV EAX,dword ptr [EBP + 0x14]
0030471d  5f                   POP EDI
0030471e  5e                   POP ESI
0030471f  5b                   POP EBX
00304720  8910                 MOV dword ptr [EAX],EDX
00304722  33c0                 XOR EAX,EAX
00304724  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00304728  8be5                 MOV ESP,EBP
0030472a  0f9ec0               SETLE AL
0030472d  5d                   POP EBP
0030472e  c3                   RET

; ==== FUNCTION relocation_candidate_0030472f entry=0030472f sig=undefined relocation_candidate_0030472f(void)
0030472f  55                   PUSH EBP
00304730  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00304734  8bec                 MOV EBP,ESP
00304736  83ec08               SUB ESP,0x8
00304739  8b10                 MOV EDX,dword ptr [EAX]
0030473b  53                   PUSH EBX
0030473c  56                   PUSH ESI
0030473d  3b5518               CMP EDX,dword ptr [EBP + 0x18]
00304740  c745fc00000080       MOV dword ptr [EBP + -0x4],0x80000000
00304747  57                   PUSH EDI
00304748  7363                 JNC 0x003047ad
0030474a  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0030474d  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
00304750  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00304754  7e57                 JLE 0x003047ad
00304756  8b3e                 MOV EDI,dword ptr [ESI]
00304758  0fbf1f               MOVSX EBX,word ptr [EDI]
0030475b  0fbf4702             MOVSX EAX,word ptr [EDI + 0x2]
0030475f  017d0c               ADD dword ptr [EBP + 0xc],EDI
00304762  8945f8               MOV dword ptr [EBP + -0x8],EAX
00304765  8b415c               MOV EAX,dword ptr [ECX + 0x5c]
00304768  0145fc               ADD dword ptr [EBP + -0x4],EAX
0030476b  3945fc               CMP dword ptr [EBP + -0x4],EAX
0030476e  7305                 JNC 0x00304775
00304770  8b4164               MOV EAX,dword ptr [ECX + 0x64]
00304773  eb03                 JMP 0x00304778
00304775  8b4160               MOV EAX,dword ptr [ECX + 0x60]
00304778  03c7                 ADD EAX,EDI
0030477a  8906                 MOV dword ptr [ESI],EAX
0030477c  8b413c               MOV EAX,dword ptr [ECX + 0x3c]
0030477f  0faf45f8             IMUL EAX,dword ptr [EBP + -0x8]
00304783  c1f810               SAR EAX,0x10
00304786  8b7938               MOV EDI,dword ptr [ECX + 0x38]
00304789  0faffb               IMUL EDI,EBX
0030478c  c1ff10               SAR EDI,0x10
0030478f  013a                 ADD dword ptr [EDX],EDI
00304791  014204               ADD dword ptr [EDX + 0x4],EAX
00304794  83c208               ADD EDX,0x8
00304797  8b06                 MOV EAX,dword ptr [ESI]
00304799  29450c               SUB dword ptr [EBP + 0xc],EAX
0030479c  394510               CMP dword ptr [EBP + 0x10],EAX
0030479f  7705                 JA 0x003047a6
003047a1  2b4108               SUB EAX,dword ptr [ECX + 0x8]
003047a4  8906                 MOV dword ptr [ESI],EAX
003047a6  ff01                 INC dword ptr [ECX]
003047a8  3b5518               CMP EDX,dword ptr [EBP + 0x18]
003047ab  72a3                 JC 0x00304750
003047ad  8b4514               MOV EAX,dword ptr [EBP + 0x14]
003047b0  5f                   POP EDI
003047b1  5e                   POP ESI
003047b2  5b                   POP EBX
003047b3  8910                 MOV dword ptr [EAX],EDX
003047b5  33c0                 XOR EAX,EAX
003047b7  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003047bb  8be5                 MOV ESP,EBP
003047bd  0f9ec0               SETLE AL
003047c0  5d                   POP EBP
003047c1  c3                   RET

; ==== FUNCTION sub_003047c2 entry=003047c2 sig=undefined sub_003047c2(void)
003047c2  55                   PUSH EBP
003047c3  8b442414             MOV EAX,dword ptr [ESP + 0x14]
003047c7  8bec                 MOV EBP,ESP
003047c9  83ec28               SUB ESP,0x28
003047cc  8b08                 MOV ECX,dword ptr [EAX]
003047ce  53                   PUSH EBX
003047cf  56                   PUSH ESI
003047d0  894df8               MOV dword ptr [EBP + -0x8],ECX
003047d3  57                   PUSH EDI
003047d4  3b4d18               CMP ECX,dword ptr [EBP + 0x18]
003047d7  c745ec00000080       MOV dword ptr [EBP + -0x14],0x80000000
003047de  0f8319020000         JNC 0x003049fd
003047e4  837d0c00             CMP dword ptr [EBP + 0xc],0x0
003047e8  0f8e0f020000         JLE 0x003049fd
003047ee  8b4d1c               MOV ECX,dword ptr [EBP + 0x1c]
003047f1  8b7508               MOV ESI,dword ptr [EBP + 0x8]
003047f4  8b01                 MOV EAX,dword ptr [ECX]
003047f6  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
003047f9  034e5c               ADD ECX,dword ptr [ESI + 0x5c]
003047fc  01450c               ADD dword ptr [EBP + 0xc],EAX
003047ff  0fb610               MOVZX EDX,byte ptr [EAX]
00304802  81ea80000000         SUB EDX,0x80
00304808  034660               ADD EAX,dword ptr [ESI + 0x60]
0030480b  c1e208               SHL EDX,0x8
0030480e  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
00304811  894dec               MOV dword ptr [EBP + -0x14],ECX
00304814  8906                 MOV dword ptr [ESI],EAX
00304816  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00304819  394e5c               CMP dword ptr [ESI + 0x5c],ECX
0030481c  7606                 JBE 0x00304824
0030481e  40                   INC EAX
0030481f  8b4d1c               MOV ECX,dword ptr [EBP + 0x1c]
00304822  8901                 MOV dword ptr [ECX],EAX
00304824  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00304827  8b4640               MOV EAX,dword ptr [ESI + 0x40]
0030482a  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
0030482d  0fafc2               IMUL EAX,EDX
00304830  c1f810               SAR EAX,0x10
00304833  668945fc             MOV word ptr [EBP + -0x4],AX
00304837  8945e4               MOV dword ptr [EBP + -0x1c],EAX
0030483a  8b4144               MOV EAX,dword ptr [ECX + 0x44]
0030483d  8945e0               MOV dword ptr [EBP + -0x20],EAX
00304840  8b75e0               MOV ESI,dword ptr [EBP + -0x20]
00304843  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00304846  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
00304849  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
0030484c  4f                   DEC EDI
0030484d  8b16                 MOV EDX,dword ptr [ESI]
0030484f  8d43ff               LEA EAX,[EBX + -0x1]
00304852  c1e110               SHL ECX,0x10
00304855  23c7                 AND EAX,EDI
00304857  c1f910               SAR ECX,0x10
0030485a  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
0030485d  03c8                 ADD ECX,EAX
0030485f  8b4658               MOV EAX,dword ptr [ESI + 0x58]
00304862  890c9a               MOV dword ptr [EDX + EBX*0x4],ECX
00304865  8d4b01               LEA ECX,[EBX + 0x1]
00304868  23cf                 AND ECX,EDI
0030486a  2bd8                 SUB EBX,EAX
0030486c  d94634               FLD float ptr [ESI + 0x34]
0030486f  d84e48               FMUL float ptr [ESI + 0x48]
00304872  8bc3                 MOV EAX,EBX
00304874  23df                 AND EBX,EDI
00304876  d95e34               FSTP float ptr [ESI + 0x34]
00304879  d9463c               FLD float ptr [ESI + 0x3c]
0030487c  d84e4c               FMUL float ptr [ESI + 0x4c]
0030487f  894e08               MOV dword ptr [ESI + 0x8],ECX
00304882  b920000000           MOV ECX,0x20
00304887  d95e3c               FSTP float ptr [ESI + 0x3c]
0030488a  8d70ff               LEA ESI,[EAX + -0x1]
0030488d  2bc1                 SUB EAX,ECX
0030488f  23f7                 AND ESI,EDI
00304891  23c7                 AND EAX,EDI
00304893  8b7de0               MOV EDI,dword ptr [EBP + -0x20]
00304896  8b1c9a               MOV EBX,dword ptr [EDX + EBX*0x4]
00304899  8b34b2               MOV ESI,dword ptr [EDX + ESI*0x4]
0030489c  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
0030489f  8bc3                 MOV EAX,EBX
003048a1  2bde                 SUB EBX,ESI
003048a3  895dd8               MOV dword ptr [EBP + -0x28],EBX
003048a6  2bc1                 SUB EAX,ECX
003048a8  db45d8               FILD dword ptr [EBP + -0x28]
003048ab  c1f805               SAR EAX,0x5
003048ae  8b5f18               MOV EBX,dword ptr [EDI + 0x18]
003048b1  43                   INC EBX
003048b2  8945f0               MOV dword ptr [EBP + -0x10],EAX
003048b5  d84f34               FMUL float ptr [EDI + 0x34]
003048b8  db45f0               FILD dword ptr [EBP + -0x10]
003048bb  d84f3c               FMUL float ptr [EDI + 0x3c]
003048be  8b770c               MOV ESI,dword ptr [EDI + 0xc]
003048c1  8b5714               MOV EDX,dword ptr [EDI + 0x14]
003048c4  8b4734               MOV EAX,dword ptr [EDI + 0x34]
003048c7  81fb80000000         CMP EBX,0x80
003048cd  dec1                 FADDP
003048cf  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
003048d2  7c1c                 JL 0x003048f0
003048d4  8904d6               MOV dword ptr [ESI + EDX*0x8],EAX
003048d7  8b4710               MOV EAX,dword ptr [EDI + 0x10]
003048da  894cd604             MOV dword ptr [ESI + EDX*0x8 + 0x4],ECX
003048de  42                   INC EDX
003048df  3bd0                 CMP EDX,EAX
003048e1  7c05                 JL 0x003048e8
003048e3  ba00000000           MOV EDX,0x0
003048e8  895714               MOV dword ptr [EDI + 0x14],EDX
003048eb  bb00000000           MOV EBX,0x0
003048f0  895f18               MOV dword ptr [EDI + 0x18],EBX
003048f3  db5df0               FISTP dword ptr [EBP + -0x10]
003048f6  668b55e4             MOV DX,word ptr [EBP + -0x1c]
003048fa  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
003048fd  668955fe             MOV word ptr [EBP + -0x2],DX
00304901  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00304904  0fbf45f0             MOVSX EAX,word ptr [EBP + -0x10]
00304908  0101                 ADD dword ptr [ECX],EAX
0030490a  8b4610               MOV EAX,dword ptr [ESI + 0x10]
0030490d  8b4848               MOV ECX,dword ptr [EAX + 0x48]
00304910  894de8               MOV dword ptr [EBP + -0x18],ECX
00304913  8b75e8               MOV ESI,dword ptr [EBP + -0x18]
00304916  8b4dfe               MOV ECX,dword ptr [EBP + -0x2]
00304919  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
0030491c  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
0030491f  4f                   DEC EDI
00304920  8b16                 MOV EDX,dword ptr [ESI]
00304922  8d43ff               LEA EAX,[EBX + -0x1]
00304925  c1e110               SHL ECX,0x10
00304928  23c7                 AND EAX,EDI
0030492a  c1f910               SAR ECX,0x10
0030492d  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
00304930  03c8                 ADD ECX,EAX
00304932  8b4658               MOV EAX,dword ptr [ESI + 0x58]
00304935  890c9a               MOV dword ptr [EDX + EBX*0x4],ECX
00304938  8d4b01               LEA ECX,[EBX + 0x1]
0030493b  23cf                 AND ECX,EDI
0030493d  2bd8                 SUB EBX,EAX
0030493f  d94634               FLD float ptr [ESI + 0x34]
00304942  d84e48               FMUL float ptr [ESI + 0x48]
00304945  8bc3                 MOV EAX,EBX
00304947  23df                 AND EBX,EDI
00304949  d95e34               FSTP float ptr [ESI + 0x34]
0030494c  d9463c               FLD float ptr [ESI + 0x3c]
0030494f  d84e4c               FMUL float ptr [ESI + 0x4c]
00304952  894e08               MOV dword ptr [ESI + 0x8],ECX
00304955  b920000000           MOV ECX,0x20
0030495a  d95e3c               FSTP float ptr [ESI + 0x3c]
0030495d  8d70ff               LEA ESI,[EAX + -0x1]
00304960  2bc1                 SUB EAX,ECX
00304962  23f7                 AND ESI,EDI
00304964  23c7                 AND EAX,EDI
00304966  8b7de8               MOV EDI,dword ptr [EBP + -0x18]
00304969  8b1c9a               MOV EBX,dword ptr [EDX + EBX*0x4]
0030496c  8b34b2               MOV ESI,dword ptr [EDX + ESI*0x4]
0030496f  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
00304972  8bc3                 MOV EAX,EBX
00304974  2bde                 SUB EBX,ESI
00304976  895ddc               MOV dword ptr [EBP + -0x24],EBX
00304979  2bc1                 SUB EAX,ECX
0030497b  db45dc               FILD dword ptr [EBP + -0x24]
0030497e  c1f805               SAR EAX,0x5
00304981  8b5f18               MOV EBX,dword ptr [EDI + 0x18]
00304984  43                   INC EBX
00304985  8945f4               MOV dword ptr [EBP + -0xc],EAX
00304988  d84f34               FMUL float ptr [EDI + 0x34]
0030498b  db45f4               FILD dword ptr [EBP + -0xc]
0030498e  d84f3c               FMUL float ptr [EDI + 0x3c]
00304991  8b770c               MOV ESI,dword ptr [EDI + 0xc]
00304994  8b5714               MOV EDX,dword ptr [EDI + 0x14]
00304997  8b4734               MOV EAX,dword ptr [EDI + 0x34]
0030499a  81fb80000000         CMP EBX,0x80
003049a0  dec1                 FADDP
003049a2  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
003049a5  7c1c                 JL 0x003049c3
003049a7  8904d6               MOV dword ptr [ESI + EDX*0x8],EAX
003049aa  8b4710               MOV EAX,dword ptr [EDI + 0x10]
003049ad  894cd604             MOV dword ptr [ESI + EDX*0x8 + 0x4],ECX
003049b1  42                   INC EDX
003049b2  3bd0                 CMP EDX,EAX
003049b4  7c05                 JL 0x003049bb
003049b6  ba00000000           MOV EDX,0x0
003049bb  895714               MOV dword ptr [EDI + 0x14],EDX
003049be  bb00000000           MOV EBX,0x0
003049c3  895f18               MOV dword ptr [EDI + 0x18],EBX
003049c6  db5df4               FISTP dword ptr [EBP + -0xc]
003049c9  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
003049cc  8b551c               MOV EDX,dword ptr [EBP + 0x1c]
003049cf  8345f808             ADD dword ptr [EBP + -0x8],0x8
003049d3  0fbf45f4             MOVSX EAX,word ptr [EBP + -0xc]
003049d7  014104               ADD dword ptr [ECX + 0x4],EAX
003049da  8b02                 MOV EAX,dword ptr [EDX]
003049dc  29450c               SUB dword ptr [EBP + 0xc],EAX
003049df  3b4510               CMP EAX,dword ptr [EBP + 0x10]
003049e2  7208                 JC 0x003049ec
003049e4  8b7508               MOV ESI,dword ptr [EBP + 0x8]
003049e7  2b4608               SUB EAX,dword ptr [ESI + 0x8]
003049ea  8902                 MOV dword ptr [EDX],EAX
003049ec  8b7508               MOV ESI,dword ptr [EBP + 0x8]
003049ef  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
003049f2  ff06                 INC dword ptr [ESI]
003049f4  3b4d18               CMP ECX,dword ptr [EBP + 0x18]
003049f7  0f82e7fdffff         JC 0x003047e4
003049fd  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00304a00  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00304a03  5f                   POP EDI
00304a04  5e                   POP ESI
00304a05  5b                   POP EBX
00304a06  8908                 MOV dword ptr [EAX],ECX
00304a08  33c0                 XOR EAX,EAX
00304a0a  8be5                 MOV ESP,EBP
00304a0c  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00304a10  0f9ec0               SETLE AL
00304a13  5d                   POP EBP
00304a14  c3                   RET

; ==== FUNCTION relocation_candidate_00304a15 entry=00304a15 sig=undefined relocation_candidate_00304a15(void)
00304a15  55                   PUSH EBP
00304a16  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00304a1a  8bec                 MOV EBP,ESP
00304a1c  83ec30               SUB ESP,0x30
00304a1f  8b08                 MOV ECX,dword ptr [EAX]
00304a21  53                   PUSH EBX
00304a22  56                   PUSH ESI
00304a23  894df8               MOV dword ptr [EBP + -0x8],ECX
00304a26  57                   PUSH EDI
00304a27  394d18               CMP dword ptr [EBP + 0x18],ECX
00304a2a  c745dc00000080       MOV dword ptr [EBP + -0x24],0x80000000
00304a31  0f8634020000         JBE 0x00304c6b
00304a37  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00304a3b  0f8e2a020000         JLE 0x00304c6b
00304a41  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
00304a44  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00304a47  8b36                 MOV ESI,dword ptr [ESI]
00304a49  8b475c               MOV EAX,dword ptr [EDI + 0x5c]
00304a4c  01750c               ADD dword ptr [EBP + 0xc],ESI
00304a4f  0145dc               ADD dword ptr [EBP + -0x24],EAX
00304a52  0fb60e               MOVZX ECX,byte ptr [ESI]
00304a55  0fb65601             MOVZX EDX,byte ptr [ESI + 0x1]
00304a59  81e980000000         SUB ECX,0x80
00304a5f  81ea80000000         SUB EDX,0x80
00304a65  c1e108               SHL ECX,0x8
00304a68  c1e208               SHL EDX,0x8
00304a6b  3b45dc               CMP EAX,dword ptr [EBP + -0x24]
00304a6e  7605                 JBE 0x00304a75
00304a70  8b4764               MOV EAX,dword ptr [EDI + 0x64]
00304a73  eb06                 JMP 0x00304a7b
00304a75  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00304a78  8b4760               MOV EAX,dword ptr [EDI + 0x60]
00304a7b  03c6                 ADD EAX,ESI
00304a7d  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00304a80  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
00304a83  8906                 MOV dword ptr [ESI],EAX
00304a85  8b4738               MOV EAX,dword ptr [EDI + 0x38]
00304a88  0fafc1               IMUL EAX,ECX
00304a8b  c1f810               SAR EAX,0x10
00304a8e  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
00304a91  0fafca               IMUL ECX,EDX
00304a94  c1f910               SAR ECX,0x10
00304a97  03c1                 ADD EAX,ECX
00304a99  8b4f10               MOV ECX,dword ptr [EDI + 0x10]
00304a9c  d1f8                 SAR EAX,0x1
00304a9e  894de8               MOV dword ptr [EBP + -0x18],ECX
00304aa1  668945fc             MOV word ptr [EBP + -0x4],AX
00304aa5  8945e4               MOV dword ptr [EBP + -0x1c],EAX
00304aa8  8b4144               MOV EAX,dword ptr [ECX + 0x44]
00304aab  8945e0               MOV dword ptr [EBP + -0x20],EAX
00304aae  8b75e0               MOV ESI,dword ptr [EBP + -0x20]
00304ab1  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00304ab4  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
00304ab7  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
00304aba  4f                   DEC EDI
00304abb  8b16                 MOV EDX,dword ptr [ESI]
00304abd  8d43ff               LEA EAX,[EBX + -0x1]
00304ac0  c1e110               SHL ECX,0x10
00304ac3  23c7                 AND EAX,EDI
00304ac5  c1f910               SAR ECX,0x10
00304ac8  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
00304acb  03c8                 ADD ECX,EAX
00304acd  8b4658               MOV EAX,dword ptr [ESI + 0x58]
00304ad0  890c9a               MOV dword ptr [EDX + EBX*0x4],ECX
00304ad3  8d4b01               LEA ECX,[EBX + 0x1]
00304ad6  23cf                 AND ECX,EDI
00304ad8  2bd8                 SUB EBX,EAX
00304ada  d94634               FLD float ptr [ESI + 0x34]
00304add  d84e48               FMUL float ptr [ESI + 0x48]
00304ae0  8bc3                 MOV EAX,EBX
00304ae2  23df                 AND EBX,EDI
00304ae4  d95e34               FSTP float ptr [ESI + 0x34]
00304ae7  d9463c               FLD float ptr [ESI + 0x3c]
00304aea  d84e4c               FMUL float ptr [ESI + 0x4c]
00304aed  894e08               MOV dword ptr [ESI + 0x8],ECX
00304af0  b920000000           MOV ECX,0x20
00304af5  d95e3c               FSTP float ptr [ESI + 0x3c]
00304af8  8d70ff               LEA ESI,[EAX + -0x1]
00304afb  2bc1                 SUB EAX,ECX
00304afd  23f7                 AND ESI,EDI
00304aff  23c7                 AND EAX,EDI
00304b01  8b7de0               MOV EDI,dword ptr [EBP + -0x20]
00304b04  8b1c9a               MOV EBX,dword ptr [EDX + EBX*0x4]
00304b07  8b34b2               MOV ESI,dword ptr [EDX + ESI*0x4]
00304b0a  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
00304b0d  8bc3                 MOV EAX,EBX
00304b0f  2bde                 SUB EBX,ESI
00304b11  895dd0               MOV dword ptr [EBP + -0x30],EBX
00304b14  2bc1                 SUB EAX,ECX
00304b16  db45d0               FILD dword ptr [EBP + -0x30]
00304b19  c1f805               SAR EAX,0x5
00304b1c  8b5f18               MOV EBX,dword ptr [EDI + 0x18]
00304b1f  43                   INC EBX
00304b20  8945f0               MOV dword ptr [EBP + -0x10],EAX
00304b23  d84f34               FMUL float ptr [EDI + 0x34]
00304b26  db45f0               FILD dword ptr [EBP + -0x10]
00304b29  d84f3c               FMUL float ptr [EDI + 0x3c]
00304b2c  8b770c               MOV ESI,dword ptr [EDI + 0xc]
00304b2f  8b5714               MOV EDX,dword ptr [EDI + 0x14]
00304b32  8b4734               MOV EAX,dword ptr [EDI + 0x34]
00304b35  81fb80000000         CMP EBX,0x80
00304b3b  dec1                 FADDP
00304b3d  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
00304b40  7c1c                 JL 0x00304b5e
00304b42  8904d6               MOV dword ptr [ESI + EDX*0x8],EAX
00304b45  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00304b48  894cd604             MOV dword ptr [ESI + EDX*0x8 + 0x4],ECX
00304b4c  42                   INC EDX
00304b4d  3bd0                 CMP EDX,EAX
00304b4f  7c05                 JL 0x00304b56
00304b51  ba00000000           MOV EDX,0x0
00304b56  895714               MOV dword ptr [EDI + 0x14],EDX
00304b59  bb00000000           MOV EBX,0x0
00304b5e  895f18               MOV dword ptr [EDI + 0x18],EBX
00304b61  db5df0               FISTP dword ptr [EBP + -0x10]
00304b64  668b4de4             MOV CX,word ptr [EBP + -0x1c]
00304b68  8b55e8               MOV EDX,dword ptr [EBP + -0x18]
00304b6b  0fbf45f0             MOVSX EAX,word ptr [EBP + -0x10]
00304b6f  66894dfe             MOV word ptr [EBP + -0x2],CX
00304b73  8945d8               MOV dword ptr [EBP + -0x28],EAX
00304b76  8b4248               MOV EAX,dword ptr [EDX + 0x48]
00304b79  8945ec               MOV dword ptr [EBP + -0x14],EAX
00304b7c  8b75ec               MOV ESI,dword ptr [EBP + -0x14]
00304b7f  8b4dfe               MOV ECX,dword ptr [EBP + -0x2]
00304b82  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
00304b85  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
00304b88  4f                   DEC EDI
00304b89  8b16                 MOV EDX,dword ptr [ESI]
00304b8b  8d43ff               LEA EAX,[EBX + -0x1]
00304b8e  c1e110               SHL ECX,0x10
00304b91  23c7                 AND EAX,EDI
00304b93  c1f910               SAR ECX,0x10
00304b96  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
00304b99  03c8                 ADD ECX,EAX
00304b9b  8b4658               MOV EAX,dword ptr [ESI + 0x58]
00304b9e  890c9a               MOV dword ptr [EDX + EBX*0x4],ECX
00304ba1  8d4b01               LEA ECX,[EBX + 0x1]
00304ba4  23cf                 AND ECX,EDI
00304ba6  2bd8                 SUB EBX,EAX
00304ba8  d94634               FLD float ptr [ESI + 0x34]
00304bab  d84e48               FMUL float ptr [ESI + 0x48]
00304bae  8bc3                 MOV EAX,EBX
00304bb0  23df                 AND EBX,EDI
00304bb2  d95e34               FSTP float ptr [ESI + 0x34]
00304bb5  d9463c               FLD float ptr [ESI + 0x3c]
00304bb8  d84e4c               FMUL float ptr [ESI + 0x4c]
00304bbb  894e08               MOV dword ptr [ESI + 0x8],ECX
00304bbe  b920000000           MOV ECX,0x20
00304bc3  d95e3c               FSTP float ptr [ESI + 0x3c]
00304bc6  8d70ff               LEA ESI,[EAX + -0x1]
00304bc9  2bc1                 SUB EAX,ECX
00304bcb  23f7                 AND ESI,EDI
00304bcd  23c7                 AND EAX,EDI
00304bcf  8b7dec               MOV EDI,dword ptr [EBP + -0x14]
00304bd2  8b1c9a               MOV EBX,dword ptr [EDX + EBX*0x4]
00304bd5  8b34b2               MOV ESI,dword ptr [EDX + ESI*0x4]
00304bd8  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
00304bdb  8bc3                 MOV EAX,EBX
00304bdd  2bde                 SUB EBX,ESI
00304bdf  895dd4               MOV dword ptr [EBP + -0x2c],EBX
00304be2  2bc1                 SUB EAX,ECX
00304be4  db45d4               FILD dword ptr [EBP + -0x2c]
00304be7  c1f805               SAR EAX,0x5
00304bea  8b5f18               MOV EBX,dword ptr [EDI + 0x18]
00304bed  43                   INC EBX
00304bee  8945f4               MOV dword ptr [EBP + -0xc],EAX
00304bf1  d84f34               FMUL float ptr [EDI + 0x34]
00304bf4  db45f4               FILD dword ptr [EBP + -0xc]
00304bf7  d84f3c               FMUL float ptr [EDI + 0x3c]
00304bfa  8b770c               MOV ESI,dword ptr [EDI + 0xc]
00304bfd  8b5714               MOV EDX,dword ptr [EDI + 0x14]
00304c00  8b4734               MOV EAX,dword ptr [EDI + 0x34]
00304c03  81fb80000000         CMP EBX,0x80
00304c09  dec1                 FADDP
00304c0b  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
00304c0e  7c1c                 JL 0x00304c2c
00304c10  8904d6               MOV dword ptr [ESI + EDX*0x8],EAX
00304c13  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00304c16  894cd604             MOV dword ptr [ESI + EDX*0x8 + 0x4],ECX
00304c1a  42                   INC EDX
00304c1b  3bd0                 CMP EDX,EAX
00304c1d  7c05                 JL 0x00304c24
00304c1f  ba00000000           MOV EDX,0x0
00304c24  895714               MOV dword ptr [EDI + 0x14],EDX
00304c27  bb00000000           MOV EBX,0x0
00304c2c  895f18               MOV dword ptr [EDI + 0x18],EBX
00304c2f  db5df4               FISTP dword ptr [EBP + -0xc]
00304c32  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
00304c35  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00304c38  8345f808             ADD dword ptr [EBP + -0x8],0x8
00304c3c  0fbf55f4             MOVSX EDX,word ptr [EBP + -0xc]
00304c40  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
00304c43  0101                 ADD dword ptr [ECX],EAX
00304c45  015104               ADD dword ptr [ECX + 0x4],EDX
00304c48  8b06                 MOV EAX,dword ptr [ESI]
00304c4a  29450c               SUB dword ptr [EBP + 0xc],EAX
00304c4d  394510               CMP dword ptr [EBP + 0x10],EAX
00304c50  7708                 JA 0x00304c5a
00304c52  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00304c55  2b4708               SUB EAX,dword ptr [EDI + 0x8]
00304c58  8906                 MOV dword ptr [ESI],EAX
00304c5a  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00304c5d  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00304c60  ff07                 INC dword ptr [EDI]
00304c62  394d18               CMP dword ptr [EBP + 0x18],ECX
00304c65  0f87ccfdffff         JA 0x00304a37
00304c6b  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00304c6e  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00304c71  5f                   POP EDI
00304c72  5e                   POP ESI
00304c73  5b                   POP EBX
00304c74  8908                 MOV dword ptr [EAX],ECX
00304c76  33c0                 XOR EAX,EAX
00304c78  8be5                 MOV ESP,EBP
00304c7a  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00304c7e  0f9ec0               SETLE AL
00304c81  5d                   POP EBP
00304c82  c3                   RET

; ==== FUNCTION relocation_candidate_00304c83 entry=00304c83 sig=undefined relocation_candidate_00304c83(void)
00304c83  55                   PUSH EBP
00304c84  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00304c88  8bec                 MOV EBP,ESP
00304c8a  83ec28               SUB ESP,0x28
00304c8d  8b08                 MOV ECX,dword ptr [EAX]
00304c8f  53                   PUSH EBX
00304c90  56                   PUSH ESI
00304c91  894df8               MOV dword ptr [EBP + -0x8],ECX
00304c94  57                   PUSH EDI
00304c95  394d18               CMP dword ptr [EBP + 0x18],ECX
00304c98  c745e000000080       MOV dword ptr [EBP + -0x20],0x80000000
00304c9f  0f8611020000         JBE 0x00304eb6
00304ca5  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00304ca9  0f8e07020000         JLE 0x00304eb6
00304caf  8b551c               MOV EDX,dword ptr [EBP + 0x1c]
00304cb2  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00304cb5  8b12                 MOV EDX,dword ptr [EDX]
00304cb7  8b405c               MOV EAX,dword ptr [EAX + 0x5c]
00304cba  01550c               ADD dword ptr [EBP + 0xc],EDX
00304cbd  0145e0               ADD dword ptr [EBP + -0x20],EAX
00304cc0  0fbf0a               MOVSX ECX,word ptr [EDX]
00304cc3  3b45e0               CMP EAX,dword ptr [EBP + -0x20]
00304cc6  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00304cc9  7605                 JBE 0x00304cd0
00304ccb  8b4064               MOV EAX,dword ptr [EAX + 0x64]
00304cce  eb03                 JMP 0x00304cd3
00304cd0  8b4060               MOV EAX,dword ptr [EAX + 0x60]
00304cd3  03c2                 ADD EAX,EDX
00304cd5  8b551c               MOV EDX,dword ptr [EBP + 0x1c]
00304cd8  8902                 MOV dword ptr [EDX],EAX
00304cda  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00304cdd  8b4040               MOV EAX,dword ptr [EAX + 0x40]
00304ce0  0fafc1               IMUL EAX,ECX
00304ce3  c1f810               SAR EAX,0x10
00304ce6  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00304ce9  8b5110               MOV EDX,dword ptr [ECX + 0x10]
00304cec  668945fc             MOV word ptr [EBP + -0x4],AX
00304cf0  8945e8               MOV dword ptr [EBP + -0x18],EAX
00304cf3  8b4244               MOV EAX,dword ptr [EDX + 0x44]
00304cf6  8945e4               MOV dword ptr [EBP + -0x1c],EAX
00304cf9  8b75e4               MOV ESI,dword ptr [EBP + -0x1c]
00304cfc  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00304cff  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
00304d02  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
00304d05  4f                   DEC EDI
00304d06  8b16                 MOV EDX,dword ptr [ESI]
00304d08  8d43ff               LEA EAX,[EBX + -0x1]
00304d0b  c1e110               SHL ECX,0x10
00304d0e  23c7                 AND EAX,EDI
00304d10  c1f910               SAR ECX,0x10
00304d13  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
00304d16  03c8                 ADD ECX,EAX
00304d18  8b4658               MOV EAX,dword ptr [ESI + 0x58]
00304d1b  890c9a               MOV dword ptr [EDX + EBX*0x4],ECX
00304d1e  8d4b01               LEA ECX,[EBX + 0x1]
00304d21  23cf                 AND ECX,EDI
00304d23  2bd8                 SUB EBX,EAX
00304d25  d94634               FLD float ptr [ESI + 0x34]
00304d28  d84e48               FMUL float ptr [ESI + 0x48]
00304d2b  8bc3                 MOV EAX,EBX
00304d2d  23df                 AND EBX,EDI
00304d2f  d95e34               FSTP float ptr [ESI + 0x34]
00304d32  d9463c               FLD float ptr [ESI + 0x3c]
00304d35  d84e4c               FMUL float ptr [ESI + 0x4c]
00304d38  894e08               MOV dword ptr [ESI + 0x8],ECX
00304d3b  b920000000           MOV ECX,0x20
00304d40  d95e3c               FSTP float ptr [ESI + 0x3c]
00304d43  8d70ff               LEA ESI,[EAX + -0x1]
00304d46  2bc1                 SUB EAX,ECX
00304d48  23f7                 AND ESI,EDI
00304d4a  23c7                 AND EAX,EDI
00304d4c  8b7de4               MOV EDI,dword ptr [EBP + -0x1c]
00304d4f  8b1c9a               MOV EBX,dword ptr [EDX + EBX*0x4]
00304d52  8b34b2               MOV ESI,dword ptr [EDX + ESI*0x4]
00304d55  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
00304d58  8bc3                 MOV EAX,EBX
00304d5a  2bde                 SUB EBX,ESI
00304d5c  895dd8               MOV dword ptr [EBP + -0x28],EBX
00304d5f  2bc1                 SUB EAX,ECX
00304d61  db45d8               FILD dword ptr [EBP + -0x28]
00304d64  c1f805               SAR EAX,0x5
00304d67  8b5f18               MOV EBX,dword ptr [EDI + 0x18]
00304d6a  43                   INC EBX
00304d6b  8945f0               MOV dword ptr [EBP + -0x10],EAX
00304d6e  d84f34               FMUL float ptr [EDI + 0x34]
00304d71  db45f0               FILD dword ptr [EBP + -0x10]
00304d74  d84f3c               FMUL float ptr [EDI + 0x3c]
00304d77  8b770c               MOV ESI,dword ptr [EDI + 0xc]
00304d7a  8b5714               MOV EDX,dword ptr [EDI + 0x14]
00304d7d  8b4734               MOV EAX,dword ptr [EDI + 0x34]
00304d80  81fb80000000         CMP EBX,0x80
00304d86  dec1                 FADDP
00304d88  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
00304d8b  7c1c                 JL 0x00304da9
00304d8d  8904d6               MOV dword ptr [ESI + EDX*0x8],EAX
00304d90  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00304d93  894cd604             MOV dword ptr [ESI + EDX*0x8 + 0x4],ECX
00304d97  42                   INC EDX
00304d98  3bd0                 CMP EDX,EAX
00304d9a  7c05                 JL 0x00304da1
00304d9c  ba00000000           MOV EDX,0x0
00304da1  895714               MOV dword ptr [EDI + 0x14],EDX
00304da4  bb00000000           MOV EBX,0x0
00304da9  895f18               MOV dword ptr [EDI + 0x18],EBX
00304dac  db5df0               FISTP dword ptr [EBP + -0x10]
00304daf  668b55e8             MOV DX,word ptr [EBP + -0x18]
00304db3  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00304db6  0fbf45f0             MOVSX EAX,word ptr [EBP + -0x10]
00304dba  668955fe             MOV word ptr [EBP + -0x2],DX
00304dbe  0101                 ADD dword ptr [ECX],EAX
00304dc0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00304dc3  8b4810               MOV ECX,dword ptr [EAX + 0x10]
00304dc6  8b5148               MOV EDX,dword ptr [ECX + 0x48]
00304dc9  8955ec               MOV dword ptr [EBP + -0x14],EDX
00304dcc  8b75ec               MOV ESI,dword ptr [EBP + -0x14]
00304dcf  8b4dfe               MOV ECX,dword ptr [EBP + -0x2]
00304dd2  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
00304dd5  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
00304dd8  4f                   DEC EDI
00304dd9  8b16                 MOV EDX,dword ptr [ESI]
00304ddb  8d43ff               LEA EAX,[EBX + -0x1]
00304dde  c1e110               SHL ECX,0x10
00304de1  23c7                 AND EAX,EDI
00304de3  c1f910               SAR ECX,0x10
00304de6  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
00304de9  03c8                 ADD ECX,EAX
00304deb  8b4658               MOV EAX,dword ptr [ESI + 0x58]
00304dee  890c9a               MOV dword ptr [EDX + EBX*0x4],ECX
00304df1  8d4b01               LEA ECX,[EBX + 0x1]
00304df4  23cf                 AND ECX,EDI
00304df6  2bd8                 SUB EBX,EAX
00304df8  d94634               FLD float ptr [ESI + 0x34]
00304dfb  d84e48               FMUL float ptr [ESI + 0x48]
00304dfe  8bc3                 MOV EAX,EBX
00304e00  23df                 AND EBX,EDI
00304e02  d95e34               FSTP float ptr [ESI + 0x34]
00304e05  d9463c               FLD float ptr [ESI + 0x3c]
00304e08  d84e4c               FMUL float ptr [ESI + 0x4c]
00304e0b  894e08               MOV dword ptr [ESI + 0x8],ECX
00304e0e  b920000000           MOV ECX,0x20
00304e13  d95e3c               FSTP float ptr [ESI + 0x3c]
00304e16  8d70ff               LEA ESI,[EAX + -0x1]
00304e19  2bc1                 SUB EAX,ECX
00304e1b  23f7                 AND ESI,EDI
00304e1d  23c7                 AND EAX,EDI
00304e1f  8b7dec               MOV EDI,dword ptr [EBP + -0x14]
00304e22  8b1c9a               MOV EBX,dword ptr [EDX + EBX*0x4]
00304e25  8b34b2               MOV ESI,dword ptr [EDX + ESI*0x4]
00304e28  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
00304e2b  8bc3                 MOV EAX,EBX
00304e2d  2bde                 SUB EBX,ESI
00304e2f  895ddc               MOV dword ptr [EBP + -0x24],EBX
00304e32  2bc1                 SUB EAX,ECX
00304e34  db45dc               FILD dword ptr [EBP + -0x24]
00304e37  c1f805               SAR EAX,0x5
00304e3a  8b5f18               MOV EBX,dword ptr [EDI + 0x18]
00304e3d  43                   INC EBX
00304e3e  8945f4               MOV dword ptr [EBP + -0xc],EAX
00304e41  d84f34               FMUL float ptr [EDI + 0x34]
00304e44  db45f4               FILD dword ptr [EBP + -0xc]
00304e47  d84f3c               FMUL float ptr [EDI + 0x3c]
00304e4a  8b770c               MOV ESI,dword ptr [EDI + 0xc]
00304e4d  8b5714               MOV EDX,dword ptr [EDI + 0x14]
00304e50  8b4734               MOV EAX,dword ptr [EDI + 0x34]
00304e53  81fb80000000         CMP EBX,0x80
00304e59  dec1                 FADDP
00304e5b  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
00304e5e  7c1c                 JL 0x00304e7c
00304e60  8904d6               MOV dword ptr [ESI + EDX*0x8],EAX
00304e63  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00304e66  894cd604             MOV dword ptr [ESI + EDX*0x8 + 0x4],ECX
00304e6a  42                   INC EDX
00304e6b  3bd0                 CMP EDX,EAX
00304e6d  7c05                 JL 0x00304e74
00304e6f  ba00000000           MOV EDX,0x0
00304e74  895714               MOV dword ptr [EDI + 0x14],EDX
00304e77  bb00000000           MOV EBX,0x0
00304e7c  895f18               MOV dword ptr [EDI + 0x18],EBX
00304e7f  db5df4               FISTP dword ptr [EBP + -0xc]
00304e82  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00304e85  8b551c               MOV EDX,dword ptr [EBP + 0x1c]
00304e88  8345f808             ADD dword ptr [EBP + -0x8],0x8
00304e8c  0fbf45f4             MOVSX EAX,word ptr [EBP + -0xc]
00304e90  014104               ADD dword ptr [ECX + 0x4],EAX
00304e93  8b0a                 MOV ECX,dword ptr [EDX]
00304e95  294d0c               SUB dword ptr [EBP + 0xc],ECX
00304e98  394d10               CMP dword ptr [EBP + 0x10],ECX
00304e9b  7708                 JA 0x00304ea5
00304e9d  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00304ea0  2b4808               SUB ECX,dword ptr [EAX + 0x8]
00304ea3  890a                 MOV dword ptr [EDX],ECX
00304ea5  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00304ea8  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00304eab  ff00                 INC dword ptr [EAX]
00304ead  394d18               CMP dword ptr [EBP + 0x18],ECX
00304eb0  0f87effdffff         JA 0x00304ca5
00304eb6  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00304eb9  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00304ebc  5f                   POP EDI
00304ebd  5e                   POP ESI
00304ebe  5b                   POP EBX
00304ebf  8908                 MOV dword ptr [EAX],ECX
00304ec1  33c0                 XOR EAX,EAX
00304ec3  8be5                 MOV ESP,EBP
00304ec5  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00304ec9  0f9ec0               SETLE AL
00304ecc  5d                   POP EBP
00304ecd  c3                   RET

; ==== FUNCTION relocation_candidate_00304ece entry=00304ece sig=undefined relocation_candidate_00304ece(void)
00304ece  55                   PUSH EBP
00304ecf  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00304ed3  8bec                 MOV EBP,ESP
00304ed5  83ec30               SUB ESP,0x30
00304ed8  8b08                 MOV ECX,dword ptr [EAX]
00304eda  53                   PUSH EBX
00304edb  56                   PUSH ESI
00304edc  894df8               MOV dword ptr [EBP + -0x8],ECX
00304edf  57                   PUSH EDI
00304ee0  3b4d18               CMP ECX,dword ptr [EBP + 0x18]
00304ee3  c745dc00000080       MOV dword ptr [EBP + -0x24],0x80000000
00304eea  0f8322020000         JNC 0x00305112
00304ef0  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00304ef4  0f8e18020000         JLE 0x00305112
00304efa  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
00304efd  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00304f00  8b36                 MOV ESI,dword ptr [ESI]
00304f02  8b475c               MOV EAX,dword ptr [EDI + 0x5c]
00304f05  01750c               ADD dword ptr [EBP + 0xc],ESI
00304f08  0145dc               ADD dword ptr [EBP + -0x24],EAX
00304f0b  0fbf0e               MOVSX ECX,word ptr [ESI]
00304f0e  0fbf5602             MOVSX EDX,word ptr [ESI + 0x2]
00304f12  3945dc               CMP dword ptr [EBP + -0x24],EAX
00304f15  7305                 JNC 0x00304f1c
00304f17  8b4764               MOV EAX,dword ptr [EDI + 0x64]
00304f1a  eb06                 JMP 0x00304f22
00304f1c  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00304f1f  8b4760               MOV EAX,dword ptr [EDI + 0x60]
00304f22  03c6                 ADD EAX,ESI
00304f24  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00304f27  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
00304f2a  8906                 MOV dword ptr [ESI],EAX
00304f2c  8b4738               MOV EAX,dword ptr [EDI + 0x38]
00304f2f  0fafc1               IMUL EAX,ECX
00304f32  c1f810               SAR EAX,0x10
00304f35  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
00304f38  0fafca               IMUL ECX,EDX
00304f3b  c1f910               SAR ECX,0x10
00304f3e  03c1                 ADD EAX,ECX
00304f40  8b4f10               MOV ECX,dword ptr [EDI + 0x10]
00304f43  d1f8                 SAR EAX,0x1
00304f45  894de8               MOV dword ptr [EBP + -0x18],ECX
00304f48  668945fc             MOV word ptr [EBP + -0x4],AX
00304f4c  8945e4               MOV dword ptr [EBP + -0x1c],EAX
00304f4f  8b4144               MOV EAX,dword ptr [ECX + 0x44]
00304f52  8945e0               MOV dword ptr [EBP + -0x20],EAX
00304f55  8b75e0               MOV ESI,dword ptr [EBP + -0x20]
00304f58  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00304f5b  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
00304f5e  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
00304f61  4f                   DEC EDI
00304f62  8b16                 MOV EDX,dword ptr [ESI]
00304f64  8d43ff               LEA EAX,[EBX + -0x1]
00304f67  c1e110               SHL ECX,0x10
00304f6a  23c7                 AND EAX,EDI
00304f6c  c1f910               SAR ECX,0x10
00304f6f  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
00304f72  03c8                 ADD ECX,EAX
00304f74  8b4658               MOV EAX,dword ptr [ESI + 0x58]
00304f77  890c9a               MOV dword ptr [EDX + EBX*0x4],ECX
00304f7a  8d4b01               LEA ECX,[EBX + 0x1]
00304f7d  23cf                 AND ECX,EDI
00304f7f  2bd8                 SUB EBX,EAX
00304f81  d94634               FLD float ptr [ESI + 0x34]
00304f84  d84e48               FMUL float ptr [ESI + 0x48]
00304f87  8bc3                 MOV EAX,EBX
00304f89  23df                 AND EBX,EDI
00304f8b  d95e34               FSTP float ptr [ESI + 0x34]
00304f8e  d9463c               FLD float ptr [ESI + 0x3c]
00304f91  d84e4c               FMUL float ptr [ESI + 0x4c]
00304f94  894e08               MOV dword ptr [ESI + 0x8],ECX
00304f97  b920000000           MOV ECX,0x20
00304f9c  d95e3c               FSTP float ptr [ESI + 0x3c]
00304f9f  8d70ff               LEA ESI,[EAX + -0x1]
00304fa2  2bc1                 SUB EAX,ECX
00304fa4  23f7                 AND ESI,EDI
00304fa6  23c7                 AND EAX,EDI
00304fa8  8b7de0               MOV EDI,dword ptr [EBP + -0x20]
00304fab  8b1c9a               MOV EBX,dword ptr [EDX + EBX*0x4]
00304fae  8b34b2               MOV ESI,dword ptr [EDX + ESI*0x4]
00304fb1  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
00304fb4  8bc3                 MOV EAX,EBX
00304fb6  2bde                 SUB EBX,ESI
00304fb8  895dd0               MOV dword ptr [EBP + -0x30],EBX
00304fbb  2bc1                 SUB EAX,ECX
00304fbd  db45d0               FILD dword ptr [EBP + -0x30]
00304fc0  c1f805               SAR EAX,0x5
00304fc3  8b5f18               MOV EBX,dword ptr [EDI + 0x18]
00304fc6  43                   INC EBX
00304fc7  8945f0               MOV dword ptr [EBP + -0x10],EAX
00304fca  d84f34               FMUL float ptr [EDI + 0x34]
00304fcd  db45f0               FILD dword ptr [EBP + -0x10]
00304fd0  d84f3c               FMUL float ptr [EDI + 0x3c]
00304fd3  8b770c               MOV ESI,dword ptr [EDI + 0xc]
00304fd6  8b5714               MOV EDX,dword ptr [EDI + 0x14]
00304fd9  8b4734               MOV EAX,dword ptr [EDI + 0x34]
00304fdc  81fb80000000         CMP EBX,0x80
00304fe2  dec1                 FADDP
00304fe4  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
00304fe7  7c1c                 JL 0x00305005
00304fe9  8904d6               MOV dword ptr [ESI + EDX*0x8],EAX
00304fec  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00304fef  894cd604             MOV dword ptr [ESI + EDX*0x8 + 0x4],ECX
00304ff3  42                   INC EDX
00304ff4  3bd0                 CMP EDX,EAX
00304ff6  7c05                 JL 0x00304ffd
00304ff8  ba00000000           MOV EDX,0x0
00304ffd  895714               MOV dword ptr [EDI + 0x14],EDX
00305000  bb00000000           MOV EBX,0x0
00305005  895f18               MOV dword ptr [EDI + 0x18],EBX
00305008  db5df0               FISTP dword ptr [EBP + -0x10]
0030500b  668b4de4             MOV CX,word ptr [EBP + -0x1c]
0030500f  8b55e8               MOV EDX,dword ptr [EBP + -0x18]
00305012  0fbf45f0             MOVSX EAX,word ptr [EBP + -0x10]
00305016  66894dfe             MOV word ptr [EBP + -0x2],CX
0030501a  8945d8               MOV dword ptr [EBP + -0x28],EAX
0030501d  8b4248               MOV EAX,dword ptr [EDX + 0x48]
00305020  8945ec               MOV dword ptr [EBP + -0x14],EAX
00305023  8b75ec               MOV ESI,dword ptr [EBP + -0x14]
00305026  8b4dfe               MOV ECX,dword ptr [EBP + -0x2]
00305029  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
0030502c  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
0030502f  4f                   DEC EDI
00305030  8b16                 MOV EDX,dword ptr [ESI]
00305032  8d43ff               LEA EAX,[EBX + -0x1]
00305035  c1e110               SHL ECX,0x10
00305038  23c7                 AND EAX,EDI
0030503a  c1f910               SAR ECX,0x10
0030503d  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
00305040  03c8                 ADD ECX,EAX
00305042  8b4658               MOV EAX,dword ptr [ESI + 0x58]
00305045  890c9a               MOV dword ptr [EDX + EBX*0x4],ECX
00305048  8d4b01               LEA ECX,[EBX + 0x1]
0030504b  23cf                 AND ECX,EDI
0030504d  2bd8                 SUB EBX,EAX
0030504f  d94634               FLD float ptr [ESI + 0x34]
00305052  d84e48               FMUL float ptr [ESI + 0x48]
00305055  8bc3                 MOV EAX,EBX
00305057  23df                 AND EBX,EDI
00305059  d95e34               FSTP float ptr [ESI + 0x34]
0030505c  d9463c               FLD float ptr [ESI + 0x3c]
0030505f  d84e4c               FMUL float ptr [ESI + 0x4c]
00305062  894e08               MOV dword ptr [ESI + 0x8],ECX
00305065  b920000000           MOV ECX,0x20
0030506a  d95e3c               FSTP float ptr [ESI + 0x3c]
0030506d  8d70ff               LEA ESI,[EAX + -0x1]
00305070  2bc1                 SUB EAX,ECX
00305072  23f7                 AND ESI,EDI
00305074  23c7                 AND EAX,EDI
00305076  8b7dec               MOV EDI,dword ptr [EBP + -0x14]
00305079  8b1c9a               MOV EBX,dword ptr [EDX + EBX*0x4]
0030507c  8b34b2               MOV ESI,dword ptr [EDX + ESI*0x4]
0030507f  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
00305082  8bc3                 MOV EAX,EBX
00305084  2bde                 SUB EBX,ESI
00305086  895dd4               MOV dword ptr [EBP + -0x2c],EBX
00305089  2bc1                 SUB EAX,ECX
0030508b  db45d4               FILD dword ptr [EBP + -0x2c]
0030508e  c1f805               SAR EAX,0x5
00305091  8b5f18               MOV EBX,dword ptr [EDI + 0x18]
00305094  43                   INC EBX
00305095  8945f4               MOV dword ptr [EBP + -0xc],EAX
00305098  d84f34               FMUL float ptr [EDI + 0x34]
0030509b  db45f4               FILD dword ptr [EBP + -0xc]
0030509e  d84f3c               FMUL float ptr [EDI + 0x3c]
003050a1  8b770c               MOV ESI,dword ptr [EDI + 0xc]
003050a4  8b5714               MOV EDX,dword ptr [EDI + 0x14]
003050a7  8b4734               MOV EAX,dword ptr [EDI + 0x34]
003050aa  81fb80000000         CMP EBX,0x80
003050b0  dec1                 FADDP
003050b2  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
003050b5  7c1c                 JL 0x003050d3
003050b7  8904d6               MOV dword ptr [ESI + EDX*0x8],EAX
003050ba  8b4710               MOV EAX,dword ptr [EDI + 0x10]
003050bd  894cd604             MOV dword ptr [ESI + EDX*0x8 + 0x4],ECX
003050c1  42                   INC EDX
003050c2  3bd0                 CMP EDX,EAX
003050c4  7c05                 JL 0x003050cb
003050c6  ba00000000           MOV EDX,0x0
003050cb  895714               MOV dword ptr [EDI + 0x14],EDX
003050ce  bb00000000           MOV EBX,0x0
003050d3  895f18               MOV dword ptr [EDI + 0x18],EBX
003050d6  db5df4               FISTP dword ptr [EBP + -0xc]
003050d9  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
003050dc  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
003050df  8345f808             ADD dword ptr [EBP + -0x8],0x8
003050e3  0fbf55f4             MOVSX EDX,word ptr [EBP + -0xc]
003050e7  8b751c               MOV ESI,dword ptr [EBP + 0x1c]
003050ea  0101                 ADD dword ptr [ECX],EAX
003050ec  015104               ADD dword ptr [ECX + 0x4],EDX
003050ef  8b06                 MOV EAX,dword ptr [ESI]
003050f1  29450c               SUB dword ptr [EBP + 0xc],EAX
003050f4  394510               CMP dword ptr [EBP + 0x10],EAX
003050f7  7708                 JA 0x00305101
003050f9  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
003050fc  2b4708               SUB EAX,dword ptr [EDI + 0x8]
003050ff  8906                 MOV dword ptr [ESI],EAX
00305101  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00305104  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00305107  ff07                 INC dword ptr [EDI]
00305109  3b4d18               CMP ECX,dword ptr [EBP + 0x18]
0030510c  0f82defdffff         JC 0x00304ef0
00305112  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00305115  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00305118  5f                   POP EDI
00305119  5e                   POP ESI
0030511a  5b                   POP EBX
0030511b  8908                 MOV dword ptr [EAX],ECX
0030511d  33c0                 XOR EAX,EAX
0030511f  8be5                 MOV ESP,EBP
00305121  837d0c00             CMP dword ptr [EBP + 0xc],0x0
00305125  0f9ec0               SETLE AL
00305128  5d                   POP EBP
00305129  c3                   RET

; ==== FUNCTION relocation_candidate_0030512a entry=0030512a sig=undefined relocation_candidate_0030512a(void)
0030512a  55                   PUSH EBP
0030512b  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
0030512f  8bec                 MOV EBP,ESP
00305131  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00305135  39450c               CMP dword ptr [EBP + 0xc],EAX
00305138  761b                 JBE 0x00305155
0030513a  8b10                 MOV EDX,dword ptr [EAX]
0030513c  83c004               ADD EAX,0x4
0030513f  81c200800000         ADD EDX,0x8000
00305145  8831                 MOV byte ptr [ECX],DH
00305147  41                   INC ECX
00305148  3b4d14               CMP ECX,dword ptr [EBP + 0x14]
0030514b  7203                 JC 0x00305150
0030514d  2b4d18               SUB ECX,dword ptr [EBP + 0x18]
00305150  39450c               CMP dword ptr [EBP + 0xc],EAX
00305153  77e5                 JA 0x0030513a
00305155  5d                   POP EBP
00305156  c3                   RET

; ==== FUNCTION relocation_candidate_00305157 entry=00305157 sig=undefined relocation_candidate_00305157(void)
00305157  55                   PUSH EBP
00305158  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
0030515c  8bec                 MOV EBP,ESP
0030515e  53                   PUSH EBX
0030515f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00305162  39450c               CMP dword ptr [EBP + 0xc],EAX
00305165  7629                 JBE 0x00305190
00305167  8b10                 MOV EDX,dword ptr [EAX]
00305169  8b5804               MOV EBX,dword ptr [EAX + 0x4]
0030516c  83c008               ADD EAX,0x8
0030516f  81c200800000         ADD EDX,0x8000
00305175  81c300800000         ADD EBX,0x8000
0030517b  8831                 MOV byte ptr [ECX],DH
0030517d  887901               MOV byte ptr [ECX + 0x1],BH
00305180  83c102               ADD ECX,0x2
00305183  3b4d14               CMP ECX,dword ptr [EBP + 0x14]
00305186  7203                 JC 0x0030518b
00305188  2b4d18               SUB ECX,dword ptr [EBP + 0x18]
0030518b  39450c               CMP dword ptr [EBP + 0xc],EAX
0030518e  77d7                 JA 0x00305167
00305190  5b                   POP EBX
00305191  5d                   POP EBP
00305192  c3                   RET

; ==== FUNCTION relocation_candidate_00305193 entry=00305193 sig=undefined relocation_candidate_00305193(void)
00305193  55                   PUSH EBP
00305194  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00305198  8bec                 MOV EBP,ESP
0030519a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0030519e  39450c               CMP dword ptr [EBP + 0xc],EAX
003051a1  7618                 JBE 0x003051bb
003051a3  8b08                 MOV ECX,dword ptr [EAX]
003051a5  83c004               ADD EAX,0x4
003051a8  66890a               MOV word ptr [EDX],CX
003051ab  83c202               ADD EDX,0x2
003051ae  3b5514               CMP EDX,dword ptr [EBP + 0x14]
003051b1  7203                 JC 0x003051b6
003051b3  2b5518               SUB EDX,dword ptr [EBP + 0x18]
003051b6  39450c               CMP dword ptr [EBP + 0xc],EAX
003051b9  77e8                 JA 0x003051a3
003051bb  5d                   POP EBP
003051bc  c3                   RET

; ==== FUNCTION relocation_candidate_003051bd entry=003051bd sig=undefined relocation_candidate_003051bd(void)
003051bd  55                   PUSH EBP
003051be  8b542410             MOV EDX,dword ptr [ESP + 0x10]
003051c2  8bec                 MOV EBP,ESP
003051c4  56                   PUSH ESI
003051c5  8b7508               MOV ESI,dword ptr [EBP + 0x8]
003051c8  39750c               CMP dword ptr [EBP + 0xc],ESI
003051cb  761f                 JBE 0x003051ec
003051cd  8b06                 MOV EAX,dword ptr [ESI]
003051cf  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
003051d2  668902               MOV word ptr [EDX],AX
003051d5  83c608               ADD ESI,0x8
003051d8  66894a02             MOV word ptr [EDX + 0x2],CX
003051dc  83c204               ADD EDX,0x4
003051df  3b5514               CMP EDX,dword ptr [EBP + 0x14]
003051e2  7203                 JC 0x003051e7
003051e4  2b5518               SUB EDX,dword ptr [EBP + 0x18]
003051e7  39750c               CMP dword ptr [EBP + 0xc],ESI
003051ea  77e1                 JA 0x003051cd
003051ec  5e                   POP ESI
003051ed  5d                   POP EBP
003051ee  c3                   RET

; ==== FUNCTION relocation_candidate_003051ef entry=003051ef sig=undefined relocation_candidate_003051ef(void)
003051ef  55                   PUSH EBP
003051f0  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
003051f4  8bec                 MOV EBP,ESP
003051f6  53                   PUSH EBX
003051f7  56                   PUSH ESI
003051f8  8b4508               MOV EAX,dword ptr [EBP + 0x8]
003051fb  39450c               CMP dword ptr [EBP + 0xc],EAX
003051fe  7631                 JBE 0x00305231
00305200  baff7f0000           MOV EDX,0x7fff
00305205  be0180ffff           MOV ESI,0xffff8001
0030520a  8b18                 MOV EBX,dword ptr [EAX]
0030520c  83c004               ADD EAX,0x4
0030520f  3bda                 CMP EBX,EDX
00305211  7e02                 JLE 0x00305215
00305213  8bda                 MOV EBX,EDX
00305215  3bde                 CMP EBX,ESI
00305217  7d02                 JGE 0x0030521b
00305219  8bde                 MOV EBX,ESI
0030521b  81c300800000         ADD EBX,0x8000
00305221  8839                 MOV byte ptr [ECX],BH
00305223  41                   INC ECX
00305224  3b4d14               CMP ECX,dword ptr [EBP + 0x14]
00305227  7203                 JC 0x0030522c
00305229  2b4d18               SUB ECX,dword ptr [EBP + 0x18]
0030522c  39450c               CMP dword ptr [EBP + 0xc],EAX
0030522f  77d9                 JA 0x0030520a
00305231  5e                   POP ESI
00305232  5b                   POP EBX
00305233  5d                   POP EBP
00305234  c3                   RET

; ==== FUNCTION relocation_candidate_00305235 entry=00305235 sig=undefined relocation_candidate_00305235(void)
00305235  55                   PUSH EBP
00305236  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0030523a  8bec                 MOV EBP,ESP
0030523c  53                   PUSH EBX
0030523d  56                   PUSH ESI
0030523e  57                   PUSH EDI
0030523f  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00305242  394d0c               CMP dword ptr [EBP + 0xc],ECX
00305245  764b                 JBE 0x00305292
00305247  beff7f0000           MOV ESI,0x7fff
0030524c  bf0180ffff           MOV EDI,0xffff8001
00305251  8b11                 MOV EDX,dword ptr [ECX]
00305253  8b5904               MOV EBX,dword ptr [ECX + 0x4]
00305256  83c108               ADD ECX,0x8
00305259  3bd6                 CMP EDX,ESI
0030525b  7e02                 JLE 0x0030525f
0030525d  8bd6                 MOV EDX,ESI
0030525f  3bd7                 CMP EDX,EDI
00305261  7d02                 JGE 0x00305265
00305263  8bd7                 MOV EDX,EDI
00305265  3bde                 CMP EBX,ESI
00305267  7e02                 JLE 0x0030526b
00305269  8bde                 MOV EBX,ESI
0030526b  3bdf                 CMP EBX,EDI
0030526d  7d02                 JGE 0x00305271
0030526f  8bdf                 MOV EBX,EDI
00305271  81c200800000         ADD EDX,0x8000
00305277  81c300800000         ADD EBX,0x8000
0030527d  8830                 MOV byte ptr [EAX],DH
0030527f  83c002               ADD EAX,0x2
00305282  3b4514               CMP EAX,dword ptr [EBP + 0x14]
00305285  8878ff               MOV byte ptr [EAX + -0x1],BH
00305288  7203                 JC 0x0030528d
0030528a  2b4518               SUB EAX,dword ptr [EBP + 0x18]
0030528d  394d0c               CMP dword ptr [EBP + 0xc],ECX
00305290  77bf                 JA 0x00305251
00305292  5f                   POP EDI
00305293  5e                   POP ESI
00305294  5b                   POP EBX
00305295  5d                   POP EBP
00305296  c3                   RET

; ==== FUNCTION relocation_candidate_00305297 entry=00305297 sig=undefined relocation_candidate_00305297(void)
00305297  55                   PUSH EBP
00305298  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0030529c  8bec                 MOV EBP,ESP
0030529e  56                   PUSH ESI
0030529f  57                   PUSH EDI
003052a0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
003052a3  39450c               CMP dword ptr [EBP + 0xc],EAX
003052a6  762e                 JBE 0x003052d6
003052a8  beff7f0000           MOV ESI,0x7fff
003052ad  bf0180ffff           MOV EDI,0xffff8001
003052b2  8b08                 MOV ECX,dword ptr [EAX]
003052b4  83c004               ADD EAX,0x4
003052b7  3bce                 CMP ECX,ESI
003052b9  7e02                 JLE 0x003052bd
003052bb  8bce                 MOV ECX,ESI
003052bd  3bcf                 CMP ECX,EDI
003052bf  7d02                 JGE 0x003052c3
003052c1  8bcf                 MOV ECX,EDI
003052c3  66890a               MOV word ptr [EDX],CX
003052c6  83c202               ADD EDX,0x2
003052c9  395514               CMP dword ptr [EBP + 0x14],EDX
003052cc  7703                 JA 0x003052d1
003052ce  2b5518               SUB EDX,dword ptr [EBP + 0x18]
003052d1  39450c               CMP dword ptr [EBP + 0xc],EAX
003052d4  77dc                 JA 0x003052b2
003052d6  5f                   POP EDI
003052d7  5e                   POP ESI
003052d8  5d                   POP EBP
003052d9  c3                   RET

; ==== FUNCTION relocation_candidate_003052da entry=003052da sig=undefined relocation_candidate_003052da(void)
003052da  55                   PUSH EBP
003052db  8b442408             MOV EAX,dword ptr [ESP + 0x8]
003052df  8bec                 MOV EBP,ESP
003052e1  53                   PUSH EBX
003052e2  56                   PUSH ESI
003052e3  57                   PUSH EDI
003052e4  8b7510               MOV ESI,dword ptr [EBP + 0x10]
003052e7  39450c               CMP dword ptr [EBP + 0xc],EAX
003052ea  7641                 JBE 0x0030532d
003052ec  bfff7f0000           MOV EDI,0x7fff
003052f1  bb0180ffff           MOV EBX,0xffff8001
003052f6  8b08                 MOV ECX,dword ptr [EAX]
003052f8  8b5004               MOV EDX,dword ptr [EAX + 0x4]
003052fb  83c008               ADD EAX,0x8
003052fe  3bcf                 CMP ECX,EDI
00305300  7e02                 JLE 0x00305304
00305302  8bcf                 MOV ECX,EDI
00305304  3bcb                 CMP ECX,EBX
00305306  7d02                 JGE 0x0030530a
00305308  8bcb                 MOV ECX,EBX
0030530a  3bd7                 CMP EDX,EDI
0030530c  7e02                 JLE 0x00305310
0030530e  8bd7                 MOV EDX,EDI
00305310  3bd3                 CMP EDX,EBX
00305312  7d02                 JGE 0x00305316
00305314  8bd3                 MOV EDX,EBX
00305316  66890e               MOV word ptr [ESI],CX
00305319  83c604               ADD ESI,0x4
0030531c  668956fe             MOV word ptr [ESI + -0x2],DX
00305320  397514               CMP dword ptr [EBP + 0x14],ESI
00305323  7703                 JA 0x00305328
00305325  2b7518               SUB ESI,dword ptr [EBP + 0x18]
00305328  39450c               CMP dword ptr [EBP + 0xc],EAX
0030532b  77c9                 JA 0x003052f6
0030532d  5f                   POP EDI
0030532e  5e                   POP ESI
0030532f  5b                   POP EBX
00305330  5d                   POP EBP
00305331  c3                   RET

; ==== FUNCTION relocation_candidate_00305332 entry=00305332 sig=undefined relocation_candidate_00305332(void)
00305332  b801000000           MOV EAX,0x1
00305337  c3                   RET

; ==== FUNCTION relocation_candidate_00305338 entry=00305338 sig=undefined relocation_candidate_00305338(void)
00305338  c3                   RET

; ==== FUNCTION sub_00305339 entry=00305339 sig=undefined sub_00305339(void)
00305339  56                   PUSH ESI
0030533a  8b4104               MOV EAX,dword ptr [ECX + 0x4]
0030533d  57                   PUSH EDI
0030533e  f6401001             TEST byte ptr [EAX + 0x10],0x1
00305342  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00305346  7404                 JZ 0x0030534c
00305348  03c0                 ADD EAX,EAX
0030534a  eb03                 JMP 0x0030534f
0030534c  c1e002               SHL EAX,0x2
0030534f  8b5114               MOV EDX,dword ptr [ECX + 0x14]
00305352  3bc2                 CMP EAX,EDX
00305354  7e02                 JLE 0x00305358
00305356  8bc2                 MOV EAX,EDX
00305358  8b5110               MOV EDX,dword ptr [ECX + 0x10]
0030535b  03d0                 ADD EDX,EAX
0030535d  895118               MOV dword ptr [ECX + 0x18],EDX
00305360  99                   CDQ
00305361  83e203               AND EDX,0x3
00305364  03c2                 ADD EAX,EDX
00305366  c1f802               SAR EAX,0x2
00305369  85c0                 TEST EAX,EAX
0030536b  7e10                 JLE 0x0030537d
0030536d  33d2                 XOR EDX,EDX
0030536f  33f6                 XOR ESI,ESI
00305371  8b7910               MOV EDI,dword ptr [ECX + 0x10]
00305374  893417               MOV dword ptr [EDI + EDX*0x1],ESI
00305377  83c204               ADD EDX,0x4
0030537a  48                   DEC EAX
0030537b  75f4                 JNZ 0x00305371
0030537d  c7411c00000000       MOV dword ptr [ECX + 0x1c],0x0
00305384  5f                   POP EDI
00305385  5e                   POP ESI
00305386  c20400               RET 0x4

; ==== FUNCTION sub_00305389 entry=00305389 sig=undefined sub_00305389(void)
00305389  56                   PUSH ESI
0030538a  8b7104               MOV ESI,dword ptr [ECX + 0x4]
0030538d  8b5610               MOV EDX,dword ptr [ESI + 0x10]
00305390  83e21f               AND EDX,0x1f
00305393  83791c01             CMP dword ptr [ECX + 0x1c],0x1
00305397  7e03                 JLE 0x0030539c
00305399  80ca20               OR DL,0x20
0030539c  8b4608               MOV EAX,dword ptr [ESI + 0x8]
0030539f  8b760c               MOV ESI,dword ptr [ESI + 0xc]
003053a2  50                   PUSH EAX
003053a3  03c6                 ADD EAX,ESI
003053a5  50                   PUSH EAX
003053a6  8b442410             MOV EAX,dword ptr [ESP + 0x10]
003053aa  03c6                 ADD EAX,ESI
003053ac  50                   PUSH EAX
003053ad  ff7118               PUSH dword ptr [ECX + 0x18]
003053b0  ff7110               PUSH dword ptr [ECX + 0x10]
003053b3  ff149500044000       CALL dword ptr [EDX*0x4 + 0x400400]
003053ba  83c414               ADD ESP,0x14
003053bd  5e                   POP ESI
003053be  c20400               RET 0x4

; ==== FUNCTION sub_003053c1 entry=003053c1 sig=undefined sub_003053c1(void)
003053c1  55                   PUSH EBP
003053c2  8bec                 MOV EBP,ESP
003053c4  83ec14               SUB ESP,0x14
003053c7  53                   PUSH EBX
003053c8  56                   PUSH ESI
003053c9  57                   PUSH EDI
003053ca  8b7508               MOV ESI,dword ptr [EBP + 0x8]
003053cd  8b5104               MOV EDX,dword ptr [ECX + 0x4]
003053d0  8bf9                 MOV EDI,ECX
003053d2  8b4630               MOV EAX,dword ptr [ESI + 0x30]
003053d5  8b4e28               MOV ECX,dword ptr [ESI + 0x28]
003053d8  83e11f               AND ECX,0x1f
003053db  f6421002             TEST byte ptr [EDX + 0x10],0x2
003053df  894dfc               MOV dword ptr [EBP + -0x4],ECX
003053e2  7404                 JZ 0x003053e8
003053e4  804dfc20             OR byte ptr [EBP + -0x4],0x20
003053e8  85c0                 TEST EAX,EAX
003053ea  7505                 JNZ 0x003053f1
003053ec  b801000000           MOV EAX,0x1
003053f1  8b5214               MOV EDX,dword ptr [EDX + 0x14]
003053f4  8945f4               MOV dword ptr [EBP + -0xc],EAX
003053f7  c1e210               SHL EDX,0x10
003053fa  33c0                 XOR EAX,EAX
003053fc  50                   PUSH EAX
003053fd  52                   PUSH EDX
003053fe  ff75f4               PUSH dword ptr [EBP + -0xc]
00305401  50                   PUSH EAX
00305402  e899addfff           CALL 0x001001a0
00305407  8bc8                 MOV ECX,EAX
00305409  8d800000ffff         LEA EAX,[EAX + 0xffff0000]
0030540f  99                   CDQ
00305410  33c2                 XOR EAX,EDX
00305412  2bc2                 SUB EAX,EDX
00305414  85c0                 TEST EAX,EAX
00305416  7e36                 JLE 0x0030544e
00305418  8bc1                 MOV EAX,ECX
0030541a  8d5664               LEA EDX,[ESI + 0x64]
0030541d  c1e010               SHL EAX,0x10
00305420  8d5e60               LEA EBX,[ESI + 0x60]
00305423  c1e910               SHR ECX,0x10
00305426  89465c               MOV dword ptr [ESI + 0x5c],EAX
00305429  890a                 MOV dword ptr [EDX],ECX
0030542b  890b                 MOV dword ptr [EBX],ECX
0030542d  f6462802             TEST byte ptr [ESI + 0x28],0x2
00305431  8d4101               LEA EAX,[ECX + 0x1]
00305434  8902                 MOV dword ptr [EDX],EAX
00305436  7408                 JZ 0x00305440
00305438  03c9                 ADD ECX,ECX
0030543a  03c0                 ADD EAX,EAX
0030543c  890b                 MOV dword ptr [EBX],ECX
0030543e  8902                 MOV dword ptr [EDX],EAX
00305440  f6462801             TEST byte ptr [ESI + 0x28],0x1
00305444  7404                 JZ 0x0030544a
00305446  d123                 SHL dword ptr [EBX],0x1
00305448  d122                 SHL dword ptr [EDX],0x1
0030544a  804dfc40             OR byte ptr [EBP + -0x4],0x40
0030544e  b8ffff0000           MOV EAX,0xffff
00305453  394638               CMP dword ptr [ESI + 0x38],EAX
00305456  7505                 JNZ 0x0030545d
00305458  39463c               CMP dword ptr [ESI + 0x3c],EAX
0030545b  7404                 JZ 0x00305461
0030545d  804dfc80             OR byte ptr [EBP + -0x4],0x80
00305461  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
00305464  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00305467  03c1                 ADD EAX,ECX
00305469  8b550c               MOV EDX,dword ptr [EBP + 0xc]
0030546c  8945f4               MOV dword ptr [EBP + -0xc],EAX
0030546f  8b02                 MOV EAX,dword ptr [EDX]
00305471  03c1                 ADD EAX,ECX
00305473  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
00305476  8945ec               MOV dword ptr [EBP + -0x14],EAX
00305479  f6411001             TEST byte ptr [ECX + 0x10],0x1
0030547d  740b                 JZ 0x0030548a
0030547f  8b4f10               MOV ECX,dword ptr [EDI + 0x10]
00305482  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00305485  8d1c41               LEA EBX,[ECX + EAX*0x2]
00305488  eb09                 JMP 0x00305493
0030548a  8b5d14               MOV EBX,dword ptr [EBP + 0x14]
0030548d  c1e302               SHL EBX,0x2
00305490  035f10               ADD EBX,dword ptr [EDI + 0x10]
00305493  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00305496  895df8               MOV dword ptr [EBP + -0x8],EBX
00305499  f6462901             TEST byte ptr [ESI + 0x29],0x1
0030549d  7405                 JZ 0x003054a4
0030549f  b9ffffff7f           MOV ECX,0x7fffffff
003054a4  8d45ec               LEA EAX,[EBP + -0x14]
003054a7  50                   PUSH EAX
003054a8  8d45f8               LEA EAX,[EBP + -0x8]
003054ab  ff7718               PUSH dword ptr [EDI + 0x18]
003054ae  50                   PUSH EAX
003054af  ff75f4               PUSH dword ptr [EBP + -0xc]
003054b2  51                   PUSH ECX
003054b3  56                   PUSH ESI
003054b4  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
003054b7  ff148500004000       CALL dword ptr [EAX*0x4 + 0x400000]
003054be  83c418               ADD ESP,0x18
003054c1  85c0                 TEST EAX,EAX
003054c3  7405                 JZ 0x003054ca
003054c5  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
003054c8  eb03                 JMP 0x003054cd
003054ca  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
003054cd  2b460c               SUB EAX,dword ptr [ESI + 0xc]
003054d0  8b550c               MOV EDX,dword ptr [EBP + 0xc]
003054d3  8902                 MOV dword ptr [EDX],EAX
003054d5  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
003054d8  ff471c               INC dword ptr [EDI + 0x1c]
003054db  f645fc20             TEST byte ptr [EBP + -0x4],0x20
003054df  740c                 JZ 0x003054ed
003054e1  2bc3                 SUB EAX,EBX
003054e3  c1f802               SAR EAX,0x2
003054e6  99                   CDQ
003054e7  2bc2                 SUB EAX,EDX
003054e9  d1f8                 SAR EAX,0x1
003054eb  eb05                 JMP 0x003054f2
003054ed  2bc3                 SUB EAX,EBX
003054ef  c1f802               SAR EAX,0x2
003054f2  5f                   POP EDI
003054f3  5e                   POP ESI
003054f4  5b                   POP EBX
003054f5  8be5                 MOV ESP,EBP
003054f7  5d                   POP EBP
003054f8  c21000               RET 0x10

; ==== FUNCTION sub_003054fb entry=003054fb sig=undefined sub_003054fb(void)
003054fb  c3                   RET

; ==== FUNCTION sub_003054fc entry=003054fc sig=undefined sub_003054fc(void)
003054fc  55                   PUSH EBP
003054fd  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00305501  8bec                 MOV EBP,ESP
00305503  83ec04               SUB ESP,0x4
00305506  c700ffffff7f         MOV dword ptr [EAX],0x7fffffff
0030550c  53                   PUSH EBX
0030550d  56                   PUSH ESI
0030550e  57                   PUSH EDI
0030550f  83790400             CMP dword ptr [ECX + 0x4],0x0
00305513  8bf9                 MOV EDI,ECX
00305515  7473                 JZ 0x0030558a
00305517  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
0030551e  8b5f14               MOV EBX,dword ptr [EDI + 0x14]
00305521  8b75fc               MOV ESI,dword ptr [EBP + -0x4]
00305524  4b                   DEC EBX
00305525  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00305528  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
0030552b  ff45fc               INC dword ptr [EBP + -0x4]
0030552e  3bc8                 CMP ECX,EAX
00305530  7e3c                 JLE 0x0030556e
00305532  43                   INC EBX
00305533  3bcb                 CMP ECX,EBX
00305535  7502                 JNZ 0x00305539
00305537  33db                 XOR EBX,EBX
00305539  33c9                 XOR ECX,ECX
0030553b  8b4708               MOV EAX,dword ptr [EDI + 0x8]
0030553e  8b5710               MOV EDX,dword ptr [EDI + 0x10]
00305541  8d04d8               LEA EAX,[EAX + EBX*0x8]
00305544  395508               CMP dword ptr [EBP + 0x8],EDX
00305547  8b30                 MOV ESI,dword ptr [EAX]
00305549  8b4004               MOV EAX,dword ptr [EAX + 0x4]
0030554c  7c06                 JL 0x00305554
0030554e  3bf2                 CMP ESI,EDX
00305550  7c18                 JL 0x0030556a
00305552  eb04                 JMP 0x00305558
00305554  3bf2                 CMP ESI,EDX
00305556  7d05                 JGE 0x0030555d
00305558  3b7508               CMP ESI,dword ptr [EBP + 0x8]
0030555b  7d0d                 JGE 0x0030556a
0030555d  50                   PUSH EAX
0030555e  8bcf                 MOV ECX,EDI
00305560  e85b000000           CALL 0x003055c0
00305565  b901000000           MOV ECX,0x1
0030556a  85c9                 TEST ECX,ECX
0030556c  75b7                 JNZ 0x00305525
0030556e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00305571  895f14               MOV dword ptr [EDI + 0x14],EBX
00305574  894710               MOV dword ptr [EDI + 0x10],EAX
00305577  3bf0                 CMP ESI,EAX
00305579  7c04                 JL 0x0030557f
0030557b  2bf0                 SUB ESI,EAX
0030557d  eb06                 JMP 0x00305585
0030557f  2b7508               SUB ESI,dword ptr [EBP + 0x8]
00305582  03770c               ADD ESI,dword ptr [EDI + 0xc]
00305585  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00305588  8930                 MOV dword ptr [EAX],ESI
0030558a  5f                   POP EDI
0030558b  5e                   POP ESI
0030558c  5b                   POP EBX
0030558d  8be5                 MOV ESP,EBP
0030558f  5d                   POP EBP
00305590  c20800               RET 0x8

; ==== FUNCTION FUN_00305593 entry=00305593 sig=undefined FUN_00305593(void)
00305593  53                   PUSH EBX
00305594  56                   PUSH ESI
00305595  8b5904               MOV EBX,dword ptr [ECX + 0x4]
00305598  57                   PUSH EDI
00305599  3919                 CMP dword ptr [ECX],EBX
0030559b  8bf1                 MOV ESI,ECX
0030559d  7e1d                 JLE 0x003055bc
0030559f  8d3cdd00000000       LEA EDI,[EBX*0x8 + 0x0]
003055a6  8b4608               MOV EAX,dword ptr [ESI + 0x8]
003055a9  8bce                 MOV ECX,ESI
003055ab  ff743804             PUSH dword ptr [EAX + EDI*0x1 + 0x4]
003055af  83c708               ADD EDI,0x8
003055b2  43                   INC EBX
003055b3  e808000000           CALL 0x003055c0
003055b8  391e                 CMP dword ptr [ESI],EBX
003055ba  7fea                 JG 0x003055a6
003055bc  5f                   POP EDI
003055bd  5e                   POP ESI
003055be  5b                   POP EBX
003055bf  c3                   RET

; ==== FUNCTION sub_003055c0 entry=003055c0 sig=undefined sub_003055c0(void)
003055c0  6a00                 PUSH 0x0
003055c2  ff742408             PUSH dword ptr [ESP + 0x8]
003055c6  e85eb7dfff           CALL 0x00100d29
003055cb  83c408               ADD ESP,0x8
003055ce  c20400               RET 0x4

; ==== FUNCTION relocation_candidate_003055d1 entry=003055d1 sig=undefined relocation_candidate_003055d1(void)
003055d1  53                   PUSH EBX
003055d2  56                   PUSH ESI
003055d3  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
003055d7  57                   PUSH EDI
003055d8  6a08                 PUSH 0x8
003055da  33f6                 XOR ESI,ESI
003055dc  8b7b18               MOV EDI,dword ptr [EBX + 0x18]
003055df  56                   PUSH ESI
003055e0  56                   PUSH ESI
003055e1  56                   PUSH ESI
003055e2  56                   PUSH ESI
003055e3  e820aaefff           CALL 0x00200008
003055e8  50                   PUSH EAX
003055e9  56                   PUSH ESI
003055ea  6a01                 PUSH 0x1
003055ec  e80faaefff           CALL 0x00200000
003055f1  83c420               ADD ESP,0x20
003055f4  a338021000           MOV [0x00100238],EAX
003055f9  83f801               CMP EAX,0x1
003055fc  1bc0                 SBB EAX,EAX
003055fe  250e000780           AND EAX,0x8007000e
00305603  8907                 MOV dword ptr [EDI],EAX
00305605  83c704               ADD EDI,0x4
00305608  2b7b18               SUB EDI,dword ptr [EBX + 0x18]
0030560b  8b4320               MOV EAX,dword ptr [EBX + 0x20]
0030560e  8938                 MOV dword ptr [EAX],EDI
00305610  33c0                 XOR EAX,EAX
00305612  5f                   POP EDI
00305613  5e                   POP ESI
00305614  5b                   POP EBX
00305615  c3                   RET

; ==== FUNCTION relocation_candidate_00305616 entry=00305616 sig=undefined relocation_candidate_00305616(void)
00305616  833d3802100000       CMP dword ptr [0x00100238],0x0
0030561d  56                   PUSH ESI
0030561e  57                   PUSH EDI
0030561f  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
00305623  8b7718               MOV ESI,dword ptr [EDI + 0x18]
00305626  7410                 JZ 0x00305638
00305628  6a00                 PUSH 0x0
0030562a  a138021000           MOV EAX,[0x00100238]
0030562f  50                   PUSH EAX
00305630  e8dfa9efff           CALL 0x00200014
00305635  83c408               ADD ESP,0x8
00305638  c70600000000         MOV dword ptr [ESI],0x0
0030563e  83c604               ADD ESI,0x4
00305641  2b7718               SUB ESI,dword ptr [EDI + 0x18]
00305644  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00305647  5f                   POP EDI
00305648  8930                 MOV dword ptr [EAX],ESI
0030564a  33c0                 XOR EAX,EAX
0030564c  5e                   POP ESI
0030564d  c3                   RET

; ==== FUNCTION relocation_candidate_0030564e entry=0030564e sig=undefined relocation_candidate_0030564e(void)
0030564e  56                   PUSH ESI
0030564f  57                   PUSH EDI
00305650  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
00305654  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00305657  8b7718               MOV ESI,dword ptr [EDI + 0x18]
0030565a  ff7008               PUSH dword ptr [EAX + 0x8]
0030565d  8b10                 MOV EDX,dword ptr [EAX]
0030565f  83c004               ADD EAX,0x4
00305662  ff30                 PUSH dword ptr [EAX]
00305664  52                   PUSH EDX
00305665  e847b6dfff           CALL 0x00100cb1
0030566a  83c40c               ADD ESP,0xc
0030566d  2b7718               SUB ESI,dword ptr [EDI + 0x18]
00305670  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00305673  5f                   POP EDI
00305674  8930                 MOV dword ptr [EAX],ESI
00305676  33c0                 XOR EAX,EAX
00305678  5e                   POP ESI
00305679  c3                   RET

; ==== FUNCTION relocation_candidate_0030567a entry=0030567a sig=undefined relocation_candidate_0030567a(void)
0030567a  56                   PUSH ESI
0030567b  57                   PUSH EDI
0030567c  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00305680  8b7e18               MOV EDI,dword ptr [ESI + 0x18]
00305683  e81ab6dfff           CALL 0x00100ca2
00305688  8907                 MOV dword ptr [EDI],EAX
0030568a  83c704               ADD EDI,0x4
0030568d  2b7e18               SUB EDI,dword ptr [ESI + 0x18]
00305690  8b4620               MOV EAX,dword ptr [ESI + 0x20]
00305693  8938                 MOV dword ptr [EAX],EDI
00305695  33c0                 XOR EAX,EAX
00305697  5f                   POP EDI
00305698  5e                   POP ESI
00305699  c3                   RET

; ==== FUNCTION relocation_candidate_0030569a entry=0030569a sig=undefined relocation_candidate_0030569a(void)
0030569a  56                   PUSH ESI
0030569b  57                   PUSH EDI
0030569c  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
003056a0  8b4710               MOV EAX,dword ptr [EDI + 0x10]
003056a3  8b7718               MOV ESI,dword ptr [EDI + 0x18]
003056a6  ff7008               PUSH dword ptr [EAX + 0x8]
003056a9  8b10                 MOV EDX,dword ptr [EAX]
003056ab  83c004               ADD EAX,0x4
003056ae  ff30                 PUSH dword ptr [EAX]
003056b0  52                   PUSH EDX
003056b1  e81bb6dfff           CALL 0x00100cd1
003056b6  83c40c               ADD ESP,0xc
003056b9  2b7718               SUB ESI,dword ptr [EDI + 0x18]
003056bc  8b4720               MOV EAX,dword ptr [EDI + 0x20]
003056bf  5f                   POP EDI
003056c0  8930                 MOV dword ptr [EAX],ESI
003056c2  33c0                 XOR EAX,EAX
003056c4  5e                   POP ESI
003056c5  c3                   RET

; ==== FUNCTION relocation_candidate_003056c6 entry=003056c6 sig=undefined relocation_candidate_003056c6(void)
003056c6  56                   PUSH ESI
003056c7  57                   PUSH EDI
003056c8  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
003056cc  8b4710               MOV EAX,dword ptr [EDI + 0x10]
003056cf  8b7718               MOV ESI,dword ptr [EDI + 0x18]
003056d2  ff7008               PUSH dword ptr [EAX + 0x8]
003056d5  8b10                 MOV EDX,dword ptr [EAX]
003056d7  83c004               ADD EAX,0x4
003056da  ff30                 PUSH dword ptr [EAX]
003056dc  52                   PUSH EDX
003056dd  e8f60d0000           CALL 0x003064d8
003056e2  83c40c               ADD ESP,0xc
003056e5  8906                 MOV dword ptr [ESI],EAX
003056e7  83c604               ADD ESI,0x4
003056ea  8b4720               MOV EAX,dword ptr [EDI + 0x20]
003056ed  2b7718               SUB ESI,dword ptr [EDI + 0x18]
003056f0  5f                   POP EDI
003056f1  8930                 MOV dword ptr [EAX],ESI
003056f3  33c0                 XOR EAX,EAX
003056f5  5e                   POP ESI
003056f6  c3                   RET

; ==== FUNCTION relocation_candidate_003056f7 entry=003056f7 sig=undefined relocation_candidate_003056f7(void)
003056f7  56                   PUSH ESI
003056f8  57                   PUSH EDI
003056f9  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
003056fd  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00305700  8b7718               MOV ESI,dword ptr [EDI + 0x18]
00305703  ff7008               PUSH dword ptr [EAX + 0x8]
00305706  8b10                 MOV EDX,dword ptr [EAX]
00305708  83c004               ADD EAX,0x4
0030570b  ff30                 PUSH dword ptr [EAX]
0030570d  52                   PUSH EDX
0030570e  e8d90d0000           CALL 0x003064ec
00305713  83c40c               ADD ESP,0xc
00305716  8906                 MOV dword ptr [ESI],EAX
00305718  83c604               ADD ESI,0x4
0030571b  8b4720               MOV EAX,dword ptr [EDI + 0x20]
0030571e  2b7718               SUB ESI,dword ptr [EDI + 0x18]
00305721  5f                   POP EDI
00305722  8930                 MOV dword ptr [EAX],ESI
00305724  33c0                 XOR EAX,EAX
00305726  5e                   POP ESI
00305727  c3                   RET

; ==== FUNCTION relocation_candidate_00305728 entry=00305728 sig=undefined relocation_candidate_00305728(void)
00305728  56                   PUSH ESI
00305729  57                   PUSH EDI
0030572a  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
0030572e  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00305731  8b7718               MOV ESI,dword ptr [EDI + 0x18]
00305734  ff7004               PUSH dword ptr [EAX + 0x4]
00305737  ff30                 PUSH dword ptr [EAX]
00305739  e8030e0000           CALL 0x00306541
0030573e  83c408               ADD ESP,0x8
00305741  8906                 MOV dword ptr [ESI],EAX
00305743  83c604               ADD ESI,0x4
00305746  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00305749  2b7718               SUB ESI,dword ptr [EDI + 0x18]
0030574c  5f                   POP EDI
0030574d  8930                 MOV dword ptr [EAX],ESI
0030574f  33c0                 XOR EAX,EAX
00305751  5e                   POP ESI
00305752  c3                   RET

; ==== FUNCTION relocation_candidate_00305753 entry=00305753 sig=undefined relocation_candidate_00305753(void)
00305753  56                   PUSH ESI
00305754  57                   PUSH EDI
00305755  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
00305759  8b4710               MOV EAX,dword ptr [EDI + 0x10]
0030575c  8b7718               MOV ESI,dword ptr [EDI + 0x18]
0030575f  ff7004               PUSH dword ptr [EAX + 0x4]
00305762  ff30                 PUSH dword ptr [EAX]
00305764  e80e0e0000           CALL 0x00306577
00305769  83c408               ADD ESP,0x8
0030576c  8906                 MOV dword ptr [ESI],EAX
0030576e  83c604               ADD ESI,0x4
00305771  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00305774  2b7718               SUB ESI,dword ptr [EDI + 0x18]
00305777  5f                   POP EDI
00305778  8930                 MOV dword ptr [EAX],ESI
0030577a  33c0                 XOR EAX,EAX
0030577c  5e                   POP ESI
0030577d  c3                   RET

; ==== FUNCTION relocation_candidate_0030577e entry=0030577e sig=undefined relocation_candidate_0030577e(void)
0030577e  56                   PUSH ESI
0030577f  57                   PUSH EDI
00305780  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
00305784  8b7718               MOV ESI,dword ptr [EDI + 0x18]
00305787  8b4710               MOV EAX,dword ptr [EDI + 0x10]
0030578a  ff30                 PUSH dword ptr [EAX]
0030578c  e8230e0000           CALL 0x003065b4
00305791  83c404               ADD ESP,0x4
00305794  8906                 MOV dword ptr [ESI],EAX
00305796  83c604               ADD ESI,0x4
00305799  8b4720               MOV EAX,dword ptr [EDI + 0x20]
0030579c  2b7718               SUB ESI,dword ptr [EDI + 0x18]
0030579f  5f                   POP EDI
003057a0  8930                 MOV dword ptr [EAX],ESI
003057a2  33c0                 XOR EAX,EAX
003057a4  5e                   POP ESI
003057a5  c3                   RET

; ==== FUNCTION relocation_candidate_003057a6 entry=003057a6 sig=undefined relocation_candidate_003057a6(void)
003057a6  56                   PUSH ESI
003057a7  57                   PUSH EDI
003057a8  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
003057ac  8b4710               MOV EAX,dword ptr [EDI + 0x10]
003057af  8b7718               MOV ESI,dword ptr [EDI + 0x18]
003057b2  ff7004               PUSH dword ptr [EAX + 0x4]
003057b5  ff30                 PUSH dword ptr [EAX]
003057b7  e81b0e0000           CALL 0x003065d7
003057bc  83c408               ADD ESP,0x8
003057bf  8906                 MOV dword ptr [ESI],EAX
003057c1  83c604               ADD ESI,0x4
003057c4  8b4720               MOV EAX,dword ptr [EDI + 0x20]
003057c7  2b7718               SUB ESI,dword ptr [EDI + 0x18]
003057ca  5f                   POP EDI
003057cb  8930                 MOV dword ptr [EAX],ESI
003057cd  33c0                 XOR EAX,EAX
003057cf  5e                   POP ESI
003057d0  c3                   RET

; ==== FUNCTION relocation_candidate_003057d1 entry=003057d1 sig=undefined relocation_candidate_003057d1(void)
003057d1  83ec0c               SUB ESP,0xc
003057d4  53                   PUSH EBX
003057d5  56                   PUSH ESI
003057d6  57                   PUSH EDI
003057d7  55                   PUSH EBP
003057d8  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
003057dc  8b4710               MOV EAX,dword ptr [EDI + 0x10]
003057df  8b7718               MOV ESI,dword ptr [EDI + 0x18]
003057e2  8b08                 MOV ECX,dword ptr [EAX]
003057e4  83c004               ADD EAX,0x4
003057e7  8b10                 MOV EDX,dword ptr [EAX]
003057e9  83c004               ADD EAX,0x4
003057ec  8b18                 MOV EBX,dword ptr [EAX]
003057ee  83c004               ADD EAX,0x4
003057f1  8b28                 MOV EBP,dword ptr [EAX]
003057f3  83c004               ADD EAX,0x4
003057f6  896c2418             MOV dword ptr [ESP + 0x18],EBP
003057fa  8b28                 MOV EBP,dword ptr [EAX]
003057fc  83c004               ADD EAX,0x4
003057ff  896c2414             MOV dword ptr [ESP + 0x14],EBP
00305803  8b6804               MOV EBP,dword ptr [EAX + 0x4]
00305806  55                   PUSH EBP
00305807  ff30                 PUSH dword ptr [EAX]
00305809  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
0030580d  55                   PUSH EBP
0030580e  ff742424             PUSH dword ptr [ESP + 0x24]
00305812  53                   PUSH EBX
00305813  52                   PUSH EDX
00305814  51                   PUSH ECX
00305815  e8ce0d0000           CALL 0x003065e8
0030581a  83c41c               ADD ESP,0x1c
0030581d  8906                 MOV dword ptr [ESI],EAX
0030581f  83c604               ADD ESI,0x4
00305822  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00305825  2b7718               SUB ESI,dword ptr [EDI + 0x18]
00305828  5d                   POP EBP
00305829  5f                   POP EDI
0030582a  8930                 MOV dword ptr [EAX],ESI
0030582c  33c0                 XOR EAX,EAX
0030582e  5e                   POP ESI
0030582f  5b                   POP EBX
00305830  83c40c               ADD ESP,0xc
00305833  c3                   RET

; ==== FUNCTION relocation_candidate_00305834 entry=00305834 sig=undefined relocation_candidate_00305834(void)
00305834  56                   PUSH ESI
00305835  57                   PUSH EDI
00305836  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
0030583a  8b4710               MOV EAX,dword ptr [EDI + 0x10]
0030583d  8b7718               MOV ESI,dword ptr [EDI + 0x18]
00305840  ff7008               PUSH dword ptr [EAX + 0x8]
00305843  8b10                 MOV EDX,dword ptr [EAX]
00305845  83c004               ADD EAX,0x4
00305848  ff30                 PUSH dword ptr [EAX]
0030584a  52                   PUSH EDX
0030584b  e8bb0d0000           CALL 0x0030660b
00305850  83c40c               ADD ESP,0xc
00305853  8906                 MOV dword ptr [ESI],EAX
00305855  83c604               ADD ESI,0x4
00305858  8b4720               MOV EAX,dword ptr [EDI + 0x20]
0030585b  2b7718               SUB ESI,dword ptr [EDI + 0x18]
0030585e  5f                   POP EDI
0030585f  8930                 MOV dword ptr [EAX],ESI
00305861  33c0                 XOR EAX,EAX
00305863  5e                   POP ESI
00305864  c3                   RET

; ==== FUNCTION relocation_candidate_00305865 entry=00305865 sig=undefined relocation_candidate_00305865(void)
00305865  56                   PUSH ESI
00305866  57                   PUSH EDI
00305867  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
0030586b  8b7718               MOV ESI,dword ptr [EDI + 0x18]
0030586e  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00305871  8b00                 MOV EAX,dword ptr [EAX]
00305873  50                   PUSH EAX
00305874  8b00                 MOV EAX,dword ptr [EAX]
00305876  ff5008               CALL dword ptr [EAX + 0x8]
00305879  8906                 MOV dword ptr [ESI],EAX
0030587b  83c604               ADD ESI,0x4
0030587e  2b7718               SUB ESI,dword ptr [EDI + 0x18]
00305881  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00305884  5f                   POP EDI
00305885  8930                 MOV dword ptr [EAX],ESI
00305887  33c0                 XOR EAX,EAX
00305889  5e                   POP ESI
0030588a  c3                   RET

; ==== FUNCTION relocation_candidate_0030588b entry=0030588b sig=undefined relocation_candidate_0030588b(void)
0030588b  83ec10               SUB ESP,0x10
0030588e  53                   PUSH EBX
0030588f  56                   PUSH ESI
00305890  57                   PUSH EDI
00305891  55                   PUSH EBP
00305892  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
00305896  8b6f10               MOV EBP,dword ptr [EDI + 0x10]
00305899  8b7718               MOV ESI,dword ptr [EDI + 0x18]
0030589c  8b4d00               MOV ECX,dword ptr [EBP]
0030589f  83c504               ADD EBP,0x4
003058a2  8b5500               MOV EDX,dword ptr [EBP]
003058a5  83c504               ADD EBP,0x4
003058a8  8b5d00               MOV EBX,dword ptr [EBP]
003058ab  83c504               ADD EBP,0x4
003058ae  8b4500               MOV EAX,dword ptr [EBP]
003058b1  83c504               ADD EBP,0x4
003058b4  8944241c             MOV dword ptr [ESP + 0x1c],EAX
003058b8  8b4500               MOV EAX,dword ptr [EBP]
003058bb  83c504               ADD EBP,0x4
003058be  89442418             MOV dword ptr [ESP + 0x18],EAX
003058c2  ff7508               PUSH dword ptr [EBP + 0x8]
003058c5  8b4500               MOV EAX,dword ptr [EBP]
003058c8  83c504               ADD EBP,0x4
003058cb  89442418             MOV dword ptr [ESP + 0x18],EAX
003058cf  8b6d00               MOV EBP,dword ptr [EBP]
003058d2  55                   PUSH EBP
003058d3  ff74241c             PUSH dword ptr [ESP + 0x1c]
003058d7  8b6c2424             MOV EBP,dword ptr [ESP + 0x24]
003058db  8b01                 MOV EAX,dword ptr [ECX]
003058dd  55                   PUSH EBP
003058de  ff74242c             PUSH dword ptr [ESP + 0x2c]
003058e2  53                   PUSH EBX
003058e3  52                   PUSH EDX
003058e4  51                   PUSH ECX
003058e5  ff500c               CALL dword ptr [EAX + 0xc]
003058e8  5d                   POP EBP
003058e9  8906                 MOV dword ptr [ESI],EAX
003058eb  83c604               ADD ESI,0x4
003058ee  8b4720               MOV EAX,dword ptr [EDI + 0x20]
003058f1  2b7718               SUB ESI,dword ptr [EDI + 0x18]
003058f4  5f                   POP EDI
003058f5  8930                 MOV dword ptr [EAX],ESI
003058f7  33c0                 XOR EAX,EAX
003058f9  5e                   POP ESI
003058fa  5b                   POP EBX
003058fb  83c410               ADD ESP,0x10
003058fe  c3                   RET

; ==== FUNCTION relocation_candidate_003058ff entry=003058ff sig=undefined relocation_candidate_003058ff(void)
003058ff  53                   PUSH EBX
00305900  56                   PUSH ESI
00305901  57                   PUSH EDI
00305902  55                   PUSH EBP
00305903  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
00305907  8b4710               MOV EAX,dword ptr [EDI + 0x10]
0030590a  8b7718               MOV ESI,dword ptr [EDI + 0x18]
0030590d  8b08                 MOV ECX,dword ptr [EAX]
0030590f  8b6810               MOV EBP,dword ptr [EAX + 0x10]
00305912  83c004               ADD EAX,0x4
00305915  55                   PUSH EBP
00305916  8b10                 MOV EDX,dword ptr [EAX]
00305918  83c004               ADD EAX,0x4
0030591b  8b18                 MOV EBX,dword ptr [EAX]
0030591d  83c004               ADD EAX,0x4
00305920  ff30                 PUSH dword ptr [EAX]
00305922  53                   PUSH EBX
00305923  52                   PUSH EDX
00305924  8b01                 MOV EAX,dword ptr [ECX]
00305926  51                   PUSH ECX
00305927  ff5010               CALL dword ptr [EAX + 0x10]
0030592a  5d                   POP EBP
0030592b  8906                 MOV dword ptr [ESI],EAX
0030592d  83c604               ADD ESI,0x4
00305930  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00305933  2b7718               SUB ESI,dword ptr [EDI + 0x18]
00305936  5f                   POP EDI
00305937  8930                 MOV dword ptr [EAX],ESI
00305939  33c0                 XOR EAX,EAX
0030593b  5e                   POP ESI
0030593c  5b                   POP EBX
0030593d  c3                   RET

; ==== FUNCTION relocation_candidate_0030593e entry=0030593e sig=undefined relocation_candidate_0030593e(void)
0030593e  56                   PUSH ESI
0030593f  57                   PUSH EDI
00305940  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
00305944  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00305947  8b7718               MOV ESI,dword ptr [EDI + 0x18]
0030594a  ff7004               PUSH dword ptr [EAX + 0x4]
0030594d  8b08                 MOV ECX,dword ptr [EAX]
0030594f  51                   PUSH ECX
00305950  8b01                 MOV EAX,dword ptr [ECX]
00305952  ff5014               CALL dword ptr [EAX + 0x14]
00305955  8906                 MOV dword ptr [ESI],EAX
00305957  83c604               ADD ESI,0x4
0030595a  2b7718               SUB ESI,dword ptr [EDI + 0x18]
0030595d  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00305960  5f                   POP EDI
00305961  8930                 MOV dword ptr [EAX],ESI
00305963  33c0                 XOR EAX,EAX
00305965  5e                   POP ESI
00305966  c3                   RET

; ==== FUNCTION relocation_candidate_00305967 entry=00305967 sig=undefined relocation_candidate_00305967(void)
00305967  56                   PUSH ESI
00305968  57                   PUSH EDI
00305969  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
0030596d  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00305970  8b7718               MOV ESI,dword ptr [EDI + 0x18]
00305973  ff7004               PUSH dword ptr [EAX + 0x4]
00305976  8b08                 MOV ECX,dword ptr [EAX]
00305978  51                   PUSH ECX
00305979  8b01                 MOV EAX,dword ptr [ECX]
0030597b  ff5018               CALL dword ptr [EAX + 0x18]
0030597e  8906                 MOV dword ptr [ESI],EAX
00305980  83c604               ADD ESI,0x4
00305983  2b7718               SUB ESI,dword ptr [EDI + 0x18]
00305986  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00305989  5f                   POP EDI
0030598a  8930                 MOV dword ptr [EAX],ESI
0030598c  33c0                 XOR EAX,EAX
0030598e  5e                   POP ESI
0030598f  c3                   RET

; ==== FUNCTION relocation_candidate_00305990 entry=00305990 sig=undefined relocation_candidate_00305990(void)
00305990  56                   PUSH ESI
00305991  57                   PUSH EDI
00305992  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
00305996  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00305999  8b7718               MOV ESI,dword ptr [EDI + 0x18]
0030599c  ff7004               PUSH dword ptr [EAX + 0x4]
0030599f  8b08                 MOV ECX,dword ptr [EAX]
003059a1  51                   PUSH ECX
003059a2  8b01                 MOV EAX,dword ptr [ECX]
003059a4  ff501c               CALL dword ptr [EAX + 0x1c]
003059a7  8906                 MOV dword ptr [ESI],EAX
003059a9  83c604               ADD ESI,0x4
003059ac  2b7718               SUB ESI,dword ptr [EDI + 0x18]
003059af  8b4720               MOV EAX,dword ptr [EDI + 0x20]
003059b2  5f                   POP EDI
003059b3  8930                 MOV dword ptr [EAX],ESI
003059b5  33c0                 XOR EAX,EAX
003059b7  5e                   POP ESI
003059b8  c3                   RET

; ==== FUNCTION relocation_candidate_003059b9 entry=003059b9 sig=undefined relocation_candidate_003059b9(void)
003059b9  56                   PUSH ESI
003059ba  57                   PUSH EDI
003059bb  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
003059bf  8b4710               MOV EAX,dword ptr [EDI + 0x10]
003059c2  8b7718               MOV ESI,dword ptr [EDI + 0x18]
003059c5  ff7004               PUSH dword ptr [EAX + 0x4]
003059c8  8b08                 MOV ECX,dword ptr [EAX]
003059ca  51                   PUSH ECX
003059cb  8b01                 MOV EAX,dword ptr [ECX]
003059cd  ff5020               CALL dword ptr [EAX + 0x20]
003059d0  8906                 MOV dword ptr [ESI],EAX
003059d2  83c604               ADD ESI,0x4
003059d5  2b7718               SUB ESI,dword ptr [EDI + 0x18]
003059d8  8b4720               MOV EAX,dword ptr [EDI + 0x20]
003059db  5f                   POP EDI
003059dc  8930                 MOV dword ptr [EAX],ESI
003059de  33c0                 XOR EAX,EAX
003059e0  5e                   POP ESI
003059e1  c3                   RET

; ==== FUNCTION relocation_candidate_003059e2 entry=003059e2 sig=undefined relocation_candidate_003059e2(void)
003059e2  56                   PUSH ESI
003059e3  57                   PUSH EDI
003059e4  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
003059e8  8b4710               MOV EAX,dword ptr [EDI + 0x10]
003059eb  8b7718               MOV ESI,dword ptr [EDI + 0x18]
003059ee  ff7008               PUSH dword ptr [EAX + 0x8]
003059f1  8b10                 MOV EDX,dword ptr [EAX]
003059f3  83c004               ADD EAX,0x4
003059f6  ff30                 PUSH dword ptr [EAX]
003059f8  52                   PUSH EDX
003059f9  8b02                 MOV EAX,dword ptr [EDX]
003059fb  ff5024               CALL dword ptr [EAX + 0x24]
003059fe  8906                 MOV dword ptr [ESI],EAX
00305a00  83c604               ADD ESI,0x4
00305a03  2b7718               SUB ESI,dword ptr [EDI + 0x18]
00305a06  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00305a09  5f                   POP EDI
00305a0a  8930                 MOV dword ptr [EAX],ESI
00305a0c  33c0                 XOR EAX,EAX
00305a0e  5e                   POP ESI
00305a0f  c3                   RET

; ==== FUNCTION relocation_candidate_00305a10 entry=00305a10 sig=undefined relocation_candidate_00305a10(void)
00305a10  53                   PUSH EBX
00305a11  56                   PUSH ESI
00305a12  57                   PUSH EDI
00305a13  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00305a17  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00305a1a  8b7718               MOV ESI,dword ptr [EDI + 0x18]
00305a1d  ff700c               PUSH dword ptr [EAX + 0xc]
00305a20  8b10                 MOV EDX,dword ptr [EAX]
00305a22  83c004               ADD EAX,0x4
00305a25  8b18                 MOV EBX,dword ptr [EAX]
00305a27  83c004               ADD EAX,0x4
00305a2a  ff30                 PUSH dword ptr [EAX]
00305a2c  53                   PUSH EBX
00305a2d  52                   PUSH EDX
00305a2e  8b02                 MOV EAX,dword ptr [EDX]
00305a30  ff5028               CALL dword ptr [EAX + 0x28]
00305a33  8906                 MOV dword ptr [ESI],EAX
00305a35  83c604               ADD ESI,0x4
00305a38  2b7718               SUB ESI,dword ptr [EDI + 0x18]
00305a3b  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00305a3e  5f                   POP EDI
00305a3f  8930                 MOV dword ptr [EAX],ESI
00305a41  33c0                 XOR EAX,EAX
00305a43  5e                   POP ESI
00305a44  5b                   POP EBX
00305a45  c3                   RET

; ==== FUNCTION relocation_candidate_00305a46 entry=00305a46 sig=undefined relocation_candidate_00305a46(void)
00305a46  56                   PUSH ESI
00305a47  57                   PUSH EDI
00305a48  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
00305a4c  8b7718               MOV ESI,dword ptr [EDI + 0x18]
00305a4f  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00305a52  8b00                 MOV EAX,dword ptr [EAX]
00305a54  50                   PUSH EAX
00305a55  8b00                 MOV EAX,dword ptr [EAX]
00305a57  ff502c               CALL dword ptr [EAX + 0x2c]
00305a5a  8906                 MOV dword ptr [ESI],EAX
00305a5c  83c604               ADD ESI,0x4
00305a5f  2b7718               SUB ESI,dword ptr [EDI + 0x18]
00305a62  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00305a65  5f                   POP EDI
00305a66  8930                 MOV dword ptr [EAX],ESI
00305a68  33c0                 XOR EAX,EAX
00305a6a  5e                   POP ESI
00305a6b  c3                   RET

; ==== FUNCTION relocation_candidate_00305a6c entry=00305a6c sig=undefined relocation_candidate_00305a6c(void)
00305a6c  56                   PUSH ESI
00305a6d  57                   PUSH EDI
00305a6e  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
00305a72  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00305a75  8b7718               MOV ESI,dword ptr [EDI + 0x18]
00305a78  ff7004               PUSH dword ptr [EAX + 0x4]
00305a7b  ff30                 PUSH dword ptr [EAX]
00305a7d  e8a7b2dfff           CALL 0x00100d29
00305a82  83c408               ADD ESP,0x8
00305a85  8906                 MOV dword ptr [ESI],EAX
00305a87  83c604               ADD ESI,0x4
00305a8a  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00305a8d  2b7718               SUB ESI,dword ptr [EDI + 0x18]
00305a90  5f                   POP EDI
00305a91  8930                 MOV dword ptr [EAX],ESI
00305a93  33c0                 XOR EAX,EAX
00305a95  5e                   POP ESI
00305a96  c3                   RET

; ==== FUNCTION relocation_candidate_00305a97 entry=00305a97 sig=undefined relocation_candidate_00305a97(void)
00305a97  55                   PUSH EBP
00305a98  8bec                 MOV EBP,ESP
00305a9a  83ec08               SUB ESP,0x8
00305a9d  56                   PUSH ESI
00305a9e  57                   PUSH EDI
00305a9f  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00305aa2  8b7718               MOV ESI,dword ptr [EDI + 0x18]
00305aa5  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00305aa8  8b08                 MOV ECX,dword ptr [EAX]
00305aaa  894df8               MOV dword ptr [EBP + -0x8],ECX
00305aad  33c9                 XOR ECX,ECX
00305aaf  33d2                 XOR EDX,EDX
00305ab1  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00305ab4  cd20                 INT 0x20
00305ab6  ddw 2A0014h
00305aba  8945fc               MOV dword ptr [EBP + -0x4],EAX
00305abd  837dfc01             CMP dword ptr [EBP + -0x4],0x1
00305ac1  1bc0                 SBB EAX,EAX
00305ac3  40                   INC EAX
00305ac4  8906                 MOV dword ptr [ESI],EAX
00305ac6  83c604               ADD ESI,0x4
00305ac9  2b7718               SUB ESI,dword ptr [EDI + 0x18]
00305acc  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00305acf  5f                   POP EDI
00305ad0  8930                 MOV dword ptr [EAX],ESI
00305ad2  33c0                 XOR EAX,EAX
00305ad4  5e                   POP ESI
00305ad5  8be5                 MOV ESP,EBP
00305ad7  5d                   POP EBP
00305ad8  c3                   RET

; ==== FUNCTION relocation_candidate_00305ad9 entry=00305ad9 sig=undefined relocation_candidate_00305ad9(void)
00305ad9  53                   PUSH EBX
00305ada  56                   PUSH ESI
00305adb  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
00305adf  57                   PUSH EDI
00305ae0  55                   PUSH EBP
00305ae1  8b4310               MOV EAX,dword ptr [EBX + 0x10]
00305ae4  8b7b18               MOV EDI,dword ptr [EBX + 0x18]
00305ae7  8b30                 MOV ESI,dword ptr [EAX]
00305ae9  8bee                 MOV EBP,ESI
00305aeb  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00305aee  81e500f0ffff         AND EBP,0xfffff000
00305af4  6a08                 PUSH 0x8
00305af6  2bc5                 SUB EAX,EBP
00305af8  8d8430ff0f0000       LEA EAX,[EAX + ESI*0x1 + 0xfff]
00305aff  99                   CDQ
00305b00  81e2ff0f0000         AND EDX,0xfff
00305b06  03c2                 ADD EAX,EDX
00305b08  c1f80c               SAR EAX,0xc
00305b0b  50                   PUSH EAX
00305b0c  6800000680           PUSH 0x80060000
00305b11  e806a5efff           CALL 0x0020001c
00305b16  83c40c               ADD ESP,0xc
00305b19  83f8ff               CMP EAX,-0x1
00305b1c  740a                 JZ 0x00305b28
00305b1e  85c0                 TEST EAX,EAX
00305b20  7406                 JZ 0x00305b28
00305b22  2bc5                 SUB EAX,EBP
00305b24  03c6                 ADD EAX,ESI
00305b26  eb02                 JMP 0x00305b2a
00305b28  33c0                 XOR EAX,EAX
00305b2a  5d                   POP EBP
00305b2b  8907                 MOV dword ptr [EDI],EAX
00305b2d  83c704               ADD EDI,0x4
00305b30  8b4320               MOV EAX,dword ptr [EBX + 0x20]
00305b33  2b7b18               SUB EDI,dword ptr [EBX + 0x18]
00305b36  8938                 MOV dword ptr [EAX],EDI
00305b38  33c0                 XOR EAX,EAX
00305b3a  5f                   POP EDI
00305b3b  5e                   POP ESI
00305b3c  5b                   POP EBX
00305b3d  c3                   RET

; ==== FUNCTION relocation_candidate_00305b3e entry=00305b3e sig=undefined relocation_candidate_00305b3e(void)
00305b3e  55                   PUSH EBP
00305b3f  8bec                 MOV EBP,ESP
00305b41  83ec18               SUB ESP,0x18
00305b44  53                   PUSH EBX
00305b45  56                   PUSH ESI
00305b46  57                   PUSH EDI
00305b47  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00305b4a  8b5710               MOV EDX,dword ptr [EDI + 0x10]
00305b4d  8b7718               MOV ESI,dword ptr [EDI + 0x18]
00305b50  8b1a                 MOV EBX,dword ptr [EDX]
00305b52  83c204               ADD EDX,0x4
00305b55  8b02                 MOV EAX,dword ptr [EDX]
00305b57  8b5204               MOV EDX,dword ptr [EDX + 0x4]
00305b5a  8bc8                 MOV ECX,EAX
00305b5c  81e100f0ffff         AND ECX,0xfffff000
00305b62  2bd1                 SUB EDX,ECX
00305b64  c1e90c               SHR ECX,0xc
00305b67  8d8402ff0f0000       LEA EAX,[EDX + EAX*0x1 + 0xfff]
00305b6e  99                   CDQ
00305b6f  c1eb0c               SHR EBX,0xc
00305b72  81e2ff0f0000         AND EDX,0xfff
00305b78  03c2                 ADD EAX,EDX
00305b7a  c1f80c               SAR EAX,0xc
00305b7d  8bd0                 MOV EDX,EAX
00305b7f  33c0                 XOR EAX,EAX
00305b81  cd20                 INT 0x20
00305b83  ddw 10157h
00305b87  8945e8               MOV dword ptr [EBP + -0x18],EAX
00305b8a  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
00305b8d  8955ec               MOV dword ptr [EBP + -0x14],EDX
00305b90  895df0               MOV dword ptr [EBP + -0x10],EBX
00305b93  8945f4               MOV dword ptr [EBP + -0xc],EAX
00305b96  894df8               MOV dword ptr [EBP + -0x8],ECX
00305b99  33c0                 XOR EAX,EAX
00305b9b  33c9                 XOR ECX,ECX
00305b9d  33d2                 XOR EDX,EDX
00305b9f  ff75ec               PUSH dword ptr [EBP + -0x14]
00305ba2  ff75f0               PUSH dword ptr [EBP + -0x10]
00305ba5  ff75f4               PUSH dword ptr [EBP + -0xc]
00305ba8  ff75f8               PUSH dword ptr [EBP + -0x8]
00305bab  cd20                 INT 0x20
00305bad  ddw 10125h
00305bb1  83c410               ADD ESP,0x10
00305bb4  8945fc               MOV dword ptr [EBP + -0x4],EAX
00305bb7  837dfc01             CMP dword ptr [EBP + -0x4],0x1
00305bbb  1bc0                 SBB EAX,EAX
00305bbd  40                   INC EAX
00305bbe  8906                 MOV dword ptr [ESI],EAX
00305bc0  83c604               ADD ESI,0x4
00305bc3  2b7718               SUB ESI,dword ptr [EDI + 0x18]
00305bc6  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00305bc9  5f                   POP EDI
00305bca  8930                 MOV dword ptr [EAX],ESI
00305bcc  33c0                 XOR EAX,EAX
00305bce  5e                   POP ESI
00305bcf  5b                   POP EBX
00305bd0  8be5                 MOV ESP,EBP
00305bd2  5d                   POP EBP
00305bd3  c3                   RET

; ==== FUNCTION relocation_candidate_00305bd4 entry=00305bd4 sig=undefined relocation_candidate_00305bd4(void)
00305bd4  56                   PUSH ESI
00305bd5  57                   PUSH EDI
00305bd6  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
00305bda  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00305bdd  8b7718               MOV ESI,dword ptr [EDI + 0x18]
00305be0  8b10                 MOV EDX,dword ptr [EAX]
00305be2  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00305be5  8bca                 MOV ECX,EDX
00305be7  81e100f0ffff         AND ECX,0xfffff000
00305bed  2bc1                 SUB EAX,ECX
00305bef  6a00                 PUSH 0x0
00305bf1  c1e90c               SHR ECX,0xc
00305bf4  8d8410ff0f0000       LEA EAX,[EAX + EDX*0x1 + 0xfff]
00305bfb  99                   CDQ
00305bfc  81e2ff0f0000         AND EDX,0xfff
00305c02  03c2                 ADD EAX,EDX
00305c04  c1f80c               SAR EAX,0xc
00305c07  50                   PUSH EAX
00305c08  51                   PUSH ECX
00305c09  e816a4efff           CALL 0x00200024
00305c0e  83c40c               ADD ESP,0xc
00305c11  83f801               CMP EAX,0x1
00305c14  1bc0                 SBB EAX,EAX
00305c16  40                   INC EAX
00305c17  8906                 MOV dword ptr [ESI],EAX
00305c19  83c604               ADD ESI,0x4
00305c1c  2b7718               SUB ESI,dword ptr [EDI + 0x18]
00305c1f  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00305c22  5f                   POP EDI
00305c23  8930                 MOV dword ptr [EAX],ESI
00305c25  33c0                 XOR EAX,EAX
00305c27  5e                   POP ESI
00305c28  c3                   RET

; ==== FUNCTION relocation_candidate_00305c29 entry=00305c29 sig=undefined relocation_candidate_00305c29(void)
00305c29  55                   PUSH EBP
00305c2a  8bec                 MOV EBP,ESP
00305c2c  83ec24               SUB ESP,0x24
00305c2f  53                   PUSH EBX
00305c30  56                   PUSH ESI
00305c31  57                   PUSH EDI
00305c32  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00305c35  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00305c38  8b7718               MOV ESI,dword ptr [EDI + 0x18]
00305c3b  8b10                 MOV EDX,dword ptr [EAX]
00305c3d  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00305c40  8bca                 MOV ECX,EDX
00305c42  81e100f0ffff         AND ECX,0xfffff000
00305c48  2bc1                 SUB EAX,ECX
00305c4a  c1e90c               SHR ECX,0xc
00305c4d  8d8410ff0f0000       LEA EAX,[EAX + EDX*0x1 + 0xfff]
00305c54  99                   CDQ
00305c55  81e2ff0f0000         AND EDX,0xfff
00305c5b  894dfc               MOV dword ptr [EBP + -0x4],ECX
00305c5e  03c2                 ADD EAX,EDX
00305c60  c1f80c               SAR EAX,0xc
00305c63  8945f8               MOV dword ptr [EBP + -0x8],EAX
00305c66  a138021000           MOV EAX,[0x00100238]
00305c6b  c1e80c               SHR EAX,0xc
00305c6e  8945e0               MOV dword ptr [EBP + -0x20],EAX
00305c71  33c0                 XOR EAX,EAX
00305c73  33c9                 XOR ECX,ECX
00305c75  33d2                 XOR EDX,EDX
00305c77  cd20                 INT 0x20
00305c79  ddw 10135h
00305c7d  6a00                 PUSH 0x0
00305c7f  ff75f8               PUSH dword ptr [EBP + -0x8]
00305c82  ff75fc               PUSH dword ptr [EBP + -0x4]
00305c85  e89aa3efff           CALL 0x00200024
00305c8a  83c40c               ADD ESP,0xc
00305c8d  83f801               CMP EAX,0x1
00305c90  1bdb                 SBB EBX,EBX
00305c92  43                   INC EBX
00305c93  7458                 JZ 0x00305ced
00305c95  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00305c98  ff4df8               DEC dword ptr [EBP + -0x8]
00305c9b  85c0                 TEST EAX,EAX
00305c9d  744e                 JZ 0x00305ced
00305c9f  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00305ca2  ff45fc               INC dword ptr [EBP + -0x4]
00305ca5  33c0                 XOR EAX,EAX
00305ca7  cd20                 INT 0x20
00305ca9  ddw 10157h
00305cad  8945dc               MOV dword ptr [EBP + -0x24],EAX
00305cb0  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
00305cb3  894de8               MOV dword ptr [EBP + -0x18],ECX
00305cb6  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
00305cb9  8945ec               MOV dword ptr [EBP + -0x14],EAX
00305cbc  c745e401000000       MOV dword ptr [EBP + -0x1c],0x1
00305cc3  894df0               MOV dword ptr [EBP + -0x10],ECX
00305cc6  33c0                 XOR EAX,EAX
00305cc8  33c9                 XOR ECX,ECX
00305cca  33d2                 XOR EDX,EDX
00305ccc  ff75e4               PUSH dword ptr [EBP + -0x1c]
00305ccf  ff75e8               PUSH dword ptr [EBP + -0x18]
00305cd2  ff75ec               PUSH dword ptr [EBP + -0x14]
00305cd5  ff75f0               PUSH dword ptr [EBP + -0x10]
00305cd8  cd20                 INT 0x20
00305cda  ddw 10125h
00305cde  83c410               ADD ESP,0x10
00305ce1  8945f4               MOV dword ptr [EBP + -0xc],EAX
00305ce4  837df401             CMP dword ptr [EBP + -0xc],0x1
00305ce8  1bdb                 SBB EBX,EBX
00305cea  43                   INC EBX
00305ceb  75a8                 JNZ 0x00305c95
00305ced  33c0                 XOR EAX,EAX
00305cef  33c9                 XOR ECX,ECX
00305cf1  33d2                 XOR EDX,EDX
00305cf3  cd20                 INT 0x20
00305cf5  ddw 10136h
00305cf9  891e                 MOV dword ptr [ESI],EBX
00305cfb  83c604               ADD ESI,0x4
00305cfe  2b7718               SUB ESI,dword ptr [EDI + 0x18]
00305d01  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00305d04  5f                   POP EDI
00305d05  8930                 MOV dword ptr [EAX],ESI
00305d07  33c0                 XOR EAX,EAX
00305d09  5e                   POP ESI
00305d0a  5b                   POP EBX
00305d0b  8be5                 MOV ESP,EBP
00305d0d  5d                   POP EBP
00305d0e  c3                   RET

; ==== FUNCTION relocation_candidate_00305d0f entry=00305d0f sig=undefined relocation_candidate_00305d0f(void)
00305d0f  56                   PUSH ESI
00305d10  57                   PUSH EDI
00305d11  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
00305d15  6a00                 PUSH 0x0
00305d17  8b7718               MOV ESI,dword ptr [EDI + 0x18]
00305d1a  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00305d1d  8b00                 MOV EAX,dword ptr [EAX]
00305d1f  2500f0ffff           AND EAX,0xfffff000
00305d24  50                   PUSH EAX
00305d25  e8eaa2efff           CALL 0x00200014
00305d2a  83c408               ADD ESP,0x8
00305d2d  8906                 MOV dword ptr [ESI],EAX
00305d2f  83c604               ADD ESI,0x4
00305d32  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00305d35  2b7718               SUB ESI,dword ptr [EDI + 0x18]
00305d38  5f                   POP EDI
00305d39  8930                 MOV dword ptr [EAX],ESI
00305d3b  33c0                 XOR EAX,EAX
00305d3d  5e                   POP ESI
00305d3e  c3                   RET

; ==== FUNCTION sub_00305d3f entry=00305d3f sig=undefined sub_00305d3f(void)
00305d3f  55                   PUSH EBP
00305d40  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00305d44  8bec                 MOV EBP,ESP
00305d46  83ec14               SUB ESP,0x14
00305d49  8b4810               MOV ECX,dword ptr [EAX + 0x10]
00305d4c  8b5018               MOV EDX,dword ptr [EAX + 0x18]
00305d4f  53                   PUSH EBX
00305d50  8955ec               MOV dword ptr [EBP + -0x14],EDX
00305d53  56                   PUSH ESI
00305d54  8b01                 MOV EAX,dword ptr [ECX]
00305d56  57                   PUSH EDI
00305d57  83c104               ADD ECX,0x4
00305d5a  8b11                 MOV EDX,dword ptr [ECX]
00305d5c  8b790c               MOV EDI,dword ptr [ECX + 0xc]
00305d5f  83c104               ADD ECX,0x4
00305d62  8b31                 MOV ESI,dword ptr [ECX]
00305d64  83c104               ADD ECX,0x4
00305d67  8975f0               MOV dword ptr [EBP + -0x10],ESI
00305d6a  8b31                 MOV ESI,dword ptr [ECX]
00305d6c  8bc8                 MOV ECX,EAX
00305d6e  81e100f0ffff         AND ECX,0xfffff000
00305d74  2bd1                 SUB EDX,ECX
00305d76  c1e90c               SHR ECX,0xc
00305d79  8d8402ff0f0000       LEA EAX,[EDX + EAX*0x1 + 0xfff]
00305d80  99                   CDQ
00305d81  81e2ff0f0000         AND EDX,0xfff
00305d87  894df4               MOV dword ptr [EBP + -0xc],ECX
00305d8a  03c2                 ADD EAX,EDX
00305d8c  c1f80c               SAR EAX,0xc
00305d8f  8945f8               MOV dword ptr [EBP + -0x8],EAX
00305d92  48                   DEC EAX
00305d93  99                   CDQ
00305d94  81e2ff030000         AND EDX,0x3ff
00305d9a  33db                 XOR EBX,EBX
00305d9c  03c2                 ADD EAX,EDX
00305d9e  891e                 MOV dword ptr [ESI],EBX
00305da0  c1f80a               SAR EAX,0xa
00305da3  40                   INC EAX
00305da4  8945fc               MOV dword ptr [EBP + -0x4],EAX
00305da7  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00305daa  0c0e                 OR AL,0xe
00305dac  50                   PUSH EAX
00305dad  56                   PUSH ESI
00305dae  68ffffff00           PUSH 0xffffff
00305db3  53                   PUSH EBX
00305db4  53                   PUSH EBX
00305db5  e84ea2efff           CALL 0x00200008
00305dba  50                   PUSH EAX
00305dbb  6a01                 PUSH 0x1
00305dbd  ff75fc               PUSH dword ptr [EBP + -0x4]
00305dc0  e83ba2efff           CALL 0x00200000
00305dc5  83c420               ADD ESP,0x20
00305dc8  8907                 MOV dword ptr [EDI],EAX
00305dca  8b06                 MOV EAX,dword ptr [ESI]
00305dcc  83f801               CMP EAX,0x1
00305dcf  1bc9                 SBB ECX,ECX
00305dd1  41                   INC ECX
00305dd2  894dfc               MOV dword ptr [EBP + -0x4],ECX
00305dd5  3bcb                 CMP ECX,EBX
00305dd7  742e                 JZ 0x00305e07
00305dd9  ff75f0               PUSH dword ptr [EBP + -0x10]
00305ddc  ff75f8               PUSH dword ptr [EBP + -0x8]
00305ddf  ff75f4               PUSH dword ptr [EBP + -0xc]
00305de2  2500f0ffff           AND EAX,0xfffff000
00305de7  8906                 MOV dword ptr [ESI],EAX
00305de9  e84ea2efff           CALL 0x0020003c
00305dee  83c40c               ADD ESP,0xc
00305df1  8945fc               MOV dword ptr [EBP + -0x4],EAX
00305df4  3bc3                 CMP EAX,EBX
00305df6  750f                 JNZ 0x00305e07
00305df8  53                   PUSH EBX
00305df9  ff37                 PUSH dword ptr [EDI]
00305dfb  e814a2efff           CALL 0x00200014
00305e00  83c408               ADD ESP,0x8
00305e03  891f                 MOV dword ptr [EDI],EBX
00305e05  891e                 MOV dword ptr [ESI],EBX
00305e07  33db                 XOR EBX,EBX
00305e09  395dfc               CMP dword ptr [EBP + -0x4],EBX
00305e0c  7438                 JZ 0x00305e46
00305e0e  53                   PUSH EBX
00305e0f  ff37                 PUSH dword ptr [EDI]
00305e11  ff75f8               PUSH dword ptr [EBP + -0x8]
00305e14  ff75f4               PUSH dword ptr [EBP + -0xc]
00305e17  e818a2efff           CALL 0x00200034
00305e1c  83c410               ADD ESP,0x10
00305e1f  8945fc               MOV dword ptr [EBP + -0x4],EAX
00305e22  3bc3                 CMP EAX,EBX
00305e24  7520                 JNZ 0x00305e46
00305e26  ff75f0               PUSH dword ptr [EBP + -0x10]
00305e29  ff75f8               PUSH dword ptr [EBP + -0x8]
00305e2c  ff75f4               PUSH dword ptr [EBP + -0xc]
00305e2f  e8f8a1efff           CALL 0x0020002c
00305e34  83c40c               ADD ESP,0xc
00305e37  53                   PUSH EBX
00305e38  ff37                 PUSH dword ptr [EDI]
00305e3a  e8d5a1efff           CALL 0x00200014
00305e3f  83c408               ADD ESP,0x8
00305e42  891f                 MOV dword ptr [EDI],EBX
00305e44  891e                 MOV dword ptr [ESI],EBX
00305e46  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00305e49  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00305e4c  8908                 MOV dword ptr [EAX],ECX
00305e4e  8d4804               LEA ECX,[EAX + 0x4]
00305e51  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00305e54  5f                   POP EDI
00305e55  5e                   POP ESI
00305e56  5b                   POP EBX
00305e57  2b4818               SUB ECX,dword ptr [EAX + 0x18]
00305e5a  8b5020               MOV EDX,dword ptr [EAX + 0x20]
00305e5d  33c0                 XOR EAX,EAX
00305e5f  890a                 MOV dword ptr [EDX],ECX
00305e61  8be5                 MOV ESP,EBP
00305e63  5d                   POP EBP
00305e64  c3                   RET

; ==== FUNCTION relocation_candidate_00305e65 entry=00305e65 sig=undefined relocation_candidate_00305e65(void)
00305e65  53                   PUSH EBX
00305e66  56                   PUSH ESI
00305e67  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00305e6b  57                   PUSH EDI
00305e6c  55                   PUSH EBP
00305e6d  8b6e10               MOV EBP,dword ptr [ESI + 0x10]
00305e70  8b7e18               MOV EDI,dword ptr [ESI + 0x18]
00305e73  8b4500               MOV EAX,dword ptr [EBP]
00305e76  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
00305e79  83c504               ADD EBP,0x4
00305e7c  8bc8                 MOV ECX,EAX
00305e7e  8b5500               MOV EDX,dword ptr [EBP]
00305e81  83c504               ADD EBP,0x4
00305e84  81e100f0ffff         AND ECX,0xfffff000
00305e8a  2bd1                 SUB EDX,ECX
00305e8c  ff7500               PUSH dword ptr [EBP]
00305e8f  c1e90c               SHR ECX,0xc
00305e92  8d8402ff0f0000       LEA EAX,[EDX + EAX*0x1 + 0xfff]
00305e99  99                   CDQ
00305e9a  81e2ff0f0000         AND EDX,0xfff
00305ea0  03c2                 ADD EAX,EDX
00305ea2  c1f80c               SAR EAX,0xc
00305ea5  50                   PUSH EAX
00305ea6  51                   PUSH ECX
00305ea7  e880a1efff           CALL 0x0020002c
00305eac  83c40c               ADD ESP,0xc
00305eaf  8be8                 MOV EBP,EAX
00305eb1  85ed                 TEST EBP,EBP
00305eb3  740b                 JZ 0x00305ec0
00305eb5  6a00                 PUSH 0x0
00305eb7  53                   PUSH EBX
00305eb8  e857a1efff           CALL 0x00200014
00305ebd  83c408               ADD ESP,0x8
00305ec0  892f                 MOV dword ptr [EDI],EBP
00305ec2  83c704               ADD EDI,0x4
00305ec5  2b7e18               SUB EDI,dword ptr [ESI + 0x18]
00305ec8  8b4620               MOV EAX,dword ptr [ESI + 0x20]
00305ecb  5d                   POP EBP
00305ecc  8938                 MOV dword ptr [EAX],EDI
00305ece  33c0                 XOR EAX,EAX
00305ed0  5f                   POP EDI
00305ed1  5e                   POP ESI
00305ed2  5b                   POP EBX
00305ed3  c3                   RET

; ==== FUNCTION relocation_candidate_00305ed4 entry=00305ed4 sig=undefined relocation_candidate_00305ed4(void)
00305ed4  55                   PUSH EBP
00305ed5  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00305ed9  8bec                 MOV EBP,ESP
00305edb  83c018               ADD EAX,0x18
00305ede  83ec28               SUB ESP,0x28
00305ee1  8b50f8               MOV EDX,dword ptr [EAX + -0x8]
00305ee4  8945fc               MOV dword ptr [EBP + -0x4],EAX
00305ee7  53                   PUSH EBX
00305ee8  56                   PUSH ESI
00305ee9  57                   PUSH EDI
00305eea  8b30                 MOV ESI,dword ptr [EAX]
00305eec  8b3a                 MOV EDI,dword ptr [EDX]
00305eee  8b4208               MOV EAX,dword ptr [EDX + 0x8]
00305ef1  83c204               ADD EDX,0x4
00305ef4  8b1a                 MOV EBX,dword ptr [EDX]
00305ef6  8bcb                 MOV ECX,EBX
00305ef8  81e100f0ffff         AND ECX,0xfffff000
00305efe  2bc1                 SUB EAX,ECX
00305f00  c1e90c               SHR ECX,0xc
00305f03  8d8418ff0f0000       LEA EAX,[EAX + EBX*0x1 + 0xfff]
00305f0a  c1ef0c               SHR EDI,0xc
00305f0d  894df8               MOV dword ptr [EBP + -0x8],ECX
00305f10  99                   CDQ
00305f11  81e2ff0f0000         AND EDX,0xfff
00305f17  03c2                 ADD EAX,EDX
00305f19  c1f80c               SAR EAX,0xc
00305f1c  8945f4               MOV dword ptr [EBP + -0xc],EAX
00305f1f  33c0                 XOR EAX,EAX
00305f21  cd20                 INT 0x20
00305f23  ddw 10157h
00305f27  8945d8               MOV dword ptr [EBP + -0x28],EAX
00305f2a  8b5df4               MOV EBX,dword ptr [EBP + -0xc]
00305f2d  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
00305f30  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00305f33  895ddc               MOV dword ptr [EBP + -0x24],EBX
00305f36  897de0               MOV dword ptr [EBP + -0x20],EDI
00305f39  8945e4               MOV dword ptr [EBP + -0x1c],EAX
00305f3c  894de8               MOV dword ptr [EBP + -0x18],ECX
00305f3f  33c0                 XOR EAX,EAX
00305f41  33c9                 XOR ECX,ECX
00305f43  33d2                 XOR EDX,EDX
00305f45  ff75dc               PUSH dword ptr [EBP + -0x24]
00305f48  ff75e0               PUSH dword ptr [EBP + -0x20]
00305f4b  ff75e4               PUSH dword ptr [EBP + -0x1c]
00305f4e  ff75e8               PUSH dword ptr [EBP + -0x18]
00305f51  cd20                 INT 0x20
00305f53  ddw 10125h
00305f57  83c410               ADD ESP,0x10
00305f5a  8945ec               MOV dword ptr [EBP + -0x14],EAX
00305f5d  837dec00             CMP dword ptr [EBP + -0x14],0x0
00305f61  7414                 JZ 0x00305f77
00305f63  6a00                 PUSH 0x0
00305f65  53                   PUSH EBX
00305f66  57                   PUSH EDI
00305f67  e8b8a0efff           CALL 0x00200024
00305f6c  83c40c               ADD ESP,0xc
00305f6f  c70600000000         MOV dword ptr [ESI],0x0
00305f75  eb66                 JMP 0x00305fdd
00305f77  33c0                 XOR EAX,EAX
00305f79  33c9                 XOR ECX,ECX
00305f7b  33d2                 XOR EDX,EDX
00305f7d  cd20                 INT 0x20
00305f7f  ddw 10135h
00305f83  bb01000000           MOV EBX,0x1
00305f88  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00305f8b  ff4df4               DEC dword ptr [EBP + -0xc]
00305f8e  85c0                 TEST EAX,EAX
00305f90  743d                 JZ 0x00305fcf
00305f92  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00305f95  6a00                 PUSH 0x0
00305f97  8d4df0               LEA ECX,[EBP + -0x10]
00305f9a  ff45f8               INC dword ptr [EBP + -0x8]
00305f9d  51                   PUSH ECX
00305f9e  6a01                 PUSH 0x1
00305fa0  50                   PUSH EAX
00305fa1  e88ea0efff           CALL 0x00200034
00305fa6  83c410               ADD ESP,0x10
00305fa9  8bd8                 MOV EBX,EAX
00305fab  85db                 TEST EBX,EBX
00305fad  7420                 JZ 0x00305fcf
00305faf  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00305fb2  8bc7                 MOV EAX,EDI
00305fb4  c1e90c               SHR ECX,0xc
00305fb7  47                   INC EDI
00305fb8  6800000600           PUSH 0x60000
00305fbd  51                   PUSH ECX
00305fbe  6a01                 PUSH 0x1
00305fc0  50                   PUSH EAX
00305fc1  e87ea0efff           CALL 0x00200044
00305fc6  83c410               ADD ESP,0x10
00305fc9  8bd8                 MOV EBX,EAX
00305fcb  85db                 TEST EBX,EBX
00305fcd  75b9                 JNZ 0x00305f88
00305fcf  33c0                 XOR EAX,EAX
00305fd1  33c9                 XOR ECX,ECX
00305fd3  33d2                 XOR EDX,EDX
00305fd5  cd20                 INT 0x20
00305fd7  ddw 10136h
00305fdb  891e                 MOV dword ptr [ESI],EBX
00305fdd  83c604               ADD ESI,0x4
00305fe0  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00305fe3  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00305fe6  5f                   POP EDI
00305fe7  2b30                 SUB ESI,dword ptr [EAX]
00305fe9  8b4120               MOV EAX,dword ptr [ECX + 0x20]
00305fec  8930                 MOV dword ptr [EAX],ESI
00305fee  33c0                 XOR EAX,EAX
00305ff0  5e                   POP ESI
00305ff1  5b                   POP EBX
00305ff2  8be5                 MOV ESP,EBP
00305ff4  5d                   POP EBP
00305ff5  c3                   RET

; ==== FUNCTION relocation_candidate_00305ff6 entry=00305ff6 sig=undefined relocation_candidate_00305ff6(void)
00305ff6  55                   PUSH EBP
00305ff7  8bec                 MOV EBP,ESP
00305ff9  83ec0c               SUB ESP,0xc
00305ffc  53                   PUSH EBX
00305ffd  56                   PUSH ESI
00305ffe  57                   PUSH EDI
00305fff  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00306002  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00306005  8b7718               MOV ESI,dword ptr [EDI + 0x18]
00306008  8b10                 MOV EDX,dword ptr [EAX]
0030600a  8b4004               MOV EAX,dword ptr [EAX + 0x4]
0030600d  8bca                 MOV ECX,EDX
0030600f  81e100f0ffff         AND ECX,0xfffff000
00306015  2bc1                 SUB EAX,ECX
00306017  c1e90c               SHR ECX,0xc
0030601a  8d8410ff0f0000       LEA EAX,[EAX + EDX*0x1 + 0xfff]
00306021  99                   CDQ
00306022  81e2ff0f0000         AND EDX,0xfff
00306028  894dfc               MOV dword ptr [EBP + -0x4],ECX
0030602b  03c2                 ADD EAX,EDX
0030602d  c1f80c               SAR EAX,0xc
00306030  8945f8               MOV dword ptr [EBP + -0x8],EAX
00306033  e814a0efff           CALL 0x0020004c
00306038  8945f4               MOV dword ptr [EBP + -0xc],EAX
0030603b  33c0                 XOR EAX,EAX
0030603d  33c9                 XOR ECX,ECX
0030603f  33d2                 XOR EDX,EDX
00306041  cd20                 INT 0x20
00306043  ddw 10135h
00306047  6a00                 PUSH 0x0
00306049  ff75f8               PUSH dword ptr [EBP + -0x8]
0030604c  ff75fc               PUSH dword ptr [EBP + -0x4]
0030604f  e8d09fefff           CALL 0x00200024
00306054  83c40c               ADD ESP,0xc
00306057  83f801               CMP EAX,0x1
0030605a  1bdb                 SBB EBX,EBX
0030605c  43                   INC EBX
0030605d  7418                 JZ 0x00306077
0030605f  6800000600           PUSH 0x60000
00306064  ff75f4               PUSH dword ptr [EBP + -0xc]
00306067  ff75f8               PUSH dword ptr [EBP + -0x8]
0030606a  ff75fc               PUSH dword ptr [EBP + -0x4]
0030606d  e8d29fefff           CALL 0x00200044
00306072  83c410               ADD ESP,0x10
00306075  8bd8                 MOV EBX,EAX
00306077  33c0                 XOR EAX,EAX
00306079  33c9                 XOR ECX,ECX
0030607b  33d2                 XOR EDX,EDX
0030607d  cd20                 INT 0x20
0030607f  ddw 10136h
00306083  891e                 MOV dword ptr [ESI],EBX
00306085  83c604               ADD ESI,0x4
00306088  2b7718               SUB ESI,dword ptr [EDI + 0x18]
0030608b  8b4720               MOV EAX,dword ptr [EDI + 0x20]
0030608e  5f                   POP EDI
0030608f  8930                 MOV dword ptr [EAX],ESI
00306091  33c0                 XOR EAX,EAX
00306093  5e                   POP ESI
00306094  5b                   POP EBX
00306095  8be5                 MOV ESP,EBP
00306097  5d                   POP EBP
00306098  c3                   RET

; ==== FUNCTION relocation_candidate_00306099 entry=00306099 sig=undefined relocation_candidate_00306099(void)
00306099  83ec04               SUB ESP,0x4
0030609c  53                   PUSH EBX
0030609d  56                   PUSH ESI
0030609e  57                   PUSH EDI
0030609f  55                   PUSH EBP
003060a0  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
003060a4  8b6f10               MOV EBP,dword ptr [EDI + 0x10]
003060a7  8b7718               MOV ESI,dword ptr [EDI + 0x18]
003060aa  33c9                 XOR ECX,ECX
003060ac  8b5500               MOV EDX,dword ptr [EBP]
003060af  8b450c               MOV EAX,dword ptr [EBP + 0xc]
003060b2  83c504               ADD EBP,0x4
003060b5  8b5d00               MOV EBX,dword ptr [EBP]
003060b8  83c504               ADD EBP,0x4
003060bb  394d00               CMP dword ptr [EBP],ECX
003060be  7405                 JZ 0x003060c5
003060c0  b901000000           MOV ECX,0x1
003060c5  85c0                 TEST EAX,EAX
003060c7  7403                 JZ 0x003060cc
003060c9  80c902               OR CL,0x2
003060cc  8d442410             LEA EAX,[ESP + 0x10]
003060d0  51                   PUSH ECX
003060d1  50                   PUSH EAX
003060d2  53                   PUSH EBX
003060d3  52                   PUSH EDX
003060d4  6a00                 PUSH 0x0
003060d6  e8799fefff           CALL 0x00200054
003060db  83c414               ADD ESP,0x14
003060de  8906                 MOV dword ptr [ESI],EAX
003060e0  83c604               ADD ESI,0x4
003060e3  8b442410             MOV EAX,dword ptr [ESP + 0x10]
003060e7  5d                   POP EBP
003060e8  8906                 MOV dword ptr [ESI],EAX
003060ea  83c604               ADD ESI,0x4
003060ed  8b4720               MOV EAX,dword ptr [EDI + 0x20]
003060f0  2b7718               SUB ESI,dword ptr [EDI + 0x18]
003060f3  5f                   POP EDI
003060f4  8930                 MOV dword ptr [EAX],ESI
003060f6  33c0                 XOR EAX,EAX
003060f8  5e                   POP ESI
003060f9  5b                   POP EBX
003060fa  83c404               ADD ESP,0x4
003060fd  c3                   RET

; ==== FUNCTION relocation_candidate_003060fe entry=003060fe sig=undefined relocation_candidate_003060fe(void)
003060fe  83ec04               SUB ESP,0x4
00306101  53                   PUSH EBX
00306102  56                   PUSH ESI
00306103  57                   PUSH EDI
00306104  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
00306108  8b5f10               MOV EBX,dword ptr [EDI + 0x10]
0030610b  8b7718               MOV ESI,dword ptr [EDI + 0x18]
0030610e  8d44240c             LEA EAX,[ESP + 0xc]
00306112  8b0b                 MOV ECX,dword ptr [EBX]
00306114  ff730c               PUSH dword ptr [EBX + 0xc]
00306117  50                   PUSH EAX
00306118  83c304               ADD EBX,0x4
0030611b  8b13                 MOV EDX,dword ptr [EBX]
0030611d  83c304               ADD EBX,0x4
00306120  ff33                 PUSH dword ptr [EBX]
00306122  52                   PUSH EDX
00306123  51                   PUSH ECX
00306124  e8339fefff           CALL 0x0020005c
00306129  83c414               ADD ESP,0x14
0030612c  8906                 MOV dword ptr [ESI],EAX
0030612e  83c604               ADD ESI,0x4
00306131  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00306135  890e                 MOV dword ptr [ESI],ECX
00306137  83c604               ADD ESI,0x4
0030613a  2b7718               SUB ESI,dword ptr [EDI + 0x18]
0030613d  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00306140  5f                   POP EDI
00306141  8930                 MOV dword ptr [EAX],ESI
00306143  33c0                 XOR EAX,EAX
00306145  5e                   POP ESI
00306146  5b                   POP EBX
00306147  83c404               ADD ESP,0x4
0030614a  c3                   RET

; ==== FUNCTION relocation_candidate_0030614b entry=0030614b sig=undefined relocation_candidate_0030614b(void)
0030614b  56                   PUSH ESI
0030614c  57                   PUSH EDI
0030614d  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
00306151  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00306154  8b7718               MOV ESI,dword ptr [EDI + 0x18]
00306157  ff7008               PUSH dword ptr [EAX + 0x8]
0030615a  8b10                 MOV EDX,dword ptr [EAX]
0030615c  83c004               ADD EAX,0x4
0030615f  ff30                 PUSH dword ptr [EAX]
00306161  52                   PUSH EDX
00306162  e8fd9eefff           CALL 0x00200064
00306167  83c40c               ADD ESP,0xc
0030616a  c70601000000         MOV dword ptr [ESI],0x1
00306170  83c604               ADD ESI,0x4
00306173  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00306176  2b7718               SUB ESI,dword ptr [EDI + 0x18]
00306179  5f                   POP EDI
0030617a  8930                 MOV dword ptr [EAX],ESI
0030617c  33c0                 XOR EAX,EAX
0030617e  5e                   POP ESI
0030617f  c3                   RET

; ==== FUNCTION relocation_candidate_00306180 entry=00306180 sig=undefined relocation_candidate_00306180(void)
00306180  56                   PUSH ESI
00306181  57                   PUSH EDI
00306182  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
00306186  8b7718               MOV ESI,dword ptr [EDI + 0x18]
00306189  8b4710               MOV EAX,dword ptr [EDI + 0x10]
0030618c  ff30                 PUSH dword ptr [EAX]
0030618e  e8d99eefff           CALL 0x0020006c
00306193  83c404               ADD ESP,0x4
00306196  c70601000000         MOV dword ptr [ESI],0x1
0030619c  83c604               ADD ESI,0x4
0030619f  8b4720               MOV EAX,dword ptr [EDI + 0x20]
003061a2  2b7718               SUB ESI,dword ptr [EDI + 0x18]
003061a5  5f                   POP EDI
003061a6  8930                 MOV dword ptr [EAX],ESI
003061a8  33c0                 XOR EAX,EAX
003061aa  5e                   POP ESI
003061ab  c3                   RET

; ==== FUNCTION relocation_candidate_003061ac entry=003061ac sig=undefined relocation_candidate_003061ac(void)
003061ac  83ec04               SUB ESP,0x4
003061af  8d4c2400             LEA ECX,[ESP]
003061b3  56                   PUSH ESI
003061b4  57                   PUSH EDI
003061b5  51                   PUSH ECX
003061b6  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
003061ba  8b7718               MOV ESI,dword ptr [EDI + 0x18]
003061bd  8b4710               MOV EAX,dword ptr [EDI + 0x10]
003061c0  ff30                 PUSH dword ptr [EAX]
003061c2  e8ad9eefff           CALL 0x00200074
003061c7  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
003061cb  83c408               ADD ESP,0x8
003061ce  890e                 MOV dword ptr [ESI],ECX
003061d0  83c604               ADD ESI,0x4
003061d3  2b7718               SUB ESI,dword ptr [EDI + 0x18]
003061d6  8b4720               MOV EAX,dword ptr [EDI + 0x20]
003061d9  5f                   POP EDI
003061da  8930                 MOV dword ptr [EAX],ESI
003061dc  33c0                 XOR EAX,EAX
003061de  5e                   POP ESI
003061df  83c404               ADD ESP,0x4
003061e2  c3                   RET

; ==== FUNCTION relocation_candidate_003061e3 entry=003061e3 sig=undefined relocation_candidate_003061e3(void)
003061e3  56                   PUSH ESI
003061e4  57                   PUSH EDI
003061e5  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
003061e9  8b4710               MOV EAX,dword ptr [EDI + 0x10]
003061ec  8b7718               MOV ESI,dword ptr [EDI + 0x18]
003061ef  ff7008               PUSH dword ptr [EAX + 0x8]
003061f2  8b10                 MOV EDX,dword ptr [EAX]
003061f4  83c004               ADD EAX,0x4
003061f7  ff30                 PUSH dword ptr [EAX]
003061f9  52                   PUSH EDX
003061fa  8b02                 MOV EAX,dword ptr [EDX]
003061fc  ff10                 CALL dword ptr [EAX]
003061fe  8906                 MOV dword ptr [ESI],EAX
00306200  83c604               ADD ESI,0x4
00306203  2b7718               SUB ESI,dword ptr [EDI + 0x18]
00306206  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00306209  5f                   POP EDI
0030620a  8930                 MOV dword ptr [EAX],ESI
0030620c  33c0                 XOR EAX,EAX
0030620e  5e                   POP ESI
0030620f  c3                   RET

; ==== FUNCTION relocation_candidate_00306210 entry=00306210 sig=undefined relocation_candidate_00306210(void)
00306210  56                   PUSH ESI
00306211  57                   PUSH EDI
00306212  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
00306216  8b7718               MOV ESI,dword ptr [EDI + 0x18]
00306219  8b4710               MOV EAX,dword ptr [EDI + 0x10]
0030621c  8b00                 MOV EAX,dword ptr [EAX]
0030621e  50                   PUSH EAX
0030621f  8b00                 MOV EAX,dword ptr [EAX]
00306221  ff5004               CALL dword ptr [EAX + 0x4]
00306224  8906                 MOV dword ptr [ESI],EAX
00306226  83c604               ADD ESI,0x4
00306229  2b7718               SUB ESI,dword ptr [EDI + 0x18]
0030622c  8b4720               MOV EAX,dword ptr [EDI + 0x20]
0030622f  5f                   POP EDI
00306230  8930                 MOV dword ptr [EAX],ESI
00306232  33c0                 XOR EAX,EAX
00306234  5e                   POP ESI
00306235  c3                   RET

; ==== FUNCTION relocation_candidate_00306236 entry=00306236 sig=undefined relocation_candidate_00306236(void)
00306236  56                   PUSH ESI
00306237  57                   PUSH EDI
00306238  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
0030623c  8b7718               MOV ESI,dword ptr [EDI + 0x18]
0030623f  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00306242  8b00                 MOV EAX,dword ptr [EAX]
00306244  50                   PUSH EAX
00306245  8b00                 MOV EAX,dword ptr [EAX]
00306247  ff5008               CALL dword ptr [EAX + 0x8]
0030624a  8906                 MOV dword ptr [ESI],EAX
0030624c  83c604               ADD ESI,0x4
0030624f  2b7718               SUB ESI,dword ptr [EDI + 0x18]
00306252  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00306255  5f                   POP EDI
00306256  8930                 MOV dword ptr [EAX],ESI
00306258  33c0                 XOR EAX,EAX
0030625a  5e                   POP ESI
0030625b  c3                   RET

; ==== FUNCTION relocation_candidate_0030625c entry=0030625c sig=undefined relocation_candidate_0030625c(void)
0030625c  83ec0c               SUB ESP,0xc
0030625f  53                   PUSH EBX
00306260  56                   PUSH ESI
00306261  57                   PUSH EDI
00306262  55                   PUSH EBP
00306263  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
00306267  8b6f10               MOV EBP,dword ptr [EDI + 0x10]
0030626a  8b7718               MOV ESI,dword ptr [EDI + 0x18]
0030626d  8b4d00               MOV ECX,dword ptr [EBP]
00306270  83c504               ADD EBP,0x4
00306273  8b5500               MOV EDX,dword ptr [EBP]
00306276  83c504               ADD EBP,0x4
00306279  ff7510               PUSH dword ptr [EBP + 0x10]
0030627c  8b5d00               MOV EBX,dword ptr [EBP]
0030627f  83c504               ADD EBP,0x4
00306282  8b4500               MOV EAX,dword ptr [EBP]
00306285  83c504               ADD EBP,0x4
00306288  8944241c             MOV dword ptr [ESP + 0x1c],EAX
0030628c  8b4500               MOV EAX,dword ptr [EBP]
0030628f  83c504               ADD EBP,0x4
00306292  89442418             MOV dword ptr [ESP + 0x18],EAX
00306296  8b6d00               MOV EBP,dword ptr [EBP]
00306299  55                   PUSH EBP
0030629a  8b01                 MOV EAX,dword ptr [ECX]
0030629c  ff74241c             PUSH dword ptr [ESP + 0x1c]
003062a0  8b6c2424             MOV EBP,dword ptr [ESP + 0x24]
003062a4  55                   PUSH EBP
003062a5  53                   PUSH EBX
003062a6  52                   PUSH EDX
003062a7  51                   PUSH ECX
003062a8  ff500c               CALL dword ptr [EAX + 0xc]
003062ab  5d                   POP EBP
003062ac  8906                 MOV dword ptr [ESI],EAX
003062ae  83c604               ADD ESI,0x4
003062b1  8b4720               MOV EAX,dword ptr [EDI + 0x20]
003062b4  2b7718               SUB ESI,dword ptr [EDI + 0x18]
003062b7  5f                   POP EDI
003062b8  8930                 MOV dword ptr [EAX],ESI
003062ba  33c0                 XOR EAX,EAX
003062bc  5e                   POP ESI
003062bd  5b                   POP EBX
003062be  83c40c               ADD ESP,0xc
003062c1  c3                   RET

; ==== FUNCTION relocation_candidate_003062c2 entry=003062c2 sig=undefined relocation_candidate_003062c2(void)
003062c2  83ec08               SUB ESP,0x8
003062c5  53                   PUSH EBX
003062c6  56                   PUSH ESI
003062c7  57                   PUSH EDI
003062c8  55                   PUSH EBP
003062c9  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
003062cd  8b6f10               MOV EBP,dword ptr [EDI + 0x10]
003062d0  8b7718               MOV ESI,dword ptr [EDI + 0x18]
003062d3  8b4d00               MOV ECX,dword ptr [EBP]
003062d6  83c504               ADD EBP,0x4
003062d9  ff7510               PUSH dword ptr [EBP + 0x10]
003062dc  8b5500               MOV EDX,dword ptr [EBP]
003062df  83c504               ADD EBP,0x4
003062e2  8b5d00               MOV EBX,dword ptr [EBP]
003062e5  83c504               ADD EBP,0x4
003062e8  8b4500               MOV EAX,dword ptr [EBP]
003062eb  83c504               ADD EBP,0x4
003062ee  89442418             MOV dword ptr [ESP + 0x18],EAX
003062f2  8b6d00               MOV EBP,dword ptr [EBP]
003062f5  55                   PUSH EBP
003062f6  8b01                 MOV EAX,dword ptr [ECX]
003062f8  ff74241c             PUSH dword ptr [ESP + 0x1c]
003062fc  53                   PUSH EBX
003062fd  52                   PUSH EDX
003062fe  51                   PUSH ECX
003062ff  ff5010               CALL dword ptr [EAX + 0x10]
00306302  5d                   POP EBP
00306303  8906                 MOV dword ptr [ESI],EAX
00306305  83c604               ADD ESI,0x4
00306308  8b4720               MOV EAX,dword ptr [EDI + 0x20]
0030630b  2b7718               SUB ESI,dword ptr [EDI + 0x18]
0030630e  5f                   POP EDI
0030630f  8930                 MOV dword ptr [EAX],ESI
00306311  33c0                 XOR EAX,EAX
00306313  5e                   POP ESI
00306314  5b                   POP EBX
00306315  83c408               ADD ESP,0x8
00306318  c3                   RET

; ==== FUNCTION relocation_candidate_00306319 entry=00306319 sig=undefined relocation_candidate_00306319(void)
00306319  53                   PUSH EBX
0030631a  56                   PUSH ESI
0030631b  57                   PUSH EDI
0030631c  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00306320  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00306323  8b7718               MOV ESI,dword ptr [EDI + 0x18]
00306326  ff700c               PUSH dword ptr [EAX + 0xc]
00306329  8b10                 MOV EDX,dword ptr [EAX]
0030632b  83c004               ADD EAX,0x4
0030632e  8b18                 MOV EBX,dword ptr [EAX]
00306330  83c004               ADD EAX,0x4
00306333  ff30                 PUSH dword ptr [EAX]
00306335  53                   PUSH EBX
00306336  52                   PUSH EDX
00306337  8b02                 MOV EAX,dword ptr [EDX]
00306339  ff5014               CALL dword ptr [EAX + 0x14]
0030633c  8906                 MOV dword ptr [ESI],EAX
0030633e  83c604               ADD ESI,0x4
00306341  2b7718               SUB ESI,dword ptr [EDI + 0x18]
00306344  8b4720               MOV EAX,dword ptr [EDI + 0x20]
00306347  5f                   POP EDI
00306348  8930                 MOV dword ptr [EAX],ESI
0030634a  33c0                 XOR EAX,EAX
0030634c  5e                   POP ESI
0030634d  5b                   POP EBX
0030634e  c3                   RET

; ==== FUNCTION relocation_candidate_0030634f entry=0030634f sig=undefined relocation_candidate_0030634f(void)
0030634f  55                   PUSH EBP
00306350  8bec                 MOV EBP,ESP
00306352  83ec04               SUB ESP,0x4
00306355  56                   PUSH ESI
00306356  57                   PUSH EDI
00306357  8b7508               MOV ESI,dword ptr [EBP + 0x8]
0030635a  8b7e18               MOV EDI,dword ptr [ESI + 0x18]
0030635d  33c0                 XOR EAX,EAX
0030635f  33c9                 XOR ECX,ECX
00306361  33d2                 XOR EDX,EDX
00306363  cd20                 INT 0x20
00306365  ddw 10000h
00306369  668945fe             MOV word ptr [EBP + -0x2],AX
0030636d  66817dfe0004         CMP word ptr [EBP + -0x2],0x400
00306373  7304                 JNC 0x00306379
00306375  33c9                 XOR ECX,ECX
00306377  eb2d                 JMP 0x003063a6
00306379  66817dfe0a04         CMP word ptr [EBP + -0x2],0x40a
0030637f  7207                 JC 0x00306388
00306381  b901000000           MOV ECX,0x1
00306386  eb1e                 JMP 0x003063a6
00306388  6a00                 PUSH 0x0
0030638a  6a01                 PUSH 0x1
0030638c  e8eb9cefff           CALL 0x0020007c
00306391  b900000000           MOV ECX,0x0
00306396  85c0                 TEST EAX,EAX
00306398  740c                 JZ 0x003063a6
0030639a  33c9                 XOR ECX,ECX
0030639c  817834b2010000       CMP dword ptr [EAX + 0x34],0x1b2
003063a3  0f97c1               SETA CL
003063a6  890f                 MOV dword ptr [EDI],ECX
003063a8  83c704               ADD EDI,0x4
003063ab  2b7e18               SUB EDI,dword ptr [ESI + 0x18]
003063ae  8b4620               MOV EAX,dword ptr [ESI + 0x20]
003063b1  8938                 MOV dword ptr [EAX],EDI
003063b3  33c0                 XOR EAX,EAX
003063b5  5f                   POP EDI
003063b6  5e                   POP ESI
003063b7  8be5                 MOV ESP,EBP
003063b9  5d                   POP EBP
003063ba  c3                   RET

; ==== FUNCTION sub_003063bb entry=003063bb sig=undefined sub_003063bb(void)
003063bb  53                   PUSH EBX
003063bc  56                   PUSH ESI
003063bd  57                   PUSH EDI
003063be  33db                 XOR EBX,EBX
003063c0  33ff                 XOR EDI,EDI
003063c2  33f6                 XOR ESI,ESI
003063c4  8b0d20001000         MOV ECX,dword ptr [0x00100020]
003063ca  03ce                 ADD ECX,ESI
003063cc  83790400             CMP dword ptr [ECX + 0x4],0x0
003063d0  7511                 JNZ 0x003063e3
003063d2  8b4108               MOV EAX,dword ptr [ECX + 0x8]
003063d5  3bd8                 CMP EBX,EAX
003063d7  8d5001               LEA EDX,[EAX + 0x1]
003063da  895108               MOV dword ptr [ECX + 0x8],EDX
003063dd  7704                 JA 0x003063e3
003063df  8bf9                 MOV EDI,ECX
003063e1  8bda                 MOV EBX,EDX
003063e3  83c60c               ADD ESI,0xc
003063e6  83fe78               CMP ESI,0x78
003063e9  7cd9                 JL 0x003063c4
003063eb  b800000000           MOV EAX,0x0
003063f0  85ff                 TEST EDI,EDI
003063f2  7409                 JZ 0x003063fd
003063f4  c7470401000000       MOV dword ptr [EDI + 0x4],0x1
003063fb  8b07                 MOV EAX,dword ptr [EDI]
003063fd  5f                   POP EDI
003063fe  5e                   POP ESI
003063ff  5b                   POP EBX
00306400  c3                   RET

; ==== FUNCTION sub_00306401 entry=00306401 sig=undefined sub_00306401(void)
00306401  53                   PUSH EBX
00306402  ba00000000           MOV EDX,0x0
00306407  56                   PUSH ESI
00306408  bb00000000           MOV EBX,0x0
0030640d  57                   PUSH EDI
0030640e  55                   PUSH EBP
0030640f  bd00000000           MOV EBP,0x0
00306414  a120001000           MOV EAX,[0x00100020]
00306419  b910000000           MOV ECX,0x10
0030641e  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
00306422  8b3428               MOV ESI,dword ptr [EAX + EBP*0x1]
00306425  f3a6                 CMPSB.REPE ES:EDI,ESI
00306427  740b                 JZ 0x00306434
00306429  83c50c               ADD EBP,0xc
0030642c  42                   INC EDX
0030642d  83fd78               CMP EBP,0x78
00306430  7ce2                 JL 0x00306414
00306432  eb0b                 JMP 0x0030643f
00306434  6bd20c               IMUL EDX,EDX,0xc
00306437  031520001000         ADD EDX,dword ptr [0x00100020]
0030643d  8bda                 MOV EBX,EDX
0030643f  33c0                 XOR EAX,EAX
00306441  85db                 TEST EBX,EBX
00306443  7406                 JZ 0x0030644b
00306445  894304               MOV dword ptr [EBX + 0x4],EAX
00306448  894308               MOV dword ptr [EBX + 0x8],EAX
0030644b  5d                   POP EBP
0030644c  5f                   POP EDI
0030644d  5e                   POP ESI
0030644e  5b                   POP EBX
0030644f  c3                   RET

; ==== FUNCTION sub_00306450 entry=00306450 sig=undefined sub_00306450(void)
00306450  56                   PUSH ESI
00306451  a100054000           MOV EAX,[0x00400500]
00306456  50                   PUSH EAX
00306457  e8489cefff           CALL 0x002000a4
0030645c  85c0                 TEST EAX,EAX
0030645e  7418                 JZ 0x00306478
00306460  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00306464  3930                 CMP dword ptr [EAX],ESI
00306466  7410                 JZ 0x00306478
00306468  50                   PUSH EAX
00306469  ff3500054000         PUSH dword ptr [0x00400500]
0030646f  e8209cefff           CALL 0x00200094
00306474  85c0                 TEST EAX,EAX
00306476  75ec                 JNZ 0x00306464
00306478  5e                   POP ESI
00306479  c3                   RET

; ==== FUNCTION sub_0030647a entry=0030647a sig=undefined sub_0030647a(void)
0030647a  56                   PUSH ESI
0030647b  a100054000           MOV EAX,[0x00400500]
00306480  57                   PUSH EDI
00306481  50                   PUSH EAX
00306482  e81d9cefff           CALL 0x002000a4
00306487  85c0                 TEST EAX,EAX
00306489  7420                 JZ 0x003064ab
0030648b  b910000000           MOV ECX,0x10
00306490  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00306494  8b7804               MOV EDI,dword ptr [EAX + 0x4]
00306497  f3a6                 CMPSB.REPE ES:EDI,ESI
00306499  7410                 JZ 0x003064ab
0030649b  50                   PUSH EAX
0030649c  ff3500054000         PUSH dword ptr [0x00400500]
003064a2  e8ed9befff           CALL 0x00200094
003064a7  85c0                 TEST EAX,EAX
003064a9  75e0                 JNZ 0x0030648b
003064ab  5f                   POP EDI
003064ac  5e                   POP ESI
003064ad  c3                   RET

; ==== FUNCTION sub_003064ae entry=003064ae sig=undefined sub_003064ae(void)
003064ae  56                   PUSH ESI
003064af  a100054000           MOV EAX,[0x00400500]
003064b4  8b742408             MOV ESI,dword ptr [ESP + 0x8]
003064b8  56                   PUSH ESI
003064b9  50                   PUSH EAX
003064ba  e8059cefff           CALL 0x002000c4
003064bf  ff7604               PUSH dword ptr [ESI + 0x4]
003064c2  e83affffff           CALL 0x00306401
003064c7  83c404               ADD ESP,0x4
003064ca  a100054000           MOV EAX,[0x00400500]
003064cf  56                   PUSH ESI
003064d0  50                   PUSH EAX
003064d1  e8de9befff           CALL 0x002000b4
003064d6  5e                   POP ESI
003064d7  c3                   RET

; ==== FUNCTION sub_003064d8 entry=003064d8 sig=undefined sub_003064d8(void)
003064d8  ff74240c             PUSH dword ptr [ESP + 0xc]
003064dc  8b442408             MOV EAX,dword ptr [ESP + 0x8]
003064e0  ff74240c             PUSH dword ptr [ESP + 0xc]
003064e4  8b08                 MOV ECX,dword ptr [EAX]
003064e6  51                   PUSH ECX
003064e7  8b01                 MOV EAX,dword ptr [ECX]
003064e9  ff10                 CALL dword ptr [EAX]
003064eb  c3                   RET

; ==== FUNCTION sub_003064ec entry=003064ec sig=undefined sub_003064ec(void)
003064ec  8b442404             MOV EAX,dword ptr [ESP + 0x4]
003064f0  56                   PUSH ESI
003064f1  57                   PUSH EDI
003064f2  85c0                 TEST EAX,EAX
003064f4  750d                 JNZ 0x00306503
003064f6  a100054000           MOV EAX,[0x00400500]
003064fb  50                   PUSH EAX
003064fc  e8a39befff           CALL 0x002000a4
00306501  eb19                 JMP 0x0030651c
00306503  50                   PUSH EAX
00306504  e871ffffff           CALL 0x0030647a
00306509  83c404               ADD ESP,0x4
0030650c  85c0                 TEST EAX,EAX
0030650e  7410                 JZ 0x00306520
00306510  50                   PUSH EAX
00306511  ff3500054000         PUSH dword ptr [0x00400500]
00306517  e8789befff           CALL 0x00200094
0030651c  85c0                 TEST EAX,EAX
0030651e  7507                 JNZ 0x00306527
00306520  b878007888           MOV EAX,0x88780078
00306525  eb17                 JMP 0x0030653e
00306527  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
0030652b  8b7004               MOV ESI,dword ptr [EAX + 0x4]
0030652e  a5                   MOVSD ES:EDI,ESI
0030652f  a5                   MOVSD ES:EDI,ESI
00306530  a5                   MOVSD ES:EDI,ESI
00306531  a5                   MOVSD ES:EDI,ESI
00306532  ff742414             PUSH dword ptr [ESP + 0x14]
00306536  8b00                 MOV EAX,dword ptr [EAX]
00306538  50                   PUSH EAX
00306539  8b00                 MOV EAX,dword ptr [EAX]
0030653b  ff500c               CALL dword ptr [EAX + 0xc]
0030653e  5f                   POP EDI
0030653f  5e                   POP ESI
00306540  c3                   RET

; ==== FUNCTION sub_00306541 entry=00306541 sig=undefined sub_00306541(void)
00306541  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00306545  85c0                 TEST EAX,EAX
00306547  750d                 JNZ 0x00306556
00306549  a100054000           MOV EAX,[0x00400500]
0030654e  50                   PUSH EAX
0030654f  e8509befff           CALL 0x002000a4
00306554  eb09                 JMP 0x0030655f
00306556  50                   PUSH EAX
00306557  e81effffff           CALL 0x0030647a
0030655c  83c404               ADD ESP,0x4
0030655f  85c0                 TEST EAX,EAX
00306561  7507                 JNZ 0x0030656a
00306563  b878007888           MOV EAX,0x88780078
00306568  eb0c                 JMP 0x00306576
0030656a  ff742408             PUSH dword ptr [ESP + 0x8]
0030656e  8b00                 MOV EAX,dword ptr [EAX]
00306570  50                   PUSH EAX
00306571  8b00                 MOV EAX,dword ptr [EAX]
00306573  ff500c               CALL dword ptr [EAX + 0xc]
00306576  c3                   RET

; ==== FUNCTION sub_00306577 entry=00306577 sig=undefined sub_00306577(void)
00306577  53                   PUSH EBX
00306578  56                   PUSH ESI
00306579  8b742410             MOV ESI,dword ptr [ESP + 0x10]
0030657d  57                   PUSH EDI
0030657e  ff742410             PUSH dword ptr [ESP + 0x10]
00306582  c70600000000         MOV dword ptr [ESI],0x0
00306588  e8edfeffff           CALL 0x0030647a
0030658d  83c404               ADD ESP,0x4
00306590  8bf8                 MOV EDI,EAX
00306592  85ff                 TEST EDI,EDI
00306594  7507                 JNZ 0x0030659d
00306596  b878007888           MOV EAX,0x88780078
0030659b  eb13                 JMP 0x003065b0
0030659d  8b07                 MOV EAX,dword ptr [EDI]
0030659f  50                   PUSH EAX
003065a0  8b18                 MOV EBX,dword ptr [EAX]
003065a2  ff5310               CALL dword ptr [EBX + 0x10]
003065a5  85c0                 TEST EAX,EAX
003065a7  7507                 JNZ 0x003065b0
003065a9  33c0                 XOR EAX,EAX
003065ab  ff4708               INC dword ptr [EDI + 0x8]
003065ae  893e                 MOV dword ptr [ESI],EDI
003065b0  5f                   POP EDI
003065b1  5e                   POP ESI
003065b2  5b                   POP EBX
003065b3  c3                   RET

; ==== FUNCTION sub_003065b4 entry=003065b4 sig=undefined sub_003065b4(void)
003065b4  56                   PUSH ESI
003065b5  8b742408             MOV ESI,dword ptr [ESP + 0x8]
003065b9  8b06                 MOV EAX,dword ptr [ESI]
003065bb  85c0                 TEST EAX,EAX
003065bd  7408                 JZ 0x003065c7
003065bf  50                   PUSH EAX
003065c0  8b00                 MOV EAX,dword ptr [EAX]
003065c2  ff5014               CALL dword ptr [EAX + 0x14]
003065c5  eb0b                 JMP 0x003065d2
003065c7  56                   PUSH ESI
003065c8  e8e1feffff           CALL 0x003064ae
003065cd  83c404               ADD ESP,0x4
003065d0  33c0                 XOR EAX,EAX
003065d2  ff4e08               DEC dword ptr [ESI + 0x8]
003065d5  5e                   POP ESI
003065d6  c3                   RET

; ==== FUNCTION sub_003065d7 entry=003065d7 sig=undefined sub_003065d7(void)
003065d7  8b442404             MOV EAX,dword ptr [ESP + 0x4]
003065db  ff742408             PUSH dword ptr [ESP + 0x8]
003065df  8b00                 MOV EAX,dword ptr [EAX]
003065e1  50                   PUSH EAX
003065e2  8b00                 MOV EAX,dword ptr [EAX]
003065e4  ff5018               CALL dword ptr [EAX + 0x18]
003065e7  c3                   RET

; ==== FUNCTION sub_003065e8 entry=003065e8 sig=undefined sub_003065e8(void)
003065e8  55                   PUSH EBP
003065e9  8b442408             MOV EAX,dword ptr [ESP + 0x8]
003065ed  8bec                 MOV EBP,ESP
003065ef  8b08                 MOV ECX,dword ptr [EAX]
003065f1  ff7520               PUSH dword ptr [EBP + 0x20]
003065f4  ff751c               PUSH dword ptr [EBP + 0x1c]
003065f7  ff7518               PUSH dword ptr [EBP + 0x18]
003065fa  ff7514               PUSH dword ptr [EBP + 0x14]
003065fd  ff7510               PUSH dword ptr [EBP + 0x10]
00306600  8b01                 MOV EAX,dword ptr [ECX]
00306602  ff750c               PUSH dword ptr [EBP + 0xc]
00306605  51                   PUSH ECX
00306606  ff501c               CALL dword ptr [EAX + 0x1c]
00306609  5d                   POP EBP
0030660a  c3                   RET

; ==== FUNCTION sub_0030660b entry=0030660b sig=undefined sub_0030660b(void)
0030660b  ff74240c             PUSH dword ptr [ESP + 0xc]
0030660f  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00306613  ff74240c             PUSH dword ptr [ESP + 0xc]
00306617  8b08                 MOV ECX,dword ptr [EAX]
00306619  51                   PUSH ECX
0030661a  8b01                 MOV EAX,dword ptr [ECX]
0030661c  ff5020               CALL dword ptr [EAX + 0x20]
0030661f  c3                   RET

; ==== FUNCTION VxD_service_0001 entry=00306620 sig=undefined VxD_service_0001(void)
00306620  56                   PUSH ESI
00306621  a100054000           MOV EAX,[0x00400500]
00306626  57                   PUSH EDI
00306627  50                   PUSH EAX
00306628  e8bb9aefff           CALL 0x002000e8
0030662d  8bf0                 MOV ESI,EAX
0030662f  85f6                 TEST ESI,ESI
00306631  7507                 JNZ 0x0030663a
00306633  b80e000780           MOV EAX,0x8007000e
00306638  eb3a                 JMP 0x00306674
0030663a  8bfe                 MOV EDI,ESI
0030663c  33c0                 XOR EAX,EAX
0030663e  ab                   STOSD ES:EDI
0030663f  ab                   STOSD ES:EDI
00306640  ab                   STOSD ES:EDI
00306641  e875fdffff           CALL 0x003063bb
00306646  894604               MOV dword ptr [ESI + 0x4],EAX
00306649  85c0                 TEST EAX,EAX
0030664b  7513                 JNZ 0x00306660
0030664d  56                   PUSH ESI
0030664e  a100054000           MOV EAX,[0x00400500]
00306653  50                   PUSH EAX
00306654  e85b9aefff           CALL 0x002000b4
00306659  b805400080           MOV EAX,0x80004005
0030665e  eb14                 JMP 0x00306674
00306660  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00306664  56                   PUSH ESI
00306665  8906                 MOV dword ptr [ESI],EAX
00306667  ff3500054000         PUSH dword ptr [0x00400500]
0030666d  e8669aefff           CALL 0x002000d8
00306672  33c0                 XOR EAX,EAX
00306674  5f                   POP EDI
00306675  5e                   POP ESI
00306676  c3                   RET

; ==== FUNCTION VxD_service_0002 entry=00306677 sig=undefined VxD_service_0002(void)
00306677  ff742404             PUSH dword ptr [ESP + 0x4]
0030667b  e8d0fdffff           CALL 0x00306450
00306680  83c404               ADD ESP,0x4
00306683  85c0                 TEST EAX,EAX
00306685  7507                 JNZ 0x0030668e
00306687  b857000780           MOV EAX,0x80070057
0030668c  eb14                 JMP 0x003066a2
0030668e  33c9                 XOR ECX,ECX
00306690  8908                 MOV dword ptr [EAX],ECX
00306692  394808               CMP dword ptr [EAX + 0x8],ECX
00306695  7509                 JNZ 0x003066a0
00306697  50                   PUSH EAX
00306698  e811feffff           CALL 0x003064ae
0030669d  83c404               ADD ESP,0x4
003066a0  33c0                 XOR EAX,EAX
003066a2  c3                   RET

; ==== FUNCTION relocation_candidate_003066a3 entry=003066a3 sig=undefined relocation_candidate_003066a3(void)
003066a3  56                   PUSH ESI
003066a4  6a0c                 PUSH 0xc
003066a6  6a04                 PUSH 0x4
003066a8  e8679aefff           CALL 0x00200114
003066ad  a300054000           MOV [0x00400500],EAX
003066b2  85c0                 TEST EAX,EAX
003066b4  7504                 JNZ 0x003066ba
003066b6  33c0                 XOR EAX,EAX
003066b8  eb4c                 JMP 0x00306706
003066ba  6a01                 PUSH 0x1
003066bc  33f6                 XOR ESI,ESI
003066be  6a78                 PUSH 0x78
003066c0  e8479aefff           CALL 0x0020010c
003066c5  83c408               ADD ESP,0x8
003066c8  a320001000           MOV [0x00100020],EAX
003066cd  3bc6                 CMP EAX,ESI
003066cf  7515                 JNZ 0x003066e6
003066d1  a100054000           MOV EAX,[0x00400500]
003066d6  50                   PUSH EAX
003066d7  e8209aefff           CALL 0x002000fc
003066dc  33c0                 XOR EAX,EAX
003066de  893500054000         MOV dword ptr [0x00400500],ESI
003066e4  eb20                 JMP 0x00306706
003066e6  b908054000           MOV ECX,0x400508
003066eb  33c0                 XOR EAX,EAX
003066ed  8b1520001000         MOV EDX,dword ptr [0x00100020]
003066f3  890c02               MOV dword ptr [EDX + EAX*0x1],ECX
003066f6  83c110               ADD ECX,0x10
003066f9  83c00c               ADD EAX,0xc
003066fc  83f878               CMP EAX,0x78
003066ff  7cec                 JL 0x003066ed
00306701  b801000000           MOV EAX,0x1
00306706  5e                   POP ESI
00306707  c3                   RET

; ==== FUNCTION relocation_candidate_00306708 entry=00306708 sig=undefined relocation_candidate_00306708(void)
00306708  56                   PUSH ESI
00306709  a120001000           MOV EAX,[0x00100020]
0030670e  33f6                 XOR ESI,ESI
00306710  85c0                 TEST EAX,EAX
00306712  7410                 JZ 0x00306724
00306714  56                   PUSH ESI
00306715  50                   PUSH EAX
00306716  e80d9aefff           CALL 0x00200128
0030671b  83c408               ADD ESP,0x8
0030671e  893520001000         MOV dword ptr [0x00100020],ESI
00306724  a100054000           MOV EAX,[0x00400500]
00306729  33f6                 XOR ESI,ESI
0030672b  85c0                 TEST EAX,EAX
0030672d  740c                 JZ 0x0030673b
0030672f  50                   PUSH EAX
00306730  e8c799efff           CALL 0x002000fc
00306735  893500054000         MOV dword ptr [0x00400500],ESI
0030673b  b801000000           MOV EAX,0x1
00306740  5e                   POP ESI
00306741  c3                   RET

; ==== FUNCTION sub_00306742 entry=00306742 sig=undefined sub_00306742(void)
00306742  55                   PUSH EBP
00306743  8bec                 MOV EBP,ESP
00306745  53                   PUSH EBX
00306746  56                   PUSH ESI
00306747  57                   PUSH EDI
00306748  8b7508               MOV ESI,dword ptr [EBP + 0x8]
0030674b  8d7e04               LEA EDI,[ESI + 0x4]
0030674e  8b07                 MOV EAX,dword ptr [EDI]
00306750  85c0                 TEST EAX,EAX
00306752  740f                 JZ 0x00306763
00306754  3b450c               CMP EAX,dword ptr [EBP + 0xc]
00306757  7c0a                 JL 0x00306763
00306759  b801000000           MOV EAX,0x1
0030675e  e988000000           JMP 0x003067eb
00306763  8b06                 MOV EAX,dword ptr [ESI]
00306765  85c0                 TEST EAX,EAX
00306767  7409                 JZ 0x00306772
00306769  50                   PUSH EAX
0030676a  e8dd9dffff           CALL 0x0030054c
0030676f  83c404               ADD ESP,0x4
00306772  c70701000000         MOV dword ptr [EDI],0x1
00306778  ff4d0c               DEC dword ptr [EBP + 0xc]
0030677b  837d0c01             CMP dword ptr [EBP + 0xc],0x1
0030677f  7c0b                 JL 0x0030678c
00306781  d17d0c               SAR dword ptr [EBP + 0xc],0x1
00306784  d127                 SHL dword ptr [EDI],0x1
00306786  837d0c01             CMP dword ptr [EBP + 0xc],0x1
0030678a  7df5                 JGE 0x00306781
0030678c  833f40               CMP dword ptr [EDI],0x40
0030678f  7d06                 JGE 0x00306797
00306791  c70740000000         MOV dword ptr [EDI],0x40
00306797  8b07                 MOV EAX,dword ptr [EDI]
00306799  c1e002               SHL EAX,0x2
0030679c  50                   PUSH EAX
0030679d  e8989dffff           CALL 0x0030053a
003067a2  83c404               ADD ESP,0x4
003067a5  8906                 MOV dword ptr [ESI],EAX
003067a7  33c0                 XOR EAX,EAX
003067a9  3906                 CMP dword ptr [ESI],EAX
003067ab  7504                 JNZ 0x003067b1
003067ad  8907                 MOV dword ptr [EDI],EAX
003067af  eb3a                 JMP 0x003067eb
003067b1  8b07                 MOV EAX,dword ptr [EDI]
003067b3  99                   CDQ
003067b4  83e27f               AND EDX,0x7f
003067b7  03c2                 ADD EAX,EDX
003067b9  c1f807               SAR EAX,0x7
003067bc  40                   INC EAX
003067bd  33db                 XOR EBX,EBX
003067bf  894610               MOV dword ptr [ESI + 0x10],EAX
003067c2  c1e003               SHL EAX,0x3
003067c5  50                   PUSH EAX
003067c6  e86f9dffff           CALL 0x0030053a
003067cb  83c404               ADD ESP,0x4
003067ce  89460c               MOV dword ptr [ESI + 0xc],EAX
003067d1  3bc3                 CMP EAX,EBX
003067d3  b801000000           MOV EAX,0x1
003067d8  7511                 JNZ 0x003067eb
003067da  ff36                 PUSH dword ptr [ESI]
003067dc  e86b9dffff           CALL 0x0030054c
003067e1  83c404               ADD ESP,0x4
003067e4  33c0                 XOR EAX,EAX
003067e6  895e10               MOV dword ptr [ESI + 0x10],EBX
003067e9  891f                 MOV dword ptr [EDI],EBX
003067eb  5f                   POP EDI
003067ec  5e                   POP ESI
003067ed  5b                   POP EBX
003067ee  5d                   POP EBP
003067ef  c3                   RET

; ==== FUNCTION sub_003067f0 entry=003067f0 sig=undefined sub_003067f0(void)
003067f0  56                   PUSH ESI
003067f1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
003067f5  8b06                 MOV EAX,dword ptr [ESI]
003067f7  85c0                 TEST EAX,EAX
003067f9  7409                 JZ 0x00306804
003067fb  50                   PUSH EAX
003067fc  e84b9dffff           CALL 0x0030054c
00306801  83c404               ADD ESP,0x4
00306804  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00306807  85c0                 TEST EAX,EAX
00306809  7409                 JZ 0x00306814
0030680b  50                   PUSH EAX
0030680c  e83b9dffff           CALL 0x0030054c
00306811  83c404               ADD ESP,0x4
00306814  33c0                 XOR EAX,EAX
00306816  8906                 MOV dword ptr [ESI],EAX
00306818  894604               MOV dword ptr [ESI + 0x4],EAX
0030681b  89460c               MOV dword ptr [ESI + 0xc],EAX
0030681e  894610               MOV dword ptr [ESI + 0x10],EAX
00306821  5e                   POP ESI
00306822  c3                   RET

; ==== FUNCTION sub_00306823 entry=00306823 sig=undefined sub_00306823(void)
00306823  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00306827  56                   PUSH ESI
00306828  57                   PUSH EDI
00306829  8b3a                 MOV EDI,dword ptr [EDX]
0030682b  85ff                 TEST EDI,EDI
0030682d  740d                 JZ 0x0030683c
0030682f  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00306832  33c0                 XOR EAX,EAX
00306834  c1e102               SHL ECX,0x2
00306837  c1e902               SHR ECX,0x2
0030683a  f3ab                 STOSD.REP ES:EDI
0030683c  8d720c               LEA ESI,[EDX + 0xc]
0030683f  8b3e                 MOV EDI,dword ptr [ESI]
00306841  85ff                 TEST EDI,EDI
00306843  740d                 JZ 0x00306852
00306845  8b4a10               MOV ECX,dword ptr [EDX + 0x10]
00306848  33c0                 XOR EAX,EAX
0030684a  c1e103               SHL ECX,0x3
0030684d  c1e902               SHR ECX,0x2
00306850  f3ab                 STOSD.REP ES:EDI
00306852  8b0e                 MOV ECX,dword ptr [ESI]
00306854  8b4234               MOV EAX,dword ptr [EDX + 0x34]
00306857  c7420800000000       MOV dword ptr [EDX + 0x8],0x0
0030685e  8901                 MOV dword ptr [ECX],EAX
00306860  8b4a3c               MOV ECX,dword ptr [EDX + 0x3c]
00306863  8b36                 MOV ESI,dword ptr [ESI]
00306865  894e04               MOV dword ptr [ESI + 0x4],ECX
00306868  837a1001             CMP dword ptr [EDX + 0x10],0x1
0030686c  7e07                 JLE 0x00306875
0030686e  c7421401000000       MOV dword ptr [EDX + 0x14],0x1
00306875  c7421800000000       MOV dword ptr [EDX + 0x18],0x0
0030687c  5f                   POP EDI
0030687d  5e                   POP ESI
0030687e  c3                   RET

; ==== FUNCTION sub_0030687f entry=0030687f sig=undefined sub_0030687f(void)
0030687f  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00306883  56                   PUSH ESI
00306884  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00306888  83c618               ADD ESI,0x18
0030688b  0306                 ADD EAX,dword ptr [ESI]
0030688d  99                   CDQ
0030688e  8906                 MOV dword ptr [ESI],EAX
00306890  33c2                 XOR EAX,EDX
00306892  2bc2                 SUB EAX,EDX
00306894  83e07f               AND EAX,0x7f
00306897  33c2                 XOR EAX,EDX
00306899  2bc2                 SUB EAX,EDX
0030689b  8906                 MOV dword ptr [ESI],EAX
0030689d  5e                   POP ESI
0030689e  c3                   RET

; ==== FUNCTION sub_0030689f entry=0030689f sig=undefined sub_0030689f(void)
0030689f  56                   PUSH ESI
003068a0  57                   PUSH EDI
003068a1  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
003068a5  85ff                 TEST EDI,EDI
003068a7  7e53                 JLE 0x003068fc
003068a9  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
003068ad  8b7104               MOV ESI,dword ptr [ECX + 0x4]
003068b0  3bfe                 CMP EDI,ESI
003068b2  7f48                 JG 0x003068fc
003068b4  8b4118               MOV EAX,dword ptr [ECX + 0x18]
003068b7  8bd7                 MOV EDX,EDI
003068b9  2bd0                 SUB EDX,EAX
003068bb  f6c27f               TEST DL,0x7f
003068be  753c                 JNZ 0x003068fc
003068c0  8b5108               MOV EDX,dword ptr [ECX + 0x8]
003068c3  4e                   DEC ESI
003068c4  2bd7                 SUB EDX,EDI
003068c6  2bc7                 SUB EAX,EDI
003068c8  23d6                 AND EDX,ESI
003068ca  895108               MOV dword ptr [ECX + 0x8],EDX
003068cd  99                   CDQ
003068ce  83e27f               AND EDX,0x7f
003068d1  03c2                 ADD EAX,EDX
003068d3  8b5114               MOV EDX,dword ptr [ECX + 0x14]
003068d6  c1f807               SAR EAX,0x7
003068d9  8d4402ff             LEA EAX,[EDX + EAX*0x1 + -0x1]
003068dd  85c0                 TEST EAX,EAX
003068df  7d03                 JGE 0x003068e4
003068e1  034110               ADD EAX,dword ptr [ECX + 0x10]
003068e4  8b510c               MOV EDX,dword ptr [ECX + 0xc]
003068e7  8d04c2               LEA EAX,[EDX + EAX*0x8]
003068ea  8b30                 MOV ESI,dword ptr [EAX]
003068ec  897134               MOV dword ptr [ECX + 0x34],ESI
003068ef  8b5004               MOV EDX,dword ptr [EAX + 0x4]
003068f2  c7411800000000       MOV dword ptr [ECX + 0x18],0x0
003068f9  89513c               MOV dword ptr [ECX + 0x3c],EDX
003068fc  5f                   POP EDI
003068fd  5e                   POP ESI
003068fe  c3                   RET

; ==== FUNCTION sub_003068ff entry=003068ff sig=undefined sub_003068ff(void)
003068ff  55                   PUSH EBP
00306900  8bec                 MOV EBP,ESP
00306902  83ec14               SUB ESP,0x14
00306905  53                   PUSH EBX
00306906  56                   PUSH ESI
00306907  57                   PUSH EDI
00306908  8b7508               MOV ESI,dword ptr [EBP + 0x8]
0030690b  8d5630               LEA EDX,[ESI + 0x30]
0030690e  8d4e34               LEA ECX,[ESI + 0x34]
00306911  8d5e38               LEA EBX,[ESI + 0x38]
00306914  8d7e3c               LEA EDI,[ESI + 0x3c]
00306917  d902                 FLD float ptr [EDX]
00306919  d821                 FSUB float ptr [ECX]
0030691b  d903                 FLD float ptr [EBX]
0030691d  d827                 FSUB float ptr [EDI]
0030691f  d9c9                 FXCH
00306921  d95df8               FSTP float ptr [EBP + -0x8]
00306924  d95dfc               FSTP float ptr [EBP + -0x4]
00306927  f745f8ffffff7f       TEST dword ptr [EBP + -0x8],0x7fffffff
0030692e  7416                 JZ 0x00306946
00306930  817df817b7d1b8       CMP dword ptr [EBP + -0x8],0xb8d1b717
00306937  730d                 JNC 0x00306946
00306939  817df817b7d138       CMP dword ptr [EBP + -0x8],0x38d1b717
00306940  7d04                 JGE 0x00306946
00306942  8b02                 MOV EAX,dword ptr [EDX]
00306944  8901                 MOV dword ptr [ECX],EAX
00306946  f745fcffffff7f       TEST dword ptr [EBP + -0x4],0x7fffffff
0030694d  7416                 JZ 0x00306965
0030694f  817dfc17b7d1b8       CMP dword ptr [EBP + -0x4],0xb8d1b717
00306956  730d                 JNC 0x00306965
00306958  817dfc17b7d138       CMP dword ptr [EBP + -0x4],0x38d1b717
0030695f  7d04                 JGE 0x00306965
00306961  8b03                 MOV EAX,dword ptr [EBX]
00306963  8907                 MOV dword ptr [EDI],EAX
00306965  d902                 FLD float ptr [EDX]
00306967  d819                 FCOMP float ptr [ECX]
00306969  dfe0                 FNSTSW AX
0030696b  9e                   SAHF
0030696c  7676                 JBE 0x003069e4
0030696e  f701ffffff7f         TEST dword ptr [ECX],0x7fffffff
00306974  7506                 JNZ 0x0030697c
00306976  c70117b7d138         MOV dword ptr [ECX],0x38d1b717
0030697c  db450c               FILD dword ptr [EBP + 0xc]
0030697f  db4650               FILD dword ptr [ESI + 0x50]
00306982  d902                 FLD float ptr [EDX]
00306984  d831                 FDIV float ptr [ECX]
00306986  83ec08               SUB ESP,0x8
00306989  dd5df4               FSTP double ptr [EBP + -0xc]
0030698c  d9c9                 FXCH
0030698e  dd5dec               FSTP double ptr [EBP + -0x14]
00306991  dc7dec               FDIVR double ptr [EBP + -0x14]
00306994  dc0db0001000         FMUL double ptr [0x001000b0]
0030699a  dd1c24               FSTP double ptr [ESP]
0030699d  e86698dfff           CALL 0x00100208
003069a2  dc5df4               FCOMP double ptr [EBP + -0xc]
003069a5  dfe0                 FNSTSW AX
003069a7  9e                   SAHF
003069a8  762f                 JBE 0x003069d9
003069aa  db4650               FILD dword ptr [ESI + 0x50]
003069ad  ff75f8               PUSH dword ptr [EBP + -0x8]
003069b0  dc75ec               FDIV double ptr [EBP + -0x14]
003069b3  ff75f4               PUSH dword ptr [EBP + -0xc]
003069b6  83ec08               SUB ESP,0x8
003069b9  dd1c24               FSTP double ptr [ESP]
003069bc  e86398dfff           CALL 0x00100224
003069c1  db4650               FILD dword ptr [ESI + 0x50]
003069c4  83ec08               SUB ESP,0x8
003069c7  def9                 FDIVP
003069c9  dd1c24               FSTP double ptr [ESP]
003069cc  e83798dfff           CALL 0x00100208
003069d1  d95e48               FSTP float ptr [ESI + 0x48]
003069d4  e9a0000000           JMP 0x00306a79
003069d9  8b4640               MOV EAX,dword ptr [ESI + 0x40]
003069dc  894648               MOV dword ptr [ESI + 0x48],EAX
003069df  e995000000           JMP 0x00306a79
003069e4  d902                 FLD float ptr [EDX]
003069e6  d819                 FCOMP float ptr [ECX]
003069e8  dfe0                 FNSTSW AX
003069ea  9e                   SAHF
003069eb  0f8381000000         JNC 0x00306a72
003069f1  f702ffffff7f         TEST dword ptr [EDX],0x7fffffff
003069f7  7409                 JZ 0x00306a02
003069f9  d901                 FLD float ptr [ECX]
003069fb  d832                 FDIV float ptr [EDX]
003069fd  d95dfc               FSTP float ptr [EBP + -0x4]
00306a00  eb07                 JMP 0x00306a09
00306a02  c745fcf0237449       MOV dword ptr [EBP + -0x4],0x497423f0
00306a09  db450c               FILD dword ptr [EBP + 0xc]
00306a0c  db4650               FILD dword ptr [ESI + 0x50]
00306a0f  d945fc               FLD float ptr [EBP + -0x4]
00306a12  d9ca                 FXCH ST2
00306a14  dd5dec               FSTP double ptr [EBP + -0x14]
00306a17  dc7dec               FDIVR double ptr [EBP + -0x14]
00306a1a  83ec08               SUB ESP,0x8
00306a1d  dc0db0001000         FMUL double ptr [0x001000b0]
00306a23  d9c9                 FXCH
00306a25  dd5df4               FSTP double ptr [EBP + -0xc]
00306a28  dd1c24               FSTP double ptr [ESP]
00306a2b  e8d897dfff           CALL 0x00100208
00306a30  dc5df4               FCOMP double ptr [EBP + -0xc]
00306a33  dfe0                 FNSTSW AX
00306a35  9e                   SAHF
00306a36  7632                 JBE 0x00306a6a
00306a38  db4650               FILD dword ptr [ESI + 0x50]
00306a3b  ff75f8               PUSH dword ptr [EBP + -0x8]
00306a3e  dc75ec               FDIV double ptr [EBP + -0x14]
00306a41  ff75f4               PUSH dword ptr [EBP + -0xc]
00306a44  83ec08               SUB ESP,0x8
00306a47  dd1c24               FSTP double ptr [ESP]
00306a4a  e8d597dfff           CALL 0x00100224
00306a4f  db4650               FILD dword ptr [ESI + 0x50]
00306a52  83ec08               SUB ESP,0x8
00306a55  def9                 FDIVP
00306a57  dd1c24               FSTP double ptr [ESP]
00306a5a  e8a997dfff           CALL 0x00100208
00306a5f  d83dbc001000         FDIVR float ptr [0x001000bc]
00306a65  d95e48               FSTP float ptr [ESI + 0x48]
00306a68  eb0f                 JMP 0x00306a79
00306a6a  8b4644               MOV EAX,dword ptr [ESI + 0x44]
00306a6d  894648               MOV dword ptr [ESI + 0x48],EAX
00306a70  eb07                 JMP 0x00306a79
00306a72  c746480000803f       MOV dword ptr [ESI + 0x48],0x3f800000
00306a79  d903                 FLD float ptr [EBX]
00306a7b  d81f                 FCOMP float ptr [EDI]
00306a7d  dfe0                 FNSTSW AX
00306a7f  9e                   SAHF
00306a80  7678                 JBE 0x00306afa
00306a82  f707ffffff7f         TEST dword ptr [EDI],0x7fffffff
00306a88  7506                 JNZ 0x00306a90
00306a8a  c70717b7d138         MOV dword ptr [EDI],0x38d1b717
00306a90  db450c               FILD dword ptr [EBP + 0xc]
00306a93  d903                 FLD float ptr [EBX]
00306a95  d837                 FDIV float ptr [EDI]
00306a97  8d7e50               LEA EDI,[ESI + 0x50]
00306a9a  83ec08               SUB ESP,0x8
00306a9d  db07                 FILD dword ptr [EDI]
00306a9f  d9c9                 FXCH
00306aa1  dd5df4               FSTP double ptr [EBP + -0xc]
00306aa4  d9c9                 FXCH
00306aa6  dd5dec               FSTP double ptr [EBP + -0x14]
00306aa9  dc7dec               FDIVR double ptr [EBP + -0x14]
00306aac  dc0db0001000         FMUL double ptr [0x001000b0]
00306ab2  dd1c24               FSTP double ptr [ESP]
00306ab5  e84e97dfff           CALL 0x00100208
00306aba  dc5df4               FCOMP double ptr [EBP + -0xc]
00306abd  dfe0                 FNSTSW AX
00306abf  9e                   SAHF
00306ac0  762d                 JBE 0x00306aef
00306ac2  db07                 FILD dword ptr [EDI]
00306ac4  ff75f8               PUSH dword ptr [EBP + -0x8]
00306ac7  dc75ec               FDIV double ptr [EBP + -0x14]
00306aca  ff75f4               PUSH dword ptr [EBP + -0xc]
00306acd  83ec08               SUB ESP,0x8
00306ad0  dd1c24               FSTP double ptr [ESP]
00306ad3  e84c97dfff           CALL 0x00100224
00306ad8  db07                 FILD dword ptr [EDI]
00306ada  83ec08               SUB ESP,0x8
00306add  def9                 FDIVP
00306adf  dd1c24               FSTP double ptr [ESP]
00306ae2  e82197dfff           CALL 0x00100208
00306ae7  d95e4c               FSTP float ptr [ESI + 0x4c]
00306aea  e99a000000           JMP 0x00306b89
00306aef  8b4640               MOV EAX,dword ptr [ESI + 0x40]
00306af2  89464c               MOV dword ptr [ESI + 0x4c],EAX
00306af5  e98f000000           JMP 0x00306b89
00306afa  d903                 FLD float ptr [EBX]
00306afc  d81f                 FCOMP float ptr [EDI]
00306afe  dfe0                 FNSTSW AX
00306b00  9e                   SAHF
00306b01  737f                 JNC 0x00306b82
00306b03  f703ffffff7f         TEST dword ptr [EBX],0x7fffffff
00306b09  7409                 JZ 0x00306b14
00306b0b  d907                 FLD float ptr [EDI]
00306b0d  d833                 FDIV float ptr [EBX]
00306b0f  d95dfc               FSTP float ptr [EBP + -0x4]
00306b12  eb07                 JMP 0x00306b1b
00306b14  c745fcf0237449       MOV dword ptr [EBP + -0x4],0x497423f0
00306b1b  db450c               FILD dword ptr [EBP + 0xc]
00306b1e  d945fc               FLD float ptr [EBP + -0x4]
00306b21  8d7e50               LEA EDI,[ESI + 0x50]
00306b24  83ec08               SUB ESP,0x8
00306b27  dd5df4               FSTP double ptr [EBP + -0xc]
00306b2a  db07                 FILD dword ptr [EDI]
00306b2c  d9c9                 FXCH
00306b2e  dd5dec               FSTP double ptr [EBP + -0x14]
00306b31  dc7dec               FDIVR double ptr [EBP + -0x14]
00306b34  dc0db0001000         FMUL double ptr [0x001000b0]
00306b3a  dd1c24               FSTP double ptr [ESP]
00306b3d  e8c696dfff           CALL 0x00100208
00306b42  dc5df4               FCOMP double ptr [EBP + -0xc]
00306b45  dfe0                 FNSTSW AX
00306b47  9e                   SAHF
00306b48  7630                 JBE 0x00306b7a
00306b4a  db07                 FILD dword ptr [EDI]
00306b4c  ff75f8               PUSH dword ptr [EBP + -0x8]
00306b4f  dc75ec               FDIV double ptr [EBP + -0x14]
00306b52  ff75f4               PUSH dword ptr [EBP + -0xc]
00306b55  83ec08               SUB ESP,0x8
00306b58  dd1c24               FSTP double ptr [ESP]
00306b5b  e8c496dfff           CALL 0x00100224
00306b60  db07                 FILD dword ptr [EDI]
00306b62  83ec08               SUB ESP,0x8
00306b65  def9                 FDIVP
00306b67  dd1c24               FSTP double ptr [ESP]
00306b6a  e89996dfff           CALL 0x00100208
00306b6f  d83dbc001000         FDIVR float ptr [0x001000bc]
00306b75  d95e4c               FSTP float ptr [ESI + 0x4c]
00306b78  eb0f                 JMP 0x00306b89
00306b7a  8b4644               MOV EAX,dword ptr [ESI + 0x44]
00306b7d  89464c               MOV dword ptr [ESI + 0x4c],EAX
00306b80  eb07                 JMP 0x00306b89
00306b82  c7464c0000803f       MOV dword ptr [ESI + 0x4c],0x3f800000
00306b89  5f                   POP EDI
00306b8a  5e                   POP ESI
00306b8b  5b                   POP EBX
00306b8c  8be5                 MOV ESP,EBP
00306b8e  5d                   POP EBP
00306b8f  c3                   RET

; ==== FUNCTION relocation_candidate_00306b90 entry=00306b90 sig=undefined relocation_candidate_00306b90(void)
00306b90  83ec04               SUB ESP,0x4
00306b93  33c9                 XOR ECX,ECX
00306b95  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00306b99  53                   PUSH EBX
00306b9a  837c241068           CMP dword ptr [ESP + 0x10],0x68
00306b9f  56                   PUSH ESI
00306ba0  57                   PUSH EDI
00306ba1  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
00306ba5  55                   PUSH EBP
00306ba6  894e04               MOV dword ptr [ESI + 0x4],ECX
00306ba9  c70008000000         MOV dword ptr [EAX],0x8
00306baf  0f857a010000         JNZ 0x00306d2f
00306bb5  837c242408           CMP dword ptr [ESP + 0x24],0x8
00306bba  0f856f010000         JNZ 0x00306d2f
00306bc0  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
00306bc4  3bf9                 CMP EDI,ECX
00306bc6  0f8463010000         JZ 0x00306d2f
00306bcc  8b07                 MOV EAX,dword ptr [EDI]
00306bce  48                   DEC EAX
00306bcf  89442410             MOV dword ptr [ESP + 0x10],EAX
00306bd3  83f809               CMP EAX,0x9
00306bd6  0f8353010000         JNC 0x00306d2f
00306bdc  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
00306be0  6bed78               IMUL EBP,EBP,0x78
00306be3  83bdc0031000ff       CMP dword ptr [EBP + 0x1003c0],-0x1
00306bea  7523                 JNZ 0x00306c0f
00306bec  6a74                 PUSH 0x74
00306bee  6a02                 PUSH 0x2
00306bf0  e893c7dfff           CALL 0x00103388
00306bf5  8985c0031000         MOV dword ptr [EBP + 0x1003c0],EAX
00306bfb  83f8ff               CMP EAX,-0x1
00306bfe  7404                 JZ 0x00306c04
00306c00  85c0                 TEST EAX,EAX
00306c02  750b                 JNZ 0x00306c0f
00306c04  c7060e000780         MOV dword ptr [ESI],0x8007000e
00306c0a  e926010000           JMP 0x00306d35
00306c0f  ffb5c0031000         PUSH dword ptr [EBP + 0x1003c0]
00306c15  e85ac7dfff           CALL 0x00103374
00306c1a  8bd8                 MOV EBX,EAX
00306c1c  85db                 TEST EBX,EBX
00306c1e  750b                 JNZ 0x00306c2b
00306c20  c7060e000780         MOV dword ptr [ESI],0x8007000e
00306c26  e90a010000           JMP 0x00306d35
00306c2b  53                   PUSH EBX
00306c2c  ffb5c0031000         PUSH dword ptr [EBP + 0x1003c0]
00306c32  e82dc7dfff           CALL 0x00103364
00306c37  f6470480             TEST byte ptr [EDI + 0x4],0x80
00306c3b  7424                 JZ 0x00306c61
00306c3d  8b4734               MOV EAX,dword ptr [EDI + 0x34]
00306c40  83f8ff               CMP EAX,-0x1
00306c43  741c                 JZ 0x00306c61
00306c45  69c0b4000000         IMUL EAX,EAX,0xb4
00306c4b  0385c4031000         ADD EAX,dword ptr [EBP + 0x1003c4]
00306c51  f6471e20             TEST byte ptr [EDI + 0x1e],0x20
00306c55  7406                 JZ 0x00306c5d
00306c57  80482420             OR byte ptr [EAX + 0x24],0x20
00306c5b  eb04                 JMP 0x00306c61
00306c5d  806024df             AND byte ptr [EAX + 0x24],0xdf
00306c61  c70374000000         MOV dword ptr [EBX],0x74
00306c67  8b4704               MOV EAX,dword ptr [EDI + 0x4]
00306c6a  894304               MOV dword ptr [EBX + 0x4],EAX
00306c6d  8b4f08               MOV ECX,dword ptr [EDI + 0x8]
00306c70  894b08               MOV dword ptr [EBX + 0x8],ECX
00306c73  8b570c               MOV EDX,dword ptr [EDI + 0xc]
00306c76  89530c               MOV dword ptr [EBX + 0xc],EDX
00306c79  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00306c7c  894310               MOV dword ptr [EBX + 0x10],EAX
00306c7f  8b4f14               MOV ECX,dword ptr [EDI + 0x14]
00306c82  894b14               MOV dword ptr [EBX + 0x14],ECX
00306c85  8b5718               MOV EDX,dword ptr [EDI + 0x18]
00306c88  895318               MOV dword ptr [EBX + 0x18],EDX
00306c8b  8b471c               MOV EAX,dword ptr [EDI + 0x1c]
00306c8e  89431c               MOV dword ptr [EBX + 0x1c],EAX
00306c91  8b4f20               MOV ECX,dword ptr [EDI + 0x20]
00306c94  894b20               MOV dword ptr [EBX + 0x20],ECX
00306c97  8b5724               MOV EDX,dword ptr [EDI + 0x24]
00306c9a  895324               MOV dword ptr [EBX + 0x24],EDX
00306c9d  8b4728               MOV EAX,dword ptr [EDI + 0x28]
00306ca0  894328               MOV dword ptr [EBX + 0x28],EAX
00306ca3  8b4f2c               MOV ECX,dword ptr [EDI + 0x2c]
00306ca6  894b2c               MOV dword ptr [EBX + 0x2c],ECX
00306ca9  8b5730               MOV EDX,dword ptr [EDI + 0x30]
00306cac  895330               MOV dword ptr [EBX + 0x30],EDX
00306caf  8b4734               MOV EAX,dword ptr [EDI + 0x34]
00306cb2  894334               MOV dword ptr [EBX + 0x34],EAX
00306cb5  8b4f5c               MOV ECX,dword ptr [EDI + 0x5c]
00306cb8  894b68               MOV dword ptr [EBX + 0x68],ECX
00306cbb  8b5760               MOV EDX,dword ptr [EDI + 0x60]
00306cbe  89536c               MOV dword ptr [EBX + 0x6c],EDX
00306cc1  8b4764               MOV EAX,dword ptr [EDI + 0x64]
00306cc4  894370               MOV dword ptr [EBX + 0x70],EAX
00306cc7  8b4f38               MOV ECX,dword ptr [EDI + 0x38]
00306cca  894b38               MOV dword ptr [EBX + 0x38],ECX
00306ccd  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00306cd1  8b573c               MOV EDX,dword ptr [EDI + 0x3c]
00306cd4  89533c               MOV dword ptr [EBX + 0x3c],EDX
00306cd7  8b4740               MOV EAX,dword ptr [EDI + 0x40]
00306cda  894340               MOV dword ptr [EBX + 0x40],EAX
00306cdd  894b60               MOV dword ptr [EBX + 0x60],ECX
00306ce0  8b5744               MOV EDX,dword ptr [EDI + 0x44]
00306ce3  895344               MOV dword ptr [EBX + 0x44],EDX
00306ce6  8b4748               MOV EAX,dword ptr [EDI + 0x48]
00306ce9  894348               MOV dword ptr [EBX + 0x48],EAX
00306cec  8b4f4c               MOV ECX,dword ptr [EDI + 0x4c]
00306cef  894b4c               MOV dword ptr [EBX + 0x4c],ECX
00306cf2  8b5750               MOV EDX,dword ptr [EDI + 0x50]
00306cf5  895350               MOV dword ptr [EBX + 0x50],EDX
00306cf8  8b4754               MOV EAX,dword ptr [EDI + 0x54]
00306cfb  894354               MOV dword ptr [EBX + 0x54],EAX
00306cfe  33c0                 XOR EAX,EAX
00306d00  8b4f58               MOV ECX,dword ptr [EDI + 0x58]
00306d03  894b58               MOV dword ptr [EBX + 0x58],ECX
00306d06  89435c               MOV dword ptr [EBX + 0x5c],EAX
00306d09  894364               MOV dword ptr [EBX + 0x64],EAX
00306d0c  8d85cc031000         LEA EAX,[EBP + 0x1003cc]
00306d12  3918                 CMP dword ptr [EAX],EBX
00306d14  7602                 JBE 0x00306d18
00306d16  8918                 MOV dword ptr [EAX],EBX
00306d18  8d85c8031000         LEA EAX,[EBP + 0x1003c8]
00306d1e  3918                 CMP dword ptr [EAX],EBX
00306d20  7302                 JNC 0x00306d24
00306d22  8918                 MOV dword ptr [EAX],EBX
00306d24  895e04               MOV dword ptr [ESI + 0x4],EBX
00306d27  c70600000000         MOV dword ptr [ESI],0x0
00306d2d  eb06                 JMP 0x00306d35
00306d2f  c70657000780         MOV dword ptr [ESI],0x80070057
00306d35  33c0                 XOR EAX,EAX
00306d37  5d                   POP EBP
00306d38  5f                   POP EDI
00306d39  5e                   POP ESI
00306d3a  5b                   POP EBX
00306d3b  83c404               ADD ESP,0x4
00306d3e  c3                   RET

; ==== FUNCTION sub_00306d3f entry=00306d3f sig=undefined sub_00306d3f(void)
00306d3f  55                   PUSH EBP
00306d40  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00306d44  8bec                 MOV EBP,ESP
00306d46  83ec14               SUB ESP,0x14
00306d49  c70004000000         MOV dword ptr [EAX],0x4
00306d4f  53                   PUSH EBX
00306d50  837d0c08             CMP dword ptr [EBP + 0xc],0x8
00306d54  56                   PUSH ESI
00306d55  57                   PUSH EDI
00306d56  0f8551010000         JNZ 0x00306ead
00306d5c  837d1404             CMP dword ptr [EBP + 0x14],0x4
00306d60  0f8547010000         JNZ 0x00306ead
00306d66  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00306d69  85f6                 TEST ESI,ESI
00306d6b  0f843c010000         JZ 0x00306ead
00306d71  8b06                 MOV EAX,dword ptr [ESI]
00306d73  48                   DEC EAX
00306d74  8945fc               MOV dword ptr [EBP + -0x4],EAX
00306d77  83f809               CMP EAX,0x9
00306d7a  0f832d010000         JNC 0x00306ead
00306d80  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
00306d83  6bff78               IMUL EDI,EDI,0x78
00306d86  83bfc0031000ff       CMP dword ptr [EDI + 0x1003c0],-0x1
00306d8d  0f841a010000         JZ 0x00306ead
00306d93  ff75fc               PUSH dword ptr [EBP + -0x4]
00306d96  ff7604               PUSH dword ptr [ESI + 0x4]
00306d99  e818a4dfff           CALL 0x001011b6
00306d9e  83c408               ADD ESP,0x8
00306da1  85c0                 TEST EAX,EAX
00306da3  0f8404010000         JZ 0x00306ead
00306da9  8b5e04               MOV EBX,dword ptr [ESI + 0x4]
00306dac  f6435c02             TEST byte ptr [EBX + 0x5c],0x2
00306db0  743b                 JZ 0x00306ded
00306db2  8d87bc031000         LEA EAX,[EDI + 0x1003bc]
00306db8  8d8f2c041000         LEA ECX,[EDI + 0x10042c]
00306dbe  895df0               MOV dword ptr [EBP + -0x10],EBX
00306dc1  8945f4               MOV dword ptr [EBP + -0xc],EAX
00306dc4  c745ec08000000       MOV dword ptr [EBP + -0x14],0x8
00306dcb  894df8               MOV dword ptr [EBP + -0x8],ECX
00306dce  6a00                 PUSH 0x0
00306dd0  8d45ec               LEA EAX,[EBP + -0x14]
00306dd3  50                   PUSH EAX
00306dd4  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
00306dd7  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00306dda  ff31                 PUSH dword ptr [ECX]
00306ddc  ff30                 PUSH dword ptr [EAX]
00306dde  e801a1dfff           CALL 0x00100ee4
00306de3  83c410               ADD ESP,0x10
00306de6  3d1c027688           CMP EAX,0x8876021c
00306deb  74e1                 JZ 0x00306dce
00306ded  837b6400             CMP dword ptr [EBX + 0x64],0x0
00306df1  7617                 JBE 0x00306e0a
00306df3  8b4604               MOV EAX,dword ptr [ESI + 0x4]
00306df6  83c004               ADD EAX,0x4
00306df9  50                   PUSH EAX
00306dfa  6800010000           PUSH 0x100
00306dff  ff75fc               PUSH dword ptr [EBP + -0x4]
00306e02  e823a0dfff           CALL 0x00100e2a
00306e07  83c40c               ADD ESP,0xc
00306e0a  c70300000000         MOV dword ptr [EBX],0x0
00306e10  ff7604               PUSH dword ptr [ESI + 0x4]
00306e13  ffb7c0031000         PUSH dword ptr [EDI + 0x1003c0]
00306e19  e89ec5dfff           CALL 0x001033bc
00306e1e  ff7604               PUSH dword ptr [ESI + 0x4]
00306e21  ffb7c0031000         PUSH dword ptr [EDI + 0x1003c0]
00306e27  e880c5dfff           CALL 0x001033ac
00306e2c  ffb7c0031000         PUSH dword ptr [EDI + 0x1003c0]
00306e32  e80dc5dfff           CALL 0x00103344
00306e37  85c0                 TEST EAX,EAX
00306e39  7528                 JNZ 0x00306e63
00306e3b  ffb7c0031000         PUSH dword ptr [EDI + 0x1003c0]
00306e41  e856c5dfff           CALL 0x0010339c
00306e46  b8ffffffff           MOV EAX,0xffffffff
00306e4b  8987c0031000         MOV dword ptr [EDI + 0x1003c0],EAX
00306e51  c787c803100000000000 MOV dword ptr [EDI + 0x1003c8],0x0
00306e5b  8987cc031000         MOV dword ptr [EDI + 0x1003cc],EAX
00306e61  eb3f                 JMP 0x00306ea2
00306e63  8d9fcc031000         LEA EBX,[EDI + 0x1003cc]
00306e69  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
00306e6c  390b                 CMP dword ptr [EBX],ECX
00306e6e  7408                 JZ 0x00306e78
00306e70  398fc8031000         CMP dword ptr [EDI + 0x1003c8],ECX
00306e76  752a                 JNZ 0x00306ea2
00306e78  8db7c8031000         LEA ESI,[EDI + 0x1003c8]
00306e7e  8903                 MOV dword ptr [EBX],EAX
00306e80  85c0                 TEST EAX,EAX
00306e82  8906                 MOV dword ptr [ESI],EAX
00306e84  741c                 JZ 0x00306ea2
00306e86  3903                 CMP dword ptr [EBX],EAX
00306e88  7602                 JBE 0x00306e8c
00306e8a  8903                 MOV dword ptr [EBX],EAX
00306e8c  3906                 CMP dword ptr [ESI],EAX
00306e8e  7302                 JNC 0x00306e92
00306e90  8906                 MOV dword ptr [ESI],EAX
00306e92  50                   PUSH EAX
00306e93  ffb7c0031000         PUSH dword ptr [EDI + 0x1003c0]
00306e99  e896c4dfff           CALL 0x00103334
00306e9e  85c0                 TEST EAX,EAX
00306ea0  75e4                 JNZ 0x00306e86
00306ea2  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00306ea5  c70100000000         MOV dword ptr [ECX],0x0
00306eab  eb09                 JMP 0x00306eb6
00306ead  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00306eb0  c70157000780         MOV dword ptr [ECX],0x80070057
00306eb6  33c0                 XOR EAX,EAX
00306eb8  5f                   POP EDI
00306eb9  5e                   POP ESI
00306eba  5b                   POP EBX
00306ebb  8be5                 MOV ESP,EBP
00306ebd  5d                   POP EBP
00306ebe  c3                   RET

; ==== FUNCTION sub_00306ebf entry=00306ebf sig=undefined sub_00306ebf(void)
00306ebf  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00306ec3  83ec0c               SUB ESP,0xc
00306ec6  53                   PUSH EBX
00306ec7  c70004000000         MOV dword ptr [EAX],0x4
00306ecd  837c241870           CMP dword ptr [ESP + 0x18],0x70
00306ed2  56                   PUSH ESI
00306ed3  57                   PUSH EDI
00306ed4  55                   PUSH EBP
00306ed5  0f8535010000         JNZ 0x00307010
00306edb  837c242c04           CMP dword ptr [ESP + 0x2c],0x4
00306ee0  0f852a010000         JNZ 0x00307010
00306ee6  8b742420             MOV ESI,dword ptr [ESP + 0x20]
00306eea  85f6                 TEST ESI,ESI
00306eec  0f841e010000         JZ 0x00307010
00306ef2  8b1e                 MOV EBX,dword ptr [ESI]
00306ef4  4b                   DEC EBX
00306ef5  83fb09               CMP EBX,0x9
00306ef8  0f8312010000         JNC 0x00307010
00306efe  53                   PUSH EBX
00306eff  ff7604               PUSH dword ptr [ESI + 0x4]
00306f02  e8afa2dfff           CALL 0x001011b6
00306f07  83c408               ADD ESP,0x8
00306f0a  85c0                 TEST EAX,EAX
00306f0c  0f84fe000000         JZ 0x00307010
00306f12  837e4000             CMP dword ptr [ESI + 0x40],0x0
00306f16  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
00306f19  7546                 JNZ 0x00306f61
00306f1b  f6475c02             TEST byte ptr [EDI + 0x5c],0x2
00306f1f  7440                 JZ 0x00306f61
00306f21  8bc3                 MOV EAX,EBX
00306f23  897c2418             MOV dword ptr [ESP + 0x18],EDI
00306f27  6bc078               IMUL EAX,EAX,0x78
00306f2a  c744241408000000     MOV dword ptr [ESP + 0x14],0x8
00306f32  8d88bc031000         LEA ECX,[EAX + 0x1003bc]
00306f38  8da82c041000         LEA EBP,[EAX + 0x10042c]
00306f3e  894c2410             MOV dword ptr [ESP + 0x10],ECX
00306f42  8d442414             LEA EAX,[ESP + 0x14]
00306f46  6a00                 PUSH 0x0
00306f48  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00306f4c  50                   PUSH EAX
00306f4d  ff31                 PUSH dword ptr [ECX]
00306f4f  ff7500               PUSH dword ptr [EBP]
00306f52  e88d9fdfff           CALL 0x00100ee4
00306f57  83c410               ADD ESP,0x10
00306f5a  3d1c027688           CMP EAX,0x8876021c
00306f5f  74e1                 JZ 0x00306f42
00306f61  fa                   CLI
00306f62  f6460c80             TEST byte ptr [ESI + 0xc],0x80
00306f66  7429                 JZ 0x00306f91
00306f68  8b4e3c               MOV ECX,dword ptr [ESI + 0x3c]
00306f6b  83f9ff               CMP ECX,-0x1
00306f6e  7421                 JZ 0x00306f91
00306f70  6bdb78               IMUL EBX,EBX,0x78
00306f73  69c9b4000000         IMUL ECX,ECX,0xb4
00306f79  8b83c4031000         MOV EAX,dword ptr [EBX + 0x1003c4]
00306f7f  03c1                 ADD EAX,ECX
00306f81  f6462620             TEST byte ptr [ESI + 0x26],0x20
00306f85  7406                 JZ 0x00306f8d
00306f87  80482420             OR byte ptr [EAX + 0x24],0x20
00306f8b  eb04                 JMP 0x00306f91
00306f8d  806024df             AND byte ptr [EAX + 0x24],0xdf
00306f91  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00306f94  894704               MOV dword ptr [EDI + 0x4],EAX
00306f97  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
00306f9a  894f08               MOV dword ptr [EDI + 0x8],ECX
00306f9d  8b5614               MOV EDX,dword ptr [ESI + 0x14]
00306fa0  89570c               MOV dword ptr [EDI + 0xc],EDX
00306fa3  8b4618               MOV EAX,dword ptr [ESI + 0x18]
00306fa6  894710               MOV dword ptr [EDI + 0x10],EAX
00306fa9  8b4e1c               MOV ECX,dword ptr [ESI + 0x1c]
00306fac  894f14               MOV dword ptr [EDI + 0x14],ECX
00306faf  8b5620               MOV EDX,dword ptr [ESI + 0x20]
00306fb2  895718               MOV dword ptr [EDI + 0x18],EDX
00306fb5  8b4624               MOV EAX,dword ptr [ESI + 0x24]
00306fb8  89471c               MOV dword ptr [EDI + 0x1c],EAX
00306fbb  8b4e28               MOV ECX,dword ptr [ESI + 0x28]
00306fbe  894f20               MOV dword ptr [EDI + 0x20],ECX
00306fc1  8b562c               MOV EDX,dword ptr [ESI + 0x2c]
00306fc4  895724               MOV dword ptr [EDI + 0x24],EDX
00306fc7  8b4630               MOV EAX,dword ptr [ESI + 0x30]
00306fca  894728               MOV dword ptr [EDI + 0x28],EAX
00306fcd  8b4e34               MOV ECX,dword ptr [ESI + 0x34]
00306fd0  894f2c               MOV dword ptr [EDI + 0x2c],ECX
00306fd3  8b5638               MOV EDX,dword ptr [ESI + 0x38]
00306fd6  895730               MOV dword ptr [EDI + 0x30],EDX
00306fd9  8b463c               MOV EAX,dword ptr [ESI + 0x3c]
00306fdc  894734               MOV dword ptr [EDI + 0x34],EAX
00306fdf  8b4e64               MOV ECX,dword ptr [ESI + 0x64]
00306fe2  894f68               MOV dword ptr [EDI + 0x68],ECX
00306fe5  8b5668               MOV EDX,dword ptr [ESI + 0x68]
00306fe8  89576c               MOV dword ptr [EDI + 0x6c],EDX
00306feb  8b466c               MOV EAX,dword ptr [ESI + 0x6c]
00306fee  894770               MOV dword ptr [EDI + 0x70],EAX
00306ff1  8b4e40               MOV ECX,dword ptr [ESI + 0x40]
00306ff4  894f38               MOV dword ptr [EDI + 0x38],ECX
00306ff7  8b5644               MOV EDX,dword ptr [ESI + 0x44]
00306ffa  89573c               MOV dword ptr [EDI + 0x3c],EDX
00306ffd  8b4648               MOV EAX,dword ptr [ESI + 0x48]
00307000  894740               MOV dword ptr [EDI + 0x40],EAX
00307003  fb                   STI
00307004  8b442428             MOV EAX,dword ptr [ESP + 0x28]
00307008  c70000000000         MOV dword ptr [EAX],0x0
0030700e  eb0a                 JMP 0x0030701a
00307010  8b442428             MOV EAX,dword ptr [ESP + 0x28]
00307014  c70057000780         MOV dword ptr [EAX],0x80070057
0030701a  33c0                 XOR EAX,EAX
0030701c  5d                   POP EBP
0030701d  5f                   POP EDI
0030701e  5e                   POP ESI
0030701f  5b                   POP EBX
00307020  83c40c               ADD ESP,0xc
00307023  c3                   RET

; ==== FUNCTION sub_00307024 entry=00307024 sig=undefined sub_00307024(void)
00307024  55                   PUSH EBP
00307025  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00307029  8bec                 MOV EBP,ESP
0030702b  83ec0c               SUB ESP,0xc
0030702e  6bc978               IMUL ECX,ECX,0x78
00307031  56                   PUSH ESI
00307032  8db1d8031000         LEA ESI,[ECX + 0x1003d8]
00307038  833e00               CMP dword ptr [ESI],0x0
0030703b  7550                 JNZ 0x0030708d
0030703d  c745f40c000000       MOV dword ptr [EBP + -0xc],0xc
00307044  8d45f4               LEA EAX,[EBP + -0xc]
00307047  50                   PUSH EAX
00307048  6a00                 PUSH 0x0
0030704a  ffb1bc031000         PUSH dword ptr [ECX + 0x1003bc]
00307050  ffb1f4031000         PUSH dword ptr [ECX + 0x1003f4]
00307056  e8899edfff           CALL 0x00100ee4
0030705b  83c410               ADD ESP,0x10
0030705e  85c0                 TEST EAX,EAX
00307060  7407                 JZ 0x00307069
00307062  b801400080           MOV EAX,0x80004001
00307067  eb26                 JMP 0x0030708f
00307069  f645f802             TEST byte ptr [EBP + -0x8],0x2
0030706d  741e                 JZ 0x0030708d
0030706f  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00307072  68f0071000           PUSH 0x1007f0
00307077  66a3f0071000         MOV [0x001007f0],AX
0030707d  e84ec3dfff           CALL 0x001033d0
00307082  8906                 MOV dword ptr [ESI],EAX
00307084  85c0                 TEST EAX,EAX
00307086  b801400080           MOV EAX,0x80004001
0030708b  7402                 JZ 0x0030708f
0030708d  33c0                 XOR EAX,EAX
0030708f  5e                   POP ESI
00307090  8be5                 MOV ESP,EBP
00307092  5d                   POP EBP
00307093  c3                   RET

; ==== FUNCTION sub_00307094 entry=00307094 sig=undefined sub_00307094(void)
00307094  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00307098  83ec0c               SUB ESP,0xc
0030709b  53                   PUSH EBX
0030709c  c70004000000         MOV dword ptr [EAX],0x4
003070a2  837c24187c           CMP dword ptr [ESP + 0x18],0x7c
003070a7  56                   PUSH ESI
003070a8  57                   PUSH EDI
003070a9  55                   PUSH EBP
003070aa  0f852e030000         JNZ 0x003073de
003070b0  837c242c04           CMP dword ptr [ESP + 0x2c],0x4
003070b5  0f8523030000         JNZ 0x003073de
003070bb  8b742420             MOV ESI,dword ptr [ESP + 0x20]
003070bf  85f6                 TEST ESI,ESI
003070c1  0f8417030000         JZ 0x003073de
003070c7  8b06                 MOV EAX,dword ptr [ESI]
003070c9  48                   DEC EAX
003070ca  89442410             MOV dword ptr [ESP + 0x10],EAX
003070ce  83f809               CMP EAX,0x9
003070d1  0f8307030000         JNC 0x003073de
003070d7  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
003070db  8b4604               MOV EAX,dword ptr [ESI + 0x4]
003070de  6bed78               IMUL EBP,EBP,0x78
003070e1  8d9dc4031000         LEA EBX,[EBP + 0x1003c4]
003070e7  69c0b4000000         IMUL EAX,EAX,0xb4
003070ed  8b0b                 MOV ECX,dword ptr [EBX]
003070ef  8d3c08               LEA EDI,[EAX + ECX*0x1]
003070f2  8b460c               MOV EAX,dword ptr [ESI + 0xc]
003070f5  a802                 TEST AL,0x2
003070f7  0f84ae000000         JZ 0x003071ab
003070fd  837f7c00             CMP dword ptr [EDI + 0x7c],0x0
00307101  7620                 JBE 0x00307123
00307103  c7477c01000000       MOV dword ptr [EDI + 0x7c],0x1
0030710a  b804000000           MOV EAX,0x4
0030710f  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
00307112  02c9                 ADD CL,CL
00307114  d3e0                 SHL EAX,CL
00307116  50                   PUSH EAX
00307117  ff742414             PUSH dword ptr [ESP + 0x14]
0030711b  e894a2dfff           CALL 0x001013b4
00307120  83c408               ADD ESP,0x8
00307123  8d8780000000         LEA EAX,[EDI + 0x80]
00307129  833800               CMP dword ptr [EAX],0x0
0030712c  761f                 JBE 0x0030714d
0030712e  c70001000000         MOV dword ptr [EAX],0x1
00307134  b808000000           MOV EAX,0x8
00307139  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
0030713c  02c9                 ADD CL,CL
0030713e  d3e0                 SHL EAX,CL
00307140  50                   PUSH EAX
00307141  ff742414             PUSH dword ptr [ESP + 0x14]
00307145  e86aa2dfff           CALL 0x001013b4
0030714a  83c408               ADD ESP,0x8
0030714d  83bfb000000000       CMP dword ptr [EDI + 0xb0],0x0
00307154  7621                 JBE 0x00307177
00307156  ff742410             PUSH dword ptr [ESP + 0x10]
0030715a  ff7604               PUSH dword ptr [ESI + 0x4]
0030715d  e85c9cdfff           CALL 0x00100dbe
00307162  83c408               ADD ESP,0x8
00307165  50                   PUSH EAX
00307166  6800020000           PUSH 0x200
0030716b  ff742418             PUSH dword ptr [ESP + 0x18]
0030716f  e8b69cdfff           CALL 0x00100e2a
00307174  83c40c               ADD ESP,0xc
00307177  be00000000           MOV ESI,0x0
0030717c  ff8dd4031000         DEC dword ptr [EBP + 0x1003d4]
00307182  750f                 JNZ 0x00307193
00307184  56                   PUSH ESI
00307185  ff33                 PUSH dword ptr [EBX]
00307187  e8a0c1dfff           CALL 0x0010332c
0030718c  83c408               ADD ESP,0x8
0030718f  8933                 MOV dword ptr [EBX],ESI
00307191  eb09                 JMP 0x0030719c
00307193  33c0                 XOR EAX,EAX
00307195  b92d000000           MOV ECX,0x2d
0030719a  f3ab                 STOSD.REP ES:EDI
0030719c  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
003071a0  c70100000000         MOV dword ptr [ECX],0x0
003071a6  e93d020000           JMP 0x003073e8
003071ab  a801                 TEST AL,0x1
003071ad  7442                 JZ 0x003071f1
003071af  85c9                 TEST ECX,ECX
003071b1  753e                 JNZ 0x003071f1
003071b3  6a01                 PUSH 0x1
003071b5  8b85d0031000         MOV EAX,dword ptr [EBP + 0x1003d0]
003071bb  69c0b4000000         IMUL EAX,EAX,0xb4
003071c1  50                   PUSH EAX
003071c2  e85dc1dfff           CALL 0x00103324
003071c7  83c408               ADD ESP,0x8
003071ca  8903                 MOV dword ptr [EBX],EAX
003071cc  85c0                 TEST EAX,EAX
003071ce  750f                 JNZ 0x003071df
003071d0  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
003071d4  c7010e000780         MOV dword ptr [ECX],0x8007000e
003071da  e909020000           JMP 0x003073e8
003071df  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
003071e2  69c9b4000000         IMUL ECX,ECX,0xb4
003071e8  ff85d4031000         INC dword ptr [EBP + 0x1003d4]
003071ee  8d3c01               LEA EDI,[ECX + EAX*0x1]
003071f1  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
003071f4  f6c104               TEST CL,0x4
003071f7  0f84d5010000         JZ 0x003073d2
003071fd  8b4724               MOV EAX,dword ptr [EDI + 0x24]
00307200  83e008               AND EAX,0x8
00307203  7420                 JZ 0x00307225
00307205  f6c108               TEST CL,0x8
00307208  751b                 JNZ 0x00307225
0030720a  b804000000           MOV EAX,0x4
0030720f  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
00307212  02c9                 ADD CL,CL
00307214  d3e0                 SHL EAX,CL
00307216  50                   PUSH EAX
00307217  ff742414             PUSH dword ptr [ESP + 0x14]
0030721b  e894a1dfff           CALL 0x001013b4
00307220  83c408               ADD ESP,0x8
00307223  eb24                 JMP 0x00307249
00307225  85c0                 TEST EAX,EAX
00307227  7520                 JNZ 0x00307249
00307229  f6c108               TEST CL,0x8
0030722c  741b                 JZ 0x00307249
0030722e  6a00                 PUSH 0x0
00307230  b804000000           MOV EAX,0x4
00307235  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
00307238  02c9                 ADD CL,CL
0030723a  d3e0                 SHL EAX,CL
0030723c  50                   PUSH EAX
0030723d  ff742418             PUSH dword ptr [ESP + 0x18]
00307241  e8a89fdfff           CALL 0x001011ee
00307246  83c40c               ADD ESP,0xc
00307249  f6460801             TEST byte ptr [ESI + 0x8],0x1
0030724d  0f8491000000         JZ 0x003072e4
00307253  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
0030725b  837e1c00             CMP dword ptr [ESI + 0x1c],0x0
0030725f  763b                 JBE 0x0030729c
00307261  8d6f2c               LEA EBP,[EDI + 0x2c]
00307264  8d5e20               LEA EBX,[ESI + 0x20]
00307267  ff742410             PUSH dword ptr [ESP + 0x10]
0030726b  ff33                 PUSH dword ptr [EBX]
0030726d  e8449fdfff           CALL 0x001011b6
00307272  83c408               ADD ESP,0x8
00307275  85c0                 TEST EAX,EAX
00307277  0f8461010000         JZ 0x003073de
0030727d  8b03                 MOV EAX,dword ptr [EBX]
0030727f  ff442418             INC dword ptr [ESP + 0x18]
00307283  83c304               ADD EBX,0x4
00307286  894500               MOV dword ptr [EBP],EAX
00307289  c7452800000000       MOV dword ptr [EBP + 0x28],0x0
00307290  83c504               ADD EBP,0x4
00307293  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00307297  39461c               CMP dword ptr [ESI + 0x1c],EAX
0030729a  77cb                 JA 0x00307267
0030729c  8d5e48               LEA EBX,[ESI + 0x48]
0030729f  833b00               CMP dword ptr [EBX],0x0
003072a2  0f8480000000         JZ 0x00307328
003072a8  33ed                 XOR EBP,EBP
003072aa  396e1c               CMP dword ptr [ESI + 0x1c],EBP
003072ad  7679                 JBE 0x00307328
003072af  8d4754               LEA EAX,[EDI + 0x54]
003072b2  89442414             MOV dword ptr [ESP + 0x14],EAX
003072b6  ff742410             PUSH dword ptr [ESP + 0x10]
003072ba  ff33                 PUSH dword ptr [EBX]
003072bc  e8f59edfff           CALL 0x001011b6
003072c1  83c408               ADD ESP,0x8
003072c4  85c0                 TEST EAX,EAX
003072c6  0f8412010000         JZ 0x003073de
003072cc  8b0b                 MOV ECX,dword ptr [EBX]
003072ce  8b442414             MOV EAX,dword ptr [ESP + 0x14]
003072d2  83c304               ADD EBX,0x4
003072d5  45                   INC EBP
003072d6  8344241404           ADD dword ptr [ESP + 0x14],0x4
003072db  8908                 MOV dword ptr [EAX],ECX
003072dd  396e1c               CMP dword ptr [ESI + 0x1c],EBP
003072e0  77d4                 JA 0x003072b6
003072e2  eb44                 JMP 0x00307328
003072e4  8b4620               MOV EAX,dword ptr [ESI + 0x20]
003072e7  85c0                 TEST EAX,EAX
003072e9  7415                 JZ 0x00307300
003072eb  ff742410             PUSH dword ptr [ESP + 0x10]
003072ef  50                   PUSH EAX
003072f0  e8c19edfff           CALL 0x001011b6
003072f5  83c408               ADD ESP,0x8
003072f8  85c0                 TEST EAX,EAX
003072fa  0f84de000000         JZ 0x003073de
00307300  8b4620               MOV EAX,dword ptr [ESI + 0x20]
00307303  89472c               MOV dword ptr [EDI + 0x2c],EAX
00307306  8b4648               MOV EAX,dword ptr [ESI + 0x48]
00307309  85c0                 TEST EAX,EAX
0030730b  7415                 JZ 0x00307322
0030730d  ff742410             PUSH dword ptr [ESP + 0x10]
00307311  50                   PUSH EAX
00307312  e89f9edfff           CALL 0x001011b6
00307317  83c408               ADD ESP,0x8
0030731a  85c0                 TEST EAX,EAX
0030731c  0f84bc000000         JZ 0x003073de
00307322  8b4648               MOV EAX,dword ptr [ESI + 0x48]
00307325  894754               MOV dword ptr [EDI + 0x54],EAX
00307328  fa                   CLI
00307329  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
0030732c  80e1df               AND CL,0xdf
0030732f  894f24               MOV dword ptr [EDI + 0x24],ECX
00307332  8b472c               MOV EAX,dword ptr [EDI + 0x2c]
00307335  85c0                 TEST EAX,EAX
00307337  7412                 JZ 0x0030734b
00307339  f6400480             TEST byte ptr [EAX + 0x4],0x80
0030733d  740c                 JZ 0x0030734b
0030733f  f6401e20             TEST byte ptr [EAX + 0x1e],0x20
00307343  7406                 JZ 0x0030734b
00307345  80c920               OR CL,0x20
00307348  894f24               MOV dword ptr [EDI + 0x24],ECX
0030734b  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
0030734e  894728               MOV dword ptr [EDI + 0x28],EAX
00307351  c70724000000         MOV dword ptr [EDI],0x24
00307357  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
0030735a  894f04               MOV dword ptr [EDI + 0x4],ECX
0030735d  8b5608               MOV EDX,dword ptr [ESI + 0x8]
00307360  895708               MOV dword ptr [EDI + 0x8],EDX
00307363  8b4610               MOV EAX,dword ptr [ESI + 0x10]
00307366  89470c               MOV dword ptr [EDI + 0xc],EAX
00307369  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
0030736c  894f10               MOV dword ptr [EDI + 0x10],ECX
0030736f  8b5618               MOV EDX,dword ptr [ESI + 0x18]
00307372  895714               MOV dword ptr [EDI + 0x14],EDX
00307375  8b4670               MOV EAX,dword ptr [ESI + 0x70]
00307378  894718               MOV dword ptr [EDI + 0x18],EAX
0030737b  8b4e74               MOV ECX,dword ptr [ESI + 0x74]
0030737e  894f1c               MOV dword ptr [EDI + 0x1c],ECX
00307381  8b5678               MOV EDX,dword ptr [ESI + 0x78]
00307384  895720               MOV dword ptr [EDI + 0x20],EDX
00307387  fb                   STI
00307388  f6460c01             TEST byte ptr [ESI + 0xc],0x1
0030738c  7444                 JZ 0x003073d2
0030738e  33c0                 XOR EAX,EAX
00307390  898788000000         MOV dword ptr [EDI + 0x88],EAX
00307396  89878c000000         MOV dword ptr [EDI + 0x8c],EAX
0030739c  898790000000         MOV dword ptr [EDI + 0x90],EAX
003073a2  898794000000         MOV dword ptr [EDI + 0x94],EAX
003073a8  898798000000         MOV dword ptr [EDI + 0x98],EAX
003073ae  89879c000000         MOV dword ptr [EDI + 0x9c],EAX
003073b4  8987a0000000         MOV dword ptr [EDI + 0xa0],EAX
003073ba  8987a4000000         MOV dword ptr [EDI + 0xa4],EAX
003073c0  8987a8000000         MOV dword ptr [EDI + 0xa8],EAX
003073c6  8987ac000000         MOV dword ptr [EDI + 0xac],EAX
003073cc  8987b0000000         MOV dword ptr [EDI + 0xb0],EAX
003073d2  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
003073d6  c70100000000         MOV dword ptr [ECX],0x0
003073dc  eb0a                 JMP 0x003073e8
003073de  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
003073e2  c70157000780         MOV dword ptr [ECX],0x80070057
003073e8  33c0                 XOR EAX,EAX
003073ea  5d                   POP EBP
003073eb  5f                   POP EDI
003073ec  5e                   POP ESI
003073ed  5b                   POP EBX
003073ee  83c40c               ADD ESP,0xc
003073f1  c3                   RET

; ==== FUNCTION relocation_candidate_003073f2 entry=003073f2 sig=undefined relocation_candidate_003073f2(void)
003073f2  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
003073f6  83ec14               SUB ESP,0x14
003073f9  49                   DEC ECX
003073fa  53                   PUSH EBX
003073fb  56                   PUSH ESI
003073fc  33d2                 XOR EDX,EDX
003073fe  57                   PUSH EDI
003073ff  55                   PUSH EBP
00307400  8b7c242c             MOV EDI,dword ptr [ESP + 0x2c]
00307404  8d87a8000000         LEA EAX,[EDI + 0xa8]
0030740a  8b5f2c               MOV EBX,dword ptr [EDI + 0x2c]
0030740d  85db                 TEST EBX,EBX
0030740f  8b30                 MOV ESI,dword ptr [EAX]
00307411  8910                 MOV dword ptr [EAX],EDX
00307413  0f84f3000000         JZ 0x0030750c
00307419  f7c601000000         TEST ESI,0x1
0030741f  8b6b1c               MOV EBP,dword ptr [EBX + 0x1c]
00307422  7409                 JZ 0x0030742d
00307424  8bc5                 MOV EAX,EBP
00307426  0d00002000           OR EAX,0x200000
0030742b  eb0f                 JMP 0x0030743c
0030742d  f7c602000000         TEST ESI,0x2
00307433  740a                 JZ 0x0030743f
00307435  8bc5                 MOV EAX,EBP
00307437  25ffffdfff           AND EAX,0xffdfffff
0030743c  89431c               MOV dword ptr [EBX + 0x1c],EAX
0030743f  6bc978               IMUL ECX,ECX,0x78
00307442  8d442418             LEA EAX,[ESP + 0x18]
00307446  895c2414             MOV dword ptr [ESP + 0x14],EBX
0030744a  8d542410             LEA EDX,[ESP + 0x10]
0030744e  50                   PUSH EAX
0030744f  c744241408000000     MOV dword ptr [ESP + 0x14],0x8
00307457  c744241c0c000000     MOV dword ptr [ESP + 0x1c],0xc
0030745f  c744242000000000     MOV dword ptr [ESP + 0x20],0x0
00307467  52                   PUSH EDX
00307468  ffb1bc031000         PUSH dword ptr [ECX + 0x1003bc]
0030746e  ffb108041000         PUSH dword ptr [ECX + 0x100408]
00307474  e86b9adfff           CALL 0x00100ee4
00307479  83c410               ADD ESP,0x10
0030747c  85c0                 TEST EAX,EAX
0030747e  7403                 JZ 0x00307483
00307480  896b1c               MOV dword ptr [EBX + 0x1c],EBP
00307483  804b5c01             OR byte ptr [EBX + 0x5c],0x1
00307487  85ff                 TEST EDI,EDI
00307489  7410                 JZ 0x0030749b
0030748b  f6431e20             TEST byte ptr [EBX + 0x1e],0x20
0030748f  7406                 JZ 0x00307497
00307491  804f2420             OR byte ptr [EDI + 0x24],0x20
00307495  eb04                 JMP 0x0030749b
00307497  806724df             AND byte ptr [EDI + 0x24],0xdf
0030749b  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
003074a0  7437                 JZ 0x003074d9
003074a2  85ff                 TEST EDI,EDI
003074a4  7433                 JZ 0x003074d9
003074a6  f6470801             TEST byte ptr [EDI + 0x8],0x1
003074aa  742d                 JZ 0x003074d9
003074ac  8b4724               MOV EAX,dword ptr [EDI + 0x24]
003074af  a810                 TEST AL,0x10
003074b1  7526                 JNZ 0x003074d9
003074b3  fa                   CLI
003074b4  0c10                 OR AL,0x10
003074b6  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
003074ba  894724               MOV dword ptr [EDI + 0x24],EAX
003074bd  394f28               CMP dword ptr [EDI + 0x28],ECX
003074c0  770c                 JA 0x003074ce
003074c2  c787a400000000000000 MOV dword ptr [EDI + 0xa4],0x0
003074cc  eb0a                 JMP 0x003074d8
003074ce  8b442420             MOV EAX,dword ptr [ESP + 0x20]
003074d2  8987a4000000         MOV dword ptr [EDI + 0xa4],EAX
003074d8  fb                   STI
003074d9  33d2                 XOR EDX,EDX
003074db  395728               CMP dword ptr [EDI + 0x28],EDX
003074de  762c                 JBE 0x0030750c
003074e0  8d4f2c               LEA ECX,[EDI + 0x2c]
003074e3  f7c601000000         TEST ESI,0x1
003074e9  8b01                 MOV EAX,dword ptr [ECX]
003074eb  7406                 JZ 0x003074f3
003074ed  80481e20             OR byte ptr [EAX + 0x1e],0x20
003074f1  eb0c                 JMP 0x003074ff
003074f3  f7c602000000         TEST ESI,0x2
003074f9  7404                 JZ 0x003074ff
003074fb  80601edf             AND byte ptr [EAX + 0x1e],0xdf
003074ff  83c104               ADD ECX,0x4
00307502  42                   INC EDX
00307503  80485c01             OR byte ptr [EAX + 0x5c],0x1
00307507  395728               CMP dword ptr [EDI + 0x28],EDX
0030750a  77d7                 JA 0x003074e3
0030750c  5d                   POP EBP
0030750d  5f                   POP EDI
0030750e  5e                   POP ESI
0030750f  5b                   POP EBX
00307510  83c414               ADD ESP,0x14
00307513  c3                   RET

; ==== FUNCTION relocation_candidate_00307514 entry=00307514 sig=undefined relocation_candidate_00307514(void)
00307514  55                   PUSH EBP
00307515  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00307519  8bec                 MOV EBP,ESP
0030751b  56                   PUSH ESI
0030751c  57                   PUSH EDI
0030751d  c7000c000000         MOV dword ptr [EAX],0xc
00307523  837d0c08             CMP dword ptr [EBP + 0xc],0x8
00307527  7532                 JNZ 0x0030755b
00307529  837d140c             CMP dword ptr [EBP + 0x14],0xc
0030752d  752c                 JNZ 0x0030755b
0030752f  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00307532  85ff                 TEST EDI,EDI
00307534  7425                 JZ 0x0030755b
00307536  8b37                 MOV ESI,dword ptr [EDI]
00307538  4e                   DEC ESI
00307539  83fe09               CMP ESI,0x9
0030753c  731d                 JNC 0x0030755b
0030753e  56                   PUSH ESI
0030753f  ff7704               PUSH dword ptr [EDI + 0x4]
00307542  e84698dfff           CALL 0x00100d8d
00307547  83c408               ADD ESP,0x8
0030754a  ff7510               PUSH dword ptr [EBP + 0x10]
0030754d  ff7704               PUSH dword ptr [EDI + 0x4]
00307550  56                   PUSH ESI
00307551  e850a6dfff           CALL 0x00101ba6
00307556  83c40c               ADD ESP,0xc
00307559  eb0b                 JMP 0x00307566
0030755b  8b4510               MOV EAX,dword ptr [EBP + 0x10]
0030755e  c70057000780         MOV dword ptr [EAX],0x80070057
00307564  33c0                 XOR EAX,EAX
00307566  5f                   POP EDI
00307567  5e                   POP ESI
00307568  5d                   POP EBP
00307569  c3                   RET

; ==== FUNCTION relocation_candidate_0030756a entry=0030756a sig=undefined relocation_candidate_0030756a(void)
0030756a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0030756e  53                   PUSH EBX
0030756f  837c240c48           CMP dword ptr [ESP + 0xc],0x48
00307574  56                   PUSH ESI
00307575  c70010000000         MOV dword ptr [EAX],0x10
0030757b  57                   PUSH EDI
0030757c  55                   PUSH EBP
0030757d  0f854a010000         JNZ 0x003076cd
00307583  837c242010           CMP dword ptr [ESP + 0x20],0x10
00307588  0f853f010000         JNZ 0x003076cd
0030758e  8b542414             MOV EDX,dword ptr [ESP + 0x14]
00307592  85d2                 TEST EDX,EDX
00307594  0f8433010000         JZ 0x003076cd
0030759a  33db                 XOR EBX,EBX
0030759c  b8b8031000           MOV EAX,0x1003b8
003075a1  f60001               TEST byte ptr [EAX],0x1
003075a4  740b                 JZ 0x003075b1
003075a6  83c078               ADD EAX,0x78
003075a9  43                   INC EBX
003075aa  3df0071000           CMP EAX,0x1007f0
003075af  72f0                 JC 0x003075a1
003075b1  83fb09               CMP EBX,0x9
003075b4  720f                 JC 0x003075c5
003075b6  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
003075ba  c70168017688         MOV dword ptr [ECX],0x88760168
003075c0  e912010000           JMP 0x003076d7
003075c5  8beb                 MOV EBP,EBX
003075c7  33c0                 XOR EAX,EAX
003075c9  6bed78               IMUL EBP,EBP,0x78
003075cc  b91e000000           MOV ECX,0x1e
003075d1  8db5b8031000         LEA ESI,[EBP + 0x1003b8]
003075d7  8bfe                 MOV EDI,ESI
003075d9  f3ab                 STOSD.REP ES:EDI
003075db  b9ffffffff           MOV ECX,0xffffffff
003075e0  bf01000000           MOV EDI,0x1
003075e5  898dcc031000         MOV dword ptr [EBP + 0x1003cc],ECX
003075eb  893e                 MOV dword ptr [ESI],EDI
003075ed  8b02                 MOV EAX,dword ptr [EDX]
003075ef  0bc7                 OR EAX,EDI
003075f1  8906                 MOV dword ptr [ESI],EAX
003075f3  8b7204               MOV ESI,dword ptr [EDX + 0x4]
003075f6  89b5d0031000         MOV dword ptr [EBP + 0x1003d0],ESI
003075fc  898dc0031000         MOV dword ptr [EBP + 0x1003c0],ECX
00307602  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
00307605  898dbc031000         MOV dword ptr [EBP + 0x1003bc],ECX
0030760b  8b420c               MOV EAX,dword ptr [EDX + 0xc]
0030760e  8985f4031000         MOV dword ptr [EBP + 0x1003f4],EAX
00307614  8b7210               MOV ESI,dword ptr [EDX + 0x10]
00307617  89b5f8031000         MOV dword ptr [EBP + 0x1003f8],ESI
0030761d  8b4a14               MOV ECX,dword ptr [EDX + 0x14]
00307620  898dfc031000         MOV dword ptr [EBP + 0x1003fc],ECX
00307626  8b4218               MOV EAX,dword ptr [EDX + 0x18]
00307629  898500041000         MOV dword ptr [EBP + 0x100400],EAX
0030762f  8b721c               MOV ESI,dword ptr [EDX + 0x1c]
00307632  89b504041000         MOV dword ptr [EBP + 0x100404],ESI
00307638  8b4a20               MOV ECX,dword ptr [EDX + 0x20]
0030763b  898d08041000         MOV dword ptr [EBP + 0x100408],ECX
00307641  8b4224               MOV EAX,dword ptr [EDX + 0x24]
00307644  89850c041000         MOV dword ptr [EBP + 0x10040c],EAX
0030764a  8b7228               MOV ESI,dword ptr [EDX + 0x28]
0030764d  89b510041000         MOV dword ptr [EBP + 0x100410],ESI
00307653  8b4a2c               MOV ECX,dword ptr [EDX + 0x2c]
00307656  898d14041000         MOV dword ptr [EBP + 0x100414],ECX
0030765c  8b4230               MOV EAX,dword ptr [EDX + 0x30]
0030765f  898518041000         MOV dword ptr [EBP + 0x100418],EAX
00307665  8b7234               MOV ESI,dword ptr [EDX + 0x34]
00307668  89b51c041000         MOV dword ptr [EBP + 0x10041c],ESI
0030766e  8b4a38               MOV ECX,dword ptr [EDX + 0x38]
00307671  898d20041000         MOV dword ptr [EBP + 0x100420],ECX
00307677  8b423c               MOV EAX,dword ptr [EDX + 0x3c]
0030767a  898524041000         MOV dword ptr [EBP + 0x100424],EAX
00307680  8b7240               MOV ESI,dword ptr [EDX + 0x40]
00307683  53                   PUSH EBX
00307684  89b528041000         MOV dword ptr [EBP + 0x100428],ESI
0030768a  8db5d8031000         LEA ESI,[EBP + 0x1003d8]
00307690  8b4a44               MOV ECX,dword ptr [EDX + 0x44]
00307693  898d2c041000         MOV dword ptr [EBP + 0x10042c],ECX
00307699  33ed                 XOR EBP,EBP
0030769b  03df                 ADD EBX,EDI
0030769d  892e                 MOV dword ptr [ESI],EBP
0030769f  e880f9ffff           CALL 0x00307024
003076a4  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
003076a8  83c404               ADD ESP,0x4
003076ab  8929                 MOV dword ptr [ECX],EBP
003076ad  895904               MOV dword ptr [ECX + 0x4],EBX
003076b0  c7410872101000       MOV dword ptr [ECX + 0x8],0x101072
003076b7  85c0                 TEST EAX,EAX
003076b9  7509                 JNZ 0x003076c4
003076bb  392e                 CMP dword ptr [ESI],EBP
003076bd  7405                 JZ 0x003076c4
003076bf  89790c               MOV dword ptr [ECX + 0xc],EDI
003076c2  eb1a                 JMP 0x003076de
003076c4  c7410c00000000       MOV dword ptr [ECX + 0xc],0x0
003076cb  eb11                 JMP 0x003076de
003076cd  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
003076d1  c70157000780         MOV dword ptr [ECX],0x80070057
003076d7  c7410400000000       MOV dword ptr [ECX + 0x4],0x0
003076de  33c0                 XOR EAX,EAX
003076e0  5d                   POP EBP
003076e1  5f                   POP EDI
003076e2  5e                   POP ESI
003076e3  5b                   POP EBX
003076e4  c3                   RET

; ==== FUNCTION sub_003076e5 entry=003076e5 sig=undefined sub_003076e5(void)
003076e5  55                   PUSH EBP
003076e6  8b442408             MOV EAX,dword ptr [ESP + 0x8]
003076ea  8bec                 MOV EBP,ESP
003076ec  83ec28               SUB ESP,0x28
003076ef  8b00                 MOV EAX,dword ptr [EAX]
003076f1  53                   PUSH EBX
003076f2  56                   PUSH ESI
003076f3  48                   DEC EAX
003076f4  57                   PUSH EDI
003076f5  8945fc               MOV dword ptr [EBP + -0x4],EAX
003076f8  83f809               CMP EAX,0x9
003076fb  0f8301010000         JNC 0x00307802
00307701  8b75fc               MOV ESI,dword ptr [EBP + -0x4]
00307704  33db                 XOR EBX,EBX
00307706  6bf678               IMUL ESI,ESI,0x78
00307709  8dbed8031000         LEA EDI,[ESI + 0x1003d8]
0030770f  8b07                 MOV EAX,dword ptr [EDI]
00307711  85c0                 TEST EAX,EAX
00307713  7408                 JZ 0x0030771d
00307715  50                   PUSH EAX
00307716  e8c9bcdfff           CALL 0x001033e4
0030771b  891f                 MOV dword ptr [EDI],EBX
0030771d  f686b803100010       TEST byte ptr [ESI + 0x1003b8],0x10
00307724  752a                 JNZ 0x00307750
00307726  8d7dd8               LEA EDI,[EBP + -0x28]
00307729  33c0                 XOR EAX,EAX
0030772b  ab                   STOSD ES:EDI
0030772c  ab                   STOSD ES:EDI
0030772d  ab                   STOSD ES:EDI
0030772e  ab                   STOSD ES:EDI
0030772f  ab                   STOSD ES:EDI
00307730  c745d814000000       MOV dword ptr [EBP + -0x28],0x14
00307737  50                   PUSH EAX
00307738  8d45d8               LEA EAX,[EBP + -0x28]
0030773b  50                   PUSH EAX
0030773c  ffb6bc031000         PUSH dword ptr [ESI + 0x1003bc]
00307742  ffb6fc031000         PUSH dword ptr [ESI + 0x1003fc]
00307748  e89797dfff           CALL 0x00100ee4
0030774d  83c410               ADD ESP,0x10
00307750  8d9ec0031000         LEA EBX,[ESI + 0x1003c0]
00307756  833bff               CMP dword ptr [EBX],-0x1
00307759  7436                 JZ 0x00307791
0030775b  ff33                 PUSH dword ptr [EBX]
0030775d  e8e2bbdfff           CALL 0x00103344
00307762  85c0                 TEST EAX,EAX
00307764  7424                 JZ 0x0030778a
00307766  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00307769  8d55ec               LEA EDX,[EBP + -0x14]
0030776c  41                   INC ECX
0030776d  8945f8               MOV dword ptr [EBP + -0x8],EAX
00307770  8d45f0               LEA EAX,[EBP + -0x10]
00307773  894df4               MOV dword ptr [EBP + -0xc],ECX
00307776  50                   PUSH EAX
00307777  8d4df4               LEA ECX,[EBP + -0xc]
0030777a  6a04                 PUSH 0x4
0030777c  52                   PUSH EDX
0030777d  6a08                 PUSH 0x8
0030777f  51                   PUSH ECX
00307780  e8baf5ffff           CALL 0x00306d3f
00307785  83c414               ADD ESP,0x14
00307788  ebd1                 JMP 0x0030775b
0030778a  ff33                 PUSH dword ptr [EBX]
0030778c  e80bbcdfff           CALL 0x0010339c
00307791  83beec03100000       CMP dword ptr [ESI + 0x1003ec],0x0
00307798  7412                 JZ 0x003077ac
0030779a  6a00                 PUSH 0x0
0030779c  6880000000           PUSH 0x80
003077a1  ff75fc               PUSH dword ptr [EBP + -0x4]
003077a4  e88196dfff           CALL 0x00100e2a
003077a9  83c40c               ADD ESP,0xc
003077ac  8b86f0031000         MOV EAX,dword ptr [ESI + 0x1003f0]
003077b2  85c0                 TEST EAX,EAX
003077b4  7414                 JZ 0x003077ca
003077b6  8b7814               MOV EDI,dword ptr [EAX + 0x14]
003077b9  6a00                 PUSH 0x0
003077bb  50                   PUSH EAX
003077bc  e86bbbdfff           CALL 0x0010332c
003077c1  83c408               ADD ESP,0x8
003077c4  8bc7                 MOV EAX,EDI
003077c6  85ff                 TEST EDI,EDI
003077c8  75ec                 JNZ 0x003077b6
003077ca  8b86c4031000         MOV EAX,dword ptr [ESI + 0x1003c4]
003077d0  33ff                 XOR EDI,EDI
003077d2  85c0                 TEST EAX,EAX
003077d4  7410                 JZ 0x003077e6
003077d6  57                   PUSH EDI
003077d7  50                   PUSH EAX
003077d8  e84fbbdfff           CALL 0x0010332c
003077dd  83c408               ADD ESP,0x8
003077e0  89bec4031000         MOV dword ptr [ESI + 0x1003c4],EDI
003077e6  8dbeb8031000         LEA EDI,[ESI + 0x1003b8]
003077ec  33c0                 XOR EAX,EAX
003077ee  b91e000000           MOV ECX,0x1e
003077f3  f3ab                 STOSD.REP ES:EDI
003077f5  b8ffffffff           MOV EAX,0xffffffff
003077fa  8986cc031000         MOV dword ptr [ESI + 0x1003cc],EAX
00307800  8903                 MOV dword ptr [EBX],EAX
00307802  33c0                 XOR EAX,EAX
00307804  5f                   POP EDI
00307805  5e                   POP ESI
00307806  5b                   POP EBX
00307807  8be5                 MOV ESP,EBP
00307809  5d                   POP EBP
0030780a  c3                   RET
00400000  addr 00301611
00400004  addr 00305332
00400008  addr 0030166c
0040000c  addr 00305332
00400010  addr 00305332
00400014  addr 003016df
00400018  addr 00305332
0040001c  addr 00301734
00400020  addr 00305332
00400024  addr 00305332
00400028  addr 00305332
0040002c  addr 00305332
00400030  addr 00305332
00400034  addr 00305332
00400038  addr 00305332
0040003c  addr 00305332
00400040  addr 00301794
00400044  addr 00305332
00400048  addr 003017ef
0040004c  addr 00305332
00400050  addr 00305332
00400054  addr 00301862
00400058  addr 00305332
0040005c  addr 003018b7
00400060  addr 00305332
00400064  addr 00305332
00400068  addr 00305332
0040006c  addr 00305332
00400070  addr 00305332
00400074  addr 00305332
00400078  addr 00305332
0040007c  addr 00305332
00400080  addr 00301917
00400084  addr 00305332
00400088  addr 00301974
0040008c  addr 00305332
00400090  addr 00305332
00400094  addr 003019e5
00400098  addr 00305332
0040009c  addr 00301a3d
004000a0  addr 00305332
004000a4  addr 00305332
004000a8  addr 00305332
004000ac  addr 00305332
004000b0  addr 00305332
004000b4  addr 00305332
004000b8  addr 00305332
004000bc  addr 00305332
004000c0  addr 00301a9c
004000c4  addr 00305332
004000c8  addr 00301cc7
004000cc  addr 00305332
004000d0  addr 00305332
004000d4  addr 00301f02
004000d8  addr 00305332
004000dc  addr 0030211f
004000e0  addr 00305332
004000e4  addr 00305332
004000e8  addr 00305332
004000ec  addr 00305332
004000f0  addr 00305332
004000f4  addr 00305332
004000f8  addr 00305332
004000fc  addr 00305332
00400100  addr 00302348
00400104  addr 00305332
00400108  addr 003023c3
0040010c  addr 00305332
00400110  addr 00305332
00400114  addr 00302456
00400118  addr 00305332
0040011c  addr 003024cc
00400120  addr 00305332
00400124  addr 00305332
00400128  addr 00305332
0040012c  addr 00305332
00400130  addr 00305332
00400134  addr 00305332
00400138  addr 00305332
0040013c  addr 00305332
00400140  addr 0030254e
00400144  addr 00305332
00400148  addr 003025c9
0040014c  addr 00305332
00400150  addr 00305332
00400154  addr 0030265c
00400158  addr 00305332
0040015c  addr 003026d2
00400160  addr 00305332
00400164  addr 00305332
00400168  addr 00305332
0040016c  addr 00305332
00400170  addr 00305332
00400174  addr 00305332
00400178  addr 00305332
0040017c  addr 00305332
00400180  addr 00302754
00400184  addr 00305332
00400188  addr 003027d3
0040018c  addr 00305332
00400190  addr 00305332
00400194  addr 00302867
00400198  addr 00305332
0040019c  addr 003028e0
004001a0  addr 00305332
004001a4  addr 00305332
004001a8  addr 00305332
004001ac  addr 00305332
004001b0  addr 00305332
004001b4  addr 00305332
004001b8  addr 00305332
004001bc  addr 00305332
004001c0  addr 00302963
004001c4  addr 00305332
004001c8  addr 00302bb2
004001cc  addr 00305332
004001d0  addr 00305332
004001d4  addr 00302e0f
004001d8  addr 00305332
004001dc  addr 00303052
004001e0  addr 00305332
004001e4  addr 00305332
004001e8  addr 00305332
004001ec  addr 00305332
004001f0  addr 00305332
004001f4  addr 00305332
004001f8  addr 00305332
004001fc  addr 00305332
00400200  addr 0030329d
00400204  addr 00305332
00400208  addr 00303302
0040020c  addr 00305332
00400210  addr 00305332
00400214  addr 00303391
00400218  addr 00305332
0040021c  addr 003033ef
00400220  addr 00305332
00400224  addr 00305332
00400228  addr 00305332
0040022c  addr 00305332
00400230  addr 00305332
00400234  addr 00305332
00400238  addr 00305332
0040023c  addr 00305332
00400240  addr 00303467
00400244  addr 00305332
00400248  addr 003034cb
0040024c  addr 00305332
00400250  addr 00305332
00400254  addr 0030355a
00400258  addr 00305332
0040025c  addr 003035b8
00400260  addr 00305332
00400264  addr 00305332
00400268  addr 00305332
0040026c  addr 00305332
00400270  addr 00305332
00400274  addr 00305332
00400278  addr 00305332
0040027c  addr 00305332
00400280  addr 00303635
00400284  addr 00305332
00400288  addr 003036ad
0040028c  addr 00305332
00400290  addr 00305332
00400294  addr 00303730
00400298  addr 00305332
0040029c  addr 00303799
004002a0  addr 00305332
004002a4  addr 00305332
004002a8  addr 00305332
004002ac  addr 00305332
004002b0  addr 00305332
004002b4  addr 00305332
004002b8  addr 00305332
004002bc  addr 00305332
004002c0  addr 0030380a
004002c4  addr 00305332
004002c8  addr 00303a3d
004002cc  addr 00305332
004002d0  addr 00305332
004002d4  addr 00303c8f
004002d8  addr 00305332
004002dc  addr 00303eb5
004002e0  addr 00305332
004002e4  addr 00305332
004002e8  addr 00305332
004002ec  addr 00305332
004002f0  addr 00305332
004002f4  addr 00305332
004002f8  addr 00305332
004002fc  addr 00305332
00400300  addr 003040f5
00400304  addr 00305332
00400308  addr 00304177
0040030c  addr 00305332
00400310  addr 00305332
00400314  addr 0030421e
00400318  addr 00305332
0040031c  addr 0030429d
00400320  addr 00305332
00400324  addr 00305332
00400328  addr 00305332
0040032c  addr 00305332
00400330  addr 00305332
00400334  addr 00305332
00400338  addr 00305332
0040033c  addr 00305332
00400340  addr 00304333
00400344  addr 00305332
00400348  addr 003043b5
0040034c  addr 00305332
00400350  addr 00305332
00400354  addr 0030445c
00400358  addr 00305332
0040035c  addr 003044db
00400360  addr 00305332
00400364  addr 00305332
00400368  addr 00305332
0040036c  addr 00305332
00400370  addr 00305332
00400374  addr 00305332
00400378  addr 00305332
0040037c  addr 00305332
00400380  addr 00304571
00400384  addr 00305332
00400388  addr 00304600
0040038c  addr 00305332
00400390  addr 00305332
00400394  addr 003046a4
00400398  addr 00305332
0040039c  addr 0030472f
004003a0  addr 00305332
004003a4  addr 00305332
004003a8  addr 00305332
004003ac  addr 00305332
004003b0  addr 00305332
004003b4  addr 00305332
004003b8  addr 00305332
004003bc  addr 00305332
004003c0  addr 003047c2
004003c4  addr 00305332
004003c8  addr 00304a15
004003cc  addr 00305332
004003d0  addr 00305332
004003d4  addr 00304c83
004003d8  addr 00305332
004003dc  addr 00304ece
004003e0  addr 00305332
004003e4  addr 00305332
004003e8  addr 00305332
004003ec  addr 00305332
004003f0  addr 00305332
004003f4  addr 00305332
004003f8  addr 00305332
004003fc  addr 00305332
00400400  addr 0030512a
00400404  addr 00305338
00400408  addr 00305157
0040040c  addr 00305338
00400410  addr 00305338
00400414  addr 00305193
00400418  addr 00305338
0040041c  addr 003051bd
00400420  addr 00305338
00400424  addr 00305338
00400428  addr 00305338
0040042c  addr 00305338
00400430  addr 00305338
00400434  addr 00305338
00400438  addr 00305338
0040043c  addr 00305338
00400440  addr 00305338
00400444  addr 00305338
00400448  addr 00305338
0040044c  addr 00305338
00400450  addr 00305338
00400454  addr 00305338
00400458  addr 00305338
0040045c  addr 00305338
00400460  addr 00305338
00400464  addr 00305338
00400468  addr 00305338
0040046c  addr 00305338
00400470  addr 00305338
00400474  addr 00305338
00400478  addr 00305338
0040047c  addr 00305338
00400480  addr 003051ef
00400484  addr 00305338
00400488  addr 00305235
0040048c  addr 00305338
00400490  addr 00305338
00400494  addr 00305297
00400498  addr 00305338
0040049c  addr 003052da
004004a0  addr 00305338
004004a4  addr 00305338
004004a8  addr 00305338
004004ac  addr 00305338
004004b0  addr 00305338
004004b4  addr 00305338
004004b8  addr 00305338
004004bc  addr 00305338
004004c0  addr 00305338
004004c4  addr 00305338
004004c8  addr 00305338
004004cc  addr 00305338
004004d0  addr 00305338
004004d4  addr 00305338
004004d8  addr 00305338
004004dc  addr 00305338
004004e0  addr 00305338
004004e4  addr 00305338
004004e8  addr 00305338
004004ec  addr 00305338
004004f0  addr 00305338
004004f4  addr 00305338
004004f8  addr 00305338
; undefined 4 bytes at 004004fc
00400500  undefined4 00000000h
; undefined 164 bytes at 00400504
IMG_00000000_MZ_HEADER:
.image::00000000  IMAGE_DOS_HEADER 
IMG_00000080_LE_HEADER:
.image::00000080  IMAGE_LE_HEADER 
; undefined 59515 bytes at .image::00000144
