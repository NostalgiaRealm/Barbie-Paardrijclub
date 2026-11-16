; Ghidra listing for msanalog.vxd (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
00100000  db[32] 
VxD_DDB:
00100020  db[80] 
00100070  db[100] 

; ==== FUNCTION VxD_control entry=001000d4 sig=undefined VxD_control(void)
001000d4  83f81b               CMP EAX,0x1b
001000d7  0f8423ff3f00         JZ 0x00500000
001000dd  83f81c               CMP EAX,0x1c
001000e0  7416                 JZ 0x001000f8
001000e2  83f835               CMP EAX,0x35
001000e5  0f8415ff1f00         JZ 0x00300000
001000eb  3d00000070           CMP EAX,0x70000000
001000f0  0f840aff1f00         JZ 0x00300000
001000f6  f8                   CLC
001000f7  c3                   RET
001000f8  e8f9122000           CALL 0x003013f6
001000fd  f8                   CLC
001000fe  c3                   RET
; undefined 1 bytes at 001000ff

; ==== FUNCTION relocation_candidate_00100100 entry=00100100 sig=undefined relocation_candidate_00100100(void)
00100100  fa                   CLI

; ==== FUNCTION relocation_candidate_00100101 entry=00100101 sig=undefined relocation_candidate_00100101(void)
00100101  8b9424a0000000       MOV EDX,dword ptr [ESP + 0xa0]
00100108  4f                   DEC EDI
00100109  780a                 JS 0x00100115
0010010b  ec                   IN AL,DX
0010010c  23c6                 AND EAX,ESI
0010010e  897c8500             MOV dword ptr [EBP + EAX*0x4],EDI
00100112  75f4                 JNZ 0x00100108
00100114  c3                   RET
00100115  8bc6                 MOV EAX,ESI
00100117  c3                   RET

; ==== FUNCTION relocation_candidate_00100118 entry=00100118 sig=undefined relocation_candidate_00100118(void)
00100118  33c0                 XOR EAX,EAX
0010011a  e643                 OUT 0x43,AL
0010011c  eb00                 JMP 0x0010011e
0010011e  eb00                 JMP 0x00100120
00100120  e440                 IN AL,0x40
00100122  eb00                 JMP 0x00100124
00100124  eb00                 JMP 0x00100126
00100126  8ae0                 MOV AH,AL
00100128  e440                 IN AL,0x40
0010012a  86e0                 XCHG AL,AH
0010012c  8bc8                 MOV ECX,EAX
0010012e  8b9424a0000000       MOV EDX,dword ptr [ESP + 0xa0]
00100135  ec                   IN AL,DX
00100136  23c6                 AND EAX,ESI
00100138  8bd8                 MOV EBX,EAX
0010013a  897c8500             MOV dword ptr [EBP + EAX*0x4],EDI
0010013e  7446                 JZ 0x00100186
00100140  33c0                 XOR EAX,EAX
00100142  e643                 OUT 0x43,AL
00100144  eb00                 JMP 0x00100146
00100146  eb00                 JMP 0x00100148
00100148  e440                 IN AL,0x40
0010014a  eb00                 JMP 0x0010014c
0010014c  eb00                 JMP 0x0010014e
0010014e  8ae0                 MOV AH,AL
00100150  e440                 IN AL,0x40
00100152  86e0                 XCHG AL,AH
00100154  91                   XCHG EAX,ECX
00100155  2bc1                 SUB EAX,ECX
00100157  25ff030000           AND EAX,0x3ff
0010015c  3b0508004000         CMP EAX,dword ptr [0x00400008]
00100162  761e                 JBE 0x00100182
00100164  2d00040000           SUB EAX,0x400
00100169  f7d8                 NEG EAX
0010016b  3b0508004000         CMP EAX,dword ptr [0x00400008]
00100171  770a                 JA 0x0010017d
00100173  03f8                 ADD EDI,EAX
00100175  897c9d00             MOV dword ptr [EBP + EBX*0x4],EDI
00100179  79b3                 JNS 0x0010012e
0010017b  eb09                 JMP 0x00100186
0010017d  a110004000           MOV EAX,[0x00400010]
00100182  2bf8                 SUB EDI,EAX
00100184  79a8                 JNS 0x0010012e
00100186  c3                   RET

; ==== FUNCTION relocation_candidate_00100187 entry=00100187 sig=undefined relocation_candidate_00100187(void)
00100187  8b9c24a0000000       MOV EBX,dword ptr [ESP + 0xa0]
0010018e  0f31                 RDTSC
00100190  8bc8                 MOV ECX,EAX
00100192  fa                   CLI
00100193  0f31                 RDTSC
00100195  8bd3                 MOV EDX,EBX
00100197  91                   XCHG EAX,ECX
00100198  2bc1                 SUB EAX,ECX
0010019a  03f8                 ADD EDI,EAX
0010019c  7809                 JS 0x001001a7
0010019e  ec                   IN AL,DX
0010019f  23c6                 AND EAX,ESI
001001a1  897c8500             MOV dword ptr [EBP + EAX*0x4],EDI
001001a5  75ec                 JNZ 0x00100193
001001a7  c3                   RET

; ==== FUNCTION relocation_candidate_00200000 entry=00200000 sig=undefined relocation_candidate_00200000(void)
00200000  cd20                 INT 0x20
00200002  ddw 18149h
; undefined 2 bytes at 00200006

; ==== FUNCTION relocation_candidate_00200008 entry=00200008 sig=undefined relocation_candidate_00200008(void)
00200008  cd20                 INT 0x20
0020000a  ddw 18151h
; undefined 2 bytes at 0020000e

; ==== FUNCTION relocation_candidate_00200010 entry=00200010 sig=undefined relocation_candidate_00200010(void)
00200010  cd20                 INT 0x20
00200012  ddw 1817Dh
; undefined 2 bytes at 00200016

; ==== FUNCTION relocation_candidate_00200018 entry=00200018 sig=undefined relocation_candidate_00200018(void)
00200018  cd20                 INT 0x20
0020001a  ddw 18050h
; undefined 2 bytes at 0020001e

; ==== FUNCTION relocation_candidate_00200020 entry=00200020 sig=undefined relocation_candidate_00200020(void)
00200020  cd20                 INT 0x20
00200022  ddw 33803Bh
; undefined 2 bytes at 00200026

; ==== FUNCTION relocation_candidate_00200028 entry=00200028 sig=undefined relocation_candidate_00200028(void)
00200028  cd20                 INT 0x20
0020002a  ddw 18051h
; undefined 2 bytes at 0020002e

; ==== FUNCTION relocation_candidate_00200030 entry=00200030 sig=undefined relocation_candidate_00200030(void)
00200030  cd20                 INT 0x20
00200032  ddw 1804Fh

; ==== FUNCTION relocation_candidate_00300000 entry=00300000 sig=undefined relocation_candidate_00300000(void)
00300000  e87c130000           CALL 0x00301381
00300005  f8                   CLC
00300006  c3                   RET

; ==== FUNCTION sub_00300007 entry=00300007 sig=undefined sub_00300007(void)
00300007  53                   PUSH EBX
00300008  b8ffffffff           MOV EAX,0xffffffff
0030000d  33db                 XOR EBX,EBX
0030000f  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00300013  33c9                 XOR ECX,ECX
00300015  cd20                 INT 0x20
00300017  ddw 4490000h
0030001b  5b                   POP EBX
0030001c  c20400               RET 0x4
; undefined 1 bytes at 0030001f

; ==== FUNCTION sub_00300020 entry=00300020 sig=undefined sub_00300020(void)
00300020  55                   PUSH EBP
00300021  53                   PUSH EBX
00300022  56                   PUSH ESI
00300023  57                   PUSH EDI
00300024  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00300028  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
0030002c  ec                   IN AL,DX
0030002d  25f0000000           AND EAX,0xf0
00300032  35f0000000           XOR EAX,0xf0
00300037  c0e804               SHR AL,0x4
0030003a  8903                 MOV dword ptr [EBX],EAX
0030003c  81ec80000000         SUB ESP,0x80
00300042  8bec                 MOV EBP,ESP
00300044  8bf5                 MOV ESI,EBP
00300046  8b8424a4000000       MOV EAX,dword ptr [ESP + 0xa4]
0030004d  b91f000000           MOV ECX,0x1f
00300052  8d7e04               LEA EDI,[ESI + 0x4]
00300055  8906                 MOV dword ptr [ESI],EAX
00300057  f3a5                 MOVSD.REP ES:EDI,ESI
00300059  8bf8                 MOV EDI,EAX
0030005b  8bb42494000000       MOV ESI,dword ptr [ESP + 0x94]
00300062  f7c60f000000         TEST ESI,0xf
00300068  0f841f010000         JZ 0x0030018d
0030006e  9c                   PUSHFD
0030006f  ff1504001000         CALL dword ptr [0x00100004]
00300075  0f851f010000         JNZ 0x0030019a
0030007b  8b9c24a8000000       MOV EBX,dword ptr [ESP + 0xa8]
00300082  8bf5                 MOV ESI,EBP
00300084  b91f000000           MOV ECX,0x1f
00300089  8d7e04               LEA EDI,[ESI + 0x4]
0030008c  891e                 MOV dword ptr [ESI],EBX
0030008e  f3a5                 MOVSD.REP ES:EDI,ESI
00300090  8bb42498000000       MOV ESI,dword ptr [ESP + 0x98]
00300097  8bfb                 MOV EDI,EBX
00300099  ee                   OUT DX,AL
0030009a  ff1504001000         CALL dword ptr [0x00100004]
003000a0  0f85f4000000         JNZ 0x0030019a
003000a6  9d                   POPFD
003000a7  8b9c24a0000000       MOV EBX,dword ptr [ESP + 0xa0]
003000ae  8bbc24a4000000       MOV EDI,dword ptr [ESP + 0xa4]
003000b5  33d2                 XOR EDX,EDX
003000b7  b907000000           MOV ECX,0x7
003000bc  89148b               MOV dword ptr [EBX + ECX*0x4],EDX
003000bf  fec9                 DEC CL
003000c1  79f9                 JNS 0x003000bc
003000c3  ba01000000           MOV EDX,0x1
003000c8  85f2                 TEST EDX,ESI
003000ca  742a                 JZ 0x003000f6
003000cc  8bce                 MOV ECX,ESI
003000ce  8bc7                 MOV EAX,EDI
003000d0  3b448d00             CMP EAX,dword ptr [EBP + ECX*0x4]
003000d4  7c0b                 JL 0x003000e1
003000d6  8b448d40             MOV EAX,dword ptr [EBP + ECX*0x4 + 0x40]
003000da  894310               MOV dword ptr [EBX + 0x10],EAX
003000dd  8b448d00             MOV EAX,dword ptr [EBP + ECX*0x4]
003000e1  80e902               SUB CL,0x2
003000e4  79ea                 JNS 0x003000d0
003000e6  2bc7                 SUB EAX,EDI
003000e8  f7d8                 NEG EAX
003000ea  8903                 MOV dword ptr [EBX],EAX
003000ec  8b4310               MOV EAX,dword ptr [EBX + 0x10]
003000ef  2bc7                 SUB EAX,EDI
003000f1  f7d8                 NEG EAX
003000f3  894310               MOV dword ptr [EBX + 0x10],EAX
003000f6  d0e2                 SHL DL,0x1
003000f8  85f2                 TEST EDX,ESI
003000fa  742f                 JZ 0x0030012b
003000fc  33c9                 XOR ECX,ECX
003000fe  8bc7                 MOV EAX,EDI
00300100  0aca                 OR CL,DL
00300102  3b448d00             CMP EAX,dword ptr [EBP + ECX*0x4]
00300106  7c0b                 JL 0x00300113
00300108  8b448d40             MOV EAX,dword ptr [EBP + ECX*0x4 + 0x40]
0030010c  894314               MOV dword ptr [EBX + 0x14],EAX
0030010f  8b448d00             MOV EAX,dword ptr [EBP + ECX*0x4]
00300113  fec1                 INC CL
00300115  f6c110               TEST CL,0x10
00300118  74e6                 JZ 0x00300100
0030011a  2bc7                 SUB EAX,EDI
0030011c  f7d8                 NEG EAX
0030011e  894304               MOV dword ptr [EBX + 0x4],EAX
00300121  8b4314               MOV EAX,dword ptr [EBX + 0x14]
00300124  2bc7                 SUB EAX,EDI
00300126  f7d8                 NEG EAX
00300128  894314               MOV dword ptr [EBX + 0x14],EAX
0030012b  d0e2                 SHL DL,0x1
0030012d  85f2                 TEST EDX,ESI
0030012f  742f                 JZ 0x00300160
00300131  33c9                 XOR ECX,ECX
00300133  8bc7                 MOV EAX,EDI
00300135  0aca                 OR CL,DL
00300137  3b448d00             CMP EAX,dword ptr [EBP + ECX*0x4]
0030013b  7c0b                 JL 0x00300148
0030013d  8b448d40             MOV EAX,dword ptr [EBP + ECX*0x4 + 0x40]
00300141  894318               MOV dword ptr [EBX + 0x18],EAX
00300144  8b448d00             MOV EAX,dword ptr [EBP + ECX*0x4]
00300148  fec1                 INC CL
0030014a  f6c110               TEST CL,0x10
0030014d  74e6                 JZ 0x00300135
0030014f  2bc7                 SUB EAX,EDI
00300151  f7d8                 NEG EAX
00300153  894308               MOV dword ptr [EBX + 0x8],EAX
00300156  8b4318               MOV EAX,dword ptr [EBX + 0x18]
00300159  2bc7                 SUB EAX,EDI
0030015b  f7d8                 NEG EAX
0030015d  894318               MOV dword ptr [EBX + 0x18],EAX
00300160  d0e2                 SHL DL,0x1
00300162  85f2                 TEST EDX,ESI
00300164  7425                 JZ 0x0030018b
00300166  8bc7                 MOV EAX,EDI
00300168  3b449500             CMP EAX,dword ptr [EBP + EDX*0x4]
0030016c  7c08                 JL 0x00300176
0030016e  8b449500             MOV EAX,dword ptr [EBP + EDX*0x4]
00300172  8b4c9540             MOV ECX,dword ptr [EBP + EDX*0x4 + 0x40]
00300176  fec2                 INC DL
00300178  f6c210               TEST DL,0x10
0030017b  74eb                 JZ 0x00300168
0030017d  2bc7                 SUB EAX,EDI
0030017f  2bcf                 SUB ECX,EDI
00300181  f7d8                 NEG EAX
00300183  f7d9                 NEG ECX
00300185  89430c               MOV dword ptr [EBX + 0xc],EAX
00300188  894b1c               MOV dword ptr [EBX + 0x1c],ECX
0030018b  8bc3                 MOV EAX,EBX
0030018d  81c480000000         ADD ESP,0x80
00300193  5f                   POP EDI
00300194  5e                   POP ESI
00300195  5b                   POP EBX
00300196  5d                   POP EBP
00300197  c21400               RET 0x14
0030019a  33c0                 XOR EAX,EAX
0030019c  9d                   POPFD
0030019d  ebee                 JMP 0x0030018d

; ==== FUNCTION relocation_candidate_0030019f entry=0030019f sig=undefined relocation_candidate_0030019f(void)
0030019f  9c                   PUSHFD
003001a0  fa                   CLI
003001a1  33c0                 XOR EAX,EAX
003001a3  e643                 OUT 0x43,AL
003001a5  eb00                 JMP 0x003001a7
003001a7  eb00                 JMP 0x003001a9
003001a9  e440                 IN AL,0x40
003001ab  eb00                 JMP 0x003001ad
003001ad  eb00                 JMP 0x003001af
003001af  8ae0                 MOV AH,AL
003001b1  e440                 IN AL,0x40
003001b3  86e0                 XCHG AL,AH
003001b5  9d                   POPFD
003001b6  8bc8                 MOV ECX,EAX
003001b8  8bde                 MOV EBX,ESI
003001ba  8bc6                 MOV EAX,ESI
003001bc  c1e018               SHL EAX,0x18
003001bf  0b0510004000         OR EAX,dword ptr [0x00400010]
003001c5  50                   PUSH EAX
003001c6  50                   PUSH EAX
003001c7  50                   PUSH EAX
003001c8  8b542404             MOV EDX,dword ptr [ESP + 0x4]
003001cc  8b0424               MOV EAX,dword ptr [ESP]
003001cf  89542408             MOV dword ptr [ESP + 0x8],EDX
003001d3  89442404             MOV dword ptr [ESP + 0x4],EAX
003001d7  9c                   PUSHFD
003001d8  fa                   CLI
003001d9  33c0                 XOR EAX,EAX
003001db  e643                 OUT 0x43,AL
003001dd  eb00                 JMP 0x003001df
003001df  eb00                 JMP 0x003001e1
003001e1  e440                 IN AL,0x40
003001e3  eb00                 JMP 0x003001e5
003001e5  eb00                 JMP 0x003001e7
003001e7  8ae0                 MOV AH,AL
003001e9  e440                 IN AL,0x40
003001eb  86e0                 XCHG AL,AH
003001ed  9d                   POPFD
003001ee  91                   XCHG EAX,ECX
003001ef  2bc1                 SUB EAX,ECX
003001f1  890424               MOV dword ptr [ESP],EAX
003001f4  8b9424ac000000       MOV EDX,dword ptr [ESP + 0xac]
003001fb  ec                   IN AL,DX
003001fc  23c6                 AND EAX,ESI
003001fe  88442403             MOV byte ptr [ESP + 0x3],AL
00300202  8b0424               MOV EAX,dword ptr [ESP]
00300205  8b5c2404             MOV EBX,dword ptr [ESP + 0x4]
00300209  25ff030000           AND EAX,0x3ff
0030020e  81e3ff030000         AND EBX,0x3ff
00300214  3b1d08004000         CMP EBX,dword ptr [0x00400008]
0030021a  7651                 JBE 0x0030026d
0030021c  3b0508004000         CMP EAX,dword ptr [0x00400008]
00300222  7649                 JBE 0x0030026d
00300224  03fb                 ADD EDI,EBX
00300226  03d8                 ADD EBX,EAX
00300228  81e3ff030000         AND EBX,0x3ff
0030022e  d1eb                 SHR EBX,0x1
00300230  3b1d08004000         CMP EBX,dword ptr [0x00400008]
00300236  7606                 JBE 0x0030023e
00300238  8b1d10004000         MOV EBX,dword ptr [0x00400010]
0030023e  33c0                 XOR EAX,EAX
00300240  8a44240b             MOV AL,byte ptr [ESP + 0xb]
00300244  897c8540             MOV dword ptr [EBP + EAX*0x4 + 0x40],EDI
00300248  2bfb                 SUB EDI,EBX
0030024a  8a442407             MOV AL,byte ptr [ESP + 0x7]
0030024e  897c8540             MOV dword ptr [EBP + EAX*0x4 + 0x40],EDI
00300252  897c8500             MOV dword ptr [EBP + EAX*0x4],EDI
00300256  2bfb                 SUB EDI,EBX
00300258  7833                 JS 0x0030028d
0030025a  8ad8                 MOV BL,AL
0030025c  8a442403             MOV AL,byte ptr [ESP + 0x3]
00300260  897c8500             MOV dword ptr [EBP + EAX*0x4],EDI
00300264  84db                 TEST BL,BL
00300266  7425                 JZ 0x0030028d
00300268  e95bffffff           JMP 0x003001c8
0030026d  2bfb                 SUB EDI,EBX
0030026f  781c                 JS 0x0030028d
00300271  33c0                 XOR EAX,EAX
00300273  33db                 XOR EBX,EBX
00300275  8a442403             MOV AL,byte ptr [ESP + 0x3]
00300279  8a5c2407             MOV BL,byte ptr [ESP + 0x7]
0030027d  897c8540             MOV dword ptr [EBP + EAX*0x4 + 0x40],EDI
00300281  897c9d00             MOV dword ptr [EBP + EBX*0x4],EDI
00300285  84db                 TEST BL,BL
00300287  0f853bffffff         JNZ 0x003001c8
0030028d  83c40c               ADD ESP,0xc
00300290  33c0                 XOR EAX,EAX
00300292  8ac3                 MOV AL,BL
00300294  85c0                 TEST EAX,EAX
00300296  c3                   RET

; ==== FUNCTION relocation_candidate_00300297 entry=00300297 sig=undefined relocation_candidate_00300297(void)
00300297  8bde                 MOV EBX,ESI
00300299  0f31                 RDTSC
0030029b  8bc8                 MOV ECX,EAX
0030029d  0f31                 RDTSC
0030029f  8b9424a0000000       MOV EDX,dword ptr [ESP + 0xa0]
003002a6  91                   XCHG EAX,ECX
003002a7  2bc1                 SUB EAX,ECX
003002a9  03f8                 ADD EDI,EAX
003002ab  780f                 JS 0x003002bc
003002ad  ec                   IN AL,DX
003002ae  897c9d40             MOV dword ptr [EBP + EBX*0x4 + 0x40],EDI
003002b2  23c6                 AND EAX,ESI
003002b4  897c8500             MOV dword ptr [EBP + EAX*0x4],EDI
003002b8  8bd8                 MOV EBX,EAX
003002ba  75e1                 JNZ 0x0030029d
003002bc  c3                   RET
; undefined 3 bytes at 003002bd

; ==== FUNCTION sub_003002c0 entry=003002c0 sig=undefined sub_003002c0(void)
003002c0  6800100000           PUSH 0x1000
003002c5  e849010000           CALL 0x00300413
003002ca  c3                   RET

; ==== FUNCTION sub_003002cb entry=003002cb sig=undefined sub_003002cb(void)
003002cb  53                   PUSH EBX
003002cc  6800100000           PUSH 0x1000
003002d1  e815010000           CALL 0x003003eb
003002d6  9c                   PUSHFD
003002d7  fa                   CLI
003002d8  33c0                 XOR EAX,EAX
003002da  e643                 OUT 0x43,AL
003002dc  eb00                 JMP 0x003002de
003002de  eb00                 JMP 0x003002e0
003002e0  e440                 IN AL,0x40
003002e2  eb00                 JMP 0x003002e4
003002e4  eb00                 JMP 0x003002e6
003002e6  8ae0                 MOV AH,AL
003002e8  e440                 IN AL,0x40
003002ea  86e0                 XCHG AL,AH
003002ec  8bd0                 MOV EDX,EAX
003002ee  33db                 XOR EBX,EBX
003002f0  b900100000           MOV ECX,0x1000
003002f5  52                   PUSH EDX
003002f6  8b542410             MOV EDX,dword ptr [ESP + 0x10]
003002fa  ec                   IN AL,DX
003002fb  b805000000           MOV EAX,0x5
00300300  48                   DEC EAX
00300301  8b1484               MOV EDX,dword ptr [ESP + EAX*0x4]
00300304  75fa                 JNZ 0x00300300
00300306  5a                   POP EDX
00300307  33c0                 XOR EAX,EAX
00300309  e643                 OUT 0x43,AL
0030030b  eb00                 JMP 0x0030030d
0030030d  eb00                 JMP 0x0030030f
0030030f  e440                 IN AL,0x40
00300311  eb00                 JMP 0x00300313
00300313  eb00                 JMP 0x00300315
00300315  8ae0                 MOV AH,AL
00300317  e440                 IN AL,0x40
00300319  86e0                 XCHG AL,AH
0030031b  92                   XCHG EAX,EDX
0030031c  2bc2                 SUB EAX,EDX
0030031e  25ff000000           AND EAX,0xff
00300323  03d8                 ADD EBX,EAX
00300325  49                   DEC ECX
00300326  75cd                 JNZ 0x003002f5
00300328  9d                   POPFD
00300329  81fb00010000         CMP EBX,0x100
0030032f  7e37                 JLE 0x00300368
00300331  81fb00000800         CMP EBX,0x80000
00300337  7f2f                 JG 0x00300368
00300339  c1eb0a               SHR EBX,0xa
0030033c  8bc3                 MOV EAX,EBX
0030033e  83d000               ADC EAX,0x0
00300341  a308004000           MOV [0x00400008],EAX
00300346  8bc3                 MOV EAX,EBX
00300348  d1e8                 SHR EAX,0x1
0030034a  83d300               ADC EBX,0x0
0030034d  891d0c004000         MOV dword ptr [0x0040000c],EBX
00300353  c1eb02               SHR EBX,0x2
00300356  83d300               ADC EBX,0x0
00300359  891d10004000         MOV dword ptr [0x00400010],EBX
0030035f  b801000000           MOV EAX,0x1
00300364  5b                   POP EBX
00300365  c20400               RET 0x4
00300368  33c0                 XOR EAX,EAX
0030036a  ebf8                 JMP 0x00300364

; ==== FUNCTION sub_0030036c entry=0030036c sig=undefined sub_0030036c(void)
0030036c  53                   PUSH EBX
0030036d  56                   PUSH ESI
0030036e  57                   PUSH EDI
0030036f  55                   PUSH EBP
00300370  9c                   PUSHFD
00300371  fa                   CLI
00300372  83ec18               SUB ESP,0x18
00300375  8bec                 MOV EBP,ESP
00300377  8bf5                 MOV ESI,EBP
00300379  8bfd                 MOV EDI,EBP
0030037b  b906000000           MOV ECX,0x6
00300380  f3a5                 MOVSD.REP ES:EDI,ESI
00300382  be02000000           MOV ESI,0x2
00300387  8bde                 MOV EBX,ESI
00300389  0f31                 RDTSC
0030038b  8b542430             MOV EDX,dword ptr [ESP + 0x30]
0030038f  91                   XCHG EAX,ECX
00300390  2bc1                 SUB EAX,ECX
00300392  4e                   DEC ESI
00300393  780f                 JS 0x003003a4
00300395  ec                   IN AL,DX
00300396  894c9d08             MOV dword ptr [EBP + EBX*0x4 + 0x8],ECX
0030039a  8bc6                 MOV EAX,ESI
0030039c  894c8500             MOV dword ptr [EBP + EAX*0x4],ECX
003003a0  8bd8                 MOV EBX,EAX
003003a2  79e5                 JNS 0x00300389
003003a4  8b4500               MOV EAX,dword ptr [EBP]
003003a7  2b4504               SUB EAX,dword ptr [EBP + 0x4]
003003aa  d1e8                 SHR EAX,0x1
003003ac  a30c004000           MOV [0x0040000c],EAX
003003b1  83c418               ADD ESP,0x18
003003b4  9d                   POPFD
003003b5  5d                   POP EBP
003003b6  5f                   POP EDI
003003b7  5e                   POP ESI
003003b8  5b                   POP EBX
003003b9  c20400               RET 0x4

; ==== FUNCTION relocation_candidate_003003bc entry=003003bc sig=undefined relocation_candidate_003003bc(void)
003003bc  8b0d00004000         MOV ECX,dword ptr [0x00400000]
003003c2  b800001000           MOV EAX,0x100000
003003c7  33d2                 XOR EDX,EDX
003003c9  f7f1                 DIV ECX
003003cb  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
003003cf  81f920a10700         CMP ECX,0x7a120
003003d5  7f05                 JG 0x003003dc
003003d7  83f932               CMP ECX,0x32
003003da  7d05                 JGE 0x003003e1
003003dc  b988130000           MOV ECX,0x1388
003003e1  f7e1                 MUL ECX
003003e3  a304004000           MOV [0x00400004],EAX
003003e8  c20400               RET 0x4

; ==== FUNCTION relocation_candidate_003003eb entry=003003eb sig=undefined relocation_candidate_003003eb(void)
003003eb  8b442404             MOV EAX,dword ptr [ESP + 0x4]
003003ef  3d20a10700           CMP EAX,0x7a120
003003f4  7f05                 JG 0x003003fb
003003f6  83f832               CMP EAX,0x32
003003f9  7d05                 JGE 0x00300400
003003fb  b888130000           MOV EAX,0x1388
00300400  ba9ed7e0ae           MOV EDX,0xaee0d79e
00300405  f7e2                 MUL EDX
00300407  0facd01e             SHRD EAX,EDX,0x1e
0030040b  a304004000           MOV [0x00400004],EAX
00300410  c20400               RET 0x4

; ==== FUNCTION relocation_candidate_00300413 entry=00300413 sig=undefined relocation_candidate_00300413(void)
00300413  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00300417  a304004000           MOV [0x00400004],EAX
0030041c  c20400               RET 0x4

; ==== FUNCTION relocation_candidate_0030041f entry=0030041f sig=undefined relocation_candidate_0030041f(void)
0030041f  55                   PUSH EBP
00300420  b801000000           MOV EAX,0x1
00300425  8bec                 MOV EBP,ESP
00300427  83ec10               SUB ESP,0x10
0030042a  837d0c02             CMP dword ptr [EBP + 0xc],0x2
0030042e  56                   PUSH ESI
0030042f  0f855a010000         JNZ 0x0030058f
00300435  8b7510               MOV ESI,dword ptr [EBP + 0x10]
00300438  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
0030043b  81f900000100         CMP ECX,0x10000
00300441  7408                 JZ 0x0030044b
00300443  81f900000500         CMP ECX,0x50000
00300449  7519                 JNZ 0x00300464
0030044b  833d1000100000       CMP dword ptr [0x00100010],0x0
00300452  b805400080           MOV EAX,0x80004005
00300457  740b                 JZ 0x00300464
00300459  ff7608               PUSH dword ptr [ESI + 0x8]
0030045c  ff1510001000         CALL dword ptr [0x00100010]
00300462  33c0                 XOR EAX,EAX
00300464  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
00300467  81f900000100         CMP ECX,0x10000
0030046d  740c                 JZ 0x0030047b
0030046f  81f900000300         CMP ECX,0x30000
00300475  0f8514010000         JNZ 0x0030058f
0030047b  8d05b0001000         LEA EAX,[0x1000b0]
00300481  8d4df8               LEA ECX,[EBP + -0x8]
00300484  cd20                 INT 0x20
00300486  ddw 4490010h
0030048a  33d2                 XOR EDX,EDX
0030048c  8945fc               MOV dword ptr [EBP + -0x4],EAX
0030048f  33c0                 XOR EAX,EAX
00300491  3945fc               CMP dword ptr [EBP + -0x4],EAX
00300494  7407                 JZ 0x0030049d
00300496  a300001000           MOV [0x00100000],EAX
0030049b  eb3f                 JMP 0x003004dc
0030049d  8d45f4               LEA EAX,[EBP + -0xc]
003004a0  8d4df0               LEA ECX,[EBP + -0x10]
003004a3  50                   PUSH EAX
003004a4  33f6                 XOR ESI,ESI
003004a6  c745f404000000       MOV dword ptr [EBP + -0xc],0x4
003004ad  6800001000           PUSH 0x100000
003004b2  51                   PUSH ECX
003004b3  56                   PUSH ESI
003004b4  68a0001000           PUSH 0x1000a0
003004b9  ff75f8               PUSH dword ptr [EBP + -0x8]
003004bc  e847fbefff           CALL 0x00200008
003004c1  83c418               ADD ESP,0x18
003004c4  8945fc               MOV dword ptr [EBP + -0x4],EAX
003004c7  3bc6                 CMP EAX,ESI
003004c9  7406                 JZ 0x003004d1
003004cb  893500001000         MOV dword ptr [0x00100000],ESI
003004d1  ff75f8               PUSH dword ptr [EBP + -0x8]
003004d4  e827fbefff           CALL 0x00200000
003004d9  83c404               ADD ESP,0x4
003004dc  833d0400100000       CMP dword ptr [0x00100004],0x0
003004e3  0f84a1000000         JZ 0x0030058a
003004e9  a100001000           MOV EAX,[0x00100000]
003004ee  330508001000         XOR EAX,dword ptr [0x00100008]
003004f4  83e001               AND EAX,0x1
003004f7  310508001000         XOR dword ptr [0x00100008],EAX
003004fd  b800000000           MOV EAX,0x0
00300502  833d0800100010       CMP dword ptr [0x00100008],0x10
00300509  7612                 JBE 0x0030051d
0030050b  a100001000           MOV EAX,[0x00100000]
00300510  83e001               AND EAX,0x1
00300513  a308001000           MOV [0x00100008],EAX
00300518  b805400080           MOV EAX,0x80004005
0030051d  8b0d08001000         MOV ECX,dword ptr [0x00100008]
00300523  85c9                 TEST ECX,ECX
00300525  741b                 JZ 0x00300542
00300527  83f901               CMP ECX,0x1
0030052a  7422                 JZ 0x0030054e
0030052c  83f902               CMP ECX,0x2
0030052f  7429                 JZ 0x0030055a
00300531  83f903               CMP ECX,0x3
00300534  7430                 JZ 0x00300566
00300536  83f904               CMP ECX,0x4
00300539  7437                 JZ 0x00300572
0030053b  83f905               CMP ECX,0x5
0030053e  743e                 JZ 0x0030057e
00300540  eb4d                 JMP 0x0030058f
00300542  c7050400100000011000 MOV dword ptr [0x00100004],0x100100
0030054c  eb41                 JMP 0x0030058f
0030054e  c7050400100001011000 MOV dword ptr [0x00100004],0x100101
00300558  eb35                 JMP 0x0030058f
0030055a  c7050400100018011000 MOV dword ptr [0x00100004],0x100118
00300564  eb29                 JMP 0x0030058f
00300566  c705040010009f013000 MOV dword ptr [0x00100004],0x30019f
00300570  eb1d                 JMP 0x0030058f
00300572  c7050400100087011000 MOV dword ptr [0x00100004],0x100187
0030057c  eb11                 JMP 0x0030058f
0030057e  c7050400100097023000 MOV dword ptr [0x00100004],0x300297
00300588  eb05                 JMP 0x0030058f
0030058a  b805400080           MOV EAX,0x80004005
0030058f  5e                   POP ESI
00300590  8be5                 MOV ESP,EBP
00300592  5d                   POP EBP
00300593  c20c00               RET 0xc

; ==== FUNCTION sub_00300596 entry=00300596 sig=undefined sub_00300596(void)
00300596  55                   PUSH EBP
00300597  8bec                 MOV EBP,ESP
00300599  56                   PUSH ESI
0030059a  56                   PUSH ESI
0030059b  8b7508               MOV ESI,dword ptr [EBP + 0x8]
0030059e  83c60c               ADD ESI,0xc
003005a1  8b0d00004000         MOV ECX,dword ptr [0x00400000]
003005a7  8b06                 MOV EAX,dword ptr [ESI]
003005a9  f7e1                 MUL ECX
003005ab  c1e814               SHR EAX,0x14
003005ae  8906                 MOV dword ptr [ESI],EAX
003005b0  83ee04               SUB ESI,0x4
003005b3  3b7508               CMP ESI,dword ptr [EBP + 0x8]
003005b6  73ef                 JNC 0x003005a7
003005b8  5e                   POP ESI
003005b9  5e                   POP ESI
003005ba  5d                   POP EBP
003005bb  c3                   RET

; ==== FUNCTION sub_003005bc entry=003005bc sig=undefined sub_003005bc(void)
003005bc  8b442404             MOV EAX,dword ptr [ESP + 0x4]
003005c0  d16804               SHR dword ptr [EAX + 0x4],0x1
003005c3  d16808               SHR dword ptr [EAX + 0x8],0x1
003005c6  d1680c               SHR dword ptr [EAX + 0xc],0x1
003005c9  d128                 SHR dword ptr [EAX],0x1
003005cb  c3                   RET

; ==== FUNCTION sub_003005cc entry=003005cc sig=undefined sub_003005cc(void)
003005cc  56                   PUSH ESI
003005cd  ba01000000           MOV EDX,0x1
003005d2  8b442408             MOV EAX,dword ptr [ESP + 0x8]
003005d6  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
003005da  85542410             TEST dword ptr [ESP + 0x10],EDX
003005de  7404                 JZ 0x003005e4
003005e0  8b31                 MOV ESI,dword ptr [ECX]
003005e2  8930                 MOV dword ptr [EAX],ESI
003005e4  83c004               ADD EAX,0x4
003005e7  83c104               ADD ECX,0x4
003005ea  03d2                 ADD EDX,EDX
003005ec  83fa20               CMP EDX,0x20
003005ef  72e9                 JC 0x003005da
003005f1  5e                   POP ESI
003005f2  c3                   RET

; ==== FUNCTION sub_003005f3 entry=003005f3 sig=undefined sub_003005f3(void)
003005f3  55                   PUSH EBP
003005f4  33c0                 XOR EAX,EAX
003005f6  8bec                 MOV EBP,ESP
003005f8  83ec10               SUB ESP,0x10
003005fb  53                   PUSH EBX
003005fc  8b5508               MOV EDX,dword ptr [EBP + 0x8]
003005ff  56                   PUSH ESI
00300600  83c20c               ADD EDX,0xc
00300603  57                   PUSH EDI
00300604  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00300607  c745fc08000000       MOV dword ptr [EBP + -0x4],0x8
0030060e  c745f003000000       MOV dword ptr [EBP + -0x10],0x3
00300615  83c10c               ADD ECX,0xc
00300618  894df4               MOV dword ptr [EBP + -0xc],ECX
0030061b  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0030061e  854d10               TEST dword ptr [EBP + 0x10],ECX
00300621  0f849b000000         JZ 0x003006c2
00300627  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
0030062a  8b31                 MOV ESI,dword ptr [ECX]
0030062c  8b7910               MOV EDI,dword ptr [ECX + 0x10]
0030062f  8bce                 MOV ECX,ESI
00300631  2bcf                 SUB ECX,EDI
00300633  3b0d0c004000         CMP ECX,dword ptr [0x0040000c]
00300639  7615                 JBE 0x00300650
0030063b  b801000000           MOV EAX,0x1
00300640  8b0a                 MOV ECX,dword ptr [EDX]
00300642  3bf1                 CMP ESI,ECX
00300644  720e                 JC 0x00300654
00300646  3bf9                 CMP EDI,ECX
00300648  7702                 JA 0x0030064c
0030064a  8bf9                 MOV EDI,ECX
0030064c  8bf7                 MOV ESI,EDI
0030064e  eb04                 JMP 0x00300654
00300650  03f7                 ADD ESI,EDI
00300652  d1ee                 SHR ESI,0x1
00300654  8b7a10               MOV EDI,dword ptr [EDX + 0x10]
00300657  8b0a                 MOV ECX,dword ptr [EDX]
00300659  894df8               MOV dword ptr [EBP + -0x8],ECX
0030065c  2b0d0c004000         SUB ECX,dword ptr [0x0040000c]
00300662  3bcf                 CMP ECX,EDI
00300664  770c                 JA 0x00300672
00300666  8b0d0c004000         MOV ECX,dword ptr [0x0040000c]
0030066c  03ce                 ADD ECX,ESI
0030066e  3bcf                 CMP ECX,EDI
00300670  7319                 JNC 0x0030068b
00300672  8b0d0c004000         MOV ECX,dword ptr [0x0040000c]
00300678  034df8               ADD ECX,dword ptr [EBP + -0x8]
0030067b  3bcf                 CMP ECX,EDI
0030067d  721a                 JC 0x00300699
0030067f  8bce                 MOV ECX,ESI
00300681  2b0d0c004000         SUB ECX,dword ptr [0x0040000c]
00300687  3bcf                 CMP ECX,EDI
00300689  770e                 JA 0x00300699
0030068b  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0030068e  8b5d14               MOV EBX,dword ptr [EBP + 0x14]
00300691  f7d1                 NOT ECX
00300693  893a                 MOV dword ptr [EDX],EDI
00300695  210b                 AND dword ptr [EBX],ECX
00300697  eb26                 JMP 0x003006bf
00300699  8b5d14               MOV EBX,dword ptr [EBP + 0x14]
0030069c  8b0b                 MOV ECX,dword ptr [EBX]
0030069e  894df8               MOV dword ptr [EBP + -0x8],ECX
003006a1  854dfc               TEST dword ptr [EBP + -0x4],ECX
003006a4  740e                 JZ 0x003006b4
003006a6  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
003006a9  f7d1                 NOT ECX
003006ab  234df8               AND ECX,dword ptr [EBP + -0x8]
003006ae  890b                 MOV dword ptr [EBX],ECX
003006b0  893a                 MOV dword ptr [EDX],EDI
003006b2  eb0b                 JMP 0x003006bf
003006b4  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
003006b7  8b5d14               MOV EBX,dword ptr [EBP + 0x14]
003006ba  0b4dfc               OR ECX,dword ptr [EBP + -0x4]
003006bd  890b                 MOV dword ptr [EBX],ECX
003006bf  897210               MOV dword ptr [EDX + 0x10],ESI
003006c2  d16dfc               SHR dword ptr [EBP + -0x4],0x1
003006c5  836df404             SUB dword ptr [EBP + -0xc],0x4
003006c9  83ea04               SUB EDX,0x4
003006cc  ff4df0               DEC dword ptr [EBP + -0x10]
003006cf  0f8946ffffff         JNS 0x0030061b
003006d5  5f                   POP EDI
003006d6  5e                   POP ESI
003006d7  5b                   POP EBX
003006d8  8be5                 MOV ESP,EBP
003006da  5d                   POP EBP
003006db  c3                   RET

; ==== FUNCTION sub_003006dc entry=003006dc sig=undefined sub_003006dc(void)
003006dc  55                   PUSH EBP
003006dd  33c0                 XOR EAX,EAX
003006df  8bec                 MOV EBP,ESP
003006e1  83ec08               SUB ESP,0x8
003006e4  c745fc08000000       MOV dword ptr [EBP + -0x4],0x8
003006eb  53                   PUSH EBX
003006ec  8b550c               MOV EDX,dword ptr [EBP + 0xc]
003006ef  56                   PUSH ESI
003006f0  83c20c               ADD EDX,0xc
003006f3  57                   PUSH EDI
003006f4  8b7508               MOV ESI,dword ptr [EBP + 0x8]
003006f7  c745f803000000       MOV dword ptr [EBP + -0x8],0x3
003006fe  83c60c               ADD ESI,0xc
00300701  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
00300704  854d10               TEST dword ptr [EBP + 0x10],ECX
00300707  742c                 JZ 0x00300735
00300709  8b1a                 MOV EBX,dword ptr [EDX]
0030070b  8b7a10               MOV EDI,dword ptr [EDX + 0x10]
0030070e  8bcb                 MOV ECX,EBX
00300710  2bcf                 SUB ECX,EDI
00300712  83f902               CMP ECX,0x2
00300715  7617                 JBE 0x0030072e
00300717  b801000000           MOV EAX,0x1
0030071c  8b0e                 MOV ECX,dword ptr [ESI]
0030071e  3bd9                 CMP EBX,ECX
00300720  7304                 JNC 0x00300726
00300722  891e                 MOV dword ptr [ESI],EBX
00300724  eb0f                 JMP 0x00300735
00300726  3bf9                 CMP EDI,ECX
00300728  760b                 JBE 0x00300735
0030072a  893e                 MOV dword ptr [ESI],EDI
0030072c  eb07                 JMP 0x00300735
0030072e  8d0c3b               LEA ECX,[EBX + EDI*0x1]
00300731  d1e9                 SHR ECX,0x1
00300733  890e                 MOV dword ptr [ESI],ECX
00300735  83ee04               SUB ESI,0x4
00300738  83ea04               SUB EDX,0x4
0030073b  d16dfc               SHR dword ptr [EBP + -0x4],0x1
0030073e  ff4df8               DEC dword ptr [EBP + -0x8]
00300741  79be                 JNS 0x00300701
00300743  5f                   POP EDI
00300744  5e                   POP ESI
00300745  5b                   POP EBX
00300746  8be5                 MOV ESP,EBP
00300748  5d                   POP EBP
00300749  c3                   RET

; ==== FUNCTION sub_0030074a entry=0030074a sig=undefined sub_0030074a(void)
0030074a  55                   PUSH EBP
0030074b  8bec                 MOV EBP,ESP
0030074d  83ec20               SUB ESP,0x20
00300750  833d0400100000       CMP dword ptr [0x00100004],0x0
00300757  53                   PUSH EBX
00300758  56                   PUSH ESI
00300759  57                   PUSH EDI
0030075a  750a                 JNZ 0x00300766
0030075c  b805400080           MOV EAX,0x80004005
00300761  e909010000           JMP 0x0030086f
00300766  a104004000           MOV EAX,[0x00400004]
0030076b  8d4de0               LEA ECX,[EBP + -0x20]
0030076e  50                   PUSH EAX
0030076f  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00300772  51                   PUSH ECX
00300773  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
00300776  ff7510               PUSH dword ptr [EBP + 0x10]
00300779  ff7610               PUSH dword ptr [ESI + 0x10]
0030077c  53                   PUSH EBX
0030077d  e89ef8ffff           CALL 0x00300020
00300782  85c0                 TEST EAX,EAX
00300784  0f84de000000         JZ 0x00300868
0030078a  33ff                 XOR EDI,EDI
0030078c  a108001000           MOV EAX,[0x00100008]
00300791  83f801               CMP EAX,0x1
00300794  761d                 JBE 0x003007b3
00300796  83f802               CMP EAX,0x2
00300799  742e                 JZ 0x003007c9
0030079b  83f803               CMP EAX,0x3
0030079e  744b                 JZ 0x003007eb
003007a0  83f804               CMP EAX,0x4
003007a3  7477                 JZ 0x0030081c
003007a5  83f805               CMP EAX,0x5
003007a8  0f848d000000         JZ 0x0030083b
003007ae  e9ba000000           JMP 0x0030086d
003007b3  53                   PUSH EBX
003007b4  8d45e0               LEA EAX,[EBP + -0x20]
003007b7  50                   PUSH EAX
003007b8  83c628               ADD ESI,0x28
003007bb  56                   PUSH ESI
003007bc  e80bfeffff           CALL 0x003005cc
003007c1  83c40c               ADD ESP,0xc
003007c4  e9a4000000           JMP 0x0030086d
003007c9  8d45e0               LEA EAX,[EBP + -0x20]
003007cc  83c628               ADD ESI,0x28
003007cf  50                   PUSH EAX
003007d0  e8e7fdffff           CALL 0x003005bc
003007d5  83c404               ADD ESP,0x4
003007d8  8d45e0               LEA EAX,[EBP + -0x20]
003007db  53                   PUSH EBX
003007dc  50                   PUSH EAX
003007dd  56                   PUSH ESI
003007de  e8e9fdffff           CALL 0x003005cc
003007e3  83c40c               ADD ESP,0xc
003007e6  e982000000           JMP 0x0030086d
003007eb  8d45e0               LEA EAX,[EBP + -0x20]
003007ee  50                   PUSH EAX
003007ef  e8c8fdffff           CALL 0x003005bc
003007f4  83c404               ADD ESP,0x4
003007f7  8d45f0               LEA EAX,[EBP + -0x10]
003007fa  50                   PUSH EAX
003007fb  e8bcfdffff           CALL 0x003005bc
00300800  8d4658               LEA EAX,[ESI + 0x58]
00300803  83c404               ADD ESP,0x4
00300806  8d4de0               LEA ECX,[EBP + -0x20]
00300809  83c628               ADD ESI,0x28
0030080c  50                   PUSH EAX
0030080d  53                   PUSH EBX
0030080e  51                   PUSH ECX
0030080f  56                   PUSH ESI
00300810  e8defdffff           CALL 0x003005f3
00300815  83c410               ADD ESP,0x10
00300818  8bf8                 MOV EDI,EAX
0030081a  eb51                 JMP 0x0030086d
0030081c  8d45e0               LEA EAX,[EBP + -0x20]
0030081f  83c628               ADD ESI,0x28
00300822  50                   PUSH EAX
00300823  e86efdffff           CALL 0x00300596
00300828  83c404               ADD ESP,0x4
0030082b  8d45e0               LEA EAX,[EBP + -0x20]
0030082e  53                   PUSH EBX
0030082f  50                   PUSH EAX
00300830  56                   PUSH ESI
00300831  e896fdffff           CALL 0x003005cc
00300836  83c40c               ADD ESP,0xc
00300839  eb32                 JMP 0x0030086d
0030083b  8d45e0               LEA EAX,[EBP + -0x20]
0030083e  50                   PUSH EAX
0030083f  e852fdffff           CALL 0x00300596
00300844  83c404               ADD ESP,0x4
00300847  8d45f0               LEA EAX,[EBP + -0x10]
0030084a  83c628               ADD ESI,0x28
0030084d  50                   PUSH EAX
0030084e  e843fdffff           CALL 0x00300596
00300853  83c404               ADD ESP,0x4
00300856  8d45e0               LEA EAX,[EBP + -0x20]
00300859  53                   PUSH EBX
0030085a  50                   PUSH EAX
0030085b  56                   PUSH ESI
0030085c  e87bfeffff           CALL 0x003006dc
00300861  83c40c               ADD ESP,0xc
00300864  8bf8                 MOV EDI,EAX
00300866  eb05                 JMP 0x0030086d
00300868  bf05400080           MOV EDI,0x80004005
0030086d  8bc7                 MOV EAX,EDI
0030086f  5f                   POP EDI
00300870  5e                   POP ESI
00300871  5b                   POP EBX
00300872  8be5                 MOV ESP,EBP
00300874  5d                   POP EBP
00300875  c20c00               RET 0xc

; ==== FUNCTION relocation_candidate_00300878 entry=00300878 sig=undefined relocation_candidate_00300878(void)
00300878  53                   PUSH EBX
00300879  56                   PUSH ESI
0030087a  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
0030087e  57                   PUSH EDI
0030087f  55                   PUSH EBP
00300880  8b0b                 MOV ECX,dword ptr [EBX]
00300882  f7c100000100         TEST ECX,0x10000
00300888  750d                 JNZ 0x00300897
0030088a  b801000000           MOV EAX,0x1
0030088f  c70300000000         MOV dword ptr [EBX],0x0
00300895  eb47                 JMP 0x003008de
00300897  33ff                 XOR EDI,EDI
00300899  393d18001000         CMP dword ptr [0x00100018],EDI
0030089f  7e2c                 JLE 0x003008cd
003008a1  a114001000           MOV EAX,[0x00100014]
003008a6  8b542414             MOV EDX,dword ptr [ESP + 0x14]
003008aa  3910                 CMP dword ptr [EAX],EDX
003008ac  7437                 JZ 0x003008e5
003008ae  83781000             CMP dword ptr [EAX + 0x10],0x0
003008b2  0f8423020000         JZ 0x00300adb
003008b8  395004               CMP dword ptr [EAX + 0x4],EDX
003008bb  0f849d010000         JZ 0x00300a5e
003008c1  83c05c               ADD EAX,0x5c
003008c4  47                   INC EDI
003008c5  3b3d18001000         CMP EDI,dword ptr [0x00100018]
003008cb  7cdd                 JL 0x003008aa
003008cd  33c0                 XOR EAX,EAX
003008cf  3b3d18001000         CMP EDI,dword ptr [0x00100018]
003008d5  0f9cc0               SETL AL
003008d8  48                   DEC EAX
003008d9  2557000780           AND EAX,0x80070057
003008de  5d                   POP EBP
003008df  5f                   POP EDI
003008e0  5e                   POP ESI
003008e1  5b                   POP EBX
003008e2  c20c00               RET 0xc
003008e5  8bef                 MOV EBP,EDI
003008e7  8b3514001000         MOV ESI,dword ptr [0x00100014]
003008ed  6bed5c               IMUL EBP,EBP,0x5c
003008f0  03f5                 ADD ESI,EBP
003008f2  837e1000             CMP dword ptr [ESI + 0x10],0x0
003008f6  0f8458010000         JZ 0x00300a54
003008fc  8b4604               MOV EAX,dword ptr [ESI + 0x4]
003008ff  3bd0                 CMP EDX,EAX
00300901  8bd1                 MOV EDX,ECX
00300903  0f85b7000000         JNZ 0x003009c0
00300909  83e20f               AND EDX,0xf
0030090c  8b7608               MOV ESI,dword ptr [ESI + 0x8]
0030090f  23f1                 AND ESI,ECX
00300911  83fa08               CMP EDX,0x8
00300914  8933                 MOV dword ptr [EBX],ESI
00300916  750d                 JNZ 0x00300925
00300918  ba04000000           MOV EDX,0x4
0030091d  c70308000100         MOV dword ptr [EBX],0x10008
00300923  eb0d                 JMP 0x00300932
00300925  a114001000           MOV EAX,[0x00100014]
0030092a  8b442808             MOV EAX,dword ptr [EAX + EBP*0x1 + 0x8]
0030092e  23c6                 AND EAX,ESI
00300930  8903                 MOV dword ptr [EBX],EAX
00300932  8b0d14001000         MOV ECX,dword ptr [0x00100014]
00300938  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
0030093c  03ca                 ADD ECX,EDX
0030093e  8d4628               LEA EAX,[ESI + 0x28]
00300941  0fb64c2948           MOVZX ECX,byte ptr [ECX + EBP*0x1 + 0x48]
00300946  50                   PUSH EAX
00300947  51                   PUSH ECX
00300948  a114001000           MOV EAX,[0x00100014]
0030094d  03c5                 ADD EAX,EBP
0030094f  50                   PUSH EAX
00300950  e8f5fdffff           CALL 0x0030074a
00300955  85c0                 TEST EAX,EAX
00300957  7c5d                 JL 0x003009b6
00300959  8bcf                 MOV ECX,EDI
0030095b  a114001000           MOV EAX,[0x00100014]
00300960  6bc917               IMUL ECX,ECX,0x17
00300963  8b442818             MOV EAX,dword ptr [EAX + EBP*0x1 + 0x18]
00300967  8b1514001000         MOV EDX,dword ptr [0x00100014]
0030096d  03c1                 ADD EAX,ECX
0030096f  8b5c8228             MOV EBX,dword ptr [EDX + EAX*0x4 + 0x28]
00300973  891e                 MOV dword ptr [ESI],EBX
00300975  a114001000           MOV EAX,[0x00100014]
0030097a  8b54281c             MOV EDX,dword ptr [EAX + EBP*0x1 + 0x1c]
0030097e  03d1                 ADD EDX,ECX
00300980  8b5c9028             MOV EBX,dword ptr [EAX + EDX*0x4 + 0x28]
00300984  895e04               MOV dword ptr [ESI + 0x4],EBX
00300987  a114001000           MOV EAX,[0x00100014]
0030098c  8b1514001000         MOV EDX,dword ptr [0x00100014]
00300992  8b442824             MOV EAX,dword ptr [EAX + EBP*0x1 + 0x24]
00300996  03c1                 ADD EAX,ECX
00300998  8b5c8228             MOV EBX,dword ptr [EDX + EAX*0x4 + 0x28]
0030099c  895e08               MOV dword ptr [ESI + 0x8],EBX
0030099f  a114001000           MOV EAX,[0x00100014]
003009a4  8b542820             MOV EDX,dword ptr [EAX + EBP*0x1 + 0x20]
003009a8  03d1                 ADD EDX,ECX
003009aa  8b4c9028             MOV ECX,dword ptr [EAX + EDX*0x4 + 0x28]
003009ae  894e0c               MOV dword ptr [ESI + 0xc],ECX
003009b1  e917ffffff           JMP 0x003008cd
003009b6  b805400080           MOV EAX,0x80004005
003009bb  e91effffff           JMP 0x003008de
003009c0  83e203               AND EDX,0x3
003009c3  7517                 JNZ 0x003009dc
003009c5  f6c108               TEST CL,0x8
003009c8  7412                 JZ 0x003009dc
003009ca  83f8ff               CMP EAX,-0x1
003009cd  750d                 JNZ 0x003009dc
003009cf  ba04000000           MOV EDX,0x4
003009d4  c70308000100         MOV dword ptr [EBX],0x10008
003009da  eb07                 JMP 0x003009e3
003009dc  8b4608               MOV EAX,dword ptr [ESI + 0x8]
003009df  23c1                 AND EAX,ECX
003009e1  8903                 MOV dword ptr [EBX],EAX
003009e3  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
003009e7  8d4628               LEA EAX,[ESI + 0x28]
003009ea  50                   PUSH EAX
003009eb  52                   PUSH EDX
003009ec  a114001000           MOV EAX,[0x00100014]
003009f1  03c5                 ADD EAX,EBP
003009f3  50                   PUSH EAX
003009f4  e851fdffff           CALL 0x0030074a
003009f9  85c0                 TEST EAX,EAX
003009fb  7c4d                 JL 0x00300a4a
003009fd  f60308               TEST byte ptr [EBX],0x8
00300a00  7411                 JZ 0x00300a13
00300a02  a114001000           MOV EAX,[0x00100014]
00300a07  8b4c2830             MOV ECX,dword ptr [EAX + EBP*0x1 + 0x30]
00300a0b  894e0c               MOV dword ptr [ESI + 0xc],ECX
00300a0e  e9bafeffff           JMP 0x003008cd
00300a13  8bcf                 MOV ECX,EDI
00300a15  a114001000           MOV EAX,[0x00100014]
00300a1a  6bc917               IMUL ECX,ECX,0x17
00300a1d  8b442818             MOV EAX,dword ptr [EAX + EBP*0x1 + 0x18]
00300a21  8b1514001000         MOV EDX,dword ptr [0x00100014]
00300a27  03c1                 ADD EAX,ECX
00300a29  8b5c8228             MOV EBX,dword ptr [EDX + EAX*0x4 + 0x28]
00300a2d  891e                 MOV dword ptr [ESI],EBX
00300a2f  a114001000           MOV EAX,[0x00100014]
00300a34  8b54281c             MOV EDX,dword ptr [EAX + EBP*0x1 + 0x1c]
00300a38  03d1                 ADD EDX,ECX
00300a3a  8b4c9028             MOV ECX,dword ptr [EAX + EDX*0x4 + 0x28]
00300a3e  83662803             AND dword ptr [ESI + 0x28],0x3
00300a42  894e04               MOV dword ptr [ESI + 0x4],ECX
00300a45  e983feffff           JMP 0x003008cd
00300a4a  b805400080           MOV EAX,0x80004005
00300a4f  e98afeffff           JMP 0x003008de
00300a54  b805400080           MOV EAX,0x80004005
00300a59  e980feffff           JMP 0x003008de
00300a5e  8bd1                 MOV EDX,ECX
00300a60  8bef                 MOV EBP,EDI
00300a62  83e203               AND EDX,0x3
00300a65  a114001000           MOV EAX,[0x00100014]
00300a6a  6bed5c               IMUL EBP,EBP,0x5c
00300a6d  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
00300a71  8b44280c             MOV EAX,dword ptr [EAX + EBP*0x1 + 0xc]
00300a75  23c1                 AND EAX,ECX
00300a77  8903                 MOV dword ptr [EBX],EAX
00300a79  a114001000           MOV EAX,[0x00100014]
00300a7e  03c2                 ADD EAX,EDX
00300a80  8d5e28               LEA EBX,[ESI + 0x28]
00300a83  0fb64c284c           MOVZX ECX,byte ptr [EAX + EBP*0x1 + 0x4c]
00300a88  53                   PUSH EBX
00300a89  a114001000           MOV EAX,[0x00100014]
00300a8e  51                   PUSH ECX
00300a8f  03c5                 ADD EAX,EBP
00300a91  50                   PUSH EAX
00300a92  e8b3fcffff           CALL 0x0030074a
00300a97  85c0                 TEST EAX,EAX
00300a99  7c36                 JL 0x00300ad1
00300a9b  8bcf                 MOV ECX,EDI
00300a9d  a114001000           MOV EAX,[0x00100014]
00300aa2  6bc917               IMUL ECX,ECX,0x17
00300aa5  8b542820             MOV EDX,dword ptr [EAX + EBP*0x1 + 0x20]
00300aa9  03d1                 ADD EDX,ECX
00300aab  8b549028             MOV EDX,dword ptr [EAX + EDX*0x4 + 0x28]
00300aaf  8916                 MOV dword ptr [ESI],EDX
00300ab1  a114001000           MOV EAX,[0x00100014]
00300ab6  8b442824             MOV EAX,dword ptr [EAX + EBP*0x1 + 0x24]
00300aba  03c1                 ADD EAX,ECX
00300abc  8b0d14001000         MOV ECX,dword ptr [0x00100014]
00300ac2  8b548128             MOV EDX,dword ptr [ECX + EAX*0x4 + 0x28]
00300ac6  c12b02               SHR dword ptr [EBX],0x2
00300ac9  895604               MOV dword ptr [ESI + 0x4],EDX
00300acc  e9fcfdffff           JMP 0x003008cd
00300ad1  b805400080           MOV EAX,0x80004005
00300ad6  e903feffff           JMP 0x003008de
00300adb  b805400080           MOV EAX,0x80004005
00300ae0  e9f9fdffff           JMP 0x003008de

; ==== FUNCTION relocation_candidate_00300ae5 entry=00300ae5 sig=undefined relocation_candidate_00300ae5(void)
00300ae5  55                   PUSH EBP
00300ae6  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00300aea  8bec                 MOV EBP,ESP
00300aec  48                   DEC EAX
00300aed  81ecd8000000         SUB ESP,0xd8
00300af3  83f812               CMP EAX,0x12
00300af6  53                   PUSH EBX
00300af7  56                   PUSH ESI
00300af8  57                   PUSH EDI
00300af9  0f8772010000         JA 0x00300c71
00300aff  0fb688720d3000       MOVZX ECX,byte ptr [EAX + 0x300d72]
switchD_00300b06::switchD:
00300b06  ff248d420d3000       JMP dword ptr [ECX*0x4 + 0x300d42]
switchD_00300b06::caseD_1:
00300b0d  6a00                 PUSH 0x0
00300b0f  8d8d28ffffff         LEA ECX,[EBP + 0xffffff28]
00300b15  ff7510               PUSH dword ptr [EBP + 0x10]
00300b18  51                   PUSH ECX
00300b19  e802f5efff           CALL 0x00200020
00300b1e  83c40c               ADD ESP,0xc
00300b21  85c0                 TEST EAX,EAX
00300b23  0f854d010000         JNZ 0x00300c76
00300b29  33f6                 XOR ESI,ESI
00300b2b  66397584             CMP word ptr [EBP + -0x7c],SI
00300b2f  0f86eb000000         JBE 0x00300c20
00300b35  33ff                 XOR EDI,EDI
00300b37  bbffffffff           MOV EBX,0xffffffff
00300b3c  66817d860002         CMP word ptr [EBP + -0x7a],0x200
00300b42  7211                 JC 0x00300b55
00300b44  0fb74586             MOVZX EAX,word ptr [EBP + -0x7a]
00300b48  0fb74dae             MOVZX ECX,word ptr [EBP + -0x52]
00300b4c  03c1                 ADD EAX,ECX
00300b4e  3d0f020000           CMP EAX,0x20f
00300b53  7e08                 JLE 0x00300b5d
00300b55  85f6                 TEST ESI,ESI
00300b57  0f85c3000000         JNZ 0x00300c20
00300b5d  a118001000           MOV EAX,[0x00100018]
00300b62  39050c001000         CMP dword ptr [0x0010000c],EAX
00300b68  752f                 JNZ 0x00300b99
00300b6a  6800020000           PUSH 0x200
00300b6f  ff050c001000         INC dword ptr [0x0010000c]
00300b75  a10c001000           MOV EAX,[0x0010000c]
00300b7a  6bc05c               IMUL EAX,EAX,0x5c
00300b7d  50                   PUSH EAX
00300b7e  ff3514001000         PUSH dword ptr [0x00100014]
00300b84  e88ff4efff           CALL 0x00200018
00300b89  83c40c               ADD ESP,0xc
00300b8c  85c0                 TEST EAX,EAX
00300b8e  0f84e9000000         JZ 0x00300c7d
00300b94  a314001000           MOV [0x00100014],EAX
00300b99  8b0d18001000         MOV ECX,dword ptr [0x00100018]
00300b9f  8b1514001000         MOV EDX,dword ptr [0x00100014]
00300ba5  6bc95c               IMUL ECX,ECX,0x5c
00300ba8  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00300bab  46                   INC ESI
00300bac  89441114             MOV dword ptr [ECX + EDX*0x1 + 0x14],EAX
00300bb0  8b1518001000         MOV EDX,dword ptr [0x00100018]
00300bb6  6bd25c               IMUL EDX,EDX,0x5c
00300bb9  a114001000           MOV EAX,[0x00100014]
00300bbe  0fb74c7584           MOVZX ECX,word ptr [EBP + ESI*0x2 + -0x7c]
00300bc3  894c0210             MOV dword ptr [EDX + EAX*0x1 + 0x10],ECX
00300bc7  8b0d18001000         MOV ECX,dword ptr [0x00100018]
00300bcd  a114001000           MOV EAX,[0x00100014]
00300bd2  6bc95c               IMUL ECX,ECX,0x5c
00300bd5  891c01               MOV dword ptr [ECX + EAX*0x1],EBX
00300bd8  8b0d18001000         MOV ECX,dword ptr [0x00100018]
00300bde  a114001000           MOV EAX,[0x00100014]
00300be3  6bc95c               IMUL ECX,ECX,0x5c
00300be6  895c0104             MOV dword ptr [ECX + EAX*0x1 + 0x4],EBX
00300bea  8b0d18001000         MOV ECX,dword ptr [0x00100018]
00300bf0  a114001000           MOV EAX,[0x00100014]
00300bf5  6bc95c               IMUL ECX,ECX,0x5c
00300bf8  897c0108             MOV dword ptr [ECX + EAX*0x1 + 0x8],EDI
00300bfc  a118001000           MOV EAX,[0x00100018]
00300c01  8b0d14001000         MOV ECX,dword ptr [0x00100014]
00300c07  6bc05c               IMUL EAX,EAX,0x5c
00300c0a  897c080c             MOV dword ptr [EAX + ECX*0x1 + 0xc],EDI
00300c0e  0fb74584             MOVZX EAX,word ptr [EBP + -0x7c]
00300c12  ff0518001000         INC dword ptr [0x00100018]
00300c18  3bc6                 CMP EAX,ESI
00300c1a  0f8f1cffffff         JG 0x00300b3c
00300c20  33f6                 XOR ESI,ESI
00300c22  393504001000         CMP dword ptr [0x00100004],ESI
00300c28  7547                 JNZ 0x00300c71
00300c2a  a100001000           MOV EAX,[0x00100000]
00300c2f  83e001               AND EAX,0x1
00300c32  393500004000         CMP dword ptr [0x00400000],ESI
00300c38  a308001000           MOV [0x00100008],EAX
00300c3d  0fb74586             MOVZX EAX,word ptr [EBP + -0x7a]
00300c41  50                   PUSH EAX
00300c42  7446                 JZ 0x00300c8a
00300c44  e823f7ffff           CALL 0x0030036c
00300c49  b897023000           MOV EAX,0x300297
00300c4e  393500001000         CMP dword ptr [0x00100000],ESI
00300c54  c70510001000bc033000 MOV dword ptr [0x00100010],0x3003bc
00300c5e  7505                 JNZ 0x00300c65
00300c60  b887011000           MOV EAX,0x100187
00300c65  800d0800100004       OR byte ptr [0x00100008],0x4
00300c6c  a304001000           MOV [0x00100004],EAX

; ==== FUNCTION relocation_candidate_00300c71 entry=00300c71 sig=undefined relocation_candidate_00300c71(void)
00300c71  b801000000           MOV EAX,0x1
00300c76  5f                   POP EDI
00300c77  5e                   POP ESI
00300c78  5b                   POP EBX
00300c79  8be5                 MOV ESP,EBP
00300c7b  5d                   POP EBP
00300c7c  c3                   RET
00300c7d  b813000000           MOV EAX,0x13
00300c82  ff0d0c001000         DEC dword ptr [0x0010000c]
00300c88  ebec                 JMP 0x00300c76
00300c8a  e83cf6ffff           CALL 0x003002cb
00300c8f  85c0                 TEST EAX,EAX
00300c91  742b                 JZ 0x00300cbe
00300c93  c70510001000eb033000 MOV dword ptr [0x00100010],0x3003eb
00300c9d  833d0000100000       CMP dword ptr [0x00100000],0x0
00300ca4  b89f013000           MOV EAX,0x30019f
00300ca9  7505                 JNZ 0x00300cb0
00300cab  b818011000           MOV EAX,0x100118
00300cb0  800d0800100002       OR byte ptr [0x00100008],0x2
00300cb7  a304001000           MOV [0x00100004],EAX
00300cbc  ebb3                 JMP 0x00300c71
00300cbe  e8fdf5ffff           CALL 0x003002c0
00300cc3  c7051000100013043000 MOV dword ptr [0x00100010],0x300413
00300ccd  833d0000100000       CMP dword ptr [0x00100000],0x0
00300cd4  b801011000           MOV EAX,0x100101
00300cd9  7505                 JNZ 0x00300ce0
00300cdb  b800011000           MOV EAX,0x100100
00300ce0  a304001000           MOV [0x00100004],EAX
00300ce5  eb8a                 JMP 0x00300c71

; ==== FUNCTION relocation_candidate_00300ce7 entry=00300ce7 sig=undefined relocation_candidate_00300ce7(void)
00300ce7  8b3d18001000         MOV EDI,dword ptr [0x00100018]
00300ced  4f                   DEC EDI
00300cee  784b                 JS 0x00300d3b
00300cf0  8bf7                 MOV ESI,EDI
00300cf2  6bf65c               IMUL ESI,ESI,0x5c
00300cf5  8b0d14001000         MOV ECX,dword ptr [0x00100014]
00300cfb  8b5510               MOV EDX,dword ptr [EBP + 0x10]
00300cfe  03ce                 ADD ECX,ESI
00300d00  395114               CMP dword ptr [ECX + 0x14],EDX
00300d03  752e                 JNZ 0x00300d33
00300d05  8bc7                 MOV EAX,EDI
00300d07  2b0518001000         SUB EAX,dword ptr [0x00100018]
00300d0d  83f8ff               CMP EAX,-0x1
00300d10  741b                 JZ 0x00300d2d
00300d12  a118001000           MOV EAX,[0x00100018]
00300d17  8d515c               LEA EDX,[ECX + 0x5c]
00300d1a  2bc7                 SUB EAX,EDI
00300d1c  6bc05c               IMUL EAX,EAX,0x5c
00300d1f  83e85c               SUB EAX,0x5c
00300d22  50                   PUSH EAX
00300d23  52                   PUSH EDX
00300d24  51                   PUSH ECX
00300d25  e8e6f2efff           CALL 0x00200010
00300d2a  83c40c               ADD ESP,0xc
00300d2d  ff0d18001000         DEC dword ptr [0x00100018]
00300d33  83ee5c               SUB ESI,0x5c
00300d36  4f                   DEC EDI
00300d37  85f6                 TEST ESI,ESI
00300d39  7dba                 JGE 0x00300cf5
00300d3b  33c0                 XOR EAX,EAX
00300d3d  e934ffffff           JMP 0x00300c76
switchD_00300b06::switchdataD_00300d42:
00300d42  addr 00300b0d
00300d46  addr 00300ce7
00300d4a  addr 00300ce7
00300d4e  addr 00300c71
00300d52  addr 00300c71
00300d56  addr 00300c71
00300d5a  addr 00300c71
00300d5e  addr 00300ce7
00300d62  addr 00300c71
00300d66  addr 00300c71
00300d6a  addr 00300c71
00300d6e  addr 00300c71
switchD_00300b06::switchdataD_00300d72:
00300d72  db 0h
00300d73  db 1h
00300d74  db Bh
00300d75  db 2h
00300d76  db Bh
00300d77  db 3h
00300d78  db Bh
00300d79  db 4h
00300d7a  db Bh
00300d7b  db 5h
00300d7c  db Bh
00300d7d  db 6h
00300d7e  db 7h
00300d7f  db Bh
00300d80  db 8h
00300d81  db Bh
00300d82  db 9h
00300d83  db Bh
00300d84  db Ah

; ==== FUNCTION sub_00300d85 entry=00300d85 sig=undefined sub_00300d85(void)
00300d85  55                   PUSH EBP
00300d86  b848010000           MOV EAX,0x148
00300d8b  8bec                 MOV EBP,ESP
00300d8d  83ec0c               SUB ESP,0xc
00300d90  53                   PUSH EBX
00300d91  56                   PUSH ESI
00300d92  57                   PUSH EDI
00300d93  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00300d96  33d2                 XOR EDX,EDX
00300d98  894628               MOV dword ptr [ESI + 0x28],EAX
00300d9b  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00300d9e  89462c               MOV dword ptr [ESI + 0x2c],EAX
00300da1  894630               MOV dword ptr [ESI + 0x30],EAX
00300da4  894634               MOV dword ptr [ESI + 0x34],EAX
00300da7  8bc1                 MOV EAX,ECX
00300da9  895658               MOV dword ptr [ESI + 0x58],EDX
00300dac  2580030000           AND EAX,0x380
00300db1  c1e807               SHR EAX,0x7
00300db4  8a8070001000         MOV AL,byte ptr [EAX + 0x100070]
00300dba  8845fc               MOV byte ptr [EBP + -0x4],AL
00300dbd  0fb6d8               MOVZX EBX,AL
00300dc0  0fb68390001000       MOVZX EAX,byte ptr [EBX + 0x100090]
00300dc7  894618               MOV dword ptr [ESI + 0x18],EAX
00300dca  8bc1                 MOV EAX,ECX
00300dcc  25001c0000           AND EAX,0x1c00
00300dd1  c1e80a               SHR EAX,0xa
00300dd4  8d7e08               LEA EDI,[ESI + 0x8]
00300dd7  395510               CMP dword ptr [EBP + 0x10],EDX
00300dda  8a8078001000         MOV AL,byte ptr [EAX + 0x100078]
00300de0  8845fd               MOV byte ptr [EBP + -0x3],AL
00300de3  0fb6d8               MOVZX EBX,AL
00300de6  0fb68390001000       MOVZX EAX,byte ptr [EBX + 0x100090]
00300ded  89461c               MOV dword ptr [ESI + 0x1c],EAX
00300df0  7408                 JZ 0x00300dfa
00300df2  c70703040100         MOV dword ptr [EDI],0x10403
00300df8  eb06                 JMP 0x00300e00
00300dfa  c70703000100         MOV dword ptr [EDI],0x10003
00300e00  f6c101               TEST CL,0x1
00300e03  7425                 JZ 0x00300e2a
00300e05  8bc1                 MOV EAX,ECX
00300e07  2500e00000           AND EAX,0xe000
00300e0c  800f04               OR byte ptr [EDI],0x4
00300e0f  c1e80d               SHR EAX,0xd
00300e12  8a8088001000         MOV AL,byte ptr [EAX + 0x100088]
00300e18  0fb6d0               MOVZX EDX,AL
00300e1b  0fb69a90001000       MOVZX EBX,byte ptr [EDX + 0x100090]
00300e22  8845fe               MOV byte ptr [EBP + -0x2],AL
00300e25  895e24               MOV dword ptr [ESI + 0x24],EBX
00300e28  eb0b                 JMP 0x00300e35
00300e2a  c645fe00             MOV byte ptr [EBP + -0x2],0x0
00300e2e  c7462404000000       MOV dword ptr [ESI + 0x24],0x4
00300e35  f7c100000800         TEST ECX,0x80000
00300e3b  7422                 JZ 0x00300e5f
00300e3d  8bc1                 MOV EAX,ECX
00300e3f  800f08               OR byte ptr [EDI],0x8
00300e42  2500007000           AND EAX,0x700000
00300e47  c1e814               SHR EAX,0x14
00300e4a  8a9080001000         MOV DL,byte ptr [EAX + 0x100080]
00300e50  0fb6da               MOVZX EBX,DL
00300e53  0fb68390001000       MOVZX EAX,byte ptr [EBX + 0x100090]
00300e5a  894620               MOV dword ptr [ESI + 0x20],EAX
00300e5d  eb09                 JMP 0x00300e68
00300e5f  c7462004000000       MOV dword ptr [ESI + 0x20],0x4
00300e66  32d2                 XOR DL,DL
00300e68  f6c102               TEST CL,0x2
00300e6b  744e                 JZ 0x00300ebb
00300e6d  f6c108               TEST CL,0x8
00300e70  7449                 JZ 0x00300ebb
00300e72  837e2404             CMP dword ptr [ESI + 0x24],0x4
00300e76  7524                 JNZ 0x00300e9c
00300e78  81e100000700         AND ECX,0x70000
00300e7e  800f04               OR byte ptr [EDI],0x4
00300e81  c1e910               SHR ECX,0x10
00300e84  8a8188001000         MOV AL,byte ptr [ECX + 0x100088]
00300e8a  0fb6d8               MOVZX EBX,AL
00300e8d  0fb68b90001000       MOVZX ECX,byte ptr [EBX + 0x100090]
00300e94  8845fe               MOV byte ptr [EBP + -0x2],AL
00300e97  894e24               MOV dword ptr [ESI + 0x24],ECX
00300e9a  eb1f                 JMP 0x00300ebb
00300e9c  81e100000700         AND ECX,0x70000
00300ea2  800f08               OR byte ptr [EDI],0x8
00300ea5  c1e910               SHR ECX,0x10
00300ea8  8a9188001000         MOV DL,byte ptr [ECX + 0x100088]
00300eae  0fb6da               MOVZX EBX,DL
00300eb1  0fb68390001000       MOVZX EAX,byte ptr [EBX + 0x100090]
00300eb8  894620               MOV dword ptr [ESI + 0x20],EAX
00300ebb  33ff                 XOR EDI,EDI
00300ebd  0fb645fc             MOVZX EAX,byte ptr [EBP + -0x4]
00300ec1  8bcf                 MOV ECX,EDI
00300ec3  c1e11f               SHL ECX,0x1f
00300ec6  c1f91f               SAR ECX,0x1f
00300ec9  23c8                 AND ECX,EAX
00300ecb  0fb645fd             MOVZX EAX,byte ptr [EBP + -0x3]
00300ecf  894df4               MOV dword ptr [EBP + -0xc],ECX
00300ed2  8bcf                 MOV ECX,EDI
00300ed4  c1e11e               SHL ECX,0x1e
00300ed7  c1f91f               SAR ECX,0x1f
00300eda  23c8                 AND ECX,EAX
00300edc  f7c704000000         TEST EDI,0x4
00300ee2  894df8               MOV dword ptr [EBP + -0x8],ECX
00300ee5  b900000000           MOV ECX,0x0
00300eea  7404                 JZ 0x00300ef0
00300eec  0fb64dfe             MOVZX ECX,byte ptr [EBP + -0x2]
00300ef0  f7c708000000         TEST EDI,0x8
00300ef6  b800000000           MOV EAX,0x0
00300efb  7403                 JZ 0x00300f00
00300efd  0fb6c2               MOVZX EAX,DL
00300f00  8b5df4               MOV EBX,dword ptr [EBP + -0xc]
00300f03  47                   INC EDI
00300f04  0a5df8               OR BL,byte ptr [EBP + -0x8]
00300f07  0ad9                 OR BL,CL
00300f09  0ad8                 OR BL,AL
00300f0b  83ff10               CMP EDI,0x10
00300f0e  885c3e47             MOV byte ptr [ESI + EDI*0x1 + 0x47],BL
00300f12  72a9                 JC 0x00300ebd
00300f14  5f                   POP EDI
00300f15  5e                   POP ESI
00300f16  5b                   POP EBX
00300f17  8be5                 MOV ESP,EBP
00300f19  5d                   POP EBP
00300f1a  c3                   RET

; ==== FUNCTION relocation_candidate_00300f1b entry=00300f1b sig=undefined relocation_candidate_00300f1b(void)
00300f1b  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00300f1f  83ec04               SUB ESP,0x4
00300f22  53                   PUSH EBX
00300f23  8b4110               MOV EAX,dword ptr [ECX + 0x10]
00300f26  89442404             MOV dword ptr [ESP + 0x4],EAX
00300f2a  56                   PUSH ESI
00300f2b  57                   PUSH EDI
00300f2c  8b4104               MOV EAX,dword ptr [ECX + 0x4]
00300f2f  55                   PUSH EBP
00300f30  a801                 TEST AL,0x1
00300f32  0f84c6030000         JZ 0x003012fe
00300f38  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00300f3c  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
00300f40  2580030000           AND EAX,0x380
00300f45  81e3001c0000         AND EBX,0x1c00
00300f4b  83791402             CMP dword ptr [ECX + 0x14],0x2
00300f4f  0f8731030000         JA 0x00301286
00300f55  f744241003008801     TEST dword ptr [ESP + 0x10],0x1880003
00300f5d  0f8523030000         JNZ 0x00301286
00300f63  85c0                 TEST EAX,EAX
00300f65  740b                 JZ 0x00300f72
00300f67  3d80000000           CMP EAX,0x80
00300f6c  0f8514030000         JNZ 0x00301286
00300f72  85db                 TEST EBX,EBX
00300f74  740c                 JZ 0x00300f82
00300f76  81fb00040000         CMP EBX,0x400
00300f7c  0f8504030000         JNZ 0x00301286
00300f82  33d2                 XOR EDX,EDX
00300f84  3b1518001000         CMP EDX,dword ptr [0x00100018]
00300f8a  0f8d8a020000         JGE 0x0030121a
00300f90  8b3d14001000         MOV EDI,dword ptr [0x00100014]
00300f96  8b710c               MOV ESI,dword ptr [ECX + 0xc]
00300f99  397714               CMP dword ptr [EDI + 0x14],ESI
00300f9c  751c                 JNZ 0x00300fba
00300f9e  8b37                 MOV ESI,dword ptr [EDI]
00300fa0  83feff               CMP ESI,-0x1
00300fa3  750b                 JNZ 0x00300fb0
00300fa5  837f04ff             CMP dword ptr [EDI + 0x4],-0x1
00300fa9  7520                 JNZ 0x00300fcb
00300fab  83feff               CMP ESI,-0x1
00300fae  740a                 JZ 0x00300fba
00300fb0  837f04ff             CMP dword ptr [EDI + 0x4],-0x1
00300fb4  0f8431010000         JZ 0x003010eb
00300fba  83c75c               ADD EDI,0x5c
00300fbd  42                   INC EDX
00300fbe  3b1518001000         CMP EDX,dword ptr [0x00100018]
00300fc4  7cd0                 JL 0x00300f96
00300fc6  e943020000           JMP 0x0030120e
00300fcb  8bf2                 MOV ESI,EDX
00300fcd  8b2d14001000         MOV EBP,dword ptr [0x00100014]
00300fd3  6bf65c               IMUL ESI,ESI,0x5c
00300fd6  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
00300fda  897c3500             MOV dword ptr [EBP + ESI*0x1],EDI
00300fde  8b2d14001000         MOV EBP,dword ptr [0x00100014]
00300fe4  c644354800           MOV byte ptr [EBP + ESI*0x1 + 0x48],0x0
00300fe9  8b2d14001000         MOV EBP,dword ptr [0x00100014]
00300fef  c744352848010000     MOV dword ptr [EBP + ESI*0x1 + 0x28],0x148
00300ff7  8b2d14001000         MOV EBP,dword ptr [0x00100014]
00300ffd  c744352c48010000     MOV dword ptr [EBP + ESI*0x1 + 0x2c],0x148
00301005  8b2d14001000         MOV EBP,dword ptr [0x00100014]
0030100b  81643558f0000000     AND dword ptr [EBP + ESI*0x1 + 0x58],0xf0
00301013  85c0                 TEST EAX,EAX
00301015  7556                 JNZ 0x0030106d
00301017  a114001000           MOV EAX,[0x00100014]
0030101c  85db                 TEST EBX,EBX
0030101e  c644304901           MOV byte ptr [EAX + ESI*0x1 + 0x49],0x1
00301023  a114001000           MOV EAX,[0x00100014]
00301028  752b                 JNZ 0x00301055
0030102a  c644304a02           MOV byte ptr [EAX + ESI*0x1 + 0x4a],0x2
0030102f  a114001000           MOV EAX,[0x00100014]
00301034  c644304b03           MOV byte ptr [EAX + ESI*0x1 + 0x4b],0x3
00301039  a114001000           MOV EAX,[0x00100014]
0030103e  c744301800000000     MOV dword ptr [EAX + ESI*0x1 + 0x18],0x0
00301046  a114001000           MOV EAX,[0x00100014]
0030104b  c744301c01000000     MOV dword ptr [EAX + ESI*0x1 + 0x1c],0x1
00301053  eb71                 JMP 0x003010c6
00301055  c644304a01           MOV byte ptr [EAX + ESI*0x1 + 0x4a],0x1
0030105a  a114001000           MOV EAX,[0x00100014]
0030105f  33ff                 XOR EDI,EDI
00301061  c644304b01           MOV byte ptr [EAX + ESI*0x1 + 0x4b],0x1
00301066  a114001000           MOV EAX,[0x00100014]
0030106b  eb4c                 JMP 0x003010b9
0030106d  33ff                 XOR EDI,EDI
0030106f  a114001000           MOV EAX,[0x00100014]
00301074  85db                 TEST EBX,EBX
00301076  c644304902           MOV byte ptr [EAX + ESI*0x1 + 0x49],0x2
0030107b  a114001000           MOV EAX,[0x00100014]
00301080  751e                 JNZ 0x003010a0
00301082  c644304a01           MOV byte ptr [EAX + ESI*0x1 + 0x4a],0x1
00301087  a114001000           MOV EAX,[0x00100014]
0030108c  c644304b03           MOV byte ptr [EAX + ESI*0x1 + 0x4b],0x3
00301091  a114001000           MOV EAX,[0x00100014]
00301096  c744301801000000     MOV dword ptr [EAX + ESI*0x1 + 0x18],0x1
0030109e  eb1d                 JMP 0x003010bd
003010a0  c644304a02           MOV byte ptr [EAX + ESI*0x1 + 0x4a],0x2
003010a5  a114001000           MOV EAX,[0x00100014]
003010aa  bf01000000           MOV EDI,0x1
003010af  c644304b02           MOV byte ptr [EAX + ESI*0x1 + 0x4b],0x2
003010b4  a114001000           MOV EAX,[0x00100014]
003010b9  897c3018             MOV dword ptr [EAX + ESI*0x1 + 0x18],EDI
003010bd  a114001000           MOV EAX,[0x00100014]
003010c2  897c301c             MOV dword ptr [EAX + ESI*0x1 + 0x1c],EDI
003010c6  83791400             CMP dword ptr [ECX + 0x14],0x0
003010ca  a114001000           MOV EAX,[0x00100014]
003010cf  740d                 JZ 0x003010de
003010d1  c744300803040100     MOV dword ptr [EAX + ESI*0x1 + 0x8],0x10403
003010d9  e930010000           JMP 0x0030120e
003010de  c744300803000100     MOV dword ptr [EAX + ESI*0x1 + 0x8],0x10003
003010e6  e923010000           JMP 0x0030120e
003010eb  8bf2                 MOV ESI,EDX
003010ed  8b2d14001000         MOV EBP,dword ptr [0x00100014]
003010f3  6bf65c               IMUL ESI,ESI,0x5c
003010f6  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
003010fa  897c3504             MOV dword ptr [EBP + ESI*0x1 + 0x4],EDI
003010fe  8b2d14001000         MOV EBP,dword ptr [0x00100014]
00301104  c644354c00           MOV byte ptr [EBP + ESI*0x1 + 0x4c],0x0
00301109  8b2d14001000         MOV EBP,dword ptr [0x00100014]
0030110f  c744353048010000     MOV dword ptr [EBP + ESI*0x1 + 0x30],0x148
00301117  8b2d14001000         MOV EBP,dword ptr [0x00100014]
0030111d  c744353448010000     MOV dword ptr [EBP + ESI*0x1 + 0x34],0x148
00301125  8b2d14001000         MOV EBP,dword ptr [0x00100014]
0030112b  836435580f           AND dword ptr [EBP + ESI*0x1 + 0x58],0xf
00301130  85c0                 TEST EAX,EAX
00301132  7559                 JNZ 0x0030118d
00301134  a114001000           MOV EAX,[0x00100014]
00301139  85db                 TEST EBX,EBX
0030113b  c644304d04           MOV byte ptr [EAX + ESI*0x1 + 0x4d],0x4
00301140  a114001000           MOV EAX,[0x00100014]
00301145  752b                 JNZ 0x00301172
00301147  c644304e08           MOV byte ptr [EAX + ESI*0x1 + 0x4e],0x8
0030114c  a114001000           MOV EAX,[0x00100014]
00301151  c644304f0c           MOV byte ptr [EAX + ESI*0x1 + 0x4f],0xc
00301156  a114001000           MOV EAX,[0x00100014]
0030115b  c744302002000000     MOV dword ptr [EAX + ESI*0x1 + 0x20],0x2
00301163  a114001000           MOV EAX,[0x00100014]
00301168  c744302403000000     MOV dword ptr [EAX + ESI*0x1 + 0x24],0x3
00301170  eb7f                 JMP 0x003011f1
00301172  c644304e04           MOV byte ptr [EAX + ESI*0x1 + 0x4e],0x4
00301177  a114001000           MOV EAX,[0x00100014]
0030117c  bf02000000           MOV EDI,0x2
00301181  c644304f04           MOV byte ptr [EAX + ESI*0x1 + 0x4f],0x4
00301186  a114001000           MOV EAX,[0x00100014]
0030118b  eb57                 JMP 0x003011e4
0030118d  a114001000           MOV EAX,[0x00100014]
00301192  85db                 TEST EBX,EBX
00301194  c644304d08           MOV byte ptr [EAX + ESI*0x1 + 0x4d],0x8
00301199  a114001000           MOV EAX,[0x00100014]
0030119e  752b                 JNZ 0x003011cb
003011a0  c644304e04           MOV byte ptr [EAX + ESI*0x1 + 0x4e],0x4
003011a5  a114001000           MOV EAX,[0x00100014]
003011aa  c644304f0c           MOV byte ptr [EAX + ESI*0x1 + 0x4f],0xc
003011af  a114001000           MOV EAX,[0x00100014]
003011b4  c744302003000000     MOV dword ptr [EAX + ESI*0x1 + 0x20],0x3
003011bc  a114001000           MOV EAX,[0x00100014]
003011c1  c744302402000000     MOV dword ptr [EAX + ESI*0x1 + 0x24],0x2
003011c9  eb26                 JMP 0x003011f1
003011cb  c644304e08           MOV byte ptr [EAX + ESI*0x1 + 0x4e],0x8
003011d0  a114001000           MOV EAX,[0x00100014]
003011d5  bf03000000           MOV EDI,0x3
003011da  c644304f08           MOV byte ptr [EAX + ESI*0x1 + 0x4f],0x8
003011df  a114001000           MOV EAX,[0x00100014]
003011e4  897c3020             MOV dword ptr [EAX + ESI*0x1 + 0x20],EDI
003011e8  a114001000           MOV EAX,[0x00100014]
003011ed  897c3024             MOV dword ptr [EAX + ESI*0x1 + 0x24],EDI
003011f1  83791400             CMP dword ptr [ECX + 0x14],0x0
003011f5  a114001000           MOV EAX,[0x00100014]
003011fa  740a                 JZ 0x00301206
003011fc  c744300c03040100     MOV dword ptr [EAX + ESI*0x1 + 0xc],0x10403
00301204  eb08                 JMP 0x0030120e
00301206  c744300c03000100     MOV dword ptr [EAX + ESI*0x1 + 0xc],0x10003
0030120e  3b1518001000         CMP EDX,dword ptr [0x00100018]
00301214  0f8c54010000         JL 0x0030136e
0030121a  33f6                 XOR ESI,ESI
0030121c  3b3518001000         CMP ESI,dword ptr [0x00100018]
00301222  7d58                 JGE 0x0030127c
00301224  8b1514001000         MOV EDX,dword ptr [0x00100014]
0030122a  8b410c               MOV EAX,dword ptr [ECX + 0xc]
0030122d  83c214               ADD EDX,0x14
00301230  3902                 CMP dword ptr [EDX],EAX
00301232  7506                 JNZ 0x0030123a
00301234  837aecff             CMP dword ptr [EDX + -0x14],-0x1
00301238  740e                 JZ 0x00301248
0030123a  83c25c               ADD EDX,0x5c
0030123d  46                   INC ESI
0030123e  3b3518001000         CMP ESI,dword ptr [0x00100018]
00301244  7cea                 JL 0x00301230
00301246  eb28                 JMP 0x00301270
00301248  8bd6                 MOV EDX,ESI
0030124a  a114001000           MOV EAX,[0x00100014]
0030124f  6bd25c               IMUL EDX,EDX,0x5c
00301252  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
00301256  893c10               MOV dword ptr [EAX + EDX*0x1],EDI
00301259  a114001000           MOV EAX,[0x00100014]
0030125e  ff7114               PUSH dword ptr [ECX + 0x14]
00301261  ff742414             PUSH dword ptr [ESP + 0x14]
00301265  03c2                 ADD EAX,EDX
00301267  50                   PUSH EAX
00301268  e818fbffff           CALL 0x00300d85
0030126d  83c40c               ADD ESP,0xc
00301270  3b3518001000         CMP ESI,dword ptr [0x00100018]
00301276  0f8cf2000000         JL 0x0030136e
0030127c  b805400080           MOV EAX,0x80004005
00301281  e9f1000000           JMP 0x00301377
00301286  33f6                 XOR ESI,ESI
00301288  3b3518001000         CMP ESI,dword ptr [0x00100018]
0030128e  7d67                 JGE 0x003012f7
00301290  8b1514001000         MOV EDX,dword ptr [0x00100014]
00301296  8b410c               MOV EAX,dword ptr [ECX + 0xc]
00301299  83c214               ADD EDX,0x14
0030129c  3902                 CMP dword ptr [EDX],EAX
0030129e  750c                 JNZ 0x003012ac
003012a0  837aecff             CMP dword ptr [EDX + -0x14],-0x1
003012a4  7506                 JNZ 0x003012ac
003012a6  837af0ff             CMP dword ptr [EDX + -0x10],-0x1
003012aa  740e                 JZ 0x003012ba
003012ac  83c25c               ADD EDX,0x5c
003012af  46                   INC ESI
003012b0  3b3518001000         CMP ESI,dword ptr [0x00100018]
003012b6  7ce4                 JL 0x0030129c
003012b8  eb35                 JMP 0x003012ef
003012ba  8bd6                 MOV EDX,ESI
003012bc  a114001000           MOV EAX,[0x00100014]
003012c1  6bd25c               IMUL EDX,EDX,0x5c
003012c4  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
003012c8  897c1004             MOV dword ptr [EAX + EDX*0x1 + 0x4],EDI
003012cc  a114001000           MOV EAX,[0x00100014]
003012d1  03c2                 ADD EAX,EDX
003012d3  8b7804               MOV EDI,dword ptr [EAX + 0x4]
003012d6  8938                 MOV dword ptr [EAX],EDI
003012d8  a114001000           MOV EAX,[0x00100014]
003012dd  ff7114               PUSH dword ptr [ECX + 0x14]
003012e0  ff742414             PUSH dword ptr [ESP + 0x14]
003012e4  03c2                 ADD EAX,EDX
003012e6  50                   PUSH EAX
003012e7  e899faffff           CALL 0x00300d85
003012ec  83c40c               ADD ESP,0xc
003012ef  3b3518001000         CMP ESI,dword ptr [0x00100018]
003012f5  7c77                 JL 0x0030136e
003012f7  b805400080           MOV EAX,0x80004005
003012fc  eb79                 JMP 0x00301377
003012fe  a802                 TEST AL,0x2
00301300  7470                 JZ 0x00301372
00301302  33c9                 XOR ECX,ECX
00301304  3b0d18001000         CMP ECX,dword ptr [0x00100018]
0030130a  7d60                 JGE 0x0030136c
0030130c  a114001000           MOV EAX,[0x00100014]
00301311  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
00301315  3938                 CMP dword ptr [EAX],EDI
00301317  7413                 JZ 0x0030132c
00301319  397804               CMP dword ptr [EAX + 0x4],EDI
0030131c  7435                 JZ 0x00301353
0030131e  83c05c               ADD EAX,0x5c
00301321  41                   INC ECX
00301322  3b0d18001000         CMP ECX,dword ptr [0x00100018]
00301328  7ce7                 JL 0x00301311
0030132a  eb3a                 JMP 0x00301366
0030132c  8bd1                 MOV EDX,ECX
0030132e  a114001000           MOV EAX,[0x00100014]
00301333  6bd25c               IMUL EDX,EDX,0x5c
00301336  beffffffff           MOV ESI,0xffffffff
0030133b  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
0030133f  893410               MOV dword ptr [EAX + EDX*0x1],ESI
00301342  a114001000           MOV EAX,[0x00100014]
00301347  8d441004             LEA EAX,[EAX + EDX*0x1 + 0x4]
0030134b  3938                 CMP dword ptr [EAX],EDI
0030134d  7517                 JNZ 0x00301366
0030134f  8930                 MOV dword ptr [EAX],ESI
00301351  eb13                 JMP 0x00301366
00301353  8bc1                 MOV EAX,ECX
00301355  8b1514001000         MOV EDX,dword ptr [0x00100014]
0030135b  6bc05c               IMUL EAX,EAX,0x5c
0030135e  c7441004ffffffff     MOV dword ptr [EAX + EDX*0x1 + 0x4],0xffffffff
00301366  3b0d18001000         CMP ECX,dword ptr [0x00100018]
0030136c  7404                 JZ 0x00301372
0030136e  33c0                 XOR EAX,EAX
00301370  eb05                 JMP 0x00301377
00301372  b857000780           MOV EAX,0x80070057
00301377  5d                   POP EBP
00301378  5f                   POP EDI
00301379  5e                   POP ESI
0030137a  5b                   POP EBX
0030137b  83c404               ADD ESP,0x4
0030137e  c20800               RET 0x8

; ==== FUNCTION relocation_candidate_00301381 entry=00301381 sig=undefined relocation_candidate_00301381(void)
00301381  55                   PUSH EBP
00301382  33c0                 XOR EAX,EAX
00301384  8bec                 MOV EBP,ESP
00301386  83ec44               SUB ESP,0x44
00301389  c745bc2c000000       MOV dword ptr [EBP + -0x44],0x2c
00301390  8945cc               MOV dword ptr [EBP + -0x34],EAX
00301393  8945d0               MOV dword ptr [EBP + -0x30],EAX
00301396  c745c400000200       MOV dword ptr [EBP + -0x3c],0x20000
0030139d  8d4de8               LEA ECX,[EBP + -0x18]
003013a0  8945d8               MOV dword ptr [EBP + -0x28],EAX
003013a3  894ddc               MOV dword ptr [EBP + -0x24],ECX
003013a6  8945e0               MOV dword ptr [EBP + -0x20],EAX
003013a9  c745c001000000       MOV dword ptr [EBP + -0x40],0x1
003013b0  c745c8c4001000       MOV dword ptr [EBP + -0x38],0x1000c4
003013b7  8945e4               MOV dword ptr [EBP + -0x1c],EAX
003013ba  8945f8               MOV dword ptr [EBP + -0x8],EAX
003013bd  c745d400000100       MOV dword ptr [EBP + -0x2c],0x10000
003013c4  c745e818000000       MOV dword ptr [EBP + -0x18],0x18
003013cb  c745f0e50a3000       MOV dword ptr [EBP + -0x10],0x300ae5
003013d2  c745fc1f043000       MOV dword ptr [EBP + -0x4],0x30041f
003013d9  c745f41b0f3000       MOV dword ptr [EBP + -0xc],0x300f1b
003013e0  c745ec78083000       MOV dword ptr [EBP + -0x14],0x300878
003013e7  8d55bc               LEA EDX,[EBP + -0x44]
003013ea  52                   PUSH EDX
003013eb  e817ecffff           CALL 0x00300007
003013f0  33c0                 XOR EAX,EAX
003013f2  8be5                 MOV ESP,EBP
003013f4  5d                   POP EBP
003013f5  c3                   RET

; ==== FUNCTION relocation_candidate_003013f6 entry=003013f6 sig=undefined relocation_candidate_003013f6(void)
003013f6  6a00                 PUSH 0x0
003013f8  a114001000           MOV EAX,[0x00100014]
003013fd  50                   PUSH EAX
003013fe  e825ecefff           CALL 0x00200028
00301403  83c408               ADD ESP,0x8
00301406  c3                   RET
00400000  undefined4 00000000h
00400004  undefined4 00000000h
00400008  undefined4 00000000h
0040000c  undefined4 00000000h
00400010  undefined4 00000000h

; ==== FUNCTION relocation_candidate_00500000 entry=00500000 sig=undefined relocation_candidate_00500000(void)
00500000  b849040000           MOV EAX,0x449
00500005  33ff                 XOR EDI,EDI
00500007  cd20                 INT 0x20
00500009  ddw 10146h
0050000d  85c9                 TEST ECX,ECX
0050000f  741e                 JZ 0x0050002f
00500011  8b4108               MOV EAX,dword ptr [ECX + 0x8]
00500014  25ffff0000           AND EAX,0xffff
00500019  86c4                 XCHG AH,AL
0050001b  3d02010000           CMP EAX,0x102
00500020  720b                 JC 0x0050002d
00500022  e8b2000000           CALL 0x005000d9
00500027  85c0                 TEST EAX,EAX
00500029  7504                 JNZ 0x0050002f
0050002b  f8                   CLC
0050002c  c3                   RET
0050002d  eb00                 JMP 0x0050002f
0050002f  f9                   STC
00500030  c3                   RET
; undefined 3 bytes at 00500031

; ==== FUNCTION sub_00500034 entry=00500034 sig=undefined sub_00500034(void)
00500034  9c                   PUSHFD
00500035  53                   PUSH EBX
00500036  cd20                 INT 0x20
00500038  ddw 100BBh
0050003c  f7c300001000         TEST EBX,0x100000
00500042  0f8487000000         JZ 0x005000cf
00500048  33c0                 XOR EAX,EAX
0050004a  0fa2                 CPUID
0050004c  85c0                 TEST EAX,EAX
0050004e  747f                 JZ 0x005000cf
00500050  b801000000           MOV EAX,0x1
00500055  0fa2                 CPUID
00500057  f7c210000000         TEST EDX,0x10
0050005d  7470                 JZ 0x005000cf
0050005f  fa                   CLI
00500060  cd20                 INT 0x20
00500062  ddw 50007h
00500066  8bd8                 MOV EBX,EAX
00500068  0f31                 RDTSC
0050006a  fb                   STI
0050006b  50                   PUSH EAX
0050006c  33c0                 XOR EAX,EAX
0050006e  cd20                 INT 0x20
00500070  ddw 10161h
00500074  cd20                 INT 0x20
00500076  ddw 50007h
0050007a  2bc3                 SUB EAX,EBX
0050007c  3dfe060000           CMP EAX,0x6fe
00500081  7ce9                 JL 0x0050006c
00500083  fa                   CLI
00500084  cd20                 INT 0x20
00500086  ddw 50007h
0050008a  8bc8                 MOV ECX,EAX
0050008c  0f31                 RDTSC
0050008e  fb                   STI
0050008f  5a                   POP EDX
00500090  2bcb                 SUB ECX,EBX
00500092  743b                 JZ 0x005000cf
00500094  2bc2                 SUB EAX,EDX
00500096  bafe060000           MOV EDX,0x6fe
0050009b  f7e2                 MUL EDX
0050009d  f7f1                 DIV ECX
0050009f  33d2                 XOR EDX,EDX
005000a1  8bc8                 MOV ECX,EAX
005000a3  b80000f028           MOV EAX,0x28f00000
005000a8  f7f1                 DIV ECX
005000aa  a300004000           MOV [0x00400000],EAX
005000af  3dca010000           CMP EAX,0x1ca
005000b4  7e19                 JLE 0x005000cf
005000b6  3dc6230000           CMP EAX,0x23c6
005000bb  7d12                 JGE 0x005000cf
005000bd  6800100000           PUSH 0x1000
005000c2  e8f502e0ff           CALL 0x003003bc
005000c7  b801000000           MOV EAX,0x1
005000cc  5b                   POP EBX
005000cd  9d                   POPFD
005000ce  c3                   RET
005000cf  33c0                 XOR EAX,EAX
005000d1  a300004000           MOV [0x00400000],EAX
005000d6  5b                   POP EBX
005000d7  9d                   POPFD
005000d8  c3                   RET

; ==== FUNCTION sub_005000d9 entry=005000d9 sig=undefined sub_005000d9(void)
005000d9  56                   PUSH ESI
005000da  6800020000           PUSH 0x200
005000df  6a5c                 PUSH 0x5c
005000e1  33f6                 XOR ESI,ESI
005000e3  e848ffcfff           CALL 0x00200030
005000e8  83c408               ADD ESP,0x8
005000eb  a314001000           MOV [0x00100014],EAX
005000f0  85c0                 TEST EAX,EAX
005000f2  b801000000           MOV EAX,0x1
005000f7  7436                 JZ 0x0050012f
005000f9  c7050c00100001000000 MOV dword ptr [0x0010000c],0x1
00500103  893518001000         MOV dword ptr [0x00100018],ESI
00500109  e826ffffff           CALL 0x00500034
0050010e  893504001000         MOV dword ptr [0x00100004],ESI
00500114  893500001000         MOV dword ptr [0x00100000],ESI
0050011a  c70508001000ffffffff MOV dword ptr [0x00100008],0xffffffff
00500124  893510001000         MOV dword ptr [0x00100010],ESI
0050012a  e85212e0ff           CALL 0x00301381
0050012f  5e                   POP ESI
00500130  c3                   RET
IMG_00000000_MZ_HEADER:
.image::00000000  IMAGE_DOS_HEADER 
IMG_00000080_LE_HEADER:
.image::00000080  IMAGE_LE_HEADER 
; undefined 11777 bytes at .image::00000144
