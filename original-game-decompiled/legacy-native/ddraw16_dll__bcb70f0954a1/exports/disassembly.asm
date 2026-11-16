; Ghidra listing for ddraw16.dll (x86:LE:16:Protected Mode). Labels and types are tool-generated unless they came from the binary.

; ==== FUNCTION entry entry=1000:0000 sig=undefined __cdecl16far entry(void)
1000:0000  57                   PUSH DI
1000:0001  51                   PUSH CX
1000:0002  06                   PUSH ES
1000:0003  56                   PUSH SI
1000:0004  e30a                 JCXZ 0x1000:0010
1000:0006  6a00                 PUSH 0x0
1000:0008  6a00                 PUSH 0x0
1000:000a  51                   PUSH CX
1000:000b  9a04007010           CALLF 0x1070:0004
1000:0010  9a00003010           CALLF 0x1030:0000
1000:0015  cb                   RETF

; ==== FUNCTION FUN_1000_0016 entry=1000:0016 sig=undefined __cdecl16near FUN_1000_0016(void)
1000:0016  6656                 PUSH ESI
1000:0018  6657                 PUSH EDI
1000:001a  06                   PUSH ES
1000:001b  6660                 PUSHAD
1000:001d  33ff                 XOR DI,DI
1000:001f  8ec7                 MOV DI,ES
1000:0021  b88416               MOV AX,0x1684
1000:0024  bb1f01               MOV BX,0x11f
1000:0027  cd2f                 INT 0x2f
1000:0029  893e1800             MOV word ptr [0x18],DI
1000:002d  8c061a00             MOV word ptr [0x1a],ES
1000:0031  8cc0                 MOV AX,ES
1000:0033  0bc7                 OR AX,DI
1000:0035  752b                 JNZ 0x1000:0062
1000:0037  33ff                 XOR DI,DI
1000:0039  8ec7                 MOV DI,ES
1000:003b  b88416               MOV AX,0x1684
1000:003e  bb5d04               MOV BX,0x45d
1000:0041  cd2f                 INT 0x2f
1000:0043  893e1800             MOV word ptr [0x18],DI
1000:0047  8c061a00             MOV word ptr [0x1a],ES
1000:004b  8cc0                 MOV AX,ES
1000:004d  0bc7                 OR AX,DI
1000:004f  7511                 JNZ 0x1000:0062
1000:0051  6661                 POPAD
1000:0053  07                   POP ES
1000:0054  6633c0               XOR EAX,EAX
1000:0057  6633db               XOR EBX,EBX
1000:005a  6633c9               XOR ECX,ECX
1000:005d  6633d2               XOR EDX,EDX
1000:0060  eb09                 JMP 0x1000:006b
1000:0062  6661                 POPAD
1000:0064  07                   POP ES
1000:0065  ff1e1800             CALLF [0x18]
1000:0069  72e9                 JC 0x1000:0054
1000:006b  665f                 POP EDI
1000:006d  665e                 POP ESI
1000:006f  c3                   RET

; ==== FUNCTION recovered_0070 entry=1000:0070 sig=undefined __cdecl16far recovered_0070(void)
1000:0070  6633c0               XOR EAX,EAX
1000:0073  66ba00000000         MOV EDX,0x0
1000:0079  e89aff               CALL 0x1000:0016
1000:007c  660fa4c210           SHLD EDX,EAX,0x10
1000:0081  cb                   RETF

; ==== FUNCTION FUN_1000_0082 entry=1000:0082 sig=undefined __cdecl16far FUN_1000_0082(void)
1000:0082  66ba00000000         MOV EDX,0x0
1000:0088  e88bff               CALL 0x1000:0016
1000:008b  6681e3ffff0000       AND EBX,0xffff
1000:0092  668bc3               MOV EAX,EBX
1000:0095  660fa4c210           SHLD EDX,EAX,0x10
1000:009a  cb                   RETF

; ==== FUNCTION recovered_009b entry=1000:009b sig=undefined __cdecl16far recovered_009b(void)
1000:009b  66ba00000000         MOV EDX,0x0
1000:00a1  e872ff               CALL 0x1000:0016
1000:00a4  668bc1               MOV EAX,ECX
1000:00a7  660fa4c210           SHLD EDX,EAX,0x10
1000:00ac  cb                   RETF

; ==== FUNCTION FUN_1000_00ad entry=1000:00ad sig=undefined __cdecl16far FUN_1000_00ad(void)
1000:00ad  66ba00000000         MOV EDX,0x0
1000:00b3  e860ff               CALL 0x1000:0016
1000:00b6  668bc2               MOV EAX,EDX
1000:00b9  660fa4c210           SHLD EDX,EAX,0x10
1000:00be  cb                   RETF

; ==== FUNCTION recovered_00bf entry=1000:00bf sig=undefined __cdecl16far recovered_00bf(void)
1000:00bf  66ba02000000         MOV EDX,0x2
1000:00c5  e84eff               CALL 0x1000:0016
1000:00c8  cb                   RETF

; ==== FUNCTION FUN_1000_00c9 entry=1000:00c9 sig=undefined __cdecl16far FUN_1000_00c9(void)
1000:00c9  66ba05000000         MOV EDX,0x5
1000:00cf  b601                 MOV DH,0x1
1000:00d1  e842ff               CALL 0x1000:0016
1000:00d4  660fa4c210           SHLD EDX,EAX,0x10
1000:00d9  cb                   RETF

; ==== FUNCTION FUN_1000_00da entry=1000:00da sig=undefined __cdecl16far FUN_1000_00da(void)
1000:00da  66ba06000000         MOV EDX,0x6
1000:00e0  e833ff               CALL 0x1000:0016
1000:00e3  660fa4c210           SHLD EDX,EAX,0x10
1000:00e8  cb                   RETF
; undefined 7 bytes at 1000:00e9
1000:00f0  undefined2 0000h
; undefined 2 bytes at 1000:00f2

; ==== FUNCTION FUN_1000_00f4 entry=1000:00f4 sig=undefined __cdecl16far FUN_1000_00f4(void)
1000:00f4  ba0400               MOV DX,0x4
1000:00f7  662e8b0ef000         MOV ECX,dword ptr CS:[0xf0]
1000:00fd  67e305               JECXZ 0x1000:0105
1000:0100  2eff2ef000           JMPF CS:[0xf0]
1000:0105  52                   PUSH DX
1000:0106  57                   PUSH DI
1000:0107  56                   PUSH SI
1000:0108  0e                   PUSH CS
1000:0109  9a48007010           CALLF 0x1070:0048
1000:010e  8bf0                 MOV SI,AX
1000:0110  33ff                 XOR DI,DI
1000:0112  8ec7                 MOV DI,ES
1000:0114  b88416               MOV AX,0x1684
1000:0117  bb4a04               MOV BX,0x44a
1000:011a  cd2f                 INT 0x2f
1000:011c  8cc0                 MOV AX,ES
1000:011e  8ec6                 MOV SI,ES
1000:0120  26893ef000           MOV word ptr ES:[0xf0],DI
1000:0125  26a3f200             MOV ES:[0xf2],AX
1000:0129  50                   PUSH AX
1000:012a  56                   PUSH SI
1000:012b  9a54007010           CALLF 0x1070:0054
1000:0130  58                   POP AX
1000:0131  0bc7                 OR AX,DI
1000:0133  5e                   POP SI
1000:0134  5f                   POP DI
1000:0135  5a                   POP DX
1000:0136  7405                 JZ 0x1000:013d
1000:0138  2eff2ef000           JMPF CS:[0xf0]
1000:013d  b80100               MOV AX,0x1
1000:0140  cb                   RETF
; undefined 1 bytes at 1000:0141

; ==== FUNCTION thunk_FUN_1000_01f4 entry=1000:0142 sig=undefined __cdecl16far thunk_FUN_1000_01f4(void)
1000:0142  e9af00               JMP 0x1000:01f4
; undefined 1 bytes at 1000:0145

; ==== FUNCTION FUN_1000_0146 entry=1000:0146 sig=undefined FUN_1000_0146(void)
1000:0146  55                   PUSH BP
1000:0147  8bec                 MOV BP,SP
1000:0149  56                   PUSH SI
1000:014a  57                   PUSH DI
1000:014b  b301                 MOV BL,0x1
1000:014d  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:0150  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0153  33d2                 XOR DX,DX
1000:0155  83f90a               CMP CX,0xa
1000:0158  7501                 JNZ 0x1000:015b
1000:015a  99                   CWD
1000:015b  1e                   PUSH DS
1000:015c  c57e08               LDS DI,[BP + 0x8]
1000:015f  e9f500               JMP 0x1000:0257

; ==== FUNCTION FUN_1000_0162 entry=1000:0162 sig=undefined __stdcall16far FUN_1000_0162(void)
1000:0162  55                   PUSH BP
1000:0163  8bec                 MOV BP,SP
1000:0165  8b4608               MOV AX,word ptr [BP + 0x8]
1000:0168  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:016b  0bc8                 OR CX,AX
1000:016d  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:0170  7509                 JNZ 0x1000:017b
1000:0172  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0175  f7e1                 MUL CX
1000:0177  5d                   POP BP
1000:0178  ca0800               RETF 0x8
1000:017b  53                   PUSH BX
1000:017c  f7e1                 MUL CX
1000:017e  8bd8                 MOV BX,AX
1000:0180  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0183  f7660c               MUL word ptr [BP + 0xc]
1000:0186  03d8                 ADD BX,AX
1000:0188  8b4606               MOV AX,word ptr [BP + 0x6]
1000:018b  f7e1                 MUL CX
1000:018d  03d3                 ADD DX,BX
1000:018f  5b                   POP BX
1000:0190  5d                   POP BP
1000:0191  ca0800               RETF 0x8

; ==== FUNCTION FUN_1000_0194 entry=1000:0194 sig=undefined __stdcall16far FUN_1000_0194(void)
1000:0194  55                   PUSH BP
1000:0195  8bec                 MOV BP,SP
1000:0197  53                   PUSH BX
1000:0198  56                   PUSH SI
1000:0199  8b460c               MOV AX,word ptr [BP + 0xc]
1000:019c  0bc0                 OR AX,AX
1000:019e  7515                 JNZ 0x1000:01b5
1000:01a0  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:01a3  8b4608               MOV AX,word ptr [BP + 0x8]
1000:01a6  33d2                 XOR DX,DX
1000:01a8  f7f1                 DIV CX
1000:01aa  8bd8                 MOV BX,AX
1000:01ac  8b4606               MOV AX,word ptr [BP + 0x6]
1000:01af  f7f1                 DIV CX
1000:01b1  8bd3                 MOV DX,BX
1000:01b3  eb38                 JMP 0x1000:01ed
1000:01b5  8bc8                 MOV CX,AX
1000:01b7  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:01ba  8b5608               MOV DX,word ptr [BP + 0x8]
1000:01bd  8b4606               MOV AX,word ptr [BP + 0x6]
1000:01c0  d1e9                 SHR CX,0x1
1000:01c2  d1db                 RCR BX,0x1
1000:01c4  d1ea                 SHR DX,0x1
1000:01c6  d1d8                 RCR AX,0x1
1000:01c8  0bc9                 OR CX,CX
1000:01ca  75f4                 JNZ 0x1000:01c0
1000:01cc  f7f3                 DIV BX
1000:01ce  8bf0                 MOV SI,AX
1000:01d0  f7660c               MUL word ptr [BP + 0xc]
1000:01d3  91                   XCHG AX,CX
1000:01d4  8b460a               MOV AX,word ptr [BP + 0xa]
1000:01d7  f7e6                 MUL SI
1000:01d9  03d1                 ADD DX,CX
1000:01db  720c                 JC 0x1000:01e9
1000:01dd  3b5608               CMP DX,word ptr [BP + 0x8]
1000:01e0  7707                 JA 0x1000:01e9
1000:01e2  7206                 JC 0x1000:01ea
1000:01e4  3b4606               CMP AX,word ptr [BP + 0x6]
1000:01e7  7601                 JBE 0x1000:01ea
1000:01e9  4e                   DEC SI
1000:01ea  33d2                 XOR DX,DX
1000:01ec  96                   XCHG AX,SI
1000:01ed  5e                   POP SI
1000:01ee  5b                   POP BX
1000:01ef  5d                   POP BP
1000:01f0  ca0800               RETF 0x8
; undefined 1 bytes at 1000:01f3

; ==== FUNCTION FUN_1000_01f4 entry=1000:01f4 sig=undefined __cdecl16far FUN_1000_01f4(void)
1000:01f4  55                   PUSH BP
1000:01f5  8bec                 MOV BP,SP
1000:01f7  57                   PUSH DI
1000:01f8  56                   PUSH SI
1000:01f9  1e                   PUSH DS
1000:01fa  c57606               LDS SI,[BP + 0x6]
1000:01fd  33c0                 XOR AX,AX
1000:01ff  99                   CWD
1000:0200  33db                 XOR BX,BX
1000:0202  ac                   LODSB SI
1000:0203  3c20                 CMP AL,0x20
1000:0205  74fb                 JZ 0x1000:0202
1000:0207  3c09                 CMP AL,0x9
1000:0209  74f7                 JZ 0x1000:0202
1000:020b  50                   PUSH AX
1000:020c  3c2d                 CMP AL,0x2d
1000:020e  7404                 JZ 0x1000:0214
1000:0210  3c2b                 CMP AL,0x2b
1000:0212  7501                 JNZ 0x1000:0215
1000:0214  ac                   LODSB SI
1000:0215  3c39                 CMP AL,0x39
1000:0217  771f                 JA 0x1000:0238
1000:0219  2c30                 SUB AL,0x30
1000:021b  721b                 JC 0x1000:0238
1000:021d  d1e3                 SHL BX,0x1
1000:021f  d1d2                 RCL DX,0x1
1000:0221  8bcb                 MOV CX,BX
1000:0223  8bfa                 MOV DI,DX
1000:0225  d1e3                 SHL BX,0x1
1000:0227  d1d2                 RCL DX,0x1
1000:0229  d1e3                 SHL BX,0x1
1000:022b  d1d2                 RCL DX,0x1
1000:022d  03d9                 ADD BX,CX
1000:022f  13d7                 ADC DX,DI
1000:0231  03d8                 ADD BX,AX
1000:0233  83d200               ADC DX,0x0
1000:0236  ebdc                 JMP 0x1000:0214
1000:0238  58                   POP AX
1000:0239  3c2d                 CMP AL,0x2d
1000:023b  93                   XCHG AX,BX
1000:023c  7507                 JNZ 0x1000:0245
1000:023e  f7d8                 NEG AX
1000:0240  83d200               ADC DX,0x0
1000:0243  f7da                 NEG DX
1000:0245  1f                   POP DS
1000:0246  5e                   POP SI
1000:0247  5f                   POP DI
1000:0248  5d                   POP BP
1000:0249  cb                   RETF

; ==== FUNCTION recovered_shared_tail_024a entry=1000:024a sig=undefined recovered_shared_tail_024a(void)
1000:024a  8b4e0e               MOV CX,word ptr [BP + 0xe]
1000:024d  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0250  8b5608               MOV DX,word ptr [BP + 0x8]
1000:0253  1e                   PUSH DS
1000:0254  c57e0a               LDS DI,[BP + 0xa]

; ==== FUNCTION FUN_1000_0257 entry=1000:0257 sig=undefined __cdecl16far FUN_1000_0257(void)
1000:0257  57                   PUSH DI
1000:0258  1e                   PUSH DS
1000:0259  07                   POP ES
1000:025a  fc                   CLD
1000:025b  93                   XCHG AX,BX
1000:025c  0ac0                 OR AL,AL
1000:025e  7413                 JZ 0x1000:0273
1000:0260  83f90a               CMP CX,0xa
1000:0263  750e                 JNZ 0x1000:0273
1000:0265  0bd2                 OR DX,DX
1000:0267  790a                 JNS 0x1000:0273
1000:0269  b02d                 MOV AL,0x2d
1000:026b  aa                   STOSB ES:DI
1000:026c  f7db                 NEG BX
1000:026e  83d200               ADC DX,0x0
1000:0271  f7da                 NEG DX
1000:0273  8bf7                 MOV SI,DI
1000:0275  92                   XCHG AX,DX
1000:0276  33d2                 XOR DX,DX
1000:0278  0bc0                 OR AX,AX
1000:027a  7402                 JZ 0x1000:027e
1000:027c  f7f1                 DIV CX
1000:027e  93                   XCHG AX,BX
1000:027f  f7f1                 DIV CX
1000:0281  92                   XCHG AX,DX
1000:0282  87d3                 XCHG BX,DX
1000:0284  0430                 ADD AL,0x30
1000:0286  3c39                 CMP AL,0x39
1000:0288  7602                 JBE 0x1000:028c
1000:028a  0427                 ADD AL,0x27
1000:028c  aa                   STOSB ES:DI
1000:028d  8bc2                 MOV AX,DX
1000:028f  0bc3                 OR AX,BX
1000:0291  75e2                 JNZ 0x1000:0275
1000:0293  8805                 MOV byte ptr [DI],AL
1000:0295  4f                   DEC DI
1000:0296  ac                   LODSB SI
1000:0297  8605                 XCHG byte ptr [DI],AL
1000:0299  8844ff               MOV byte ptr [SI + -0x1],AL
1000:029c  8d4401               LEA AX,[SI + 0x1]
1000:029f  3bc7                 CMP AX,DI
1000:02a1  72f2                 JC 0x1000:0295
1000:02a3  8cda                 MOV DX,DS
1000:02a5  58                   POP AX
1000:02a6  1f                   POP DS
1000:02a7  5f                   POP DI
1000:02a8  5e                   POP SI
1000:02a9  8be5                 MOV SP,BP
1000:02ab  5d                   POP BP
1000:02ac  cb                   RETF

; ==== FUNCTION FUN_1008_0000 entry=1008:0000 sig=undefined __cdecl16far FUN_1008_0000(void)
1008:0000  55                   PUSH BP
1008:0001  8bec                 MOV BP,SP
1008:0003  56                   PUSH SI
1008:0004  8b7606               MOV SI,word ptr [BP + 0x6]
1008:0007  8e4608               MOV ES,word ptr [BP + 0x8]
1008:000a  2683bcac0100         CMP word ptr ES:[SI + 0x1ac],0x0
1008:0010  7417                 JZ 0x1008:0029
1008:0012  26ffb4ac01           PUSH word ptr ES:[SI + 0x1ac]
1008:0017  9a0c007010           CALLF 0x1070:000c
1008:001c  8e4608               MOV ES,word ptr [BP + 0x8]
1008:001f  6626c784ac0100000000 MOV dword ptr ES:[SI + 0x1ac],0x0
1008:0029  8e4608               MOV ES,word ptr [BP + 0x8]
1008:002c  2683bcb40100         CMP word ptr ES:[SI + 0x1b4],0x0
1008:0032  7417                 JZ 0x1008:004b
1008:0034  26ffb4b401           PUSH word ptr ES:[SI + 0x1b4]
1008:0039  9a0c007010           CALLF 0x1070:000c
1008:003e  8e4608               MOV ES,word ptr [BP + 0x8]
1008:0041  6626c784b40100000000 MOV dword ptr ES:[SI + 0x1b4],0x0
1008:004b  8e4608               MOV ES,word ptr [BP + 0x8]
1008:004e  26837c6000           CMP word ptr ES:[SI + 0x60],0x0
1008:0053  7415                 JZ 0x1008:006a
1008:0055  26ff7460             PUSH word ptr ES:[SI + 0x60]
1008:0059  9a0c007010           CALLF 0x1070:000c
1008:005e  8e4608               MOV ES,word ptr [BP + 0x8]
1008:0061  6626c7446000000000   MOV dword ptr ES:[SI + 0x60],0x0
1008:006a  5e                   POP SI
1008:006b  c9                   LEAVE
1008:006c  cb                   RETF
; undefined 1 bytes at 1008:006d

; ==== FUNCTION FUN_1008_006e entry=1008:006e sig=undefined __stdcall16far FUN_1008_006e(void)
1008:006e  c8e20100             ENTER 0x1e2,0x0
1008:0072  57                   PUSH DI
1008:0073  56                   PUSH SI
1008:0074  1e                   PUSH DS
1008:0075  b86010               MOV AX,0x1060
1008:0078  8ed8                 MOV AX,DS
1008:007a  c45e08               LES BX,[BP + 0x8]
1008:007d  6626813f30010000     CMP dword ptr ES:[BX],0x130
1008:0085  7416                 JZ 0x1008:009d
1008:0087  6626813fcc010000     CMP dword ptr ES:[BX],0x1cc
1008:008f  740c                 JZ 0x1008:009d
1008:0091  6626813fcc010000     CMP dword ptr ES:[BX],0x1cc
1008:0099  0f823106             JC 0x1008:06ce
1008:009d  06                   PUSH ES
1008:009e  53                   PUSH BX
1008:009f  26ff37               PUSH word ptr ES:[BX]
1008:00a2  9a78007010           CALLF 0x1070:0078
1008:00a7  0bc0                 OR AX,AX
1008:00a9  0f852106             JNZ 0x1008:06ce
1008:00ad  c45e08               LES BX,[BP + 0x8]
1008:00b0  26813f3001           CMP word ptr ES:[BX],0x130
1008:00b5  7521                 JNZ 0x1008:00d8
1008:00b7  26394702             CMP word ptr ES:[BX + 0x2],AX
1008:00bb  751b                 JNZ 0x1008:00d8
1008:00bd  8d8e1efe             LEA CX,[BP + 0xfe1e]
1008:00c1  16                   PUSH SS
1008:00c2  51                   PUSH CX
1008:00c3  06                   PUSH ES
1008:00c4  53                   PUSH BX
1008:00c5  0e                   PUSH CS
1008:00c6  e84108               CALL 0x1008:090a
1008:00c9  83c408               ADD SP,0x8
1008:00cc  8d861efe             LEA AX,[BP + 0xfe1e]
1008:00d0  8bf8                 MOV DI,AX
1008:00d2  8c56ec               MOV word ptr [BP + -0x14],SS
1008:00d5  eb50                 JMP 0x1008:0127
; undefined 1 bytes at 1008:00d7
1008:00d8  26394702             CMP word ptr ES:[BX + 0x2],AX
1008:00dc  7542                 JNZ 0x1008:0120
1008:00de  26813fcc01           CMP word ptr ES:[BX],0x1cc
1008:00e3  733b                 JNC 0x1008:0120
1008:00e5  b9e600               MOV CX,0xe6
1008:00e8  8dbe1efe             LEA DI,[BP + 0xfe1e]
1008:00ec  16                   PUSH SS
1008:00ed  07                   POP ES
1008:00ee  f3ab                 STOSW.REP ES:DI
1008:00f0  8b4608               MOV AX,word ptr [BP + 0x8]
1008:00f3  8b560a               MOV DX,word ptr [BP + 0xa]
1008:00f6  8bd8                 MOV BX,AX
1008:00f8  8ec2                 MOV DX,ES
1008:00fa  268b0f               MOV CX,word ptr ES:[BX]
1008:00fd  1e                   PUSH DS
1008:00fe  8dbe1efe             LEA DI,[BP + 0xfe1e]
1008:0102  8bf0                 MOV SI,AX
1008:0104  16                   PUSH SS
1008:0105  07                   POP ES
1008:0106  8eda                 MOV DX,DS
1008:0108  d1e9                 SHR CX,0x1
1008:010a  f3a5                 MOVSW.REP ES:DI,SI
1008:010c  13c9                 ADC CX,CX
1008:010e  f3a4                 MOVSB.REP ES:DI,SI
1008:0110  1f                   POP DS
1008:0111  8d861efe             LEA AX,[BP + 0xfe1e]
1008:0115  8946ea               MOV word ptr [BP + -0x16],AX
1008:0118  8c56ec               MOV word ptr [BP + -0x14],SS
1008:011b  8bf8                 MOV DI,AX
1008:011d  eb08                 JMP 0x1008:0127
; undefined 1 bytes at 1008:011f
1008:0120  8bc3                 MOV AX,BX
1008:0122  8bf8                 MOV DI,AX
1008:0124  8c46ec               MOV word ptr [BP + -0x14],ES
1008:0127  8e46ec               MOV ES,word ptr [BP + -0x14]
1008:012a  662683bdbc0100       CMP dword ptr ES:[DI + 0x1bc],0x0
1008:0131  0f849905             JZ 0x1008:06ce
1008:0135  268b4504             MOV AX,word ptr ES:[DI + 0x4]
1008:0139  268b5506             MOV DX,word ptr ES:[DI + 0x6]
1008:013d  8bf0                 MOV SI,AX
1008:013f  8956f2               MOV word ptr [BP + -0xe],DX
1008:0142  52                   PUSH DX
1008:0143  50                   PUSH AX
1008:0144  6a04                 PUSH 0x4
1008:0146  9a78007010           CALLF 0x1070:0078
1008:014b  0bc0                 OR AX,AX
1008:014d  0f857d05             JNZ 0x1008:06ce
1008:0151  897eea               MOV word ptr [BP + -0x16],DI
1008:0154  8e46f2               MOV ES,word ptr [BP + -0xe]
1008:0157  26f60403             TEST byte ptr ES:[SI],0x3
1008:015b  0f856f05             JNZ 0x1008:06ce
1008:015f  26833c28             CMP word ptr ES:[SI],0x28
1008:0163  7506                 JNZ 0x1008:016b
1008:0165  26394402             CMP word ptr ES:[SI + 0x2],AX
1008:0169  7409                 JZ 0x1008:0174
1008:016b  6626833c30           CMP dword ptr ES:[SI],0x30
1008:0170  0f825a05             JC 0x1008:06ce
1008:0174  268b0c               MOV CX,word ptr ES:[SI]
1008:0177  83e908               SUB CX,0x8
1008:017a  c1e902               SHR CX,0x2
1008:017d  c746fc0100           MOV word ptr [BP + -0x4],0x1
1008:0182  33ff                 XOR DI,DI
1008:0184  897efe               MOV word ptr [BP + -0x2],DI
1008:0187  0bc9                 OR CX,CX
1008:0189  7e55                 JLE 0x1008:01e0
1008:018b  894eee               MOV word ptr [BP + -0x12],CX
1008:018e  8d4408               LEA AX,[SI + 0x8]
1008:0191  8946f4               MOV word ptr [BP + -0xc],AX
1008:0194  8c46f6               MOV word ptr [BP + -0xa],ES
1008:0197  8976f0               MOV word ptr [BP + -0x10],SI
1008:019a  8bf0                 MOV SI,AX
1008:019c  c45ef0               LES BX,[BP + -0x10]
1008:019f  66268b4704           MOV EAX,dword ptr ES:[BX + 0x4]
1008:01a4  662346fc             AND EAX,dword ptr [BP + -0x4]
1008:01a8  660bc0               OR EAX,EAX
1008:01ab  751f                 JNZ 0x1008:01cc
1008:01ad  8e46f6               MOV ES,word ptr [BP + -0xa]
1008:01b0  66268b04             MOV EAX,dword ptr ES:[SI]
1008:01b4  668946f8             MOV dword ptr [BP + -0x8],EAX
1008:01b8  660bc0               OR EAX,EAX
1008:01bb  740f                 JZ 0x1008:01cc
1008:01bd  ff76fa               PUSH word ptr [BP + -0x6]
1008:01c0  50                   PUSH AX
1008:01c1  9a7c007010           CALLF 0x1070:007c
1008:01c6  0bc0                 OR AX,AX
1008:01c8  0f850205             JNZ 0x1008:06ce
1008:01cc  668b46fc             MOV EAX,dword ptr [BP + -0x4]
1008:01d0  6603c0               ADD EAX,EAX
1008:01d3  668946fc             MOV dword ptr [BP + -0x4],EAX
1008:01d7  83c604               ADD SI,0x4
1008:01da  47                   INC DI
1008:01db  397eee               CMP word ptr [BP + -0x12],DI
1008:01de  7fbc                 JG 0x1008:019c
1008:01e0  c45eea               LES BX,[BP + -0x16]
1008:01e3  268b4708             MOV AX,word ptr ES:[BX + 0x8]
1008:01e7  268b570a             MOV DX,word ptr ES:[BX + 0xa]
1008:01eb  8bf0                 MOV SI,AX
1008:01ed  8956f2               MOV word ptr [BP + -0xe],DX
1008:01f0  52                   PUSH DX
1008:01f1  50                   PUSH AX
1008:01f2  6a04                 PUSH 0x4
1008:01f4  9a78007010           CALLF 0x1070:0078
1008:01f9  0bc0                 OR AX,AX
1008:01fb  0f85cf04             JNZ 0x1008:06ce
1008:01ff  8e46f2               MOV ES,word ptr [BP + -0xe]
1008:0202  26f60403             TEST byte ptr ES:[SI],0x3
1008:0206  0f85c404             JNZ 0x1008:06ce
1008:020a  26394402             CMP word ptr ES:[SI + 0x2],AX
1008:020e  7508                 JNZ 0x1008:0218
1008:0210  26833c40             CMP word ptr ES:[SI],0x40
1008:0214  0f82b604             JC 0x1008:06ce
1008:0218  268b0c               MOV CX,word ptr ES:[SI]
1008:021b  83e908               SUB CX,0x8
1008:021e  c1e902               SHR CX,0x2
1008:0221  c746fc0100           MOV word ptr [BP + -0x4],0x1
1008:0226  33ff                 XOR DI,DI
1008:0228  897efe               MOV word ptr [BP + -0x2],DI
1008:022b  0bc9                 OR CX,CX
1008:022d  7e55                 JLE 0x1008:0284
1008:022f  894eee               MOV word ptr [BP + -0x12],CX
1008:0232  8d4408               LEA AX,[SI + 0x8]
1008:0235  8946f4               MOV word ptr [BP + -0xc],AX
1008:0238  8c46f6               MOV word ptr [BP + -0xa],ES
1008:023b  8976f0               MOV word ptr [BP + -0x10],SI
1008:023e  8bf0                 MOV SI,AX
1008:0240  c45ef0               LES BX,[BP + -0x10]
1008:0243  66268b4704           MOV EAX,dword ptr ES:[BX + 0x4]
1008:0248  662346fc             AND EAX,dword ptr [BP + -0x4]
1008:024c  660bc0               OR EAX,EAX
1008:024f  751f                 JNZ 0x1008:0270
1008:0251  8e46f6               MOV ES,word ptr [BP + -0xa]
1008:0254  66268b04             MOV EAX,dword ptr ES:[SI]
1008:0258  668946f8             MOV dword ptr [BP + -0x8],EAX
1008:025c  660bc0               OR EAX,EAX
1008:025f  740f                 JZ 0x1008:0270
1008:0261  ff76fa               PUSH word ptr [BP + -0x6]
1008:0264  50                   PUSH AX
1008:0265  9a7c007010           CALLF 0x1070:007c
1008:026a  0bc0                 OR AX,AX
1008:026c  0f855e04             JNZ 0x1008:06ce
1008:0270  668b46fc             MOV EAX,dword ptr [BP + -0x4]
1008:0274  6603c0               ADD EAX,EAX
1008:0277  668946fc             MOV dword ptr [BP + -0x4],EAX
1008:027b  83c604               ADD SI,0x4
1008:027e  47                   INC DI
1008:027f  397eee               CMP word ptr [BP + -0x12],DI
1008:0282  7fbc                 JG 0x1008:0240
1008:0284  c45eea               LES BX,[BP + -0x16]
1008:0287  268b470c             MOV AX,word ptr ES:[BX + 0xc]
1008:028b  268b570e             MOV DX,word ptr ES:[BX + 0xe]
1008:028f  8bf0                 MOV SI,AX
1008:0291  8956f2               MOV word ptr [BP + -0xe],DX
1008:0294  52                   PUSH DX
1008:0295  50                   PUSH AX
1008:0296  6a04                 PUSH 0x4
1008:0298  9a78007010           CALLF 0x1070:0078
1008:029d  0bc0                 OR AX,AX
1008:029f  0f852b04             JNZ 0x1008:06ce
1008:02a3  8e46f2               MOV ES,word ptr [BP + -0xe]
1008:02a6  26f60403             TEST byte ptr ES:[SI],0x3
1008:02aa  0f852004             JNZ 0x1008:06ce
1008:02ae  26394402             CMP word ptr ES:[SI + 0x2],AX
1008:02b2  7508                 JNZ 0x1008:02bc
1008:02b4  26833c10             CMP word ptr ES:[SI],0x10
1008:02b8  0f821204             JC 0x1008:06ce
1008:02bc  268b0c               MOV CX,word ptr ES:[SI]
1008:02bf  83e908               SUB CX,0x8
1008:02c2  c1e902               SHR CX,0x2
1008:02c5  c746fc0100           MOV word ptr [BP + -0x4],0x1
1008:02ca  33ff                 XOR DI,DI
1008:02cc  897efe               MOV word ptr [BP + -0x2],DI
1008:02cf  0bc9                 OR CX,CX
1008:02d1  7e55                 JLE 0x1008:0328
1008:02d3  894eee               MOV word ptr [BP + -0x12],CX
1008:02d6  8d4408               LEA AX,[SI + 0x8]
1008:02d9  8946f4               MOV word ptr [BP + -0xc],AX
1008:02dc  8c46f6               MOV word ptr [BP + -0xa],ES
1008:02df  8976f0               MOV word ptr [BP + -0x10],SI
1008:02e2  8bf0                 MOV SI,AX
1008:02e4  c45ef0               LES BX,[BP + -0x10]
1008:02e7  66268b4704           MOV EAX,dword ptr ES:[BX + 0x4]
1008:02ec  662346fc             AND EAX,dword ptr [BP + -0x4]
1008:02f0  660bc0               OR EAX,EAX
1008:02f3  751f                 JNZ 0x1008:0314
1008:02f5  8e46f6               MOV ES,word ptr [BP + -0xa]
1008:02f8  66268b04             MOV EAX,dword ptr ES:[SI]
1008:02fc  668946f8             MOV dword ptr [BP + -0x8],EAX
1008:0300  660bc0               OR EAX,EAX
1008:0303  740f                 JZ 0x1008:0314
1008:0305  ff76fa               PUSH word ptr [BP + -0x6]
1008:0308  50                   PUSH AX
1008:0309  9a7c007010           CALLF 0x1070:007c
1008:030e  0bc0                 OR AX,AX
1008:0310  0f85ba03             JNZ 0x1008:06ce
1008:0314  668b46fc             MOV EAX,dword ptr [BP + -0x4]
1008:0318  6603c0               ADD EAX,EAX
1008:031b  668946fc             MOV dword ptr [BP + -0x4],EAX
1008:031f  83c604               ADD SI,0x4
1008:0322  47                   INC DI
1008:0323  397eee               CMP word ptr [BP + -0x12],DI
1008:0326  7fbc                 JG 0x1008:02e4
1008:0328  8b7eea               MOV DI,word ptr [BP + -0x16]
1008:032b  8e46ec               MOV ES,word ptr [BP + -0x14]
1008:032e  662683bdb80100       CMP dword ptr ES:[DI + 0x1b8],0x0
1008:0335  7413                 JZ 0x1008:034a
1008:0337  6626ffb5b801         PUSH dword ptr ES:[DI + 0x1b8]
1008:033d  6a30                 PUSH 0x30
1008:033f  9a74007010           CALLF 0x1070:0074
1008:0344  0bc0                 OR AX,AX
1008:0346  0f858403             JNZ 0x1008:06ce
1008:034a  a1d208               MOV AX,[0x8d2]
1008:034d  8b16d408             MOV DX,word ptr [0x8d4]
1008:0351  8bd8                 MOV BX,AX
1008:0353  8956fe               MOV word ptr [BP + -0x2],DX
1008:0356  0bd0                 OR DX,AX
1008:0358  7427                 JZ 0x1008:0381
1008:035a  8e46fe               MOV ES,word ptr [BP + -0x2]
1008:035d  66268b87c001         MOV EAX,dword ptr ES:[BX + 0x1c0]
1008:0363  8e46ec               MOV ES,word ptr [BP + -0x14]
1008:0366  66263985bc01         CMP dword ptr ES:[DI + 0x1bc],EAX
1008:036c  7413                 JZ 0x1008:0381
1008:036e  8e46fe               MOV ES,word ptr [BP + -0x2]
1008:0371  268b07               MOV AX,word ptr ES:[BX]
1008:0374  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1008:0378  8bd8                 MOV BX,AX
1008:037a  8956fe               MOV word ptr [BP + -0x2],DX
1008:037d  0bd0                 OR DX,AX
1008:037f  75d9                 JNZ 0x1008:035a
1008:0381  895efc               MOV word ptr [BP + -0x4],BX
1008:0384  8b46fe               MOV AX,word ptr [BP + -0x2]
1008:0387  0bc3                 OR AX,BX
1008:0389  752a                 JNZ 0x1008:03b5
1008:038b  6668a8024000         PUSH 0x4002a8
1008:0391  9a08007010           CALLF 0x1070:0008
1008:0396  8946fc               MOV word ptr [BP + -0x4],AX
1008:0399  8c5efe               MOV word ptr [BP + -0x2],DS
1008:039c  0bc0                 OR AX,AX
1008:039e  0f842c03             JZ 0x1008:06ce
1008:03a2  66a1d208             MOV EAX,[0x8d2]
1008:03a6  c45efc               LES BX,[BP + -0x4]
1008:03a9  66268907             MOV dword ptr ES:[BX],EAX
1008:03ad  891ed208             MOV word ptr [0x8d2],BX
1008:03b1  8c06d408             MOV word ptr [0x8d4],ES
1008:03b5  66ff76fc             PUSH dword ptr [BP + -0x4]
1008:03b9  0e                   PUSH CS
1008:03ba  e843fc               CALL 0x1008:0000
1008:03bd  83c404               ADD SP,0x4
1008:03c0  c45efc               LES BX,[BP + -0x4]
1008:03c3  8b46ea               MOV AX,word ptr [BP + -0x16]
1008:03c6  8b56ec               MOV DX,word ptr [BP + -0x14]
1008:03c9  1e                   PUSH DS
1008:03ca  8d7f04               LEA DI,[BX + 0x4]
1008:03cd  8bf0                 MOV SI,AX
1008:03cf  8eda                 MOV DX,DS
1008:03d1  66b973000000         MOV ECX,0x73
1008:03d7  f366a5               MOVSD.REP ES:DI,SI
1008:03da  1f                   POP DS
1008:03db  8bd8                 MOV BX,AX
1008:03dd  8ec2                 MOV DX,ES
1008:03df  6626837f0400         CMP dword ptr ES:[BX + 0x4],0x0
1008:03e5  742d                 JZ 0x1008:0414
1008:03e7  8b46fc               MOV AX,word ptr [BP + -0x4]
1008:03ea  8b56fe               MOV DX,word ptr [BP + -0x2]
1008:03ed  05d001               ADD AX,0x1d0
1008:03f0  268b7704             MOV SI,word ptr ES:[BX + 0x4]
1008:03f4  268b7f06             MOV DI,word ptr ES:[BX + 0x6]
1008:03f8  1e                   PUSH DS
1008:03f9  57                   PUSH DI
1008:03fa  8bf8                 MOV DI,AX
1008:03fc  8ec2                 MOV DX,ES
1008:03fe  1f                   POP DS
1008:03ff  66b90c000000         MOV ECX,0xc
1008:0405  f366a5               MOVSD.REP ES:DI,SI
1008:0408  1f                   POP DS
1008:0409  8b5efc               MOV BX,word ptr [BP + -0x4]
1008:040c  26894708             MOV word ptr ES:[BX + 0x8],AX
1008:0410  2689570a             MOV word ptr ES:[BX + 0xa],DX
1008:0414  c45eea               LES BX,[BP + -0x16]
1008:0417  6626837f0800         CMP dword ptr ES:[BX + 0x8],0x0
1008:041d  742d                 JZ 0x1008:044c
1008:041f  8b46fc               MOV AX,word ptr [BP + -0x4]
1008:0422  8b56fe               MOV DX,word ptr [BP + -0x2]
1008:0425  80c402               ADD AH,0x2
1008:0428  268b7708             MOV SI,word ptr ES:[BX + 0x8]
1008:042c  268b7f0a             MOV DI,word ptr ES:[BX + 0xa]
1008:0430  1e                   PUSH DS
1008:0431  57                   PUSH DI
1008:0432  8bf8                 MOV DI,AX
1008:0434  8ec2                 MOV DX,ES
1008:0436  1f                   POP DS
1008:0437  66b910000000         MOV ECX,0x10
1008:043d  f366a5               MOVSD.REP ES:DI,SI
1008:0440  1f                   POP DS
1008:0441  8b5efc               MOV BX,word ptr [BP + -0x4]
1008:0444  2689470c             MOV word ptr ES:[BX + 0xc],AX
1008:0448  2689570e             MOV word ptr ES:[BX + 0xe],DX
1008:044c  c45eea               LES BX,[BP + -0x16]
1008:044f  6626837f0c00         CMP dword ptr ES:[BX + 0xc],0x0
1008:0455  742d                 JZ 0x1008:0484
1008:0457  8b46fc               MOV AX,word ptr [BP + -0x4]
1008:045a  8b56fe               MOV DX,word ptr [BP + -0x2]
1008:045d  054002               ADD AX,0x240
1008:0460  268b770c             MOV SI,word ptr ES:[BX + 0xc]
1008:0464  268b7f0e             MOV DI,word ptr ES:[BX + 0xe]
1008:0468  1e                   PUSH DS
1008:0469  57                   PUSH DI
1008:046a  8bf8                 MOV DI,AX
1008:046c  8ec2                 MOV DX,ES
1008:046e  1f                   POP DS
1008:046f  66b904000000         MOV ECX,0x4
1008:0475  f366a5               MOVSD.REP ES:DI,SI
1008:0478  1f                   POP DS
1008:0479  8b5efc               MOV BX,word ptr [BP + -0x4]
1008:047c  26894710             MOV word ptr ES:[BX + 0x10],AX
1008:0480  26895712             MOV word ptr ES:[BX + 0x12],DX
1008:0484  c45eea               LES BX,[BP + -0x16]
1008:0487  662683bfa80100       CMP dword ptr ES:[BX + 0x1a8],0x0
1008:048e  7469                 JZ 0x1008:04f9
1008:0490  268b87ac00           MOV AX,word ptr ES:[BX + 0xac]
1008:0495  c1e002               SHL AX,0x2
1008:0498  8946fa               MOV word ptr [BP + -0x6],AX
1008:049b  0bc0                 OR AX,AX
1008:049d  7411                 JZ 0x1008:04b0
1008:049f  6a40                 PUSH 0x40
1008:04a1  50                   PUSH AX
1008:04a2  9a08007010           CALLF 0x1070:0008
1008:04a7  8bf0                 MOV SI,AX
1008:04a9  8c5ef8               MOV word ptr [BP + -0x8],DS
1008:04ac  0bc0                 OR AX,AX
1008:04ae  7508                 JNZ 0x1008:04b8
1008:04b0  33c0                 XOR AX,AX
1008:04b2  99                   CWD
1008:04b3  8bf0                 MOV SI,AX
1008:04b5  8956f8               MOV word ptr [BP + -0x8],DX
1008:04b8  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:04bb  c45efc               LES BX,[BP + -0x4]
1008:04be  2689b7ac01           MOV word ptr ES:[BX + 0x1ac],SI
1008:04c3  268987ae01           MOV word ptr ES:[BX + 0x1ae],AX
1008:04c8  0bc6                 OR AX,SI
1008:04ca  742d                 JZ 0x1008:04f9
1008:04cc  c45efc               LES BX,[BP + -0x4]
1008:04cf  268b87ac01           MOV AX,word ptr ES:[BX + 0x1ac]
1008:04d4  268b97ae01           MOV DX,word ptr ES:[BX + 0x1ae]
1008:04d9  c45eea               LES BX,[BP + -0x16]
1008:04dc  268bb7a801           MOV SI,word ptr ES:[BX + 0x1a8]
1008:04e1  268bbfaa01           MOV DI,word ptr ES:[BX + 0x1aa]
1008:04e6  8b4efa               MOV CX,word ptr [BP + -0x6]
1008:04e9  1e                   PUSH DS
1008:04ea  57                   PUSH DI
1008:04eb  8bf8                 MOV DI,AX
1008:04ed  8ec2                 MOV DX,ES
1008:04ef  1f                   POP DS
1008:04f0  d1e9                 SHR CX,0x1
1008:04f2  f3a5                 MOVSW.REP ES:DI,SI
1008:04f4  13c9                 ADC CX,CX
1008:04f6  f3a4                 MOVSB.REP ES:DI,SI
1008:04f8  1f                   POP DS
1008:04f9  c45eea               LES BX,[BP + -0x16]
1008:04fc  268b87b201           MOV AX,word ptr ES:[BX + 0x1b2]
1008:0501  260b87b001           OR AX,word ptr ES:[BX + 0x1b0]
1008:0506  7467                 JZ 0x1008:056f
1008:0508  266b87ac0124         IMUL AX,word ptr ES:[BX + 0x1ac],0x24
1008:050e  8946fa               MOV word ptr [BP + -0x6],AX
1008:0511  0bc0                 OR AX,AX
1008:0513  7411                 JZ 0x1008:0526
1008:0515  6a40                 PUSH 0x40
1008:0517  50                   PUSH AX
1008:0518  9a08007010           CALLF 0x1070:0008
1008:051d  8bf0                 MOV SI,AX
1008:051f  8c5ef8               MOV word ptr [BP + -0x8],DS
1008:0522  0bc0                 OR AX,AX
1008:0524  7508                 JNZ 0x1008:052e
1008:0526  33c0                 XOR AX,AX
1008:0528  99                   CWD
1008:0529  8bf0                 MOV SI,AX
1008:052b  8956f8               MOV word ptr [BP + -0x8],DX
1008:052e  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:0531  c45efc               LES BX,[BP + -0x4]
1008:0534  2689b7b401           MOV word ptr ES:[BX + 0x1b4],SI
1008:0539  268987b601           MOV word ptr ES:[BX + 0x1b6],AX
1008:053e  0bc6                 OR AX,SI
1008:0540  742d                 JZ 0x1008:056f
1008:0542  c45efc               LES BX,[BP + -0x4]
1008:0545  268b87b401           MOV AX,word ptr ES:[BX + 0x1b4]
1008:054a  268b97b601           MOV DX,word ptr ES:[BX + 0x1b6]
1008:054f  c45eea               LES BX,[BP + -0x16]
1008:0552  268bb7b001           MOV SI,word ptr ES:[BX + 0x1b0]
1008:0557  268bbfb201           MOV DI,word ptr ES:[BX + 0x1b2]
1008:055c  8b4efa               MOV CX,word ptr [BP + -0x6]
1008:055f  1e                   PUSH DS
1008:0560  57                   PUSH DI
1008:0561  8bf8                 MOV DI,AX
1008:0563  8ec2                 MOV DX,ES
1008:0565  1f                   POP DS
1008:0566  d1e9                 SHR CX,0x1
1008:0568  f3a5                 MOVSW.REP ES:DI,SI
1008:056a  13c9                 ADC CX,CX
1008:056c  f3a4                 MOVSB.REP ES:DI,SI
1008:056e  1f                   POP DS
1008:056f  c45eea               LES BX,[BP + -0x16]
1008:0572  268b475e             MOV AX,word ptr ES:[BX + 0x5e]
1008:0576  260b475c             OR AX,word ptr ES:[BX + 0x5c]
1008:057a  7460                 JZ 0x1008:05dc
1008:057c  266b475818           IMUL AX,word ptr ES:[BX + 0x58],0x18
1008:0581  8946fa               MOV word ptr [BP + -0x6],AX
1008:0584  0bc0                 OR AX,AX
1008:0586  7411                 JZ 0x1008:0599
1008:0588  6a40                 PUSH 0x40
1008:058a  50                   PUSH AX
1008:058b  9a08007010           CALLF 0x1070:0008
1008:0590  8bf0                 MOV SI,AX
1008:0592  8c5ef8               MOV word ptr [BP + -0x8],DS
1008:0595  0bc0                 OR AX,AX
1008:0597  7508                 JNZ 0x1008:05a1
1008:0599  33c0                 XOR AX,AX
1008:059b  99                   CWD
1008:059c  8bf0                 MOV SI,AX
1008:059e  8956f8               MOV word ptr [BP + -0x8],DX
1008:05a1  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:05a4  c45efc               LES BX,[BP + -0x4]
1008:05a7  26897760             MOV word ptr ES:[BX + 0x60],SI
1008:05ab  26894762             MOV word ptr ES:[BX + 0x62],AX
1008:05af  0bc6                 OR AX,SI
1008:05b1  7429                 JZ 0x1008:05dc
1008:05b3  c45efc               LES BX,[BP + -0x4]
1008:05b6  268b4760             MOV AX,word ptr ES:[BX + 0x60]
1008:05ba  268b5762             MOV DX,word ptr ES:[BX + 0x62]
1008:05be  c45eea               LES BX,[BP + -0x16]
1008:05c1  268b775c             MOV SI,word ptr ES:[BX + 0x5c]
1008:05c5  268b7f5e             MOV DI,word ptr ES:[BX + 0x5e]
1008:05c9  8b4efa               MOV CX,word ptr [BP + -0x6]
1008:05cc  1e                   PUSH DS
1008:05cd  57                   PUSH DI
1008:05ce  8bf8                 MOV DI,AX
1008:05d0  8ec2                 MOV DX,ES
1008:05d2  1f                   POP DS
1008:05d3  d1e9                 SHR CX,0x1
1008:05d5  f3a5                 MOVSW.REP ES:DI,SI
1008:05d7  13c9                 ADC CX,CX
1008:05d9  f3a4                 MOVSB.REP ES:DI,SI
1008:05db  1f                   POP DS
1008:05dc  c45efc               LES BX,[BP + -0x4]
1008:05df  662bc0               SUB EAX,EAX
1008:05e2  662689870401         MOV dword ptr ES:[BX + 0x104],EAX
1008:05e8  662689870801         MOV dword ptr ES:[BX + 0x108],EAX
1008:05ee  c45eea               LES BX,[BP + -0x16]
1008:05f1  26ffb7bc01           PUSH word ptr ES:[BX + 0x1bc]
1008:05f6  1e                   PUSH DS
1008:05f7  685205               PUSH 0x552
1008:05fa  680401               PUSH 0x104
1008:05fd  9a2c007010           CALLF 0x1070:002c
1008:0602  0bc0                 OR AX,AX
1008:0604  0f849a00             JZ 0x1008:06a2
1008:0608  1e                   PUSH DS
1008:0609  685205               PUSH 0x552
1008:060c  8d46ee               LEA AX,[BP + -0x12]
1008:060f  16                   PUSH SS
1008:0610  50                   PUSH AX
1008:0611  9aec017010           CALLF 0x1070:01ec
1008:0616  8946fa               MOV word ptr [BP + -0x6],AX
1008:0619  0bc0                 OR AX,AX
1008:061b  0f848300             JZ 0x1008:06a2
1008:061f  6a40                 PUSH 0x40
1008:0621  50                   PUSH AX
1008:0622  9a08007010           CALLF 0x1070:0008
1008:0627  8946f6               MOV word ptr [BP + -0xa],AX
1008:062a  8c5ef8               MOV word ptr [BP + -0x8],DS
1008:062d  0bc0                 OR AX,AX
1008:062f  7471                 JZ 0x1008:06a2
1008:0631  1e                   PUSH DS
1008:0632  685205               PUSH 0x552
1008:0635  666a00               PUSH 0x0
1008:0638  660fbf46fa           MOVSX EAX,word ptr [BP + -0x6]
1008:063d  6650                 PUSH EAX
1008:063f  1e                   PUSH DS
1008:0640  ff76f6               PUSH word ptr [BP + -0xa]
1008:0643  9af0017010           CALLF 0x1070:01f0
1008:0648  0bc0                 OR AX,AX
1008:064a  744e                 JZ 0x1008:069a
1008:064c  66c746f200000000     MOV dword ptr [BP + -0xe],0x0
1008:0654  66ff76f6             PUSH dword ptr [BP + -0xa]
1008:0658  685810               PUSH 0x1058
1008:065b  680000               PUSH 0x0
1008:065e  8d46f2               LEA AX,[BP + -0xe]
1008:0661  16                   PUSH SS
1008:0662  50                   PUSH AX
1008:0663  8d46fa               LEA AX,[BP + -0x6]
1008:0666  16                   PUSH SS
1008:0667  50                   PUSH AX
1008:0668  9af4017010           CALLF 0x1070:01f4
1008:066d  0bc0                 OR AX,AX
1008:066f  7429                 JZ 0x1008:069a
1008:0671  66837ef200           CMP dword ptr [BP + -0xe],0x0
1008:0676  7422                 JZ 0x1008:069a
1008:0678  c45ef2               LES BX,[BP + -0xe]
1008:067b  66268b470c           MOV EAX,dword ptr ES:[BX + 0xc]
1008:0680  c45efc               LES BX,[BP + -0x4]
1008:0683  662689870401         MOV dword ptr ES:[BX + 0x104],EAX
1008:0689  c45ef2               LES BX,[BP + -0xe]
1008:068c  66268b4708           MOV EAX,dword ptr ES:[BX + 0x8]
1008:0691  c45efc               LES BX,[BP + -0x4]
1008:0694  662689870801         MOV dword ptr ES:[BX + 0x108],EAX
1008:069a  ff76f6               PUSH word ptr [BP + -0xa]
1008:069d  9a0c007010           CALLF 0x1070:000c
1008:06a2  833ede0800           CMP word ptr [0x8de],0x0
1008:06a7  7520                 JNZ 0x1008:06c9
1008:06a9  837e0600             CMP word ptr [BP + 0x6],0x0
1008:06ad  741a                 JZ 0x1008:06c9
1008:06af  c45efc               LES BX,[BP + -0x4]
1008:06b2  662683bfa40200       CMP dword ptr ES:[BX + 0x2a4],0x0
1008:06b9  740e                 JZ 0x1008:06c9
1008:06bb  6626ffb7a402         PUSH dword ptr ES:[BX + 0x2a4]
1008:06c1  9af4000010           CALLF 0x1000:00f4
1008:06c6  83c404               ADD SP,0x4
1008:06c9  b80100               MOV AX,0x1
1008:06cc  eb02                 JMP 0x1008:06d0
1008:06ce  33c0                 XOR AX,AX
1008:06d0  1f                   POP DS
1008:06d1  5e                   POP SI
1008:06d2  5f                   POP DI
1008:06d3  c9                   LEAVE
1008:06d4  ca0600               RETF 0x6
; undefined 1 bytes at 1008:06d7

; ==== FUNCTION FUN_1008_06d8 entry=1008:06d8 sig=undefined __stdcall16far FUN_1008_06d8(void)
1008:06d8  55                   PUSH BP
1008:06d9  8bec                 MOV BP,SP
1008:06db  1e                   PUSH DS
1008:06dc  b86010               MOV AX,0x1060
1008:06df  8ed8                 MOV AX,DS
1008:06e1  668b4e10             MOV ECX,dword ptr [BP + 0x10]
1008:06e5  660bc9               OR ECX,ECX
1008:06e8  741a                 JZ 0x1008:0704
1008:06ea  8b4612               MOV AX,word ptr [BP + 0x12]
1008:06ed  50                   PUSH AX
1008:06ee  51                   PUSH CX
1008:06ef  66ff760c             PUSH dword ptr [BP + 0xc]
1008:06f3  66ff7608             PUSH dword ptr [BP + 0x8]
1008:06f7  ff7606               PUSH word ptr [BP + 0x6]
1008:06fa  9a49013810           CALLF 0x1038:0149
1008:06ff  1f                   POP DS
1008:0700  c9                   LEAVE
1008:0701  ca0e00               RETF 0xe
1008:0704  33c0                 XOR AX,AX
1008:0706  99                   CWD
1008:0707  1f                   POP DS
1008:0708  c9                   LEAVE
1008:0709  ca0e00               RETF 0xe

; ==== FUNCTION FUN_1008_070c entry=1008:070c sig=undefined __stdcall16far FUN_1008_070c(void)
1008:070c  55                   PUSH BP
1008:070d  8bec                 MOV BP,SP
1008:070f  1e                   PUSH DS
1008:0710  b86010               MOV AX,0x1060
1008:0713  8ed8                 MOV AX,DS
1008:0715  668b4e0c             MOV ECX,dword ptr [BP + 0xc]
1008:0719  660bc9               OR ECX,ECX
1008:071c  7411                 JZ 0x1008:072f
1008:071e  8b460e               MOV AX,word ptr [BP + 0xe]
1008:0721  50                   PUSH AX
1008:0722  51                   PUSH CX
1008:0723  66ff7608             PUSH dword ptr [BP + 0x8]
1008:0727  ff7606               PUSH word ptr [BP + 0x6]
1008:072a  9a44013810           CALLF 0x1038:0144
1008:072f  1f                   POP DS
1008:0730  c9                   LEAVE
1008:0731  ca0a00               RETF 0xa

; ==== FUNCTION FUN_1008_0734 entry=1008:0734 sig=undefined __stdcall16far FUN_1008_0734(void)
1008:0734  55                   PUSH BP
1008:0735  8bec                 MOV BP,SP
1008:0737  1e                   PUSH DS
1008:0738  b86010               MOV AX,0x1060
1008:073b  8ed8                 MOV AX,DS
1008:073d  8b5e06               MOV BX,word ptr [BP + 0x6]
1008:0740  8e4608               MOV ES,word ptr [BP + 0x8]
1008:0743  6626c70710000000     MOV dword ptr ES:[BX],0x10
1008:074b  26c747046e00         MOV word ptr ES:[BX + 0x4],0x6e
1008:0751  26c747060810         MOV word ptr ES:[BX + 0x6],0x1008
1008:0757  26c74708d806         MOV word ptr ES:[BX + 0x8],0x6d8
1008:075d  26c7470a0810         MOV word ptr ES:[BX + 0xa],0x1008
1008:0763  26c7470c0c07         MOV word ptr ES:[BX + 0xc],0x70c
1008:0769  26c7470e0810         MOV word ptr ES:[BX + 0xe],0x1008
1008:076f  1f                   POP DS
1008:0770  c9                   LEAVE
1008:0771  ca0400               RETF 0x4

; ==== FUNCTION FUN_1008_0774 entry=1008:0774 sig=undefined __stdcall16far FUN_1008_0774(void)
1008:0774  c8080000             ENTER 0x8,0x0
1008:0778  57                   PUSH DI
1008:0779  56                   PUSH SI
1008:077a  1e                   PUSH DS
1008:077b  b86010               MOV AX,0x1060
1008:077e  8ed8                 MOV AX,DS
1008:0780  a1d208               MOV AX,[0x8d2]
1008:0783  8b16d408             MOV DX,word ptr [0x8d4]
1008:0787  8bd8                 MOV BX,AX
1008:0789  8956fe               MOV word ptr [BP + -0x2],DX
1008:078c  0bd0                 OR DX,AX
1008:078e  7434                 JZ 0x1008:07c4
1008:0790  8b7e06               MOV DI,word ptr [BP + 0x6]
1008:0793  8e4608               MOV ES,word ptr [BP + 0x8]
1008:0796  66268b85bc01         MOV EAX,dword ptr ES:[DI + 0x1bc]
1008:079c  668946f8             MOV dword ptr [BP + -0x8],EAX
1008:07a0  8e46fe               MOV ES,word ptr [BP + -0x2]
1008:07a3  66268b87c001         MOV EAX,dword ptr ES:[BX + 0x1c0]
1008:07a9  663946f8             CMP dword ptr [BP + -0x8],EAX
1008:07ad  7415                 JZ 0x1008:07c4
1008:07af  268b07               MOV AX,word ptr ES:[BX]
1008:07b2  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1008:07b6  8bd8                 MOV BX,AX
1008:07b8  8956fe               MOV word ptr [BP + -0x2],DX
1008:07bb  0bd0                 OR DX,AX
1008:07bd  75e1                 JNZ 0x1008:07a0
1008:07bf  8946fc               MOV word ptr [BP + -0x4],AX
1008:07c2  eb03                 JMP 0x1008:07c7
1008:07c4  895efc               MOV word ptr [BP + -0x4],BX
1008:07c7  66837efc00           CMP dword ptr [BP + -0x4],0x0
1008:07cc  741b                 JZ 0x1008:07e9
1008:07ce  8b46fc               MOV AX,word ptr [BP + -0x4]
1008:07d1  8b56fe               MOV DX,word ptr [BP + -0x2]
1008:07d4  050400               ADD AX,0x4
1008:07d7  1e                   PUSH DS
1008:07d8  8bf0                 MOV SI,AX
1008:07da  8eda                 MOV DX,DS
1008:07dc  c47e06               LES DI,[BP + 0x6]
1008:07df  66b973000000         MOV ECX,0x73
1008:07e5  f366a5               MOVSD.REP ES:DI,SI
1008:07e8  1f                   POP DS
1008:07e9  1f                   POP DS
1008:07ea  5e                   POP SI
1008:07eb  5f                   POP DI
1008:07ec  c9                   LEAVE
1008:07ed  ca0400               RETF 0x4

; ==== FUNCTION FUN_1008_07f0 entry=1008:07f0 sig=undefined __stdcall16far FUN_1008_07f0(void)
1008:07f0  c8080000             ENTER 0x8,0x0
1008:07f4  56                   PUSH SI
1008:07f5  1e                   PUSH DS
1008:07f6  b86010               MOV AX,0x1060
1008:07f9  8ed8                 MOV AX,DS
1008:07fb  a1d208               MOV AX,[0x8d2]
1008:07fe  8b16d408             MOV DX,word ptr [0x8d4]
1008:0802  8bf0                 MOV SI,AX
1008:0804  8956fa               MOV word ptr [BP + -0x6],DX
1008:0807  0bd0                 OR DX,AX
1008:0809  741f                 JZ 0x1008:082a
1008:080b  668b4606             MOV EAX,dword ptr [BP + 0x6]
1008:080f  8e46fa               MOV ES,word ptr [BP + -0x6]
1008:0812  66263984c001         CMP dword ptr ES:[SI + 0x1c0],EAX
1008:0818  7410                 JZ 0x1008:082a
1008:081a  268b04               MOV AX,word ptr ES:[SI]
1008:081d  268b5402             MOV DX,word ptr ES:[SI + 0x2]
1008:0821  8bf0                 MOV SI,AX
1008:0823  8956fa               MOV word ptr [BP + -0x6],DX
1008:0826  0bd0                 OR DX,AX
1008:0828  75e1                 JNZ 0x1008:080b
1008:082a  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:082d  0bc6                 OR AX,SI
1008:082f  741a                 JZ 0x1008:084b
1008:0831  8e46fa               MOV ES,word ptr [BP + -0x6]
1008:0834  66268b04             MOV EAX,dword ptr ES:[SI]
1008:0838  66a3d208             MOV [0x8d2],EAX
1008:083c  06                   PUSH ES
1008:083d  56                   PUSH SI
1008:083e  0e                   PUSH CS
1008:083f  e8bef7               CALL 0x1008:0000
1008:0842  83c404               ADD SP,0x4
1008:0845  56                   PUSH SI
1008:0846  9a0c007010           CALLF 0x1070:000c
1008:084b  1f                   POP DS
1008:084c  5e                   POP SI
1008:084d  c9                   LEAVE
1008:084e  ca0400               RETF 0x4
; undefined 1 bytes at 1008:0851

; ==== FUNCTION FUN_1008_0852 entry=1008:0852 sig=undefined __stdcall16far FUN_1008_0852(void)
1008:0852  c8040000             ENTER 0x4,0x0
1008:0856  1e                   PUSH DS
1008:0857  b86010               MOV AX,0x1060
1008:085a  8ed8                 MOV AX,DS
1008:085c  a1d208               MOV AX,[0x8d2]
1008:085f  8b16d408             MOV DX,word ptr [0x8d4]
1008:0863  8bd8                 MOV BX,AX
1008:0865  8956fe               MOV word ptr [BP + -0x2],DX
1008:0868  0bd0                 OR DX,AX
1008:086a  741f                 JZ 0x1008:088b
1008:086c  668b460a             MOV EAX,dword ptr [BP + 0xa]
1008:0870  8e46fe               MOV ES,word ptr [BP + -0x2]
1008:0873  66263987c001         CMP dword ptr ES:[BX + 0x1c0],EAX
1008:0879  7410                 JZ 0x1008:088b
1008:087b  268b07               MOV AX,word ptr ES:[BX]
1008:087e  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1008:0882  8bd8                 MOV BX,AX
1008:0884  8956fe               MOV word ptr [BP + -0x2],DX
1008:0887  0bd0                 OR DX,AX
1008:0889  75e1                 JNZ 0x1008:086c
1008:088b  8b46fe               MOV AX,word ptr [BP + -0x2]
1008:088e  0bc3                 OR AX,BX
1008:0890  740d                 JZ 0x1008:089f
1008:0892  668b4606             MOV EAX,dword ptr [BP + 0x6]
1008:0896  8e46fe               MOV ES,word ptr [BP + -0x2]
1008:0899  66268987a402         MOV dword ptr ES:[BX + 0x2a4],EAX
1008:089f  1f                   POP DS
1008:08a0  c9                   LEAVE
1008:08a1  ca0800               RETF 0x8

; ==== FUNCTION FUN_1008_08a4 entry=1008:08a4 sig=undefined __cdecl16far FUN_1008_08a4(void)
1008:08a4  c8060000             ENTER 0x6,0x0
1008:08a8  57                   PUSH DI
1008:08a9  56                   PUSH SI
1008:08aa  1e                   PUSH DS
1008:08ab  b86010               MOV AX,0x1060
1008:08ae  8ed8                 MOV AX,DS
1008:08b0  6a00                 PUSH 0x0
1008:08b2  9ac0007010           CALLF 0x1070:00c0
1008:08b7  8bf8                 MOV DI,AX
1008:08b9  50                   PUSH AX
1008:08ba  6a5e                 PUSH 0x5e
1008:08bc  9a78017010           CALLF 0x1070:0178
1008:08c1  8946fe               MOV word ptr [BP + -0x2],AX
1008:08c4  57                   PUSH DI
1008:08c5  9a6a102810           CALLF 0x1028:106a
1008:08ca  83c402               ADD SP,0x2
1008:08cd  8bf0                 MOV SI,AX
1008:08cf  8956fc               MOV word ptr [BP + -0x4],DX
1008:08d2  6a00                 PUSH 0x0
1008:08d4  57                   PUSH DI
1008:08d5  9ac4007010           CALLF 0x1070:00c4
1008:08da  f646fe10             TEST byte ptr [BP + -0x2],0x10
1008:08de  7422                 JZ 0x1008:0902
1008:08e0  ff76fc               PUSH word ptr [BP + -0x4]
1008:08e3  56                   PUSH SI
1008:08e4  6a02                 PUSH 0x2
1008:08e6  9a74007010           CALLF 0x1070:0074
1008:08eb  0bc0                 OR AX,AX
1008:08ed  7513                 JNZ 0x1008:0902
1008:08ef  8e46fc               MOV ES,word ptr [BP + -0x4]
1008:08f2  26813c5052           CMP word ptr ES:[SI],0x5250
1008:08f7  7509                 JNZ 0x1008:0902
1008:08f9  b80100               MOV AX,0x1
1008:08fc  1f                   POP DS
1008:08fd  5e                   POP SI
1008:08fe  5f                   POP DI
1008:08ff  c9                   LEAVE
1008:0900  cb                   RETF
; undefined 1 bytes at 1008:0901
1008:0902  33c0                 XOR AX,AX
1008:0904  1f                   POP DS
1008:0905  5e                   POP SI
1008:0906  5f                   POP DI
1008:0907  c9                   LEAVE
1008:0908  cb                   RETF
; undefined 1 bytes at 1008:0909

; ==== FUNCTION FUN_1008_090a entry=1008:090a sig=undefined __cdecl16far FUN_1008_090a(void)
1008:090a  c80a0000             ENTER 0xa,0x0
1008:090e  57                   PUSH DI
1008:090f  56                   PUSH SI
1008:0910  c45e0a               LES BX,[BP + 0xa]
1008:0913  6626c707cc010000     MOV dword ptr ES:[BX],0x1cc
1008:091b  c45e06               LES BX,[BP + 0x6]
1008:091e  66268b4704           MOV EAX,dword ptr ES:[BX + 0x4]
1008:0923  c45e0a               LES BX,[BP + 0xa]
1008:0926  6626894704           MOV dword ptr ES:[BX + 0x4],EAX
1008:092b  c45e06               LES BX,[BP + 0x6]
1008:092e  66268b4708           MOV EAX,dword ptr ES:[BX + 0x8]
1008:0933  c45e0a               LES BX,[BP + 0xa]
1008:0936  6626894708           MOV dword ptr ES:[BX + 0x8],EAX
1008:093b  c45e06               LES BX,[BP + 0x6]
1008:093e  66268b470c           MOV EAX,dword ptr ES:[BX + 0xc]
1008:0943  c45e0a               LES BX,[BP + 0xa]
1008:0946  662689470c           MOV dword ptr ES:[BX + 0xc],EAX
1008:094b  8b4606               MOV AX,word ptr [BP + 0x6]
1008:094e  8b5608               MOV DX,word ptr [BP + 0x8]
1008:0951  051000               ADD AX,0x10
1008:0954  1e                   PUSH DS
1008:0955  8d7f10               LEA DI,[BX + 0x10]
1008:0958  8bf0                 MOV SI,AX
1008:095a  8eda                 MOV DX,DS
1008:095c  66b914000000         MOV ECX,0x14
1008:0962  f366a5               MOVSD.REP ES:DI,SI
1008:0965  1f                   POP DS
1008:0966  c45e06               LES BX,[BP + 0x6]
1008:0969  66268b4760           MOV EAX,dword ptr ES:[BX + 0x60]
1008:096e  c45e0a               LES BX,[BP + 0xa]
1008:0971  6626894760           MOV dword ptr ES:[BX + 0x60],EAX
1008:0976  c45e06               LES BX,[BP + 0x6]
1008:0979  66268b4764           MOV EAX,dword ptr ES:[BX + 0x64]
1008:097e  c45e0a               LES BX,[BP + 0xa]
1008:0981  6626894764           MOV dword ptr ES:[BX + 0x64],EAX
1008:0986  c45e06               LES BX,[BP + 0x6]
1008:0989  66268b4768           MOV EAX,dword ptr ES:[BX + 0x68]
1008:098e  c45e0a               LES BX,[BP + 0xa]
1008:0991  6626894768           MOV dword ptr ES:[BX + 0x68],EAX
1008:0996  c45e06               LES BX,[BP + 0x6]
1008:0999  66268b476c           MOV EAX,dword ptr ES:[BX + 0x6c]
1008:099e  c45e0a               LES BX,[BP + 0xa]
1008:09a1  662689476c           MOV dword ptr ES:[BX + 0x6c],EAX
1008:09a6  c45e06               LES BX,[BP + 0x6]
1008:09a9  66268b4770           MOV EAX,dword ptr ES:[BX + 0x70]
1008:09ae  c45e0a               LES BX,[BP + 0xa]
1008:09b1  6626894770           MOV dword ptr ES:[BX + 0x70],EAX
1008:09b6  c45e06               LES BX,[BP + 0x6]
1008:09b9  66268b4774           MOV EAX,dword ptr ES:[BX + 0x74]
1008:09be  c45e0a               LES BX,[BP + 0xa]
1008:09c1  6626894774           MOV dword ptr ES:[BX + 0x74],EAX
1008:09c6  c45e06               LES BX,[BP + 0x6]
1008:09c9  66268b4778           MOV EAX,dword ptr ES:[BX + 0x78]
1008:09ce  c45e0a               LES BX,[BP + 0xa]
1008:09d1  6626894778           MOV dword ptr ES:[BX + 0x78],EAX
1008:09d6  c45e06               LES BX,[BP + 0x6]
1008:09d9  66268b477c           MOV EAX,dword ptr ES:[BX + 0x7c]
1008:09de  c45e0a               LES BX,[BP + 0xa]
1008:09e1  662689477c           MOV dword ptr ES:[BX + 0x7c],EAX
1008:09e6  c45e06               LES BX,[BP + 0x6]
1008:09e9  66268b878000         MOV EAX,dword ptr ES:[BX + 0x80]
1008:09ef  c45e0a               LES BX,[BP + 0xa]
1008:09f2  662689878000         MOV dword ptr ES:[BX + 0x80],EAX
1008:09f8  c45e06               LES BX,[BP + 0x6]
1008:09fb  66268b878400         MOV EAX,dword ptr ES:[BX + 0x84]
1008:0a01  c45e0a               LES BX,[BP + 0xa]
1008:0a04  662689878400         MOV dword ptr ES:[BX + 0x84],EAX
1008:0a0a  c45e06               LES BX,[BP + 0x6]
1008:0a0d  66268b878800         MOV EAX,dword ptr ES:[BX + 0x88]
1008:0a13  c45e0a               LES BX,[BP + 0xa]
1008:0a16  662689878800         MOV dword ptr ES:[BX + 0x88],EAX
1008:0a1c  c45e06               LES BX,[BP + 0x6]
1008:0a1f  66268b878c00         MOV EAX,dword ptr ES:[BX + 0x8c]
1008:0a25  c45e0a               LES BX,[BP + 0xa]
1008:0a28  662689878c00         MOV dword ptr ES:[BX + 0x8c],EAX
1008:0a2e  c45e06               LES BX,[BP + 0x6]
1008:0a31  66268b879000         MOV EAX,dword ptr ES:[BX + 0x90]
1008:0a37  c45e0a               LES BX,[BP + 0xa]
1008:0a3a  662689879000         MOV dword ptr ES:[BX + 0x90],EAX
1008:0a40  c45e06               LES BX,[BP + 0x6]
1008:0a43  66268b879400         MOV EAX,dword ptr ES:[BX + 0x94]
1008:0a49  c45e0a               LES BX,[BP + 0xa]
1008:0a4c  662689879400         MOV dword ptr ES:[BX + 0x94],EAX
1008:0a52  c45e06               LES BX,[BP + 0x6]
1008:0a55  66268b879800         MOV EAX,dword ptr ES:[BX + 0x98]
1008:0a5b  c45e0a               LES BX,[BP + 0xa]
1008:0a5e  662689879800         MOV dword ptr ES:[BX + 0x98],EAX
1008:0a64  c45e06               LES BX,[BP + 0x6]
1008:0a67  66268b879c00         MOV EAX,dword ptr ES:[BX + 0x9c]
1008:0a6d  c45e0a               LES BX,[BP + 0xa]
1008:0a70  662689879c00         MOV dword ptr ES:[BX + 0x9c],EAX
1008:0a76  c45e06               LES BX,[BP + 0x6]
1008:0a79  66268b87a000         MOV EAX,dword ptr ES:[BX + 0xa0]
1008:0a7f  c45e0a               LES BX,[BP + 0xa]
1008:0a82  66268987a000         MOV dword ptr ES:[BX + 0xa0],EAX
1008:0a88  c45e06               LES BX,[BP + 0x6]
1008:0a8b  66268b87a400         MOV EAX,dword ptr ES:[BX + 0xa4]
1008:0a91  c45e0a               LES BX,[BP + 0xa]
1008:0a94  66268987a400         MOV dword ptr ES:[BX + 0xa4],EAX
1008:0a9a  c45e06               LES BX,[BP + 0x6]
1008:0a9d  66268b87a800         MOV EAX,dword ptr ES:[BX + 0xa8]
1008:0aa3  c45e0a               LES BX,[BP + 0xa]
1008:0aa6  66268987a800         MOV dword ptr ES:[BX + 0xa8],EAX
1008:0aac  c45e06               LES BX,[BP + 0x6]
1008:0aaf  66268b87ac00         MOV EAX,dword ptr ES:[BX + 0xac]
1008:0ab5  c45e0a               LES BX,[BP + 0xa]
1008:0ab8  66268987ac00         MOV dword ptr ES:[BX + 0xac],EAX
1008:0abe  c45e06               LES BX,[BP + 0x6]
1008:0ac1  66268b87b000         MOV EAX,dword ptr ES:[BX + 0xb0]
1008:0ac7  c45e0a               LES BX,[BP + 0xa]
1008:0aca  66268987b000         MOV dword ptr ES:[BX + 0xb0],EAX
1008:0ad0  c45e06               LES BX,[BP + 0x6]
1008:0ad3  66268b87b400         MOV EAX,dword ptr ES:[BX + 0xb4]
1008:0ad9  c45e0a               LES BX,[BP + 0xa]
1008:0adc  66268987b400         MOV dword ptr ES:[BX + 0xb4],EAX
1008:0ae2  c45e06               LES BX,[BP + 0x6]
1008:0ae5  66268b87b800         MOV EAX,dword ptr ES:[BX + 0xb8]
1008:0aeb  c45e0a               LES BX,[BP + 0xa]
1008:0aee  66268987b800         MOV dword ptr ES:[BX + 0xb8],EAX
1008:0af4  c45e06               LES BX,[BP + 0x6]
1008:0af7  66268b87bc00         MOV EAX,dword ptr ES:[BX + 0xbc]
1008:0afd  c45e0a               LES BX,[BP + 0xa]
1008:0b00  66268987bc00         MOV dword ptr ES:[BX + 0xbc],EAX
1008:0b06  c45e06               LES BX,[BP + 0x6]
1008:0b09  66268b87c000         MOV EAX,dword ptr ES:[BX + 0xc0]
1008:0b0f  c45e0a               LES BX,[BP + 0xa]
1008:0b12  66268987c000         MOV dword ptr ES:[BX + 0xc0],EAX
1008:0b18  c45e06               LES BX,[BP + 0x6]
1008:0b1b  66268b87e400         MOV EAX,dword ptr ES:[BX + 0xe4]
1008:0b21  c45e0a               LES BX,[BP + 0xa]
1008:0b24  66268987e400         MOV dword ptr ES:[BX + 0xe4],EAX
1008:0b2a  c45e06               LES BX,[BP + 0x6]
1008:0b2d  66268b87e800         MOV EAX,dword ptr ES:[BX + 0xe8]
1008:0b33  c45e0a               LES BX,[BP + 0xa]
1008:0b36  66268987e800         MOV dword ptr ES:[BX + 0xe8],EAX
1008:0b3c  c45e06               LES BX,[BP + 0x6]
1008:0b3f  66268b87ec00         MOV EAX,dword ptr ES:[BX + 0xec]
1008:0b45  c45e0a               LES BX,[BP + 0xa]
1008:0b48  66268987ec00         MOV dword ptr ES:[BX + 0xec],EAX
1008:0b4e  c45e06               LES BX,[BP + 0x6]
1008:0b51  66268b87f000         MOV EAX,dword ptr ES:[BX + 0xf0]
1008:0b57  c45e0a               LES BX,[BP + 0xa]
1008:0b5a  66268987f000         MOV dword ptr ES:[BX + 0xf0],EAX
1008:0b60  c45e06               LES BX,[BP + 0x6]
1008:0b63  66268b87f400         MOV EAX,dword ptr ES:[BX + 0xf4]
1008:0b69  c45e0a               LES BX,[BP + 0xa]
1008:0b6c  66268987f400         MOV dword ptr ES:[BX + 0xf4],EAX
1008:0b72  c45e06               LES BX,[BP + 0x6]
1008:0b75  66268b87f800         MOV EAX,dword ptr ES:[BX + 0xf8]
1008:0b7b  c45e0a               LES BX,[BP + 0xa]
1008:0b7e  66268987f800         MOV dword ptr ES:[BX + 0xf8],EAX
1008:0b84  c45e06               LES BX,[BP + 0x6]
1008:0b87  66268b87fc00         MOV EAX,dword ptr ES:[BX + 0xfc]
1008:0b8d  c45e0a               LES BX,[BP + 0xa]
1008:0b90  66268987fc00         MOV dword ptr ES:[BX + 0xfc],EAX
1008:0b96  662bc0               SUB EAX,EAX
1008:0b99  662689870c01         MOV dword ptr ES:[BX + 0x10c],EAX
1008:0b9f  662689871001         MOV dword ptr ES:[BX + 0x110],EAX
1008:0ba5  662689871401         MOV dword ptr ES:[BX + 0x114],EAX
1008:0bab  662689873801         MOV dword ptr ES:[BX + 0x138],EAX
1008:0bb1  662689873c01         MOV dword ptr ES:[BX + 0x13c],EAX
1008:0bb7  662689874001         MOV dword ptr ES:[BX + 0x140],EAX
1008:0bbd  662689876401         MOV dword ptr ES:[BX + 0x164],EAX
1008:0bc3  662689876801         MOV dword ptr ES:[BX + 0x168],EAX
1008:0bc9  662689876c01         MOV dword ptr ES:[BX + 0x16c],EAX
1008:0bcf  c45e06               LES BX,[BP + 0x6]
1008:0bd2  66268b870001         MOV EAX,dword ptr ES:[BX + 0x100]
1008:0bd8  c45e0a               LES BX,[BP + 0xa]
1008:0bdb  662689870001         MOV dword ptr ES:[BX + 0x100],EAX
1008:0be1  c45e06               LES BX,[BP + 0x6]
1008:0be4  66268b870401         MOV EAX,dword ptr ES:[BX + 0x104]
1008:0bea  c45e0a               LES BX,[BP + 0xa]
1008:0bed  662689870401         MOV dword ptr ES:[BX + 0x104],EAX
1008:0bf3  c45e06               LES BX,[BP + 0x6]
1008:0bf6  66268b870801         MOV EAX,dword ptr ES:[BX + 0x108]
1008:0bfc  c45e0a               LES BX,[BP + 0xa]
1008:0bff  662689870801         MOV dword ptr ES:[BX + 0x108],EAX
1008:0c05  662bc0               SUB EAX,EAX
1008:0c08  662689879001         MOV dword ptr ES:[BX + 0x190],EAX
1008:0c0e  662689879401         MOV dword ptr ES:[BX + 0x194],EAX
1008:0c14  662689879801         MOV dword ptr ES:[BX + 0x198],EAX
1008:0c1a  8d87c400             LEA AX,[BX + 0xc4]
1008:0c1e  8946fc               MOV word ptr [BP + -0x4],AX
1008:0c21  8c46fe               MOV word ptr [BP + -0x2],ES
1008:0c24  8b4606               MOV AX,word ptr [BP + 0x6]
1008:0c27  8b5608               MOV DX,word ptr [BP + 0x8]
1008:0c2a  05c400               ADD AX,0xc4
1008:0c2d  8956fa               MOV word ptr [BP + -0x6],DX
1008:0c30  c746f60800           MOV word ptr [BP + -0xa],0x8
1008:0c35  8b5efc               MOV BX,word ptr [BP + -0x4]
1008:0c38  8bf8                 MOV DI,AX
1008:0c3a  8b4ef6               MOV CX,word ptr [BP + -0xa]
1008:0c3d  8e46fa               MOV ES,word ptr [BP + -0x6]
1008:0c40  66268b05             MOV EAX,dword ptr ES:[DI]
1008:0c44  8e46fe               MOV ES,word ptr [BP + -0x2]
1008:0c47  66268907             MOV dword ptr ES:[BX],EAX
1008:0c4b  8e46fe               MOV ES,word ptr [BP + -0x2]
1008:0c4e  662bc0               SUB EAX,EAX
1008:0c51  6626894754           MOV dword ptr ES:[BX + 0x54],EAX
1008:0c56  8e46fe               MOV ES,word ptr [BP + -0x2]
1008:0c59  2689878200           MOV word ptr ES:[BX + 0x82],AX
1008:0c5e  2689878000           MOV word ptr ES:[BX + 0x80],AX
1008:0c63  8e46fe               MOV ES,word ptr [BP + -0x2]
1008:0c66  268987ae00           MOV word ptr ES:[BX + 0xae],AX
1008:0c6b  268987ac00           MOV word ptr ES:[BX + 0xac],AX
1008:0c70  83c304               ADD BX,0x4
1008:0c73  83c704               ADD DI,0x4
1008:0c76  49                   DEC CX
1008:0c77  75c4                 JNZ 0x1008:0c3d
1008:0c79  8b5e0a               MOV BX,word ptr [BP + 0xa]
1008:0c7c  8b7e06               MOV DI,word ptr [BP + 0x6]
1008:0c7f  8e4608               MOV ES,word ptr [BP + 0x8]
1008:0c82  66268b850c01         MOV EAX,dword ptr ES:[DI + 0x10c]
1008:0c88  8e460c               MOV ES,word ptr [BP + 0xc]
1008:0c8b  662689879c01         MOV dword ptr ES:[BX + 0x19c],EAX
1008:0c91  6626c787a00100000000 MOV dword ptr ES:[BX + 0x1a0],0x0
1008:0c9b  8e4608               MOV ES,word ptr [BP + 0x8]
1008:0c9e  66268b851401         MOV EAX,dword ptr ES:[DI + 0x114]
1008:0ca4  8e460c               MOV ES,word ptr [BP + 0xc]
1008:0ca7  66268987a401         MOV dword ptr ES:[BX + 0x1a4],EAX
1008:0cad  8e4608               MOV ES,word ptr [BP + 0x8]
1008:0cb0  66268b851801         MOV EAX,dword ptr ES:[DI + 0x118]
1008:0cb6  8e460c               MOV ES,word ptr [BP + 0xc]
1008:0cb9  66268987a801         MOV dword ptr ES:[BX + 0x1a8],EAX
1008:0cbf  8e4608               MOV ES,word ptr [BP + 0x8]
1008:0cc2  66268b851c01         MOV EAX,dword ptr ES:[DI + 0x11c]
1008:0cc8  8e460c               MOV ES,word ptr [BP + 0xc]
1008:0ccb  66268987ac01         MOV dword ptr ES:[BX + 0x1ac],EAX
1008:0cd1  8e4608               MOV ES,word ptr [BP + 0x8]
1008:0cd4  66268b852001         MOV EAX,dword ptr ES:[DI + 0x120]
1008:0cda  8e460c               MOV ES,word ptr [BP + 0xc]
1008:0cdd  66268987b001         MOV dword ptr ES:[BX + 0x1b0],EAX
1008:0ce3  8e4608               MOV ES,word ptr [BP + 0x8]
1008:0ce6  66268b852401         MOV EAX,dword ptr ES:[DI + 0x124]
1008:0cec  8e460c               MOV ES,word ptr [BP + 0xc]
1008:0cef  66268987b401         MOV dword ptr ES:[BX + 0x1b4],EAX
1008:0cf5  8e4608               MOV ES,word ptr [BP + 0x8]
1008:0cf8  66268b852801         MOV EAX,dword ptr ES:[DI + 0x128]
1008:0cfe  8e460c               MOV ES,word ptr [BP + 0xc]
1008:0d01  66268987b801         MOV dword ptr ES:[BX + 0x1b8],EAX
1008:0d07  8e4608               MOV ES,word ptr [BP + 0x8]
1008:0d0a  66268b852c01         MOV EAX,dword ptr ES:[DI + 0x12c]
1008:0d10  8e460c               MOV ES,word ptr [BP + 0xc]
1008:0d13  66268987bc01         MOV dword ptr ES:[BX + 0x1bc],EAX
1008:0d19  662bc0               SUB EAX,EAX
1008:0d1c  66268987c001         MOV dword ptr ES:[BX + 0x1c0],EAX
1008:0d22  66268987c401         MOV dword ptr ES:[BX + 0x1c4],EAX
1008:0d28  66268987c801         MOV dword ptr ES:[BX + 0x1c8],EAX
1008:0d2e  5e                   POP SI
1008:0d2f  5f                   POP DI
1008:0d30  c9                   LEAVE
1008:0d31  cb                   RETF

; ==== FUNCTION FUN_1010_0000 entry=1010:0000 sig=undefined __stdcall16far FUN_1010_0000(void)
1010:0000  55                   PUSH BP
1010:0001  8bec                 MOV BP,SP
1010:0003  56                   PUSH SI
1010:0004  1e                   PUSH DS
1010:0005  b86010               MOV AX,0x1060
1010:0008  8ed8                 MOV AX,DS
1010:000a  8b7606               MOV SI,word ptr [BP + 0x6]
1010:000d  8b4608               MOV AX,word ptr [BP + 0x8]
1010:0010  50                   PUSH AX
1010:0011  56                   PUSH SI
1010:0012  8ec0                 MOV AX,ES
1010:0014  26ff5c10             CALLF [SI + 0x10]
1010:0018  1f                   POP DS
1010:0019  5e                   POP SI
1010:001a  c9                   LEAVE
1010:001b  ca0400               RETF 0x4

; ==== FUNCTION FUN_1010_001e entry=1010:001e sig=undefined __stdcall16far FUN_1010_001e(void)
1010:001e  55                   PUSH BP
1010:001f  8bec                 MOV BP,SP
1010:0021  56                   PUSH SI
1010:0022  1e                   PUSH DS
1010:0023  b86010               MOV AX,0x1060
1010:0026  8ed8                 MOV AX,DS
1010:0028  8b7606               MOV SI,word ptr [BP + 0x6]
1010:002b  8b4608               MOV AX,word ptr [BP + 0x8]
1010:002e  50                   PUSH AX
1010:002f  56                   PUSH SI
1010:0030  8ec0                 MOV AX,ES
1010:0032  26ff5c14             CALLF [SI + 0x14]
1010:0036  1f                   POP DS
1010:0037  5e                   POP SI
1010:0038  c9                   LEAVE
1010:0039  ca0400               RETF 0x4

; ==== FUNCTION FUN_1010_003c entry=1010:003c sig=undefined __stdcall16far FUN_1010_003c(void)
1010:003c  55                   PUSH BP
1010:003d  8bec                 MOV BP,SP
1010:003f  56                   PUSH SI
1010:0040  1e                   PUSH DS
1010:0041  b86010               MOV AX,0x1060
1010:0044  8ed8                 MOV AX,DS
1010:0046  8b7606               MOV SI,word ptr [BP + 0x6]
1010:0049  8b4608               MOV AX,word ptr [BP + 0x8]
1010:004c  50                   PUSH AX
1010:004d  56                   PUSH SI
1010:004e  8ec0                 MOV AX,ES
1010:0050  26ff5c10             CALLF [SI + 0x10]
1010:0054  1f                   POP DS
1010:0055  5e                   POP SI
1010:0056  c9                   LEAVE
1010:0057  ca0400               RETF 0x4

; ==== FUNCTION FUN_1010_005a entry=1010:005a sig=undefined __stdcall16far FUN_1010_005a(void)
1010:005a  55                   PUSH BP
1010:005b  8bec                 MOV BP,SP
1010:005d  56                   PUSH SI
1010:005e  1e                   PUSH DS
1010:005f  b86010               MOV AX,0x1060
1010:0062  8ed8                 MOV AX,DS
1010:0064  8b7606               MOV SI,word ptr [BP + 0x6]
1010:0067  8b4608               MOV AX,word ptr [BP + 0x8]
1010:006a  50                   PUSH AX
1010:006b  56                   PUSH SI
1010:006c  8ec0                 MOV AX,ES
1010:006e  26ff5c14             CALLF [SI + 0x14]
1010:0072  1f                   POP DS
1010:0073  5e                   POP SI
1010:0074  c9                   LEAVE
1010:0075  ca0400               RETF 0x4

; ==== FUNCTION FUN_1010_0078 entry=1010:0078 sig=undefined __stdcall16far FUN_1010_0078(void)
1010:0078  55                   PUSH BP
1010:0079  8bec                 MOV BP,SP
1010:007b  56                   PUSH SI
1010:007c  1e                   PUSH DS
1010:007d  b86010               MOV AX,0x1060
1010:0080  8ed8                 MOV AX,DS
1010:0082  8b7606               MOV SI,word ptr [BP + 0x6]
1010:0085  8b4608               MOV AX,word ptr [BP + 0x8]
1010:0088  50                   PUSH AX
1010:0089  56                   PUSH SI
1010:008a  8ec0                 MOV AX,ES
1010:008c  26ff5c08             CALLF [SI + 0x8]
1010:0090  1f                   POP DS
1010:0091  5e                   POP SI
1010:0092  c9                   LEAVE
1010:0093  ca0400               RETF 0x4

; ==== FUNCTION FUN_1010_0096 entry=1010:0096 sig=undefined __stdcall16far FUN_1010_0096(void)
1010:0096  55                   PUSH BP
1010:0097  8bec                 MOV BP,SP
1010:0099  56                   PUSH SI
1010:009a  1e                   PUSH DS
1010:009b  b86010               MOV AX,0x1060
1010:009e  8ed8                 MOV AX,DS
1010:00a0  8b7606               MOV SI,word ptr [BP + 0x6]
1010:00a3  8b4608               MOV AX,word ptr [BP + 0x8]
1010:00a6  50                   PUSH AX
1010:00a7  56                   PUSH SI
1010:00a8  8ec0                 MOV AX,ES
1010:00aa  26ff5c0c             CALLF [SI + 0xc]
1010:00ae  1f                   POP DS
1010:00af  5e                   POP SI
1010:00b0  c9                   LEAVE
1010:00b1  ca0400               RETF 0x4

; ==== FUNCTION FUN_1010_00b4 entry=1010:00b4 sig=undefined __stdcall16far FUN_1010_00b4(void)
1010:00b4  55                   PUSH BP
1010:00b5  8bec                 MOV BP,SP
1010:00b7  56                   PUSH SI
1010:00b8  1e                   PUSH DS
1010:00b9  b86010               MOV AX,0x1060
1010:00bc  8ed8                 MOV AX,DS
1010:00be  8b7606               MOV SI,word ptr [BP + 0x6]
1010:00c1  8b4608               MOV AX,word ptr [BP + 0x8]
1010:00c4  50                   PUSH AX
1010:00c5  56                   PUSH SI
1010:00c6  8ec0                 MOV AX,ES
1010:00c8  26ff5c0c             CALLF [SI + 0xc]
1010:00cc  1f                   POP DS
1010:00cd  5e                   POP SI
1010:00ce  c9                   LEAVE
1010:00cf  ca0400               RETF 0x4

; ==== FUNCTION FUN_1010_00d2 entry=1010:00d2 sig=undefined __stdcall16far FUN_1010_00d2(void)
1010:00d2  55                   PUSH BP
1010:00d3  8bec                 MOV BP,SP
1010:00d5  56                   PUSH SI
1010:00d6  1e                   PUSH DS
1010:00d7  b86010               MOV AX,0x1060
1010:00da  8ed8                 MOV AX,DS
1010:00dc  8b7606               MOV SI,word ptr [BP + 0x6]
1010:00df  8b4608               MOV AX,word ptr [BP + 0x8]
1010:00e2  50                   PUSH AX
1010:00e3  56                   PUSH SI
1010:00e4  8ec0                 MOV AX,ES
1010:00e6  26ff5c10             CALLF [SI + 0x10]
1010:00ea  1f                   POP DS
1010:00eb  5e                   POP SI
1010:00ec  c9                   LEAVE
1010:00ed  ca0400               RETF 0x4

; ==== FUNCTION FUN_1010_00f0 entry=1010:00f0 sig=undefined __stdcall16far FUN_1010_00f0(void)
1010:00f0  55                   PUSH BP
1010:00f1  8bec                 MOV BP,SP
1010:00f3  56                   PUSH SI
1010:00f4  1e                   PUSH DS
1010:00f5  b86010               MOV AX,0x1060
1010:00f8  8ed8                 MOV AX,DS
1010:00fa  8b7606               MOV SI,word ptr [BP + 0x6]
1010:00fd  8b4608               MOV AX,word ptr [BP + 0x8]
1010:0100  50                   PUSH AX
1010:0101  56                   PUSH SI
1010:0102  8ec0                 MOV AX,ES
1010:0104  26ff5c10             CALLF [SI + 0x10]
1010:0108  1f                   POP DS
1010:0109  5e                   POP SI
1010:010a  c9                   LEAVE
1010:010b  ca0400               RETF 0x4

; ==== FUNCTION FUN_1010_010e entry=1010:010e sig=undefined __stdcall16far FUN_1010_010e(void)
1010:010e  55                   PUSH BP
1010:010f  8bec                 MOV BP,SP
1010:0111  56                   PUSH SI
1010:0112  1e                   PUSH DS
1010:0113  b86010               MOV AX,0x1060
1010:0116  8ed8                 MOV AX,DS
1010:0118  8b7606               MOV SI,word ptr [BP + 0x6]
1010:011b  8b4608               MOV AX,word ptr [BP + 0x8]
1010:011e  50                   PUSH AX
1010:011f  56                   PUSH SI
1010:0120  8ec0                 MOV AX,ES
1010:0122  26ff5c14             CALLF [SI + 0x14]
1010:0126  1f                   POP DS
1010:0127  5e                   POP SI
1010:0128  c9                   LEAVE
1010:0129  ca0400               RETF 0x4

; ==== FUNCTION FUN_1010_012c entry=1010:012c sig=undefined __stdcall16far FUN_1010_012c(void)
1010:012c  55                   PUSH BP
1010:012d  8bec                 MOV BP,SP
1010:012f  56                   PUSH SI
1010:0130  1e                   PUSH DS
1010:0131  b86010               MOV AX,0x1060
1010:0134  8ed8                 MOV AX,DS
1010:0136  8b7606               MOV SI,word ptr [BP + 0x6]
1010:0139  8b4608               MOV AX,word ptr [BP + 0x8]
1010:013c  50                   PUSH AX
1010:013d  56                   PUSH SI
1010:013e  8ec0                 MOV AX,ES
1010:0140  26ff5c18             CALLF [SI + 0x18]
1010:0144  1f                   POP DS
1010:0145  5e                   POP SI
1010:0146  c9                   LEAVE
1010:0147  ca0400               RETF 0x4

; ==== FUNCTION FUN_1010_014a entry=1010:014a sig=undefined __stdcall16far FUN_1010_014a(void)
1010:014a  55                   PUSH BP
1010:014b  8bec                 MOV BP,SP
1010:014d  56                   PUSH SI
1010:014e  1e                   PUSH DS
1010:014f  b86010               MOV AX,0x1060
1010:0152  8ed8                 MOV AX,DS
1010:0154  8b7606               MOV SI,word ptr [BP + 0x6]
1010:0157  8b4608               MOV AX,word ptr [BP + 0x8]
1010:015a  50                   PUSH AX
1010:015b  56                   PUSH SI
1010:015c  8ec0                 MOV AX,ES
1010:015e  26ff5c0c             CALLF [SI + 0xc]
1010:0162  1f                   POP DS
1010:0163  5e                   POP SI
1010:0164  c9                   LEAVE
1010:0165  ca0400               RETF 0x4

; ==== FUNCTION FUN_1010_0168 entry=1010:0168 sig=undefined __stdcall16far FUN_1010_0168(void)
1010:0168  55                   PUSH BP
1010:0169  8bec                 MOV BP,SP
1010:016b  56                   PUSH SI
1010:016c  1e                   PUSH DS
1010:016d  b86010               MOV AX,0x1060
1010:0170  8ed8                 MOV AX,DS
1010:0172  8b7606               MOV SI,word ptr [BP + 0x6]
1010:0175  8b4608               MOV AX,word ptr [BP + 0x8]
1010:0178  50                   PUSH AX
1010:0179  56                   PUSH SI
1010:017a  8ec0                 MOV AX,ES
1010:017c  26ff5c14             CALLF [SI + 0x14]
1010:0180  1f                   POP DS
1010:0181  5e                   POP SI
1010:0182  c9                   LEAVE
1010:0183  ca0400               RETF 0x4

; ==== FUNCTION FUN_1010_0186 entry=1010:0186 sig=undefined __stdcall16far FUN_1010_0186(void)
1010:0186  55                   PUSH BP
1010:0187  8bec                 MOV BP,SP
1010:0189  56                   PUSH SI
1010:018a  1e                   PUSH DS
1010:018b  b86010               MOV AX,0x1060
1010:018e  8ed8                 MOV AX,DS
1010:0190  8b7606               MOV SI,word ptr [BP + 0x6]
1010:0193  8b4608               MOV AX,word ptr [BP + 0x8]
1010:0196  50                   PUSH AX
1010:0197  56                   PUSH SI
1010:0198  8ec0                 MOV AX,ES
1010:019a  26ff9c9c00           CALLF [SI + 0x9c]
1010:019f  1f                   POP DS
1010:01a0  5e                   POP SI
1010:01a1  c9                   LEAVE
1010:01a2  ca0400               RETF 0x4
; undefined 1 bytes at 1010:01a5

; ==== FUNCTION FUN_1010_01a6 entry=1010:01a6 sig=undefined __stdcall16far FUN_1010_01a6(void)
1010:01a6  55                   PUSH BP
1010:01a7  8bec                 MOV BP,SP
1010:01a9  56                   PUSH SI
1010:01aa  1e                   PUSH DS
1010:01ab  b86010               MOV AX,0x1060
1010:01ae  8ed8                 MOV AX,DS
1010:01b0  8b7606               MOV SI,word ptr [BP + 0x6]
1010:01b3  8b4608               MOV AX,word ptr [BP + 0x8]
1010:01b6  50                   PUSH AX
1010:01b7  56                   PUSH SI
1010:01b8  8ec0                 MOV AX,ES
1010:01ba  26ff5c24             CALLF [SI + 0x24]
1010:01be  1f                   POP DS
1010:01bf  5e                   POP SI
1010:01c0  c9                   LEAVE
1010:01c1  ca0400               RETF 0x4

; ==== FUNCTION FUN_1010_01c4 entry=1010:01c4 sig=undefined __stdcall16far FUN_1010_01c4(void)
1010:01c4  55                   PUSH BP
1010:01c5  8bec                 MOV BP,SP
1010:01c7  56                   PUSH SI
1010:01c8  1e                   PUSH DS
1010:01c9  b86010               MOV AX,0x1060
1010:01cc  8ed8                 MOV AX,DS
1010:01ce  8b7606               MOV SI,word ptr [BP + 0x6]
1010:01d1  8b4608               MOV AX,word ptr [BP + 0x8]
1010:01d4  50                   PUSH AX
1010:01d5  56                   PUSH SI
1010:01d6  8ec0                 MOV AX,ES
1010:01d8  26ff5c0c             CALLF [SI + 0xc]
1010:01dc  1f                   POP DS
1010:01dd  5e                   POP SI
1010:01de  c9                   LEAVE
1010:01df  ca0400               RETF 0x4

; ==== FUNCTION FUN_1010_01e2 entry=1010:01e2 sig=undefined __stdcall16far FUN_1010_01e2(void)
1010:01e2  55                   PUSH BP
1010:01e3  8bec                 MOV BP,SP
1010:01e5  56                   PUSH SI
1010:01e6  1e                   PUSH DS
1010:01e7  b86010               MOV AX,0x1060
1010:01ea  8ed8                 MOV AX,DS
1010:01ec  8b7606               MOV SI,word ptr [BP + 0x6]
1010:01ef  8b4608               MOV AX,word ptr [BP + 0x8]
1010:01f2  50                   PUSH AX
1010:01f3  56                   PUSH SI
1010:01f4  8ec0                 MOV AX,ES
1010:01f6  26ff5c10             CALLF [SI + 0x10]
1010:01fa  1f                   POP DS
1010:01fb  5e                   POP SI
1010:01fc  c9                   LEAVE
1010:01fd  ca0400               RETF 0x4

; ==== FUNCTION FUN_1010_0200 entry=1010:0200 sig=undefined __stdcall16far FUN_1010_0200(void)
1010:0200  55                   PUSH BP
1010:0201  8bec                 MOV BP,SP
1010:0203  56                   PUSH SI
1010:0204  1e                   PUSH DS
1010:0205  b86010               MOV AX,0x1060
1010:0208  8ed8                 MOV AX,DS
1010:020a  8b7606               MOV SI,word ptr [BP + 0x6]
1010:020d  8b4608               MOV AX,word ptr [BP + 0x8]
1010:0210  50                   PUSH AX
1010:0211  56                   PUSH SI
1010:0212  8ec0                 MOV AX,ES
1010:0214  26ff5c18             CALLF [SI + 0x18]
1010:0218  1f                   POP DS
1010:0219  5e                   POP SI
1010:021a  c9                   LEAVE
1010:021b  ca0400               RETF 0x4

; ==== FUNCTION FUN_1010_021e entry=1010:021e sig=undefined __stdcall16far FUN_1010_021e(void)
1010:021e  55                   PUSH BP
1010:021f  8bec                 MOV BP,SP
1010:0221  56                   PUSH SI
1010:0222  1e                   PUSH DS
1010:0223  b86010               MOV AX,0x1060
1010:0226  8ed8                 MOV AX,DS
1010:0228  8b7606               MOV SI,word ptr [BP + 0x6]
1010:022b  8b4608               MOV AX,word ptr [BP + 0x8]
1010:022e  50                   PUSH AX
1010:022f  56                   PUSH SI
1010:0230  8ec0                 MOV AX,ES
1010:0232  26ff5c0c             CALLF [SI + 0xc]
1010:0236  1f                   POP DS
1010:0237  5e                   POP SI
1010:0238  c9                   LEAVE
1010:0239  ca0400               RETF 0x4

; ==== FUNCTION FUN_1010_023c entry=1010:023c sig=undefined __stdcall16far FUN_1010_023c(void)
1010:023c  55                   PUSH BP
1010:023d  8bec                 MOV BP,SP
1010:023f  56                   PUSH SI
1010:0240  1e                   PUSH DS
1010:0241  b86010               MOV AX,0x1060
1010:0244  8ed8                 MOV AX,DS
1010:0246  8b7606               MOV SI,word ptr [BP + 0x6]
1010:0249  8b4608               MOV AX,word ptr [BP + 0x8]
1010:024c  50                   PUSH AX
1010:024d  56                   PUSH SI
1010:024e  8ec0                 MOV AX,ES
1010:0250  26ff5c6c             CALLF [SI + 0x6c]
1010:0254  1f                   POP DS
1010:0255  5e                   POP SI
1010:0256  c9                   LEAVE
1010:0257  ca0400               RETF 0x4

; ==== FUNCTION FUN_1010_025a entry=1010:025a sig=undefined __stdcall16far FUN_1010_025a(void)
1010:025a  55                   PUSH BP
1010:025b  8bec                 MOV BP,SP
1010:025d  56                   PUSH SI
1010:025e  1e                   PUSH DS
1010:025f  b86010               MOV AX,0x1060
1010:0262  8ed8                 MOV AX,DS
1010:0264  8b7606               MOV SI,word ptr [BP + 0x6]
1010:0267  8b4608               MOV AX,word ptr [BP + 0x8]
1010:026a  50                   PUSH AX
1010:026b  56                   PUSH SI
1010:026c  8ec0                 MOV AX,ES
1010:026e  26ff5c18             CALLF [SI + 0x18]
1010:0272  1f                   POP DS
1010:0273  5e                   POP SI
1010:0274  c9                   LEAVE
1010:0275  ca0400               RETF 0x4

; ==== FUNCTION FUN_1010_0278 entry=1010:0278 sig=undefined __stdcall16far FUN_1010_0278(void)
1010:0278  55                   PUSH BP
1010:0279  8bec                 MOV BP,SP
1010:027b  56                   PUSH SI
1010:027c  1e                   PUSH DS
1010:027d  b86010               MOV AX,0x1060
1010:0280  8ed8                 MOV AX,DS
1010:0282  8b7606               MOV SI,word ptr [BP + 0x6]
1010:0285  8b4608               MOV AX,word ptr [BP + 0x8]
1010:0288  50                   PUSH AX
1010:0289  56                   PUSH SI
1010:028a  8ec0                 MOV AX,ES
1010:028c  26ff5c10             CALLF [SI + 0x10]
1010:0290  1f                   POP DS
1010:0291  5e                   POP SI
1010:0292  c9                   LEAVE
1010:0293  ca0400               RETF 0x4

; ==== FUNCTION FUN_1010_0296 entry=1010:0296 sig=undefined __stdcall16far FUN_1010_0296(void)
1010:0296  55                   PUSH BP
1010:0297  8bec                 MOV BP,SP
1010:0299  56                   PUSH SI
1010:029a  1e                   PUSH DS
1010:029b  b86010               MOV AX,0x1060
1010:029e  8ed8                 MOV AX,DS
1010:02a0  8b7606               MOV SI,word ptr [BP + 0x6]
1010:02a3  8b4608               MOV AX,word ptr [BP + 0x8]
1010:02a6  50                   PUSH AX
1010:02a7  56                   PUSH SI
1010:02a8  8ec0                 MOV AX,ES
1010:02aa  26ff5c10             CALLF [SI + 0x10]
1010:02ae  1f                   POP DS
1010:02af  5e                   POP SI
1010:02b0  c9                   LEAVE
1010:02b1  ca0400               RETF 0x4

; ==== FUNCTION FUN_1010_02b4 entry=1010:02b4 sig=undefined __stdcall16far FUN_1010_02b4(void)
1010:02b4  55                   PUSH BP
1010:02b5  8bec                 MOV BP,SP
1010:02b7  56                   PUSH SI
1010:02b8  1e                   PUSH DS
1010:02b9  b86010               MOV AX,0x1060
1010:02bc  8ed8                 MOV AX,DS
1010:02be  8b7606               MOV SI,word ptr [BP + 0x6]
1010:02c1  8b4608               MOV AX,word ptr [BP + 0x8]
1010:02c4  50                   PUSH AX
1010:02c5  56                   PUSH SI
1010:02c6  8ec0                 MOV AX,ES
1010:02c8  26ff5c10             CALLF [SI + 0x10]
1010:02cc  1f                   POP DS
1010:02cd  5e                   POP SI
1010:02ce  c9                   LEAVE
1010:02cf  ca0400               RETF 0x4

; ==== FUNCTION FUN_1010_02d2 entry=1010:02d2 sig=undefined __stdcall16far FUN_1010_02d2(void)
1010:02d2  55                   PUSH BP
1010:02d3  8bec                 MOV BP,SP
1010:02d5  56                   PUSH SI
1010:02d6  1e                   PUSH DS
1010:02d7  b86010               MOV AX,0x1060
1010:02da  8ed8                 MOV AX,DS
1010:02dc  8b7606               MOV SI,word ptr [BP + 0x6]
1010:02df  8b4608               MOV AX,word ptr [BP + 0x8]
1010:02e2  50                   PUSH AX
1010:02e3  56                   PUSH SI
1010:02e4  8ec0                 MOV AX,ES
1010:02e6  26ff5c0c             CALLF [SI + 0xc]
1010:02ea  1f                   POP DS
1010:02eb  5e                   POP SI
1010:02ec  c9                   LEAVE
1010:02ed  ca0400               RETF 0x4

; ==== FUNCTION FUN_1010_02f0 entry=1010:02f0 sig=undefined __stdcall16far FUN_1010_02f0(void)
1010:02f0  55                   PUSH BP
1010:02f1  8bec                 MOV BP,SP
1010:02f3  56                   PUSH SI
1010:02f4  1e                   PUSH DS
1010:02f5  b86010               MOV AX,0x1060
1010:02f8  8ed8                 MOV AX,DS
1010:02fa  8b7606               MOV SI,word ptr [BP + 0x6]
1010:02fd  8b4608               MOV AX,word ptr [BP + 0x8]
1010:0300  50                   PUSH AX
1010:0301  56                   PUSH SI
1010:0302  8ec0                 MOV AX,ES
1010:0304  26ff5c18             CALLF [SI + 0x18]
1010:0308  1f                   POP DS
1010:0309  5e                   POP SI
1010:030a  c9                   LEAVE
1010:030b  ca0400               RETF 0x4

; ==== FUNCTION FUN_1010_030e entry=1010:030e sig=undefined __stdcall16far FUN_1010_030e(void)
1010:030e  55                   PUSH BP
1010:030f  8bec                 MOV BP,SP
1010:0311  1e                   PUSH DS
1010:0312  b86010               MOV AX,0x1060
1010:0315  8ed8                 MOV AX,DS
1010:0317  66ff7608             PUSH dword ptr [BP + 0x8]
1010:031b  ff7606               PUSH word ptr [BP + 0x6]
1010:031e  9ab0017010           CALLF 0x1070:01b0
1010:0323  ff760a               PUSH word ptr [BP + 0xa]
1010:0326  9ab4017010           CALLF 0x1070:01b4
1010:032b  1f                   POP DS
1010:032c  c9                   LEAVE
1010:032d  ca0600               RETF 0x6

; ==== FUNCTION FUN_1010_0330 entry=1010:0330 sig=undefined __stdcall16far FUN_1010_0330(void)
1010:0330  c8100000             ENTER 0x10,0x0
1010:0334  1e                   PUSH DS
1010:0335  b86010               MOV AX,0x1060
1010:0338  8ed8                 MOV AX,DS
1010:033a  837e0600             CMP word ptr [BP + 0x6],0x0
1010:033e  746a                 JZ 0x1010:03aa
1010:0340  66c746fa00000000     MOV dword ptr [BP + -0x6],0x0
1010:0348  a1f408               MOV AX,[0x8f4]
1010:034b  0b06f208             OR AX,word ptr [0x8f2]
1010:034f  7531                 JNZ 0x1010:0382
1010:0351  685810               PUSH 0x1058
1010:0354  680200               PUSH 0x2
1010:0357  9a28007010           CALLF 0x1070:0028
1010:035c  8946fe               MOV word ptr [BP + -0x2],AX
1010:035f  0bc0                 OR AX,AX
1010:0361  7507                 JNZ 0x1010:036a
1010:0363  33c0                 XOR AX,AX
1010:0365  1f                   POP DS
1010:0366  c9                   LEAVE
1010:0367  ca1000               RETF 0x10
1010:036a  50                   PUSH AX
1010:036b  666a16               PUSH 0x16
1010:036e  9a30007010           CALLF 0x1070:0030
1010:0373  a3f208               MOV [0x8f2],AX
1010:0376  8916f408             MOV word ptr [0x8f4],DX
1010:037a  8bc2                 MOV AX,DX
1010:037c  0b06f208             OR AX,word ptr [0x8f2]
1010:0380  74e1                 JZ 0x1010:0363
1010:0382  ff7614               PUSH word ptr [BP + 0x14]
1010:0385  9a6a102810           CALLF 0x1028:106a
1010:038a  83c402               ADD SP,0x2
1010:038d  8946fa               MOV word ptr [BP + -0x6],AX
1010:0390  8956fc               MOV word ptr [BP + -0x4],DX
1010:0393  668b56fa             MOV EDX,dword ptr [BP + -0x6]
1010:0397  ff7610               PUSH word ptr [BP + 0x10]
1010:039a  66ff760a             PUSH dword ptr [BP + 0xa]
1010:039e  ff7608               PUSH word ptr [BP + 0x8]
1010:03a1  ff1ef208             CALLF [0x8f2]
1010:03a5  1f                   POP DS
1010:03a6  c9                   LEAVE
1010:03a7  ca1000               RETF 0x10
1010:03aa  66c746f600000000     MOV dword ptr [BP + -0xa],0x0
1010:03b2  ff7614               PUSH word ptr [BP + 0x14]
1010:03b5  6a01                 PUSH 0x1
1010:03b7  9adc017010           CALLF 0x1070:01dc
1010:03bc  8946f0               MOV word ptr [BP + -0x10],AX
1010:03bf  6a0f                 PUSH 0xf
1010:03c1  ff7614               PUSH word ptr [BP + 0x14]
1010:03c4  666a00               PUSH 0x0
1010:03c7  9ad0017010           CALLF 0x1070:01d0
1010:03cc  8946f2               MOV word ptr [BP + -0xe],AX
1010:03cf  8956f4               MOV word ptr [BP + -0xc],DX
1010:03d2  ff7614               PUSH word ptr [BP + 0x14]
1010:03d5  ff76f0               PUSH word ptr [BP + -0x10]
1010:03d8  9adc017010           CALLF 0x1070:01dc
1010:03dd  66837ef2ff           CMP dword ptr [BP + -0xe],-0x1
1010:03e2  0f847dff             JZ 0x1010:0363
1010:03e6  8b46f4               MOV AX,word ptr [BP + -0xc]
1010:03e9  8946fe               MOV word ptr [BP + -0x2],AX
1010:03ec  0bc0                 OR AX,AX
1010:03ee  0f8471ff             JZ 0x1010:0363
1010:03f2  50                   PUSH AX
1010:03f3  666a16               PUSH 0x16
1010:03f6  9a30007010           CALLF 0x1070:0030
1010:03fb  8946fa               MOV word ptr [BP + -0x6],AX
1010:03fe  8956fc               MOV word ptr [BP + -0x4],DX
1010:0401  0bd0                 OR DX,AX
1010:0403  0f845cff             JZ 0x1010:0363
1010:0407  8b46f2               MOV AX,word ptr [BP + -0xe]
1010:040a  c746f60000           MOV word ptr [BP + -0xa],0x0
1010:040f  8946f8               MOV word ptr [BP + -0x8],AX
1010:0412  668b56f6             MOV EDX,dword ptr [BP + -0xa]
1010:0416  ff7610               PUSH word ptr [BP + 0x10]
1010:0419  66ff760a             PUSH dword ptr [BP + 0xa]
1010:041d  ff7608               PUSH word ptr [BP + 0x8]
1010:0420  ff5efa               CALLF [BP + -0x6]
1010:0423  1f                   POP DS
1010:0424  c9                   LEAVE
1010:0425  ca1000               RETF 0x10

; ==== FUNCTION FUN_1010_0428 entry=1010:0428 sig=undefined __stdcall16far FUN_1010_0428(void)
1010:0428  55                   PUSH BP
1010:0429  8bec                 MOV BP,SP
1010:042b  57                   PUSH DI
1010:042c  33ff                 XOR DI,DI
1010:042e  8ec7                 MOV DI,ES
1010:0430  b88416               MOV AX,0x1684
1010:0433  bb0900               MOV BX,0x9
1010:0436  cd2f                 INT 0x2f
1010:0438  8cc0                 MOV AX,ES
1010:043a  0bc7                 OR AX,DI
1010:043c  740a                 JZ 0x1010:0448
1010:043e  0e                   PUSH CS
1010:043f  684804               PUSH 0x448
1010:0442  06                   PUSH ES
1010:0443  57                   PUSH DI
1010:0444  8b4606               MOV AX,word ptr [BP + 0x6]
1010:0447  cb                   RETF
1010:0448  5f                   POP DI
1010:0449  c9                   LEAVE
1010:044a  ca0200               RETF 0x2
; undefined 1 bytes at 1010:044d

; ==== FUNCTION FUN_1010_044e entry=1010:044e sig=undefined __stdcall16far FUN_1010_044e(void)
1010:044e  55                   PUSH BP
1010:044f  8bec                 MOV BP,SP
1010:0451  1e                   PUSH DS
1010:0452  b86010               MOV AX,0x1060
1010:0455  8ed8                 MOV AX,DS
1010:0457  837e0600             CMP word ptr [BP + 0x6],0x0
1010:045b  7405                 JZ 0x1010:0462
1010:045d  680201               PUSH 0x102
1010:0460  eb03                 JMP 0x1010:0465
1010:0462  680101               PUSH 0x101
1010:0465  0e                   PUSH CS
1010:0466  e8bfff               CALL 0x1010:0428
1010:0469  1f                   POP DS
1010:046a  c9                   LEAVE
1010:046b  ca0200               RETF 0x2

; ==== FUNCTION FUN_1010_046e entry=1010:046e sig=undefined __stdcall16far FUN_1010_046e(void)
1010:046e  55                   PUSH BP
1010:046f  8bec                 MOV BP,SP
1010:0471  1e                   PUSH DS
1010:0472  b86010               MOV AX,0x1060
1010:0475  8ed8                 MOV AX,DS
1010:0477  ff7606               PUSH word ptr [BP + 0x6]
1010:047a  9a9c017010           CALLF 0x1070:019c
1010:047f  1f                   POP DS
1010:0480  c9                   LEAVE
1010:0481  ca0200               RETF 0x2

; ==== FUNCTION FUN_1010_0484 entry=1010:0484 sig=undefined __stdcall16far FUN_1010_0484(void)
1010:0484  55                   PUSH BP
1010:0485  8bec                 MOV BP,SP
1010:0487  56                   PUSH SI
1010:0488  1e                   PUSH DS
1010:0489  b86010               MOV AX,0x1060
1010:048c  8ed8                 MOV AX,DS
1010:048e  8b7606               MOV SI,word ptr [BP + 0x6]
1010:0491  8b4608               MOV AX,word ptr [BP + 0x8]
1010:0494  50                   PUSH AX
1010:0495  56                   PUSH SI
1010:0496  8ec0                 MOV AX,ES
1010:0498  26ff5c14             CALLF [SI + 0x14]
1010:049c  1f                   POP DS
1010:049d  5e                   POP SI
1010:049e  c9                   LEAVE
1010:049f  ca0400               RETF 0x4

; ==== FUNCTION FUN_1018_0000 entry=1018:0000 sig=undefined __cdecl16far FUN_1018_0000(void)
1018:0000  c8020000             ENTER 0x2,0x0
1018:0004  56                   PUSH SI
1018:0005  1e                   PUSH DS
1018:0006  b86010               MOV AX,0x1060
1018:0009  8ed8                 MOV AX,DS
1018:000b  680080               PUSH -0x8000
1018:000e  9a3c007010           CALLF 0x1070:003c
1018:0013  8946fe               MOV word ptr [BP + -0x2],AX
1018:0016  1e                   PUSH DS
1018:0017  681000               PUSH 0x10
1018:001a  666a00               PUSH 0x0
1018:001d  666a00               PUSH 0x0
1018:0020  666a00               PUSH 0x0
1018:0023  9a58017010           CALLF 0x1070:0158
1018:0028  8bf0                 MOV SI,AX
1018:002a  ff76fe               PUSH word ptr [BP + -0x2]
1018:002d  9a3c007010           CALLF 0x1070:003c
1018:0032  0bf6                 OR SI,SI
1018:0034  7425                 JZ 0x1018:005b
1018:0036  c746fe030c           MOV word ptr [BP + -0x2],0xc03
1018:003b  56                   PUSH SI
1018:003c  666802000800         PUSH 0x80002
1018:0042  8d46fe               LEA AX,[BP + -0x2]
1018:0045  16                   PUSH SS
1018:0046  50                   PUSH AX
1018:0047  666a00               PUSH 0x0
1018:004a  9a40017010           CALLF 0x1070:0140
1018:004f  0bc0                 OR AX,AX
1018:0051  7508                 JNZ 0x1018:005b
1018:0053  56                   PUSH SI
1018:0054  9a68017010           CALLF 0x1070:0168
1018:0059  33f6                 XOR SI,SI
1018:005b  0bf6                 OR SI,SI
1018:005d  740a                 JZ 0x1018:0069
1018:005f  56                   PUSH SI
1018:0060  ff36d608             PUSH word ptr [0x8d6]
1018:0064  9ad4017010           CALLF 0x1070:01d4
1018:0069  8bc6                 MOV AX,SI
1018:006b  1f                   POP DS
1018:006c  5e                   POP SI
1018:006d  c9                   LEAVE
1018:006e  cb                   RETF
; undefined 1 bytes at 1018:006f

; ==== FUNCTION FUN_1018_0070 entry=1018:0070 sig=undefined __stdcall16far FUN_1018_0070(void)
1018:0070  55                   PUSH BP
1018:0071  8bec                 MOV BP,SP
1018:0073  1e                   PUSH DS
1018:0074  b86010               MOV AX,0x1060
1018:0077  8ed8                 MOV AX,DS
1018:0079  8b4e06               MOV CX,word ptr [BP + 0x6]
1018:007c  0bc9                 OR CX,CX
1018:007e  7406                 JZ 0x1018:0086
1018:0080  51                   PUSH CX
1018:0081  9a68017010           CALLF 0x1070:0168
1018:0086  1f                   POP DS
1018:0087  c9                   LEAVE
1018:0088  ca0200               RETF 0x2
; undefined 1 bytes at 1018:008b

; ==== FUNCTION FUN_1018_008c entry=1018:008c sig=undefined __cdecl16far FUN_1018_008c(void)
1018:008c  55                   PUSH BP
1018:008d  8bec                 MOV BP,SP
1018:008f  66837e0e00           CMP dword ptr [BP + 0xe],0x0
1018:0094  740b                 JZ 0x1018:00a1
1018:0096  c45e0e               LES BX,[BP + 0xe]
1018:0099  6626c70700000000     MOV dword ptr ES:[BX],0x0
1018:00a1  ff7606               PUSH word ptr [BP + 0x6]
1018:00a4  68030c               PUSH 0xc03
1018:00a7  66ff760a             PUSH dword ptr [BP + 0xa]
1018:00ab  ff7608               PUSH word ptr [BP + 0x8]
1018:00ae  66ff760e             PUSH dword ptr [BP + 0xe]
1018:00b2  9a40017010           CALLF 0x1070:0140
1018:00b7  c9                   LEAVE
1018:00b8  cb                   RETF
; undefined 1 bytes at 1018:00b9

; ==== FUNCTION FUN_1018_00ba entry=1018:00ba sig=undefined __stdcall16far FUN_1018_00ba(void)
1018:00ba  c8380000             ENTER 0x38,0x0
1018:00be  57                   PUSH DI
1018:00bf  56                   PUSH SI
1018:00c0  1e                   PUSH DS
1018:00c1  b86010               MOV AX,0x1060
1018:00c4  8ed8                 MOV AX,DS
1018:00c6  66c746c801000000     MOV dword ptr [BP + -0x38],0x1
1018:00ce  662bc0               SUB EAX,EAX
1018:00d1  668946cc             MOV dword ptr [BP + -0x34],EAX
1018:00d5  668946d0             MOV dword ptr [BP + -0x30],EAX
1018:00d9  c746d40001           MOV word ptr [BP + -0x2c],0x100
1018:00de  8946d6               MOV word ptr [BP + -0x2a],AX
1018:00e1  668946d8             MOV dword ptr [BP + -0x28],EAX
1018:00e5  c746f41000           MOV word ptr [BP + -0xc],0x10
1018:00ea  8946f6               MOV word ptr [BP + -0xa],AX
1018:00ed  66ff7606             PUSH dword ptr [BP + 0x6]
1018:00f1  6a38                 PUSH 0x38
1018:00f3  8d46c8               LEA AX,[BP + -0x38]
1018:00f6  16                   PUSH SS
1018:00f7  50                   PUSH AX
1018:00f8  6a00                 PUSH 0x0
1018:00fa  9ac0007010           CALLF 0x1070:00c0
1018:00ff  8bf8                 MOV DI,AX
1018:0101  50                   PUSH AX
1018:0102  0e                   PUSH CS
1018:0103  e886ff               CALL 0x1018:008c
1018:0106  83c40c               ADD SP,0xc
1018:0109  8bf0                 MOV SI,AX
1018:010b  6a00                 PUSH 0x0
1018:010d  57                   PUSH DI
1018:010e  9ac4007010           CALLF 0x1070:00c4
1018:0113  0bf6                 OR SI,SI
1018:0115  750a                 JNZ 0x1018:0121
1018:0117  c45e06               LES BX,[BP + 0x6]
1018:011a  6626833f00           CMP dword ptr ES:[BX],0x0
1018:011f  7517                 JNZ 0x1018:0138
1018:0121  66ff7606             PUSH dword ptr [BP + 0x6]
1018:0125  6a38                 PUSH 0x38
1018:0127  8d46c8               LEA AX,[BP + -0x38]
1018:012a  16                   PUSH SS
1018:012b  50                   PUSH AX
1018:012c  ff760a               PUSH word ptr [BP + 0xa]
1018:012f  0e                   PUSH CS
1018:0130  e859ff               CALL 0x1018:008c
1018:0133  83c40c               ADD SP,0xc
1018:0136  8bf0                 MOV SI,AX
1018:0138  8bc6                 MOV AX,SI
1018:013a  1f                   POP DS
1018:013b  5e                   POP SI
1018:013c  5f                   POP DI
1018:013d  c9                   LEAVE
1018:013e  ca0600               RETF 0x6
; undefined 1 bytes at 1018:0141

; ==== FUNCTION FUN_1018_0142 entry=1018:0142 sig=undefined __stdcall16far FUN_1018_0142(void)
1018:0142  55                   PUSH BP
1018:0143  8bec                 MOV BP,SP
1018:0145  56                   PUSH SI
1018:0146  1e                   PUSH DS
1018:0147  b86010               MOV AX,0x1060
1018:014a  8ed8                 MOV AX,DS
1018:014c  8b7606               MOV SI,word ptr [BP + 0x6]
1018:014f  8e4608               MOV ES,word ptr [BP + 0x8]
1018:0152  6626837c44ff         CMP dword ptr ES:[SI + 0x44],-0x1
1018:0158  750d                 JNZ 0x1018:0167
1018:015a  268b4434             MOV AX,word ptr ES:[SI + 0x34]
1018:015e  268b5436             MOV DX,word ptr ES:[SI + 0x36]
1018:0162  8bf0                 MOV SI,AX
1018:0164  895608               MOV word ptr [BP + 0x8],DX
1018:0167  8e4608               MOV ES,word ptr [BP + 0x8]
1018:016a  6626837c4400         CMP dword ptr ES:[SI + 0x44],0x0
1018:0170  7406                 JZ 0x1018:0178
1018:0172  06                   PUSH ES
1018:0173  56                   PUSH SI
1018:0174  26ff5c44             CALLF [SI + 0x44]
1018:0178  1f                   POP DS
1018:0179  5e                   POP SI
1018:017a  c9                   LEAVE
1018:017b  ca0400               RETF 0x4

; ==== FUNCTION FUN_1018_017e entry=1018:017e sig=undefined __stdcall16far FUN_1018_017e(void)
1018:017e  55                   PUSH BP
1018:017f  8bec                 MOV BP,SP
1018:0181  56                   PUSH SI
1018:0182  1e                   PUSH DS
1018:0183  b86010               MOV AX,0x1060
1018:0186  8ed8                 MOV AX,DS
1018:0188  8b7606               MOV SI,word ptr [BP + 0x6]
1018:018b  8e4608               MOV ES,word ptr [BP + 0x8]
1018:018e  6626837c44ff         CMP dword ptr ES:[SI + 0x44],-0x1
1018:0194  750d                 JNZ 0x1018:01a3
1018:0196  268b4434             MOV AX,word ptr ES:[SI + 0x34]
1018:019a  268b5436             MOV DX,word ptr ES:[SI + 0x36]
1018:019e  8bf0                 MOV SI,AX
1018:01a0  895608               MOV word ptr [BP + 0x8],DX
1018:01a3  8e4608               MOV ES,word ptr [BP + 0x8]
1018:01a6  6626837c4000         CMP dword ptr ES:[SI + 0x40],0x0
1018:01ac  7406                 JZ 0x1018:01b4
1018:01ae  06                   PUSH ES
1018:01af  56                   PUSH SI
1018:01b0  26ff5c40             CALLF [SI + 0x40]
1018:01b4  66ff36f608           PUSH dword ptr [0x8f6]
1018:01b9  9a8c007010           CALLF 0x1070:008c
1018:01be  1f                   POP DS
1018:01bf  5e                   POP SI
1018:01c0  c9                   LEAVE
1018:01c1  ca0400               RETF 0x4

; ==== FUNCTION FUN_1018_01c4 entry=1018:01c4 sig=undefined __cdecl16far FUN_1018_01c4(void)
1018:01c4  55                   PUSH BP
1018:01c5  8bec                 MOV BP,SP
1018:01c7  57                   PUSH DI
1018:01c8  56                   PUSH SI
1018:01c9  66837e0600           CMP dword ptr [BP + 0x6],0x0
1018:01ce  7508                 JNZ 0x1018:01d8
1018:01d0  b8ffff               MOV AX,0xffff
1018:01d3  5e                   POP SI
1018:01d4  5f                   POP DI
1018:01d5  c9                   LEAVE
1018:01d6  cb                   RETF
; undefined 1 bytes at 1018:01d7
1018:01d8  66837e0a00           CMP dword ptr [BP + 0xa],0x0
1018:01dd  74f1                 JZ 0x1018:01d0
1018:01df  c45e06               LES BX,[BP + 0x6]
1018:01e2  6626833f48           CMP dword ptr ES:[BX],0x48
1018:01e7  7308                 JNC 0x1018:01f1
1018:01e9  6626c70748000000     MOV dword ptr ES:[BX],0x48
1018:01f1  c45e06               LES BX,[BP + 0x6]
1018:01f4  6626833f54           CMP dword ptr ES:[BX],0x54
1018:01f9  77d5                 JA 0x1018:01d0
1018:01fb  8bc3                 MOV AX,BX
1018:01fd  8cc2                 MOV DX,ES
1018:01ff  c45e0a               LES BX,[BP + 0xa]
1018:0202  268b0f               MOV CX,word ptr ES:[BX]
1018:0205  1e                   PUSH DS
1018:0206  8bfb                 MOV DI,BX
1018:0208  8bf0                 MOV SI,AX
1018:020a  8eda                 MOV DX,DS
1018:020c  d1e9                 SHR CX,0x1
1018:020e  f3a5                 MOVSW.REP ES:DI,SI
1018:0210  13c9                 ADC CX,CX
1018:0212  f3a4                 MOVSB.REP ES:DI,SI
1018:0214  1f                   POP DS
1018:0215  8b5e0a               MOV BX,word ptr [BP + 0xa]
1018:0218  26894734             MOV word ptr ES:[BX + 0x34],AX
1018:021c  26895736             MOV word ptr ES:[BX + 0x36],DX
1018:0220  c45e06               LES BX,[BP + 0x6]
1018:0223  6626837f3c00         CMP dword ptr ES:[BX + 0x3c],0x0
1018:0229  7416                 JZ 0x1018:0241
1018:022b  66b8ffffffff         MOV EAX,0xffffffff
1018:0231  c45e0a               LES BX,[BP + 0xa]
1018:0234  662689473c           MOV dword ptr ES:[BX + 0x3c],EAX
1018:0239  26894740             MOV word ptr ES:[BX + 0x40],AX
1018:023d  26894742             MOV word ptr ES:[BX + 0x42],AX
1018:0241  c45e0a               LES BX,[BP + 0xa]
1018:0244  6626c74744ffffffff   MOV dword ptr ES:[BX + 0x44],0xffffffff
1018:024d  c45e06               LES BX,[BP + 0x6]
1018:0250  26837f2c00           CMP word ptr ES:[BX + 0x2c],0x0
1018:0255  0f848500             JZ 0x1018:02de
1018:0259  26f6470440           TEST byte ptr ES:[BX + 0x4],0x40
1018:025e  745e                 JZ 0x1018:02be
1018:0260  9a82000010           CALLF 0x1000:0082
1018:0265  c45e06               LES BX,[BP + 0x6]
1018:0268  2639472c             CMP word ptr ES:[BX + 0x2c],AX
1018:026c  7578                 JNZ 0x1018:02e6
1018:026e  833ee20800           CMP word ptr [0x8e2],0x0
1018:0273  7529                 JNZ 0x1018:029e
1018:0275  9ac9000010           CALLF 0x1000:00c9
1018:027a  0bd0                 OR DX,AX
1018:027c  7420                 JZ 0x1018:029e
1018:027e  16                   PUSH SS
1018:027f  9a50007010           CALLF 0x1070:0050
1018:0284  a3e208               MOV [0x8e2],AX
1018:0287  50                   PUSH AX
1018:0288  666a00               PUSH 0x0
1018:028b  9a5c007010           CALLF 0x1070:005c
1018:0290  666aff               PUSH -0x1
1018:0293  ff36e208             PUSH word ptr [0x8e2]
1018:0297  0e                   PUSH CS
1018:0298  e87d01               CALL 0x1018:0418
1018:029b  83c406               ADD SP,0x6
1018:029e  833ee20800           CMP word ptr [0x8e2],0x0
1018:02a3  7441                 JZ 0x1018:02e6
1018:02a5  9aad000010           CALLF 0x1000:00ad
1018:02aa  c45e0a               LES BX,[BP + 0xa]
1018:02ad  26014728             ADD word ptr ES:[BX + 0x28],AX
1018:02b1  2611572a             ADC word ptr ES:[BX + 0x2a],DX
1018:02b5  a1e208               MOV AX,[0x8e2]
1018:02b8  2689472c             MOV word ptr ES:[BX + 0x2c],AX
1018:02bc  eb23                 JMP 0x1018:02e1
1018:02be  26ff772c             PUSH word ptr ES:[BX + 0x2c]
1018:02c2  9a58007010           CALLF 0x1070:0058
1018:02c7  c45e0a               LES BX,[BP + 0xa]
1018:02ca  26014728             ADD word ptr ES:[BX + 0x28],AX
1018:02ce  2611572a             ADC word ptr ES:[BX + 0x2a],DX
1018:02d2  33c0                 XOR AX,AX
1018:02d4  2689472c             MOV word ptr ES:[BX + 0x2c],AX
1018:02d8  2689472e             MOV word ptr ES:[BX + 0x2e],AX
1018:02dc  eb08                 JMP 0x1018:02e6
1018:02de  c45e0a               LES BX,[BP + 0xa]
1018:02e1  26806704bf           AND byte ptr ES:[BX + 0x4],0xbf
1018:02e6  33c0                 XOR AX,AX
1018:02e8  5e                   POP SI
1018:02e9  5f                   POP DI
1018:02ea  c9                   LEAVE
1018:02eb  cb                   RETF

; ==== FUNCTION FUN_1018_02ec entry=1018:02ec sig=undefined __stdcall16far FUN_1018_02ec(void)
1018:02ec  c80c0000             ENTER 0xc,0x0
1018:02f0  57                   PUSH DI
1018:02f1  56                   PUSH SI
1018:02f2  1e                   PUSH DS
1018:02f3  b86010               MOV AX,0x1060
1018:02f6  8ed8                 MOV AX,DS
1018:02f8  8b5e0a               MOV BX,word ptr [BP + 0xa]
1018:02fb  8b4e0c               MOV CX,word ptr [BP + 0xc]
1018:02fe  8b7e0e               MOV DI,word ptr [BP + 0xe]
1018:0301  894ef4               MOV word ptr [BP + -0xc],CX
1018:0304  895ef6               MOV word ptr [BP + -0xa],BX
1018:0307  034e08               ADD CX,word ptr [BP + 0x8]
1018:030a  894ef8               MOV word ptr [BP + -0x8],CX
1018:030d  035e06               ADD BX,word ptr [BP + 0x6]
1018:0310  895efa               MOV word ptr [BP + -0x6],BX
1018:0313  8e4610               MOV ES,word ptr [BP + 0x10]
1018:0316  6626837d44ff         CMP dword ptr ES:[DI + 0x44],-0x1
1018:031c  753e                 JNZ 0x1018:035c
1018:031e  26c45d34             LES BX,ES:[DI + 0x34]
1018:0322  895efc               MOV word ptr [BP + -0x4],BX
1018:0325  8c46fe               MOV word ptr [BP + -0x2],ES
1018:0328  6626837f3c00         CMP dword ptr ES:[BX + 0x3c],0x0
1018:032e  7412                 JZ 0x1018:0342
1018:0330  06                   PUSH ES
1018:0331  53                   PUSH BX
1018:0332  8d46f4               LEA AX,[BP + -0xc]
1018:0335  16                   PUSH SS
1018:0336  50                   PUSH AX
1018:0337  c45efc               LES BX,[BP + -0x4]
1018:033a  26ff5f3c             CALLF [BX + 0x3c]
1018:033e  8bf0                 MOV SI,AX
1018:0340  eb02                 JMP 0x1018:0344
1018:0342  33f6                 XOR SI,SI
1018:0344  0bf6                 OR SI,SI
1018:0346  7e2c                 JLE 0x1018:0374
1018:0348  ff7610               PUSH word ptr [BP + 0x10]
1018:034b  57                   PUSH DI
1018:034c  66ff76fc             PUSH dword ptr [BP + -0x4]
1018:0350  0e                   PUSH CS
1018:0351  e870fe               CALL 0x1018:01c4
1018:0354  83c408               ADD SP,0x8
1018:0357  8bf0                 MOV SI,AX
1018:0359  eb19                 JMP 0x1018:0374
; undefined 1 bytes at 1018:035b
1018:035c  6626837d3c00         CMP dword ptr ES:[DI + 0x3c],0x0
1018:0362  740e                 JZ 0x1018:0372
1018:0364  06                   PUSH ES
1018:0365  57                   PUSH DI
1018:0366  8d46f4               LEA AX,[BP + -0xc]
1018:0369  16                   PUSH SS
1018:036a  50                   PUSH AX
1018:036b  26ff5d3c             CALLF [DI + 0x3c]
1018:036f  ebe6                 JMP 0x1018:0357
; undefined 1 bytes at 1018:0371
1018:0372  33f6                 XOR SI,SI
1018:0374  0bf6                 OR SI,SI
1018:0376  7c0a                 JL 0x1018:0382
1018:0378  66ff36f608           PUSH dword ptr [0x8f6]
1018:037d  9a88007010           CALLF 0x1070:0088
1018:0382  8bc6                 MOV AX,SI
1018:0384  1f                   POP DS
1018:0385  5e                   POP SI
1018:0386  5f                   POP DI
1018:0387  c9                   LEAVE
1018:0388  ca0c00               RETF 0xc
; undefined 1 bytes at 1018:038b

; ==== FUNCTION FUN_1018_038c entry=1018:038c sig=undefined __stdcall16far FUN_1018_038c(void)
1018:038c  c8040000             ENTER 0x4,0x0
1018:0390  56                   PUSH SI
1018:0391  1e                   PUSH DS
1018:0392  b86010               MOV AX,0x1060
1018:0395  8ed8                 MOV AX,DS
1018:0397  ff760a               PUSH word ptr [BP + 0xa]
1018:039a  8d46fc               LEA AX,[BP + -0x4]
1018:039d  16                   PUSH SS
1018:039e  50                   PUSH AX
1018:039f  0e                   PUSH CS
1018:03a0  e817fd               CALL 0x1018:00ba
1018:03a3  8bf0                 MOV SI,AX
1018:03a5  0bf0                 OR SI,AX
1018:03a7  7511                 JNZ 0x1018:03ba
1018:03a9  66ff7606             PUSH dword ptr [BP + 0x6]
1018:03ad  66ff76fc             PUSH dword ptr [BP + -0x4]
1018:03b1  0e                   PUSH CS
1018:03b2  e80ffe               CALL 0x1018:01c4
1018:03b5  83c408               ADD SP,0x8
1018:03b8  8bf0                 MOV SI,AX
1018:03ba  8bc6                 MOV AX,SI
1018:03bc  1f                   POP DS
1018:03bd  5e                   POP SI
1018:03be  c9                   LEAVE
1018:03bf  ca0600               RETF 0x6

; ==== FUNCTION FUN_1018_03c2 entry=1018:03c2 sig=undefined __stdcall16far FUN_1018_03c2(void)
1018:03c2  c8040000             ENTER 0x4,0x0
1018:03c6  56                   PUSH SI
1018:03c7  1e                   PUSH DS
1018:03c8  b86010               MOV AX,0x1060
1018:03cb  8ed8                 MOV AX,DS
1018:03cd  ff7606               PUSH word ptr [BP + 0x6]
1018:03d0  8d46fc               LEA AX,[BP + -0x4]
1018:03d3  16                   PUSH SS
1018:03d4  50                   PUSH AX
1018:03d5  0e                   PUSH CS
1018:03d6  e8e1fc               CALL 0x1018:00ba
1018:03d9  0bc0                 OR AX,AX
1018:03db  7533                 JNZ 0x1018:0410
1018:03dd  66ff76fc             PUSH dword ptr [BP + -0x4]
1018:03e1  6a48                 PUSH 0x48
1018:03e3  9a74007010           CALLF 0x1070:0074
1018:03e8  0bc0                 OR AX,AX
1018:03ea  751a                 JNZ 0x1018:0406
1018:03ec  c45efc               LES BX,[BP + -0x4]
1018:03ef  26f6470440           TEST byte ptr ES:[BX + 0x4],0x40
1018:03f4  7406                 JZ 0x1018:03fc
1018:03f6  be0100               MOV SI,0x1
1018:03f9  eb03                 JMP 0x1018:03fe
; undefined 1 bytes at 1018:03fb
1018:03fc  33f6                 XOR SI,SI
1018:03fe  06                   PUSH ES
1018:03ff  53                   PUSH BX
1018:0400  0e                   PUSH CS
1018:0401  e83efd               CALL 0x1018:0142
1018:0404  eb02                 JMP 0x1018:0408
1018:0406  33f6                 XOR SI,SI
1018:0408  8bc6                 MOV AX,SI
1018:040a  1f                   POP DS
1018:040b  5e                   POP SI
1018:040c  c9                   LEAVE
1018:040d  ca0200               RETF 0x2
1018:0410  33c0                 XOR AX,AX
1018:0412  1f                   POP DS
1018:0413  5e                   POP SI
1018:0414  c9                   LEAVE
1018:0415  ca0200               RETF 0x2

; ==== FUNCTION FUN_1018_0418 entry=1018:0418 sig=undefined __cdecl16far FUN_1018_0418(void)
1018:0418  c8000000             ENTER 0x0,0x0
1018:041c  57                   PUSH DI
1018:041d  56                   PUSH SI
1018:041e  837e0a10             CMP word ptr [BP + 0xa],0x10
1018:0422  0f822a00             JC 0x1018:0450
1018:0426  0f870800             JA 0x1018:0432
1018:042a  837e0800             CMP word ptr [BP + 0x8],0x0
1018:042e  0f821e00             JC 0x1018:0450
1018:0432  8b4608               MOV AX,word ptr [BP + 0x8]
1018:0435  8b560a               MOV DX,word ptr [BP + 0xa]
1018:0438  050010               ADD AX,0x1000
1018:043b  83d200               ADC DX,0x0
1018:043e  2500f0               AND AX,0xf000
1018:0441  83e2ff               AND DX,0xffff
1018:0444  2d0100               SUB AX,0x1
1018:0447  83da00               SBB DX,0x0
1018:044a  894608               MOV word ptr [BP + 0x8],AX
1018:044d  89560a               MOV word ptr [BP + 0xa],DX
1018:0450  b80800               MOV AX,0x8
1018:0453  8b5e06               MOV BX,word ptr [BP + 0x6]
1018:0456  8b5608               MOV DX,word ptr [BP + 0x8]
1018:0459  8b4e0a               MOV CX,word ptr [BP + 0xa]
1018:045c  cd31                 INT 0x31
1018:045e  5e                   POP SI
1018:045f  5f                   POP DI
1018:0460  c9                   LEAVE
1018:0461  cb                   RETF

; ==== FUNCTION FUN_1020_0000 entry=1020:0000 sig=undefined __stdcall16far FUN_1020_0000(void)
1020:0000  55                   PUSH BP
1020:0001  8bec                 MOV BP,SP
1020:0003  66ff760a             PUSH dword ptr [BP + 0xa]
1020:0007  8b4606               MOV AX,word ptr [BP + 0x6]
1020:000a  8b5608               MOV DX,word ptr [BP + 0x8]
1020:000d  80e67f               AND DH,0x7f
1020:0010  52                   PUSH DX
1020:0011  50                   PUSH AX
1020:0012  9a28017010           CALLF 0x1070:0128
1020:0017  c9                   LEAVE
1020:0018  ca0800               RETF 0x8
; undefined 1 bytes at 1020:001b

; ==== FUNCTION FUN_1020_001c entry=1020:001c sig=undefined __stdcall16far FUN_1020_001c(void)
1020:001c  c8300000             ENTER 0x30,0x0
1020:0020  57                   PUSH DI
1020:0021  56                   PUSH SI
1020:0022  1e                   PUSH DS
1020:0023  b86010               MOV AX,0x1060
1020:0026  8ed8                 MOV AX,DS
1020:0028  c706de080100         MOV word ptr [0x8de],0x1
1020:002e  8066097f             AND byte ptr [BP + 0x9],0x7f
1020:0032  0e                   PUSH CS
1020:0033  e8cc04               CALL 0x1020:0502
1020:0036  0bc0                 OR AX,AX
1020:0038  750a                 JNZ 0x1020:0044
1020:003a  66ff760a             PUSH dword ptr [BP + 0xa]
1020:003e  66ff7606             PUSH dword ptr [BP + 0x6]
1020:0042  eb15                 JMP 0x1020:0059
1020:0044  f6460602             TEST byte ptr [BP + 0x6],0x2
1020:0048  741e                 JZ 0x1020:0068
1020:004a  66ff760a             PUSH dword ptr [BP + 0xa]
1020:004e  8b4606               MOV AX,word ptr [BP + 0x6]
1020:0051  8b5608               MOV DX,word ptr [BP + 0x8]
1020:0054  80ce80               OR DH,0x80
1020:0057  52                   PUSH DX
1020:0058  50                   PUSH AX
1020:0059  9a28017010           CALLF 0x1070:0128
1020:005e  8946fa               MOV word ptr [BP + -0x6],AX
1020:0061  8956fc               MOV word ptr [BP + -0x4],DX
1020:0064  e98704               JMP 0x1020:04ee
; undefined 1 bytes at 1020:0067
1020:0068  8b760a               MOV SI,word ptr [BP + 0xa]
1020:006b  8a4606               MOV AL,byte ptr [BP + 0x6]
1020:006e  250400               AND AX,0x4
1020:0071  8946d4               MOV word ptr [BP + -0x2c],AX
1020:0074  0bc0                 OR AX,AX
1020:0076  740b                 JZ 0x1020:0083
1020:0078  ff760c               PUSH word ptr [BP + 0xc]
1020:007b  56                   PUSH SI
1020:007c  0e                   PUSH CS
1020:007d  e84809               CALL 0x1020:09c8
1020:0080  83c404               ADD SP,0x4
1020:0083  c706de080200         MOV word ptr [0x8de],0x2
1020:0089  6a01                 PUSH 0x1
1020:008b  0e                   PUSH CS
1020:008c  e8d707               CALL 0x1020:0866
1020:008f  83c402               ADD SP,0x2
1020:0092  ff760c               PUSH word ptr [BP + 0xc]
1020:0095  56                   PUSH SI
1020:0096  66ff7606             PUSH dword ptr [BP + 0x6]
1020:009a  9a28017010           CALLF 0x1070:0128
1020:009f  8946fa               MOV word ptr [BP + -0x6],AX
1020:00a2  8956fc               MOV word ptr [BP + -0x4],DX
1020:00a5  6a00                 PUSH 0x0
1020:00a7  0e                   PUSH CS
1020:00a8  e8bb07               CALL 0x1020:0866
1020:00ab  83c402               ADD SP,0x2
1020:00ae  c706de080100         MOV word ptr [0x8de],0x1
1020:00b4  66837efa00           CMP dword ptr [BP + -0x6],0x0
1020:00b9  0f842004             JZ 0x1020:04dd
1020:00bd  ff760c               PUSH word ptr [BP + 0xc]
1020:00c0  56                   PUSH SI
1020:00c1  666802000080         PUSH 0x80000002
1020:00c7  9a28017010           CALLF 0x1070:0128
1020:00cc  8946fa               MOV word ptr [BP + -0x6],AX
1020:00cf  8956fc               MOV word ptr [BP + -0x4],DX
1020:00d2  0bd0                 OR DX,AX
1020:00d4  0f851604             JNZ 0x1020:04ee
1020:00d8  6a00                 PUSH 0x0
1020:00da  9ac0007010           CALLF 0x1070:00c0
1020:00df  8bf8                 MOV DI,AX
1020:00e1  50                   PUSH AX
1020:00e2  6a26                 PUSH 0x26
1020:00e4  9a78017010           CALLF 0x1070:0178
1020:00e9  57                   PUSH DI
1020:00ea  6a0e                 PUSH 0xe
1020:00ec  9a78017010           CALLF 0x1070:0178
1020:00f1  57                   PUSH DI
1020:00f2  6a0c                 PUSH 0xc
1020:00f4  8946d2               MOV word ptr [BP + -0x2e],AX
1020:00f7  9a78017010           CALLF 0x1070:0178
1020:00fc  f76ed2               IMUL word ptr [BP + -0x2e]
1020:00ff  8946f4               MOV word ptr [BP + -0xc],AX
1020:0102  57                   PUSH DI
1020:0103  6a08                 PUSH 0x8
1020:0105  9a78017010           CALLF 0x1070:0178
1020:010a  8946f0               MOV word ptr [BP + -0x10],AX
1020:010d  57                   PUSH DI
1020:010e  6a0a                 PUSH 0xa
1020:0110  9a78017010           CALLF 0x1070:0178
1020:0115  8946f2               MOV word ptr [BP + -0xe],AX
1020:0118  6a00                 PUSH 0x0
1020:011a  57                   PUSH DI
1020:011b  9ac4007010           CALLF 0x1070:00c4
1020:0120  8b460c               MOV AX,word ptr [BP + 0xc]
1020:0123  0bc6                 OR AX,SI
1020:0125  744c                 JZ 0x1020:0173
1020:0127  8e460c               MOV ES,word ptr [BP + 0xc]
1020:012a  26f7442a0400         TEST word ptr ES:[SI + 0x2a],0x4
1020:0130  7441                 JZ 0x1020:0173
1020:0132  8b46f4               MOV AX,word ptr [BP + -0xc]
1020:0135  26394468             CMP word ptr ES:[SI + 0x68],AX
1020:0139  750d                 JNZ 0x1020:0148
1020:013b  c706de080000         MOV word ptr [0x8de],0x0
1020:0141  b8ffff               MOV AX,0xffff
1020:0144  99                   CWD
1020:0145  e9b203               JMP 0x1020:04fa
1020:0148  8bd8                 MOV BX,AX
1020:014a  83fb04               CMP BX,0x4
1020:014d  7f15                 JG 0x1020:0164
1020:014f  8b760a               MOV SI,word ptr [BP + 0xa]
1020:0152  26394468             CMP word ptr ES:[SI + 0x68],AX
1020:0156  740c                 JZ 0x1020:0164
1020:0158  c706de080000         MOV word ptr [0x8de],0x0
1020:015e  b80100               MOV AX,0x1
1020:0161  ebe1                 JMP 0x1020:0144
; undefined 1 bytes at 1020:0163
1020:0164  83fb04               CMP BX,0x4
1020:0167  7e0a                 JLE 0x1020:0173
1020:0169  8b5e0a               MOV BX,word ptr [BP + 0xa]
1020:016c  26837f6804           CMP word ptr ES:[BX + 0x68],0x4
1020:0171  7ee5                 JLE 0x1020:0158
1020:0173  b81c00               MOV AX,0x1c
1020:0176  8946ec               MOV word ptr [BP + -0x14],AX
1020:0179  8c5eee               MOV word ptr [BP + -0x12],DS
1020:017c  6a04                 PUSH 0x4
1020:017e  9a84017010           CALLF 0x1070:0184
1020:0183  8946e6               MOV word ptr [BP + -0x1a],AX
1020:0186  a1d608               MOV AX,[0x8d6]
1020:0189  8946e0               MOV word ptr [BP + -0x20],AX
1020:018c  33c0                 XOR AX,AX
1020:018e  8946e2               MOV word ptr [BP + -0x1e],AX
1020:0191  50                   PUSH AX
1020:0192  50                   PUSH AX
1020:0193  666802006600         PUSH 0x660002
1020:0199  50                   PUSH AX
1020:019a  50                   PUSH AX
1020:019b  50                   PUSH AX
1020:019c  9a0c017010           CALLF 0x1070:010c
1020:01a1  8946e4               MOV word ptr [BP + -0x1c],AX
1020:01a4  662bc0               SUB EAX,EAX
1020:01a7  668946e8             MOV dword ptr [BP + -0x18],EAX
1020:01ab  c746d60b10           MOV word ptr [BP + -0x2a],0x100b
1020:01b0  c746d8d000           MOV word ptr [BP + -0x28],0xd0
1020:01b5  c746da7010           MOV word ptr [BP + -0x26],0x1070
1020:01ba  8946de               MOV word ptr [BP + -0x22],AX
1020:01bd  8946dc               MOV word ptr [BP + -0x24],AX
1020:01c0  8d4ed6               LEA CX,[BP + -0x2a]
1020:01c3  16                   PUSH SS
1020:01c4  51                   PUSH CX
1020:01c5  9abc007010           CALLF 0x1070:00bc
1020:01ca  666888000000         PUSH 0x88
1020:01d0  1e                   PUSH DS
1020:01d1  681c00               PUSH 0x1c
1020:01d4  1e                   PUSH DS
1020:01d5  681c00               PUSH 0x1c
1020:01d8  666800000090         PUSH 0x90000000
1020:01de  666a00               PUSH 0x0
1020:01e1  666810271027         PUSH 0x27102710
1020:01e7  666a00               PUSH 0x0
1020:01ea  ff36d608             PUSH word ptr [0x8d6]
1020:01ee  666a00               PUSH 0x0
1020:01f1  9a18017010           CALLF 0x1070:0118
1020:01f6  8946f8               MOV word ptr [BP + -0x8],AX
1020:01f9  0bc0                 OR AX,AX
1020:01fb  0f843cff             JZ 0x1020:013b
1020:01ff  50                   PUSH AX
1020:0200  9a24017010           CALLF 0x1070:0124
1020:0205  ff76e4               PUSH word ptr [BP + -0x1c]
1020:0208  9ac8007010           CALLF 0x1070:00c8
1020:020d  9a00017010           CALLF 0x1070:0100
1020:0212  50                   PUSH AX
1020:0213  9a04017010           CALLF 0x1070:0104
1020:0218  9a680c2810           CALLF 0x1028:0c68
1020:021d  833eee0800           CMP word ptr [0x8ee],0x0
1020:0222  7570                 JNZ 0x1020:0294
1020:0224  837ef408             CMP word ptr [BP + -0xc],0x8
1020:0228  756a                 JNZ 0x1020:0294
1020:022a  0e                   PUSH CS
1020:022b  e82c09               CALL 0x1020:0b5a
1020:022e  0bc0                 OR AX,AX
1020:0230  7462                 JZ 0x1020:0294
1020:0232  c7067a069400         MOV word ptr [0x67a],0x94
1020:0238  66c7067e0600001c00   MOV dword ptr [0x67e],0x1c0000
1020:0241  66c706be0608000000   MOV dword ptr [0x6be],0x8
1020:024a  66c706c20680020000   MOV dword ptr [0x6c2],0x280
1020:0253  66c706c606e0010000   MOV dword ptr [0x6c6],0x1e0
1020:025c  1e                   PUSH DS
1020:025d  683c00               PUSH 0x3c
1020:0260  1e                   PUSH DS
1020:0261  685600               PUSH 0x56
1020:0264  1e                   PUSH DS
1020:0265  686200               PUSH 0x62
1020:0268  1e                   PUSH DS
1020:0269  684a00               PUSH 0x4a
1020:026c  9a40007010           CALLF 0x1070:0040
1020:0271  1e                   PUSH DS
1020:0272  685606               PUSH 0x656
1020:0275  666804000040         PUSH 0x40000004
1020:027b  9a28017010           CALLF 0x1070:0128
1020:0280  1e                   PUSH DS
1020:0281  683c00               PUSH 0x3c
1020:0284  1e                   PUSH DS
1020:0285  685600               PUSH 0x56
1020:0288  666a00               PUSH 0x0
1020:028b  1e                   PUSH DS
1020:028c  684a00               PUSH 0x4a
1020:028f  9a40007010           CALLF 0x1070:0040
1020:0294  833eee0800           CMP word ptr [0x8ee],0x0
1020:0299  751a                 JNZ 0x1020:02b5
1020:029b  666808000100         PUSH 0x10008
1020:02a1  0e                   PUSH CS
1020:02a2  e8df05               CALL 0x1020:0884
1020:02a5  83c404               ADD SP,0x4
1020:02a8  666813000100         PUSH 0x10013
1020:02ae  0e                   PUSH CS
1020:02af  e8d205               CALL 0x1020:0884
1020:02b2  83c404               ADD SP,0x4
1020:02b5  8b760a               MOV SI,word ptr [BP + 0xa]
1020:02b8  6a01                 PUSH 0x1
1020:02ba  0e                   PUSH CS
1020:02bb  e8a805               CALL 0x1020:0866
1020:02be  83c402               ADD SP,0x2
1020:02c1  ff760c               PUSH word ptr [BP + 0xc]
1020:02c4  56                   PUSH SI
1020:02c5  8b4606               MOV AX,word ptr [BP + 0x6]
1020:02c8  8b5608               MOV DX,word ptr [BP + 0x8]
1020:02cb  80ce80               OR DH,0x80
1020:02ce  52                   PUSH DX
1020:02cf  50                   PUSH AX
1020:02d0  9a28017010           CALLF 0x1070:0128
1020:02d5  8946fa               MOV word ptr [BP + -0x6],AX
1020:02d8  8956fc               MOV word ptr [BP + -0x4],DX
1020:02db  6a00                 PUSH 0x0
1020:02dd  9ac0007010           CALLF 0x1070:00c0
1020:02e2  8946fe               MOV word ptr [BP + -0x2],AX
1020:02e5  50                   PUSH AX
1020:02e6  6a26                 PUSH 0x26
1020:02e8  9a78017010           CALLF 0x1070:0178
1020:02ed  8bf8                 MOV DI,AX
1020:02ef  ff76fe               PUSH word ptr [BP + -0x2]
1020:02f2  6a0e                 PUSH 0xe
1020:02f4  9a78017010           CALLF 0x1070:0178
1020:02f9  ff76fe               PUSH word ptr [BP + -0x2]
1020:02fc  6a0c                 PUSH 0xc
1020:02fe  8946d0               MOV word ptr [BP + -0x30],AX
1020:0301  9a78017010           CALLF 0x1070:0178
1020:0306  f76ed0               IMUL word ptr [BP + -0x30]
1020:0309  8946f6               MOV word ptr [BP + -0xa],AX
1020:030c  6a00                 PUSH 0x0
1020:030e  ff76fe               PUSH word ptr [BP + -0x2]
1020:0311  9ac4007010           CALLF 0x1070:00c4
1020:0316  8bc7                 MOV AX,DI
1020:0318  f6c401               TEST AH,0x1
1020:031b  740e                 JZ 0x1020:032b
1020:031d  837ef608             CMP word ptr [BP + -0xa],0x8
1020:0321  7408                 JZ 0x1020:032b
1020:0323  66c746fa01000000     MOV dword ptr [BP + -0x6],0x1
1020:032b  66837efa00           CMP dword ptr [BP + -0x6],0x0
1020:0330  7442                 JZ 0x1020:0374
1020:0332  c7060e079400         MOV word ptr [0x70e],0x94
1020:0338  66c706120700003c00   MOV dword ptr [0x712],0x3c0000
1020:0341  660fbf46f4           MOVSX EAX,word ptr [BP + -0xc]
1020:0346  66a35207             MOV [0x752],EAX
1020:034a  660fbf46f0           MOVSX EAX,word ptr [BP + -0x10]
1020:034f  66a35607             MOV [0x756],EAX
1020:0353  660fbf46f2           MOVSX EAX,word ptr [BP + -0xe]
1020:0358  66a35a07             MOV [0x75a],EAX
1020:035c  66c7065e0700000000   MOV dword ptr [0x75e],0x0
1020:0365  1e                   PUSH DS
1020:0366  68ea06               PUSH 0x6ea
1020:0369  6668040000c0         PUSH 0xc0000004
1020:036f  9a28017010           CALLF 0x1070:0128
1020:0374  6a00                 PUSH 0x0
1020:0376  0e                   PUSH CS
1020:0377  e8ec04               CALL 0x1020:0866
1020:037a  83c402               ADD SP,0x2
1020:037d  833eee0800           CMP word ptr [0x8ee],0x0
1020:0382  7541                 JNZ 0x1020:03c5
1020:0384  66837efa00           CMP dword ptr [BP + -0x6],0x0
1020:0389  753a                 JNZ 0x1020:03c5
1020:038b  8b460c               MOV AX,word ptr [BP + 0xc]
1020:038e  0bc6                 OR AX,SI
1020:0390  7406                 JZ 0x1020:0398
1020:0392  f6460601             TEST byte ptr [BP + 0x6],0x1
1020:0396  742d                 JZ 0x1020:03c5
1020:0398  6a00                 PUSH 0x0
1020:039a  9ac0007010           CALLF 0x1070:00c0
1020:039f  8bf8                 MOV DI,AX
1020:03a1  6a00                 PUSH 0x0
1020:03a3  9ac8007010           CALLF 0x1070:00c8
1020:03a8  57                   PUSH DI
1020:03a9  9a94017010           CALLF 0x1070:0194
1020:03ae  57                   PUSH DI
1020:03af  666a00               PUSH 0x0
1020:03b2  666a00               PUSH 0x0
1020:03b5  666a00               PUSH 0x0
1020:03b8  9a98017010           CALLF 0x1070:0198
1020:03bd  6a00                 PUSH 0x0
1020:03bf  57                   PUSH DI
1020:03c0  9ac4007010           CALLF 0x1070:00c4
1020:03c5  833eee0800           CMP word ptr [0x8ee],0x0
1020:03ca  751a                 JNZ 0x1020:03e6
1020:03cc  8b460c               MOV AX,word ptr [BP + 0xc]
1020:03cf  0bc6                 OR AX,SI
1020:03d1  0f85ab00             JNZ 0x1020:0480
1020:03d5  837ed400             CMP word ptr [BP + -0x2c],0x0
1020:03d9  0f84a300             JZ 0x1020:0480
1020:03dd  6a00                 PUSH 0x0
1020:03df  0e                   PUSH CS
1020:03e0  e80707               CALL 0x1020:0aea
1020:03e3  83c402               ADD SP,0x2
1020:03e6  6a00                 PUSH 0x0
1020:03e8  9a04017010           CALLF 0x1070:0104
1020:03ed  837ef800             CMP word ptr [BP + -0x8],0x0
1020:03f1  7415                 JZ 0x1020:0408
1020:03f3  ff76f8               PUSH word ptr [BP + -0x8]
1020:03f6  9ab8007010           CALLF 0x1070:00b8
1020:03fb  1e                   PUSH DS
1020:03fc  681c00               PUSH 0x1c
1020:03ff  ff36d608             PUSH word ptr [0x8d6]
1020:0403  9a10017010           CALLF 0x1070:0110
1020:0408  837ed400             CMP word ptr [BP + -0x2c],0x0
1020:040c  7510                 JNZ 0x1020:041e
1020:040e  666800001400         PUSH 0x140000
1020:0414  666a00               PUSH 0x0
1020:0417  6a00                 PUSH 0x0
1020:0419  9a20017010           CALLF 0x1070:0120
1020:041e  837ed400             CMP word ptr [BP + -0x2c],0x0
1020:0422  0f858c00             JNZ 0x1020:04b2
1020:0426  685810               PUSH 0x1058
1020:0429  680a00               PUSH 0xa
1020:042c  685810               PUSH 0x1058
1020:042f  680a00               PUSH 0xa
1020:0432  9ab4007010           CALLF 0x1070:00b4
1020:0437  8bf8                 MOV DI,AX
1020:0439  0bf8                 OR DI,AX
1020:043b  7465                 JZ 0x1020:04a2
1020:043d  9a00017010           CALLF 0x1070:0100
1020:0442  50                   PUSH AX
1020:0443  6a05                 PUSH 0x5
1020:0445  9af4007010           CALLF 0x1070:00f4
1020:044a  8946fe               MOV word ptr [BP + -0x2],AX
1020:044d  0bc0                 OR AX,AX
1020:044f  7426                 JZ 0x1020:0477
1020:0451  8bf0                 MOV SI,AX
1020:0453  897ef8               MOV word ptr [BP + -0x8],DI
1020:0456  3bf8                 CMP DI,AX
1020:0458  740f                 JZ 0x1020:0469
1020:045a  50                   PUSH AX
1020:045b  666800001500         PUSH 0x150000
1020:0461  666a00               PUSH 0x0
1020:0464  9ad4007010           CALLF 0x1070:00d4
1020:0469  56                   PUSH SI
1020:046a  6a02                 PUSH 0x2
1020:046c  9af4007010           CALLF 0x1070:00f4
1020:0471  8bf0                 MOV SI,AX
1020:0473  0bf0                 OR SI,AX
1020:0475  75df                 JNZ 0x1020:0456
1020:0477  804e0604             OR byte ptr [BP + 0x6],0x4
1020:047b  8b760a               MOV SI,word ptr [BP + 0xa]
1020:047e  eb32                 JMP 0x1020:04b2
1020:0480  66837efa00           CMP dword ptr [BP + -0x6],0x0
1020:0485  0f8554ff             JNZ 0x1020:03dd
1020:0489  837ef608             CMP word ptr [BP + -0xa],0x8
1020:048d  7f0e                 JG 0x1020:049d
1020:048f  6a00                 PUSH 0x0
1020:0491  9ae4007010           CALLF 0x1070:00e4
1020:0496  3d8002               CMP AX,0x280
1020:0499  0f8d40ff             JGE 0x1020:03dd
1020:049d  6a01                 PUSH 0x1
1020:049f  e93dff               JMP 0x1020:03df
1020:04a2  66681500ffff         PUSH 0xffff0015
1020:04a8  666a00               PUSH 0x0
1020:04ab  6a00                 PUSH 0x0
1020:04ad  9ad4007010           CALLF 0x1070:00d4
1020:04b2  8a4606               MOV AL,byte ptr [BP + 0x6]
1020:04b5  250400               AND AX,0x4
1020:04b8  8946d4               MOV word ptr [BP + -0x2c],AX
1020:04bb  0bc0                 OR AX,AX
1020:04bd  7407                 JZ 0x1020:04c6
1020:04bf  8b460c               MOV AX,word ptr [BP + 0xc]
1020:04c2  0bc6                 OR AX,SI
1020:04c4  7510                 JNZ 0x1020:04d6
1020:04c6  6668ffff1500         PUSH 0x15ffff
1020:04cc  666a00               PUSH 0x0
1020:04cf  6a00                 PUSH 0x0
1020:04d1  9a20017010           CALLF 0x1070:0120
1020:04d6  66837efa00           CMP dword ptr [BP + -0x6],0x0
1020:04db  7511                 JNZ 0x1020:04ee
1020:04dd  837ed400             CMP word ptr [BP + -0x2c],0x0
1020:04e1  740b                 JZ 0x1020:04ee
1020:04e3  ff760c               PUSH word ptr [BP + 0xc]
1020:04e6  56                   PUSH SI
1020:04e7  0e                   PUSH CS
1020:04e8  e80f05               CALL 0x1020:09fa
1020:04eb  83c404               ADD SP,0x4
1020:04ee  c706de080000         MOV word ptr [0x8de],0x0
1020:04f4  8b46fa               MOV AX,word ptr [BP + -0x6]
1020:04f7  8b56fc               MOV DX,word ptr [BP + -0x4]
1020:04fa  1f                   POP DS
1020:04fb  5e                   POP SI
1020:04fc  5f                   POP DI
1020:04fd  c9                   LEAVE
1020:04fe  ca0800               RETF 0x8
; undefined 1 bytes at 1020:0501

; ==== FUNCTION FUN_1020_0502 entry=1020:0502 sig=undefined __cdecl16far FUN_1020_0502(void)
1020:0502  c89a0000             ENTER 0x9a,0x0
1020:0506  57                   PUSH DI
1020:0507  56                   PUSH SI
1020:0508  be0100               MOV SI,0x1
1020:050b  c78666ff9400         MOV word ptr [BP + 0xff66],0x94
1020:0511  6633c0               XOR EAX,EAX
1020:0514  898668ff             MOV word ptr [BP + 0xff68],AX
1020:0518  66b924000000         MOV ECX,0x24
1020:051e  8dbe6aff             LEA DI,[BP + 0xff6a]
1020:0522  16                   PUSH SS
1020:0523  07                   POP ES
1020:0524  f366ab               STOSD.REP ES:DI
1020:0527  8d8666ff             LEA AX,[BP + 0xff66]
1020:052b  16                   PUSH SS
1020:052c  50                   PUSH AX
1020:052d  9a44007010           CALLF 0x1070:0044
1020:0532  9a00007010           CALLF 0x1070:0000
1020:0537  3d035f               CMP AX,0x5f03
1020:053a  7402                 JZ 0x1020:053e
1020:053c  33f6                 XOR SI,SI
1020:053e  6683be6aff04         CMP dword ptr [BP + 0xff6a],0x4
1020:0544  7513                 JNZ 0x1020:0559
1020:0546  8976fc               MOV word ptr [BP + -0x4],SI
1020:0549  6683be6eff00         CMP dword ptr [BP + 0xff6e],0x0
1020:054f  7508                 JNZ 0x1020:0559
1020:0551  81be72ffb603         CMP word ptr [BP + 0xff72],0x3b6
1020:0557  7305                 JNC 0x1020:055e
1020:0559  c746fc0000           MOV word ptr [BP + -0x4],0x0
1020:055e  666801010100         PUSH 0x10101
1020:0564  9a64017010           CALLF 0x1070:0164
1020:0569  8bf8                 MOV DI,AX
1020:056b  50                   PUSH AX
1020:056c  9a6c017010           CALLF 0x1070:016c
1020:0571  666802020200         PUSH 0x20202
1020:0577  9a64017010           CALLF 0x1070:0164
1020:057c  8bf0                 MOV SI,AX
1020:057e  50                   PUSH AX
1020:057f  9a6c017010           CALLF 0x1070:016c
1020:0584  3bfe                 CMP DI,SI
1020:0586  7478                 JZ 0x1020:0600
1020:0588  33f6                 XOR SI,SI
1020:058a  1e                   PUSH DS
1020:058b  683400               PUSH 0x34
1020:058e  9a28007010           CALLF 0x1070:0028
1020:0593  0bc0                 OR AX,AX
1020:0595  7502                 JNZ 0x1020:0599
1020:0597  33f6                 XOR SI,SI
1020:0599  6a00                 PUSH 0x0
1020:059b  9ac0007010           CALLF 0x1070:00c0
1020:05a0  8946fe               MOV word ptr [BP + -0x2],AX
1020:05a3  c746fa5052           MOV word ptr [BP + -0x6],0x5250
1020:05a8  50                   PUSH AX
1020:05a9  666802000800         PUSH 0x80002
1020:05af  8d46fa               LEA AX,[BP + -0x6]
1020:05b2  16                   PUSH SS
1020:05b3  50                   PUSH AX
1020:05b4  666a00               PUSH 0x0
1020:05b7  9a40017010           CALLF 0x1070:0140
1020:05bc  8946fa               MOV word ptr [BP + -0x6],AX
1020:05bf  3d0100               CMP AX,0x1
1020:05c2  1bc0                 SBB AX,AX
1020:05c4  40                   INC AX
1020:05c5  a3d008               MOV [0x8d0],AX
1020:05c8  c746fa030c           MOV word ptr [BP + -0x6],0xc03
1020:05cd  ff76fe               PUSH word ptr [BP + -0x2]
1020:05d0  666802000800         PUSH 0x80002
1020:05d6  8d46fa               LEA AX,[BP + -0x6]
1020:05d9  16                   PUSH SS
1020:05da  50                   PUSH AX
1020:05db  666a00               PUSH 0x0
1020:05de  9a40017010           CALLF 0x1070:0140
1020:05e3  8946fa               MOV word ptr [BP + -0x6],AX
1020:05e6  0bc0                 OR AX,AX
1020:05e8  741c                 JZ 0x1020:0606
1020:05ea  3d5052               CMP AX,0x5250
1020:05ed  7417                 JZ 0x1020:0606
1020:05ef  807efaff             CMP byte ptr [BP + -0x6],0xff
1020:05f3  7503                 JNZ 0x1020:05f8
1020:05f5  ff46fa               INC word ptr [BP + -0x6]
1020:05f8  c706ee080100         MOV word ptr [0x8ee],0x1
1020:05fe  eb0c                 JMP 0x1020:060c
1020:0600  8b76fc               MOV SI,word ptr [BP + -0x4]
1020:0603  eb85                 JMP 0x1020:058a
; undefined 1 bytes at 1020:0605
1020:0606  c706ee080000         MOV word ptr [0x8ee],0x0
1020:060c  ff76fe               PUSH word ptr [BP + -0x2]
1020:060f  6a00                 PUSH 0x0
1020:0611  9a78017010           CALLF 0x1070:0178
1020:0616  3d0004               CMP AX,0x400
1020:0619  7d02                 JGE 0x1020:061d
1020:061b  33f6                 XOR SI,SI
1020:061d  ff76fe               PUSH word ptr [BP + -0x2]
1020:0620  6a5e                 PUSH 0x5e
1020:0622  9a78017010           CALLF 0x1070:0178
1020:0627  a810                 TEST AL,0x10
1020:0629  7502                 JNZ 0x1020:062d
1020:062b  33f6                 XOR SI,SI
1020:062d  ff76fe               PUSH word ptr [BP + -0x2]
1020:0630  6a5e                 PUSH 0x5e
1020:0632  9a78017010           CALLF 0x1070:0178
1020:0637  a880                 TEST AL,0x80
1020:0639  7502                 JNZ 0x1020:063d
1020:063b  33f6                 XOR SI,SI
1020:063d  6a00                 PUSH 0x0
1020:063f  ff76fe               PUSH word ptr [BP + -0x2]
1020:0642  9ac4007010           CALLF 0x1070:00c4
1020:0647  8bc6                 MOV AX,SI
1020:0649  5e                   POP SI
1020:064a  5f                   POP DI
1020:064b  c9                   LEAVE
1020:064c  cb                   RETF
; undefined 1 bytes at 1020:064d

; ==== FUNCTION FUN_1020_064e entry=1020:064e sig=undefined __stdcall16far FUN_1020_064e(void)
1020:064e  c8040000             ENTER 0x4,0x0
1020:0652  57                   PUSH DI
1020:0653  1e                   PUSH DS
1020:0654  b86010               MOV AX,0x1060
1020:0657  8ed8                 MOV AX,DS
1020:0659  8b7e10               MOV DI,word ptr [BP + 0x10]
1020:065c  8e4612               MOV ES,word ptr [BP + 0x12]
1020:065f  8bdf                 MOV BX,DI
1020:0661  8c46fe               MOV word ptr [BP + -0x2],ES
1020:0664  26813d5052           CMP word ptr ES:[DI],0x5250
1020:0669  753f                 JNZ 0x1020:06aa
1020:066b  26f6471c40           TEST byte ptr ES:[BX + 0x1c],0x40
1020:0670  740c                 JZ 0x1020:067e
1020:0672  26807f0910           CMP byte ptr ES:[BX + 0x9],0x10
1020:0677  7405                 JZ 0x1020:067e
1020:0679  2680671cbf           AND byte ptr ES:[BX + 0x1c],0xbf
1020:067e  8e46fe               MOV ES,word ptr [BP + -0x2]
1020:0681  26f6471c02           TEST byte ptr ES:[BX + 0x1c],0x2
1020:0686  740c                 JZ 0x1020:0694
1020:0688  26807f0908           CMP byte ptr ES:[BX + 0x9],0x8
1020:068d  7405                 JZ 0x1020:0694
1020:068f  2680671cfd           AND byte ptr ES:[BX + 0x1c],0xfd
1020:0694  8e46fe               MOV ES,word ptr [BP + -0x2]
1020:0697  26f6471d10           TEST byte ptr ES:[BX + 0x1d],0x10
1020:069c  740c                 JZ 0x1020:06aa
1020:069e  26807f0908           CMP byte ptr ES:[BX + 0x9],0x8
1020:06a3  7405                 JZ 0x1020:06aa
1020:06a5  2680671def           AND byte ptr ES:[BX + 0x1d],0xef
1020:06aa  837e0e27             CMP word ptr [BP + 0xe],0x27
1020:06ae  757b                 JNZ 0x1020:072b
1020:06b0  833ede0802           CMP word ptr [0x8de],0x2
1020:06b5  7474                 JZ 0x1020:072b
1020:06b7  6a00                 PUSH 0x0
1020:06b9  9ac0007010           CALLF 0x1070:00c0
1020:06be  8946fe               MOV word ptr [BP + -0x2],AX
1020:06c1  50                   PUSH AX
1020:06c2  6a26                 PUSH 0x26
1020:06c4  9a78017010           CALLF 0x1070:0178
1020:06c9  f6c401               TEST AH,0x1
1020:06cc  7444                 JZ 0x1020:0712
1020:06ce  ff76fe               PUSH word ptr [BP + -0x2]
1020:06d1  6a01                 PUSH 0x1
1020:06d3  9ab8017010           CALLF 0x1070:01b8
1020:06d8  ff76fe               PUSH word ptr [BP + -0x2]
1020:06db  6a10                 PUSH 0x10
1020:06dd  9ae8007010           CALLF 0x1070:00e8
1020:06e2  52                   PUSH DX
1020:06e3  50                   PUSH AX
1020:06e4  6a08                 PUSH 0x8
1020:06e6  9ae8017010           CALLF 0x1070:01e8
1020:06eb  ff76fe               PUSH word ptr [BP + -0x2]
1020:06ee  6a0f                 PUSH 0xf
1020:06f0  9ae8007010           CALLF 0x1070:00e8
1020:06f5  52                   PUSH DX
1020:06f6  50                   PUSH AX
1020:06f7  6a09                 PUSH 0x9
1020:06f9  9ae8017010           CALLF 0x1070:01e8
1020:06fe  ff76fe               PUSH word ptr [BP + -0x2]
1020:0701  6a14                 PUSH 0x14
1020:0703  9ae8007010           CALLF 0x1070:00e8
1020:0708  52                   PUSH DX
1020:0709  50                   PUSH AX
1020:070a  68f600               PUSH 0xf6
1020:070d  9ae8017010           CALLF 0x1070:01e8
1020:0712  6a00                 PUSH 0x0
1020:0714  ff76fe               PUSH word ptr [BP + -0x2]
1020:0717  9ac4007010           CALLF 0x1070:00c4
1020:071c  9ae80b2810           CALLF 0x1028:0be8
1020:0721  6a00                 PUSH 0x0
1020:0723  9aa40c2810           CALLF 0x1028:0ca4
1020:0728  83c402               ADD SP,0x2
1020:072b  6a00                 PUSH 0x0
1020:072d  0e                   PUSH CS
1020:072e  e83501               CALL 0x1020:0866
1020:0731  83c402               ADD SP,0x2
1020:0734  ff7612               PUSH word ptr [BP + 0x12]
1020:0737  57                   PUSH DI
1020:0738  66ff760c             PUSH dword ptr [BP + 0xc]
1020:073c  66ff7608             PUSH dword ptr [BP + 0x8]
1020:0740  ff7606               PUSH word ptr [BP + 0x6]
1020:0743  9aa0007010           CALLF 0x1070:00a0
1020:0748  8946fc               MOV word ptr [BP + -0x4],AX
1020:074b  8956fe               MOV word ptr [BP + -0x2],DX
1020:074e  6a01                 PUSH 0x1
1020:0750  0e                   PUSH CS
1020:0751  e81201               CALL 0x1020:0866
1020:0754  83c402               ADD SP,0x2
1020:0757  8b46fc               MOV AX,word ptr [BP + -0x4]
1020:075a  8b56fe               MOV DX,word ptr [BP + -0x2]
1020:075d  1f                   POP DS
1020:075e  5f                   POP DI
1020:075f  c9                   LEAVE
1020:0760  ca0e00               RETF 0xe
; undefined 1 bytes at 1020:0763

; ==== FUNCTION FUN_1020_0764 entry=1020:0764 sig=undefined __cdecl16far FUN_1020_0764(void)
1020:0764  c80a0000             ENTER 0xa,0x0
1020:0768  57                   PUSH DI
1020:0769  56                   PUSH SI
1020:076a  8b7e06               MOV DI,word ptr [BP + 0x6]
1020:076d  ff7608               PUSH word ptr [BP + 0x8]
1020:0770  57                   PUSH DI
1020:0771  1e                   PUSH DS
1020:0772  683400               PUSH 0x34
1020:0775  9a1c017010           CALLF 0x1070:011c
1020:077a  0bc0                 OR AX,AX
1020:077c  7514                 JNZ 0x1020:0792
1020:077e  837e0a03             CMP word ptr [BP + 0xa],0x3
1020:0782  750e                 JNZ 0x1020:0792
1020:0784  39460c               CMP word ptr [BP + 0xc],AX
1020:0787  7509                 JNZ 0x1020:0792
1020:0789  b8a000               MOV AX,0xa0
1020:078c  ba7010               MOV DX,0x1070
1020:078f  eb14                 JMP 0x1020:07a5
; undefined 1 bytes at 1020:0791
1020:0792  ff7608               PUSH word ptr [BP + 0x8]
1020:0795  57                   PUSH DI
1020:0796  9a28007010           CALLF 0x1070:0028
1020:079b  50                   PUSH AX
1020:079c  66ff760a             PUSH dword ptr [BP + 0xa]
1020:07a0  9a30007010           CALLF 0x1070:0030
1020:07a5  8bf0                 MOV SI,AX
1020:07a7  8bc2                 MOV AX,DX
1020:07a9  0bc6                 OR AX,SI
1020:07ab  0f84b200             JZ 0x1020:0861
1020:07af  8b7e0e               MOV DI,word ptr [BP + 0xe]
1020:07b2  8b4610               MOV AX,word ptr [BP + 0x10]
1020:07b5  0bc7                 OR AX,DI
1020:07b7  0f84a600             JZ 0x1020:0861
1020:07bb  52                   PUSH DX
1020:07bc  666a00               PUSH 0x0
1020:07bf  688200               PUSH 0x82
1020:07c2  8956f6               MOV word ptr [BP + -0xa],DX
1020:07c5  9a14007010           CALLF 0x1070:0014
1020:07ca  ff76f6               PUSH word ptr [BP + -0xa]
1020:07cd  9a48007010           CALLF 0x1070:0048
1020:07d2  8976f8               MOV word ptr [BP + -0x8],SI
1020:07d5  8946fa               MOV word ptr [BP + -0x6],AX
1020:07d8  837e1600             CMP word ptr [BP + 0x16],0x0
1020:07dc  7444                 JZ 0x1020:0822
1020:07de  8b5e12               MOV BX,word ptr [BP + 0x12]
1020:07e1  8e4614               MOV ES,word ptr [BP + 0x14]
1020:07e4  6626833f00           CMP dword ptr ES:[BX],0x0
1020:07e9  751e                 JNZ 0x1020:0809
1020:07eb  8e46fa               MOV ES,word ptr [BP + -0x6]
1020:07ee  66268b04             MOV EAX,dword ptr ES:[SI]
1020:07f2  8e4614               MOV ES,word ptr [BP + 0x14]
1020:07f5  66268907             MOV dword ptr ES:[BX],EAX
1020:07f9  c476f8               LES SI,[BP + -0x8]
1020:07fc  66268b4404           MOV EAX,dword ptr ES:[SI + 0x4]
1020:0801  8e4614               MOV ES,word ptr [BP + 0x14]
1020:0804  6626894704           MOV dword ptr ES:[BX + 0x4],EAX
1020:0809  c45ef8               LES BX,[BP + -0x8]
1020:080c  26c607ea             MOV byte ptr ES:[BX],0xea
1020:0810  8b4610               MOV AX,word ptr [BP + 0x10]
1020:0813  ff46f8               INC word ptr [BP + -0x8]
1020:0816  c45ef8               LES BX,[BP + -0x8]
1020:0819  26893f               MOV word ptr ES:[BX],DI
1020:081c  26894702             MOV word ptr ES:[BX + 0x2],AX
1020:0820  eb37                 JMP 0x1020:0859
1020:0822  8b5e12               MOV BX,word ptr [BP + 0x12]
1020:0825  8e4614               MOV ES,word ptr [BP + 0x14]
1020:0828  6626833f00           CMP dword ptr ES:[BX],0x0
1020:082d  742a                 JZ 0x1020:0859
1020:082f  66268b07             MOV EAX,dword ptr ES:[BX]
1020:0833  8e46fa               MOV ES,word ptr [BP + -0x6]
1020:0836  66268904             MOV dword ptr ES:[SI],EAX
1020:083a  8e4614               MOV ES,word ptr [BP + 0x14]
1020:083d  66268b4704           MOV EAX,dword ptr ES:[BX + 0x4]
1020:0842  c476f8               LES SI,[BP + -0x8]
1020:0845  6626894404           MOV dword ptr ES:[SI + 0x4],EAX
1020:084a  8e4614               MOV ES,word ptr [BP + 0x14]
1020:084d  662bc0               SUB EAX,EAX
1020:0850  66268907             MOV dword ptr ES:[BX],EAX
1020:0854  6626894704           MOV dword ptr ES:[BX + 0x4],EAX
1020:0859  ff76fa               PUSH word ptr [BP + -0x6]
1020:085c  9a54007010           CALLF 0x1070:0054
1020:0861  5e                   POP SI
1020:0862  5f                   POP DI
1020:0863  c9                   LEAVE
1020:0864  cb                   RETF
; undefined 1 bytes at 1020:0865

; ==== FUNCTION FUN_1020_0866 entry=1020:0866 sig=undefined __cdecl16far FUN_1020_0866(void)
1020:0866  55                   PUSH BP
1020:0867  8bec                 MOV BP,SP
1020:0869  ff7606               PUSH word ptr [BP + 0x6]
1020:086c  1e                   PUSH DS
1020:086d  687e07               PUSH 0x77e
1020:0870  682010               PUSH 0x1020
1020:0873  684e06               PUSH 0x64e
1020:0876  666a03               PUSH 0x3
1020:0879  1e                   PUSH DS
1020:087a  683400               PUSH 0x34
1020:087d  0e                   PUSH CS
1020:087e  e8e3fe               CALL 0x1020:0764
1020:0881  c9                   LEAVE
1020:0882  cb                   RETF
; undefined 1 bytes at 1020:0883

; ==== FUNCTION FUN_1020_0884 entry=1020:0884 sig=undefined __cdecl16far FUN_1020_0884(void)
1020:0884  55                   PUSH BP
1020:0885  8bec                 MOV BP,SP
1020:0887  57                   PUSH DI
1020:0888  56                   PUSH SI
1020:0889  8b7606               MOV SI,word ptr [BP + 0x6]
1020:088c  83fe23               CMP SI,0x23
1020:088f  7d31                 JGE 0x1020:08c2
1020:0891  ff7608               PUSH word ptr [BP + 0x8]
1020:0894  8bc6                 MOV AX,SI
1020:0896  c1e003               SHL AX,0x3
1020:0899  058607               ADD AX,0x786
1020:089c  1e                   PUSH DS
1020:089d  50                   PUSH AX
1020:089e  1e                   PUSH DS
1020:089f  683400               PUSH 0x34
1020:08a2  9a28007010           CALLF 0x1070:0028
1020:08a7  50                   PUSH AX
1020:08a8  2bc0                 SUB AX,AX
1020:08aa  50                   PUSH AX
1020:08ab  56                   PUSH SI
1020:08ac  8bf8                 MOV DI,AX
1020:08ae  9a30007010           CALLF 0x1070:0030
1020:08b3  52                   PUSH DX
1020:08b4  50                   PUSH AX
1020:08b5  57                   PUSH DI
1020:08b6  56                   PUSH SI
1020:08b7  1e                   PUSH DS
1020:08b8  683c00               PUSH 0x3c
1020:08bb  0e                   PUSH CS
1020:08bc  e8a5fe               CALL 0x1020:0764
1020:08bf  83c412               ADD SP,0x12
1020:08c2  5e                   POP SI
1020:08c3  5f                   POP DI
1020:08c4  c9                   LEAVE
1020:08c5  cb                   RETF

; ==== FUNCTION FUN_1020_08c6 entry=1020:08c6 sig=undefined __cdecl16far FUN_1020_08c6(void)
1020:08c6  c8180000             ENTER 0x18,0x0
1020:08ca  56                   PUSH SI
1020:08cb  833e9e0800           CMP word ptr [0x89e],0x0
1020:08d0  7467                 JZ 0x1020:0939
1020:08d2  666805000080         PUSH 0x80000005
1020:08d8  1e                   PUSH DS
1020:08d9  686400               PUSH 0x64
1020:08dc  8d46fc               LEA AX,[BP + -0x4]
1020:08df  16                   PUSH SS
1020:08e0  50                   PUSH AX
1020:08e1  9a64007010           CALLF 0x1070:0064
1020:08e6  0bd0                 OR DX,AX
1020:08e8  7549                 JNZ 0x1020:0933
1020:08ea  6a01                 PUSH 0x1
1020:08ec  9ae4007010           CALLF 0x1070:00e4
1020:08f1  50                   PUSH AX
1020:08f2  6a00                 PUSH 0x0
1020:08f4  9ae4007010           CALLF 0x1070:00e4
1020:08f9  50                   PUSH AX
1020:08fa  1e                   PUSH DS
1020:08fb  688200               PUSH 0x82
1020:08fe  8d46e8               LEA AX,[BP + -0x18]
1020:0901  16                   PUSH SS
1020:0902  50                   PUSH AX
1020:0903  9a14017010           CALLF 0x1070:0114
1020:0908  83c40c               ADD SP,0xc
1020:090b  8bf0                 MOV SI,AX
1020:090d  66ff76fc             PUSH dword ptr [BP + -0x4]
1020:0911  1e                   PUSH DS
1020:0912  687600               PUSH 0x76
1020:0915  666a00               PUSH 0x0
1020:0918  666a01               PUSH 0x1
1020:091b  8d46e8               LEA AX,[BP + -0x18]
1020:091e  16                   PUSH SS
1020:091f  50                   PUSH AX
1020:0920  8bc6                 MOV AX,SI
1020:0922  99                   CWD
1020:0923  52                   PUSH DX
1020:0924  56                   PUSH SI
1020:0925  9a70007010           CALLF 0x1070:0070
1020:092a  66ff76fc             PUSH dword ptr [BP + -0x4]
1020:092e  9a68007010           CALLF 0x1070:0068
1020:0933  c7069e080000         MOV word ptr [0x89e],0x0
1020:0939  5e                   POP SI
1020:093a  c9                   LEAVE
1020:093b  cb                   RETF

; ==== FUNCTION FUN_1020_093c entry=1020:093c sig=undefined __cdecl16far FUN_1020_093c(void)
1020:093c  55                   PUSH BP
1020:093d  8bec                 MOV BP,SP
1020:093f  ff7606               PUSH word ptr [BP + 0x6]
1020:0942  1e                   PUSH DS
1020:0943  68a008               PUSH 0x8a0
1020:0946  682010               PUSH 0x1020
1020:0949  685c09               PUSH 0x95c
1020:094c  6668e3010000         PUSH 0x1e3
1020:0952  1e                   PUSH DS
1020:0953  684400               PUSH 0x44
1020:0956  0e                   PUSH CS
1020:0957  e80afe               CALL 0x1020:0764
1020:095a  c9                   LEAVE
1020:095b  cb                   RETF

; ==== FUNCTION FUN_1020_095c entry=1020:095c sig=undefined __stdcall16far FUN_1020_095c(void)
1020:095c  55                   PUSH BP
1020:095d  8bec                 MOV BP,SP
1020:095f  57                   PUSH DI
1020:0960  56                   PUSH SI
1020:0961  1e                   PUSH DS
1020:0962  b86010               MOV AX,0x1060
1020:0965  8ed8                 MOV AX,DS
1020:0967  8b760e               MOV SI,word ptr [BP + 0xe]
1020:096a  83fe2f               CMP SI,0x2f
1020:096d  7505                 JNZ 0x1020:0974
1020:096f  33c0                 XOR AX,AX
1020:0971  eb25                 JMP 0x1020:0998
; undefined 1 bytes at 1020:0973
1020:0974  6a00                 PUSH 0x0
1020:0976  0e                   PUSH CS
1020:0977  e8c2ff               CALL 0x1020:093c
1020:097a  83c402               ADD SP,0x2
1020:097d  56                   PUSH SI
1020:097e  66ff760a             PUSH dword ptr [BP + 0xa]
1020:0982  66ff7606             PUSH dword ptr [BP + 0x6]
1020:0986  9a20017010           CALLF 0x1070:0120
1020:098b  8bf8                 MOV DI,AX
1020:098d  6a01                 PUSH 0x1
1020:098f  0e                   PUSH CS
1020:0990  e8a9ff               CALL 0x1020:093c
1020:0993  83c402               ADD SP,0x2
1020:0996  8bc7                 MOV AX,DI
1020:0998  1f                   POP DS
1020:0999  5e                   POP SI
1020:099a  5f                   POP DI
1020:099b  c9                   LEAVE
1020:099c  ca0a00               RETF 0xa
; undefined 1 bytes at 1020:099f

; ==== FUNCTION FUN_1020_09a0 entry=1020:09a0 sig=undefined __stdcall16far FUN_1020_09a0(void)
1020:09a0  55                   PUSH BP
1020:09a1  8bec                 MOV BP,SP
1020:09a3  1e                   PUSH DS
1020:09a4  b86010               MOV AX,0x1060
1020:09a7  8ed8                 MOV AX,DS
1020:09a9  6a00                 PUSH 0x0
1020:09ab  0e                   PUSH CS
1020:09ac  e88dff               CALL 0x1020:093c
1020:09af  83c402               ADD SP,0x2
1020:09b2  0e                   PUSH CS
1020:09b3  e810ff               CALL 0x1020:08c6
1020:09b6  ff760e               PUSH word ptr [BP + 0xe]
1020:09b9  6a04                 PUSH 0x4
1020:09bb  9aac007010           CALLF 0x1070:00ac
1020:09c0  33c0                 XOR AX,AX
1020:09c2  99                   CWD
1020:09c3  1f                   POP DS
1020:09c4  c9                   LEAVE
1020:09c5  ca0a00               RETF 0xa

; ==== FUNCTION FUN_1020_09c8 entry=1020:09c8 sig=undefined __cdecl16far FUN_1020_09c8(void)
1020:09c8  1e                   PUSH DS
1020:09c9  68fa08               PUSH 0x8fa
1020:09cc  666a00               PUSH 0x0
1020:09cf  6a00                 PUSH 0x0
1020:09d1  9ae4007010           CALLF 0x1070:00e4
1020:09d6  50                   PUSH AX
1020:09d7  6a01                 PUSH 0x1
1020:09d9  9ae4007010           CALLF 0x1070:00e4
1020:09de  50                   PUSH AX
1020:09df  9acc007010           CALLF 0x1070:00cc
1020:09e4  666800003000         PUSH 0x300000
1020:09ea  1e                   PUSH DS
1020:09eb  68e608               PUSH 0x8e6
1020:09ee  6a00                 PUSH 0x0
1020:09f0  9a20017010           CALLF 0x1070:0120
1020:09f5  0e                   PUSH CS
1020:09f6  e8cdfe               CALL 0x1020:08c6
1020:09f9  cb                   RETF

; ==== FUNCTION FUN_1020_09fa entry=1020:09fa sig=undefined __cdecl16far FUN_1020_09fa(void)
1020:09fa  c8180000             ENTER 0x18,0x0
1020:09fe  57                   PUSH DI
1020:09ff  56                   PUSH SI
1020:0a00  33f6                 XOR SI,SI
1020:0a02  685810               PUSH 0x1058
1020:0a05  682400               PUSH 0x24
1020:0a08  56                   PUSH SI
1020:0a09  56                   PUSH SI
1020:0a0a  9ab4007010           CALLF 0x1070:00b4
1020:0a0f  8bf8                 MOV DI,AX
1020:0a11  0bf8                 OR DI,AX
1020:0a13  0f84cf00             JZ 0x1020:0ae6
1020:0a17  57                   PUSH DI
1020:0a18  681301               PUSH 0x113
1020:0a1b  56                   PUSH SI
1020:0a1c  682010               PUSH 0x1020
1020:0a1f  68a009               PUSH 0x9a0
1020:0a22  9ad4007010           CALLF 0x1070:00d4
1020:0a27  57                   PUSH DI
1020:0a28  8d46f8               LEA AX,[BP + -0x8]
1020:0a2b  16                   PUSH SS
1020:0a2c  50                   PUSH AX
1020:0a2d  9ab0007010           CALLF 0x1070:00b0
1020:0a32  8d46f0               LEA AX,[BP + -0x10]
1020:0a35  16                   PUSH SS
1020:0a36  50                   PUSH AX
1020:0a37  1e                   PUSH DS
1020:0a38  68fa08               PUSH 0x8fa
1020:0a3b  8d46f8               LEA AX,[BP + -0x8]
1020:0a3e  16                   PUSH SS
1020:0a3f  50                   PUSH AX
1020:0a40  9a08017010           CALLF 0x1070:0108
1020:0a45  1e                   PUSH DS
1020:0a46  68fa08               PUSH 0x8fa
1020:0a49  1e                   PUSH DS
1020:0a4a  68e608               PUSH 0x8e6
1020:0a4d  9af0007010           CALLF 0x1070:00f0
1020:0a52  0bc0                 OR AX,AX
1020:0a54  751d                 JNZ 0x1020:0a73
1020:0a56  8d46f0               LEA AX,[BP + -0x10]
1020:0a59  16                   PUSH SS
1020:0a5a  50                   PUSH AX
1020:0a5b  1e                   PUSH DS
1020:0a5c  68e608               PUSH 0x8e6
1020:0a5f  9af0007010           CALLF 0x1070:00f0
1020:0a64  0bc0                 OR AX,AX
1020:0a66  750b                 JNZ 0x1020:0a73
1020:0a68  be0100               MOV SI,0x1
1020:0a6b  56                   PUSH SI
1020:0a6c  0e                   PUSH CS
1020:0a6d  e8ccfe               CALL 0x1020:093c
1020:0a70  83c402               ADD SP,0x2
1020:0a73  0bf6                 OR SI,SI
1020:0a75  7469                 JZ 0x1020:0ae0
1020:0a77  66837e0600           CMP dword ptr [BP + 0x6],0x0
1020:0a7c  7562                 JNZ 0x1020:0ae0
1020:0a7e  c7069e080100         MOV word ptr [0x89e],0x1
1020:0a84  666805000080         PUSH 0x80000005
1020:0a8a  1e                   PUSH DS
1020:0a8b  686400               PUSH 0x64
1020:0a8e  8d46fc               LEA AX,[BP + -0x4]
1020:0a91  16                   PUSH SS
1020:0a92  50                   PUSH AX
1020:0a93  9a64007010           CALLF 0x1070:0064
1020:0a98  0bd0                 OR DX,AX
1020:0a9a  754a                 JNZ 0x1020:0ae6
1020:0a9c  666830753075         PUSH 0x75307530
1020:0aa2  1e                   PUSH DS
1020:0aa3  688200               PUSH 0x82
1020:0aa6  8d46e8               LEA AX,[BP + -0x18]
1020:0aa9  16                   PUSH SS
1020:0aaa  50                   PUSH AX
1020:0aab  9a14017010           CALLF 0x1070:0114
1020:0ab0  83c40c               ADD SP,0xc
1020:0ab3  8bf0                 MOV SI,AX
1020:0ab5  66ff76fc             PUSH dword ptr [BP + -0x4]
1020:0ab9  1e                   PUSH DS
1020:0aba  687600               PUSH 0x76
1020:0abd  666a00               PUSH 0x0
1020:0ac0  666a01               PUSH 0x1
1020:0ac3  8d46e8               LEA AX,[BP + -0x18]
1020:0ac6  16                   PUSH SS
1020:0ac7  50                   PUSH AX
1020:0ac8  8bc6                 MOV AX,SI
1020:0aca  99                   CWD
1020:0acb  52                   PUSH DX
1020:0acc  56                   PUSH SI
1020:0acd  9a70007010           CALLF 0x1070:0070
1020:0ad2  66ff76fc             PUSH dword ptr [BP + -0x4]
1020:0ad6  9a68007010           CALLF 0x1070:0068
1020:0adb  5e                   POP SI
1020:0adc  5f                   POP DI
1020:0add  c9                   LEAVE
1020:0ade  cb                   RETF
; undefined 1 bytes at 1020:0adf
1020:0ae0  c7069e080000         MOV word ptr [0x89e],0x0
1020:0ae6  5e                   POP SI
1020:0ae7  5f                   POP DI
1020:0ae8  c9                   LEAVE
1020:0ae9  cb                   RETF

; ==== FUNCTION FUN_1020_0aea entry=1020:0aea sig=undefined __cdecl16far FUN_1020_0aea(void)
1020:0aea  c8020000             ENTER 0x2,0x0
1020:0aee  c746fe0000           MOV word ptr [BP + -0x2],0x0
1020:0af3  666800005e00         PUSH 0x5e0000
1020:0af9  8d46fe               LEA AX,[BP + -0x2]
1020:0afc  16                   PUSH SS
1020:0afd  50                   PUSH AX
1020:0afe  6a00                 PUSH 0x0
1020:0b00  9a20017010           CALLF 0x1070:0120
1020:0b05  837e0600             CMP word ptr [BP + 0x6],0x0
1020:0b09  743b                 JZ 0x1020:0b46
1020:0b0b  666802005d00         PUSH 0x5d0002
1020:0b11  666a00               PUSH 0x0
1020:0b14  6a00                 PUSH 0x0
1020:0b16  9a20017010           CALLF 0x1070:0120
1020:0b1b  666803000100         PUSH 0x10003
1020:0b21  0e                   PUSH CS
1020:0b22  e85ffd               CALL 0x1020:0884
1020:0b25  83c404               ADD SP,0x4
1020:0b28  6a5d                 PUSH 0x5d
1020:0b2a  ff76fe               PUSH word ptr [BP + -0x2]
1020:0b2d  666a00               PUSH 0x0
1020:0b30  6a00                 PUSH 0x0
1020:0b32  9a20017010           CALLF 0x1070:0120
1020:0b37  666a03               PUSH 0x3
1020:0b3a  0e                   PUSH CS
1020:0b3b  e846fd               CALL 0x1020:0884
1020:0b3e  83c404               ADD SP,0x4
1020:0b41  b80100               MOV AX,0x1
1020:0b44  c9                   LEAVE
1020:0b45  cb                   RETF
1020:0b46  6a5d                 PUSH 0x5d
1020:0b48  ff76fe               PUSH word ptr [BP + -0x2]
1020:0b4b  666a00               PUSH 0x0
1020:0b4e  6a00                 PUSH 0x0
1020:0b50  9a20017010           CALLF 0x1070:0120
1020:0b55  b80100               MOV AX,0x1
1020:0b58  c9                   LEAVE
1020:0b59  cb                   RETF

; ==== FUNCTION FUN_1020_0b5a entry=1020:0b5a sig=undefined __cdecl16far FUN_1020_0b5a(void)
1020:0b5a  c8500000             ENTER 0x50,0x0
1020:0b5e  56                   PUSH SI
1020:0b5f  1e                   PUSH DS
1020:0b60  683c00               PUSH 0x3c
1020:0b63  9a28007010           CALLF 0x1070:0028
1020:0b68  50                   PUSH AX
1020:0b69  8d46b0               LEA AX,[BP + -0x50]
1020:0b6c  16                   PUSH SS
1020:0b6d  50                   PUSH AX
1020:0b6e  6a50                 PUSH 0x50
1020:0b70  9a2c007010           CALLF 0x1070:002c
1020:0b75  8d46b0               LEA AX,[BP + -0x50]
1020:0b78  16                   PUSH SS
1020:0b79  50                   PUSH AX
1020:0b7a  9a38007010           CALLF 0x1070:0038
1020:0b7f  8bf0                 MOV SI,AX
1020:0b81  83fe07               CMP SI,0x7
1020:0b84  7c1a                 JL 0x1020:0ba0
1020:0b86  8d42a9               LEA AX,[BP + SI + -0x57]
1020:0b89  16                   PUSH SS
1020:0b8a  50                   PUSH AX
1020:0b8b  685810               PUSH 0x1058
1020:0b8e  683200               PUSH 0x32
1020:0b91  9a1c017010           CALLF 0x1070:011c
1020:0b96  0bc0                 OR AX,AX
1020:0b98  7506                 JNZ 0x1020:0ba0
1020:0b9a  b80100               MOV AX,0x1
1020:0b9d  5e                   POP SI
1020:0b9e  c9                   LEAVE
1020:0b9f  cb                   RETF
1020:0ba0  33c0                 XOR AX,AX
1020:0ba2  5e                   POP SI
1020:0ba3  c9                   LEAVE
1020:0ba4  cb                   RETF
; undefined 1 bytes at 1020:0ba5

; ==== FUNCTION FUN_1028_0000 entry=1028:0000 sig=undefined __cdecl16far FUN_1028_0000(void)
1028:0000  56                   PUSH SI
1028:0001  666a00               PUSH 0x0
1028:0004  666801000100         PUSH 0x10001
1028:000a  666a00               PUSH 0x0
1028:000d  9a4c017010           CALLF 0x1070:014c
1028:0012  8bf0                 MOV SI,AX
1028:0014  50                   PUSH AX
1028:0015  6a00                 PUSH 0x0
1028:0017  9ad4017010           CALLF 0x1070:01d4
1028:001c  8bc6                 MOV AX,SI
1028:001e  5e                   POP SI
1028:001f  cb                   RETF

; ==== FUNCTION FUN_1028_0020 entry=1028:0020 sig=undefined __cdecl16far FUN_1028_0020(void)
1028:0020  c8020000             ENTER 0x2,0x0
1028:0024  57                   PUSH DI
1028:0025  56                   PUSH SI
1028:0026  8b7e06               MOV DI,word ptr [BP + 0x6]
1028:0029  8b7608               MOV SI,word ptr [BP + 0x8]
1028:002c  57                   PUSH DI
1028:002d  6a02                 PUSH 0x2
1028:002f  9aac017010           CALLF 0x1070:01ac
1028:0034  8946fe               MOV word ptr [BP + -0x2],AX
1028:0037  57                   PUSH DI
1028:0038  56                   PUSH SI
1028:0039  9a48017010           CALLF 0x1070:0148
1028:003e  8bf0                 MOV SI,AX
1028:0040  57                   PUSH DI
1028:0041  ff76fe               PUSH word ptr [BP + -0x2]
1028:0044  9aac017010           CALLF 0x1070:01ac
1028:0049  8bc6                 MOV AX,SI
1028:004b  5e                   POP SI
1028:004c  5f                   POP DI
1028:004d  c9                   LEAVE
1028:004e  cb                   RETF
; undefined 1 bytes at 1028:004f

; ==== FUNCTION FUN_1028_0050 entry=1028:0050 sig=undefined __cdecl16far FUN_1028_0050(void)
1028:0050  55                   PUSH BP
1028:0051  8bec                 MOV BP,SP
1028:0053  57                   PUSH DI
1028:0054  56                   PUSH SI
1028:0055  8b7e06               MOV DI,word ptr [BP + 0x6]
1028:0058  0e                   PUSH CS
1028:0059  e8a4ff               CALL 0x1028:0000
1028:005c  50                   PUSH AX
1028:005d  57                   PUSH DI
1028:005e  0e                   PUSH CS
1028:005f  e8beff               CALL 0x1028:0020
1028:0062  83c404               ADD SP,0x4
1028:0065  8bf0                 MOV SI,AX
1028:0067  0bf0                 OR SI,AX
1028:0069  7409                 JZ 0x1028:0074
1028:006b  56                   PUSH SI
1028:006c  57                   PUSH DI
1028:006d  0e                   PUSH CS
1028:006e  e8afff               CALL 0x1028:0020
1028:0071  83c404               ADD SP,0x4
1028:0074  83fe01               CMP SI,0x1
1028:0077  1bc0                 SBB AX,AX
1028:0079  40                   INC AX
1028:007a  5e                   POP SI
1028:007b  5f                   POP DI
1028:007c  c9                   LEAVE
1028:007d  cb                   RETF

; ==== FUNCTION FUN_1028_007e entry=1028:007e sig=undefined __cdecl16far FUN_1028_007e(void)
1028:007e  55                   PUSH BP
1028:007f  8bec                 MOV BP,SP
1028:0081  56                   PUSH SI
1028:0082  8b7606               MOV SI,word ptr [BP + 0x6]
1028:0085  56                   PUSH SI
1028:0086  0e                   PUSH CS
1028:0087  e8c6ff               CALL 0x1028:0050
1028:008a  83c402               ADD SP,0x2
1028:008d  0bc0                 OR AX,AX
1028:008f  7511                 JNZ 0x1028:00a2
1028:0091  56                   PUSH SI
1028:0092  6a02                 PUSH 0x2
1028:0094  9a78017010           CALLF 0x1070:0178
1028:0099  48                   DEC AX
1028:009a  7506                 JNZ 0x1028:00a2
1028:009c  b80100               MOV AX,0x1
1028:009f  5e                   POP SI
1028:00a0  c9                   LEAVE
1028:00a1  cb                   RETF
1028:00a2  33c0                 XOR AX,AX
1028:00a4  5e                   POP SI
1028:00a5  c9                   LEAVE
1028:00a6  cb                   RETF
; undefined 1 bytes at 1028:00a7

; ==== FUNCTION FUN_1028_00a8 entry=1028:00a8 sig=undefined __cdecl16far FUN_1028_00a8(void)
1028:00a8  55                   PUSH BP
1028:00a9  8bec                 MOV BP,SP
1028:00ab  57                   PUSH DI
1028:00ac  56                   PUSH SI
1028:00ad  8b7e06               MOV DI,word ptr [BP + 0x6]
1028:00b0  57                   PUSH DI
1028:00b1  57                   PUSH DI
1028:00b2  6a00                 PUSH 0x0
1028:00b4  9ad4017010           CALLF 0x1070:01d4
1028:00b9  8bf0                 MOV SI,AX
1028:00bb  50                   PUSH AX
1028:00bc  9ad4017010           CALLF 0x1070:01d4
1028:00c1  8bc6                 MOV AX,SI
1028:00c3  5e                   POP SI
1028:00c4  5f                   POP DI
1028:00c5  c9                   LEAVE
1028:00c6  cb                   RETF
; undefined 1 bytes at 1028:00c7

; ==== FUNCTION FUN_1028_00c8 entry=1028:00c8 sig=undefined __cdecl16far FUN_1028_00c8(void)
1028:00c8  55                   PUSH BP
1028:00c9  8bec                 MOV BP,SP
1028:00cb  57                   PUSH DI
1028:00cc  56                   PUSH SI
1028:00cd  8b7e06               MOV DI,word ptr [BP + 0x6]
1028:00d0  57                   PUSH DI
1028:00d1  57                   PUSH DI
1028:00d2  6a00                 PUSH 0x0
1028:00d4  9adc017010           CALLF 0x1070:01dc
1028:00d9  8bf0                 MOV SI,AX
1028:00db  50                   PUSH AX
1028:00dc  9adc017010           CALLF 0x1070:01dc
1028:00e1  8bc6                 MOV AX,SI
1028:00e3  5e                   POP SI
1028:00e4  5f                   POP DI
1028:00e5  c9                   LEAVE
1028:00e6  cb                   RETF
; undefined 1 bytes at 1028:00e7

; ==== FUNCTION FUN_1028_00e8 entry=1028:00e8 sig=undefined __cdecl16far FUN_1028_00e8(void)
1028:00e8  55                   PUSH BP
1028:00e9  8bec                 MOV BP,SP
1028:00eb  57                   PUSH DI
1028:00ec  56                   PUSH SI
1028:00ed  8b7e06               MOV DI,word ptr [BP + 0x6]
1028:00f0  33f6                 XOR SI,SI
1028:00f2  56                   PUSH SI
1028:00f3  9a84017010           CALLF 0x1070:0184
1028:00f8  3bc7                 CMP AX,DI
1028:00fa  740e                 JZ 0x1028:010a
1028:00fc  46                   INC SI
1028:00fd  83fe11               CMP SI,0x11
1028:0100  7ef0                 JLE 0x1028:00f2
1028:0102  0e                   PUSH CS
1028:0103  e8fafe               CALL 0x1028:0000
1028:0106  3bc7                 CMP AX,DI
1028:0108  7508                 JNZ 0x1028:0112
1028:010a  b80100               MOV AX,0x1
1028:010d  5e                   POP SI
1028:010e  5f                   POP DI
1028:010f  c9                   LEAVE
1028:0110  cb                   RETF
; undefined 1 bytes at 1028:0111
1028:0112  33c0                 XOR AX,AX
1028:0114  5e                   POP SI
1028:0115  5f                   POP DI
1028:0116  c9                   LEAVE
1028:0117  cb                   RETF

; ==== FUNCTION FUN_1028_0118 entry=1028:0118 sig=undefined __cdecl16far FUN_1028_0118(void)
1028:0118  c8020000             ENTER 0x2,0x0
1028:011c  57                   PUSH DI
1028:011d  56                   PUSH SI
1028:011e  6a01                 PUSH 0x1
1028:0120  9ad8017010           CALLF 0x1070:01d8
1028:0125  8cc0                 MOV AX,ES
1028:0127  8946fe               MOV word ptr [BP + -0x2],AX
1028:012a  8b46fe               MOV AX,word ptr [BP + -0x2]
1028:012d  e90000               JMP 0x1028:0130
1028:0130  5e                   POP SI
1028:0131  5f                   POP DI
1028:0132  c9                   LEAVE
1028:0133  cb                   RETF

; ==== FUNCTION FUN_1028_0134 entry=1028:0134 sig=undefined __cdecl16far FUN_1028_0134(void)
1028:0134  c8160000             ENTER 0x16,0x0
1028:0138  57                   PUSH DI
1028:0139  56                   PUSH SI
1028:013a  0e                   PUSH CS
1028:013b  e8daff               CALL 0x1028:0118
1028:013e  8bf0                 MOV SI,AX
1028:0140  33c0                 XOR AX,AX
1028:0142  8946f0               MOV word ptr [BP + -0x10],AX
1028:0145  8946f2               MOV word ptr [BP + -0xe],AX
1028:0148  8946f4               MOV word ptr [BP + -0xc],AX
1028:014b  2bc9                 SUB CX,CX
1028:014d  894eea               MOV word ptr [BP + -0x16],CX
1028:0150  8976ec               MOV word ptr [BP + -0x14],SI
1028:0153  8b46ea               MOV AX,word ptr [BP + -0x16]
1028:0156  8b56ec               MOV DX,word ptr [BP + -0x14]
1028:0159  8bd8                 MOV BX,AX
1028:015b  8bf0                 MOV SI,AX
1028:015d  83ce06               OR SI,0x6
1028:0160  8ec2                 MOV DX,ES
1028:0162  260b1c               OR BX,word ptr ES:[SI]
1028:0165  260b4714             OR AX,word ptr ES:[BX + 0x14]
1028:0169  8946f6               MOV word ptr [BP + -0xa],AX
1028:016c  8956f8               MOV word ptr [BP + -0x8],DX
1028:016f  0bc0                 OR AX,AX
1028:0171  0f848700             JZ 0x1028:01fc
1028:0175  8bd8                 MOV BX,AX
1028:0177  8ec2                 MOV DX,ES
1028:0179  8bf0                 MOV SI,AX
1028:017b  83c302               ADD BX,0x2
1028:017e  268b04               MOV AX,word ptr ES:[SI]
1028:0181  8946fa               MOV word ptr [BP + -0x6],AX
1028:0184  895ef6               MOV word ptr [BP + -0xa],BX
1028:0187  8b76f0               MOV SI,word ptr [BP + -0x10]
1028:018a  8b7ef4               MOV DI,word ptr [BP + -0xc]
1028:018d  eb46                 JMP 0x1028:01d5
; undefined 1 bytes at 1028:018f
1028:0190  8b46f6               MOV AX,word ptr [BP + -0xa]
1028:0193  8946fe               MOV word ptr [BP + -0x2],AX
1028:0196  c45ef6               LES BX,[BP + -0xa]
1028:0199  26837f02ff           CMP word ptr ES:[BX + 0x2],-0x1
1028:019e  7431                 JZ 0x1028:01d1
1028:01a0  26f6470210           TEST byte ptr ES:[BX + 0x2],0x10
1028:01a5  7477                 JZ 0x1028:021e
1028:01a7  50                   PUSH AX
1028:01a8  9ad8017010           CALLF 0x1070:01d8
1028:01ad  8946fc               MOV word ptr [BP + -0x4],AX
1028:01b0  0bc0                 OR AX,AX
1028:01b2  741d                 JZ 0x1028:01d1
1028:01b4  0bff                 OR DI,DI
1028:01b6  7416                 JZ 0x1028:01ce
1028:01b8  8bde                 MOV BX,SI
1028:01ba  c1e302               SHL BX,0x2
1028:01bd  8b46fe               MOV AX,word ptr [BP + -0x2]
1028:01c0  8901                 MOV word ptr [BX + DI],AX
1028:01c2  03df                 ADD BX,DI
1028:01c4  8b46fc               MOV AX,word ptr [BP + -0x4]
1028:01c7  894702               MOV word ptr [BX + 0x2],AX
1028:01ca  46                   INC SI
1028:01cb  eb04                 JMP 0x1028:01d1
; undefined 1 bytes at 1028:01cd
1028:01ce  ff46f2               INC word ptr [BP + -0xe]
1028:01d1  8346f604             ADD word ptr [BP + -0xa],0x4
1028:01d5  8b46fa               MOV AX,word ptr [BP + -0x6]
1028:01d8  ff4efa               DEC word ptr [BP + -0x6]
1028:01db  0bc0                 OR AX,AX
1028:01dd  75b1                 JNZ 0x1028:0190
1028:01df  8976f0               MOV word ptr [BP + -0x10],SI
1028:01e2  8b5ef6               MOV BX,word ptr [BP + -0xa]
1028:01e5  8e46f8               MOV ES,word ptr [BP + -0x8]
1028:01e8  268b07               MOV AX,word ptr ES:[BX]
1028:01eb  0b46ea               OR AX,word ptr [BP + -0x16]
1028:01ee  8b56ec               MOV DX,word ptr [BP + -0x14]
1028:01f1  8bd8                 MOV BX,AX
1028:01f3  8956f8               MOV word ptr [BP + -0x8],DX
1028:01f6  0bc0                 OR AX,AX
1028:01f8  0f857bff             JNZ 0x1028:0177
1028:01fc  837ef400             CMP word ptr [BP + -0xc],0x0
1028:0200  7540                 JNZ 0x1028:0242
1028:0202  6a40                 PUSH 0x40
1028:0204  8b46f2               MOV AX,word ptr [BP + -0xe]
1028:0207  40                   INC AX
1028:0208  c1e002               SHL AX,0x2
1028:020b  50                   PUSH AX
1028:020c  9a08007010           CALLF 0x1070:0008
1028:0211  8946f4               MOV word ptr [BP + -0xc],AX
1028:0214  0bc0                 OR AX,AX
1028:0216  0f8539ff             JNZ 0x1028:0153
1028:021a  5e                   POP SI
1028:021b  5f                   POP DI
1028:021c  c9                   LEAVE
1028:021d  cb                   RETF
1028:021e  ff76fe               PUSH word ptr [BP + -0x2]
1028:0221  9ad8017010           CALLF 0x1070:01d8
1028:0226  3d0700               CMP AX,0x7
1028:0229  75a6                 JNZ 0x1028:01d1
1028:022b  0bff                 OR DI,DI
1028:022d  749f                 JZ 0x1028:01ce
1028:022f  8bde                 MOV BX,SI
1028:0231  c1e302               SHL BX,0x2
1028:0234  8b46fe               MOV AX,word ptr [BP + -0x2]
1028:0237  8901                 MOV word ptr [BX + DI],AX
1028:0239  03df                 ADD BX,DI
1028:023b  c747022a00           MOV word ptr [BX + 0x2],0x2a
1028:0240  eb88                 JMP 0x1028:01ca
1028:0242  8b7ef4               MOV DI,word ptr [BP + -0xc]
1028:0245  8b76f0               MOV SI,word ptr [BP + -0x10]
1028:0248  33c0                 XOR AX,AX
1028:024a  8bde                 MOV BX,SI
1028:024c  c1e302               SHL BX,0x2
1028:024f  8901                 MOV word ptr [BX + DI],AX
1028:0251  03df                 ADD BX,DI
1028:0253  8bc7                 MOV AX,DI
1028:0255  c747020000           MOV word ptr [BX + 0x2],0x0
1028:025a  5e                   POP SI
1028:025b  5f                   POP DI
1028:025c  c9                   LEAVE
1028:025d  cb                   RETF

; ==== FUNCTION FUN_1028_025e entry=1028:025e sig=undefined __cdecl16far FUN_1028_025e(void)
1028:025e  833ee00800           CMP word ptr [0x8e0],0x0
1028:0263  7405                 JZ 0x1028:026a
1028:0265  b80100               MOV AX,0x1
1028:0268  cb                   RETF
; undefined 1 bytes at 1028:0269
1028:026a  0e                   PUSH CS
1028:026b  e8c6fe               CALL 0x1028:0134
1028:026e  a3e008               MOV [0x8e0],AX
1028:0271  3d0100               CMP AX,0x1
1028:0274  1bc0                 SBB AX,AX
1028:0276  40                   INC AX
1028:0277  cb                   RETF

; ==== FUNCTION FUN_1028_0278 entry=1028:0278 sig=undefined __cdecl16far FUN_1028_0278(void)
1028:0278  833ee00800           CMP word ptr [0x8e0],0x0
1028:027d  740f                 JZ 0x1028:028e
1028:027f  ff36e008             PUSH word ptr [0x8e0]
1028:0283  9a0c007010           CALLF 0x1070:000c
1028:0288  c706e0080000         MOV word ptr [0x8e0],0x0
1028:028e  cb                   RETF
; undefined 1 bytes at 1028:028f

; ==== FUNCTION FUN_1028_0290 entry=1028:0290 sig=undefined __cdecl16far FUN_1028_0290(void)
1028:0290  c8020000             ENTER 0x2,0x0
1028:0294  57                   PUSH DI
1028:0295  56                   PUSH SI
1028:0296  833ee00800           CMP word ptr [0x8e0],0x0
1028:029b  7438                 JZ 0x1028:02d5
1028:029d  33ff                 XOR DI,DI
1028:029f  8b1ee008             MOV BX,word ptr [0x8e0]
1028:02a3  393f                 CMP word ptr [BX],DI
1028:02a5  742e                 JZ 0x1028:02d5
1028:02a7  33f6                 XOR SI,SI
1028:02a9  8b4606               MOV AX,word ptr [BP + 0x6]
1028:02ac  8b1ee008             MOV BX,word ptr [0x8e0]
1028:02b0  03de                 ADD BX,SI
1028:02b2  394702               CMP word ptr [BX + 0x2],AX
1028:02b5  7510                 JNZ 0x1028:02c7
1028:02b7  66ff760c             PUSH dword ptr [BP + 0xc]
1028:02bb  8b1ee008             MOV BX,word ptr [0x8e0]
1028:02bf  ff30                 PUSH word ptr [BX + SI]
1028:02c1  ff5e08               CALLF [BP + 0x8]
1028:02c4  83c406               ADD SP,0x6
1028:02c7  83c604               ADD SI,0x4
1028:02ca  8bde                 MOV BX,SI
1028:02cc  031ee008             ADD BX,word ptr [0x8e0]
1028:02d0  833f00               CMP word ptr [BX],0x0
1028:02d3  75d4                 JNZ 0x1028:02a9
1028:02d5  5e                   POP SI
1028:02d6  5f                   POP DI
1028:02d7  c9                   LEAVE
1028:02d8  cb                   RETF
; undefined 1 bytes at 1028:02d9

; ==== FUNCTION FUN_1028_02da entry=1028:02da sig=undefined __cdecl16far FUN_1028_02da(void)
1028:02da  55                   PUSH BP
1028:02db  8bec                 MOV BP,SP
1028:02dd  57                   PUSH DI
1028:02de  56                   PUSH SI
1028:02df  8b7e06               MOV DI,word ptr [BP + 0x6]
1028:02e2  0e                   PUSH CS
1028:02e3  e81afd               CALL 0x1028:0000
1028:02e6  50                   PUSH AX
1028:02e7  57                   PUSH DI
1028:02e8  0e                   PUSH CS
1028:02e9  e834fd               CALL 0x1028:0020
1028:02ec  83c404               ADD SP,0x4
1028:02ef  8bf0                 MOV SI,AX
1028:02f1  0bf0                 OR SI,AX
1028:02f3  7409                 JZ 0x1028:02fe
1028:02f5  56                   PUSH SI
1028:02f6  57                   PUSH DI
1028:02f7  0e                   PUSH CS
1028:02f8  e825fd               CALL 0x1028:0020
1028:02fb  83c404               ADD SP,0x4
1028:02fe  8bc6                 MOV AX,SI
1028:0300  5e                   POP SI
1028:0301  5f                   POP DI
1028:0302  c9                   LEAVE
1028:0303  cb                   RETF

; ==== FUNCTION FUN_1028_0304 entry=1028:0304 sig=undefined __cdecl16far FUN_1028_0304(void)
1028:0304  55                   PUSH BP
1028:0305  8bec                 MOV BP,SP
1028:0307  57                   PUSH DI
1028:0308  56                   PUSH SI
1028:0309  8b7e06               MOV DI,word ptr [BP + 0x6]
1028:030c  6a04                 PUSH 0x4
1028:030e  9a84017010           CALLF 0x1070:0184
1028:0313  50                   PUSH AX
1028:0314  57                   PUSH DI
1028:0315  0e                   PUSH CS
1028:0316  e807fd               CALL 0x1028:0020
1028:0319  83c404               ADD SP,0x4
1028:031c  8bf0                 MOV SI,AX
1028:031e  0bf0                 OR SI,AX
1028:0320  7409                 JZ 0x1028:032b
1028:0322  56                   PUSH SI
1028:0323  57                   PUSH DI
1028:0324  0e                   PUSH CS
1028:0325  e8f8fc               CALL 0x1028:0020
1028:0328  83c404               ADD SP,0x4
1028:032b  8bc6                 MOV AX,SI
1028:032d  5e                   POP SI
1028:032e  5f                   POP DI
1028:032f  c9                   LEAVE
1028:0330  cb                   RETF
; undefined 1 bytes at 1028:0331

; ==== FUNCTION FUN_1028_0332 entry=1028:0332 sig=undefined __cdecl16far FUN_1028_0332(void)
1028:0332  55                   PUSH BP
1028:0333  8bec                 MOV BP,SP
1028:0335  57                   PUSH DI
1028:0336  56                   PUSH SI
1028:0337  8b7e06               MOV DI,word ptr [BP + 0x6]
1028:033a  6a07                 PUSH 0x7
1028:033c  9a84017010           CALLF 0x1070:0184
1028:0341  50                   PUSH AX
1028:0342  57                   PUSH DI
1028:0343  0e                   PUSH CS
1028:0344  e8d9fc               CALL 0x1028:0020
1028:0347  83c404               ADD SP,0x4
1028:034a  8bf0                 MOV SI,AX
1028:034c  0bf0                 OR SI,AX
1028:034e  7409                 JZ 0x1028:0359
1028:0350  56                   PUSH SI
1028:0351  57                   PUSH DI
1028:0352  0e                   PUSH CS
1028:0353  e8cafc               CALL 0x1028:0020
1028:0356  83c404               ADD SP,0x4
1028:0359  8bc6                 MOV AX,SI
1028:035b  5e                   POP SI
1028:035c  5f                   POP DI
1028:035d  c9                   LEAVE
1028:035e  cb                   RETF
; undefined 1 bytes at 1028:035f

; ==== FUNCTION FUN_1028_0360 entry=1028:0360 sig=undefined __cdecl16far FUN_1028_0360(void)
1028:0360  55                   PUSH BP
1028:0361  8bec                 MOV BP,SP
1028:0363  57                   PUSH DI
1028:0364  56                   PUSH SI
1028:0365  8b7e06               MOV DI,word ptr [BP + 0x6]
1028:0368  57                   PUSH DI
1028:0369  6a0f                 PUSH 0xf
1028:036b  9a84017010           CALLF 0x1070:0184
1028:0370  50                   PUSH AX
1028:0371  6a00                 PUSH 0x0
1028:0373  9af8007010           CALLF 0x1070:00f8
1028:0378  8bf0                 MOV SI,AX
1028:037a  0bf0                 OR SI,AX
1028:037c  7409                 JZ 0x1028:0387
1028:037e  57                   PUSH DI
1028:037f  56                   PUSH SI
1028:0380  6a00                 PUSH 0x0
1028:0382  9af8007010           CALLF 0x1070:00f8
1028:0387  8bc6                 MOV AX,SI
1028:0389  5e                   POP SI
1028:038a  5f                   POP DI
1028:038b  c9                   LEAVE
1028:038c  cb                   RETF
; undefined 1 bytes at 1028:038d

; ==== FUNCTION FUN_1028_038e entry=1028:038e sig=undefined __cdecl16far FUN_1028_038e(void)
1028:038e  55                   PUSH BP
1028:038f  8bec                 MOV BP,SP
1028:0391  57                   PUSH DI
1028:0392  56                   PUSH SI
1028:0393  6a00                 PUSH 0x0
1028:0395  9a54017010           CALLF 0x1070:0154
1028:039a  8bf8                 MOV DI,AX
1028:039c  50                   PUSH AX
1028:039d  ff7606               PUSH word ptr [BP + 0x6]
1028:03a0  9a48017010           CALLF 0x1070:0148
1028:03a5  8bf0                 MOV SI,AX
1028:03a7  57                   PUSH DI
1028:03a8  9a68017010           CALLF 0x1070:0168
1028:03ad  0bf6                 OR SI,SI
1028:03af  7549                 JNZ 0x1028:03fa
1028:03b1  3936e008             CMP word ptr [0x8e0],SI
1028:03b5  7443                 JZ 0x1028:03fa
1028:03b7  33ff                 XOR DI,DI
1028:03b9  8b1ee008             MOV BX,word ptr [0x8e0]
1028:03bd  393f                 CMP word ptr [BX],DI
1028:03bf  7439                 JZ 0x1028:03fa
1028:03c1  8b1ee008             MOV BX,word ptr [0x8e0]
1028:03c5  83780207             CMP word ptr [BX + SI + 0x2],0x7
1028:03c9  750e                 JNZ 0x1028:03d9
1028:03cb  ff30                 PUSH word ptr [BX + SI]
1028:03cd  0e                   PUSH CS
1028:03ce  e809ff               CALL 0x1028:02da
1028:03d1  83c402               ADD SP,0x2
1028:03d4  3b4606               CMP AX,word ptr [BP + 0x6]
1028:03d7  7411                 JZ 0x1028:03ea
1028:03d9  47                   INC DI
1028:03da  83c604               ADD SI,0x4
1028:03dd  8bde                 MOV BX,SI
1028:03df  031ee008             ADD BX,word ptr [0x8e0]
1028:03e3  833f00               CMP word ptr [BX],0x0
1028:03e6  75d9                 JNZ 0x1028:03c1
1028:03e8  eb10                 JMP 0x1028:03fa
1028:03ea  8bdf                 MOV BX,DI
1028:03ec  c1e302               SHL BX,0x2
1028:03ef  8b36e008             MOV SI,word ptr [0x8e0]
1028:03f3  8b00                 MOV AX,word ptr [BX + SI]
1028:03f5  5e                   POP SI
1028:03f6  5f                   POP DI
1028:03f7  c9                   LEAVE
1028:03f8  cb                   RETF
; undefined 1 bytes at 1028:03f9
1028:03fa  33c0                 XOR AX,AX
1028:03fc  5e                   POP SI
1028:03fd  5f                   POP DI
1028:03fe  c9                   LEAVE
1028:03ff  cb                   RETF

; ==== FUNCTION FUN_1028_0400 entry=1028:0400 sig=undefined __cdecl16far FUN_1028_0400(void)
1028:0400  c8100000             ENTER 0x10,0x0
1028:0404  57                   PUSH DI
1028:0405  56                   PUSH SI
1028:0406  ff7606               PUSH word ptr [BP + 0x6]
1028:0409  0e                   PUSH CS
1028:040a  e89bfc               CALL 0x1028:00a8
1028:040d  83c402               ADD SP,0x2
1028:0410  8946fe               MOV word ptr [BP + -0x2],AX
1028:0413  33c0                 XOR AX,AX
1028:0415  8946f0               MOV word ptr [BP + -0x10],AX
1028:0418  8946f4               MOV word ptr [BP + -0xc],AX
1028:041b  6a0f                 PUSH 0xf
1028:041d  9a84017010           CALLF 0x1070:0184
1028:0422  8946fc               MOV word ptr [BP + -0x4],AX
1028:0425  33f6                 XOR SI,SI
1028:0427  8976f6               MOV word ptr [BP + -0xa],SI
1028:042a  8976fa               MOV word ptr [BP + -0x6],SI
1028:042d  8b1ee008             MOV BX,word ptr [0x8e0]
1028:0431  3937                 CMP word ptr [BX],SI
1028:0433  745c                 JZ 0x1028:0491
1028:0435  8976f8               MOV word ptr [BP + -0x8],SI
1028:0438  33ff                 XOR DI,DI
1028:043a  03df                 ADD BX,DI
1028:043c  837f0204             CMP word ptr [BX + 0x2],0x4
1028:0440  7540                 JNZ 0x1028:0482
1028:0442  8b1ee008             MOV BX,word ptr [0x8e0]
1028:0446  8b46fc               MOV AX,word ptr [BP + -0x4]
1028:0449  8b31                 MOV SI,word ptr [BX + DI]
1028:044b  3bf0                 CMP SI,AX
1028:044d  7433                 JZ 0x1028:0482
1028:044f  56                   PUSH SI
1028:0450  0e                   PUSH CS
1028:0451  e854fc               CALL 0x1028:00a8
1028:0454  83c402               ADD SP,0x2
1028:0457  3b46fe               CMP AX,word ptr [BP + -0x2]
1028:045a  7526                 JNZ 0x1028:0482
1028:045c  c746f20000           MOV word ptr [BP + -0xe],0x0
1028:0461  56                   PUSH SI
1028:0462  6a02                 PUSH 0x2
1028:0464  8d46f2               LEA AX,[BP + -0xe]
1028:0467  16                   PUSH SS
1028:0468  50                   PUSH AX
1028:0469  9a7c017010           CALLF 0x1070:017c
1028:046e  837ef214             CMP word ptr [BP + -0xe],0x14
1028:0472  7e08                 JLE 0x1028:047c
1028:0474  ff46f8               INC word ptr [BP + -0x8]
1028:0477  8976f4               MOV word ptr [BP + -0xc],SI
1028:047a  eb06                 JMP 0x1028:0482
1028:047c  ff46f6               INC word ptr [BP + -0xa]
1028:047f  8976f0               MOV word ptr [BP + -0x10],SI
1028:0482  83c704               ADD DI,0x4
1028:0485  8b1ee008             MOV BX,word ptr [0x8e0]
1028:0489  833900               CMP word ptr [BX + DI],0x0
1028:048c  75ac                 JNZ 0x1028:043a
1028:048e  8b76f8               MOV SI,word ptr [BP + -0x8]
1028:0491  83fe01               CMP SI,0x1
1028:0494  7508                 JNZ 0x1028:049e
1028:0496  8b46f4               MOV AX,word ptr [BP + -0xc]
1028:0499  5e                   POP SI
1028:049a  5f                   POP DI
1028:049b  c9                   LEAVE
1028:049c  cb                   RETF
; undefined 1 bytes at 1028:049d
1028:049e  8b5ef6               MOV BX,word ptr [BP + -0xa]
1028:04a1  83fe02               CMP SI,0x2
1028:04a4  7504                 JNZ 0x1028:04aa
1028:04a6  0bdb                 OR BX,BX
1028:04a8  74ec                 JZ 0x1028:0496
1028:04aa  83fb01               CMP BX,0x1
1028:04ad  750b                 JNZ 0x1028:04ba
1028:04af  0bf6                 OR SI,SI
1028:04b1  7507                 JNZ 0x1028:04ba
1028:04b3  8b46f0               MOV AX,word ptr [BP + -0x10]
1028:04b6  5e                   POP SI
1028:04b7  5f                   POP DI
1028:04b8  c9                   LEAVE
1028:04b9  cb                   RETF
1028:04ba  0bdb                 OR BX,BX
1028:04bc  7510                 JNZ 0x1028:04ce
1028:04be  0bf6                 OR SI,SI
1028:04c0  750c                 JNZ 0x1028:04ce
1028:04c2  6a0f                 PUSH 0xf
1028:04c4  9a84017010           CALLF 0x1070:0184
1028:04c9  5e                   POP SI
1028:04ca  5f                   POP DI
1028:04cb  c9                   LEAVE
1028:04cc  cb                   RETF
; undefined 1 bytes at 1028:04cd
1028:04ce  33c0                 XOR AX,AX
1028:04d0  5e                   POP SI
1028:04d1  5f                   POP DI
1028:04d2  c9                   LEAVE
1028:04d3  cb                   RETF

; ==== FUNCTION FUN_1028_04d4 entry=1028:04d4 sig=undefined __cdecl16far FUN_1028_04d4(void)
1028:04d4  c8180000             ENTER 0x18,0x0
1028:04d8  57                   PUSH DI
1028:04d9  56                   PUSH SI
1028:04da  66c746f800000000     MOV dword ptr [BP + -0x8],0x0
1028:04e2  ff7606               PUSH word ptr [BP + 0x6]
1028:04e5  6a0e                 PUSH 0xe
1028:04e7  8d46ea               LEA AX,[BP + -0x16]
1028:04ea  16                   PUSH SS
1028:04eb  50                   PUSH AX
1028:04ec  9a7c017010           CALLF 0x1070:017c
1028:04f1  0bc0                 OR AX,AX
1028:04f3  0f84c700             JZ 0x1028:05be
1028:04f7  66837ef400           CMP dword ptr [BP + -0xc],0x0
1028:04fc  0f85be00             JNZ 0x1028:05be
1028:0500  807ef308             CMP byte ptr [BP + -0xd],0x8
1028:0504  0f85b600             JNZ 0x1028:05be
1028:0508  807ef201             CMP byte ptr [BP + -0xe],0x1
1028:050c  0f85ae00             JNZ 0x1028:05be
1028:0510  ff7606               PUSH word ptr [BP + 0x6]
1028:0513  9aa0017010           CALLF 0x1070:01a0
1028:0518  8946fc               MOV word ptr [BP + -0x4],AX
1028:051b  8956fe               MOV word ptr [BP + -0x2],DX
1028:051e  0bd0                 OR DX,AX
1028:0520  7424                 JZ 0x1028:0546
1028:0522  8b46fe               MOV AX,word ptr [BP + -0x2]
1028:0525  8946e8               MOV word ptr [BP + -0x18],AX
1028:0528  50                   PUSH AX
1028:0529  9ad8017010           CALLF 0x1070:01d8
1028:052e  3d0400               CMP AX,0x4
1028:0531  7513                 JNZ 0x1028:0546
1028:0533  6a0f                 PUSH 0xf
1028:0535  9a84017010           CALLF 0x1070:0184
1028:053a  3946e8               CMP word ptr [BP + -0x18],AX
1028:053d  7407                 JZ 0x1028:0546
1028:053f  8b46e8               MOV AX,word ptr [BP + -0x18]
1028:0542  5e                   POP SI
1028:0543  5f                   POP DI
1028:0544  c9                   LEAVE
1028:0545  cb                   RETF
1028:0546  6a09                 PUSH 0x9
1028:0548  9aec007010           CALLF 0x1070:00ec
1028:054d  0bc0                 OR AX,AX
1028:054f  7433                 JZ 0x1028:0584
1028:0551  8b76fa               MOV SI,word ptr [BP + -0x6]
1028:0554  8b7ef8               MOV DI,word ptr [BP + -0x8]
1028:0557  6a00                 PUSH 0x0
1028:0559  9ad8007010           CALLF 0x1070:00d8
1028:055e  0bc0                 OR AX,AX
1028:0560  7417                 JZ 0x1028:0579
1028:0562  6a09                 PUSH 0x9
1028:0564  9ae0007010           CALLF 0x1070:00e0
1028:0569  8bf0                 MOV SI,AX
1028:056b  6a02                 PUSH 0x2
1028:056d  9ae0007010           CALLF 0x1070:00e0
1028:0572  8bf8                 MOV DI,AX
1028:0574  9adc007010           CALLF 0x1070:00dc
1028:0579  397e06               CMP word ptr [BP + 0x6],DI
1028:057c  7506                 JNZ 0x1028:0584
1028:057e  8bc6                 MOV AX,SI
1028:0580  5e                   POP SI
1028:0581  5f                   POP DI
1028:0582  c9                   LEAVE
1028:0583  cb                   RETF
1028:0584  ff7606               PUSH word ptr [BP + 0x6]
1028:0587  0e                   PUSH CS
1028:0588  e875fe               CALL 0x1028:0400
1028:058b  83c402               ADD SP,0x2
1028:058e  8bf0                 MOV SI,AX
1028:0590  0bf0                 OR SI,AX
1028:0592  751f                 JNZ 0x1028:05b3
1028:0594  ff7606               PUSH word ptr [BP + 0x6]
1028:0597  0e                   PUSH CS
1028:0598  e8f3fd               CALL 0x1028:038e
1028:059b  83c402               ADD SP,0x2
1028:059e  8946fe               MOV word ptr [BP + -0x2],AX
1028:05a1  0bc0                 OR AX,AX
1028:05a3  7419                 JZ 0x1028:05be
1028:05a5  50                   PUSH AX
1028:05a6  0e                   PUSH CS
1028:05a7  e8b6fd               CALL 0x1028:0360
1028:05aa  83c402               ADD SP,0x2
1028:05ad  8bf0                 MOV SI,AX
1028:05af  0bf0                 OR SI,AX
1028:05b1  740b                 JZ 0x1028:05be
1028:05b3  6a0f                 PUSH 0xf
1028:05b5  9a84017010           CALLF 0x1070:0184
1028:05ba  3bc6                 CMP AX,SI
1028:05bc  75c0                 JNZ 0x1028:057e
1028:05be  33c0                 XOR AX,AX
1028:05c0  5e                   POP SI
1028:05c1  5f                   POP DI
1028:05c2  c9                   LEAVE
1028:05c3  cb                   RETF

; ==== FUNCTION FUN_1028_05c4 entry=1028:05c4 sig=undefined __cdecl16far FUN_1028_05c4(void)
1028:05c4  c84c0400             ENTER 0x44c,0x0
1028:05c8  57                   PUSH DI
1028:05c9  56                   PUSH SI
1028:05ca  ff7606               PUSH word ptr [BP + 0x6]
1028:05cd  6a0e                 PUSH 0xe
1028:05cf  8d46de               LEA AX,[BP + -0x22]
1028:05d2  16                   PUSH SS
1028:05d3  50                   PUSH AX
1028:05d4  9a7c017010           CALLF 0x1070:017c
1028:05d9  0bc0                 OR AX,AX
1028:05db  7507                 JNZ 0x1028:05e4
1028:05dd  33c0                 XOR AX,AX
1028:05df  5e                   POP SI
1028:05e0  5f                   POP DI
1028:05e1  c9                   LEAVE
1028:05e2  cb                   RETF
; undefined 1 bytes at 1028:05e3
1028:05e4  66837ee800           CMP dword ptr [BP + -0x18],0x0
1028:05e9  75f2                 JNZ 0x1028:05dd
1028:05eb  807ee601             CMP byte ptr [BP + -0x1a],0x1
1028:05ef  7506                 JNZ 0x1028:05f7
1028:05f1  807ee701             CMP byte ptr [BP + -0x19],0x1
1028:05f5  74e6                 JZ 0x1028:05dd
1028:05f7  ff7606               PUSH word ptr [BP + 0x6]
1028:05fa  9aa0017010           CALLF 0x1070:01a0
1028:05ff  8946f2               MOV word ptr [BP + -0xe],AX
1028:0602  8956f4               MOV word ptr [BP + -0xc],DX
1028:0605  ff7606               PUSH word ptr [BP + 0x6]
1028:0608  0e                   PUSH CS
1028:0609  e89cfa               CALL 0x1028:00a8
1028:060c  83c402               ADD SP,0x2
1028:060f  8946ec               MOV word ptr [BP + -0x14],AX
1028:0612  ff7606               PUSH word ptr [BP + 0x6]
1028:0615  0e                   PUSH CS
1028:0616  e8bbfe               CALL 0x1028:04d4
1028:0619  83c402               ADD SP,0x2
1028:061c  8bf8                 MOV DI,AX
1028:061e  6a00                 PUSH 0x0
1028:0620  9ac0007010           CALLF 0x1070:00c0
1028:0625  8bf0                 MOV SI,AX
1028:0627  0bff                 OR DI,DI
1028:0629  740f                 JZ 0x1028:063a
1028:062b  50                   PUSH AX
1028:062c  57                   PUSH DI
1028:062d  6a01                 PUSH 0x1
1028:062f  9af8007010           CALLF 0x1070:00f8
1028:0634  56                   PUSH SI
1028:0635  9afc007010           CALLF 0x1070:00fc
1028:063a  66c786b6fb28000000   MOV dword ptr [BP + 0xfbb6],0x28
1028:0643  56                   PUSH SI
1028:0644  ff7606               PUSH word ptr [BP + 0x6]
1028:0647  33c0                 XOR AX,AX
1028:0649  8986c4fb             MOV word ptr [BP + 0xfbc4],AX
1028:064d  50                   PUSH AX
1028:064e  6a01                 PUSH 0x1
1028:0650  50                   PUSH AX
1028:0651  50                   PUSH AX
1028:0652  8d8eb6fb             LEA CX,[BP + 0xfbb6]
1028:0656  16                   PUSH SS
1028:0657  51                   PUSH CX
1028:0658  50                   PUSH AX
1028:0659  9ac8017010           CALLF 0x1070:01c8
1028:065e  56                   PUSH SI
1028:065f  ff7606               PUSH word ptr [BP + 0x6]
1028:0662  666a01               PUSH 0x1
1028:0665  666a00               PUSH 0x0
1028:0668  8d86b6fb             LEA AX,[BP + 0xfbb6]
1028:066c  16                   PUSH SS
1028:066d  50                   PUSH AX
1028:066e  6a00                 PUSH 0x0
1028:0670  9ac8017010           CALLF 0x1070:01c8
1028:0675  66c786cefb42424242   MOV dword ptr [BP + 0xfbce],0x42424242
1028:067e  8b46e2               MOV AX,word ptr [BP + -0x1e]
1028:0681  f7d8                 NEG AX
1028:0683  99                   CWD
1028:0684  8986befb             MOV word ptr [BP + 0xfbbe],AX
1028:0688  8996c0fb             MOV word ptr [BP + 0xfbc0],DX
1028:068c  0bff                 OR DI,DI
1028:068e  7410                 JZ 0x1028:06a0
1028:0690  56                   PUSH SI
1028:0691  6a0f                 PUSH 0xf
1028:0693  9a84017010           CALLF 0x1070:0184
1028:0698  50                   PUSH AX
1028:0699  6a01                 PUSH 0x1
1028:069b  9af8007010           CALLF 0x1070:00f8
1028:06a0  0bff                 OR DI,DI
1028:06a2  7552                 JNZ 0x1028:06f6
1028:06a4  56                   PUSH SI
1028:06a5  6a26                 PUSH 0x26
1028:06a7  9a78017010           CALLF 0x1070:0178
1028:06ac  f6c401               TEST AH,0x1
1028:06af  7445                 JZ 0x1028:06f6
1028:06b1  56                   PUSH SI
1028:06b2  57                   PUSH DI
1028:06b3  680001               PUSH 0x100
1028:06b6  8d86defb             LEA AX,[BP + 0xfbde]
1028:06ba  16                   PUSH SS
1028:06bb  50                   PUSH AX
1028:06bc  9ac0017010           CALLF 0x1070:01c0
1028:06c1  8dbedefb             LEA DI,[BP + 0xfbde]
1028:06c5  c746fc0001           MOV word ptr [BP + -0x4],0x100
1028:06ca  8976fa               MOV word ptr [BP + -0x6],SI
1028:06cd  897efe               MOV word ptr [BP + -0x2],DI
1028:06d0  8bf7                 MOV SI,DI
1028:06d2  8b5efc               MOV BX,word ptr [BP + -0x4]
1028:06d5  368b04               MOV AX,word ptr SS:[SI]
1028:06d8  8bc8                 MOV CX,AX
1028:06da  2ac0                 SUB AL,AL
1028:06dc  368a5402             MOV DL,byte ptr SS:[SI + 0x2]
1028:06e0  2af6                 SUB DH,DH
1028:06e2  0bc2                 OR AX,DX
1028:06e4  2aed                 SUB CH,CH
1028:06e6  368904               MOV word ptr SS:[SI],AX
1028:06e9  36894c02             MOV word ptr SS:[SI + 0x2],CX
1028:06ed  83c604               ADD SI,0x4
1028:06f0  4b                   DEC BX
1028:06f1  75e2                 JNZ 0x1028:06d5
1028:06f3  8b76fa               MOV SI,word ptr [BP + -0x6]
1028:06f6  6a00                 PUSH 0x0
1028:06f8  56                   PUSH SI
1028:06f9  9ac4007010           CALLF 0x1070:00c4
1028:06fe  6a42                 PUSH 0x42
1028:0700  8b46e2               MOV AX,word ptr [BP + -0x1e]
1028:0703  f76ee4               IMUL word ptr [BP + -0x1c]
1028:0706  8946f6               MOV word ptr [BP + -0xa],AX
1028:0709  8956f8               MOV word ptr [BP + -0x8],DX
1028:070c  52                   PUSH DX
1028:070d  50                   PUSH AX
1028:070e  9a10007010           CALLF 0x1070:0010
1028:0713  50                   PUSH AX
1028:0714  9a1c007010           CALLF 0x1070:001c
1028:0719  8bf8                 MOV DI,AX
1028:071b  8956f0               MOV word ptr [BP + -0x10],DX
1028:071e  0bd0                 OR DX,AX
1028:0720  0f84b9fe             JZ 0x1028:05dd
1028:0724  8b7606               MOV SI,word ptr [BP + 0x6]
1028:0727  56                   PUSH SI
1028:0728  66ff76f6             PUSH dword ptr [BP + -0xa]
1028:072c  ff76f0               PUSH word ptr [BP + -0x10]
1028:072f  50                   PUSH AX
1028:0730  9a70017010           CALLF 0x1070:0170
1028:0735  56                   PUSH SI
1028:0736  6a00                 PUSH 0x0
1028:0738  9adc017010           CALLF 0x1070:01dc
1028:073d  8946fa               MOV word ptr [BP + -0x6],AX
1028:0740  56                   PUSH SI
1028:0741  0e                   PUSH CS
1028:0742  e849fc               CALL 0x1028:038e
1028:0745  83c402               ADD SP,0x2
1028:0748  8946fe               MOV word ptr [BP + -0x2],AX
1028:074b  0bc0                 OR AX,AX
1028:074d  740b                 JZ 0x1028:075a
1028:074f  50                   PUSH AX
1028:0750  0e                   PUSH CS
1028:0751  e8acf8               CALL 0x1028:0000
1028:0754  50                   PUSH AX
1028:0755  9a48017010           CALLF 0x1070:0148
1028:075a  6a10                 PUSH 0x10
1028:075c  56                   PUSH SI
1028:075d  0e                   PUSH CS
1028:075e  e8b705               CALL 0x1028:0d18
1028:0761  83c404               ADD SP,0x4
1028:0764  8946fc               MOV word ptr [BP + -0x4],AX
1028:0767  0bc0                 OR AX,AX
1028:0769  740b                 JZ 0x1028:0776
1028:076b  666a10               PUSH 0x10
1028:076e  56                   PUSH SI
1028:076f  0e                   PUSH CS
1028:0770  e8cb05               CALL 0x1028:0d3e
1028:0773  83c406               ADD SP,0x6
1028:0776  56                   PUSH SI
1028:0777  9a6c017010           CALLF 0x1070:016c
1028:077c  56                   PUSH SI
1028:077d  9ad8017010           CALLF 0x1070:01d8
1028:0782  0bc0                 OR AX,AX
1028:0784  7525                 JNZ 0x1028:07ab
1028:0786  50                   PUSH AX
1028:0787  8d86b6fb             LEA AX,[BP + 0xfbb6]
1028:078b  16                   PUSH SS
1028:078c  50                   PUSH AX
1028:078d  666a00               PUSH 0x0
1028:0790  666a00               PUSH 0x0
1028:0793  666a00               PUSH 0x0
1028:0796  6a00                 PUSH 0x0
1028:0798  9ae0017010           CALLF 0x1070:01e0
1028:079d  56                   PUSH SI
1028:079e  66ff76f6             PUSH dword ptr [BP + -0xa]
1028:07a2  ff76f0               PUSH word ptr [BP + -0x10]
1028:07a5  57                   PUSH DI
1028:07a6  9a90017010           CALLF 0x1070:0190
1028:07ab  8b46f0               MOV AX,word ptr [BP + -0x10]
1028:07ae  50                   PUSH AX
1028:07af  8986b4fb             MOV word ptr [BP + 0xfbb4],AX
1028:07b3  9a24007010           CALLF 0x1070:0024
1028:07b8  50                   PUSH AX
1028:07b9  9a20007010           CALLF 0x1070:0020
1028:07be  ffb6b4fb             PUSH word ptr [BP + 0xfbb4]
1028:07c2  9a24007010           CALLF 0x1070:0024
1028:07c7  50                   PUSH AX
1028:07c8  9a18007010           CALLF 0x1070:0018
1028:07cd  837efc00             CMP word ptr [BP + -0x4],0x0
1028:07d1  740d                 JZ 0x1028:07e0
1028:07d3  ff76fc               PUSH word ptr [BP + -0x4]
1028:07d6  6a10                 PUSH 0x10
1028:07d8  56                   PUSH SI
1028:07d9  0e                   PUSH CS
1028:07da  e86105               CALL 0x1028:0d3e
1028:07dd  83c406               ADD SP,0x6
1028:07e0  56                   PUSH SI
1028:07e1  ff76ec               PUSH word ptr [BP + -0x14]
1028:07e4  9ad4017010           CALLF 0x1070:01d4
1028:07e9  56                   PUSH SI
1028:07ea  ff76fa               PUSH word ptr [BP + -0x6]
1028:07ed  9adc017010           CALLF 0x1070:01dc
1028:07f2  837efe00             CMP word ptr [BP + -0x2],0x0
1028:07f6  7409                 JZ 0x1028:0801
1028:07f8  ff76fe               PUSH word ptr [BP + -0x2]
1028:07fb  56                   PUSH SI
1028:07fc  9a48017010           CALLF 0x1070:0148
1028:0801  56                   PUSH SI
1028:0802  ff76f2               PUSH word ptr [BP + -0xe]
1028:0805  ff76f4               PUSH word ptr [BP + -0xc]
1028:0808  9aa4017010           CALLF 0x1070:01a4
1028:080d  8bc6                 MOV AX,SI
1028:080f  5e                   POP SI
1028:0810  5f                   POP DI
1028:0811  c9                   LEAVE
1028:0812  cb                   RETF
; undefined 1 bytes at 1028:0813

; ==== FUNCTION FUN_1028_0814 entry=1028:0814 sig=undefined __cdecl16far FUN_1028_0814(void)
1028:0814  c8520400             ENTER 0x452,0x0
1028:0818  57                   PUSH DI
1028:0819  56                   PUSH SI
1028:081a  6a00                 PUSH 0x0
1028:081c  9ac0007010           CALLF 0x1070:00c0
1028:0821  8bf0                 MOV SI,AX
1028:0823  50                   PUSH AX
1028:0824  6a0c                 PUSH 0xc
1028:0826  9a78017010           CALLF 0x1070:0178
1028:082b  8946ea               MOV word ptr [BP + -0x16],AX
1028:082e  56                   PUSH SI
1028:082f  6a0e                 PUSH 0xe
1028:0831  9a78017010           CALLF 0x1070:0178
1028:0836  8946ec               MOV word ptr [BP + -0x14],AX
1028:0839  56                   PUSH SI
1028:083a  6a26                 PUSH 0x26
1028:083c  9a78017010           CALLF 0x1070:0178
1028:0841  8946fc               MOV word ptr [BP + -0x4],AX
1028:0844  6a00                 PUSH 0x0
1028:0846  56                   PUSH SI
1028:0847  9ac4007010           CALLF 0x1070:00c4
1028:084c  ff7606               PUSH word ptr [BP + 0x6]
1028:084f  683604               PUSH 0x436
1028:0852  8d86b0fb             LEA AX,[BP + 0xfbb0]
1028:0856  16                   PUSH SS
1028:0857  50                   PUSH AX
1028:0858  9a7c017010           CALLF 0x1070:017c
1028:085d  0bc0                 OR AX,AX
1028:085f  7507                 JNZ 0x1028:0868
1028:0861  33c0                 XOR AX,AX
1028:0863  5e                   POP SI
1028:0864  5f                   POP DI
1028:0865  c9                   LEAVE
1028:0866  cb                   RETF
; undefined 1 bytes at 1028:0867
1028:0868  6683bebafb00         CMP dword ptr [BP + 0xfbba],0x0
1028:086e  74f1                 JZ 0x1028:0861
1028:0870  80beb9fb01           CMP byte ptr [BP + 0xfbb9],0x1
1028:0875  74ea                 JZ 0x1028:0861
1028:0877  6681bed6fb42424242   CMP dword ptr [BP + 0xfbd6],0x42424242
1028:0880  75df                 JNZ 0x1028:0861
1028:0882  83bec8fb00           CMP word ptr [BP + 0xfbc8],0x0
1028:0887  7dd8                 JGE 0x1028:0861
1028:0889  83beb2fb08           CMP word ptr [BP + 0xfbb2],0x8
1028:088e  751a                 JNZ 0x1028:08aa
1028:0890  8b5e08               MOV BX,word ptr [BP + 0x8]
1028:0893  83beb4fb08           CMP word ptr [BP + 0xfbb4],0x8
1028:0898  7503                 JNZ 0x1028:089d
1028:089a  bb0100               MOV BX,0x1
1028:089d  0bdb                 OR BX,BX
1028:089f  750f                 JNZ 0x1028:08b0
1028:08a1  f646fd01             TEST byte ptr [BP + -0x3],0x1
1028:08a5  7509                 JNZ 0x1028:08b0
1028:08a7  ebb8                 JMP 0x1028:0861
; undefined 1 bytes at 1028:08a9
1028:08aa  8b5e08               MOV BX,word ptr [BP + 0x8]
1028:08ad  ebee                 JMP 0x1028:089d
; undefined 1 bytes at 1028:08af
1028:08b0  0bdb                 OR BX,BX
1028:08b2  7514                 JNZ 0x1028:08c8
1028:08b4  8a86b8fb             MOV AL,byte ptr [BP + 0xfbb8]
1028:08b8  2ae4                 SUB AH,AH
1028:08ba  3b46ec               CMP AX,word ptr [BP + -0x14]
1028:08bd  75a2                 JNZ 0x1028:0861
1028:08bf  8a86b9fb             MOV AL,byte ptr [BP + 0xfbb9]
1028:08c3  3b46ea               CMP AX,word ptr [BP + -0x16]
1028:08c6  7599                 JNZ 0x1028:0861
1028:08c8  8b7606               MOV SI,word ptr [BP + 0x6]
1028:08cb  56                   PUSH SI
1028:08cc  9aa0017010           CALLF 0x1070:01a0
1028:08d1  8946f0               MOV word ptr [BP + -0x10],AX
1028:08d4  8956f2               MOV word ptr [BP + -0xe],DX
1028:08d7  56                   PUSH SI
1028:08d8  0e                   PUSH CS
1028:08d9  e8ccf7               CALL 0x1028:00a8
1028:08dc  83c402               ADD SP,0x2
1028:08df  8946ee               MOV word ptr [BP + -0x12],AX
1028:08e2  56                   PUSH SI
1028:08e3  0e                   PUSH CS
1028:08e4  e8a7fa               CALL 0x1028:038e
1028:08e7  83c402               ADD SP,0x2
1028:08ea  8946fa               MOV word ptr [BP + -0x6],AX
1028:08ed  6a42                 PUSH 0x42
1028:08ef  8b86b4fb             MOV AX,word ptr [BP + 0xfbb4]
1028:08f3  f7aeb6fb             IMUL word ptr [BP + 0xfbb6]
1028:08f7  8946f4               MOV word ptr [BP + -0xc],AX
1028:08fa  8956f6               MOV word ptr [BP + -0xa],DX
1028:08fd  52                   PUSH DX
1028:08fe  50                   PUSH AX
1028:08ff  9a10007010           CALLF 0x1070:0010
1028:0904  50                   PUSH AX
1028:0905  9a1c007010           CALLF 0x1070:001c
1028:090a  8bf8                 MOV DI,AX
1028:090c  8956e8               MOV word ptr [BP + -0x18],DX
1028:090f  0bd0                 OR DX,AX
1028:0911  0f844cff             JZ 0x1028:0861
1028:0915  56                   PUSH SI
1028:0916  6a00                 PUSH 0x0
1028:0918  9adc017010           CALLF 0x1070:01dc
1028:091d  8946f8               MOV word ptr [BP + -0x8],AX
1028:0920  837efa00             CMP word ptr [BP + -0x6],0x0
1028:0924  740d                 JZ 0x1028:0933
1028:0926  ff76fa               PUSH word ptr [BP + -0x6]
1028:0929  0e                   PUSH CS
1028:092a  e8d3f6               CALL 0x1028:0000
1028:092d  50                   PUSH AX
1028:092e  9a48017010           CALLF 0x1070:0148
1028:0933  6a00                 PUSH 0x0
1028:0935  9ac0007010           CALLF 0x1070:00c0
1028:093a  8946fe               MOV word ptr [BP + -0x2],AX
1028:093d  8a86b8fb             MOV AL,byte ptr [BP + 0xfbb8]
1028:0941  2ae4                 SUB AH,AH
1028:0943  3b46ec               CMP AX,word ptr [BP + -0x14]
1028:0946  751a                 JNZ 0x1028:0962
1028:0948  8a86b9fb             MOV AL,byte ptr [BP + 0xfbb9]
1028:094c  3b46ea               CMP AX,word ptr [BP + -0x16]
1028:094f  7511                 JNZ 0x1028:0962
1028:0951  56                   PUSH SI
1028:0952  66ff76f4             PUSH dword ptr [BP + -0xc]
1028:0956  ff76e8               PUSH word ptr [BP + -0x18]
1028:0959  57                   PUSH DI
1028:095a  9a70017010           CALLF 0x1070:0170
1028:095f  eb1c                 JMP 0x1028:097d
; undefined 1 bytes at 1028:0961
1028:0962  ff76fe               PUSH word ptr [BP + -0x2]
1028:0965  56                   PUSH SI
1028:0966  6a00                 PUSH 0x0
1028:0968  ffb6b4fb             PUSH word ptr [BP + 0xfbb4]
1028:096c  ff76e8               PUSH word ptr [BP + -0x18]
1028:096f  57                   PUSH DI
1028:0970  8d86befb             LEA AX,[BP + 0xfbbe]
1028:0974  16                   PUSH SS
1028:0975  50                   PUSH AX
1028:0976  6a00                 PUSH 0x0
1028:0978  9ac8017010           CALLF 0x1070:01c8
1028:097d  6a10                 PUSH 0x10
1028:097f  56                   PUSH SI
1028:0980  0e                   PUSH CS
1028:0981  e89403               CALL 0x1028:0d18
1028:0984  83c404               ADD SP,0x4
1028:0987  8946fc               MOV word ptr [BP + -0x4],AX
1028:098a  0bc0                 OR AX,AX
1028:098c  740b                 JZ 0x1028:0999
1028:098e  666a10               PUSH 0x10
1028:0991  56                   PUSH SI
1028:0992  0e                   PUSH CS
1028:0993  e8a803               CALL 0x1028:0d3e
1028:0996  83c406               ADD SP,0x6
1028:0999  56                   PUSH SI
1028:099a  9a6c017010           CALLF 0x1070:016c
1028:099f  56                   PUSH SI
1028:09a0  9ad8017010           CALLF 0x1070:01d8
1028:09a5  0bc0                 OR AX,AX
1028:09a7  7550                 JNZ 0x1028:09f9
1028:09a9  ff76fe               PUSH word ptr [BP + -0x2]
1028:09ac  ffb6b2fb             PUSH word ptr [BP + 0xfbb2]
1028:09b0  ffb6b4fb             PUSH word ptr [BP + 0xfbb4]
1028:09b4  9a50017010           CALLF 0x1070:0150
1028:09b9  8a86b8fb             MOV AL,byte ptr [BP + 0xfbb8]
1028:09bd  2ae4                 SUB AH,AH
1028:09bf  3b46ec               CMP AX,word ptr [BP + -0x14]
1028:09c2  751a                 JNZ 0x1028:09de
1028:09c4  8a86b9fb             MOV AL,byte ptr [BP + 0xfbb9]
1028:09c8  3b46ea               CMP AX,word ptr [BP + -0x16]
1028:09cb  7511                 JNZ 0x1028:09de
1028:09cd  56                   PUSH SI
1028:09ce  66ff76f4             PUSH dword ptr [BP + -0xc]
1028:09d2  ff76e8               PUSH word ptr [BP + -0x18]
1028:09d5  57                   PUSH DI
1028:09d6  9a90017010           CALLF 0x1070:0190
1028:09db  eb1c                 JMP 0x1028:09f9
; undefined 1 bytes at 1028:09dd
1028:09de  ff76fe               PUSH word ptr [BP + -0x2]
1028:09e1  56                   PUSH SI
1028:09e2  6a00                 PUSH 0x0
1028:09e4  ffb6b4fb             PUSH word ptr [BP + 0xfbb4]
1028:09e8  ff76e8               PUSH word ptr [BP + -0x18]
1028:09eb  57                   PUSH DI
1028:09ec  8d86befb             LEA AX,[BP + 0xfbbe]
1028:09f0  16                   PUSH SS
1028:09f1  50                   PUSH AX
1028:09f2  6a00                 PUSH 0x0
1028:09f4  9ac4017010           CALLF 0x1070:01c4
1028:09f9  6a00                 PUSH 0x0
1028:09fb  ff76fe               PUSH word ptr [BP + -0x2]
1028:09fe  9ac4007010           CALLF 0x1070:00c4
1028:0a03  8b46e8               MOV AX,word ptr [BP + -0x18]
1028:0a06  50                   PUSH AX
1028:0a07  8986aefb             MOV word ptr [BP + 0xfbae],AX
1028:0a0b  9a24007010           CALLF 0x1070:0024
1028:0a10  50                   PUSH AX
1028:0a11  9a20007010           CALLF 0x1070:0020
1028:0a16  ffb6aefb             PUSH word ptr [BP + 0xfbae]
1028:0a1a  9a24007010           CALLF 0x1070:0024
1028:0a1f  50                   PUSH AX
1028:0a20  9a18007010           CALLF 0x1070:0018
1028:0a25  837efc00             CMP word ptr [BP + -0x4],0x0
1028:0a29  740d                 JZ 0x1028:0a38
1028:0a2b  ff76fc               PUSH word ptr [BP + -0x4]
1028:0a2e  6a10                 PUSH 0x10
1028:0a30  56                   PUSH SI
1028:0a31  0e                   PUSH CS
1028:0a32  e80903               CALL 0x1028:0d3e
1028:0a35  83c406               ADD SP,0x6
1028:0a38  56                   PUSH SI
1028:0a39  ff76ee               PUSH word ptr [BP + -0x12]
1028:0a3c  9ad4017010           CALLF 0x1070:01d4
1028:0a41  56                   PUSH SI
1028:0a42  ff76f8               PUSH word ptr [BP + -0x8]
1028:0a45  9adc017010           CALLF 0x1070:01dc
1028:0a4a  837efa00             CMP word ptr [BP + -0x6],0x0
1028:0a4e  7409                 JZ 0x1028:0a59
1028:0a50  ff76fa               PUSH word ptr [BP + -0x6]
1028:0a53  56                   PUSH SI
1028:0a54  9a48017010           CALLF 0x1070:0148
1028:0a59  56                   PUSH SI
1028:0a5a  ff76f0               PUSH word ptr [BP + -0x10]
1028:0a5d  ff76f2               PUSH word ptr [BP + -0xe]
1028:0a60  9aa4017010           CALLF 0x1070:01a4
1028:0a65  8bc6                 MOV AX,SI
1028:0a67  5e                   POP SI
1028:0a68  5f                   POP DI
1028:0a69  c9                   LEAVE
1028:0a6a  cb                   RETF
; undefined 1 bytes at 1028:0a6b

; ==== FUNCTION FUN_1028_0a6c entry=1028:0a6c sig=undefined __cdecl16far FUN_1028_0a6c(void)
1028:0a6c  c82c0400             ENTER 0x42c,0x0
1028:0a70  57                   PUSH DI
1028:0a71  56                   PUSH SI
1028:0a72  666801000100         PUSH 0x10001
1028:0a78  666801000100         PUSH 0x10001
1028:0a7e  666a00               PUSH 0x0
1028:0a81  9a4c017010           CALLF 0x1070:014c
1028:0a86  8bf8                 MOV DI,AX
1028:0a88  0bf8                 OR DI,AX
1028:0a8a  0f84aa00             JZ 0x1028:0b38
1028:0a8e  6a00                 PUSH 0x0
1028:0a90  9a54017010           CALLF 0x1070:0154
1028:0a95  8bf0                 MOV SI,AX
1028:0a97  0bf0                 OR SI,AX
1028:0a99  0f849500             JZ 0x1028:0b32
1028:0a9d  56                   PUSH SI
1028:0a9e  57                   PUSH DI
1028:0a9f  9a48017010           CALLF 0x1070:0148
1028:0aa4  66c786d4fb28000000   MOV dword ptr [BP + 0xfbd4],0x28
1028:0aad  66b801000000         MOV EAX,0x1
1028:0ab3  668986d8fb           MOV dword ptr [BP + 0xfbd8],EAX
1028:0ab8  668986dcfb           MOV dword ptr [BP + 0xfbdc],EAX
1028:0abd  662bc0               SUB EAX,EAX
1028:0ac0  668986e4fb           MOV dword ptr [BP + 0xfbe4],EAX
1028:0ac5  668986e8fb           MOV dword ptr [BP + 0xfbe8],EAX
1028:0aca  668986ecfb           MOV dword ptr [BP + 0xfbec],EAX
1028:0acf  668986f0fb           MOV dword ptr [BP + 0xfbf0],EAX
1028:0ad4  c786f4fb0200         MOV word ptr [BP + 0xfbf4],0x2
1028:0ada  8986f6fb             MOV word ptr [BP + 0xfbf6],AX
1028:0ade  668986f8fb           MOV dword ptr [BP + 0xfbf8],EAX
1028:0ae3  66c786fcfb01010100   MOV dword ptr [BP + 0xfbfc],0x10101
1028:0aec  66c78604fc02020200   MOV dword ptr [BP + 0xfc04],0x20202
1028:0af5  b80100               MOV AX,0x1
1028:0af8  8986e0fb             MOV word ptr [BP + 0xfbe0],AX
1028:0afc  8986e2fb             MOV word ptr [BP + 0xfbe2],AX
1028:0b00  897efe               MOV word ptr [BP + -0x2],DI
1028:0b03  8976fc               MOV word ptr [BP + -0x4],SI
1028:0b06  56                   PUSH SI
1028:0b07  57                   PUSH DI
1028:0b08  666a01               PUSH 0x1
1028:0b0b  8d86d4fb             LEA AX,[BP + 0xfbd4]
1028:0b0f  16                   PUSH SS
1028:0b10  50                   PUSH AX
1028:0b11  16                   PUSH SS
1028:0b12  50                   PUSH AX
1028:0b13  6a01                 PUSH 0x1
1028:0b15  9ac4017010           CALLF 0x1070:01c4
1028:0b1a  8b86e2fb             MOV AX,word ptr [BP + 0xfbe2]
1028:0b1e  050400               ADD AX,0x4
1028:0b21  24fe                 AND AL,0xfe
1028:0b23  8986e2fb             MOV word ptr [BP + 0xfbe2],AX
1028:0b27  3d0800               CMP AX,0x8
1028:0b2a  76da                 JBE 0x1028:0b06
1028:0b2c  56                   PUSH SI
1028:0b2d  9a68017010           CALLF 0x1070:0168
1028:0b32  57                   PUSH DI
1028:0b33  9a6c017010           CALLF 0x1070:016c
1028:0b38  5e                   POP SI
1028:0b39  5f                   POP DI
1028:0b3a  c9                   LEAVE
1028:0b3b  cb                   RETF

; ==== FUNCTION FUN_1028_0b3c entry=1028:0b3c sig=undefined __cdecl16far FUN_1028_0b3c(void)
1028:0b3c  c8040000             ENTER 0x4,0x0
1028:0b40  57                   PUSH DI
1028:0b41  56                   PUSH SI
1028:0b42  8b7606               MOV SI,word ptr [BP + 0x6]
1028:0b45  56                   PUSH SI
1028:0b46  6a02                 PUSH 0x2
1028:0b48  9aac017010           CALLF 0x1070:01ac
1028:0b4d  8bf8                 MOV DI,AX
1028:0b4f  56                   PUSH SI
1028:0b50  56                   PUSH SI
1028:0b51  6a04                 PUSH 0x4
1028:0b53  9a84017010           CALLF 0x1070:0184
1028:0b58  50                   PUSH AX
1028:0b59  9a48017010           CALLF 0x1070:0148
1028:0b5e  50                   PUSH AX
1028:0b5f  9a48017010           CALLF 0x1070:0148
1028:0b64  56                   PUSH SI
1028:0b65  56                   PUSH SI
1028:0b66  6a07                 PUSH 0x7
1028:0b68  9a84017010           CALLF 0x1070:0184
1028:0b6d  50                   PUSH AX
1028:0b6e  9a48017010           CALLF 0x1070:0148
1028:0b73  50                   PUSH AX
1028:0b74  9a48017010           CALLF 0x1070:0148
1028:0b79  56                   PUSH SI
1028:0b7a  56                   PUSH SI
1028:0b7b  6a0f                 PUSH 0xf
1028:0b7d  9a84017010           CALLF 0x1070:0184
1028:0b82  50                   PUSH AX
1028:0b83  6a01                 PUSH 0x1
1028:0b85  9ab0017010           CALLF 0x1070:01b0
1028:0b8a  50                   PUSH AX
1028:0b8b  6a01                 PUSH 0x1
1028:0b8d  9ab0017010           CALLF 0x1070:01b0
1028:0b92  56                   PUSH SI
1028:0b93  56                   PUSH SI
1028:0b94  9a88017010           CALLF 0x1070:0188
1028:0b99  8946fc               MOV word ptr [BP + -0x4],AX
1028:0b9c  8956fe               MOV word ptr [BP + -0x2],DX
1028:0b9f  35ffff               XOR AX,0xffff
1028:0ba2  81f2ff00             XOR DX,0xff
1028:0ba6  52                   PUSH DX
1028:0ba7  50                   PUSH AX
1028:0ba8  9a34017010           CALLF 0x1070:0134
1028:0bad  56                   PUSH SI
1028:0bae  66ff76fc             PUSH dword ptr [BP + -0x4]
1028:0bb2  9a34017010           CALLF 0x1070:0134
1028:0bb7  56                   PUSH SI
1028:0bb8  56                   PUSH SI
1028:0bb9  9a74017010           CALLF 0x1070:0174
1028:0bbe  8946fc               MOV word ptr [BP + -0x4],AX
1028:0bc1  8956fe               MOV word ptr [BP + -0x2],DX
1028:0bc4  35ffff               XOR AX,0xffff
1028:0bc7  81f2ff00             XOR DX,0xff
1028:0bcb  52                   PUSH DX
1028:0bcc  50                   PUSH AX
1028:0bcd  9a2c017010           CALLF 0x1070:012c
1028:0bd2  56                   PUSH SI
1028:0bd3  66ff76fc             PUSH dword ptr [BP + -0x4]
1028:0bd7  9a2c017010           CALLF 0x1070:012c
1028:0bdc  56                   PUSH SI
1028:0bdd  57                   PUSH DI
1028:0bde  9aac017010           CALLF 0x1070:01ac
1028:0be3  5e                   POP SI
1028:0be4  5f                   POP DI
1028:0be5  c9                   LEAVE
1028:0be6  cb                   RETF
; undefined 1 bytes at 1028:0be7

; ==== FUNCTION FUN_1028_0be8 entry=1028:0be8 sig=undefined __cdecl16far FUN_1028_0be8(void)
1028:0be8  0e                   PUSH CS
1028:0be9  e872f6               CALL 0x1028:025e
1028:0bec  0e                   PUSH CS
1028:0bed  e87cfe               CALL 0x1028:0a6c
1028:0bf0  666a00               PUSH 0x0
1028:0bf3  682810               PUSH 0x1028
1028:0bf6  686c0d               PUSH 0xd6c
1028:0bf9  6a02                 PUSH 0x2
1028:0bfb  0e                   PUSH CS
1028:0bfc  e891f6               CALL 0x1028:0290
1028:0bff  83c40a               ADD SP,0xa
1028:0c02  666a00               PUSH 0x0
1028:0c05  682810               PUSH 0x1028
1028:0c08  686c0d               PUSH 0xd6c
1028:0c0b  6a01                 PUSH 0x1
1028:0c0d  0e                   PUSH CS
1028:0c0e  e87ff6               CALL 0x1028:0290
1028:0c11  83c40a               ADD SP,0xa
1028:0c14  666a00               PUSH 0x0
1028:0c17  682810               PUSH 0x1028
1028:0c1a  683c0b               PUSH 0xb3c
1028:0c1d  6a07                 PUSH 0x7
1028:0c1f  0e                   PUSH CS
1028:0c20  e86df6               CALL 0x1028:0290
1028:0c23  83c40a               ADD SP,0xa
1028:0c26  666a00               PUSH 0x0
1028:0c29  682810               PUSH 0x1028
1028:0c2c  68ee12               PUSH 0x12ee
1028:0c2f  6a2a                 PUSH 0x2a
1028:0c31  0e                   PUSH CS
1028:0c32  e85bf6               CALL 0x1028:0290
1028:0c35  83c40a               ADD SP,0xa
1028:0c38  666a00               PUSH 0x0
1028:0c3b  682810               PUSH 0x1028
1028:0c3e  680c12               PUSH 0x120c
1028:0c41  6a2a                 PUSH 0x2a
1028:0c43  0e                   PUSH CS
1028:0c44  e849f6               CALL 0x1028:0290
1028:0c47  83c40a               ADD SP,0xa
1028:0c4a  0e                   PUSH CS
1028:0c4b  e82af6               CALL 0x1028:0278
1028:0c4e  cb                   RETF
; undefined 1 bytes at 1028:0c4f

; ==== FUNCTION FUN_1028_0c50 entry=1028:0c50 sig=undefined __cdecl16far FUN_1028_0c50(void)
1028:0c50  55                   PUSH BP
1028:0c51  8bec                 MOV BP,SP
1028:0c53  ff7606               PUSH word ptr [BP + 0x6]
1028:0c56  0e                   PUSH CS
1028:0c57  e86af9               CALL 0x1028:05c4
1028:0c5a  c9                   LEAVE
1028:0c5b  cb                   RETF

; ==== FUNCTION FUN_1028_0c5c entry=1028:0c5c sig=undefined __cdecl16far FUN_1028_0c5c(void)
1028:0c5c  55                   PUSH BP
1028:0c5d  8bec                 MOV BP,SP
1028:0c5f  ff7606               PUSH word ptr [BP + 0x6]
1028:0c62  0e                   PUSH CS
1028:0c63  e87401               CALL 0x1028:0dda
1028:0c66  c9                   LEAVE
1028:0c67  cb                   RETF

; ==== FUNCTION FUN_1028_0c68 entry=1028:0c68 sig=undefined __cdecl16far FUN_1028_0c68(void)
1028:0c68  0e                   PUSH CS
1028:0c69  e8f2f5               CALL 0x1028:025e
1028:0c6c  666a00               PUSH 0x0
1028:0c6f  682810               PUSH 0x1028
1028:0c72  68500c               PUSH 0xc50
1028:0c75  6a05                 PUSH 0x5
1028:0c77  0e                   PUSH CS
1028:0c78  e815f6               CALL 0x1028:0290
1028:0c7b  83c40a               ADD SP,0xa
1028:0c7e  666a00               PUSH 0x0
1028:0c81  682810               PUSH 0x1028
1028:0c84  685c0c               PUSH 0xc5c
1028:0c87  6a02                 PUSH 0x2
1028:0c89  0e                   PUSH CS
1028:0c8a  e803f6               CALL 0x1028:0290
1028:0c8d  83c40a               ADD SP,0xa
1028:0c90  0e                   PUSH CS
1028:0c91  e8e4f5               CALL 0x1028:0278
1028:0c94  cb                   RETF
; undefined 1 bytes at 1028:0c95

; ==== FUNCTION FUN_1028_0c96 entry=1028:0c96 sig=undefined __cdecl16far FUN_1028_0c96(void)
1028:0c96  55                   PUSH BP
1028:0c97  8bec                 MOV BP,SP
1028:0c99  66ff7606             PUSH dword ptr [BP + 0x6]
1028:0c9d  0e                   PUSH CS
1028:0c9e  e873fb               CALL 0x1028:0814
1028:0ca1  c9                   LEAVE
1028:0ca2  cb                   RETF
; undefined 1 bytes at 1028:0ca3

; ==== FUNCTION FUN_1028_0ca4 entry=1028:0ca4 sig=undefined __cdecl16far FUN_1028_0ca4(void)
1028:0ca4  55                   PUSH BP
1028:0ca5  8bec                 MOV BP,SP
1028:0ca7  0e                   PUSH CS
1028:0ca8  e8b3f5               CALL 0x1028:025e
1028:0cab  660fbf4606           MOVSX EAX,word ptr [BP + 0x6]
1028:0cb0  6650                 PUSH EAX
1028:0cb2  682810               PUSH 0x1028
1028:0cb5  68960c               PUSH 0xc96
1028:0cb8  6a05                 PUSH 0x5
1028:0cba  0e                   PUSH CS
1028:0cbb  e8d2f5               CALL 0x1028:0290
1028:0cbe  8be5                 MOV SP,BP
1028:0cc0  0e                   PUSH CS
1028:0cc1  e8b4f5               CALL 0x1028:0278
1028:0cc4  c9                   LEAVE
1028:0cc5  cb                   RETF

; ==== FUNCTION FUN_1028_0cc6 entry=1028:0cc6 sig=undefined __cdecl16far FUN_1028_0cc6(void)
1028:0cc6  c8060000             ENTER 0x6,0x0
1028:0cca  57                   PUSH DI
1028:0ccb  56                   PUSH SI
1028:0ccc  8b7606               MOV SI,word ptr [BP + 0x6]
1028:0ccf  0e                   PUSH CS
1028:0cd0  e845f4               CALL 0x1028:0118
1028:0cd3  8bf8                 MOV DI,AX
1028:0cd5  8976fc               MOV word ptr [BP + -0x4],SI
1028:0cd8  8946fe               MOV word ptr [BP + -0x2],AX
1028:0cdb  50                   PUSH AX
1028:0cdc  56                   PUSH SI
1028:0cdd  6a02                 PUSH 0x2
1028:0cdf  9a74007010           CALLF 0x1070:0074
1028:0ce4  0bc0                 OR AX,AX
1028:0ce6  7408                 JZ 0x1028:0cf0
1028:0ce8  33c0                 XOR AX,AX
1028:0cea  99                   CWD
1028:0ceb  5e                   POP SI
1028:0cec  5f                   POP DI
1028:0ced  c9                   LEAVE
1028:0cee  cb                   RETF
; undefined 1 bytes at 1028:0cef
1028:0cf0  8b76fc               MOV SI,word ptr [BP + -0x4]
1028:0cf3  8e46fe               MOV ES,word ptr [BP + -0x2]
1028:0cf6  268b04               MOV AX,word ptr ES:[SI]
1028:0cf9  034608               ADD AX,word ptr [BP + 0x8]
1028:0cfc  8bf0                 MOV SI,AX
1028:0cfe  897efe               MOV word ptr [BP + -0x2],DI
1028:0d01  57                   PUSH DI
1028:0d02  50                   PUSH AX
1028:0d03  6a02                 PUSH 0x2
1028:0d05  9a74007010           CALLF 0x1070:0074
1028:0d0a  0bc0                 OR AX,AX
1028:0d0c  75da                 JNZ 0x1028:0ce8
1028:0d0e  8bc6                 MOV AX,SI
1028:0d10  8b56fe               MOV DX,word ptr [BP + -0x2]
1028:0d13  5e                   POP SI
1028:0d14  5f                   POP DI
1028:0d15  c9                   LEAVE
1028:0d16  cb                   RETF
; undefined 1 bytes at 1028:0d17

; ==== FUNCTION FUN_1028_0d18 entry=1028:0d18 sig=undefined __cdecl16far FUN_1028_0d18(void)
1028:0d18  c8040000             ENTER 0x4,0x0
1028:0d1c  66ff7606             PUSH dword ptr [BP + 0x6]
1028:0d20  0e                   PUSH CS
1028:0d21  e8a2ff               CALL 0x1028:0cc6
1028:0d24  83c404               ADD SP,0x4
1028:0d27  8946fc               MOV word ptr [BP + -0x4],AX
1028:0d2a  8956fe               MOV word ptr [BP + -0x2],DX
1028:0d2d  0bd0                 OR DX,AX
1028:0d2f  7409                 JZ 0x1028:0d3a
1028:0d31  c45efc               LES BX,[BP + -0x4]
1028:0d34  268b07               MOV AX,word ptr ES:[BX]
1028:0d37  c9                   LEAVE
1028:0d38  cb                   RETF
; undefined 1 bytes at 1028:0d39
1028:0d3a  33c0                 XOR AX,AX
1028:0d3c  c9                   LEAVE
1028:0d3d  cb                   RETF

; ==== FUNCTION FUN_1028_0d3e entry=1028:0d3e sig=undefined __cdecl16far FUN_1028_0d3e(void)
1028:0d3e  c8040000             ENTER 0x4,0x0
1028:0d42  57                   PUSH DI
1028:0d43  56                   PUSH SI
1028:0d44  33f6                 XOR SI,SI
1028:0d46  66ff7606             PUSH dword ptr [BP + 0x6]
1028:0d4a  0e                   PUSH CS
1028:0d4b  e878ff               CALL 0x1028:0cc6
1028:0d4e  83c404               ADD SP,0x4
1028:0d51  8bf8                 MOV DI,AX
1028:0d53  8956fe               MOV word ptr [BP + -0x2],DX
1028:0d56  0bd0                 OR DX,AX
1028:0d58  740c                 JZ 0x1028:0d66
1028:0d5a  8e46fe               MOV ES,word ptr [BP + -0x2]
1028:0d5d  268b35               MOV SI,word ptr ES:[DI]
1028:0d60  8b460a               MOV AX,word ptr [BP + 0xa]
1028:0d63  268905               MOV word ptr ES:[DI],AX
1028:0d66  8bc6                 MOV AX,SI
1028:0d68  5e                   POP SI
1028:0d69  5f                   POP DI
1028:0d6a  c9                   LEAVE
1028:0d6b  cb                   RETF

; ==== FUNCTION FUN_1028_0d6c entry=1028:0d6c sig=undefined __cdecl16far FUN_1028_0d6c(void)
1028:0d6c  55                   PUSH BP
1028:0d6d  8bec                 MOV BP,SP
1028:0d6f  57                   PUSH DI
1028:0d70  56                   PUSH SI
1028:0d71  8b7e06               MOV DI,word ptr [BP + 0x6]
1028:0d74  57                   PUSH DI
1028:0d75  9ad8017010           CALLF 0x1070:01d8
1028:0d7a  8bf0                 MOV SI,AX
1028:0d7c  6a00                 PUSH 0x0
1028:0d7e  57                   PUSH DI
1028:0d7f  0e                   PUSH CS
1028:0d80  e895ff               CALL 0x1028:0d18
1028:0d83  83c404               ADD SP,0x4
1028:0d86  0bc0                 OR AX,AX
1028:0d88  744b                 JZ 0x1028:0dd5
1028:0d8a  83fe02               CMP SI,0x2
1028:0d8d  750d                 JNZ 0x1028:0d9c
1028:0d8f  666801010100         PUSH 0x10101
1028:0d95  9a64017010           CALLF 0x1070:0164
1028:0d9a  eb11                 JMP 0x1028:0dad
1028:0d9c  83fe01               CMP SI,0x1
1028:0d9f  7534                 JNZ 0x1028:0dd5
1028:0da1  666a00               PUSH 0x0
1028:0da4  56                   PUSH SI
1028:0da5  680101               PUSH 0x101
1028:0da8  9a5c017010           CALLF 0x1070:015c
1028:0dad  8bf0                 MOV SI,AX
1028:0daf  6a00                 PUSH 0x0
1028:0db1  57                   PUSH DI
1028:0db2  0e                   PUSH CS
1028:0db3  e862ff               CALL 0x1028:0d18
1028:0db6  83c404               ADD SP,0x4
1028:0db9  50                   PUSH AX
1028:0dba  6a00                 PUSH 0x0
1028:0dbc  56                   PUSH SI
1028:0dbd  0e                   PUSH CS
1028:0dbe  e87dff               CALL 0x1028:0d3e
1028:0dc1  83c406               ADD SP,0x6
1028:0dc4  666a00               PUSH 0x0
1028:0dc7  57                   PUSH DI
1028:0dc8  0e                   PUSH CS
1028:0dc9  e872ff               CALL 0x1028:0d3e
1028:0dcc  83c406               ADD SP,0x6
1028:0dcf  56                   PUSH SI
1028:0dd0  9a6c017010           CALLF 0x1070:016c
1028:0dd5  5e                   POP SI
1028:0dd6  5f                   POP DI
1028:0dd7  c9                   LEAVE
1028:0dd8  cb                   RETF
; undefined 1 bytes at 1028:0dd9

; ==== FUNCTION FUN_1028_0dda entry=1028:0dda sig=undefined __cdecl16far FUN_1028_0dda(void)
1028:0dda  c81a0000             ENTER 0x1a,0x0
1028:0dde  57                   PUSH DI
1028:0ddf  56                   PUSH SI
1028:0de0  ff7606               PUSH word ptr [BP + 0x6]
1028:0de3  6a08                 PUSH 0x8
1028:0de5  8d46e6               LEA AX,[BP + -0x1a]
1028:0de8  16                   PUSH SS
1028:0de9  50                   PUSH AX
1028:0dea  9a7c017010           CALLF 0x1070:017c
1028:0def  0bc0                 OR AX,AX
1028:0df1  7507                 JNZ 0x1028:0dfa
1028:0df3  33c0                 XOR AX,AX
1028:0df5  5e                   POP SI
1028:0df6  5f                   POP DI
1028:0df7  c9                   LEAVE
1028:0df8  cb                   RETF
; undefined 1 bytes at 1028:0df9
1028:0dfa  837ee603             CMP word ptr [BP + -0x1a],0x3
1028:0dfe  75f3                 JNZ 0x1028:0df3
1028:0e00  6a00                 PUSH 0x0
1028:0e02  9ac0007010           CALLF 0x1070:00c0
1028:0e07  8bf0                 MOV SI,AX
1028:0e09  50                   PUSH AX
1028:0e0a  666808000800         PUSH 0x80008
1028:0e10  9a50017010           CALLF 0x1070:0150
1028:0e15  8946f8               MOV word ptr [BP + -0x8],AX
1028:0e18  6a00                 PUSH 0x0
1028:0e1a  56                   PUSH SI
1028:0e1b  9ac4007010           CALLF 0x1070:00c4
1028:0e20  6a00                 PUSH 0x0
1028:0e22  9a54017010           CALLF 0x1070:0154
1028:0e27  8bf0                 MOV SI,AX
1028:0e29  8946ee               MOV word ptr [BP + -0x12],AX
1028:0e2c  50                   PUSH AX
1028:0e2d  ff76f8               PUSH word ptr [BP + -0x8]
1028:0e30  9a48017010           CALLF 0x1070:0148
1028:0e35  56                   PUSH SI
1028:0e36  ff7606               PUSH word ptr [BP + 0x6]
1028:0e39  9a48017010           CALLF 0x1070:0148
1028:0e3e  56                   PUSH SI
1028:0e3f  666a00               PUSH 0x0
1028:0e42  9a34017010           CALLF 0x1070:0134
1028:0e47  56                   PUSH SI
1028:0e48  666a00               PUSH 0x0
1028:0e4b  9a2c017010           CALLF 0x1070:012c
1028:0e50  56                   PUSH SI
1028:0e51  666a00               PUSH 0x0
1028:0e54  666808000800         PUSH 0x80008
1028:0e5a  66682100f000         PUSH 0xf00021
1028:0e60  9a38017010           CALLF 0x1070:0138
1028:0e65  56                   PUSH SI
1028:0e66  666a00               PUSH 0x0
1028:0e69  9a80017010           CALLF 0x1070:0180
1028:0e6e  8946fc               MOV word ptr [BP + -0x4],AX
1028:0e71  8956fe               MOV word ptr [BP + -0x2],DX
1028:0e74  56                   PUSH SI
1028:0e75  6668ffffff00         PUSH 0xffffff
1028:0e7b  9a34017010           CALLF 0x1070:0134
1028:0e80  56                   PUSH SI
1028:0e81  6668ffffff00         PUSH 0xffffff
1028:0e87  9a2c017010           CALLF 0x1070:012c
1028:0e8c  56                   PUSH SI
1028:0e8d  666a00               PUSH 0x0
1028:0e90  666808000800         PUSH 0x80008
1028:0e96  66682100f000         PUSH 0xf00021
1028:0e9c  9a38017010           CALLF 0x1070:0138
1028:0ea1  56                   PUSH SI
1028:0ea2  666a00               PUSH 0x0
1028:0ea5  9a80017010           CALLF 0x1070:0180
1028:0eaa  3b46fc               CMP AX,word ptr [BP + -0x4]
1028:0ead  0f85a101             JNZ 0x1028:1052
1028:0eb1  3b56fe               CMP DX,word ptr [BP + -0x2]
1028:0eb4  0f859a01             JNZ 0x1028:1052
1028:0eb8  c746fa0000           MOV word ptr [BP + -0x6],0x0
1028:0ebd  56                   PUSH SI
1028:0ebe  6a26                 PUSH 0x26
1028:0ec0  9a78017010           CALLF 0x1070:0178
1028:0ec5  f6c401               TEST AH,0x1
1028:0ec8  741e                 JZ 0x1028:0ee8
1028:0eca  ff7606               PUSH word ptr [BP + 0x6]
1028:0ecd  0e                   PUSH CS
1028:0ece  e82ff5               CALL 0x1028:0400
1028:0ed1  83c402               ADD SP,0x2
1028:0ed4  8946fa               MOV word ptr [BP + -0x6],AX
1028:0ed7  6a0f                 PUSH 0xf
1028:0ed9  9a84017010           CALLF 0x1070:0184
1028:0ede  3b46fa               CMP AX,word ptr [BP + -0x6]
1028:0ee1  7505                 JNZ 0x1028:0ee8
1028:0ee3  c746fa0000           MOV word ptr [BP + -0x6],0x0
1028:0ee8  837efa00             CMP word ptr [BP + -0x6],0x0
1028:0eec  7426                 JZ 0x1028:0f14
1028:0eee  56                   PUSH SI
1028:0eef  ff76fa               PUSH word ptr [BP + -0x6]
1028:0ef2  6a01                 PUSH 0x1
1028:0ef4  9af8007010           CALLF 0x1070:00f8
1028:0ef9  56                   PUSH SI
1028:0efa  9afc007010           CALLF 0x1070:00fc
1028:0eff  56                   PUSH SI
1028:0f00  666a00               PUSH 0x0
1028:0f03  666808000800         PUSH 0x80008
1028:0f09  66682100f000         PUSH 0xf00021
1028:0f0f  9a38017010           CALLF 0x1070:0138
1028:0f14  8976ee               MOV word ptr [BP + -0x12],SI
1028:0f17  666800004200         PUSH 0x420000
1028:0f1d  682805               PUSH 0x528
1028:0f20  9a10007010           CALLF 0x1070:0010
1028:0f25  8946f6               MOV word ptr [BP + -0xa],AX
1028:0f28  0bc0                 OR AX,AX
1028:0f2a  0f843401             JZ 0x1028:1062
1028:0f2e  50                   PUSH AX
1028:0f2f  9a1c007010           CALLF 0x1070:001c
1028:0f34  8ec2                 MOV DX,ES
1028:0f36  8bd8                 MOV BX,AX
1028:0f38  8bf8                 MOV DI,AX
1028:0f3a  8c46fe               MOV word ptr [BP + -0x2],ES
1028:0f3d  6626c70728000000     MOV dword ptr ES:[BX],0x28
1028:0f45  26c7470e0000         MOV word ptr ES:[BX + 0xe],0x0
1028:0f4b  ff76ee               PUSH word ptr [BP + -0x12]
1028:0f4e  ff76f8               PUSH word ptr [BP + -0x8]
1028:0f51  666a01               PUSH 0x1
1028:0f54  666a00               PUSH 0x0
1028:0f57  52                   PUSH DX
1028:0f58  50                   PUSH AX
1028:0f59  6a00                 PUSH 0x0
1028:0f5b  9ac8017010           CALLF 0x1070:01c8
1028:0f60  8e46fe               MOV ES,word ptr [BP + -0x2]
1028:0f63  6626837d2000         CMP dword ptr ES:[DI + 0x20],0x0
1028:0f69  7511                 JNZ 0x1028:0f7c
1028:0f6b  6626837d1003         CMP dword ptr ES:[DI + 0x10],0x3
1028:0f71  7509                 JNZ 0x1028:0f7c
1028:0f73  6626c7452003000000   MOV dword ptr ES:[DI + 0x20],0x3
1028:0f7c  8e46fe               MOV ES,word ptr [BP + -0x2]
1028:0f7f  6626837d2000         CMP dword ptr ES:[DI + 0x20],0x0
1028:0f85  7519                 JNZ 0x1028:0fa0
1028:0f87  26837d0e08           CMP word ptr ES:[DI + 0xe],0x8
1028:0f8c  7712                 JA 0x1028:0fa0
1028:0f8e  b80100               MOV AX,0x1
1028:0f91  268a4d0e             MOV CL,byte ptr ES:[DI + 0xe]
1028:0f95  d3e0                 SHL AX,CL
1028:0f97  99                   CWD
1028:0f98  26894520             MOV word ptr ES:[DI + 0x20],AX
1028:0f9c  26895522             MOV word ptr ES:[DI + 0x22],DX
1028:0fa0  ff76ee               PUSH word ptr [BP + -0x12]
1028:0fa3  ff76f8               PUSH word ptr [BP + -0x8]
1028:0fa6  6a00                 PUSH 0x0
1028:0fa8  8e46fe               MOV ES,word ptr [BP + -0x2]
1028:0fab  26ff7508             PUSH word ptr ES:[DI + 0x8]
1028:0faf  268b4520             MOV AX,word ptr ES:[DI + 0x20]
1028:0fb3  c1e002               SHL AX,0x2
1028:0fb6  260305               ADD AX,word ptr ES:[DI]
1028:0fb9  03c7                 ADD AX,DI
1028:0fbb  06                   PUSH ES
1028:0fbc  50                   PUSH AX
1028:0fbd  06                   PUSH ES
1028:0fbe  57                   PUSH DI
1028:0fbf  6a00                 PUSH 0x0
1028:0fc1  9ac8017010           CALLF 0x1070:01c8
1028:0fc6  ff7606               PUSH word ptr [BP + 0x6]
1028:0fc9  6a00                 PUSH 0x0
1028:0fcb  9ad4017010           CALLF 0x1070:01d4
1028:0fd0  8946f4               MOV word ptr [BP + -0xc],AX
1028:0fd3  ff7606               PUSH word ptr [BP + 0x6]
1028:0fd6  6a00                 PUSH 0x0
1028:0fd8  9adc017010           CALLF 0x1070:01dc
1028:0fdd  8946f2               MOV word ptr [BP + -0xe],AX
1028:0fe0  666a0a               PUSH 0xa
1028:0fe3  ff7606               PUSH word ptr [BP + 0x6]
1028:0fe6  0e                   PUSH CS
1028:0fe7  e854fd               CALL 0x1028:0d3e
1028:0fea  83c406               ADD SP,0x6
1028:0fed  8946f0               MOV word ptr [BP + -0x10],AX
1028:0ff0  ff7606               PUSH word ptr [BP + 0x6]
1028:0ff3  9a6c017010           CALLF 0x1070:016c
1028:0ff8  ff7606               PUSH word ptr [BP + 0x6]
1028:0ffb  9ad8017010           CALLF 0x1070:01d8
1028:1000  0bc0                 OR AX,AX
1028:1002  7509                 JNZ 0x1028:100d
1028:1004  ff76f6               PUSH word ptr [BP + -0xa]
1028:1007  50                   PUSH AX
1028:1008  9acc017010           CALLF 0x1070:01cc
1028:100d  ff76f6               PUSH word ptr [BP + -0xa]
1028:1010  9a18007010           CALLF 0x1070:0018
1028:1015  ff76f0               PUSH word ptr [BP + -0x10]
1028:1018  6a0a                 PUSH 0xa
1028:101a  ff7606               PUSH word ptr [BP + 0x6]
1028:101d  0e                   PUSH CS
1028:101e  e81dfd               CALL 0x1028:0d3e
1028:1021  83c406               ADD SP,0x6
1028:1024  ff7606               PUSH word ptr [BP + 0x6]
1028:1027  ff76f2               PUSH word ptr [BP + -0xe]
1028:102a  9adc017010           CALLF 0x1070:01dc
1028:102f  ff7606               PUSH word ptr [BP + 0x6]
1028:1032  ff76f4               PUSH word ptr [BP + -0xc]
1028:1035  9ad4017010           CALLF 0x1070:01d4
1028:103a  837efa00             CMP word ptr [BP + -0x6],0x0
1028:103e  7412                 JZ 0x1028:1052
1028:1040  ff76ee               PUSH word ptr [BP + -0x12]
1028:1043  6a0f                 PUSH 0xf
1028:1045  9a84017010           CALLF 0x1070:0184
1028:104a  50                   PUSH AX
1028:104b  6a01                 PUSH 0x1
1028:104d  9af8007010           CALLF 0x1070:00f8
1028:1052  ff76ee               PUSH word ptr [BP + -0x12]
1028:1055  9a68017010           CALLF 0x1070:0168
1028:105a  ff76f8               PUSH word ptr [BP + -0x8]
1028:105d  9a6c017010           CALLF 0x1070:016c
1028:1062  8b4606               MOV AX,word ptr [BP + 0x6]
1028:1065  5e                   POP SI
1028:1066  5f                   POP DI
1028:1067  c9                   LEAVE
1028:1068  cb                   RETF
; undefined 1 bytes at 1028:1069

; ==== FUNCTION FUN_1028_106a entry=1028:106a sig=undefined __cdecl16far FUN_1028_106a(void)
1028:106a  c8040000             ENTER 0x4,0x0
1028:106e  57                   PUSH DI
1028:106f  56                   PUSH SI
1028:1070  8b7e06               MOV DI,word ptr [BP + 0x6]
1028:1073  57                   PUSH DI
1028:1074  9ad8017010           CALLF 0x1070:01d8
1028:1079  3d0700               CMP AX,0x7
1028:107c  7528                 JNZ 0x1028:10a6
1028:107e  57                   PUSH DI
1028:107f  9abc017010           CALLF 0x1070:01bc
1028:1084  6a30                 PUSH 0x30
1028:1086  57                   PUSH DI
1028:1087  0e                   PUSH CS
1028:1088  e83bfc               CALL 0x1028:0cc6
1028:108b  83c404               ADD SP,0x4
1028:108e  8bf0                 MOV SI,AX
1028:1090  8956fe               MOV word ptr [BP + -0x2],DX
1028:1093  0bd0                 OR DX,AX
1028:1095  740f                 JZ 0x1028:10a6
1028:1097  8e46fe               MOV ES,word ptr [BP + -0x2]
1028:109a  268b04               MOV AX,word ptr ES:[SI]
1028:109d  268b5402             MOV DX,word ptr ES:[SI + 0x2]
1028:10a1  5e                   POP SI
1028:10a2  5f                   POP DI
1028:10a3  c9                   LEAVE
1028:10a4  cb                   RETF
; undefined 1 bytes at 1028:10a5
1028:10a6  33c0                 XOR AX,AX
1028:10a8  99                   CWD
1028:10a9  5e                   POP SI
1028:10aa  5f                   POP DI
1028:10ab  c9                   LEAVE
1028:10ac  cb                   RETF
; undefined 1 bytes at 1028:10ad

; ==== FUNCTION FUN_1028_10ae entry=1028:10ae sig=undefined __cdecl16far FUN_1028_10ae(void)
1028:10ae  c8180000             ENTER 0x18,0x0
1028:10b2  57                   PUSH DI
1028:10b3  56                   PUSH SI
1028:10b4  8b7e0a               MOV DI,word ptr [BP + 0xa]
1028:10b7  8b460c               MOV AX,word ptr [BP + 0xc]
1028:10ba  8bdf                 MOV BX,DI
1028:10bc  8946fe               MOV word ptr [BP + -0x2],AX
1028:10bf  8bc8                 MOV CX,AX
1028:10c1  0bcf                 OR CX,DI
1028:10c3  0f84b700             JZ 0x1028:117e
1028:10c7  8b4e06               MOV CX,word ptr [BP + 0x6]
1028:10ca  8bc1                 MOV AX,CX
1028:10cc  8b5608               MOV DX,word ptr [BP + 0x8]
1028:10cf  0bd1                 OR DX,CX
1028:10d1  0f84a900             JZ 0x1028:117e
1028:10d5  3d0600               CMP AX,0x6
1028:10d8  0f86a200             JBE 0x1028:117e
1028:10dc  8bc7                 MOV AX,DI
1028:10de  8b560c               MOV DX,word ptr [BP + 0xc]
1028:10e1  8956fa               MOV word ptr [BP + -0x6],DX
1028:10e4  8b5608               MOV DX,word ptr [BP + 0x8]
1028:10e7  3956fa               CMP word ptr [BP + -0x6],DX
1028:10ea  0f829000             JC 0x1028:117e
1028:10ee  7706                 JA 0x1028:10f6
1028:10f0  3bc1                 CMP AX,CX
1028:10f2  0f868800             JBE 0x1028:117e
1028:10f6  8bf7                 MOV SI,DI
1028:10f8  8956f2               MOV word ptr [BP + -0xe],DX
1028:10fb  8b560c               MOV DX,word ptr [BP + 0xc]
1028:10fe  2bf1                 SUB SI,CX
1028:1100  1b56f2               SBB DX,word ptr [BP + -0xe]
1028:1103  0bd2                 OR DX,DX
1028:1105  7577                 JNZ 0x1028:117e
1028:1107  83fe50               CMP SI,0x50
1028:110a  7772                 JA 0x1028:117e
1028:110c  8e46fe               MOV ES,word ptr [BP + -0x2]
1028:110f  26807ffae9           CMP byte ptr ES:[BX + -0x6],0xe9
1028:1114  752a                 JNZ 0x1028:1140
1028:1116  26807ffdca           CMP byte ptr ES:[BX + -0x3],0xca
1028:111b  7523                 JNZ 0x1028:1140
1028:111d  268a47fe             MOV AL,byte ptr ES:[BX + -0x2]
1028:1121  2ae4                 SUB AH,AH
1028:1123  3b460e               CMP AX,word ptr [BP + 0xe]
1028:1126  7518                 JNZ 0x1028:1140
1028:1128  263867ff             CMP byte ptr ES:[BX + -0x1],AH
1028:112c  7512                 JNZ 0x1028:1140
1028:112e  8bc3                 MOV AX,BX
1028:1130  8bf3                 MOV SI,BX
1028:1132  260344fb             ADD AX,word ptr ES:[SI + -0x5]
1028:1136  2d0300               SUB AX,0x3
1028:1139  8cc2                 MOV DX,ES
1028:113b  5e                   POP SI
1028:113c  5f                   POP DI
1028:113d  c9                   LEAVE
1028:113e  cb                   RETF
; undefined 1 bytes at 1028:113f
1028:1140  26807ff8e9           CMP byte ptr ES:[BX + -0x8],0xe9
1028:1145  7533                 JNZ 0x1028:117a
1028:1147  26807ffbb6           CMP byte ptr ES:[BX + -0x5],0xb6
1028:114c  752c                 JNZ 0x1028:117a
1028:114e  26807ffc80           CMP byte ptr ES:[BX + -0x4],0x80
1028:1153  7525                 JNZ 0x1028:117a
1028:1155  26807ffdca           CMP byte ptr ES:[BX + -0x3],0xca
1028:115a  751e                 JNZ 0x1028:117a
1028:115c  268a47fe             MOV AL,byte ptr ES:[BX + -0x2]
1028:1160  2ae4                 SUB AH,AH
1028:1162  3b460e               CMP AX,word ptr [BP + 0xe]
1028:1165  7513                 JNZ 0x1028:117a
1028:1167  263867ff             CMP byte ptr ES:[BX + -0x1],AH
1028:116b  750d                 JNZ 0x1028:117a
1028:116d  8bc3                 MOV AX,BX
1028:116f  8bf3                 MOV SI,BX
1028:1171  260344f9             ADD AX,word ptr ES:[SI + -0x7]
1028:1175  2d0500               SUB AX,0x5
1028:1178  ebbf                 JMP 0x1028:1139
1028:117a  8bc1                 MOV AX,CX
1028:117c  eb03                 JMP 0x1028:1181
1028:117e  8b4606               MOV AX,word ptr [BP + 0x6]
1028:1181  8b5608               MOV DX,word ptr [BP + 0x8]
1028:1184  5e                   POP SI
1028:1185  5f                   POP DI
1028:1186  c9                   LEAVE
1028:1187  cb                   RETF

; ==== FUNCTION FUN_1028_1188 entry=1028:1188 sig=undefined __cdecl16far FUN_1028_1188(void)
1028:1188  c8080000             ENTER 0x8,0x0
1028:118c  57                   PUSH DI
1028:118d  56                   PUSH SI
1028:118e  8b7606               MOV SI,word ptr [BP + 0x6]
1028:1191  56                   PUSH SI
1028:1192  9ad8017010           CALLF 0x1070:01d8
1028:1197  3d0700               CMP AX,0x7
1028:119a  7406                 JZ 0x1028:11a2
1028:119c  33c0                 XOR AX,AX
1028:119e  5e                   POP SI
1028:119f  5f                   POP DI
1028:11a0  c9                   LEAVE
1028:11a1  cb                   RETF
1028:11a2  6a0e                 PUSH 0xe
1028:11a4  56                   PUSH SI
1028:11a5  0e                   PUSH CS
1028:11a6  e86ffb               CALL 0x1028:0d18
1028:11a9  83c404               ADD SP,0x4
1028:11ac  a802                 TEST AL,0x2
1028:11ae  74ec                 JZ 0x1028:119c
1028:11b0  6a1e                 PUSH 0x1e
1028:11b2  56                   PUSH SI
1028:11b3  0e                   PUSH CS
1028:11b4  e861fb               CALL 0x1028:0d18
1028:11b7  83c404               ADD SP,0x4
1028:11ba  50                   PUSH AX
1028:11bb  9ad8017010           CALLF 0x1070:01d8
1028:11c0  3d0500               CMP AX,0x5
1028:11c3  75d7                 JNZ 0x1028:119c
1028:11c5  6a32                 PUSH 0x32
1028:11c7  56                   PUSH SI
1028:11c8  0e                   PUSH CS
1028:11c9  e84cfb               CALL 0x1028:0d18
1028:11cc  83c404               ADD SP,0x4
1028:11cf  2bc9                 SUB CX,CX
1028:11d1  6a30                 PUSH 0x30
1028:11d3  56                   PUSH SI
1028:11d4  894ef8               MOV word ptr [BP + -0x8],CX
1028:11d7  8946fa               MOV word ptr [BP + -0x6],AX
1028:11da  0e                   PUSH CS
1028:11db  e83afb               CALL 0x1028:0d18
1028:11de  83c404               ADD SP,0x4
1028:11e1  0b46f8               OR AX,word ptr [BP + -0x8]
1028:11e4  8b56fa               MOV DX,word ptr [BP + -0x6]
1028:11e7  8bf8                 MOV DI,AX
1028:11e9  8956fe               MOV word ptr [BP + -0x2],DX
1028:11ec  52                   PUSH DX
1028:11ed  50                   PUSH AX
1028:11ee  6a30                 PUSH 0x30
1028:11f0  9a74007010           CALLF 0x1070:0074
1028:11f5  0bc0                 OR AX,AX
1028:11f7  75a3                 JNZ 0x1028:119c
1028:11f9  8bf7                 MOV SI,DI
1028:11fb  8e46fe               MOV ES,word ptr [BP + -0x2]
1028:11fe  26813c5052           CMP word ptr ES:[SI],0x5250
1028:1203  7503                 JNZ 0x1028:1208
1028:1205  b80100               MOV AX,0x1
1028:1208  5e                   POP SI
1028:1209  5f                   POP DI
1028:120a  c9                   LEAVE
1028:120b  cb                   RETF

; ==== FUNCTION FUN_1028_120c entry=1028:120c sig=undefined __cdecl16far FUN_1028_120c(void)
1028:120c  c8040000             ENTER 0x4,0x0
1028:1210  57                   PUSH DI
1028:1211  56                   PUSH SI
1028:1212  8b7e06               MOV DI,word ptr [BP + 0x6]
1028:1215  8bf7                 MOV SI,DI
1028:1217  66833ea80800         CMP dword ptr [0x8a8],0x0
1028:121d  7554                 JNZ 0x1028:1273
1028:121f  6a04                 PUSH 0x4
1028:1221  687010               PUSH 0x1070
1028:1224  683401               PUSH 0x134
1028:1227  687010               PUSH 0x1070
1028:122a  684801               PUSH 0x148
1028:122d  0e                   PUSH CS
1028:122e  e87dfe               CALL 0x1028:10ae
1028:1231  83c40a               ADD SP,0xa
1028:1234  a3a808               MOV [0x8a8],AX
1028:1237  8916aa08             MOV word ptr [0x8aa],DX
1028:123b  6a06                 PUSH 0x6
1028:123d  687010               PUSH 0x1070
1028:1240  682c01               PUSH 0x12c
1028:1243  687010               PUSH 0x1070
1028:1246  683401               PUSH 0x134
1028:1249  0e                   PUSH CS
1028:124a  e861fe               CALL 0x1028:10ae
1028:124d  83c40a               ADD SP,0xa
1028:1250  a3ac08               MOV [0x8ac],AX
1028:1253  8916ae08             MOV word ptr [0x8ae],DX
1028:1257  6a06                 PUSH 0x6
1028:1259  687010               PUSH 0x1070
1028:125c  683001               PUSH 0x130
1028:125f  687010               PUSH 0x1070
1028:1262  682c01               PUSH 0x12c
1028:1265  0e                   PUSH CS
1028:1266  e845fe               CALL 0x1028:10ae
1028:1269  83c40a               ADD SP,0xa
1028:126c  a3b008               MOV [0x8b0],AX
1028:126f  8916b208             MOV word ptr [0x8b2],DX
1028:1273  57                   PUSH DI
1028:1274  0e                   PUSH CS
1028:1275  e810ff               CALL 0x1028:1188
1028:1278  83c402               ADD SP,0x2
1028:127b  0bc0                 OR AX,AX
1028:127d  746a                 JZ 0x1028:12e9
1028:127f  56                   PUSH SI
1028:1280  56                   PUSH SI
1028:1281  6a04                 PUSH 0x4
1028:1283  9a84017010           CALLF 0x1070:0184
1028:1288  50                   PUSH AX
1028:1289  ff1ea808             CALLF [0x8a8]
1028:128d  50                   PUSH AX
1028:128e  ff1ea808             CALLF [0x8a8]
1028:1292  56                   PUSH SI
1028:1293  56                   PUSH SI
1028:1294  6a07                 PUSH 0x7
1028:1296  9a84017010           CALLF 0x1070:0184
1028:129b  50                   PUSH AX
1028:129c  ff1ea808             CALLF [0x8a8]
1028:12a0  50                   PUSH AX
1028:12a1  ff1ea808             CALLF [0x8a8]
1028:12a5  56                   PUSH SI
1028:12a6  666a00               PUSH 0x0
1028:12a9  ff1eac08             CALLF [0x8ac]
1028:12ad  8946fc               MOV word ptr [BP + -0x4],AX
1028:12b0  8956fe               MOV word ptr [BP + -0x2],DX
1028:12b3  56                   PUSH SI
1028:12b4  6668ffffff00         PUSH 0xffffff
1028:12ba  ff1eac08             CALLF [0x8ac]
1028:12be  56                   PUSH SI
1028:12bf  66ff76fc             PUSH dword ptr [BP + -0x4]
1028:12c3  ff1eac08             CALLF [0x8ac]
1028:12c7  56                   PUSH SI
1028:12c8  666a00               PUSH 0x0
1028:12cb  ff1eb008             CALLF [0x8b0]
1028:12cf  8946fc               MOV word ptr [BP + -0x4],AX
1028:12d2  8956fe               MOV word ptr [BP + -0x2],DX
1028:12d5  56                   PUSH SI
1028:12d6  6668ffffff00         PUSH 0xffffff
1028:12dc  ff1eb008             CALLF [0x8b0]
1028:12e0  56                   PUSH SI
1028:12e1  66ff76fc             PUSH dword ptr [BP + -0x4]
1028:12e5  ff1eb008             CALLF [0x8b0]
1028:12e9  5e                   POP SI
1028:12ea  5f                   POP DI
1028:12eb  c9                   LEAVE
1028:12ec  cb                   RETF
; undefined 1 bytes at 1028:12ed

; ==== FUNCTION FUN_1028_12ee entry=1028:12ee sig=undefined __cdecl16far FUN_1028_12ee(void)
1028:12ee  c80c0000             ENTER 0xc,0x0
1028:12f2  57                   PUSH DI
1028:12f3  56                   PUSH SI
1028:12f4  8b7606               MOV SI,word ptr [BP + 0x6]
1028:12f7  56                   PUSH SI
1028:12f8  0e                   PUSH CS
1028:12f9  e88cfe               CALL 0x1028:1188
1028:12fc  83c402               ADD SP,0x2
1028:12ff  0bc0                 OR AX,AX
1028:1301  0f84ce01             JZ 0x1028:14d3
1028:1305  689c00               PUSH 0x9c
1028:1308  56                   PUSH SI
1028:1309  0e                   PUSH CS
1028:130a  e80bfa               CALL 0x1028:0d18
1028:130d  83c404               ADD SP,0x4
1028:1310  8946fc               MOV word ptr [BP + -0x4],AX
1028:1313  6a0e                 PUSH 0xe
1028:1315  56                   PUSH SI
1028:1316  0e                   PUSH CS
1028:1317  e8fef9               CALL 0x1028:0d18
1028:131a  83c404               ADD SP,0x4
1028:131d  8bf8                 MOV DI,AX
1028:131f  817efc0101           CMP word ptr [BP + -0x4],0x101
1028:1324  0f84ab01             JZ 0x1028:14d3
1028:1328  807efc01             CMP byte ptr [BP + -0x4],0x1
1028:132c  0f85a301             JNZ 0x1028:14d3
1028:1330  f7c70002             TEST DI,0x200
1028:1334  740e                 JZ 0x1028:1344
1028:1336  80e4fd               AND AH,0xfd
1028:1339  50                   PUSH AX
1028:133a  6a0e                 PUSH 0xe
1028:133c  56                   PUSH SI
1028:133d  0e                   PUSH CS
1028:133e  e8fdf9               CALL 0x1028:0d3e
1028:1341  83c406               ADD SP,0x6
1028:1344  f7c70100             TEST DI,0x1
1028:1348  0f844601             JZ 0x1028:1492
1028:134c  6a1e                 PUSH 0x1e
1028:134e  56                   PUSH SI
1028:134f  0e                   PUSH CS
1028:1350  e8c5f9               CALL 0x1028:0d18
1028:1353  83c404               ADD SP,0x4
1028:1356  8946fe               MOV word ptr [BP + -0x2],AX
1028:1359  0e                   PUSH CS
1028:135a  e8a3ec               CALL 0x1028:0000
1028:135d  3b46fe               CMP AX,word ptr [BP + -0x2]
1028:1360  0f842e01             JZ 0x1028:1492
1028:1364  ff76fe               PUSH word ptr [BP + -0x2]
1028:1367  0e                   PUSH CS
1028:1368  e823f0               CALL 0x1028:038e
1028:136b  83c402               ADD SP,0x2
1028:136e  8bf8                 MOV DI,AX
1028:1370  0bf8                 OR DI,AX
1028:1372  7406                 JZ 0x1028:137a
1028:1374  897efe               MOV word ptr [BP + -0x2],DI
1028:1377  eb0b                 JMP 0x1028:1384
; undefined 1 bytes at 1028:1379
1028:137a  6a00                 PUSH 0x0
1028:137c  9a54017010           CALLF 0x1070:0154
1028:1381  8946fe               MOV word ptr [BP + -0x2],AX
1028:1384  837efe00             CMP word ptr [BP + -0x2],0x0
1028:1388  0f84f000             JZ 0x1028:147c
1028:138c  ff76fe               PUSH word ptr [BP + -0x2]
1028:138f  9abc017010           CALLF 0x1070:01bc
1028:1394  6a0f                 PUSH 0xf
1028:1396  ff76fe               PUSH word ptr [BP + -0x2]
1028:1399  0e                   PUSH CS
1028:139a  e87bf9               CALL 0x1028:0d18
1028:139d  83c404               ADD SP,0x4
1028:13a0  50                   PUSH AX
1028:13a1  6a0f                 PUSH 0xf
1028:13a3  56                   PUSH SI
1028:13a4  0e                   PUSH CS
1028:13a5  e896f9               CALL 0x1028:0d3e
1028:13a8  83c406               ADD SP,0x6
1028:13ab  6a26                 PUSH 0x26
1028:13ad  ff76fe               PUSH word ptr [BP + -0x2]
1028:13b0  0e                   PUSH CS
1028:13b1  e864f9               CALL 0x1028:0d18
1028:13b4  83c404               ADD SP,0x4
1028:13b7  50                   PUSH AX
1028:13b8  6a26                 PUSH 0x26
1028:13ba  56                   PUSH SI
1028:13bb  0e                   PUSH CS
1028:13bc  e87ff9               CALL 0x1028:0d3e
1028:13bf  83c406               ADD SP,0x6
1028:13c2  6a38                 PUSH 0x38
1028:13c4  ff76fe               PUSH word ptr [BP + -0x2]
1028:13c7  0e                   PUSH CS
1028:13c8  e84df9               CALL 0x1028:0d18
1028:13cb  83c404               ADD SP,0x4
1028:13ce  50                   PUSH AX
1028:13cf  6a38                 PUSH 0x38
1028:13d1  56                   PUSH SI
1028:13d2  0e                   PUSH CS
1028:13d3  e868f9               CALL 0x1028:0d3e
1028:13d6  83c406               ADD SP,0x6
1028:13d9  6a22                 PUSH 0x22
1028:13db  ff76fe               PUSH word ptr [BP + -0x2]
1028:13de  0e                   PUSH CS
1028:13df  e836f9               CALL 0x1028:0d18
1028:13e2  83c404               ADD SP,0x4
1028:13e5  50                   PUSH AX
1028:13e6  6a22                 PUSH 0x22
1028:13e8  56                   PUSH SI
1028:13e9  0e                   PUSH CS
1028:13ea  e851f9               CALL 0x1028:0d3e
1028:13ed  83c406               ADD SP,0x6
1028:13f0  6a34                 PUSH 0x34
1028:13f2  ff76fe               PUSH word ptr [BP + -0x2]
1028:13f5  0e                   PUSH CS
1028:13f6  e81ff9               CALL 0x1028:0d18
1028:13f9  83c404               ADD SP,0x4
1028:13fc  50                   PUSH AX
1028:13fd  6a34                 PUSH 0x34
1028:13ff  56                   PUSH SI
1028:1400  0e                   PUSH CS
1028:1401  e83af9               CALL 0x1028:0d3e
1028:1404  83c406               ADD SP,0x6
1028:1407  6a16                 PUSH 0x16
1028:1409  ff76fe               PUSH word ptr [BP + -0x2]
1028:140c  0e                   PUSH CS
1028:140d  e808f9               CALL 0x1028:0d18
1028:1410  83c404               ADD SP,0x4
1028:1413  50                   PUSH AX
1028:1414  6a16                 PUSH 0x16
1028:1416  56                   PUSH SI
1028:1417  0e                   PUSH CS
1028:1418  e823f9               CALL 0x1028:0d3e
1028:141b  83c406               ADD SP,0x6
1028:141e  6a30                 PUSH 0x30
1028:1420  ff76fe               PUSH word ptr [BP + -0x2]
1028:1423  0e                   PUSH CS
1028:1424  e8f1f8               CALL 0x1028:0d18
1028:1427  83c404               ADD SP,0x4
1028:142a  50                   PUSH AX
1028:142b  6a30                 PUSH 0x30
1028:142d  56                   PUSH SI
1028:142e  0e                   PUSH CS
1028:142f  e80cf9               CALL 0x1028:0d3e
1028:1432  83c406               ADD SP,0x6
1028:1435  6a32                 PUSH 0x32
1028:1437  ff76fe               PUSH word ptr [BP + -0x2]
1028:143a  0e                   PUSH CS
1028:143b  e8daf8               CALL 0x1028:0d18
1028:143e  83c404               ADD SP,0x4
1028:1441  50                   PUSH AX
1028:1442  6a32                 PUSH 0x32
1028:1444  56                   PUSH SI
1028:1445  0e                   PUSH CS
1028:1446  e8f5f8               CALL 0x1028:0d3e
1028:1449  83c406               ADD SP,0x6
1028:144c  6a36                 PUSH 0x36
1028:144e  ff76fe               PUSH word ptr [BP + -0x2]
1028:1451  0e                   PUSH CS
1028:1452  e8c3f8               CALL 0x1028:0d18
1028:1455  83c404               ADD SP,0x4
1028:1458  50                   PUSH AX
1028:1459  6a36                 PUSH 0x36
1028:145b  56                   PUSH SI
1028:145c  0e                   PUSH CS
1028:145d  e8def8               CALL 0x1028:0d3e
1028:1460  83c406               ADD SP,0x6
1028:1463  689c00               PUSH 0x9c
1028:1466  ff76fe               PUSH word ptr [BP + -0x2]
1028:1469  0e                   PUSH CS
1028:146a  e8abf8               CALL 0x1028:0d18
1028:146d  83c404               ADD SP,0x4
1028:1470  50                   PUSH AX
1028:1471  689c00               PUSH 0x9c
1028:1474  56                   PUSH SI
1028:1475  0e                   PUSH CS
1028:1476  e8c5f8               CALL 0x1028:0d3e
1028:1479  83c406               ADD SP,0x6
1028:147c  837efe00             CMP word ptr [BP + -0x2],0x0
1028:1480  7451                 JZ 0x1028:14d3
1028:1482  0bff                 OR DI,DI
1028:1484  754d                 JNZ 0x1028:14d3
1028:1486  ff76fe               PUSH word ptr [BP + -0x2]
1028:1489  9a68017010           CALLF 0x1070:0168
1028:148e  5e                   POP SI
1028:148f  5f                   POP DI
1028:1490  c9                   LEAVE
1028:1491  cb                   RETF
1028:1492  6a32                 PUSH 0x32
1028:1494  ff7606               PUSH word ptr [BP + 0x6]
1028:1497  0e                   PUSH CS
1028:1498  e87df8               CALL 0x1028:0d18
1028:149b  83c404               ADD SP,0x4
1028:149e  2bdb                 SUB BX,BX
1028:14a0  6a30                 PUSH 0x30
1028:14a2  ff7606               PUSH word ptr [BP + 0x6]
1028:14a5  895ef4               MOV word ptr [BP + -0xc],BX
1028:14a8  8946f6               MOV word ptr [BP + -0xa],AX
1028:14ab  0e                   PUSH CS
1028:14ac  e869f8               CALL 0x1028:0d18
1028:14af  83c404               ADD SP,0x4
1028:14b2  8bd8                 MOV BX,AX
1028:14b4  0b5ef4               OR BX,word ptr [BP + -0xc]
1028:14b7  8b4ef6               MOV CX,word ptr [BP + -0xa]
1028:14ba  8ec1                 MOV CX,ES
1028:14bc  268b4708             MOV AX,word ptr ES:[BX + 0x8]
1028:14c0  3b46fc               CMP AX,word ptr [BP + -0x4]
1028:14c3  740e                 JZ 0x1028:14d3
1028:14c5  50                   PUSH AX
1028:14c6  689c00               PUSH 0x9c
1028:14c9  ff7606               PUSH word ptr [BP + 0x6]
1028:14cc  0e                   PUSH CS
1028:14cd  e86ef8               CALL 0x1028:0d3e
1028:14d0  83c406               ADD SP,0x6
1028:14d3  5e                   POP SI
1028:14d4  5f                   POP DI
1028:14d5  c9                   LEAVE
1028:14d6  cb                   RETF
; undefined 1 bytes at 1028:14d7

; ==== FUNCTION FUN_1028_14d8 entry=1028:14d8 sig=undefined __stdcall16near FUN_1028_14d8(void)
1028:14d8  c8260000             ENTER 0x26,0x0
1028:14dc  57                   PUSH DI
1028:14dd  56                   PUSH SI
1028:14de  ff760e               PUSH word ptr [BP + 0xe]
1028:14e1  0e                   PUSH CS
1028:14e2  e885fb               CALL 0x1028:106a
1028:14e5  83c402               ADD SP,0x2
1028:14e8  8bf0                 MOV SI,AX
1028:14ea  8956f0               MOV word ptr [BP + -0x10],DX
1028:14ed  0bd0                 OR DX,AX
1028:14ef  7509                 JNZ 0x1028:14fa
1028:14f1  33c0                 XOR AX,AX
1028:14f3  5e                   POP SI
1028:14f4  5f                   POP DI
1028:14f5  c9                   LEAVE
1028:14f6  c20c00               RET 0xc
; undefined 1 bytes at 1028:14f9
1028:14fa  8b7e08               MOV DI,word ptr [BP + 0x8]
1028:14fd  8b460a               MOV AX,word ptr [BP + 0xa]
1028:1500  0bc7                 OR AX,DI
1028:1502  755e                 JNZ 0x1028:1562
1028:1504  8e46f0               MOV ES,word ptr [BP + -0x10]
1028:1507  26804c1c10           OR byte ptr ES:[SI + 0x1c],0x10
1028:150c  662bc0               SUB EAX,EAX
1028:150f  6626894416           MOV dword ptr ES:[SI + 0x16],EAX
1028:1514  2689441a             MOV word ptr ES:[SI + 0x1a],AX
1028:1518  26c45c20             LES BX,ES:[SI + 0x20]
1028:151c  6626837f1800         CMP dword ptr ES:[BX + 0x18],0x0
1028:1522  0f840204             JZ 0x1028:1928
1028:1526  8e46f0               MOV ES,word ptr [BP + -0x10]
1028:1529  6626ff740a           PUSH dword ptr ES:[SI + 0xa]
1028:152e  9a84007010           CALLF 0x1070:0084
1028:1533  8e46f0               MOV ES,word ptr [BP + -0x10]
1028:1536  26c45c20             LES BX,ES:[SI + 0x20]
1028:153a  66268b4718           MOV EAX,dword ptr ES:[BX + 0x18]
1028:153f  8e46f0               MOV ES,word ptr [BP + -0x10]
1028:1542  662689440a           MOV dword ptr ES:[SI + 0xa],EAX
1028:1547  26c45c20             LES BX,ES:[SI + 0x20]
1028:154b  6626c7471800000000   MOV dword ptr ES:[BX + 0x18],0x0
1028:1554  8e46f0               MOV ES,word ptr [BP + -0x10]
1028:1557  268b440c             MOV AX,word ptr ES:[SI + 0xc]
1028:155b  2689441a             MOV word ptr ES:[SI + 0x1a],AX
1028:155f  e9c603               JMP 0x1028:1928
1028:1562  8e460a               MOV ES,word ptr [BP + 0xa]
1028:1565  6626ff7524           PUSH dword ptr ES:[DI + 0x24]
1028:156a  9a80007010           CALLF 0x1070:0080
1028:156f  8946fc               MOV word ptr [BP + -0x4],AX
1028:1572  8956fe               MOV word ptr [BP + -0x2],DX
1028:1575  0bd0                 OR DX,AX
1028:1577  0f8476ff             JZ 0x1028:14f1
1028:157b  0bc0                 OR AX,AX
1028:157d  0f8570ff             JNZ 0x1028:14f1
1028:1581  8e460a               MOV ES,word ptr [BP + 0xa]
1028:1584  6626ff7510           PUSH dword ptr ES:[DI + 0x10]
1028:1589  66268b4508           MOV EAX,dword ptr ES:[DI + 0x8]
1028:158e  6659                 POP ECX
1028:1590  66f7e1               MUL ECX
1028:1593  6648                 DEC EAX
1028:1595  6650                 PUSH EAX
1028:1597  ff76fe               PUSH word ptr [BP + -0x2]
1028:159a  0e                   PUSH CS
1028:159b  e8e703               CALL 0x1028:1985
1028:159e  83c406               ADD SP,0x6
1028:15a1  0bc0                 OR AX,AX
1028:15a3  750d                 JNZ 0x1028:15b2
1028:15a5  66ff76fc             PUSH dword ptr [BP + -0x4]
1028:15a9  9a84007010           CALLF 0x1070:0084
1028:15ae  e940ff               JMP 0x1028:14f1
; undefined 1 bytes at 1028:15b1
1028:15b2  c45e08               LES BX,[BP + 0x8]
1028:15b5  268b470c             MOV AX,word ptr ES:[BX + 0xc]
1028:15b9  8946e0               MOV word ptr [BP + -0x20],AX
1028:15bc  268b4708             MOV AX,word ptr ES:[BX + 0x8]
1028:15c0  8946e8               MOV word ptr [BP + -0x18],AX
1028:15c3  268b4754             MOV AX,word ptr ES:[BX + 0x54]
1028:15c7  8946e2               MOV word ptr [BP + -0x1e],AX
1028:15ca  26817f5800f8         CMP word ptr ES:[BX + 0x58],0xf800
1028:15d0  7506                 JNZ 0x1028:15d8
1028:15d2  b84000               MOV AX,0x40
1028:15d5  eb03                 JMP 0x1028:15da
; undefined 1 bytes at 1028:15d7
1028:15d8  33c0                 XOR AX,AX
1028:15da  8946de               MOV word ptr [BP + -0x22],AX
1028:15dd  8e46f0               MOV ES,word ptr [BP + -0x10]
1028:15e0  2680641cef           AND byte ptr ES:[SI + 0x1c],0xef
1028:15e5  c45e08               LES BX,[BP + 0x8]
1028:15e8  26f6476940           TEST byte ptr ES:[BX + 0x69],0x40
1028:15ed  7417                 JZ 0x1028:1606
1028:15ef  c41eda08             LES BX,[0x8da]
1028:15f3  26f7471c8060         TEST word ptr ES:[BX + 0x1c],0x6080
1028:15f9  740b                 JZ 0x1028:1606
1028:15fb  8e46f0               MOV ES,word ptr [BP + -0x10]
1028:15fe  26814c1c8060         OR word ptr ES:[SI + 0x1c],0x6080
1028:1604  eb09                 JMP 0x1028:160f
1028:1606  8e46f0               MOV ES,word ptr [BP + -0x10]
1028:1609  2681641c7f9f         AND word ptr ES:[SI + 0x1c],0x9f7f
1028:160f  c45e08               LES BX,[BP + 0x8]
1028:1612  66268b4710           MOV EAX,dword ptr ES:[BX + 0x10]
1028:1617  8e46f0               MOV ES,word ptr [BP + -0x10]
1028:161a  662689440e           MOV dword ptr ES:[SI + 0xe],EAX
1028:161f  c45e08               LES BX,[BP + 0x8]
1028:1622  268b4710             MOV AX,word ptr ES:[BX + 0x10]
1028:1626  8e46f0               MOV ES,word ptr [BP + -0x10]
1028:1629  26894406             MOV word ptr ES:[SI + 0x6],AX
1028:162d  6626c7441600000000   MOV dword ptr ES:[SI + 0x16],0x0
1028:1636  8b46fe               MOV AX,word ptr [BP + -0x2]
1028:1639  2689441a             MOV word ptr ES:[SI + 0x1a],AX
1028:163d  66268b440a           MOV EAX,dword ptr ES:[SI + 0xa]
1028:1642  26c45c20             LES BX,ES:[SI + 0x20]
1028:1646  6626894718           MOV dword ptr ES:[BX + 0x18],EAX
1028:164b  668b46fc             MOV EAX,dword ptr [BP + -0x4]
1028:164f  8e46f0               MOV ES,word ptr [BP + -0x10]
1028:1652  662689440a           MOV dword ptr ES:[SI + 0xa],EAX
1028:1657  837ee208             CMP word ptr [BP + -0x1e],0x8
1028:165b  0f85ad01             JNZ 0x1028:180c
1028:165f  32c0                 XOR AL,AL
1028:1661  8846da               MOV byte ptr [BP + -0x26],AL
1028:1664  8846db               MOV byte ptr [BP + -0x25],AL
1028:1667  8846dc               MOV byte ptr [BP + -0x24],AL
1028:166a  8846dd               MOV byte ptr [BP + -0x23],AL
1028:166d  66837e0400           CMP dword ptr [BP + 0x4],0x0
1028:1672  0f84b400             JZ 0x1028:172a
1028:1676  c45e08               LES BX,[BP + 0x8]
1028:1679  66268b4710           MOV EAX,dword ptr ES:[BX + 0x10]
1028:167e  8e46f0               MOV ES,word ptr [BP + -0x10]
1028:1681  26c45c20             LES BX,ES:[SI + 0x20]
1028:1685  6626894704           MOV dword ptr ES:[BX + 0x4],EAX
1028:168a  8b46e8               MOV AX,word ptr [BP + -0x18]
1028:168d  f7d8                 NEG AX
1028:168f  99                   CWD
1028:1690  8e46f0               MOV ES,word ptr [BP + -0x10]
1028:1693  26c45c20             LES BX,ES:[SI + 0x20]
1028:1697  26894708             MOV word ptr ES:[BX + 0x8],AX
1028:169b  2689570a             MOV word ptr ES:[BX + 0xa],DX
1028:169f  8e46f0               MOV ES,word ptr [BP + -0x10]
1028:16a2  26c45c20             LES BX,ES:[SI + 0x20]
1028:16a6  662bc0               SUB EAX,EAX
1028:16a9  6626894714           MOV dword ptr ES:[BX + 0x14],EAX
1028:16ae  8e46f0               MOV ES,word ptr [BP + -0x10]
1028:16b1  26c45c20             LES BX,ES:[SI + 0x20]
1028:16b5  26c747240001         MOV word ptr ES:[BX + 0x24],0x100
1028:16bb  26894726             MOV word ptr ES:[BX + 0x26],AX
1028:16bf  ff760e               PUSH word ptr [BP + 0xe]
1028:16c2  50                   PUSH AX
1028:16c3  6a01                 PUSH 0x1
1028:16c5  8d46da               LEA AX,[BP + -0x26]
1028:16c8  16                   PUSH SS
1028:16c9  50                   PUSH AX
1028:16ca  9ae4017010           CALLF 0x1070:01e4
1028:16cf  8e46f0               MOV ES,word ptr [BP + -0x10]
1028:16d2  26c45c20             LES BX,ES:[SI + 0x20]
1028:16d6  8cc0                 MOV AX,ES
1028:16d8  26031f               ADD BX,word ptr ES:[BX]
1028:16db  895eea               MOV word ptr [BP + -0x16],BX
1028:16de  8c46ec               MOV word ptr [BP + -0x14],ES
1028:16e1  668b4e04             MOV ECX,dword ptr [BP + 0x4]
1028:16e5  41                   INC CX
1028:16e6  66894efc             MOV dword ptr [BP + -0x4],ECX
1028:16ea  895ef8               MOV word ptr [BP + -0x8],BX
1028:16ed  8c46fa               MOV word ptr [BP + -0x6],ES
1028:16f0  c746f60001           MOV word ptr [BP + -0xa],0x100
1028:16f5  8976ee               MOV word ptr [BP + -0x12],SI
1028:16f8  8bf1                 MOV SI,CX
1028:16fa  8bfb                 MOV DI,BX
1028:16fc  8e46fe               MOV ES,word ptr [BP + -0x2]
1028:16ff  268a24               MOV AH,byte ptr ES:[SI]
1028:1702  2ac0                 SUB AL,AL
1028:1704  268a4c01             MOV CL,byte ptr ES:[SI + 0x1]
1028:1708  2aed                 SUB CH,CH
1028:170a  0bc1                 OR AX,CX
1028:170c  8d5cff               LEA BX,[SI + -0x1]
1028:170f  268a0f               MOV CL,byte ptr ES:[BX]
1028:1712  8e46fa               MOV ES,word ptr [BP + -0x6]
1028:1715  268905               MOV word ptr ES:[DI],AX
1028:1718  26894d02             MOV word ptr ES:[DI + 0x2],CX
1028:171c  83c604               ADD SI,0x4
1028:171f  83c704               ADD DI,0x4
1028:1722  ff4ef6               DEC word ptr [BP + -0xa]
1028:1725  75d5                 JNZ 0x1028:16fc
1028:1727  e97e01               JMP 0x1028:18a8
1028:172a  8976ee               MOV word ptr [BP + -0x12],SI
1028:172d  837e0c00             CMP word ptr [BP + 0xc],0x0
1028:1731  740d                 JZ 0x1028:1740
1028:1733  ff760c               PUSH word ptr [BP + 0xc]
1028:1736  0e                   PUSH CS
1028:1737  e830f9               CALL 0x1028:106a
1028:173a  83c402               ADD SP,0x2
1028:173d  eb08                 JMP 0x1028:1747
; undefined 1 bytes at 1028:173f
1028:1740  a1da08               MOV AX,[0x8da]
1028:1743  8b16dc08             MOV DX,word ptr [0x8dc]
1028:1747  8bf0                 MOV SI,AX
1028:1749  8956f4               MOV word ptr [BP + -0xc],DX
1028:174c  8ec2                 MOV DX,ES
1028:174e  26c45c20             LES BX,ES:[SI + 0x20]
1028:1752  26031f               ADD BX,word ptr ES:[BX]
1028:1755  8bfb                 MOV DI,BX
1028:1757  8c46e6               MOV word ptr [BP + -0x1a],ES
1028:175a  c45eee               LES BX,[BP + -0x12]
1028:175d  26c45f20             LES BX,ES:[BX + 0x20]
1028:1761  26031f               ADD BX,word ptr ES:[BX]
1028:1764  895eea               MOV word ptr [BP + -0x16],BX
1028:1767  8c46ec               MOV word ptr [BP + -0x14],ES
1028:176a  ff760e               PUSH word ptr [BP + 0xe]
1028:176d  666a01               PUSH 0x1
1028:1770  8d46da               LEA AX,[BP + -0x26]
1028:1773  16                   PUSH SS
1028:1774  50                   PUSH AX
1028:1775  9ae4017010           CALLF 0x1070:01e4
1028:177a  8b46e6               MOV AX,word ptr [BP + -0x1a]
1028:177d  897ef8               MOV word ptr [BP + -0x8],DI
1028:1780  8946fa               MOV word ptr [BP + -0x6],AX
1028:1783  668b46ea             MOV EAX,dword ptr [BP + -0x16]
1028:1787  668946fc             MOV dword ptr [BP + -0x4],EAX
1028:178b  c746f60001           MOV word ptr [BP + -0xa],0x100
1028:1790  897ee4               MOV word ptr [BP + -0x1c],DI
1028:1793  8bd8                 MOV BX,AX
1028:1795  8bcf                 MOV CX,DI
1028:1797  8b76f6               MOV SI,word ptr [BP + -0xa]
1028:179a  8e46fa               MOV ES,word ptr [BP + -0x6]
1028:179d  8bf9                 MOV DI,CX
1028:179f  83c104               ADD CX,0x4
1028:17a2  268b05               MOV AX,word ptr ES:[DI]
1028:17a5  268b5502             MOV DX,word ptr ES:[DI + 0x2]
1028:17a9  2af6                 SUB DH,DH
1028:17ab  8e46fe               MOV ES,word ptr [BP + -0x2]
1028:17ae  8bfb                 MOV DI,BX
1028:17b0  83c304               ADD BX,0x4
1028:17b3  268905               MOV word ptr ES:[DI],AX
1028:17b6  26895502             MOV word ptr ES:[DI + 0x2],DX
1028:17ba  4e                   DEC SI
1028:17bb  75dd                 JNZ 0x1028:179a
1028:17bd  8b76ee               MOV SI,word ptr [BP + -0x12]
1028:17c0  c45e08               LES BX,[BP + 0x8]
1028:17c3  66268b4710           MOV EAX,dword ptr ES:[BX + 0x10]
1028:17c8  8e46f0               MOV ES,word ptr [BP + -0x10]
1028:17cb  26c45c20             LES BX,ES:[SI + 0x20]
1028:17cf  6626894704           MOV dword ptr ES:[BX + 0x4],EAX
1028:17d4  8b46e8               MOV AX,word ptr [BP + -0x18]
1028:17d7  f7d8                 NEG AX
1028:17d9  99                   CWD
1028:17da  8e46f0               MOV ES,word ptr [BP + -0x10]
1028:17dd  26c45c20             LES BX,ES:[SI + 0x20]
1028:17e1  26894708             MOV word ptr ES:[BX + 0x8],AX
1028:17e5  2689570a             MOV word ptr ES:[BX + 0xa],DX
1028:17e9  8e46f0               MOV ES,word ptr [BP + -0x10]
1028:17ec  26c45c20             LES BX,ES:[SI + 0x20]
1028:17f0  662bc0               SUB EAX,EAX
1028:17f3  6626894714           MOV dword ptr ES:[BX + 0x14],EAX
1028:17f8  8e46f0               MOV ES,word ptr [BP + -0x10]
1028:17fb  26c45c20             LES BX,ES:[SI + 0x20]
1028:17ff  26c747240001         MOV word ptr ES:[BX + 0x24],0x100
1028:1805  26894726             MOV word ptr ES:[BX + 0x26],AX
1028:1809  e99c00               JMP 0x1028:18a8
1028:180c  8976ee               MOV word ptr [BP + -0x12],SI
1028:180f  c45e08               LES BX,[BP + 0x8]
1028:1812  66268b4710           MOV EAX,dword ptr ES:[BX + 0x10]
1028:1817  268b5712             MOV DX,word ptr ES:[BX + 0x12]
1028:181b  668946fc             MOV dword ptr [BP + -0x4],EAX
1028:181f  837ee210             CMP word ptr [BP + -0x1e],0x10
1028:1823  7425                 JZ 0x1028:184a
1028:1825  837ee218             CMP word ptr [BP + -0x1e],0x18
1028:1829  7515                 JNZ 0x1028:1840
1028:182b  66b903000000         MOV ECX,0x3
1028:1831  6633d2               XOR EDX,EDX
1028:1834  66f7f1               DIV ECX
1028:1837  668bd0               MOV EDX,EAX
1028:183a  66c1ea10             SHR EDX,0x10
1028:183e  eb2e                 JMP 0x1028:186e
1028:1840  837ee220             CMP word ptr [BP + -0x1e],0x20
1028:1844  750a                 JNZ 0x1028:1850
1028:1846  d1ea                 SHR DX,0x1
1028:1848  d1d8                 RCR AX,0x1
1028:184a  d1ea                 SHR DX,0x1
1028:184c  d1d8                 RCR AX,0x1
1028:184e  eb1e                 JMP 0x1028:186e
1028:1850  837ee204             CMP word ptr [BP + -0x1e],0x4
1028:1854  7414                 JZ 0x1028:186a
1028:1856  837ee202             CMP word ptr [BP + -0x1e],0x2
1028:185a  740a                 JZ 0x1028:1866
1028:185c  837ee201             CMP word ptr [BP + -0x1e],0x1
1028:1860  7512                 JNZ 0x1028:1874
1028:1862  03c0                 ADD AX,AX
1028:1864  13d2                 ADC DX,DX
1028:1866  03c0                 ADD AX,AX
1028:1868  13d2                 ADC DX,DX
1028:186a  03c0                 ADD AX,AX
1028:186c  13d2                 ADC DX,DX
1028:186e  8946fc               MOV word ptr [BP + -0x4],AX
1028:1871  8956fe               MOV word ptr [BP + -0x2],DX
1028:1874  c45eee               LES BX,[BP + -0x12]
1028:1877  26c45f20             LES BX,ES:[BX + 0x20]
1028:187b  26894704             MOV word ptr ES:[BX + 0x4],AX
1028:187f  26895706             MOV word ptr ES:[BX + 0x6],DX
1028:1883  8b46e8               MOV AX,word ptr [BP + -0x18]
1028:1886  f7d8                 NEG AX
1028:1888  99                   CWD
1028:1889  c45eee               LES BX,[BP + -0x12]
1028:188c  26c45f20             LES BX,ES:[BX + 0x20]
1028:1890  26894708             MOV word ptr ES:[BX + 0x8],AX
1028:1894  2689570a             MOV word ptr ES:[BX + 0xa],DX
1028:1898  c45eee               LES BX,[BP + -0x12]
1028:189b  26c45f20             LES BX,ES:[BX + 0x20]
1028:189f  6626c7471400000000   MOV dword ptr ES:[BX + 0x14],0x0
1028:18a8  8b46e0               MOV AX,word ptr [BP + -0x20]
1028:18ab  c45eee               LES BX,[BP + -0x12]
1028:18ae  26394702             CMP word ptr ES:[BX + 0x2],AX
1028:18b2  7509                 JNZ 0x1028:18bd
1028:18b4  8b46e8               MOV AX,word ptr [BP + -0x18]
1028:18b7  26394704             CMP word ptr ES:[BX + 0x4],AX
1028:18bb  7428                 JZ 0x1028:18e5
1028:18bd  8b46e0               MOV AX,word ptr [BP + -0x20]
1028:18c0  26894702             MOV word ptr ES:[BX + 0x2],AX
1028:18c4  8b4ee8               MOV CX,word ptr [BP + -0x18]
1028:18c7  26894f04             MOV word ptr ES:[BX + 0x4],CX
1028:18cb  ff36b408             PUSH word ptr [0x8b4]
1028:18cf  666a00               PUSH 0x0
1028:18d2  50                   PUSH AX
1028:18d3  51                   PUSH CX
1028:18d4  9aa8017010           CALLF 0x1070:01a8
1028:18d9  ff760e               PUSH word ptr [BP + 0xe]
1028:18dc  ff36b408             PUSH word ptr [0x8b4]
1028:18e0  9a8c017010           CALLF 0x1070:018c
1028:18e5  c45eee               LES BX,[BP + -0x12]
1028:18e8  2ae4                 SUB AH,AH
1028:18ea  268a4709             MOV AL,byte ptr ES:[BX + 0x9]
1028:18ee  3b46e2               CMP AX,word ptr [BP + -0x1e]
1028:18f1  750b                 JNZ 0x1028:18fe
1028:18f3  268a471c             MOV AL,byte ptr ES:[BX + 0x1c]
1028:18f7  3246de               XOR AL,byte ptr [BP + -0x22]
1028:18fa  a840                 TEST AL,0x40
1028:18fc  742a                 JZ 0x1028:1928
1028:18fe  f646de40             TEST byte ptr [BP + -0x22],0x40
1028:1902  7408                 JZ 0x1028:190c
1028:1904  26804f1c40           OR byte ptr ES:[BX + 0x1c],0x40
1028:1909  eb06                 JMP 0x1028:1911
; undefined 1 bytes at 1028:190b
1028:190c  2680671cbf           AND byte ptr ES:[BX + 0x1c],0xbf
1028:1911  8a46e2               MOV AL,byte ptr [BP + -0x1e]
1028:1914  c45eee               LES BX,[BP + -0x12]
1028:1917  26884709             MOV byte ptr ES:[BX + 0x9],AL
1028:191b  666a00               PUSH 0x0
1028:191e  ff760e               PUSH word ptr [BP + 0xe]
1028:1921  0e                   PUSH CS
1028:1922  e817f2               CALL 0x1028:0b3c
1028:1925  83c406               ADD SP,0x6
1028:1928  b80100               MOV AX,0x1
1028:192b  5e                   POP SI
1028:192c  5f                   POP DI
1028:192d  c9                   LEAVE
1028:192e  c20c00               RET 0xc
; undefined 1 bytes at 1028:1931

; ==== FUNCTION FUN_1028_1932 entry=1028:1932 sig=undefined __cdecl16near FUN_1028_1932(void)
1028:1932  c8000000             ENTER 0x0,0x0
1028:1936  57                   PUSH DI
1028:1937  56                   PUSH SI
1028:1938  833ee40800           CMP word ptr [0x8e4],0x0
1028:193d  0f840600             JZ 0x1028:1947
1028:1941  a1e408               MOV AX,[0x8e4]
1028:1944  e93a00               JMP 0x1028:1981
1028:1947  1e                   PUSH DS
1028:1948  9a50007010           CALLF 0x1070:0050
1028:194d  a3e408               MOV [0x8e4],AX
1028:1950  833ee40800           CMP word ptr [0x8e4],0x0
1028:1955  0f850600             JNZ 0x1028:195f
1028:1959  b80000               MOV AX,0x0
1028:195c  e92200               JMP 0x1028:1981
1028:195f  ff36e408             PUSH word ptr [0x8e4]
1028:1963  6a00                 PUSH 0x0
1028:1965  6a00                 PUSH 0x0
1028:1967  9a5c007010           CALLF 0x1070:005c
1028:196c  b80800               MOV AX,0x8
1028:196f  8b1ee408             MOV BX,word ptr [0x8e4]
1028:1973  baffff               MOV DX,0xffff
1028:1976  b9ffff               MOV CX,0xffff
1028:1979  cd31                 INT 0x31
1028:197b  a1e408               MOV AX,[0x8e4]
1028:197e  e90000               JMP 0x1028:1981
1028:1981  5e                   POP SI
1028:1982  5f                   POP DI
1028:1983  c9                   LEAVE
1028:1984  c3                   RET

; ==== FUNCTION FUN_1028_1985 entry=1028:1985 sig=undefined __cdecl16far FUN_1028_1985(void)
1028:1985  c8020000             ENTER 0x2,0x0
1028:1989  57                   PUSH DI
1028:198a  56                   PUSH SI
1028:198b  c746fe0100           MOV word ptr [BP + -0x2],0x1
1028:1990  837e0a10             CMP word ptr [BP + 0xa],0x10
1028:1994  0f821500             JC 0x1028:19ad
1028:1998  0f870800             JA 0x1028:19a4
1028:199c  837e0800             CMP word ptr [BP + 0x8],0x0
1028:19a0  0f820900             JC 0x1028:19ad
1028:19a4  814e08ff0f           OR word ptr [BP + 0x8],0xfff
1028:19a9  834e0a00             OR word ptr [BP + 0xa],0x0
1028:19ad  b80800               MOV AX,0x8
1028:19b0  8b5e06               MOV BX,word ptr [BP + 0x6]
1028:19b3  8b4e0a               MOV CX,word ptr [BP + 0xa]
1028:19b6  8b5608               MOV DX,word ptr [BP + 0x8]
1028:19b9  cd31                 INT 0x31
1028:19bb  7305                 JNC 0x1028:19c2
1028:19bd  c746fe0000           MOV word ptr [BP + -0x2],0x0
1028:19c2  8b46fe               MOV AX,word ptr [BP + -0x2]
1028:19c5  e90000               JMP 0x1028:19c8
1028:19c8  5e                   POP SI
1028:19c9  5f                   POP DI
1028:19ca  c9                   LEAVE
1028:19cb  cb                   RETF

; ==== FUNCTION FUN_1028_19cc entry=1028:19cc sig=undefined __cdecl16near FUN_1028_19cc(void)
1028:19cc  c8060000             ENTER 0x6,0x0
1028:19d0  57                   PUSH DI
1028:19d1  56                   PUSH SI
1028:19d2  66833eda0800         CMP dword ptr [0x8da],0x0
1028:19d8  0f85a100             JNZ 0x1028:1a7d
1028:19dc  66833eda0800         CMP dword ptr [0x8da],0x0
1028:19e2  7570                 JNZ 0x1028:1a54
1028:19e4  6a00                 PUSH 0x0
1028:19e6  9ac0007010           CALLF 0x1070:00c0
1028:19eb  8bf8                 MOV DI,AX
1028:19ed  50                   PUSH AX
1028:19ee  6a5e                 PUSH 0x5e
1028:19f0  9a78017010           CALLF 0x1070:0178
1028:19f5  8946fe               MOV word ptr [BP + -0x2],AX
1028:19f8  57                   PUSH DI
1028:19f9  0e                   PUSH CS
1028:19fa  e86df6               CALL 0x1028:106a
1028:19fd  83c402               ADD SP,0x2
1028:1a00  8bf0                 MOV SI,AX
1028:1a02  8956fc               MOV word ptr [BP + -0x4],DX
1028:1a05  6a00                 PUSH 0x0
1028:1a07  57                   PUSH DI
1028:1a08  9ac4007010           CALLF 0x1070:00c4
1028:1a0d  f646fe10             TEST byte ptr [BP + -0x2],0x10
1028:1a11  743b                 JZ 0x1028:1a4e
1028:1a13  ff76fc               PUSH word ptr [BP + -0x4]
1028:1a16  56                   PUSH SI
1028:1a17  6a02                 PUSH 0x2
1028:1a19  9a74007010           CALLF 0x1070:0074
1028:1a1e  0bc0                 OR AX,AX
1028:1a20  752c                 JNZ 0x1028:1a4e
1028:1a22  8e46fc               MOV ES,word ptr [BP + -0x4]
1028:1a25  26813c5052           CMP word ptr ES:[SI],0x5250
1028:1a2a  7522                 JNZ 0x1028:1a4e
1028:1a2c  685810               PUSH 0x1058
1028:1a2f  684800               PUSH 0x48
1028:1a32  685810               PUSH 0x1058
1028:1a35  683a00               PUSH 0x3a
1028:1a38  50                   PUSH AX
1028:1a39  9a34007010           CALLF 0x1070:0034
1028:1a3e  0bc0                 OR AX,AX
1028:1a40  750c                 JNZ 0x1028:1a4e
1028:1a42  8b46fc               MOV AX,word ptr [BP + -0x4]
1028:1a45  8936da08             MOV word ptr [0x8da],SI
1028:1a49  a3dc08               MOV [0x8dc],AX
1028:1a4c  eb06                 JMP 0x1028:1a54
1028:1a4e  33c0                 XOR AX,AX
1028:1a50  5e                   POP SI
1028:1a51  5f                   POP DI
1028:1a52  c9                   LEAVE
1028:1a53  c3                   RET
1028:1a54  833ee40800           CMP word ptr [0x8e4],0x0
1028:1a59  7503                 JNZ 0x1028:1a5e
1028:1a5b  e8d4fe               CALL 0x1028:1932
1028:1a5e  833eb40800           CMP word ptr [0x8b4],0x0
1028:1a63  7518                 JNZ 0x1028:1a7d
1028:1a65  666a00               PUSH 0x0
1028:1a68  666a00               PUSH 0x0
1028:1a6b  9a60017010           CALLF 0x1070:0160
1028:1a70  a3b408               MOV [0x8b4],AX
1028:1a73  50                   PUSH AX
1028:1a74  ff36d608             PUSH word ptr [0x8d6]
1028:1a78  9ad4017010           CALLF 0x1070:01d4
1028:1a7d  b80100               MOV AX,0x1
1028:1a80  5e                   POP SI
1028:1a81  5f                   POP DI
1028:1a82  c9                   LEAVE
1028:1a83  c3                   RET

; ==== FUNCTION FUN_1028_1a84 entry=1028:1a84 sig=undefined __stdcall16near FUN_1028_1a84(void)
1028:1a84  c82e0400             ENTER 0x42e,0x0
1028:1a88  57                   PUSH DI
1028:1a89  56                   PUSH SI
1028:1a8a  66c786d2fb28000000   MOV dword ptr [BP + 0xfbd2],0x28
1028:1a93  66c786d6fb01000000   MOV dword ptr [BP + 0xfbd6],0x1
1028:1a9c  66c786dafbffffffff   MOV dword ptr [BP + 0xfbda],0xffffffff
1028:1aa5  66c786defb01000800   MOV dword ptr [BP + 0xfbde],0x80001
1028:1aae  662bc0               SUB EAX,EAX
1028:1ab1  668986e2fb           MOV dword ptr [BP + 0xfbe2],EAX
1028:1ab6  668986e6fb           MOV dword ptr [BP + 0xfbe6],EAX
1028:1abb  668986eafb           MOV dword ptr [BP + 0xfbea],EAX
1028:1ac0  668986eefb           MOV dword ptr [BP + 0xfbee],EAX
1028:1ac5  668986f2fb           MOV dword ptr [BP + 0xfbf2],EAX
1028:1aca  668986f6fb           MOV dword ptr [BP + 0xfbf6],EAX
1028:1acf  b90002               MOV CX,0x200
1028:1ad2  8dbefafb             LEA DI,[BP + 0xfbfa]
1028:1ad6  16                   PUSH SS
1028:1ad7  07                   POP ES
1028:1ad8  f3ab                 STOSW.REP ES:DI
1028:1ada  66833eda0800         CMP dword ptr [0x8da],0x0
1028:1ae0  0f845201             JZ 0x1028:1c36
1028:1ae4  6a00                 PUSH 0x0
1028:1ae6  9ac0007010           CALLF 0x1070:00c0
1028:1aeb  8bf8                 MOV DI,AX
1028:1aed  66837e0608           CMP dword ptr [BP + 0x6],0x8
1028:1af2  7514                 JNZ 0x1028:1b08
1028:1af4  66c786fafb00000000   MOV dword ptr [BP + 0xfbfa],0x0
1028:1afd  66c746f6ffffff00     MOV dword ptr [BP + -0xa],0xffffff
1028:1b05  eb32                 JMP 0x1028:1b39
; undefined 1 bytes at 1028:1b07
1028:1b08  66837e0610           CMP dword ptr [BP + 0x6],0x10
1028:1b0d  752a                 JNZ 0x1028:1b39
1028:1b0f  837e0400             CMP word ptr [BP + 0x4],0x0
1028:1b13  7424                 JZ 0x1028:1b39
1028:1b15  66c786e2fb03000000   MOV dword ptr [BP + 0xfbe2],0x3
1028:1b1e  66c786fafb00f80000   MOV dword ptr [BP + 0xfbfa],0xf800
1028:1b27  66c786fefbe0070000   MOV dword ptr [BP + 0xfbfe],0x7e0
1028:1b30  66c78602fc1f000000   MOV dword ptr [BP + 0xfc02],0x1f
1028:1b39  8b4606               MOV AX,word ptr [BP + 0x6]
1028:1b3c  8986e0fb             MOV word ptr [BP + 0xfbe0],AX
1028:1b40  57                   PUSH DI
1028:1b41  8d86d2fb             LEA AX,[BP + 0xfbd2]
1028:1b45  16                   PUSH SS
1028:1b46  50                   PUSH AX
1028:1b47  666a00               PUSH 0x0
1028:1b4a  666a00               PUSH 0x0
1028:1b4d  666a00               PUSH 0x0
1028:1b50  6a00                 PUSH 0x0
1028:1b52  9ae0017010           CALLF 0x1070:01e0
1028:1b57  8bf0                 MOV SI,AX
1028:1b59  6a00                 PUSH 0x0
1028:1b5b  57                   PUSH DI
1028:1b5c  9ac4007010           CALLF 0x1070:00c4
1028:1b61  0bf6                 OR SI,SI
1028:1b63  0f84cf00             JZ 0x1028:1c36
1028:1b67  6a00                 PUSH 0x0
1028:1b69  9a54017010           CALLF 0x1070:0154
1028:1b6e  8946fa               MOV word ptr [BP + -0x6],AX
1028:1b71  50                   PUSH AX
1028:1b72  56                   PUSH SI
1028:1b73  9a48017010           CALLF 0x1070:0148
1028:1b78  ff76fa               PUSH word ptr [BP + -0x6]
1028:1b7b  0e                   PUSH CS
1028:1b7c  e8ebf4               CALL 0x1028:106a
1028:1b7f  83c402               ADD SP,0x2
1028:1b82  8946fc               MOV word ptr [BP + -0x4],AX
1028:1b85  8956fe               MOV word ptr [BP + -0x2],DX
1028:1b88  52                   PUSH DX
1028:1b89  50                   PUSH AX
1028:1b8a  6a02                 PUSH 0x2
1028:1b8c  9a74007010           CALLF 0x1070:0074
1028:1b91  0bc0                 OR AX,AX
1028:1b93  0f859100             JNZ 0x1028:1c28
1028:1b97  c45efc               LES BX,[BP + -0x4]
1028:1b9a  26813f5052           CMP word ptr ES:[BX],0x5250
1028:1b9f  0f858500             JNZ 0x1028:1c28
1028:1ba3  26894726             MOV word ptr ES:[BX + 0x26],AX
1028:1ba7  26894724             MOV word ptr ES:[BX + 0x24],AX
1028:1bab  2689472a             MOV word ptr ES:[BX + 0x2a],AX
1028:1baf  26894728             MOV word ptr ES:[BX + 0x28],AX
1028:1bb3  837e0618             CMP word ptr [BP + 0x6],0x18
1028:1bb7  7505                 JNZ 0x1028:1bbe
1028:1bb9  394608               CMP word ptr [BP + 0x8],AX
1028:1bbc  741a                 JZ 0x1028:1bd8
1028:1bbe  837e0620             CMP word ptr [BP + 0x6],0x20
1028:1bc2  7505                 JNZ 0x1028:1bc9
1028:1bc4  394608               CMP word ptr [BP + 0x8],AX
1028:1bc7  740f                 JZ 0x1028:1bd8
1028:1bc9  c45efc               LES BX,[BP + -0x4]
1028:1bcc  26c7472c0100         MOV word ptr ES:[BX + 0x2c],0x1
1028:1bd2  2689472e             MOV word ptr ES:[BX + 0x2e],AX
1028:1bd6  eb0c                 JMP 0x1028:1be4
1028:1bd8  c45efc               LES BX,[BP + -0x4]
1028:1bdb  6626c7472c00000000   MOV dword ptr ES:[BX + 0x2c],0x0
1028:1be4  c45efc               LES BX,[BP + -0x4]
1028:1be7  26c6470900           MOV byte ptr ES:[BX + 0x9],0x0
1028:1bec  c41eda08             LES BX,[0x8da]
1028:1bf0  26f7471c8060         TEST word ptr ES:[BX + 0x1c],0x6080
1028:1bf6  7409                 JZ 0x1028:1c01
1028:1bf8  c45efc               LES BX,[BP + -0x4]
1028:1bfb  26814f1c8060         OR word ptr ES:[BX + 0x1c],0x6080
1028:1c01  c45efc               LES BX,[BP + -0x4]
1028:1c04  26804f1c10           OR byte ptr ES:[BX + 0x1c],0x10
1028:1c09  ff76fa               PUSH word ptr [BP + -0x6]
1028:1c0c  ff36d608             PUSH word ptr [0x8d6]
1028:1c10  9ad4017010           CALLF 0x1070:01d4
1028:1c15  56                   PUSH SI
1028:1c16  ff36d608             PUSH word ptr [0x8d6]
1028:1c1a  9ad4017010           CALLF 0x1070:01d4
1028:1c1f  8b46fa               MOV AX,word ptr [BP + -0x6]
1028:1c22  5e                   POP SI
1028:1c23  5f                   POP DI
1028:1c24  c9                   LEAVE
1028:1c25  c20600               RET 0x6
1028:1c28  ff76fa               PUSH word ptr [BP + -0x6]
1028:1c2b  9a68017010           CALLF 0x1070:0168
1028:1c30  56                   PUSH SI
1028:1c31  9a6c017010           CALLF 0x1070:016c
1028:1c36  33c0                 XOR AX,AX
1028:1c38  5e                   POP SI
1028:1c39  5f                   POP DI
1028:1c3a  c9                   LEAVE
1028:1c3b  c20600               RET 0x6

; ==== FUNCTION FUN_1028_1c3e entry=1028:1c3e sig=undefined __stdcall16near FUN_1028_1c3e(void)
1028:1c3e  55                   PUSH BP
1028:1c3f  8bec                 MOV BP,SP
1028:1c41  57                   PUSH DI
1028:1c42  56                   PUSH SI
1028:1c43  8b7604               MOV SI,word ptr [BP + 0x4]
1028:1c46  0bf6                 OR SI,SI
1028:1c48  7419                 JZ 0x1028:1c63
1028:1c4a  56                   PUSH SI
1028:1c4b  0e                   PUSH CS
1028:1c4c  e8b1e3               CALL 0x1028:0000
1028:1c4f  50                   PUSH AX
1028:1c50  9a48017010           CALLF 0x1070:0148
1028:1c55  8bf8                 MOV DI,AX
1028:1c57  56                   PUSH SI
1028:1c58  9a68017010           CALLF 0x1070:0168
1028:1c5d  57                   PUSH DI
1028:1c5e  9a6c017010           CALLF 0x1070:016c
1028:1c63  b80100               MOV AX,0x1
1028:1c66  5e                   POP SI
1028:1c67  5f                   POP DI
1028:1c68  c9                   LEAVE
1028:1c69  c20200               RET 0x2

; ==== FUNCTION FUN_1028_1c6c entry=1028:1c6c sig=undefined __stdcall16far FUN_1028_1c6c(void)
1028:1c6c  55                   PUSH BP
1028:1c6d  8bec                 MOV BP,SP
1028:1c6f  1e                   PUSH DS
1028:1c70  b86010               MOV AX,0x1060
1028:1c73  8ed8                 MOV AX,DS
1028:1c75  66ff7606             PUSH dword ptr [BP + 0x6]
1028:1c79  9adc017010           CALLF 0x1070:01dc
1028:1c7e  3d0100               CMP AX,0x1
1028:1c81  1bc0                 SBB AX,AX
1028:1c83  40                   INC AX
1028:1c84  1f                   POP DS
1028:1c85  c9                   LEAVE
1028:1c86  ca0400               RETF 0x4
; undefined 1 bytes at 1028:1c89

; ==== FUNCTION FUN_1028_1c8a entry=1028:1c8a sig=undefined __stdcall16far FUN_1028_1c8a(void)
1028:1c8a  c8040000             ENTER 0x4,0x0
1028:1c8e  57                   PUSH DI
1028:1c8f  56                   PUSH SI
1028:1c90  1e                   PUSH DS
1028:1c91  b86010               MOV AX,0x1060
1028:1c94  8ed8                 MOV AX,DS
1028:1c96  c45e0a               LES BX,[BP + 0xa]
1028:1c99  26f6474c40           TEST byte ptr ES:[BX + 0x4c],0x40
1028:1c9e  7506                 JNZ 0x1028:1ca6
1028:1ca0  33c0                 XOR AX,AX
1028:1ca2  e9fc00               JMP 0x1028:1da1
; undefined 1 bytes at 1028:1ca5
1028:1ca6  6626837f5408         CMP dword ptr ES:[BX + 0x54],0x8
1028:1cac  7531                 JNZ 0x1028:1cdf
1028:1cae  66837e0600           CMP dword ptr [BP + 0x6],0x0
1028:1cb3  752a                 JNZ 0x1028:1cdf
1028:1cb5  8b7e0e               MOV DI,word ptr [BP + 0xe]
1028:1cb8  0bff                 OR DI,DI
1028:1cba  740a                 JZ 0x1028:1cc6
1028:1cbc  57                   PUSH DI
1028:1cbd  0e                   PUSH CS
1028:1cbe  e8a9f3               CALL 0x1028:106a
1028:1cc1  83c402               ADD SP,0x2
1028:1cc4  eb07                 JMP 0x1028:1ccd
1028:1cc6  a1da08               MOV AX,[0x8da]
1028:1cc9  8b16dc08             MOV DX,word ptr [0x8dc]
1028:1ccd  8bf0                 MOV SI,AX
1028:1ccf  8ec2                 MOV DX,ES
1028:1cd1  26813c5052           CMP word ptr ES:[SI],0x5250
1028:1cd6  75c8                 JNZ 0x1028:1ca0
1028:1cd8  26807c0908           CMP byte ptr ES:[SI + 0x9],0x8
1028:1cdd  75c1                 JNZ 0x1028:1ca0
1028:1cdf  33ff                 XOR DI,DI
1028:1ce1  c45e0a               LES BX,[BP + 0xa]
1028:1ce4  26837f5410           CMP word ptr ES:[BX + 0x54],0x10
1028:1ce9  7517                 JNZ 0x1028:1d02
1028:1ceb  26397f56             CMP word ptr ES:[BX + 0x56],DI
1028:1cef  7511                 JNZ 0x1028:1d02
1028:1cf1  26817f5800f8         CMP word ptr ES:[BX + 0x58],0xf800
1028:1cf7  7509                 JNZ 0x1028:1d02
1028:1cf9  26397f5a             CMP word ptr ES:[BX + 0x5a],DI
1028:1cfd  7503                 JNZ 0x1028:1d02
1028:1cff  bf0100               MOV DI,0x1
1028:1d02  833eba0800           CMP word ptr [0x8ba],0x0
1028:1d07  7549                 JNZ 0x1028:1d52
1028:1d09  26f7476a0400         TEST word ptr ES:[BX + 0x6a],0x4
1028:1d0f  7541                 JNZ 0x1028:1d52
1028:1d11  66a1be08             MOV EAX,[0x8be]
1028:1d15  6626394754           CMP dword ptr ES:[BX + 0x54],EAX
1028:1d1a  7506                 JNZ 0x1028:1d22
1028:1d1c  393eb808             CMP word ptr [0x8b8],DI
1028:1d20  7426                 JZ 0x1028:1d48
1028:1d22  ff36b608             PUSH word ptr [0x8b6]
1028:1d26  e815ff               CALL 0x1028:1c3e
1028:1d29  c45e0a               LES BX,[BP + 0xa]
1028:1d2c  6626ff7754           PUSH dword ptr ES:[BX + 0x54]
1028:1d31  57                   PUSH DI
1028:1d32  e84ffd               CALL 0x1028:1a84
1028:1d35  a3b608               MOV [0x8b6],AX
1028:1d38  c45e0a               LES BX,[BP + 0xa]
1028:1d3b  66268b4754           MOV EAX,dword ptr ES:[BX + 0x54]
1028:1d40  66a3be08             MOV [0x8be],EAX
1028:1d44  893eb808             MOV word ptr [0x8b8],DI
1028:1d48  8b36b608             MOV SI,word ptr [0x8b6]
1028:1d4c  ff06ba08             INC word ptr [0x8ba]
1028:1d50  eb0e                 JMP 0x1028:1d60
1028:1d52  c45e0a               LES BX,[BP + 0xa]
1028:1d55  6626ff7754           PUSH dword ptr ES:[BX + 0x54]
1028:1d5a  57                   PUSH DI
1028:1d5b  e826fd               CALL 0x1028:1a84
1028:1d5e  8bf0                 MOV SI,AX
1028:1d60  0bf6                 OR SI,SI
1028:1d62  7428                 JZ 0x1028:1d8c
1028:1d64  56                   PUSH SI
1028:1d65  66ff760c             PUSH dword ptr [BP + 0xc]
1028:1d69  66ff7608             PUSH dword ptr [BP + 0x8]
1028:1d6d  ff7606               PUSH word ptr [BP + 0x6]
1028:1d70  e865f7               CALL 0x1028:14d8
1028:1d73  0bc0                 OR AX,AX
1028:1d75  7515                 JNZ 0x1028:1d8c
1028:1d77  3936b608             CMP word ptr [0x8b6],SI
1028:1d7b  7507                 JNZ 0x1028:1d84
1028:1d7d  a3ba08               MOV [0x8ba],AX
1028:1d80  e91dff               JMP 0x1028:1ca0
; undefined 1 bytes at 1028:1d83
1028:1d84  56                   PUSH SI
1028:1d85  e8b6fe               CALL 0x1028:1c3e
1028:1d88  e915ff               JMP 0x1028:1ca0
; undefined 1 bytes at 1028:1d8b
1028:1d8c  0bf6                 OR SI,SI
1028:1d8e  740f                 JZ 0x1028:1d9f
1028:1d90  3936b608             CMP word ptr [0x8b6],SI
1028:1d94  7509                 JNZ 0x1028:1d9f
1028:1d96  56                   PUSH SI
1028:1d97  9a3c017010           CALLF 0x1070:013c
1028:1d9c  a3bc08               MOV [0x8bc],AX
1028:1d9f  8bc6                 MOV AX,SI
1028:1da1  1f                   POP DS
1028:1da2  5e                   POP SI
1028:1da3  5f                   POP DI
1028:1da4  c9                   LEAVE
1028:1da5  ca0a00               RETF 0xa

; ==== FUNCTION FUN_1028_1da8 entry=1028:1da8 sig=undefined __stdcall16far FUN_1028_1da8(void)
1028:1da8  55                   PUSH BP
1028:1da9  8bec                 MOV BP,SP
1028:1dab  56                   PUSH SI
1028:1dac  1e                   PUSH DS
1028:1dad  b86010               MOV AX,0x1060
1028:1db0  8ed8                 MOV AX,DS
1028:1db2  8b7606               MOV SI,word ptr [BP + 0x6]
1028:1db5  0bf6                 OR SI,SI
1028:1db7  7439                 JZ 0x1028:1df2
1028:1db9  3936b608             CMP word ptr [0x8b6],SI
1028:1dbd  7523                 JNZ 0x1028:1de2
1028:1dbf  56                   PUSH SI
1028:1dc0  ff36bc08             PUSH word ptr [0x8bc]
1028:1dc4  9a44017010           CALLF 0x1070:0144
1028:1dc9  56                   PUSH SI
1028:1dca  666a00               PUSH 0x0
1028:1dcd  666a00               PUSH 0x0
1028:1dd0  6a00                 PUSH 0x0
1028:1dd2  e803f7               CALL 0x1028:14d8
1028:1dd5  c706ba080000         MOV word ptr [0x8ba],0x0
1028:1ddb  1f                   POP DS
1028:1ddc  5e                   POP SI
1028:1ddd  c9                   LEAVE
1028:1dde  ca0200               RETF 0x2
; undefined 1 bytes at 1028:1de1
1028:1de2  56                   PUSH SI
1028:1de3  666a00               PUSH 0x0
1028:1de6  666a00               PUSH 0x0
1028:1de9  6a00                 PUSH 0x0
1028:1deb  e8eaf6               CALL 0x1028:14d8
1028:1dee  56                   PUSH SI
1028:1def  e84cfe               CALL 0x1028:1c3e
1028:1df2  1f                   POP DS
1028:1df3  5e                   POP SI
1028:1df4  c9                   LEAVE
1028:1df5  ca0200               RETF 0x2

; ==== FUNCTION FUN_1028_1df8 entry=1028:1df8 sig=undefined __stdcall16far FUN_1028_1df8(void)
1028:1df8  55                   PUSH BP
1028:1df9  8bec                 MOV BP,SP
1028:1dfb  57                   PUSH DI
1028:1dfc  56                   PUSH SI
1028:1dfd  1e                   PUSH DS
1028:1dfe  b86010               MOV AX,0x1060
1028:1e01  8ed8                 MOV AX,DS
1028:1e03  8b7e06               MOV DI,word ptr [BP + 0x6]
1028:1e06  33f6                 XOR SI,SI
1028:1e08  57                   PUSH DI
1028:1e09  56                   PUSH SI
1028:1e0a  9a84082010           CALLF 0x1020:0884
1028:1e0f  83c404               ADD SP,0x4
1028:1e12  46                   INC SI
1028:1e13  83fe23               CMP SI,0x23
1028:1e16  7cf0                 JL 0x1028:1e08
1028:1e18  b80100               MOV AX,0x1
1028:1e1b  1f                   POP DS
1028:1e1c  5e                   POP SI
1028:1e1d  5f                   POP DI
1028:1e1e  c9                   LEAVE
1028:1e1f  ca0400               RETF 0x4

; ==== FUNCTION FUN_1028_1e22 entry=1028:1e22 sig=undefined __stdcall16far FUN_1028_1e22(void)
1028:1e22  c8080000             ENTER 0x8,0x0
1028:1e26  57                   PUSH DI
1028:1e27  56                   PUSH SI
1028:1e28  1e                   PUSH DS
1028:1e29  b86010               MOV AX,0x1060
1028:1e2c  8ed8                 MOV AX,DS
1028:1e2e  c45e0a               LES BX,[BP + 0xa]
1028:1e31  8bf3                 MOV SI,BX
1028:1e33  6626837f2400         CMP dword ptr ES:[BX + 0x24],0x0
1028:1e39  7435                 JZ 0x1028:1e70
1028:1e3b  8b7e06               MOV DI,word ptr [BP + 0x6]
1028:1e3e  66268b4424           MOV EAX,dword ptr ES:[SI + 0x24]
1028:1e43  668946fc             MOV dword ptr [BP + -0x4],EAX
1028:1e47  2680641cef           AND byte ptr ES:[SI + 0x1c],0xef
1028:1e4c  06                   PUSH ES
1028:1e4d  53                   PUSH BX
1028:1e4e  8cc0                 MOV AX,ES
1028:1e50  8e4608               MOV ES,word ptr [BP + 0x8]
1028:1e53  26ff35               PUSH word ptr ES:[DI]
1028:1e56  26ff7504             PUSH word ptr ES:[DI + 0x4]
1028:1e5a  26ff7508             PUSH word ptr ES:[DI + 0x8]
1028:1e5e  26ff750c             PUSH word ptr ES:[DI + 0xc]
1028:1e62  6a08                 PUSH 0x8
1028:1e64  8bf8                 MOV DI,AX
1028:1e66  ff5efc               CALLF [BP + -0x4]
1028:1e69  8ec7                 MOV DI,ES
1028:1e6b  26804c1c10           OR byte ptr ES:[SI + 0x1c],0x10
1028:1e70  1f                   POP DS
1028:1e71  5e                   POP SI
1028:1e72  5f                   POP DI
1028:1e73  c9                   LEAVE
1028:1e74  ca0800               RETF 0x8
; undefined 1 bytes at 1028:1e77

; ==== FUNCTION FUN_1028_1e78 entry=1028:1e78 sig=undefined __stdcall16far FUN_1028_1e78(void)
1028:1e78  c8040000             ENTER 0x4,0x0
1028:1e7c  56                   PUSH SI
1028:1e7d  1e                   PUSH DS
1028:1e7e  b86010               MOV AX,0x1060
1028:1e81  8ed8                 MOV AX,DS
1028:1e83  c45e06               LES BX,[BP + 0x6]
1028:1e86  8bf3                 MOV SI,BX
1028:1e88  6626837f2800         CMP dword ptr ES:[BX + 0x28],0x0
1028:1e8e  7408                 JZ 0x1028:1e98
1028:1e90  06                   PUSH ES
1028:1e91  53                   PUSH BX
1028:1e92  6a08                 PUSH 0x8
1028:1e94  26ff5c28             CALLF [SI + 0x28]
1028:1e98  1f                   POP DS
1028:1e99  5e                   POP SI
1028:1e9a  c9                   LEAVE
1028:1e9b  ca0400               RETF 0x4

; ==== FUNCTION FUN_1028_1e9e entry=1028:1e9e sig=undefined __stdcall16far FUN_1028_1e9e(void)
1028:1e9e  c8920000             ENTER 0x92,0x0
1028:1ea2  56                   PUSH SI
1028:1ea3  1e                   PUSH DS
1028:1ea4  b86010               MOV AX,0x1060
1028:1ea7  8ed8                 MOV AX,DS
1028:1ea9  833ee40800           CMP word ptr [0x8e4],0x0
1028:1eae  750a                 JNZ 0x1028:1eba
1028:1eb0  b8ffff               MOV AX,0xffff
1028:1eb3  1f                   POP DS
1028:1eb4  5e                   POP SI
1028:1eb5  c9                   LEAVE
1028:1eb6  ca2000               RETF 0x20
; undefined 1 bytes at 1028:1eb9
1028:1eba  8b761e               MOV SI,word ptr [BP + 0x1e]
1028:1ebd  89369600             MOV word ptr [0x96],SI
1028:1ec1  66837e1200           CMP dword ptr [BP + 0x12],0x0
1028:1ec6  7464                 JZ 0x1028:1f2c
1028:1ec8  c7469e5052           MOV word ptr [BP + -0x62],0x5250
1028:1ecd  b81027               MOV AX,0x2710
1028:1ed0  8946a0               MOV word ptr [BP + -0x60],AX
1028:1ed3  8946a2               MOV word ptr [BP + -0x5e],AX
1028:1ed6  8b4e10               MOV CX,word ptr [BP + 0x10]
1028:1ed9  894ea4               MOV word ptr [BP + -0x5c],CX
1028:1edc  c646a601             MOV byte ptr [BP + -0x5a],0x1
1028:1ee0  8a460e               MOV AL,byte ptr [BP + 0xe]
1028:1ee3  8846a7               MOV byte ptr [BP + -0x59],AL
1028:1ee6  66c746a800000000     MOV dword ptr [BP + -0x58],0x0
1028:1eee  8bc1                 MOV AX,CX
1028:1ef0  99                   CWD
1028:1ef1  894eac               MOV word ptr [BP + -0x54],CX
1028:1ef4  8956ae               MOV word ptr [BP + -0x52],DX
1028:1ef7  66c746b000000000     MOV dword ptr [BP + -0x50],0x0
1028:1eff  668b4612             MOV EAX,dword ptr [BP + 0x12]
1028:1f03  668946b4             MOV dword ptr [BP + -0x4c],EAX
1028:1f07  a1e408               MOV AX,[0x8e4]
1028:1f0a  8946b8               MOV word ptr [BP + -0x48],AX
1028:1f0d  66c746ba04000004     MOV dword ptr [BP + -0x46],0x4000004
1028:1f15  c746be8800           MOV word ptr [BP + -0x42],0x88
1028:1f1a  8c5ec0               MOV word ptr [BP + -0x40],DS
1028:1f1d  662bc0               SUB EAX,EAX
1028:1f20  668946c2             MOV dword ptr [BP + -0x3e],EAX
1028:1f24  668946c6             MOV dword ptr [BP + -0x3a],EAX
1028:1f28  668946ca             MOV dword ptr [BP + -0x36],EAX
1028:1f2c  c7866eff5052         MOV word ptr [BP + 0xff6e],0x5250
1028:1f32  b81027               MOV AX,0x2710
1028:1f35  898670ff             MOV word ptr [BP + 0xff70],AX
1028:1f39  898672ff             MOV word ptr [BP + 0xff72],AX
1028:1f3d  8b4620               MOV AX,word ptr [BP + 0x20]
1028:1f40  898674ff             MOV word ptr [BP + 0xff74],AX
1028:1f44  c68676ff01           MOV byte ptr [BP + 0xff76],0x1
1028:1f49  8bce                 MOV CX,SI
1028:1f4b  888e77ff             MOV byte ptr [BP + 0xff77],CL
1028:1f4f  662bc9               SUB ECX,ECX
1028:1f52  66898e78ff           MOV dword ptr [BP + 0xff78],ECX
1028:1f57  99                   CWD
1028:1f58  89867cff             MOV word ptr [BP + 0xff7c],AX
1028:1f5c  89967eff             MOV word ptr [BP + 0xff7e],DX
1028:1f60  66c7468000000000     MOV dword ptr [BP + -0x80],0x0
1028:1f68  668b4622             MOV EAX,dword ptr [BP + 0x22]
1028:1f6c  8b5624               MOV DX,word ptr [BP + 0x24]
1028:1f6f  66894684             MOV dword ptr [BP + -0x7c],EAX
1028:1f73  a1e408               MOV AX,[0x8e4]
1028:1f76  894688               MOV word ptr [BP + -0x78],AX
1028:1f79  66c7468a04000004     MOV dword ptr [BP + -0x76],0x4000004
1028:1f81  c7468e8800           MOV word ptr [BP + -0x72],0x88
1028:1f86  8c5e90               MOV word ptr [BP + -0x70],DS
1028:1f89  662bc0               SUB EAX,EAX
1028:1f8c  66894692             MOV dword ptr [BP + -0x6e],EAX
1028:1f90  66894696             MOV dword ptr [BP + -0x6a],EAX
1028:1f94  6689469a             MOV dword ptr [BP + -0x66],EAX
1028:1f98  66833eda0800         CMP dword ptr [0x8da],0x0
1028:1f9e  7416                 JZ 0x1028:1fb6
1028:1fa0  c41eda08             LES BX,[0x8da]
1028:1fa4  26f7471c8060         TEST word ptr ES:[BX + 0x1c],0x6080
1028:1faa  740a                 JZ 0x1028:1fb6
1028:1fac  c7468a8460           MOV word ptr [BP + -0x76],0x6084
1028:1fb1  814eba8060           OR word ptr [BP + -0x46],0x6080
1028:1fb6  66837e1200           CMP dword ptr [BP + 0x12],0x0
1028:1fbb  7509                 JNZ 0x1028:1fc6
1028:1fbd  33c0                 XOR AX,AX
1028:1fbf  1f                   POP DS
1028:1fc0  5e                   POP SI
1028:1fc1  c9                   LEAVE
1028:1fc2  ca2000               RETF 0x20
; undefined 1 bytes at 1028:1fc5
1028:1fc6  8b4618               MOV AX,word ptr [BP + 0x18]
1028:1fc9  394608               CMP word ptr [BP + 0x8],AX
1028:1fcc  754c                 JNZ 0x1028:201a
1028:1fce  8b4616               MOV AX,word ptr [BP + 0x16]
1028:1fd1  394606               CMP word ptr [BP + 0x6],AX
1028:1fd4  7544                 JNZ 0x1028:201a
1028:1fd6  8d866eff             LEA AX,[BP + 0xff6e]
1028:1fda  16                   PUSH SS
1028:1fdb  50                   PUSH AX
1028:1fdc  66ff761a             PUSH dword ptr [BP + 0x1a]
1028:1fe0  8b4622               MOV AX,word ptr [BP + 0x22]
1028:1fe3  394612               CMP word ptr [BP + 0x12],AX
1028:1fe6  750c                 JNZ 0x1028:1ff4
1028:1fe8  395614               CMP word ptr [BP + 0x14],DX
1028:1feb  7507                 JNZ 0x1028:1ff4
1028:1fed  8d866eff             LEA AX,[BP + 0xff6e]
1028:1ff1  eb04                 JMP 0x1028:1ff7
; undefined 1 bytes at 1028:1ff3
1028:1ff4  8d469e               LEA AX,[BP + -0x62]
1028:1ff7  16                   PUSH SS
1028:1ff8  50                   PUSH AX
1028:1ff9  66ff760a             PUSH dword ptr [BP + 0xa]
1028:1ffd  66ff7606             PUSH dword ptr [BP + 0x6]
1028:2001  66682000cc00         PUSH 0xcc0020
1028:2007  51                   PUSH CX
1028:2008  51                   PUSH CX
1028:2009  8d46ce               LEA AX,[BP + -0x32]
1028:200c  16                   PUSH SS
1028:200d  50                   PUSH AX
1028:200e  9a9c007010           CALLF 0x1070:009c
1028:2013  1f                   POP DS
1028:2014  5e                   POP SI
1028:2015  c9                   LEAVE
1028:2016  ca2000               RETF 0x20
; undefined 1 bytes at 1028:2019
1028:201a  8b461c               MOV AX,word ptr [BP + 0x1c]
1028:201d  8946f8               MOV word ptr [BP + -0x8],AX
1028:2020  8b4e1a               MOV CX,word ptr [BP + 0x1a]
1028:2023  894efa               MOV word ptr [BP + -0x6],CX
1028:2026  034618               ADD AX,word ptr [BP + 0x18]
1028:2029  8946fc               MOV word ptr [BP + -0x4],AX
1028:202c  034e16               ADD CX,word ptr [BP + 0x16]
1028:202f  894efe               MOV word ptr [BP + -0x2],CX
1028:2032  c746f20300           MOV word ptr [BP + -0xe],0x3
1028:2037  8d866eff             LEA AX,[BP + 0xff6e]
1028:203b  16                   PUSH SS
1028:203c  50                   PUSH AX
1028:203d  66ff761a             PUSH dword ptr [BP + 0x1a]
1028:2041  66ff7616             PUSH dword ptr [BP + 0x16]
1028:2045  8d469e               LEA AX,[BP + -0x62]
1028:2048  16                   PUSH SS
1028:2049  50                   PUSH AX
1028:204a  66ff760a             PUSH dword ptr [BP + 0xa]
1028:204e  66ff7606             PUSH dword ptr [BP + 0x6]
1028:2052  66682000cc00         PUSH 0xcc0020
1028:2058  666a00               PUSH 0x0
1028:205b  8d46ce               LEA AX,[BP + -0x32]
1028:205e  16                   PUSH SS
1028:205f  50                   PUSH AX
1028:2060  8d46f8               LEA AX,[BP + -0x8]
1028:2063  16                   PUSH SS
1028:2064  50                   PUSH AX
1028:2065  9aa4007010           CALLF 0x1070:00a4
1028:206a  1f                   POP DS
1028:206b  5e                   POP SI
1028:206c  c9                   LEAVE
1028:206d  ca2000               RETF 0x20

; ==== FUNCTION FUN_1028_2070 entry=1028:2070 sig=undefined __cdecl16far FUN_1028_2070(void)
1028:2070  833ee40800           CMP word ptr [0x8e4],0x0
1028:2075  741b                 JZ 0x1028:2092
1028:2077  ff36e408             PUSH word ptr [0x8e4]
1028:207b  666a00               PUSH 0x0
1028:207e  9a60007010           CALLF 0x1070:0060
1028:2083  ff36e408             PUSH word ptr [0x8e4]
1028:2087  9a54007010           CALLF 0x1070:0054
1028:208c  c706e4080000         MOV word ptr [0x8e4],0x0
1028:2092  833eb60800           CMP word ptr [0x8b6],0x0
1028:2097  740d                 JZ 0x1028:20a6
1028:2099  ff36b608             PUSH word ptr [0x8b6]
1028:209d  e89efb               CALL 0x1028:1c3e
1028:20a0  c706b6080000         MOV word ptr [0x8b6],0x0
1028:20a6  833eb40800           CMP word ptr [0x8b4],0x0
1028:20ab  740f                 JZ 0x1028:20bc
1028:20ad  ff36b408             PUSH word ptr [0x8b4]
1028:20b1  9a6c017010           CALLF 0x1070:016c
1028:20b6  c706b4080000         MOV word ptr [0x8b4],0x0
1028:20bc  66833eda0800         CMP dword ptr [0x8da],0x0
1028:20c2  7409                 JZ 0x1028:20cd
1028:20c4  66c706da0800000000   MOV dword ptr [0x8da],0x0
1028:20cd  cb                   RETF

; ==== FUNCTION FUN_1028_20ce entry=1028:20ce sig=undefined __cdecl16far FUN_1028_20ce(void)
1028:20ce  e8fbf8               CALL 0x1028:19cc
1028:20d1  833ee40800           CMP word ptr [0x8e4],0x0
1028:20d6  740c                 JZ 0x1028:20e4
1028:20d8  66833eda0800         CMP dword ptr [0x8da],0x0
1028:20de  7404                 JZ 0x1028:20e4
1028:20e0  b80100               MOV AX,0x1
1028:20e3  cb                   RETF
1028:20e4  33c0                 XOR AX,AX
1028:20e6  cb                   RETF
; undefined 1 bytes at 1028:20e7

; ==== FUNCTION FUN_1030_0000 entry=1030:0000 sig=undefined __stdcall16far FUN_1030_0000(void)
1030:0000  55                   PUSH BP
1030:0001  8bec                 MOV BP,SP
1030:0003  8b460c               MOV AX,word ptr [BP + 0xc]
1030:0006  a3d608               MOV [0x8d6],AX
1030:0009  9a90007010           CALLF 0x1070:0090
1030:000e  a3f608               MOV [0x8f6],AX
1030:0011  8916f808             MOV word ptr [0x8f8],DX
1030:0015  9ace202810           CALLF 0x1028:20ce
1030:001a  b80100               MOV AX,0x1
1030:001d  c9                   LEAVE
1030:001e  ca0800               RETF 0x8
1030:0021  db[23] 

; ==== FUNCTION WEP entry=1030:0038 sig=undefined __stdcall16far WEP(void)
1030:0038  1e                   PUSH DS
1030:0039  b86010               MOV AX,0x1060
1030:003c  8ed8                 MOV AX,DS
1030:003e  833ee20800           CMP word ptr [0x8e2],0x0
1030:0043  7423                 JZ 0x1030:0068
1030:0045  9ada000010           CALLF 0x1000:00da
1030:004a  666a00               PUSH 0x0
1030:004d  ff36e208             PUSH word ptr [0x8e2]
1030:0051  9a18041810           CALLF 0x1018:0418
1030:0056  83c406               ADD SP,0x6
1030:0059  ff36e208             PUSH word ptr [0x8e2]
1030:005d  9a54007010           CALLF 0x1070:0054
1030:0062  c706e2080000         MOV word ptr [0x8e2],0x0
1030:0068  9a70202810           CALLF 0x1028:2070
1030:006d  833ef00800           CMP word ptr [0x8f0],0x0
1030:0072  7405                 JZ 0x1030:0079
1030:0074  9a78024010           CALLF 0x1040:0278
1030:0079  b80100               MOV AX,0x1
1030:007c  1f                   POP DS
1030:007d  ca0200               RETF 0x2

; ==== FUNCTION DLLENTRYPOINT entry=1030:0080 sig=undefined __stdcall16far DLLENTRYPOINT(void)
1030:0080  b86010               MOV AX,0x1060
1030:0083  55                   PUSH BP
1030:0084  8bec                 MOV BP,SP
1030:0086  56                   PUSH SI
1030:0087  1e                   PUSH DS
1030:0088  8ed8                 MOV AX,DS
1030:008a  8b7610               MOV SI,word ptr [BP + 0x10]
1030:008d  0e                   PUSH CS
1030:008e  682b00               PUSH 0x2b
1030:0091  0e                   PUSH CS
1030:0092  682100               PUSH 0x21
1030:0095  56                   PUSH SI
1030:0096  66ff7612             PUSH dword ptr [BP + 0x12]
1030:009a  9af0003810           CALLF 0x1038:00f0
1030:009f  0bc0                 OR AX,AX
1030:00a1  7418                 JZ 0x1030:00bb
1030:00a3  0e                   PUSH CS
1030:00a4  682b00               PUSH 0x2b
1030:00a7  0e                   PUSH CS
1030:00a8  682100               PUSH 0x21
1030:00ab  56                   PUSH SI
1030:00ac  66ff7612             PUSH dword ptr [BP + 0x12]
1030:00b0  9a1a013810           CALLF 0x1038:011a
1030:00b5  3d0100               CMP AX,0x1
1030:00b8  1bc0                 SBB AX,AX
1030:00ba  40                   INC AX
1030:00bb  1f                   POP DS
1030:00bc  5e                   POP SI
1030:00bd  c9                   LEAVE
1030:00be  ca1000               RETF 0x10
; undefined 1 bytes at 1030:00c1
1038:0000  db[240] 

; ==== FUNCTION FUN_1038_00f0 entry=1038:00f0 sig=undefined FUN_1038_00f0(void)
1038:00f0  58                   POP AX
1038:00f1  5a                   POP DX
1038:00f2  686010               PUSH 0x1060
1038:00f5  68b004               PUSH 0x4b0
1038:00f8  683810               PUSH 0x1038
1038:00fb  680601               PUSH 0x106
1038:00fe  0e                   PUSH CS
1038:00ff  52                   PUSH DX
1038:0100  50                   PUSH AX
1038:0101  ea98007010           JMPF 0x1070:0098
1038:0106  ds "thk3216_ThunkData32"

; ==== FUNCTION FUN_1038_011a entry=1038:011a sig=undefined FUN_1038_011a(void)
1038:011a  58                   POP AX
1038:011b  5a                   POP DX
1038:011c  686010               PUSH 0x1060
1038:011f  68c004               PUSH 0x4c0
1038:0122  683810               PUSH 0x1038
1038:0125  683001               PUSH 0x130
1038:0128  0e                   PUSH CS
1038:0129  52                   PUSH DX
1038:012a  50                   PUSH AX
1038:012b  ea98007010           JMPF 0x1070:0098
1038:0130  ds "thk1632_ThunkData32"

; ==== FUNCTION FUN_1038_0144 entry=1038:0144 sig=undefined FUN_1038_0144(void)
1038:0144  b90000               MOV CX,0x0
1038:0147  eb05                 JMP 0x1038:014e

; ==== FUNCTION FUN_1038_0149 entry=1038:0149 sig=undefined FUN_1038_0149(void)
1038:0149  b90400               MOV CX,0x4
1038:014c  eb00                 JMP 0x1038:014e

; ==== FUNCTION thunk_FUN_1038_016e entry=1038:014e sig=undefined thunk_FUN_1038_016e(void)
1038:014e  eb1e                 JMP 0x1038:016e
; undefined 30 bytes at 1038:0150

; ==== FUNCTION FUN_1038_016e entry=1038:016e sig=undefined FUN_1038_016e(void)
1038:016e  686010               PUSH 0x1060
1038:0171  68c004               PUSH 0x4c0
1038:0174  665a                 POP EDX
1038:0176  0e                   PUSH CS
1038:0177  684e01               PUSH 0x14e
1038:017a  6658                 POP EAX
1038:017c  ea94007010           JMPF 0x1070:0094

; ==== FUNCTION FUN_1040_0000 entry=1040:0000 sig=undefined __cdecl16far FUN_1040_0000(void)
1040:0000  c8020000             ENTER 0x2,0x0
1040:0004  c746fe0000           MOV word ptr [BP + -0x2],0x0
1040:0009  b8001a               MOV AX,0x1a00
1040:000c  cd10                 INT 0x10
1040:000e  3c1a                 CMP AL,0x1a
1040:0010  7521                 JNZ 0x1040:0033
1040:0012  0adb                 OR BL,BL
1040:0014  7506                 JNZ 0x1040:001c
1040:0016  8adf                 MOV BL,BH
1040:0018  0adb                 OR BL,BL
1040:001a  7417                 JZ 0x1040:0033
1040:001c  80fb07               CMP BL,0x7
1040:001f  740f                 JZ 0x1040:0030
1040:0021  80fb08               CMP BL,0x8
1040:0024  740a                 JZ 0x1040:0030
1040:0026  80fb0b               CMP BL,0xb
1040:0029  7405                 JZ 0x1040:0030
1040:002b  80fb0c               CMP BL,0xc
1040:002e  7503                 JNZ 0x1040:0033
1040:0030  ff46fe               INC word ptr [BP + -0x2]
1040:0033  8b46fe               MOV AX,word ptr [BP + -0x2]
1040:0036  c9                   LEAVE
1040:0037  cb                   RETF

; ==== FUNCTION FUN_1040_0038 entry=1040:0038 sig=undefined __stdcall16far FUN_1040_0038(void)
1040:0038  55                   PUSH BP
1040:0039  8bec                 MOV BP,SP
1040:003b  1e                   PUSH DS
1040:003c  b86010               MOV AX,0x1060
1040:003f  8ed8                 MOV AX,DS
1040:0041  833ef00800           CMP word ptr [0x8f0],0x0
1040:0046  750c                 JNZ 0x1040:0054
1040:0048  b80540               MOV AX,0x4005
1040:004b  ba0080               MOV DX,0x8000
1040:004e  1f                   POP DS
1040:004f  c9                   LEAVE
1040:0050  ca0400               RETF 0x4
; undefined 1 bytes at 1040:0053
1040:0054  ff36f008             PUSH word ptr [0x8f0]
1040:0058  ff36d808             PUSH word ptr [0x8d8]
1040:005c  8b16e408             MOV DX,word ptr [0x8e4]
1040:0060  2bc9                 SUB CX,CX
1040:0062  52                   PUSH DX
1040:0063  51                   PUSH CX
1040:0064  66ff7606             PUSH dword ptr [BP + 0x6]
1040:0068  ff36f008             PUSH word ptr [0x8f0]
1040:006c  e84c05               CALL 0x1040:05bb
1040:006f  a1f008               MOV AX,[0x8f0]
1040:0072  c1e802               SHR AX,0x2
1040:0075  f726d808             MUL word ptr [0x8d8]
1040:0079  3d0080               CMP AX,0x8000
1040:007c  7303                 JNC 0x1040:0081
1040:007e  e8ab04               CALL 0x1040:052c
1040:0081  33c0                 XOR AX,AX
1040:0083  99                   CWD
1040:0084  1f                   POP DS
1040:0085  c9                   LEAVE
1040:0086  ca0400               RETF 0x4
; undefined 1 bytes at 1040:0089

; ==== FUNCTION FUN_1040_008a entry=1040:008a sig=undefined __cdecl16far FUN_1040_008a(void)
1040:008a  56                   PUSH SI
1040:008b  685810               PUSH 0x1058
1040:008e  684800               PUSH 0x48
1040:0091  685810               PUSH 0x1058
1040:0094  685400               PUSH 0x54
1040:0097  6a9d                 PUSH -0x63
1040:0099  9a34007010           CALLF 0x1070:0034
1040:009e  8bf0                 MOV SI,AX
1040:00a0  83fe9d               CMP SI,-0x63
1040:00a3  7509                 JNZ 0x1040:00ae
1040:00a5  833ec20801           CMP word ptr [0x8c2],0x1
1040:00aa  1bc0                 SBB AX,AX
1040:00ac  f7d8                 NEG AX
1040:00ae  5e                   POP SI
1040:00af  cb                   RETF

; ==== FUNCTION FUN_1040_00b0 entry=1040:00b0 sig=undefined __cdecl16far FUN_1040_00b0(void)
1040:00b0  c81c0000             ENTER 0x1c,0x0
1040:00b4  57                   PUSH DI
1040:00b5  56                   PUSH SI
1040:00b6  666805000080         PUSH 0x80000005
1040:00bc  685810               PUSH 0x1058
1040:00bf  686800               PUSH 0x68
1040:00c2  8d46fc               LEA AX,[BP + -0x4]
1040:00c5  16                   PUSH SS
1040:00c6  50                   PUSH AX
1040:00c7  9a64007010           CALLF 0x1070:0064
1040:00cc  0bd0                 OR DX,AX
1040:00ce  0f85a000             JNZ 0x1040:0172
1040:00d2  8b7606               MOV SI,word ptr [BP + 0x6]
1040:00d5  0bf6                 OR SI,SI
1040:00d7  7549                 JNZ 0x1040:0122
1040:00d9  c646e400             MOV byte ptr [BP + -0x1c],0x0
1040:00dd  c746f81400           MOV word ptr [BP + -0x8],0x14
1040:00e2  8976fa               MOV word ptr [BP + -0x6],SI
1040:00e5  66ff76fc             PUSH dword ptr [BP + -0x4]
1040:00e9  685810               PUSH 0x1058
1040:00ec  687a00               PUSH 0x7a
1040:00ef  56                   PUSH SI
1040:00f0  56                   PUSH SI
1040:00f1  56                   PUSH SI
1040:00f2  56                   PUSH SI
1040:00f3  8d46e4               LEA AX,[BP + -0x1c]
1040:00f6  16                   PUSH SS
1040:00f7  50                   PUSH AX
1040:00f8  8d46f8               LEA AX,[BP + -0x8]
1040:00fb  16                   PUSH SS
1040:00fc  50                   PUSH AX
1040:00fd  9a6c007010           CALLF 0x1070:006c
1040:0102  0bd0                 OR DX,AX
1040:0104  752c                 JNZ 0x1040:0132
1040:0106  8d46e4               LEA AX,[BP + -0x1c]
1040:0109  16                   PUSH SS
1040:010a  50                   PUSH AX
1040:010b  9a42010010           CALLF 0x1000:0142
1040:0110  83c404               ADD SP,0x4
1040:0113  8bf0                 MOV SI,AX
1040:0115  8e065005             MOV ES,word ptr [0x550]
1040:0119  26a18800             MOV AX,ES:[0x88]
1040:011d  8946e4               MOV word ptr [BP + -0x1c],AX
1040:0120  eb10                 JMP 0x1040:0132
1040:0122  6a0a                 PUSH 0xa
1040:0124  8d46e4               LEA AX,[BP + -0x1c]
1040:0127  16                   PUSH SS
1040:0128  50                   PUSH AX
1040:0129  56                   PUSH SI
1040:012a  9a46010010           CALLF 0x1000:0146
1040:012f  83c408               ADD SP,0x8
1040:0132  0bf6                 OR SI,SI
1040:0134  742d                 JZ 0x1040:0163
1040:0136  66ff76fc             PUSH dword ptr [BP + -0x4]
1040:013a  685810               PUSH 0x1058
1040:013d  687a00               PUSH 0x7a
1040:0140  666a00               PUSH 0x0
1040:0143  666a01               PUSH 0x1
1040:0146  8d46e4               LEA AX,[BP + -0x1c]
1040:0149  16                   PUSH SS
1040:014a  50                   PUSH AX
1040:014b  8d7ee4               LEA DI,[BP + -0x1c]
1040:014e  8cd0                 MOV AX,SS
1040:0150  8ec0                 MOV AX,ES
1040:0152  b9ffff               MOV CX,0xffff
1040:0155  33c0                 XOR AX,AX
1040:0157  f2ae                 SCASB.REPNE ES:DI
1040:0159  f7d1                 NOT CX
1040:015b  49                   DEC CX
1040:015c  50                   PUSH AX
1040:015d  51                   PUSH CX
1040:015e  9a70007010           CALLF 0x1070:0070
1040:0163  66ff76fc             PUSH dword ptr [BP + -0x4]
1040:0167  9a68007010           CALLF 0x1070:0068
1040:016c  8bc6                 MOV AX,SI
1040:016e  5e                   POP SI
1040:016f  5f                   POP DI
1040:0170  c9                   LEAVE
1040:0171  cb                   RETF
1040:0172  33f6                 XOR SI,SI
1040:0174  8bc6                 MOV AX,SI
1040:0176  5e                   POP SI
1040:0177  5f                   POP DI
1040:0178  c9                   LEAVE
1040:0179  cb                   RETF

; ==== FUNCTION FUN_1040_017a entry=1040:017a sig=undefined __stdcall16far FUN_1040_017a(void)
1040:017a  55                   PUSH BP
1040:017b  8bec                 MOV BP,SP
1040:017d  1e                   PUSH DS
1040:017e  b86010               MOV AX,0x1060
1040:0181  8ed8                 MOV AX,DS
1040:0183  8b4606               MOV AX,word ptr [BP + 0x6]
1040:0186  a3c208               MOV [0x8c2],AX
1040:0189  1f                   POP DS
1040:018a  c9                   LEAVE
1040:018b  ca0200               RETF 0x2

; ==== FUNCTION FUN_1040_018e entry=1040:018e sig=undefined __stdcall16far FUN_1040_018e(void)
1040:018e  c8060000             ENTER 0x6,0x0
1040:0192  1e                   PUSH DS
1040:0193  b86010               MOV AX,0x1060
1040:0196  8ed8                 MOV AX,DS
1040:0198  662bc0               SUB EAX,EAX
1040:019b  668946fc             MOV dword ptr [BP + -0x4],EAX
1040:019f  817e0a4001           CMP word ptr [BP + 0xa],0x140
1040:01a4  7412                 JZ 0x1040:01b8
1040:01a6  817e0a6801           CMP word ptr [BP + 0xa],0x168
1040:01ab  740b                 JZ 0x1040:01b8
1040:01ad  b87800               MOV AX,0x78
1040:01b0  ba7688               MOV DX,0x8876
1040:01b3  1f                   POP DS
1040:01b4  c9                   LEAVE
1040:01b5  ca0600               RETF 0x6
1040:01b8  817e08af00           CMP word ptr [BP + 0x8],0xaf
1040:01bd  7423                 JZ 0x1040:01e2
1040:01bf  817e08c800           CMP word ptr [BP + 0x8],0xc8
1040:01c4  741c                 JZ 0x1040:01e2
1040:01c6  817e08f000           CMP word ptr [BP + 0x8],0xf0
1040:01cb  7415                 JZ 0x1040:01e2
1040:01cd  817e085e01           CMP word ptr [BP + 0x8],0x15e
1040:01d2  740e                 JZ 0x1040:01e2
1040:01d4  817e089001           CMP word ptr [BP + 0x8],0x190
1040:01d9  7407                 JZ 0x1040:01e2
1040:01db  817e08e001           CMP word ptr [BP + 0x8],0x1e0
1040:01e0  75cb                 JNZ 0x1040:01ad
1040:01e2  0e                   PUSH CS
1040:01e3  e81afe               CALL 0x1040:0000
1040:01e6  0bc0                 OR AX,AX
1040:01e8  74c3                 JZ 0x1040:01ad
1040:01ea  8b460a               MOV AX,word ptr [BP + 0xa]
1040:01ed  a3f008               MOV [0x8f0],AX
1040:01f0  8b4608               MOV AX,word ptr [BP + 0x8]
1040:01f3  a3d808               MOV [0x8d8],AX
1040:01f6  c706de080100         MOV word ptr [0x8de],0x1
1040:01fc  b80140               MOV AX,0x4001
1040:01ff  cd2f                 INT 0x2f
1040:0201  0e                   PUSH CS
1040:0202  e885fe               CALL 0x1040:008a
1040:0205  0bc0                 OR AX,AX
1040:0207  7420                 JZ 0x1040:0229
1040:0209  6a00                 PUSH 0x0
1040:020b  9ac0007010           CALLF 0x1070:00c0
1040:0210  8946fa               MOV word ptr [BP + -0x6],AX
1040:0213  6660                 PUSHAD
1040:0215  ff76fa               PUSH word ptr [BP + -0x6]
1040:0218  9a94017010           CALLF 0x1070:0194
1040:021d  6661                 POPAD
1040:021f  6a00                 PUSH 0x0
1040:0221  ff76fa               PUSH word ptr [BP + -0x6]
1040:0224  9ac4007010           CALLF 0x1070:00c4
1040:0229  a1dc08               MOV AX,[0x8dc]
1040:022c  0b06da08             OR AX,word ptr [0x8da]
1040:0230  7410                 JZ 0x1040:0242
1040:0232  c41eda08             LES BX,[0x8da]
1040:0236  26f6471c10           TEST byte ptr ES:[BX + 0x1c],0x10
1040:023b  7505                 JNZ 0x1040:0242
1040:023d  26804f1c10           OR byte ptr ES:[BX + 0x1c],0x10
1040:0242  837e0600             CMP word ptr [BP + 0x6],0x0
1040:0246  740c                 JZ 0x1040:0254
1040:0248  b81200               MOV AX,0x12
1040:024b  cd10                 INT 0x10
1040:024d  b81300               MOV AX,0x13
1040:0250  cd10                 INT 0x10
1040:0252  eb13                 JMP 0x1040:0267
1040:0254  ff7608               PUSH word ptr [BP + 0x8]
1040:0257  ff760a               PUSH word ptr [BP + 0xa]
1040:025a  0e                   PUSH CS
1040:025b  e81a01               CALL 0x1040:0378
1040:025e  83c404               ADD SP,0x4
1040:0261  8946fc               MOV word ptr [BP + -0x4],AX
1040:0264  8956fe               MOV word ptr [BP + -0x2],DX
1040:0267  c706de080000         MOV word ptr [0x8de],0x0
1040:026d  8b46fc               MOV AX,word ptr [BP + -0x4]
1040:0270  8b56fe               MOV DX,word ptr [BP + -0x2]
1040:0273  1f                   POP DS
1040:0274  c9                   LEAVE
1040:0275  ca0600               RETF 0x6

; ==== FUNCTION FUN_1040_0278 entry=1040:0278 sig=undefined __cdecl16far FUN_1040_0278(void)
1040:0278  c8040000             ENTER 0x4,0x0
1040:027c  1e                   PUSH DS
1040:027d  b86010               MOV AX,0x1060
1040:0280  8ed8                 MOV AX,DS
1040:0282  833ef00800           CMP word ptr [0x8f0],0x0
1040:0287  7509                 JNZ 0x1040:0292
1040:0289  b80540               MOV AX,0x4005
1040:028c  ba0080               MOV DX,0x8000
1040:028f  1f                   POP DS
1040:0290  c9                   LEAVE
1040:0291  cb                   RETF
1040:0292  33c0                 XOR AX,AX
1040:0294  a3f008               MOV [0x8f0],AX
1040:0297  a3d808               MOV [0x8d8],AX
1040:029a  c706de080100         MOV word ptr [0x8de],0x1
1040:02a0  b80300               MOV AX,0x3
1040:02a3  cd10                 INT 0x10
1040:02a5  0e                   PUSH CS
1040:02a6  e8e1fd               CALL 0x1040:008a
1040:02a9  0bc0                 OR AX,AX
1040:02ab  743f                 JZ 0x1040:02ec
1040:02ad  6a00                 PUSH 0x0
1040:02af  0e                   PUSH CS
1040:02b0  e8fdfd               CALL 0x1040:00b0
1040:02b3  83c402               ADD SP,0x2
1040:02b6  8946fe               MOV word ptr [BP + -0x2],AX
1040:02b9  6a00                 PUSH 0x0
1040:02bb  9ac0007010           CALLF 0x1070:00c0
1040:02c0  8946fc               MOV word ptr [BP + -0x4],AX
1040:02c3  6660                 PUSHAD
1040:02c5  ff76fc               PUSH word ptr [BP + -0x4]
1040:02c8  666a00               PUSH 0x0
1040:02cb  666a00               PUSH 0x0
1040:02ce  666a00               PUSH 0x0
1040:02d1  9a98017010           CALLF 0x1070:0198
1040:02d6  6661                 POPAD
1040:02d8  6a00                 PUSH 0x0
1040:02da  ff76fc               PUSH word ptr [BP + -0x4]
1040:02dd  9ac4007010           CALLF 0x1070:00c4
1040:02e2  ff76fe               PUSH word ptr [BP + -0x2]
1040:02e5  0e                   PUSH CS
1040:02e6  e8c7fd               CALL 0x1040:00b0
1040:02e9  83c402               ADD SP,0x2
1040:02ec  b80240               MOV AX,0x4002
1040:02ef  cd2f                 INT 0x2f
1040:02f1  a1dc08               MOV AX,[0x8dc]
1040:02f4  0b06da08             OR AX,word ptr [0x8da]
1040:02f8  7410                 JZ 0x1040:030a
1040:02fa  c41eda08             LES BX,[0x8da]
1040:02fe  26f6471c10           TEST byte ptr ES:[BX + 0x1c],0x10
1040:0303  7405                 JZ 0x1040:030a
1040:0305  2680671cef           AND byte ptr ES:[BX + 0x1c],0xef
1040:030a  c706de080000         MOV word ptr [0x8de],0x0
1040:0310  1f                   POP DS
1040:0311  c9                   LEAVE
1040:0312  cb                   RETF
; undefined 1 bytes at 1040:0313

; ==== FUNCTION FUN_1040_0314 entry=1040:0314 sig=undefined __stdcall16far FUN_1040_0314(void)
1040:0314  55                   PUSH BP
1040:0315  8bec                 MOV BP,SP
1040:0317  1e                   PUSH DS
1040:0318  b86010               MOV AX,0x1060
1040:031b  8ed8                 MOV AX,DS
1040:031d  66833eda0800         CMP dword ptr [0x8da],0x0
1040:0323  7412                 JZ 0x1040:0337
1040:0325  66ff760a             PUSH dword ptr [BP + 0xa]
1040:0329  66ff7606             PUSH dword ptr [BP + 0x6]
1040:032d  66ff36da08           PUSH dword ptr [0x8da]
1040:0332  9aa8007010           CALLF 0x1070:00a8
1040:0337  66ff760a             PUSH dword ptr [BP + 0xa]
1040:033b  66ff7606             PUSH dword ptr [BP + 0x6]
1040:033f  e80c02               CALL 0x1040:054e
1040:0342  33c0                 XOR AX,AX
1040:0344  99                   CWD
1040:0345  1f                   POP DS
1040:0346  c9                   LEAVE
1040:0347  ca0800               RETF 0x8

; ==== FUNCTION FUN_1040_034a entry=1040:034a sig=undefined __cdecl16far FUN_1040_034a(void)
1040:034a  c8020000             ENTER 0x2,0x0
1040:034e  56                   PUSH SI
1040:034f  c746fe0000           MOV word ptr [BP + -0x2],0x0
1040:0354  eb16                 JMP 0x1040:036c
1040:0356  8b5efe               MOV BX,word ptr [BP + -0x2]
1040:0359  03db                 ADD BX,BX
1040:035b  c47608               LES SI,[BP + 0x8]
1040:035e  268b00               MOV AX,word ptr ES:[BX + SI]
1040:0361  8b5606               MOV DX,word ptr [BP + 0x6]
1040:0364  ef                   OUT DX,AX
1040:0365  50                   PUSH AX
1040:0366  58                   POP AX
1040:0367  50                   PUSH AX
1040:0368  58                   POP AX
1040:0369  ff46fe               INC word ptr [BP + -0x2]
1040:036c  8b460c               MOV AX,word ptr [BP + 0xc]
1040:036f  3946fe               CMP word ptr [BP + -0x2],AX
1040:0372  7ce2                 JL 0x1040:0356
1040:0374  5e                   POP SI
1040:0375  c9                   LEAVE
1040:0376  cb                   RETF
; undefined 1 bytes at 1040:0377

; ==== FUNCTION FUN_1040_0378 entry=1040:0378 sig=undefined __cdecl16far FUN_1040_0378(void)
1040:0378  c80c0000             ENTER 0xc,0x0
1040:037c  6633c0               XOR EAX,EAX
1040:037f  668946fc             MOV dword ptr [BP + -0x4],EAX
1040:0383  a32c05               MOV [0x52c],AX
1040:0386  a32e05               MOV [0x52e],AX
1040:0389  8b4606               MOV AX,word ptr [BP + 0x6]
1040:038c  c1e802               SHR AX,0x2
1040:038f  a33005               MOV [0x530],AX
1040:0392  f76608               MUL word ptr [BP + 0x8]
1040:0395  05ff00               ADD AX,0xff
1040:0398  2ac0                 SUB AL,AL
1040:039a  a33205               MOV [0x532],AX
1040:039d  817e064001           CMP word ptr [BP + 0x6],0x140
1040:03a2  7410                 JZ 0x1040:03b4
1040:03a4  817e066801           CMP word ptr [BP + 0x6],0x168
1040:03a9  7409                 JZ 0x1040:03b4
1040:03ab  b84e02               MOV AX,0x24e
1040:03ae  ba7688               MOV DX,0x8876
1040:03b1  c9                   LEAVE
1040:03b2  cb                   RETF
; undefined 1 bytes at 1040:03b3
1040:03b4  817e08af00           CMP word ptr [BP + 0x8],0xaf
1040:03b9  7423                 JZ 0x1040:03de
1040:03bb  817e08c800           CMP word ptr [BP + 0x8],0xc8
1040:03c0  741c                 JZ 0x1040:03de
1040:03c2  817e08f000           CMP word ptr [BP + 0x8],0xf0
1040:03c7  7415                 JZ 0x1040:03de
1040:03c9  817e085e01           CMP word ptr [BP + 0x8],0x15e
1040:03ce  740e                 JZ 0x1040:03de
1040:03d0  817e089001           CMP word ptr [BP + 0x8],0x190
1040:03d5  7407                 JZ 0x1040:03de
1040:03d7  817e08e001           CMP word ptr [BP + 0x8],0x1e0
1040:03dc  75cd                 JNZ 0x1040:03ab
1040:03de  817e08c800           CMP word ptr [BP + 0x8],0xc8
1040:03e3  7407                 JZ 0x1040:03ec
1040:03e5  817e089001           CMP word ptr [BP + 0x8],0x190
1040:03ea  7505                 JNZ 0x1040:03f1
1040:03ec  c746fe0100           MOV word ptr [BP + -0x2],0x1
1040:03f1  817e085e01           CMP word ptr [BP + 0x8],0x15e
1040:03f6  740e                 JZ 0x1040:0406
1040:03f8  817e089001           CMP word ptr [BP + 0x8],0x190
1040:03fd  7407                 JZ 0x1040:0406
1040:03ff  817e08e001           CMP word ptr [BP + 0x8],0x1e0
1040:0404  7505                 JNZ 0x1040:040b
1040:0406  c746fc0100           MOV word ptr [BP + -0x4],0x1
1040:040b  b81200               MOV AX,0x12
1040:040e  cd10                 INT 0x10
1040:0410  b81300               MOV AX,0x13
1040:0413  cd10                 INT 0x10
1040:0415  bad403               MOV DX,0x3d4
1040:0418  b011                 MOV AL,0x11
1040:041a  ee                   OUT DX,AL
1040:041b  42                   INC DX
1040:041c  ec                   IN AL,DX
1040:041d  247f                 AND AL,0x7f
1040:041f  ee                   OUT DX,AL
1040:0420  4a                   DEC DX
1040:0421  6a02                 PUSH 0x2
1040:0423  1e                   PUSH DS
1040:0424  68fc04               PUSH 0x4fc
1040:0427  68d403               PUSH 0x3d4
1040:042a  0e                   PUSH CS
1040:042b  e81cff               CALL 0x1040:034a
1040:042e  83c408               ADD SP,0x8
1040:0431  b80406               MOV AX,0x604
1040:0434  bac403               MOV DX,0x3c4
1040:0437  ef                   OUT DX,AX
1040:0438  50                   PUSH AX
1040:0439  58                   POP AX
1040:043a  50                   PUSH AX
1040:043b  58                   POP AX
1040:043c  817e064001           CMP word ptr [BP + 0x6],0x140
1040:0441  7506                 JNZ 0x1040:0449
1040:0443  837efe00             CMP word ptr [BP + -0x2],0x0
1040:0447  7556                 JNZ 0x1040:049f
1040:0449  817e08af00           CMP word ptr [BP + 0x8],0xaf
1040:044e  7407                 JZ 0x1040:0457
1040:0450  817e085e01           CMP word ptr [BP + 0x8],0x15e
1040:0455  7507                 JNZ 0x1040:045e
1040:0457  c746f4a300           MOV word ptr [BP + -0xc],0xa3
1040:045c  eb13                 JMP 0x1040:0471
1040:045e  837efe00             CMP word ptr [BP + -0x2],0x0
1040:0462  7408                 JZ 0x1040:046c
1040:0464  c746f46300           MOV word ptr [BP + -0xc],0x63
1040:0469  eb06                 JMP 0x1040:0471
; undefined 1 bytes at 1040:046b
1040:046c  c746f4e300           MOV word ptr [BP + -0xc],0xe3
1040:0471  817e066801           CMP word ptr [BP + 0x6],0x168
1040:0476  7504                 JNZ 0x1040:047c
1040:0478  804ef404             OR byte ptr [BP + -0xc],0x4
1040:047c  fa                   CLI
1040:047d  b80001               MOV AX,0x100
1040:0480  bac403               MOV DX,0x3c4
1040:0483  ef                   OUT DX,AX
1040:0484  50                   PUSH AX
1040:0485  58                   POP AX
1040:0486  50                   PUSH AX
1040:0487  58                   POP AX
1040:0488  8b46f4               MOV AX,word ptr [BP + -0xc]
1040:048b  bac203               MOV DX,0x3c2
1040:048e  ee                   OUT DX,AL
1040:048f  50                   PUSH AX
1040:0490  58                   POP AX
1040:0491  50                   PUSH AX
1040:0492  58                   POP AX
1040:0493  b80003               MOV AX,0x300
1040:0496  bac403               MOV DX,0x3c4
1040:0499  ef                   OUT DX,AX
1040:049a  50                   PUSH AX
1040:049b  58                   POP AX
1040:049c  50                   PUSH AX
1040:049d  58                   POP AX
1040:049e  fb                   STI
1040:049f  817e066801           CMP word ptr [BP + 0x6],0x168
1040:04a4  7510                 JNZ 0x1040:04b6
1040:04a6  6a07                 PUSH 0x7
1040:04a8  1e                   PUSH DS
1040:04a9  680005               PUSH 0x500
1040:04ac  68d403               PUSH 0x3d4
1040:04af  0e                   PUSH CS
1040:04b0  e897fe               CALL 0x1040:034a
1040:04b3  83c408               ADD SP,0x8
1040:04b6  817e08c800           CMP word ptr [BP + 0x8],0xc8
1040:04bb  7505                 JNZ 0x1040:04c2
1040:04bd  33c0                 XOR AX,AX
1040:04bf  99                   CWD
1040:04c0  c9                   LEAVE
1040:04c1  cb                   RETF
1040:04c2  837efc00             CMP word ptr [BP + -0x4],0x0
1040:04c6  740e                 JZ 0x1040:04d6
1040:04c8  b80940               MOV AX,0x4009
1040:04cb  bad403               MOV DX,0x3d4
1040:04ce  ef                   OUT DX,AX
1040:04cf  50                   PUSH AX
1040:04d0  58                   POP AX
1040:04d1  50                   PUSH AX
1040:04d2  58                   POP AX
1040:04d3  eb0c                 JMP 0x1040:04e1
; undefined 1 bytes at 1040:04d5
1040:04d6  b80941               MOV AX,0x4109
1040:04d9  bad403               MOV DX,0x3d4
1040:04dc  ef                   OUT DX,AX
1040:04dd  50                   PUSH AX
1040:04de  58                   POP AX
1040:04df  50                   PUSH AX
1040:04e0  58                   POP AX
1040:04e1  817e089001           CMP word ptr [BP + 0x8],0x190
1040:04e6  74d5                 JZ 0x1040:04bd
1040:04e8  817e08af00           CMP word ptr [BP + 0x8],0xaf
1040:04ed  7407                 JZ 0x1040:04f6
1040:04ef  817e085e01           CMP word ptr [BP + 0x8],0x15e
1040:04f4  7508                 JNZ 0x1040:04fe
1040:04f6  c746f80e05           MOV word ptr [BP + -0x8],0x50e
1040:04fb  eb14                 JMP 0x1040:0511
; undefined 1 bytes at 1040:04fd
1040:04fe  817e08f000           CMP word ptr [BP + 0x8],0xf0
1040:0503  7407                 JZ 0x1040:050c
1040:0505  817e08e001           CMP word ptr [BP + 0x8],0x1e0
1040:050a  750d                 JNZ 0x1040:0519
1040:050c  c746f81c05           MOV word ptr [BP + -0x8],0x51c
1040:0511  8c5efa               MOV word ptr [BP + -0x6],DS
1040:0514  c746f60700           MOV word ptr [BP + -0xa],0x7
1040:0519  ff76f6               PUSH word ptr [BP + -0xa]
1040:051c  66ff76f8             PUSH dword ptr [BP + -0x8]
1040:0520  68d403               PUSH 0x3d4
1040:0523  0e                   PUSH CS
1040:0524  e823fe               CALL 0x1040:034a
1040:0527  83c408               ADD SP,0x8
1040:052a  eb91                 JMP 0x1040:04bd

; ==== FUNCTION FUN_1040_052c entry=1040:052c sig=undefined __cdecl16near FUN_1040_052c(void)
1040:052c  a12c05               MOV AX,[0x52c]
1040:052f  a32e05               MOV [0x52e],AX
1040:0532  b00c                 MOV AL,0xc
1040:0534  bad403               MOV DX,0x3d4
1040:0537  ef                   OUT DX,AX
1040:0538  a13205               MOV AX,[0x532]
1040:053b  01062c05             ADD word ptr [0x52c],AX
1040:053f  f7d8                 NEG AX
1040:0541  39062c05             CMP word ptr [0x52c],AX
1040:0545  7606                 JBE 0x1040:054d
1040:0547  c7062c050000         MOV word ptr [0x52c],0x0
1040:054d  c3                   RET

; ==== FUNCTION FUN_1040_054e entry=1040:054e sig=undefined __stdcall16near FUN_1040_054e(void)
1040:054e  55                   PUSH BP
1040:054f  8bec                 MOV BP,SP
1040:0551  81ec0003             SUB SP,0x300
1040:0555  56                   PUSH SI
1040:0556  57                   PUSH DI
1040:0557  1e                   PUSH DS
1040:0558  c57604               LDS SI,[BP + 0x4]
1040:055b  8b5e0a               MOV BX,word ptr [BP + 0xa]
1040:055e  8b4e08               MOV CX,word ptr [BP + 0x8]
1040:0561  8bc3                 MOV AX,BX
1040:0563  03c1                 ADD AX,CX
1040:0565  2d0001               SUB AX,0x100
1040:0568  7e05                 JLE 0x1040:056f
1040:056a  2bc8                 SUB CX,AX
1040:056c  894e08               MOV word ptr [BP + 0x8],CX
1040:056f  8dbe00fd             LEA DI,[BP + 0xfd00]
1040:0573  8cd0                 MOV AX,SS
1040:0575  8ec0                 MOV AX,ES
1040:0577  ad                   LODSW SI
1040:0578  8bd0                 MOV DX,AX
1040:057a  ad                   LODSW SI
1040:057b  c0e802               SHR AL,0x2
1040:057e  c0ea02               SHR DL,0x2
1040:0581  c0ee02               SHR DH,0x2
1040:0584  86c2                 XCHG DL,AL
1040:0586  aa                   STOSB ES:DI
1040:0587  86d6                 XCHG DH,DL
1040:0589  8bc2                 MOV AX,DX
1040:058b  ab                   STOSW ES:DI
1040:058c  e2e9                 LOOP 0x1040:0577
1040:058e  8db600fd             LEA SI,[BP + 0xfd00]
1040:0592  8cd0                 MOV AX,SS
1040:0594  8ed8                 MOV AX,DS
1040:0596  8b4e08               MOV CX,word ptr [BP + 0x8]
1040:0599  e80900               CALL 0x1040:05a5
1040:059c  1f                   POP DS
1040:059d  5f                   POP DI
1040:059e  5e                   POP SI
1040:059f  8be5                 MOV SP,BP
1040:05a1  5d                   POP BP
1040:05a2  c20800               RET 0x8

; ==== FUNCTION FUN_1040_05a5 entry=1040:05a5 sig=undefined __cdecl16near FUN_1040_05a5(void)
1040:05a5  8bc3                 MOV AX,BX
1040:05a7  bac803               MOV DX,0x3c8
1040:05aa  ee                   OUT DX,AL
1040:05ab  bac903               MOV DX,0x3c9
1040:05ae  8bd9                 MOV BX,CX
1040:05b0  03c9                 ADD CX,CX
1040:05b2  03cb                 ADD CX,BX
1040:05b4  ac                   LODSB SI
1040:05b5  ee                   OUT DX,AL
1040:05b6  eb00                 JMP 0x1040:05b8
1040:05b8  e2fa                 LOOP 0x1040:05b4
1040:05ba  c3                   RET

; ==== FUNCTION FUN_1040_05bb entry=1040:05bb sig=undefined __stdcall16near FUN_1040_05bb(void)
1040:05bb  55                   PUSH BP
1040:05bc  8bec                 MOV BP,SP
1040:05be  83ec06               SUB SP,0x6
1040:05c1  1e                   PUSH DS
1040:05c2  6656                 PUSH ESI
1040:05c4  6657                 PUSH EDI
1040:05c6  6633f6               XOR ESI,ESI
1040:05c9  6633ff               XOR EDI,EDI
1040:05cc  6633db               XOR EBX,EBX
1040:05cf  8e062a05             MOV ES,word ptr [0x52a]
1040:05d3  a13005               MOV AX,[0x530]
1040:05d6  8946fe               MOV word ptr [BP + -0x2],AX
1040:05d9  8b4604               MOV AX,word ptr [BP + 0x4]
1040:05dc  2d0400               SUB AX,0x4
1040:05df  660fbfc0             MOVSX EAX,AX
1040:05e3  668946fa             MOV dword ptr [BP + -0x6],EAX
1040:05e7  8b3e2c05             MOV DI,word ptr [0x52c]
1040:05eb  c5760a               LDS SI,[BP + 0xa]
1040:05ee  66037606             ADD ESI,dword ptr [BP + 0x6]
1040:05f2  b002                 MOV AL,0x2
1040:05f4  bac403               MOV DX,0x3c4
1040:05f7  ee                   OUT DX,AL
1040:05f8  8b4e10               MOV CX,word ptr [BP + 0x10]
1040:05fb  c1e902               SHR CX,0x2
1040:05fe  83e1f8               AND CX,0xfff8
1040:0601  b211                 MOV DL,0x11
1040:0603  90                   NOP
1040:0604  8bda                 MOV BX,DX
1040:0606  8ac2                 MOV AL,DL
1040:0608  bac503               MOV DX,0x3c5
1040:060b  ee                   OUT DX,AL
1040:060c  8bd3                 MOV DX,BX
1040:060e  33db                 XOR BX,BX
1040:0610  678a049e             MOV AL,byte ptr [ESI + EBX*0x4]
1040:0614  678a649e04           MOV AH,byte ptr [ESI + EBX*0x4 + 0x4]
1040:0619  268901               MOV word ptr ES:[BX + DI],AX
1040:061c  678a449e08           MOV AL,byte ptr [ESI + EBX*0x4 + 0x8]
1040:0621  678a649e0c           MOV AH,byte ptr [ESI + EBX*0x4 + 0xc]
1040:0626  26894102             MOV word ptr ES:[BX + DI + 0x2],AX
1040:062a  678a449e10           MOV AL,byte ptr [ESI + EBX*0x4 + 0x10]
1040:062f  678a649e14           MOV AH,byte ptr [ESI + EBX*0x4 + 0x14]
1040:0634  26894104             MOV word ptr ES:[BX + DI + 0x4],AX
1040:0638  678a449e18           MOV AL,byte ptr [ESI + EBX*0x4 + 0x18]
1040:063d  678a649e1c           MOV AH,byte ptr [ESI + EBX*0x4 + 0x1c]
1040:0642  26894106             MOV word ptr ES:[BX + DI + 0x6],AX
1040:0646  83c308               ADD BX,0x8
1040:0649  3bd9                 CMP BX,CX
1040:064b  7cc3                 JL 0x1040:0610
1040:064d  6646                 INC ESI
1040:064f  d0e2                 SHL DL,0x1
1040:0651  73b1                 JNC 0x1040:0604
1040:0653  f746100800           TEST word ptr [BP + 0x10],0x8
1040:0658  744b                 JZ 0x1040:06a5
1040:065a  bac503               MOV DX,0x3c5
1040:065d  b011                 MOV AL,0x11
1040:065f  ee                   OUT DX,AL
1040:0660  8b5e10               MOV BX,word ptr [BP + 0x10]
1040:0663  83eb08               SUB BX,0x8
1040:0666  c1eb02               SHR BX,0x2
1040:0669  678a4c9efc           MOV CL,byte ptr [ESI + EBX*0x4 + -0x4]
1040:066e  678a2c9e             MOV CH,byte ptr [ESI + EBX*0x4]
1040:0672  268909               MOV word ptr ES:[BX + DI],CX
1040:0675  d0e0                 SHL AL,0x1
1040:0677  ee                   OUT DX,AL
1040:0678  678a4c9efd           MOV CL,byte ptr [ESI + EBX*0x4 + -0x3]
1040:067d  678a6c9e01           MOV CH,byte ptr [ESI + EBX*0x4 + 0x1]
1040:0682  268909               MOV word ptr ES:[BX + DI],CX
1040:0685  d0e0                 SHL AL,0x1
1040:0687  ee                   OUT DX,AL
1040:0688  678a4c9efe           MOV CL,byte ptr [ESI + EBX*0x4 + -0x2]
1040:068d  678a6c9e02           MOV CH,byte ptr [ESI + EBX*0x4 + 0x2]
1040:0692  268909               MOV word ptr ES:[BX + DI],CX
1040:0695  d0e0                 SHL AL,0x1
1040:0697  ee                   OUT DX,AL
1040:0698  678a4c9eff           MOV CL,byte ptr [ESI + EBX*0x4 + -0x1]
1040:069d  678a6c9e03           MOV CH,byte ptr [ESI + EBX*0x4 + 0x3]
1040:06a2  268909               MOV word ptr ES:[BX + DI],CX
1040:06a5  037efe               ADD DI,word ptr [BP + -0x2]
1040:06a8  660376fa             ADD ESI,dword ptr [BP + -0x6]
1040:06ac  ff4e0e               DEC word ptr [BP + 0xe]
1040:06af  0f8545ff             JNZ 0x1040:05f8
1040:06b3  665f                 POP EDI
1040:06b5  665e                 POP ESI
1040:06b7  1f                   POP DS
1040:06b8  8be5                 MOV SP,BP
1040:06ba  5d                   POP BP
1040:06bb  c20e00               RET 0xe

; ==== FUNCTION recovered_vga_mode_06be entry=1040:06be sig=undefined __cdecl16near recovered_vga_mode_06be(void)
1040:06be  56                   PUSH SI
1040:06bf  57                   PUSH DI
1040:06c0  1e                   PUSH DS
1040:06c1  c7062c050000         MOV word ptr [0x52c],0x0
1040:06c7  c7062e050000         MOV word ptr [0x52e],0x0
1040:06cd  b81300               MOV AX,0x13
1040:06d0  cd10                 INT 0x10
1040:06d2  bac403               MOV DX,0x3c4
1040:06d5  b80406               MOV AX,0x604
1040:06d8  ef                   OUT DX,AX
1040:06d9  bad403               MOV DX,0x3d4
1040:06dc  b817e3               MOV AX,0xe317
1040:06df  ef                   OUT DX,AX
1040:06e0  b81400               MOV AX,0x14
1040:06e3  ef                   OUT DX,AX
1040:06e4  1f                   POP DS
1040:06e5  5f                   POP DI
1040:06e6  5e                   POP SI
1040:06e7  c3                   RET
1040:06e8  db[8] 

; ==== FUNCTION recovered_vga_mode_06f0 entry=1040:06f0 sig=undefined __cdecl16near recovered_vga_mode_06f0(void)
1040:06f0  56                   PUSH SI
1040:06f1  57                   PUSH DI
1040:06f2  1e                   PUSH DS
1040:06f3  c7062c050000         MOV word ptr [0x52c],0x0
1040:06f9  c7062e050000         MOV word ptr [0x52e],0x0
1040:06ff  b81200               MOV AX,0x12
1040:0702  cd10                 INT 0x10
1040:0704  b81300               MOV AX,0x13
1040:0707  cd10                 INT 0x10
1040:0709  8cc8                 MOV AX,CS
1040:070b  8ed8                 MOV AX,DS
1040:070d  b90300               MOV CX,0x3
1040:0710  bad403               MOV DX,0x3d4
1040:0713  beea06               MOV SI,0x6ea
1040:0716  e306                 JCXZ 0x1040:071e
1040:0718  ad                   LODSW SI
1040:0719  ef                   OUT DX,AX
1040:071a  eb00                 JMP 0x1040:071c
1040:071c  e2fa                 LOOP 0x1040:0718
1040:071e  b90100               MOV CX,0x1
1040:0721  bac403               MOV DX,0x3c4
1040:0724  bee806               MOV SI,0x6e8
1040:0727  e306                 JCXZ 0x1040:072f
1040:0729  ad                   LODSW SI
1040:072a  ef                   OUT DX,AX
1040:072b  eb00                 JMP 0x1040:072d
1040:072d  e2fa                 LOOP 0x1040:0729
1040:072f  1f                   POP DS
1040:0730  5f                   POP DI
1040:0731  5e                   POP SI
1040:0732  c3                   RET
1040:0733  db[22] 

; ==== FUNCTION recovered_vga_mode_0749 entry=1040:0749 sig=undefined __cdecl16near recovered_vga_mode_0749(void)
1040:0749  56                   PUSH SI
1040:074a  57                   PUSH DI
1040:074b  1e                   PUSH DS
1040:074c  c7062c050000         MOV word ptr [0x52c],0x0
1040:0752  c7062e050000         MOV word ptr [0x52e],0x0
1040:0758  b81300               MOV AX,0x13
1040:075b  cd10                 INT 0x10
1040:075d  8cc8                 MOV AX,CS
1040:075f  8ed8                 MOV AX,DS
1040:0761  bad403               MOV DX,0x3d4
1040:0764  b011                 MOV AL,0x11
1040:0766  ee                   OUT DX,AL
1040:0767  42                   INC DX
1040:0768  ec                   IN AL,DX
1040:0769  247f                 AND AL,0x7f
1040:076b  ee                   OUT DX,AL
1040:076c  4a                   DEC DX
1040:076d  b90a00               MOV CX,0xa
1040:0770  bad403               MOV DX,0x3d4
1040:0773  be3507               MOV SI,0x735
1040:0776  e306                 JCXZ 0x1040:077e
1040:0778  ad                   LODSW SI
1040:0779  ef                   OUT DX,AX
1040:077a  eb00                 JMP 0x1040:077c
1040:077c  e2fa                 LOOP 0x1040:0778
1040:077e  bac403               MOV DX,0x3c4
1040:0781  b80406               MOV AX,0x604
1040:0784  ef                   OUT DX,AX
1040:0785  fa                   CLI
1040:0786  b80001               MOV AX,0x100
1040:0789  ef                   OUT DX,AX
1040:078a  eb00                 JMP 0x1040:078c
1040:078c  bac203               MOV DX,0x3c2
1040:078f  b0e3                 MOV AL,0xe3
1040:0791  ee                   OUT DX,AL
1040:0792  eb00                 JMP 0x1040:0794
1040:0794  bac403               MOV DX,0x3c4
1040:0797  b80003               MOV AX,0x300
1040:079a  ef                   OUT DX,AX
1040:079b  eb00                 JMP 0x1040:079d
1040:079d  fb                   STI
1040:079e  b86010               MOV AX,0x1060
1040:07a1  8ed8                 MOV AX,DS
1040:07a3  a12a05               MOV AX,[0x52a]
1040:07a6  8ec0                 MOV AX,ES
1040:07a8  33ff                 XOR DI,DI
1040:07aa  b8020f               MOV AX,0xf02
1040:07ad  bac403               MOV DX,0x3c4
1040:07b0  ef                   OUT DX,AX
1040:07b1  33c0                 XOR AX,AX
1040:07b3  b90080               MOV CX,0x8000
1040:07b6  f3ab                 STOSW.REP ES:DI
1040:07b8  1f                   POP DS
1040:07b9  5f                   POP DI
1040:07ba  5e                   POP SI
1040:07bb  c3                   RET

; ==== FUNCTION FUN_1048_0000 entry=1048:0000 sig=undefined __cdecl16far FUN_1048_0000(void)
1048:0000  55                   PUSH BP
1048:0001  8bec                 MOV BP,SP
1048:0003  57                   PUSH DI
1048:0004  a13605               MOV AX,[0x536]
1048:0007  0b063405             OR AX,word ptr [0x534]
1048:000b  740b                 JZ 0x1048:0018
1048:000d  a13405               MOV AX,[0x534]
1048:0010  8b163605             MOV DX,word ptr [0x536]
1048:0014  5f                   POP DI
1048:0015  c9                   LEAVE
1048:0016  cb                   RETF
; undefined 1 bytes at 1048:0017
1048:0018  53                   PUSH BX
1048:0019  06                   PUSH ES
1048:001a  57                   PUSH DI
1048:001b  33ff                 XOR DI,DI
1048:001d  b88416               MOV AX,0x1684
1048:0020  bb3300               MOV BX,0x33
1048:0023  8ec7                 MOV DI,ES
1048:0025  cd2f                 INT 0x2f
1048:0027  8c063605             MOV word ptr [0x536],ES
1048:002b  893e3405             MOV word ptr [0x534],DI
1048:002f  5f                   POP DI
1048:0030  07                   POP ES
1048:0031  5b                   POP BX
1048:0032  ebd9                 JMP 0x1048:000d

; ==== FUNCTION FUN_1048_0034 entry=1048:0034 sig=undefined __cdecl16near FUN_1048_0034(void)
1048:0034  c8080000             ENTER 0x8,0x0
1048:0038  c746fe0000           MOV word ptr [BP + -0x2],0x0
1048:003d  c746f83b00           MOV word ptr [BP + -0x8],0x3b
1048:0042  0e                   PUSH CS
1048:0043  e8baff               CALL 0x1048:0000
1048:0046  8946fa               MOV word ptr [BP + -0x6],AX
1048:0049  8956fc               MOV word ptr [BP + -0x4],DX
1048:004c  0bd0                 OR DX,AX
1048:004e  7504                 JNZ 0x1048:0054
1048:0050  33c0                 XOR AX,AX
1048:0052  c9                   LEAVE
1048:0053  c3                   RET
1048:0054  8b46f8               MOV AX,word ptr [BP + -0x8]
1048:0057  ff5efa               CALLF [BP + -0x6]
1048:005a  8946fe               MOV word ptr [BP + -0x2],AX
1048:005d  8b46fe               MOV AX,word ptr [BP + -0x2]
1048:0060  c9                   LEAVE
1048:0061  c3                   RET

; ==== FUNCTION FUN_1048_0062 entry=1048:0062 sig=undefined __cdecl16near FUN_1048_0062(void)
1048:0062  c8080000             ENTER 0x8,0x0
1048:0066  c746fe0000           MOV word ptr [BP + -0x2],0x0
1048:006b  c746f83e00           MOV word ptr [BP + -0x8],0x3e
1048:0070  0e                   PUSH CS
1048:0071  e88cff               CALL 0x1048:0000
1048:0074  8946fa               MOV word ptr [BP + -0x6],AX
1048:0077  8956fc               MOV word ptr [BP + -0x4],DX
1048:007a  0bd0                 OR DX,AX
1048:007c  7504                 JNZ 0x1048:0082
1048:007e  33c0                 XOR AX,AX
1048:0080  c9                   LEAVE
1048:0081  c3                   RET
1048:0082  8b46f8               MOV AX,word ptr [BP + -0x8]
1048:0085  ff5efa               CALLF [BP + -0x6]
1048:0088  8946fe               MOV word ptr [BP + -0x2],AX
1048:008b  8b46fe               MOV AX,word ptr [BP + -0x2]
1048:008e  c9                   LEAVE
1048:008f  c3                   RET

; ==== FUNCTION FUN_1048_0090 entry=1048:0090 sig=undefined __cdecl16near FUN_1048_0090(void)
1048:0090  c8080000             ENTER 0x8,0x0
1048:0094  c746fe0000           MOV word ptr [BP + -0x2],0x0
1048:0099  c746f83f00           MOV word ptr [BP + -0x8],0x3f
1048:009e  0e                   PUSH CS
1048:009f  e85eff               CALL 0x1048:0000
1048:00a2  8946fa               MOV word ptr [BP + -0x6],AX
1048:00a5  8956fc               MOV word ptr [BP + -0x4],DX
1048:00a8  0bd0                 OR DX,AX
1048:00aa  7504                 JNZ 0x1048:00b0
1048:00ac  33c0                 XOR AX,AX
1048:00ae  c9                   LEAVE
1048:00af  c3                   RET
1048:00b0  8b46f8               MOV AX,word ptr [BP + -0x8]
1048:00b3  ff5efa               CALLF [BP + -0x6]
1048:00b6  8946fe               MOV word ptr [BP + -0x2],AX
1048:00b9  8b46fe               MOV AX,word ptr [BP + -0x2]
1048:00bc  c9                   LEAVE
1048:00bd  c3                   RET

; ==== FUNCTION FUN_1048_00be entry=1048:00be sig=undefined __cdecl16far FUN_1048_00be(void)
1048:00be  c8020000             ENTER 0x2,0x0
1048:00c2  57                   PUSH DI
1048:00c3  56                   PUSH SI
1048:00c4  8b7606               MOV SI,word ptr [BP + 0x6]
1048:00c7  33ff                 XOR DI,DI
1048:00c9  c746fe0100           MOV word ptr [BP + -0x2],0x1
1048:00ce  8e4608               MOV ES,word ptr [BP + 0x8]
1048:00d1  26803c2d             CMP byte ptr ES:[SI],0x2d
1048:00d5  7506                 JNZ 0x1048:00dd
1048:00d7  c746feffff           MOV word ptr [BP + -0x2],0xffff
1048:00dc  46                   INC SI
1048:00dd  26803c00             CMP byte ptr ES:[SI],0x0
1048:00e1  7427                 JZ 0x1048:010a
1048:00e3  26803c30             CMP byte ptr ES:[SI],0x30
1048:00e7  7c21                 JL 0x1048:010a
1048:00e9  26803c39             CMP byte ptr ES:[SI],0x39
1048:00ed  7f1b                 JG 0x1048:010a
1048:00ef  268a04               MOV AL,byte ptr ES:[SI]
1048:00f2  98                   CBW
1048:00f3  8bcf                 MOV CX,DI
1048:00f5  c1e102               SHL CX,0x2
1048:00f8  03cf                 ADD CX,DI
1048:00fa  03c9                 ADD CX,CX
1048:00fc  03c1                 ADD AX,CX
1048:00fe  2d3000               SUB AX,0x30
1048:0101  8bf8                 MOV DI,AX
1048:0103  46                   INC SI
1048:0104  26803c00             CMP byte ptr ES:[SI],0x0
1048:0108  75d9                 JNZ 0x1048:00e3
1048:010a  8b46fe               MOV AX,word ptr [BP + -0x2]
1048:010d  f7ef                 IMUL DI
1048:010f  5e                   POP SI
1048:0110  5f                   POP DI
1048:0111  c9                   LEAVE
1048:0112  cb                   RETF
; undefined 1 bytes at 1048:0113

; ==== FUNCTION FUN_1048_0114 entry=1048:0114 sig=undefined __cdecl16far FUN_1048_0114(void)
1048:0114  c8040000             ENTER 0x4,0x0
1048:0118  57                   PUSH DI
1048:0119  56                   PUSH SI
1048:011a  66c746fcffffffff     MOV dword ptr [BP + -0x4],0xffffffff
1048:0122  a13a05               MOV AX,[0x53a]
1048:0125  0b063805             OR AX,word ptr [0x538]
1048:0129  7527                 JNZ 0x1048:0152
1048:012b  33ff                 XOR DI,DI
1048:012d  8ec7                 MOV DI,ES
1048:012f  b88416               MOV AX,0x1684
1048:0132  bb0a00               MOV BX,0xa
1048:0135  cd2f                 INT 0x2f
1048:0137  893e3805             MOV word ptr [0x538],DI
1048:013b  8c063a05             MOV word ptr [0x53a],ES
1048:013f  a13a05               MOV AX,[0x53a]
1048:0142  0b063805             OR AX,word ptr [0x538]
1048:0146  750a                 JNZ 0x1048:0152
1048:0148  8b46fc               MOV AX,word ptr [BP + -0x4]
1048:014b  8b56fe               MOV DX,word ptr [BP + -0x2]
1048:014e  5e                   POP SI
1048:014f  5f                   POP DI
1048:0150  c9                   LEAVE
1048:0151  cb                   RETF
1048:0152  6656                 PUSH ESI
1048:0154  6657                 PUSH EDI
1048:0156  668b460a             MOV EAX,dword ptr [BP + 0xa]
1048:015a  668b5e06             MOV EBX,dword ptr [BP + 0x6]
1048:015e  668b4e16             MOV ECX,dword ptr [BP + 0x16]
1048:0162  668b560e             MOV EDX,dword ptr [BP + 0xe]
1048:0166  6633ff               XOR EDI,EDI
1048:0169  c47e12               LES DI,[BP + 0x12]
1048:016c  8bf7                 MOV SI,DI
1048:016e  ff1e3805             CALLF [0x538]
1048:0172  3b460a               CMP AX,word ptr [BP + 0xa]
1048:0175  7404                 JZ 0x1048:017b
1048:0177  668946fc             MOV dword ptr [BP + -0x4],EAX
1048:017b  665f                 POP EDI
1048:017d  665e                 POP ESI
1048:017f  ebc7                 JMP 0x1048:0148
; undefined 1 bytes at 1048:0181

; ==== FUNCTION FUN_1048_0182 entry=1048:0182 sig=undefined __cdecl16near FUN_1048_0182(void)
1048:0182  c8040000             ENTER 0x4,0x0
1048:0186  57                   PUSH DI
1048:0187  56                   PUSH SI
1048:0188  8b7604               MOV SI,word ptr [BP + 0x4]
1048:018b  8b4606               MOV AX,word ptr [BP + 0x6]
1048:018e  0bc6                 OR AX,SI
1048:0190  7436                 JZ 0x1048:01c8
1048:0192  ff7606               PUSH word ptr [BP + 0x6]
1048:0195  56                   PUSH SI
1048:0196  685810               PUSH 0x1058
1048:0199  680200               PUSH 0x2
1048:019c  9a1c017010           CALLF 0x1070:011c
1048:01a1  0bc0                 OR AX,AX
1048:01a3  7423                 JZ 0x1048:01c8
1048:01a5  666a00               PUSH 0x0
1048:01a8  ff7606               PUSH word ptr [BP + 0x6]
1048:01ab  56                   PUSH SI
1048:01ac  666a01               PUSH 0x1
1048:01af  66688d000000         PUSH 0x8d
1048:01b5  666a00               PUSH 0x0
1048:01b8  0e                   PUSH CS
1048:01b9  e858ff               CALL 0x1048:0114
1048:01bc  83c414               ADD SP,0x14
1048:01bf  8946fc               MOV word ptr [BP + -0x4],AX
1048:01c2  8956fe               MOV word ptr [BP + -0x2],DX
1048:01c5  eb09                 JMP 0x1048:01d0
; undefined 1 bytes at 1048:01c7
1048:01c8  66c746fc01000000     MOV dword ptr [BP + -0x4],0x1
1048:01d0  66837efc00           CMP dword ptr [BP + -0x4],0x0
1048:01d5  744b                 JZ 0x1048:0222
1048:01d7  66837efcff           CMP dword ptr [BP + -0x4],-0x1
1048:01dc  7444                 JZ 0x1048:0222
1048:01de  8b7608               MOV SI,word ptr [BP + 0x8]
1048:01e1  8e460a               MOV ES,word ptr [BP + 0xa]
1048:01e4  26c7044a00           MOV word ptr ES:[SI],0x4a
1048:01e9  662bc0               SUB EAX,EAX
1048:01ec  6626894404           MOV dword ptr ES:[SI + 0x4],EAX
1048:01f1  662689442c           MOV dword ptr ES:[SI + 0x2c],EAX
1048:01f6  50                   PUSH AX
1048:01f7  6a4a                 PUSH 0x4a
1048:01f9  06                   PUSH ES
1048:01fa  56                   PUSH SI
1048:01fb  50                   PUSH AX
1048:01fc  50                   PUSH AX
1048:01fd  50                   PUSH AX
1048:01fe  688500               PUSH 0x85
1048:0201  66ff76fc             PUSH dword ptr [BP + -0x4]
1048:0205  8cc7                 MOV DI,ES
1048:0207  0e                   PUSH CS
1048:0208  e809ff               CALL 0x1048:0114
1048:020b  83c414               ADD SP,0x14
1048:020e  8ec7                 MOV DI,ES
1048:0210  6626837c0400         CMP dword ptr ES:[SI + 0x4],0x0
1048:0216  740a                 JZ 0x1048:0222
1048:0218  8b46fc               MOV AX,word ptr [BP + -0x4]
1048:021b  8b56fe               MOV DX,word ptr [BP + -0x2]
1048:021e  5e                   POP SI
1048:021f  5f                   POP DI
1048:0220  c9                   LEAVE
1048:0221  c3                   RET
1048:0222  33c0                 XOR AX,AX
1048:0224  99                   CWD
1048:0225  5e                   POP SI
1048:0226  5f                   POP DI
1048:0227  c9                   LEAVE
1048:0228  c3                   RET
; undefined 1 bytes at 1048:0229

; ==== FUNCTION FUN_1048_022a entry=1048:022a sig=undefined __stdcall16far FUN_1048_022a(void)
1048:022a  c8760000             ENTER 0x76,0x0
1048:022e  1e                   PUSH DS
1048:022f  b86010               MOV AX,0x1060
1048:0232  8ed8                 MOV AX,DS
1048:0234  8d468a               LEA AX,[BP + -0x76]
1048:0237  16                   PUSH SS
1048:0238  50                   PUSH AX
1048:0239  66ff7606             PUSH dword ptr [BP + 0x6]
1048:023d  e842ff               CALL 0x1048:0182
1048:0240  83c408               ADD SP,0x8
1048:0243  66837eb600           CMP dword ptr [BP + -0x4a],0x0
1048:0248  7508                 JNZ 0x1048:0252
1048:024a  33c0                 XOR AX,AX
1048:024c  1f                   POP DS
1048:024d  c9                   LEAVE
1048:024e  ca0400               RETF 0x4
; undefined 1 bytes at 1048:0251
1048:0252  c646d400             MOV byte ptr [BP + -0x2c],0x0
1048:0256  66c746fc28000000     MOV dword ptr [BP + -0x4],0x28
1048:025e  666a00               PUSH 0x0
1048:0261  8d46fc               LEA AX,[BP + -0x4]
1048:0264  16                   PUSH SS
1048:0265  50                   PUSH AX
1048:0266  8d46d4               LEA AX,[BP + -0x2c]
1048:0269  16                   PUSH SS
1048:026a  50                   PUSH AX
1048:026b  666a01               PUSH 0x1
1048:026e  685810               PUSH 0x1058
1048:0271  688a00               PUSH 0x8a
1048:0274  666a00               PUSH 0x0
1048:0277  66ff76b6             PUSH dword ptr [BP + -0x4a]
1048:027b  e8e4fd               CALL 0x1048:0062
1048:027e  83c41c               ADD SP,0x1c
1048:0281  807ed400             CMP byte ptr [BP + -0x2c],0x0
1048:0285  752b                 JNZ 0x1048:02b2
1048:0287  66c746fc28000000     MOV dword ptr [BP + -0x4],0x28
1048:028f  666a01               PUSH 0x1
1048:0292  8d46fc               LEA AX,[BP + -0x4]
1048:0295  16                   PUSH SS
1048:0296  50                   PUSH AX
1048:0297  8d46d4               LEA AX,[BP + -0x2c]
1048:029a  16                   PUSH SS
1048:029b  50                   PUSH AX
1048:029c  666a01               PUSH 0x1
1048:029f  685810               PUSH 0x1058
1048:02a2  688a00               PUSH 0x8a
1048:02a5  666a00               PUSH 0x0
1048:02a8  66ff76b6             PUSH dword ptr [BP + -0x4a]
1048:02ac  e8b3fd               CALL 0x1048:0062
1048:02af  83c41c               ADD SP,0x1c
1048:02b2  8d46d4               LEA AX,[BP + -0x2c]
1048:02b5  16                   PUSH SS
1048:02b6  50                   PUSH AX
1048:02b7  0e                   PUSH CS
1048:02b8  e803fe               CALL 0x1048:00be
1048:02bb  83c404               ADD SP,0x4
1048:02be  1f                   POP DS
1048:02bf  c9                   LEAVE
1048:02c0  ca0400               RETF 0x4
; undefined 1 bytes at 1048:02c3

; ==== FUNCTION FUN_1048_02c4 entry=1048:02c4 sig=undefined __stdcall16far FUN_1048_02c4(void)
1048:02c4  c8ce0000             ENTER 0xce,0x0
1048:02c8  56                   PUSH SI
1048:02c9  1e                   PUSH DS
1048:02ca  b86010               MOV AX,0x1060
1048:02cd  8ed8                 MOV AX,DS
1048:02cf  8b7606               MOV SI,word ptr [BP + 0x6]
1048:02d2  33c0                 XOR AX,AX
1048:02d4  c45e0a               LES BX,[BP + 0xa]
1048:02d7  268907               MOV word ptr ES:[BX],AX
1048:02da  8e4608               MOV ES,word ptr [BP + 0x8]
1048:02dd  268904               MOV word ptr ES:[SI],AX
1048:02e0  8d8632ff             LEA AX,[BP + 0xff32]
1048:02e4  16                   PUSH SS
1048:02e5  50                   PUSH AX
1048:02e6  66ff7612             PUSH dword ptr [BP + 0x12]
1048:02ea  e895fe               CALL 0x1048:0182
1048:02ed  83c408               ADD SP,0x8
1048:02f0  8946fc               MOV word ptr [BP + -0x4],AX
1048:02f3  8956fe               MOV word ptr [BP + -0x2],DX
1048:02f6  6683be36ff00         CMP dword ptr [BP + 0xff36],0x0
1048:02fc  7508                 JNZ 0x1048:0306
1048:02fe  33c0                 XOR AX,AX
1048:0300  1f                   POP DS
1048:0301  5e                   POP SI
1048:0302  c9                   LEAVE
1048:0303  ca1000               RETF 0x10
1048:0306  662bc0               SUB EAX,EAX
1048:0309  668946f8             MOV dword ptr [BP + -0x8],EAX
1048:030d  50                   PUSH AX
1048:030e  6a04                 PUSH 0x4
1048:0310  8d4ef8               LEA CX,[BP + -0x8]
1048:0313  16                   PUSH SS
1048:0314  51                   PUSH CX
1048:0315  50                   PUSH AX
1048:0316  50                   PUSH AX
1048:0317  50                   PUSH AX
1048:0318  688f00               PUSH 0x8f
1048:031b  66ff76fc             PUSH dword ptr [BP + -0x4]
1048:031f  0e                   PUSH CS
1048:0320  e8f1fd               CALL 0x1048:0114
1048:0323  83c414               ADD SP,0x14
1048:0326  66837ef800           CMP dword ptr [BP + -0x8],0x0
1048:032b  7516                 JNZ 0x1048:0343
1048:032d  666805000080         PUSH 0x80000005
1048:0333  685810               PUSH 0x1058
1048:0336  686800               PUSH 0x68
1048:0339  8d46f8               LEA AX,[BP + -0x8]
1048:033c  16                   PUSH SS
1048:033d  50                   PUSH AX
1048:033e  9a64007010           CALLF 0x1070:0064
1048:0343  66837ef800           CMP dword ptr [BP + -0x8],0x0
1048:0348  74b4                 JZ 0x1048:02fe
1048:034a  32c0                 XOR AL,AL
1048:034c  8846a4               MOV byte ptr [BP + -0x5c],AL
1048:034f  8846cc               MOV byte ptr [BP + -0x34],AL
1048:0352  66c746f428000000     MOV dword ptr [BP + -0xc],0x28
1048:035a  66ff76f8             PUSH dword ptr [BP + -0x8]
1048:035e  685810               PUSH 0x1058
1048:0361  689800               PUSH 0x98
1048:0364  666a00               PUSH 0x0
1048:0367  666a00               PUSH 0x0
1048:036a  8d4ecc               LEA CX,[BP + -0x34]
1048:036d  16                   PUSH SS
1048:036e  51                   PUSH CX
1048:036f  8d56f4               LEA DX,[BP + -0xc]
1048:0372  16                   PUSH SS
1048:0373  52                   PUSH DX
1048:0374  9a6c007010           CALLF 0x1070:006c
1048:0379  66c746f428000000     MOV dword ptr [BP + -0xc],0x28
1048:0381  666a01               PUSH 0x1
1048:0384  8d46f4               LEA AX,[BP + -0xc]
1048:0387  16                   PUSH SS
1048:0388  50                   PUSH AX
1048:0389  8d46a4               LEA AX,[BP + -0x5c]
1048:038c  16                   PUSH SS
1048:038d  50                   PUSH AX
1048:038e  666a01               PUSH 0x1
1048:0391  685810               PUSH 0x1058
1048:0394  68a400               PUSH 0xa4
1048:0397  685810               PUSH 0x1058
1048:039a  68b000               PUSH 0xb0
1048:039d  66ffb636ff           PUSH dword ptr [BP + 0xff36]
1048:03a2  e8bdfc               CALL 0x1048:0062
1048:03a5  83c41c               ADD SP,0x1c
1048:03a8  ff760e               PUSH word ptr [BP + 0xe]
1048:03ab  ff7610               PUSH word ptr [BP + 0x10]
1048:03ae  685810               PUSH 0x1058
1048:03b1  68b800               PUSH 0xb8
1048:03b4  8d867cff             LEA AX,[BP + 0xff7c]
1048:03b8  16                   PUSH SS
1048:03b9  50                   PUSH AX
1048:03ba  9a14017010           CALLF 0x1070:0114
1048:03bf  83c40c               ADD SP,0xc
1048:03c2  99                   CWD
1048:03c3  8946f4               MOV word ptr [BP + -0xc],AX
1048:03c6  8956f6               MOV word ptr [BP + -0xa],DX
1048:03c9  66ff76f8             PUSH dword ptr [BP + -0x8]
1048:03cd  685810               PUSH 0x1058
1048:03d0  689800               PUSH 0x98
1048:03d3  666a00               PUSH 0x0
1048:03d6  666a01               PUSH 0x1
1048:03d9  8d867cff             LEA AX,[BP + 0xff7c]
1048:03dd  16                   PUSH SS
1048:03de  50                   PUSH AX
1048:03df  66ff76f4             PUSH dword ptr [BP + -0xc]
1048:03e3  9a70007010           CALLF 0x1070:0070
1048:03e8  666a01               PUSH 0x1
1048:03eb  666a02               PUSH 0x2
1048:03ee  685810               PUSH 0x1058
1048:03f1  68be00               PUSH 0xbe
1048:03f4  666a01               PUSH 0x1
1048:03f7  685810               PUSH 0x1058
1048:03fa  68a400               PUSH 0xa4
1048:03fd  685810               PUSH 0x1058
1048:0400  68b000               PUSH 0xb0
1048:0403  66ffb636ff           PUSH dword ptr [BP + 0xff36]
1048:0408  e885fc               CALL 0x1048:0090
1048:040b  83c41c               ADD SP,0x1c
1048:040e  c78632ff4a00         MOV word ptr [BP + 0xff32],0x4a
1048:0414  6633c0               XOR EAX,EAX
1048:0417  66898652ff           MOV dword ptr [BP + 0xff52],EAX
1048:041c  50                   PUSH AX
1048:041d  6a4a                 PUSH 0x4a
1048:041f  8d8632ff             LEA AX,[BP + 0xff32]
1048:0423  16                   PUSH SS
1048:0424  50                   PUSH AX
1048:0425  666a00               PUSH 0x0
1048:0428  666885000000         PUSH 0x85
1048:042e  66ff76fc             PUSH dword ptr [BP + -0x4]
1048:0432  0e                   PUSH CS
1048:0433  e8defc               CALL 0x1048:0114
1048:0436  83c414               ADD SP,0x14
1048:0439  8b8654ff             MOV AX,word ptr [BP + 0xff54]
1048:043d  c45e0a               LES BX,[BP + 0xa]
1048:0440  268907               MOV word ptr ES:[BX],AX
1048:0443  8b8652ff             MOV AX,word ptr [BP + 0xff52]
1048:0447  8e4608               MOV ES,word ptr [BP + 0x8]
1048:044a  268904               MOV word ptr ES:[SI],AX
1048:044d  666a01               PUSH 0x1
1048:0450  8d46a4               LEA AX,[BP + -0x5c]
1048:0453  16                   PUSH SS
1048:0454  50                   PUSH AX
1048:0455  9a38007010           CALLF 0x1070:0038
1048:045a  99                   CWD
1048:045b  52                   PUSH DX
1048:045c  50                   PUSH AX
1048:045d  8d46a4               LEA AX,[BP + -0x5c]
1048:0460  16                   PUSH SS
1048:0461  50                   PUSH AX
1048:0462  666a01               PUSH 0x1
1048:0465  685810               PUSH 0x1058
1048:0468  68a400               PUSH 0xa4
1048:046b  685810               PUSH 0x1058
1048:046e  68b000               PUSH 0xb0
1048:0471  66ffb636ff           PUSH dword ptr [BP + 0xff36]
1048:0476  e817fc               CALL 0x1048:0090
1048:0479  83c41c               ADD SP,0x1c
1048:047c  66ff76f8             PUSH dword ptr [BP + -0x8]
1048:0480  685810               PUSH 0x1058
1048:0483  689800               PUSH 0x98
1048:0486  666a00               PUSH 0x0
1048:0489  666a01               PUSH 0x1
1048:048c  8d46cc               LEA AX,[BP + -0x34]
1048:048f  16                   PUSH SS
1048:0490  50                   PUSH AX
1048:0491  16                   PUSH SS
1048:0492  50                   PUSH AX
1048:0493  9a38007010           CALLF 0x1070:0038
1048:0498  99                   CWD
1048:0499  52                   PUSH DX
1048:049a  50                   PUSH AX
1048:049b  9a70007010           CALLF 0x1070:0070
1048:04a0  66ff76f8             PUSH dword ptr [BP + -0x8]
1048:04a4  9a68007010           CALLF 0x1070:0068
1048:04a9  b80100               MOV AX,0x1
1048:04ac  1f                   POP DS
1048:04ad  5e                   POP SI
1048:04ae  c9                   LEAVE
1048:04af  ca1000               RETF 0x10

; ==== FUNCTION FUN_1048_04b2 entry=1048:04b2 sig=undefined __stdcall16far FUN_1048_04b2(void)
1048:04b2  c84a0000             ENTER 0x4a,0x0
1048:04b6  1e                   PUSH DS
1048:04b7  b86010               MOV AX,0x1060
1048:04ba  8ed8                 MOV AX,DS
1048:04bc  8d46b6               LEA AX,[BP + -0x4a]
1048:04bf  16                   PUSH SS
1048:04c0  50                   PUSH AX
1048:04c1  66ff760e             PUSH dword ptr [BP + 0xe]
1048:04c5  e8bafc               CALL 0x1048:0182
1048:04c8  83c408               ADD SP,0x8
1048:04cb  66837eba00           CMP dword ptr [BP + -0x46],0x0
1048:04d0  7508                 JNZ 0x1048:04da
1048:04d2  33c0                 XOR AX,AX
1048:04d4  99                   CWD
1048:04d5  1f                   POP DS
1048:04d6  c9                   LEAVE
1048:04d7  ca0c00               RETF 0xc
1048:04da  668b4e0a             MOV ECX,dword ptr [BP + 0xa]
1048:04de  660bc9               OR ECX,ECX
1048:04e1  741c                 JZ 0x1048:04ff
1048:04e3  66817e06d8000000     CMP dword ptr [BP + 0x6],0xd8
1048:04eb  72e5                 JC 0x1048:04d2
1048:04ed  666a00               PUSH 0x0
1048:04f0  66ff76ba             PUSH dword ptr [BP + -0x46]
1048:04f4  8b460c               MOV AX,word ptr [BP + 0xc]
1048:04f7  50                   PUSH AX
1048:04f8  51                   PUSH CX
1048:04f9  e838fb               CALL 0x1048:0034
1048:04fc  83c40c               ADD SP,0xc
1048:04ff  8b46ba               MOV AX,word ptr [BP + -0x46]
1048:0502  8b56bc               MOV DX,word ptr [BP + -0x44]
1048:0505  1f                   POP DS
1048:0506  c9                   LEAVE
1048:0507  ca0c00               RETF 0xc

; ==== FUNCTION FUN_1050_0000 entry=1050:0000 sig=undefined __cdecl16far FUN_1050_0000(void)
1050:0000  c8080000             ENTER 0x8,0x0
1050:0004  57                   PUSH DI
1050:0005  56                   PUSH SI
1050:0006  66ff7606             PUSH dword ptr [BP + 0x6]
1050:000a  9a28007010           CALLF 0x1070:0028
1050:000f  8bf0                 MOV SI,AX
1050:0011  0bf0                 OR SI,AX
1050:0013  7507                 JNZ 0x1050:001c
1050:0015  33c0                 XOR AX,AX
1050:0017  99                   CWD
1050:0018  5e                   POP SI
1050:0019  5f                   POP DI
1050:001a  c9                   LEAVE
1050:001b  cb                   RETF
1050:001c  56                   PUSH SI
1050:001d  66ff760a             PUSH dword ptr [BP + 0xa]
1050:0021  9a30007010           CALLF 0x1070:0030
1050:0026  8956fe               MOV word ptr [BP + -0x2],DX
1050:0029  0bd0                 OR DX,AX
1050:002b  74e8                 JZ 0x1050:0015
1050:002d  8bf8                 MOV DI,AX
1050:002f  8b56fe               MOV DX,word ptr [BP + -0x2]
1050:0032  52                   PUSH DX
1050:0033  9a48007010           CALLF 0x1070:0048
1050:0038  8bd0                 MOV DX,AX
1050:003a  8946fa               MOV word ptr [BP + -0x6],AX
1050:003d  0bd7                 OR DX,DI
1050:003f  74d4                 JZ 0x1050:0015
1050:0041  8bc7                 MOV AX,DI
1050:0043  8b56fa               MOV DX,word ptr [BP + -0x6]
1050:0046  5e                   POP SI
1050:0047  5f                   POP DI
1050:0048  c9                   LEAVE
1050:0049  cb                   RETF

; ==== FUNCTION FUN_1050_004a entry=1050:004a sig=undefined __cdecl16far FUN_1050_004a(void)
1050:004a  c80a0000             ENTER 0xa,0x0
1050:004e  57                   PUSH DI
1050:004f  56                   PUSH SI
1050:0050  685810               PUSH 0x1058
1050:0053  68c200               PUSH 0xc2
1050:0056  685810               PUSH 0x1058
1050:0059  68d400               PUSH 0xd4
1050:005c  0e                   PUSH CS
1050:005d  e8a0ff               CALL 0x1050:0000
1050:0060  83c408               ADD SP,0x8
1050:0063  8956f8               MOV word ptr [BP + -0x8],DX
1050:0066  0bd0                 OR DX,AX
1050:0068  7506                 JNZ 0x1050:0070
1050:006a  33c0                 XOR AX,AX
1050:006c  5e                   POP SI
1050:006d  5f                   POP DI
1050:006e  c9                   LEAVE
1050:006f  cb                   RETF
1050:0070  8b56f8               MOV DX,word ptr [BP + -0x8]
1050:0073  058800               ADD AX,0x88
1050:0076  8946fc               MOV word ptr [BP + -0x4],AX
1050:0079  8956fe               MOV word ptr [BP + -0x2],DX
1050:007c  8cdb                 MOV BX,DS
1050:007e  b90800               MOV CX,0x8
1050:0081  1e                   PUSH DS
1050:0082  bf3c05               MOV DI,0x53c
1050:0085  8bf0                 MOV SI,AX
1050:0087  8ec3                 MOV BX,ES
1050:0089  8eda                 MOV DX,DS
1050:008b  33c0                 XOR AX,AX
1050:008d  f3a6                 CMPSB.REPE ES:DI,SI
1050:008f  7405                 JZ 0x1050:0096
1050:0091  1bc0                 SBB AX,AX
1050:0093  1dffff               SBB AX,0xffff
1050:0096  1f                   POP DS
1050:0097  3d0100               CMP AX,0x1
1050:009a  1bc0                 SBB AX,AX
1050:009c  f7d8                 NEG AX
1050:009e  8946fa               MOV word ptr [BP + -0x6],AX
1050:00a1  0bc0                 OR AX,AX
1050:00a3  7524                 JNZ 0x1050:00c9
1050:00a5  8cd8                 MOV AX,DS
1050:00a7  b90800               MOV CX,0x8
1050:00aa  bf4605               MOV DI,0x546
1050:00ad  8ec0                 MOV AX,ES
1050:00af  1e                   PUSH DS
1050:00b0  c576fc               LDS SI,[BP + -0x4]
1050:00b3  33c0                 XOR AX,AX
1050:00b5  f3a6                 CMPSB.REPE ES:DI,SI
1050:00b7  7405                 JZ 0x1050:00be
1050:00b9  1bc0                 SBB AX,AX
1050:00bb  1dffff               SBB AX,0xffff
1050:00be  1f                   POP DS
1050:00bf  3d0100               CMP AX,0x1
1050:00c2  1bc0                 SBB AX,AX
1050:00c4  f7d8                 NEG AX
1050:00c6  8946fa               MOV word ptr [BP + -0x6],AX
1050:00c9  ff76fe               PUSH word ptr [BP + -0x2]
1050:00cc  9a54007010           CALLF 0x1070:0054
1050:00d1  8b46fa               MOV AX,word ptr [BP + -0x6]
1050:00d4  5e                   POP SI
1050:00d5  5f                   POP DI
1050:00d6  c9                   LEAVE
1050:00d7  cb                   RETF

; ==== FUNCTION FUN_1050_00d8 entry=1050:00d8 sig=undefined __cdecl16far FUN_1050_00d8(void)
1050:00d8  c8080000             ENTER 0x8,0x0
1050:00dc  57                   PUSH DI
1050:00dd  56                   PUSH SI
1050:00de  685810               PUSH 0x1058
1050:00e1  68c200               PUSH 0xc2
1050:00e4  685810               PUSH 0x1058
1050:00e7  68d400               PUSH 0xd4
1050:00ea  0e                   PUSH CS
1050:00eb  e812ff               CALL 0x1050:0000
1050:00ee  83c408               ADD SP,0x8
1050:00f1  8956fa               MOV word ptr [BP + -0x6],DX
1050:00f4  0bd0                 OR DX,AX
1050:00f6  7506                 JNZ 0x1050:00fe
1050:00f8  33c0                 XOR AX,AX
1050:00fa  5e                   POP SI
1050:00fb  5f                   POP DI
1050:00fc  c9                   LEAVE
1050:00fd  cb                   RETF
1050:00fe  8b56fa               MOV DX,word ptr [BP + -0x6]
1050:0101  058800               ADD AX,0x88
1050:0104  8946fc               MOV word ptr [BP + -0x4],AX
1050:0107  8956fe               MOV word ptr [BP + -0x2],DX
1050:010a  837e0600             CMP word ptr [BP + 0x6],0x0
1050:010e  744e                 JZ 0x1050:015e
1050:0110  8cd8                 MOV AX,DS
1050:0112  b90800               MOV CX,0x8
1050:0115  bf4605               MOV DI,0x546
1050:0118  8ec0                 MOV AX,ES
1050:011a  1e                   PUSH DS
1050:011b  c576fc               LDS SI,[BP + -0x4]
1050:011e  d1e9                 SHR CX,0x1
1050:0120  1bc0                 SBB AX,AX
1050:0122  3bc9                 CMP CX,CX
1050:0124  f3a7                 CMPSW.REPE ES:DI,SI
1050:0126  7504                 JNZ 0x1050:012c
1050:0128  2bc8                 SUB CX,AX
1050:012a  f3a6                 CMPSB.REPE ES:DI,SI
1050:012c  1f                   POP DS
1050:012d  7476                 JZ 0x1050:01a5
1050:012f  8cd8                 MOV AX,DS
1050:0131  b90800               MOV CX,0x8
1050:0134  bf3c05               MOV DI,0x53c
1050:0137  8ec0                 MOV AX,ES
1050:0139  1e                   PUSH DS
1050:013a  c576fc               LDS SI,[BP + -0x4]
1050:013d  d1e9                 SHR CX,0x1
1050:013f  1bc0                 SBB AX,AX
1050:0141  3bc9                 CMP CX,CX
1050:0143  f3a7                 CMPSW.REPE ES:DI,SI
1050:0145  7504                 JNZ 0x1050:014b
1050:0147  2bc8                 SUB CX,AX
1050:0149  f3a6                 CMPSB.REPE ES:DI,SI
1050:014b  1f                   POP DS
1050:014c  740a                 JZ 0x1050:0158
1050:014e  ff76fe               PUSH word ptr [BP + -0x2]
1050:0151  9a54007010           CALLF 0x1070:0054
1050:0156  eba0                 JMP 0x1050:00f8
1050:0158  be4605               MOV SI,0x546
1050:015b  eb41                 JMP 0x1050:019e
; undefined 1 bytes at 1050:015d
1050:015e  8cd8                 MOV AX,DS
1050:0160  b90800               MOV CX,0x8
1050:0163  bf3c05               MOV DI,0x53c
1050:0166  8ec0                 MOV AX,ES
1050:0168  1e                   PUSH DS
1050:0169  c576fc               LDS SI,[BP + -0x4]
1050:016c  33c0                 XOR AX,AX
1050:016e  f3a6                 CMPSB.REPE ES:DI,SI
1050:0170  7405                 JZ 0x1050:0177
1050:0172  1bc0                 SBB AX,AX
1050:0174  1dffff               SBB AX,0xffff
1050:0177  1f                   POP DS
1050:0178  0bc0                 OR AX,AX
1050:017a  7529                 JNZ 0x1050:01a5
1050:017c  8cd8                 MOV AX,DS
1050:017e  b90800               MOV CX,0x8
1050:0181  bf4605               MOV DI,0x546
1050:0184  8ec0                 MOV AX,ES
1050:0186  1e                   PUSH DS
1050:0187  c576fc               LDS SI,[BP + -0x4]
1050:018a  d1e9                 SHR CX,0x1
1050:018c  1bc0                 SBB AX,AX
1050:018e  3bc9                 CMP CX,CX
1050:0190  f3a7                 CMPSW.REPE ES:DI,SI
1050:0192  7504                 JNZ 0x1050:0198
1050:0194  2bc8                 SUB CX,AX
1050:0196  f3a6                 CMPSB.REPE ES:DI,SI
1050:0198  1f                   POP DS
1050:0199  75b3                 JNZ 0x1050:014e
1050:019b  be3c05               MOV SI,0x53c
1050:019e  c47efc               LES DI,[BP + -0x4]
1050:01a1  66a5                 MOVSD ES:DI,SI
1050:01a3  66a5                 MOVSD ES:DI,SI
1050:01a5  ff76fe               PUSH word ptr [BP + -0x2]
1050:01a8  9a54007010           CALLF 0x1070:0054
1050:01ad  b80100               MOV AX,0x1
1050:01b0  5e                   POP SI
1050:01b1  5f                   POP DI
1050:01b2  c9                   LEAVE
1050:01b3  cb                   RETF

; ==== FUNCTION FUN_1050_01b4 entry=1050:01b4 sig=undefined __cdecl16far FUN_1050_01b4(void)
1050:01b4  c8940000             ENTER 0x94,0x0
1050:01b8  57                   PUSH DI
1050:01b9  1e                   PUSH DS
1050:01ba  b86010               MOV AX,0x1060
1050:01bd  8ed8                 MOV AX,DS
1050:01bf  c7866cff9400         MOV word ptr [BP + 0xff6c],0x94
1050:01c5  6633c0               XOR EAX,EAX
1050:01c8  89866eff             MOV word ptr [BP + 0xff6e],AX
1050:01cc  66b924000000         MOV ECX,0x24
1050:01d2  8dbe70ff             LEA DI,[BP + 0xff70]
1050:01d6  16                   PUSH SS
1050:01d7  07                   POP ES
1050:01d8  f366ab               STOSD.REP ES:DI
1050:01db  8d866cff             LEA AX,[BP + 0xff6c]
1050:01df  16                   PUSH SS
1050:01e0  50                   PUSH AX
1050:01e1  9a44007010           CALLF 0x1070:0044
1050:01e6  6683be70ff04         CMP dword ptr [BP + 0xff70],0x4
1050:01ec  7726                 JA 0x1050:0214
1050:01ee  750f                 JNZ 0x1050:01ff
1050:01f0  83be72ff00           CMP word ptr [BP + 0xff72],0x0
1050:01f5  7508                 JNZ 0x1050:01ff
1050:01f7  6683be74ff0a         CMP dword ptr [BP + 0xff74],0xa
1050:01fd  7315                 JNC 0x1050:0214
1050:01ff  0e                   PUSH CS
1050:0200  e847fe               CALL 0x1050:004a
1050:0203  0bc0                 OR AX,AX
1050:0205  7410                 JZ 0x1050:0217
1050:0207  6a01                 PUSH 0x1
1050:0209  0e                   PUSH CS
1050:020a  e8cbfe               CALL 0x1050:00d8
1050:020d  83c402               ADD SP,0x2
1050:0210  1f                   POP DS
1050:0211  5f                   POP DI
1050:0212  c9                   LEAVE
1050:0213  cb                   RETF
1050:0214  b80100               MOV AX,0x1
1050:0217  1f                   POP DS
1050:0218  5f                   POP DI
1050:0219  c9                   LEAVE
1050:021a  cb                   RETF
; undefined 1 bytes at 1050:021b
1058:0000  db[219] 
; undefined 16 bytes at 1060:0000
1060:0010  ds "display"
1060:0018  undefined2 0000h
1060:001a  undefined2 0000h
1060:001c  ds "DynaResFullscreenWindow"
1060:0034  ds "DIBENG"
1060:003c  ds "DISPLAY"
; undefined 6 bytes at 1060:0044
1060:004a  ds "system.ini"
; undefined 1 bytes at 1060:0055
1060:0056  ds "palettized"
; undefined 3 bytes at 1060:0061
1060:0064  ds "Display\\Settings"
; undefined 1 bytes at 1060:0075
1060:0076  ds "Resolution"
; undefined 21 bytes at 1060:0081
1060:0096  undefined2 0008h
; undefined 1170 bytes at 1060:0098
1060:052a  undefined2 004Ch
1060:052c  undefined2 0000h
1060:052e  undefined2 0000h
1060:0530  undefined2 0000h
1060:0532  undefined2 4B00h
1060:0534  undefined2 0000h
1060:0536  undefined2 0000h
1060:0538  undefined2 0000h
1060:053a  undefined2 0000h
1060:053c  undefined4 86F70A74h
1060:0540  undefined4 8000FF60h
; undefined 2 bytes at 1060:0544
1060:0546  undefined2 9090h
1060:0548  undefined1 90h
; undefined 1 bytes at 1060:0549
1060:054a  undefined1 90h
; undefined 5 bytes at 1060:054b
1060:0550  undefined2 1058h
; undefined 296 bytes at 1060:0552
1060:067a  undefined2 0000h
; undefined 2 bytes at 1060:067c
1060:067e  undefined4 00000000h
; undefined 60 bytes at 1060:0682
1060:06be  undefined4 00000000h
1060:06c2  undefined4 00000000h
1060:06c6  undefined4 00000000h
; undefined 68 bytes at 1060:06ca
1060:070e  undefined2 0000h
; undefined 2 bytes at 1060:0710
1060:0712  undefined4 00000000h
; undefined 60 bytes at 1060:0716
1060:0752  undefined4 00000000h
1060:0756  undefined4 00000000h
1060:075a  undefined4 00000000h
1060:075e  undefined4 00000000h
; undefined 316 bytes at 1060:0762
1060:089e  undefined2 0000h
; undefined 8 bytes at 1060:08a0
1060:08a8  undefined2 0000h
1060:08aa  undefined2 0000h
1060:08ac  undefined2 0000h
1060:08ae  undefined2 0000h
1060:08b0  undefined2 0000h
1060:08b2  undefined2 0000h
1060:08b4  undefined2 0000h
1060:08b6  undefined2 0000h
1060:08b8  undefined2 0000h
1060:08ba  undefined2 0000h
1060:08bc  undefined2 0000h
1060:08be  undefined4 00000000h
1060:08c2  undefined2 0000h
; undefined 12 bytes at 1060:08c4
1060:08d0  undefined2 0000h
1060:08d2  undefined4 00000000h
1060:08d6  undefined2 0000h
1060:08d8  undefined2 0000h
1060:08da  undefined2 0000h
1060:08dc  undefined2 0000h
1060:08de  undefined2 0000h
1060:08e0  undefined2 0000h
1060:08e2  undefined2 0000h
1060:08e4  undefined2 0000h
; undefined 8 bytes at 1060:08e6
1060:08ee  undefined2 0000h
1060:08f0  undefined2 0000h
1060:08f2  undefined2 0000h
1060:08f4  undefined2 0000h
1060:08f6  undefined4 00000000h
; undefined 12 bytes at 1060:08fa
1068:0004  ds "VS_VERSION_INFO"
; undefined 56 bytes at 1068:0014
1068:004c  ds "StringFileInfo"
; undefined 20 bytes at 1068:005c
1068:0070  ds "CompanyName"
1068:007c  ds "Microsoft Corporation"
; undefined 4 bytes at 1068:0094
1068:0098  ds "FileDescription"
1068:00a8  ds "Microsoft DirectDraw"
; undefined 4 bytes at 1068:00c0
1068:00c4  ds "FileVersion"
; undefined 20 bytes at 1068:00d0
1068:00e4  ds "InternalName"
1068:00f4  ds "ddraw16.dll"
; undefined 4 bytes at 1068:0100
1068:0104  ds "LegalCopyright"
; undefined 11 bytes at 1068:0114
1068:011f  ds " Microsoft Corp. 1994-1997"
; undefined 4 bytes at 1068:013c
1068:0140  ds "OriginalFilename"
1068:0154  ds "ddraw16.dll"
; undefined 4 bytes at 1068:0160
1068:0164  ds "ProductName"
; undefined 40 bytes at 1068:0170
1068:0198  ds "ProductVersion"
; undefined 20 bytes at 1068:01a8
1068:01bc  ds "VarFileInfo"
; undefined 4 bytes at 1068:01c8
1068:01cc  ds "Translation"
; undefined 512 bytes at 1068:01d8
