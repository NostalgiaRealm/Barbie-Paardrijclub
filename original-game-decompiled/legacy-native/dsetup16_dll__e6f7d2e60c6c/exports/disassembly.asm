; Ghidra listing for dsetup16.dll (x86:LE:16:Protected Mode). Labels and types are tool-generated unless they came from the binary.
1000:0000  db[18] 

; ==== FUNCTION recovered_runtime_gate_0012 entry=1000:0012 sig=undefined recovered_runtime_gate_0012(void)
1000:0012  50                   PUSH AX
1000:0013  53                   PUSH BX
1000:0014  51                   PUSH CX
1000:0015  52                   PUSH DX
1000:0016  06                   PUSH ES
1000:0017  b86c00               MOV AX,0x6c
1000:001a  0bc0                 OR AX,AX
1000:001c  7912                 JNS 0x1000:0030
1000:001e  07                   POP ES
1000:001f  5a                   POP DX
1000:0020  59                   POP CX
1000:0021  5b                   POP BX
1000:0022  58                   POP AX
1000:0023  9a37003110           CALLF 0x1031:0037
1000:0028  eb04                 JMP 0x1000:002e
; undefined 1 bytes at 1000:002a

; ==== FUNCTION recovered_runtime_gate_002b entry=1000:002b sig=undefined __cdecl16far recovered_runtime_gate_002b(void)
1000:002b  33c0                 XOR AX,AX
1000:002d  cb                   RETF

; ==== FUNCTION entry entry=1000:002e sig=undefined __cdecl16far entry(void)
1000:002e  eb24                 JMP 0x1000:0054
1000:0030  90                   NOP
1000:0031  90                   NOP
1000:0032  eb0e                 JMP 0x1000:0042

; ==== FUNCTION recovered_runtime_gate_0034 entry=1000:0034 sig=undefined __cdecl16far recovered_runtime_gate_0034(void)
1000:0034  57                   PUSH DI
1000:0035  9a28003010           CALLF 0x1030:0028
1000:003a  48                   DEC AX
1000:003b  7405                 JZ 0x1000:0042
1000:003d  40                   INC AX
1000:003e  83c40a               ADD SP,0xa
1000:0041  cb                   RETF

; ==== FUNCTION FUN_1000_0042 entry=1000:0042 sig=undefined FUN_1000_0042(void)
1000:0042  07                   POP ES
1000:0043  5a                   POP DX
1000:0044  59                   POP CX
1000:0045  5b                   POP BX
1000:0046  58                   POP AX
1000:0047  eb0b                 JMP 0x1000:0054
1000:0049  db[11] 

; ==== FUNCTION entry entry=1000:0054 sig=undefined __cdecl16far entry(void)
1000:0054  8cd8                 MOV AX,DS
1000:0056  90                   NOP
1000:0057  45                   INC BP
1000:0058  55                   PUSH BP
1000:0059  8bec                 MOV BP,SP
1000:005b  1e                   PUSH DS
1000:005c  8ed8                 MOV AX,DS
1000:005e  57                   PUSH DI
1000:005f  56                   PUSH SI
1000:0060  893e9000             MOV word ptr [0x90],DI
1000:0064  8c1e9200             MOV word ptr [0x92],DS
1000:0068  890e9400             MOV word ptr [0x94],CX
1000:006c  891e9600             MOV word ptr [0x96],BX
1000:0070  89369800             MOV word ptr [0x98],SI
1000:0074  e30e                 JCXZ 0x1000:0084
1000:0076  1e                   PUSH DS
1000:0077  33c0                 XOR AX,AX
1000:0079  50                   PUSH AX
1000:007a  51                   PUSH CX
1000:007b  9a08003010           CALLF 0x1030:0008
1000:0080  0bc0                 OR AX,AX
1000:0082  7469                 JZ 0x1000:00ed
1000:0084  b8ffff               MOV AX,0xffff
1000:0087  50                   PUSH AX
1000:0088  9a24003010           CALLF 0x1030:0024
1000:008d  9a04003010           CALLF 0x1030:0004
1000:0092  86c4                 XCHG AH,AL
1000:0094  a3be00               MOV [0xbe],AX
1000:0097  b430                 MOV AH,0x30
1000:0099  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:00a0  7407                 JZ 0x1000:00a9
1000:00a2  9a48003010           CALLF 0x1030:0048
1000:00a7  eb02                 JMP 0x1000:00ab
1000:00a9  cd21                 INT 0x21
1000:00ab  a3c200               MOV [0xc2],AX
1000:00ae  86c4                 XCHG AH,AL
1000:00b0  a3c000               MOV [0xc0],AX
1000:00b3  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:00ba  7505                 JNZ 0x1000:00c1
1000:00bc  b000                 MOV AL,0x0
1000:00be  a2c500               MOV [0xc5],AL
1000:00c1  9a72070010           CALLF 0x1000:0772
1000:00c6  9a7a080010           CALLF 0x1000:087a
1000:00cb  fe069a00             INC byte ptr [0x9a]
1000:00cf  ff36e600             PUSH word ptr [0xe6]
1000:00d3  ff36e400             PUSH word ptr [0xe4]
1000:00d7  ff36e200             PUSH word ptr [0xe2]
1000:00db  ff36e000             PUSH word ptr [0xe0]
1000:00df  ff36de00             PUSH word ptr [0xde]
1000:00e3  9a46070010           CALLF 0x1000:0746
1000:00e8  83c40a               ADD SP,0xa
1000:00eb  5e                   POP SI
1000:00ec  5f                   POP DI
1000:00ed  83ed02               SUB BP,0x2
1000:00f0  8be5                 MOV SP,BP
1000:00f2  1f                   POP DS
1000:00f3  5d                   POP BP
1000:00f4  4d                   DEC BP
1000:00f5  cb                   RETF

; ==== FUNCTION FUN_1000_00f6 entry=1000:00f6 sig=undefined __stdcall16far FUN_1000_00f6(void)
1000:00f6  8cd8                 MOV AX,DS
1000:00f8  90                   NOP
1000:00f9  45                   INC BP
1000:00fa  55                   PUSH BP
1000:00fb  8bec                 MOV BP,SP
1000:00fd  1e                   PUSH DS
1000:00fe  8ed8                 MOV AX,DS
1000:0100  b80100               MOV AX,0x1
1000:0103  83ed02               SUB BP,0x2
1000:0106  8be5                 MOV SP,BP
1000:0108  1f                   POP DS
1000:0109  5d                   POP BP
1000:010a  4d                   DEC BP
1000:010b  ca0a00               RETF 0xa

; ==== FUNCTION FUN_1000_010e entry=1000:010e sig=undefined __cdecl16far FUN_1000_010e(void)
1000:010e  45                   INC BP
1000:010f  55                   PUSH BP
1000:0110  8bec                 MOV BP,SP
1000:0112  1e                   PUSH DS
1000:0113  83ec08               SUB SP,0x8
1000:0116  56                   PUSH SI
1000:0117  8b7606               MOV SI,word ptr [BP + 0x6]
1000:011a  0bf6                 OR SI,SI
1000:011c  7c06                 JL 0x1000:0124
1000:011e  3936c800             CMP word ptr [0xc8],SI
1000:0122  7f0c                 JG 0x1000:0130
1000:0124  c706ba000900         MOV word ptr [0xba],0x9
1000:012a  b8ffff               MOV AX,0xffff
1000:012d  99                   CWD
1000:012e  eb5c                 JMP 0x1000:018c
1000:0130  6a01                 PUSH 0x1
1000:0132  6a00                 PUSH 0x0
1000:0134  6a00                 PUSH 0x0
1000:0136  56                   PUSH SI
1000:0137  9a12090010           CALLF 0x1000:0912
1000:013c  83c408               ADD SP,0x8
1000:013f  8946f6               MOV word ptr [BP + -0xa],AX
1000:0142  8956f8               MOV word ptr [BP + -0x8],DX
1000:0145  3dffff               CMP AX,0xffff
1000:0148  750c                 JNZ 0x1000:0156
1000:014a  3bd0                 CMP DX,AX
1000:014c  7508                 JNZ 0x1000:0156
1000:014e  8946fa               MOV word ptr [BP + -0x6],AX
1000:0151  8946fc               MOV word ptr [BP + -0x4],AX
1000:0154  eb30                 JMP 0x1000:0186
1000:0156  6a02                 PUSH 0x2
1000:0158  6a00                 PUSH 0x0
1000:015a  6a00                 PUSH 0x0
1000:015c  56                   PUSH SI
1000:015d  9a12090010           CALLF 0x1000:0912
1000:0162  83c408               ADD SP,0x8
1000:0165  8946fa               MOV word ptr [BP + -0x6],AX
1000:0168  8956fc               MOV word ptr [BP + -0x4],DX
1000:016b  3b46f6               CMP AX,word ptr [BP + -0xa]
1000:016e  7505                 JNZ 0x1000:0175
1000:0170  3b56f8               CMP DX,word ptr [BP + -0x8]
1000:0173  7411                 JZ 0x1000:0186
1000:0175  6a00                 PUSH 0x0
1000:0177  ff76f8               PUSH word ptr [BP + -0x8]
1000:017a  ff76f6               PUSH word ptr [BP + -0xa]
1000:017d  56                   PUSH SI
1000:017e  9a12090010           CALLF 0x1000:0912
1000:0183  83c408               ADD SP,0x8
1000:0186  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:0189  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:018c  5e                   POP SI
1000:018d  8d66fe               LEA SP,[BP + -0x2]
1000:0190  1f                   POP DS
1000:0191  5d                   POP BP
1000:0192  4d                   DEC BP
1000:0193  cb                   RETF

; ==== FUNCTION FUN_1000_0194 entry=1000:0194 sig=undefined __cdecl16far FUN_1000_0194(void)
1000:0194  45                   INC BP
1000:0195  55                   PUSH BP
1000:0196  8bec                 MOV BP,SP
1000:0198  1e                   PUSH DS
1000:0199  83ec06               SUB SP,0x6
1000:019c  57                   PUSH DI
1000:019d  56                   PUSH SI
1000:019e  bfffff               MOV DI,0xffff
1000:01a1  8b4606               MOV AX,word ptr [BP + 0x6]
1000:01a4  8bf0                 MOV SI,AX
1000:01a6  8bd8                 MOV BX,AX
1000:01a8  f6470a40             TEST byte ptr [BX + 0xa],0x40
1000:01ac  7408                 JZ 0x1000:01b6
1000:01ae  c6470a00             MOV byte ptr [BX + 0xa],0x0
1000:01b2  e9a000               JMP 0x1000:0255
; undefined 1 bytes at 1000:01b5
1000:01b6  f6440a83             TEST byte ptr [SI + 0xa],0x83
1000:01ba  7503                 JNZ 0x1000:01bf
1000:01bc  e99200               JMP 0x1000:0251
1000:01bf  1e                   PUSH DS
1000:01c0  56                   PUSH SI
1000:01c1  e8f20a               CALL 0x1000:0cb6
1000:01c4  83c404               ADD SP,0x4
1000:01c7  8bf8                 MOV DI,AX
1000:01c9  8bde                 MOV BX,SI
1000:01cb  81eb3801             SUB BX,0x138
1000:01cf  8b872c02             MOV AX,word ptr [BX + 0x22c]
1000:01d3  8946fc               MOV word ptr [BP + -0x4],AX
1000:01d6  1e                   PUSH DS
1000:01d7  56                   PUSH SI
1000:01d8  e80709               CALL 0x1000:0ae2
1000:01db  83c404               ADD SP,0x4
1000:01de  8a440b               MOV AL,byte ptr [SI + 0xb]
1000:01e1  2ae4                 SUB AH,AH
1000:01e3  50                   PUSH AX
1000:01e4  9aba020010           CALLF 0x1000:02ba
1000:01e9  83c402               ADD SP,0x2
1000:01ec  0bc0                 OR AX,AX
1000:01ee  7c5e                 JL 0x1000:024e
1000:01f0  837efc00             CMP word ptr [BP + -0x4],0x0
1000:01f4  745b                 JZ 0x1000:0251
1000:01f6  1e                   PUSH DS
1000:01f7  68a400               PUSH 0xa4
1000:01fa  1e                   PUSH DS
1000:01fb  68f6ab               PUSH -0x540a
1000:01fe  9a540e0010           CALLF 0x1000:0e54
1000:0203  83c408               ADD SP,0x8
1000:0206  c746f8f8ab           MOV word ptr [BP + -0x8],0xabf8
1000:020b  8c5efa               MOV word ptr [BP + -0x6],DS
1000:020e  803ef6ab5c           CMP byte ptr [0xabf6],0x5c
1000:0213  7413                 JZ 0x1000:0228
1000:0215  1e                   PUSH DS
1000:0216  68a600               PUSH 0xa6
1000:0219  1e                   PUSH DS
1000:021a  68f6ab               PUSH -0x540a
1000:021d  9a000e0010           CALLF 0x1000:0e00
1000:0222  83c408               ADD SP,0x8
1000:0225  eb04                 JMP 0x1000:022b
; undefined 1 bytes at 1000:0227
1000:0228  ff4ef8               DEC word ptr [BP + -0x8]
1000:022b  6a0a                 PUSH 0xa
1000:022d  ff76fa               PUSH word ptr [BP + -0x6]
1000:0230  ff76f8               PUSH word ptr [BP + -0x8]
1000:0233  ff76fc               PUSH word ptr [BP + -0x4]
1000:0236  9ae60e0010           CALLF 0x1000:0ee6
1000:023b  83c408               ADD SP,0x8
1000:023e  1e                   PUSH DS
1000:023f  68f6ab               PUSH -0x540a
1000:0242  9a020f0010           CALLF 0x1000:0f02
1000:0247  83c404               ADD SP,0x4
1000:024a  0bc0                 OR AX,AX
1000:024c  7403                 JZ 0x1000:0251
1000:024e  bfffff               MOV DI,0xffff
1000:0251  c6440a00             MOV byte ptr [SI + 0xa],0x0
1000:0255  8bc7                 MOV AX,DI
1000:0257  5e                   POP SI
1000:0258  5f                   POP DI
1000:0259  8d66fe               LEA SP,[BP + -0x2]
1000:025c  1f                   POP DS
1000:025d  5d                   POP BP
1000:025e  4d                   DEC BP
1000:025f  cb                   RETF

; ==== FUNCTION FUN_1000_0260 entry=1000:0260 sig=undefined __cdecl16far FUN_1000_0260(void)
1000:0260  45                   INC BP
1000:0261  55                   PUSH BP
1000:0262  8bec                 MOV BP,SP
1000:0264  1e                   PUSH DS
1000:0265  83ec08               SUB SP,0x8
1000:0268  9aac0d0010           CALLF 0x1000:0dac
1000:026d  8956fc               MOV word ptr [BP + -0x4],DX
1000:0270  0bd0                 OR DX,AX
1000:0272  7506                 JNZ 0x1000:027a
1000:0274  33c0                 XOR AX,AX
1000:0276  99                   CWD
1000:0277  eb19                 JMP 0x1000:0292
; undefined 1 bytes at 1000:0279
1000:027a  ff76fc               PUSH word ptr [BP + -0x4]
1000:027d  50                   PUSH AX
1000:027e  ff760e               PUSH word ptr [BP + 0xe]
1000:0281  ff760c               PUSH word ptr [BP + 0xc]
1000:0284  ff760a               PUSH word ptr [BP + 0xa]
1000:0287  ff7608               PUSH word ptr [BP + 0x8]
1000:028a  ff7606               PUSH word ptr [BP + 0x6]
1000:028d  9a1a0b0010           CALLF 0x1000:0b1a
1000:0292  8d66fe               LEA SP,[BP + -0x2]
1000:0295  1f                   POP DS
1000:0296  5d                   POP BP
1000:0297  4d                   DEC BP
1000:0298  cb                   RETF
; undefined 1 bytes at 1000:0299

; ==== FUNCTION FUN_1000_029a entry=1000:029a sig=undefined __cdecl16far FUN_1000_029a(void)
1000:029a  45                   INC BP
1000:029b  55                   PUSH BP
1000:029c  8bec                 MOV BP,SP
1000:029e  1e                   PUSH DS
1000:029f  6a00                 PUSH 0x0
1000:02a1  ff760c               PUSH word ptr [BP + 0xc]
1000:02a4  ff760a               PUSH word ptr [BP + 0xa]
1000:02a7  ff7608               PUSH word ptr [BP + 0x8]
1000:02aa  ff7606               PUSH word ptr [BP + 0x6]
1000:02ad  9a60020010           CALLF 0x1000:0260
1000:02b2  8d66fe               LEA SP,[BP + -0x2]
1000:02b5  1f                   POP DS
1000:02b6  5d                   POP BP
1000:02b7  4d                   DEC BP
1000:02b8  cb                   RETF
; undefined 1 bytes at 1000:02b9

; ==== FUNCTION FUN_1000_02ba entry=1000:02ba sig=undefined FUN_1000_02ba(void)
1000:02ba  8cd8                 MOV AX,DS
1000:02bc  90                   NOP
1000:02bd  45                   INC BP
1000:02be  55                   PUSH BP
1000:02bf  8bec                 MOV BP,SP
1000:02c1  1e                   PUSH DS
1000:02c2  8ed8                 MOV AX,DS
1000:02c4  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:02c7  3b1ec800             CMP BX,word ptr [0xc8]
1000:02cb  7206                 JC 0x1000:02d3
1000:02cd  b80009               MOV AX,0x900
1000:02d0  f9                   STC
1000:02d1  eb1b                 JMP 0x1000:02ee
1000:02d3  b43e                 MOV AH,0x3e
1000:02d5  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:02dc  7407                 JZ 0x1000:02e5
1000:02de  9a48003010           CALLF 0x1030:0048
1000:02e3  eb02                 JMP 0x1000:02e7
1000:02e5  cd21                 INT 0x21
1000:02e7  7205                 JC 0x1000:02ee
1000:02e9  c687ca0000           MOV byte ptr [BX + 0xca],0x0
1000:02ee  e9e906               JMP 0x1000:09da
; undefined 1 bytes at 1000:02f1

; ==== FUNCTION FUN_1000_02f2 entry=1000:02f2 sig=undefined __cdecl16far FUN_1000_02f2(void)
1000:02f2  8cd8                 MOV AX,DS
1000:02f4  90                   NOP
1000:02f5  45                   INC BP
1000:02f6  55                   PUSH BP
1000:02f7  8bec                 MOV BP,SP
1000:02f9  1e                   PUSH DS
1000:02fa  8ed8                 MOV AX,DS
1000:02fc  83ec04               SUB SP,0x4
1000:02ff  8a7e0c               MOV BH,byte ptr [BP + 0xc]
1000:0302  8b460e               MOV AX,word ptr [BP + 0xe]
1000:0305  89460c               MOV word ptr [BP + 0xc],AX
1000:0308  eb0f                 JMP 0x1000:0319

; ==== FUNCTION FUN_1000_030a entry=1000:030a sig=undefined __cdecl16far FUN_1000_030a(void)
1000:030a  8cd8                 MOV AX,DS
1000:030c  90                   NOP
1000:030d  45                   INC BP
1000:030e  55                   PUSH BP
1000:030f  8bec                 MOV BP,SP
1000:0311  1e                   PUSH DS
1000:0312  8ed8                 MOV AX,DS
1000:0314  83ec04               SUB SP,0x4
1000:0317  32ff                 XOR BH,BH
1000:0319  887efc               MOV byte ptr [BP + -0x4],BH
1000:031c  8b460a               MOV AX,word ptr [BP + 0xa]
1000:031f  8bc8                 MOV CX,AX
1000:0321  c646fa00             MOV byte ptr [BP + -0x6],0x0
1000:0325  a90080               TEST AX,0x8000
1000:0328  7510                 JNZ 0x1000:033a
1000:032a  a90040               TEST AX,0x4000
1000:032d  7507                 JNZ 0x1000:0336
1000:032f  f6060b0180           TEST byte ptr [0x10b],0x80
1000:0334  7504                 JNZ 0x1000:033a
1000:0336  c646fa80             MOV byte ptr [BP + -0x6],0x80
1000:033a  1e                   PUSH DS
1000:033b  c55606               LDS DX,[BP + 0x6]
1000:033e  2403                 AND AL,0x3
1000:0340  0ac7                 OR AL,BH
1000:0342  b43d                 MOV AH,0x3d
1000:0344  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:034b  7407                 JZ 0x1000:0354
1000:034d  9a48003010           CALLF 0x1030:0048
1000:0352  eb02                 JMP 0x1000:0356
1000:0354  cd21                 INT 0x21
1000:0356  1f                   POP DS
1000:0357  7312                 JNC 0x1000:036b
1000:0359  83f802               CMP AX,0x2
1000:035c  7509                 JNZ 0x1000:0367
1000:035e  f7c10001             TEST CX,0x100
1000:0362  7403                 JZ 0x1000:0367
1000:0364  e94701               JMP 0x1000:04ae
1000:0367  f9                   STC
1000:0368  e98e06               JMP 0x1000:09f9
1000:036b  93                   XCHG AX,BX
1000:036c  8bc1                 MOV AX,CX
1000:036e  250005               AND AX,0x500
1000:0371  3d0005               CMP AX,0x500
1000:0374  7519                 JNZ 0x1000:038f
1000:0376  b43e                 MOV AH,0x3e
1000:0378  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:037f  7407                 JZ 0x1000:0388
1000:0381  9a48003010           CALLF 0x1030:0048
1000:0386  eb02                 JMP 0x1000:038a
1000:0388  cd21                 INT 0x21
1000:038a  b80011               MOV AX,0x1100
1000:038d  ebd8                 JMP 0x1000:0367
1000:038f  c646fb01             MOV byte ptr [BP + -0x5],0x1
1000:0393  b80044               MOV AX,0x4400
1000:0396  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:039d  7407                 JZ 0x1000:03a6
1000:039f  9a48003010           CALLF 0x1030:0048
1000:03a4  eb02                 JMP 0x1000:03a8
1000:03a6  cd21                 INT 0x21
1000:03a8  f6c280               TEST DL,0x80
1000:03ab  7404                 JZ 0x1000:03b1
1000:03ad  804efa40             OR byte ptr [BP + -0x6],0x40
1000:03b1  f646fa40             TEST byte ptr [BP + -0x6],0x40
1000:03b5  7403                 JZ 0x1000:03ba
1000:03b7  e9a101               JMP 0x1000:055b
1000:03ba  8b460a               MOV AX,word ptr [BP + 0xa]
1000:03bd  a90002               TEST AX,0x200
1000:03c0  744f                 JZ 0x1000:0411
1000:03c2  a90300               TEST AX,0x3
1000:03c5  7419                 JZ 0x1000:03e0
1000:03c7  33c9                 XOR CX,CX
1000:03c9  b440                 MOV AH,0x40
1000:03cb  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:03d2  7407                 JZ 0x1000:03db
1000:03d4  9a48003010           CALLF 0x1030:0048
1000:03d9  eb02                 JMP 0x1000:03dd
1000:03db  cd21                 INT 0x21
1000:03dd  e97b01               JMP 0x1000:055b
1000:03e0  b43e                 MOV AH,0x3e
1000:03e2  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:03e9  7407                 JZ 0x1000:03f2
1000:03eb  9a48003010           CALLF 0x1030:0048
1000:03f0  eb02                 JMP 0x1000:03f4
1000:03f2  cd21                 INT 0x21
1000:03f4  1e                   PUSH DS
1000:03f5  c55606               LDS DX,[BP + 0x6]
1000:03f8  b80043               MOV AX,0x4300
1000:03fb  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0402  7407                 JZ 0x1000:040b
1000:0404  9a48003010           CALLF 0x1030:0048
1000:0409  eb02                 JMP 0x1000:040d
1000:040b  cd21                 INT 0x21
1000:040d  1f                   POP DS
1000:040e  e9ba00               JMP 0x1000:04cb
1000:0411  f646fa80             TEST byte ptr [BP + -0x6],0x80
1000:0415  7503                 JNZ 0x1000:041a
1000:0417  e94101               JMP 0x1000:055b
1000:041a  a90200               TEST AX,0x2
1000:041d  7503                 JNZ 0x1000:0422
1000:041f  e93901               JMP 0x1000:055b
1000:0422  b9ffff               MOV CX,0xffff
1000:0425  8bd1                 MOV DX,CX
1000:0427  b80242               MOV AX,0x4202
1000:042a  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0431  7407                 JZ 0x1000:043a
1000:0433  9a48003010           CALLF 0x1030:0048
1000:0438  eb02                 JMP 0x1000:043c
1000:043a  cd21                 INT 0x21
1000:043c  f7d9                 NEG CX
1000:043e  1e                   PUSH DS
1000:043f  16                   PUSH SS
1000:0440  1f                   POP DS
1000:0441  8d56fd               LEA DX,[BP + -0x3]
1000:0444  b43f                 MOV AH,0x3f
1000:0446  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:044d  7407                 JZ 0x1000:0456
1000:044f  9a48003010           CALLF 0x1030:0048
1000:0454  eb02                 JMP 0x1000:0458
1000:0456  cd21                 INT 0x21
1000:0458  1f                   POP DS
1000:0459  0bc0                 OR AX,AX
1000:045b  7435                 JZ 0x1000:0492
1000:045d  807efd1a             CMP byte ptr [BP + -0x3],0x1a
1000:0461  752f                 JNZ 0x1000:0492
1000:0463  f7d9                 NEG CX
1000:0465  8bd1                 MOV DX,CX
1000:0467  b80242               MOV AX,0x4202
1000:046a  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0471  7407                 JZ 0x1000:047a
1000:0473  9a48003010           CALLF 0x1030:0048
1000:0478  eb02                 JMP 0x1000:047c
1000:047a  cd21                 INT 0x21
1000:047c  33c9                 XOR CX,CX
1000:047e  b440                 MOV AH,0x40
1000:0480  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0487  7407                 JZ 0x1000:0490
1000:0489  9a48003010           CALLF 0x1030:0048
1000:048e  eb02                 JMP 0x1000:0492
1000:0490  cd21                 INT 0x21
1000:0492  33c9                 XOR CX,CX
1000:0494  8bd1                 MOV DX,CX
1000:0496  b80042               MOV AX,0x4200
1000:0499  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:04a0  7407                 JZ 0x1000:04a9
1000:04a2  9a48003010           CALLF 0x1030:0048
1000:04a7  eb02                 JMP 0x1000:04ab
1000:04a9  cd21                 INT 0x21
1000:04ab  e9ad00               JMP 0x1000:055b
1000:04ae  c646fb00             MOV byte ptr [BP + -0x5],0x0
1000:04b2  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:04b5  e81101               CALL 0x1000:05c9
1000:04b8  894e0c               MOV word ptr [BP + 0xc],CX
1000:04bb  f646fcff             TEST byte ptr [BP + -0x4],0xff
1000:04bf  7507                 JNZ 0x1000:04c8
1000:04c1  f7460a0200           TEST word ptr [BP + 0xa],0x2
1000:04c6  7503                 JNZ 0x1000:04cb
1000:04c8  80e1fe               AND CL,0xfe
1000:04cb  1e                   PUSH DS
1000:04cc  c55606               LDS DX,[BP + 0x6]
1000:04cf  b43c                 MOV AH,0x3c
1000:04d1  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:04d8  7407                 JZ 0x1000:04e1
1000:04da  9a48003010           CALLF 0x1030:0048
1000:04df  eb02                 JMP 0x1000:04e3
1000:04e1  cd21                 INT 0x21
1000:04e3  1f                   POP DS
1000:04e4  7303                 JNC 0x1000:04e9
1000:04e6  e91005               JMP 0x1000:09f9
1000:04e9  93                   XCHG AX,BX
1000:04ea  f646fcff             TEST byte ptr [BP + -0x4],0xff
1000:04ee  7507                 JNZ 0x1000:04f7
1000:04f0  f7460a0200           TEST word ptr [BP + 0xa],0x2
1000:04f5  7564                 JNZ 0x1000:055b
1000:04f7  b43e                 MOV AH,0x3e
1000:04f9  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0500  7407                 JZ 0x1000:0509
1000:0502  9a48003010           CALLF 0x1030:0048
1000:0507  eb02                 JMP 0x1000:050b
1000:0509  cd21                 INT 0x21
1000:050b  8a460a               MOV AL,byte ptr [BP + 0xa]
1000:050e  2403                 AND AL,0x3
1000:0510  0a46fc               OR AL,byte ptr [BP + -0x4]
1000:0513  1e                   PUSH DS
1000:0514  c55606               LDS DX,[BP + 0x6]
1000:0517  b43d                 MOV AH,0x3d
1000:0519  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0520  7407                 JZ 0x1000:0529
1000:0522  9a48003010           CALLF 0x1030:0048
1000:0527  eb02                 JMP 0x1000:052b
1000:0529  cd21                 INT 0x21
1000:052b  1f                   POP DS
1000:052c  72b8                 JC 0x1000:04e6
1000:052e  93                   XCHG AX,BX
1000:052f  f646fb01             TEST byte ptr [BP + -0x5],0x1
1000:0533  7526                 JNZ 0x1000:055b
1000:0535  f7460c0100           TEST word ptr [BP + 0xc],0x1
1000:053a  741f                 JZ 0x1000:055b
1000:053c  80c901               OR CL,0x1
1000:053f  1e                   PUSH DS
1000:0540  c55606               LDS DX,[BP + 0x6]
1000:0543  b80143               MOV AX,0x4301
1000:0546  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:054d  7407                 JZ 0x1000:0556
1000:054f  9a48003010           CALLF 0x1030:0048
1000:0554  eb02                 JMP 0x1000:0558
1000:0556  cd21                 INT 0x21
1000:0558  1f                   POP DS
1000:0559  728b                 JC 0x1000:04e6
1000:055b  f646fa40             TEST byte ptr [BP + -0x6],0x40
1000:055f  7564                 JNZ 0x1000:05c5
1000:0561  1e                   PUSH DS
1000:0562  c55606               LDS DX,[BP + 0x6]
1000:0565  b80043               MOV AX,0x4300
1000:0568  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:056f  7407                 JZ 0x1000:0578
1000:0571  9a48003010           CALLF 0x1030:0048
1000:0576  eb02                 JMP 0x1000:057a
1000:0578  cd21                 INT 0x21
1000:057a  1f                   POP DS
1000:057b  8bc1                 MOV AX,CX
1000:057d  32c9                 XOR CL,CL
1000:057f  83e001               AND AX,0x1
1000:0582  7402                 JZ 0x1000:0586
1000:0584  b110                 MOV CL,0x10
1000:0586  f7460a0800           TEST word ptr [BP + 0xa],0x8
1000:058b  7403                 JZ 0x1000:0590
1000:058d  80c920               OR CL,0x20
1000:0590  3b1ec800             CMP BX,word ptr [0xc8]
1000:0594  721a                 JC 0x1000:05b0
1000:0596  b43e                 MOV AH,0x3e
1000:0598  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:059f  7407                 JZ 0x1000:05a8
1000:05a1  9a48003010           CALLF 0x1030:0048
1000:05a6  eb02                 JMP 0x1000:05aa
1000:05a8  cd21                 INT 0x21
1000:05aa  b80018               MOV AX,0x1800
1000:05ad  e9b7fd               JMP 0x1000:0367
1000:05b0  0a4efa               OR CL,byte ptr [BP + -0x6]
1000:05b3  80c901               OR CL,0x1
1000:05b6  888fca00             MOV byte ptr [BX + 0xca],CL
1000:05ba  8bc3                 MOV AX,BX
1000:05bc  83ed02               SUB BP,0x2
1000:05bf  8be5                 MOV SP,BP
1000:05c1  1f                   POP DS
1000:05c2  5d                   POP BP
1000:05c3  4d                   DEC BP
1000:05c4  cb                   RETF
1000:05c5  32c9                 XOR CL,CL
1000:05c7  ebc7                 JMP 0x1000:0590

; ==== FUNCTION FUN_1000_05c9 entry=1000:05c9 sig=undefined __cdecl16near FUN_1000_05c9(void)
1000:05c9  a1bc00               MOV AX,[0xbc]
1000:05cc  f7d0                 NOT AX
1000:05ce  23c1                 AND AX,CX
1000:05d0  33c9                 XOR CX,CX
1000:05d2  a880                 TEST AL,0x80
1000:05d4  7503                 JNZ 0x1000:05d9
1000:05d6  80c901               OR CL,0x1
1000:05d9  c3                   RET

; ==== FUNCTION thunk_FUN_1000_0e90 entry=1000:05da sig=undefined __cdecl16far thunk_FUN_1000_0e90(void)
1000:05da  e9b308               JMP 0x1000:0e90
; undefined 1 bytes at 1000:05dd

; ==== FUNCTION FUN_1000_05de entry=1000:05de sig=undefined __cdecl16far FUN_1000_05de(void)
1000:05de  8cd8                 MOV AX,DS
1000:05e0  90                   NOP
1000:05e1  45                   INC BP
1000:05e2  55                   PUSH BP
1000:05e3  8bec                 MOV BP,SP
1000:05e5  1e                   PUSH DS
1000:05e6  8ed8                 MOV AX,DS
1000:05e8  56                   PUSH SI
1000:05e9  57                   PUSH DI
1000:05ea  8b560a               MOV DX,word ptr [BP + 0xa]
1000:05ed  0bd2                 OR DX,DX
1000:05ef  7e57                 JLE 0x1000:0648
1000:05f1  4a                   DEC DX
1000:05f2  8b5e0c               MOV BX,word ptr [BP + 0xc]
1000:05f5  c47e06               LES DI,[BP + 0x6]
1000:05f8  0bd2                 OR DX,DX
1000:05fa  7456                 JZ 0x1000:0652
1000:05fc  8b4f04               MOV CX,word ptr [BX + 0x4]
1000:05ff  e320                 JCXZ 0x1000:0621
1000:0601  3bca                 CMP CX,DX
1000:0603  7602                 JBE 0x1000:0607
1000:0605  8bca                 MOV CX,DX
1000:0607  1e                   PUSH DS
1000:0608  c537                 LDS SI,[BX]
1000:060a  b40a                 MOV AH,0xa
1000:060c  51                   PUSH CX
1000:060d  90                   NOP
1000:060e  ac                   LODSB SI
1000:060f  aa                   STOSB ES:DI
1000:0610  38e0                 CMP AL,AH
1000:0612  e0fa                 LOOPNZ 0x1000:060e
1000:0614  58                   POP AX
1000:0615  1f                   POP DS
1000:0616  8937                 MOV word ptr [BX],SI
1000:0618  7433                 JZ 0x1000:064d
1000:061a  294704               SUB word ptr [BX + 0x4],AX
1000:061d  2bd0                 SUB DX,AX
1000:061f  ebd7                 JMP 0x1000:05f8
1000:0621  06                   PUSH ES
1000:0622  53                   PUSH BX
1000:0623  52                   PUSH DX
1000:0624  1e                   PUSH DS
1000:0625  53                   PUSH BX
1000:0626  0e                   PUSH CS
1000:0627  e80e04               CALL 0x1000:0a38
1000:062a  83c404               ADD SP,0x4
1000:062d  5a                   POP DX
1000:062e  5b                   POP BX
1000:062f  07                   POP ES
1000:0630  83f8ff               CMP AX,-0x1
1000:0633  7408                 JZ 0x1000:063d
1000:0635  aa                   STOSB ES:DI
1000:0636  3c0a                 CMP AL,0xa
1000:0638  7418                 JZ 0x1000:0652
1000:063a  4a                   DEC DX
1000:063b  ebbb                 JMP 0x1000:05f8
1000:063d  3b7e06               CMP DI,word ptr [BP + 0x6]
1000:0640  7406                 JZ 0x1000:0648
1000:0642  f6470a20             TEST byte ptr [BX + 0xa],0x20
1000:0646  740a                 JZ 0x1000:0652
1000:0648  33c0                 XOR AX,AX
1000:064a  99                   CWD
1000:064b  eb0e                 JMP 0x1000:065b
1000:064d  2bc1                 SUB AX,CX
1000:064f  294704               SUB word ptr [BX + 0x4],AX
1000:0652  33c0                 XOR AX,AX
1000:0654  aa                   STOSB ES:DI
1000:0655  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0658  8b5608               MOV DX,word ptr [BP + 0x8]
1000:065b  5f                   POP DI
1000:065c  5e                   POP SI
1000:065d  83ed02               SUB BP,0x2
1000:0660  8be5                 MOV SP,BP
1000:0662  1f                   POP DS
1000:0663  5d                   POP BP
1000:0664  4d                   DEC BP
1000:0665  cb                   RETF

; ==== FUNCTION FUN_1000_0666 entry=1000:0666 sig=undefined __cdecl16far FUN_1000_0666(void)
1000:0666  55                   PUSH BP
1000:0667  8bec                 MOV BP,SP
1000:0669  83ec20               SUB SP,0x20
1000:066c  56                   PUSH SI
1000:066d  57                   PUSH DI
1000:066e  16                   PUSH SS
1000:066f  07                   POP ES
1000:0670  b91000               MOV CX,0x10
1000:0673  33c0                 XOR AX,AX
1000:0675  8d7ee0               LEA DI,[BP + -0x20]
1000:0678  f3ab                 STOSW.REP ES:DI
1000:067a  1e                   PUSH DS
1000:067b  07                   POP ES
1000:067c  c5760a               LDS SI,[BP + 0xa]
1000:067f  ac                   LODSB SI
1000:0680  0ac0                 OR AL,AL
1000:0682  7414                 JZ 0x1000:0698
1000:0684  8bf8                 MOV DI,AX
1000:0686  8bc8                 MOV CX,AX
1000:0688  b001                 MOV AL,0x1
1000:068a  80e107               AND CL,0x7
1000:068d  d2e0                 SHL AL,CL
1000:068f  b103                 MOV CL,0x3
1000:0691  d3ef                 SHR DI,CL
1000:0693  0843e0               OR byte ptr [BP + DI + -0x20],AL
1000:0696  ebe7                 JMP 0x1000:067f
1000:0698  c57606               LDS SI,[BP + 0x6]
1000:069b  8cd8                 MOV AX,DS
1000:069d  0bc6                 OR AX,SI
1000:069f  7505                 JNZ 0x1000:06a6
1000:06a1  26c536a800           LDS SI,ES:[0xa8]
1000:06a6  ac                   LODSB SI
1000:06a7  25ff00               AND AX,0xff
1000:06aa  750f                 JNZ 0x1000:06bb
1000:06ac  4e                   DEC SI
1000:06ad  268936a800           MOV word ptr ES:[0xa8],SI
1000:06b2  268c1eaa00           MOV word ptr ES:[0xaa],DS
1000:06b7  8ed8                 MOV AX,DS
1000:06b9  eb48                 JMP 0x1000:0703
1000:06bb  8bf8                 MOV DI,AX
1000:06bd  8bc8                 MOV CX,AX
1000:06bf  b001                 MOV AL,0x1
1000:06c1  80e107               AND CL,0x7
1000:06c4  d2e0                 SHL AL,CL
1000:06c6  b103                 MOV CL,0x3
1000:06c8  d3ef                 SHR DI,CL
1000:06ca  2243e0               AND AL,byte ptr [BP + DI + -0x20]
1000:06cd  75d7                 JNZ 0x1000:06a6
1000:06cf  8d44ff               LEA AX,[SI + -0x1]
1000:06d2  26a3a800             MOV ES:[0xa8],AX
1000:06d6  268c1eaa00           MOV word ptr ES:[0xaa],DS
1000:06db  ac                   LODSB SI
1000:06dc  25ff00               AND AX,0xff
1000:06df  7505                 JNZ 0x1000:06e6
1000:06e1  8d44ff               LEA AX,[SI + -0x1]
1000:06e4  eb18                 JMP 0x1000:06fe
1000:06e6  8bf8                 MOV DI,AX
1000:06e8  8bc8                 MOV CX,AX
1000:06ea  b001                 MOV AL,0x1
1000:06ec  80e107               AND CL,0x7
1000:06ef  d2e0                 SHL AL,CL
1000:06f1  b103                 MOV CL,0x3
1000:06f3  d3ef                 SHR DI,CL
1000:06f5  2243e0               AND AL,byte ptr [BP + DI + -0x20]
1000:06f8  74e1                 JZ 0x1000:06db
1000:06fa  8864ff               MOV byte ptr [SI + -0x1],AH
1000:06fd  96                   XCHG AX,SI
1000:06fe  268706a800           XCHG word ptr ES:[0xa8],AX
1000:0703  8cda                 MOV DX,DS
1000:0705  06                   PUSH ES
1000:0706  1f                   POP DS
1000:0707  5f                   POP DI
1000:0708  5e                   POP SI
1000:0709  8be5                 MOV SP,BP
1000:070b  5d                   POP BP
1000:070c  cb                   RETF
; undefined 1 bytes at 1000:070d

; ==== FUNCTION FUN_1000_070e entry=1000:070e sig=undefined FUN_1000_070e(void)
1000:070e  8cd8                 MOV AX,DS
1000:0710  90                   NOP
1000:0711  45                   INC BP
1000:0712  55                   PUSH BP
1000:0713  8bec                 MOV BP,SP
1000:0715  1e                   PUSH DS
1000:0716  8ed8                 MOV AX,DS
1000:0718  1e                   PUSH DS
1000:0719  c55606               LDS DX,[BP + 0x6]
1000:071c  b80043               MOV AX,0x4300
1000:071f  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0726  7407                 JZ 0x1000:072f
1000:0728  9a48003010           CALLF 0x1030:0048
1000:072d  eb02                 JMP 0x1000:0731
1000:072f  cd21                 INT 0x21
1000:0731  1f                   POP DS
1000:0732  720f                 JC 0x1000:0743
1000:0734  f6460a02             TEST byte ptr [BP + 0xa],0x2
1000:0738  7409                 JZ 0x1000:0743
1000:073a  f6c101               TEST CL,0x1
1000:073d  7404                 JZ 0x1000:0743
1000:073f  b8000d               MOV AX,0xd00
1000:0742  f9                   STC
1000:0743  e99402               JMP 0x1000:09da

; ==== FUNCTION FUN_1000_0746 entry=1000:0746 sig=undefined __cdecl16far FUN_1000_0746(void)
1000:0746  8cd8                 MOV AX,DS
1000:0748  90                   NOP
1000:0749  45                   INC BP
1000:074a  55                   PUSH BP
1000:074b  8bec                 MOV BP,SP
1000:074d  1e                   PUSH DS
1000:074e  8ed8                 MOV AX,DS
1000:0750  ff369000             PUSH word ptr [0x90]
1000:0754  ff369200             PUSH word ptr [0x92]
1000:0758  ff369400             PUSH word ptr [0x94]
1000:075c  ff369800             PUSH word ptr [0x98]
1000:0760  ff369600             PUSH word ptr [0x96]
1000:0764  9a7c000810           CALLF 0x1008:007c
1000:0769  83ed02               SUB BP,0x2
1000:076c  8be5                 MOV SP,BP
1000:076e  1f                   POP DS
1000:076f  5d                   POP BP
1000:0770  4d                   DEC BP
1000:0771  cb                   RETF

; ==== FUNCTION FUN_1000_0772 entry=1000:0772 sig=undefined __cdecl16far FUN_1000_0772(void)
1000:0772  8cd8                 MOV AX,DS
1000:0774  90                   NOP
1000:0775  45                   INC BP
1000:0776  55                   PUSH BP
1000:0777  8bec                 MOV BP,SP
1000:0779  1e                   PUSH DS
1000:077a  8ed8                 MOV AX,DS
1000:077c  8b0e2e01             MOV CX,word ptr [0x12e]
1000:0780  e314                 JCXZ 0x1000:0796
1000:0782  33f6                 XOR SI,SI
1000:0784  a13001               MOV AX,[0x130]
1000:0787  8b163201             MOV DX,word ptr [0x132]
1000:078b  33db                 XOR BX,BX
1000:078d  ff1e2c01             CALLF [0x12c]
1000:0791  7303                 JNC 0x1000:0796
1000:0793  e9fe0a               JMP 0x1000:1294
1000:0796  be3801               MOV SI,0x138
1000:0799  bf3801               MOV DI,0x138
1000:079c  e8a300               CALL 0x1000:0842
1000:079f  be3801               MOV SI,0x138
1000:07a2  bf3801               MOV DI,0x138
1000:07a5  e89a00               CALL 0x1000:0842
1000:07a8  be3801               MOV SI,0x138
1000:07ab  bf3801               MOV DI,0x138
1000:07ae  e89100               CALL 0x1000:0842
1000:07b1  83ed02               SUB BP,0x2
1000:07b4  8be5                 MOV SP,BP
1000:07b6  1f                   POP DS
1000:07b7  5d                   POP BP
1000:07b8  4d                   DEC BP
1000:07b9  cb                   RETF

; ==== FUNCTION FUN_1000_07ba entry=1000:07ba sig=undefined __cdecl16far FUN_1000_07ba(void)
1000:07ba  8cd8                 MOV AX,DS
1000:07bc  90                   NOP
1000:07bd  45                   INC BP
1000:07be  55                   PUSH BP
1000:07bf  8bec                 MOV BP,SP
1000:07c1  1e                   PUSH DS
1000:07c2  8ed8                 MOV AX,DS
1000:07c4  56                   PUSH SI
1000:07c5  57                   PUSH DI
1000:07c6  b90001               MOV CX,0x100
1000:07c9  eb0f                 JMP 0x1000:07da

; ==== FUNCTION recovered_runtime_entry_07cb entry=1000:07cb sig=undefined __cdecl16far recovered_runtime_entry_07cb(void)
1000:07cb  8cd8                 MOV AX,DS
1000:07cd  90                   NOP
1000:07ce  45                   INC BP
1000:07cf  55                   PUSH BP
1000:07d0  8bec                 MOV BP,SP
1000:07d2  1e                   PUSH DS
1000:07d3  8ed8                 MOV AX,DS
1000:07d5  56                   PUSH SI
1000:07d6  57                   PUSH DI
1000:07d7  b90101               MOV CX,0x101
1000:07da  882eef00             MOV byte ptr [0xef],CH
1000:07de  51                   PUSH CX
1000:07df  0ac9                 OR CL,CL
1000:07e1  7512                 JNZ 0x1000:07f5
1000:07e3  be00ac               MOV SI,0xac00
1000:07e6  bf00ac               MOV DI,0xac00
1000:07e9  e85600               CALL 0x1000:0842
1000:07ec  be3801               MOV SI,0x138
1000:07ef  bf3801               MOV DI,0x138
1000:07f2  e84d00               CALL 0x1000:0842
1000:07f5  be3801               MOV SI,0x138
1000:07f8  bf3801               MOV DI,0x138
1000:07fb  e84400               CALL 0x1000:0842
1000:07fe  be3801               MOV SI,0x138
1000:0801  bf3801               MOV DI,0x138
1000:0804  e83b00               CALL 0x1000:0842
1000:0807  e8c00e               CALL 0x1000:16ca
1000:080a  e8cb0a               CALL 0x1000:12d8
1000:080d  58                   POP AX
1000:080e  5f                   POP DI
1000:080f  5e                   POP SI
1000:0810  83ed02               SUB BP,0x2
1000:0813  8be5                 MOV SP,BP
1000:0815  1f                   POP DS
1000:0816  5d                   POP BP
1000:0817  4d                   DEC BP
1000:0818  cb                   RETF

; ==== FUNCTION recovered_runtime_cleanup_0819 entry=1000:0819 sig=undefined __cdecl16near recovered_runtime_cleanup_0819(void)
1000:0819  8b0e2e01             MOV CX,word ptr [0x12e]
1000:081d  e307                 JCXZ 0x1000:0826
1000:081f  bb0200               MOV BX,0x2
1000:0822  ff1e2c01             CALLF [0x12c]
1000:0826  1e                   PUSH DS
1000:0827  c516ac00             LDS DX,[0xac]
1000:082b  b80025               MOV AX,0x2500
1000:082e  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0835  7407                 JZ 0x1000:083e
1000:0837  9a48003010           CALLF 0x1030:0048
1000:083c  eb02                 JMP 0x1000:0840
1000:083e  cd21                 INT 0x21
1000:0840  1f                   POP DS
1000:0841  c3                   RET

; ==== FUNCTION FUN_1000_0842 entry=1000:0842 sig=undefined __cdecl16near FUN_1000_0842(void)
1000:0842  3bf7                 CMP SI,DI
1000:0844  730e                 JNC 0x1000:0854
1000:0846  83ef04               SUB DI,0x4
1000:0849  8b05                 MOV AX,word ptr [DI]
1000:084b  0b4502               OR AX,word ptr [DI + 0x2]
1000:084e  74f2                 JZ 0x1000:0842
1000:0850  ff1d                 CALLF [DI]
1000:0852  ebee                 JMP 0x1000:0842
1000:0854  c3                   RET
; undefined 1 bytes at 1000:0855

; ==== FUNCTION FUN_1000_0856 entry=1000:0856 sig=undefined __cdecl16far FUN_1000_0856(void)
1000:0856  8cd8                 MOV AX,DS
1000:0858  90                   NOP
1000:0859  45                   INC BP
1000:085a  55                   PUSH BP
1000:085b  8bec                 MOV BP,SP
1000:085d  1e                   PUSH DS
1000:085e  8ed8                 MOV AX,DS
1000:0860  b8fc00               MOV AX,0xfc
1000:0863  50                   PUSH AX
1000:0864  0e                   PUSH CS
1000:0865  e8f706               CALL 0x1000:0f5f
1000:0868  b8ff00               MOV AX,0xff
1000:086b  50                   PUSH AX
1000:086c  0e                   PUSH CS
1000:086d  e8ef06               CALL 0x1000:0f5f
1000:0870  83ed02               SUB BP,0x2
1000:0873  8be5                 MOV SP,BP
1000:0875  1f                   POP DS
1000:0876  5d                   POP BP
1000:0877  4d                   DEC BP
1000:0878  cb                   RETF
; undefined 1 bytes at 1000:0879

; ==== FUNCTION FUN_1000_087a entry=1000:087a sig=undefined __cdecl16far FUN_1000_087a(void)
1000:087a  8cd8                 MOV AX,DS
1000:087c  90                   NOP
1000:087d  45                   INC BP
1000:087e  55                   PUSH BP
1000:087f  8bec                 MOV BP,SP
1000:0881  1e                   PUSH DS
1000:0882  8ed8                 MOV AX,DS
1000:0884  83ec06               SUB SP,0x6
1000:0887  1e                   PUSH DS
1000:0888  9a54003010           CALLF 0x1030:0054
1000:088d  0bc0                 OR AX,AX
1000:088f  7403                 JZ 0x1000:0894
1000:0891  ba0000               MOV DX,0x0
1000:0894  8bda                 MOV BX,DX
1000:0896  8ec2                 MOV DX,ES
1000:0898  8c46fc               MOV word ptr [BP + -0x4],ES
1000:089b  8c5ef8               MOV word ptr [BP + -0x8],DS
1000:089e  33c0                 XOR AX,AX
1000:08a0  33f6                 XOR SI,SI
1000:08a2  33ff                 XOR DI,DI
1000:08a4  b9ffff               MOV CX,0xffff
1000:08a7  0bdb                 OR BX,BX
1000:08a9  740e                 JZ 0x1000:08b9
1000:08ab  26803e000000         CMP byte ptr ES:[0x0],0x0
1000:08b1  7406                 JZ 0x1000:08b9
1000:08b3  f2ae                 SCASB.REPNE ES:DI
1000:08b5  46                   INC SI
1000:08b6  ae                   SCASB ES:DI
1000:08b7  75fa                 JNZ 0x1000:08b3
1000:08b9  8bc7                 MOV AX,DI
1000:08bb  40                   INC AX
1000:08bc  24fe                 AND AL,0xfe
1000:08be  46                   INC SI
1000:08bf  8bfe                 MOV DI,SI
1000:08c1  d1e6                 SHL SI,0x1
1000:08c3  d1e6                 SHL SI,0x1
1000:08c5  b90900               MOV CX,0x9
1000:08c8  e8cf09               CALL 0x1000:129a
1000:08cb  52                   PUSH DX
1000:08cc  50                   PUSH AX
1000:08cd  8bc6                 MOV AX,SI
1000:08cf  e8c809               CALL 0x1000:129a
1000:08d2  a3e400               MOV [0xe4],AX
1000:08d5  8916e600             MOV word ptr [0xe6],DX
1000:08d9  8956fa               MOV word ptr [BP + -0x6],DX
1000:08dc  06                   PUSH ES
1000:08dd  1f                   POP DS
1000:08de  8bcf                 MOV CX,DI
1000:08e0  8bd8                 MOV BX,AX
1000:08e2  33f6                 XOR SI,SI
1000:08e4  5f                   POP DI
1000:08e5  07                   POP ES
1000:08e6  49                   DEC CX
1000:08e7  e316                 JCXZ 0x1000:08ff
1000:08e9  8e5efa               MOV DS,word ptr [BP + -0x6]
1000:08ec  893f                 MOV word ptr [BX],DI
1000:08ee  8c4702               MOV word ptr [BX + 0x2],ES
1000:08f1  83c304               ADD BX,0x4
1000:08f4  8e5efc               MOV DS,word ptr [BP + -0x4]
1000:08f7  ac                   LODSB SI
1000:08f8  aa                   STOSB ES:DI
1000:08f9  0ac0                 OR AL,AL
1000:08fb  75fa                 JNZ 0x1000:08f7
1000:08fd  e2ea                 LOOP 0x1000:08e9
1000:08ff  8e5efa               MOV DS,word ptr [BP + -0x6]
1000:0902  890f                 MOV word ptr [BX],CX
1000:0904  894f02               MOV word ptr [BX + 0x2],CX
1000:0907  1f                   POP DS
1000:0908  83ed02               SUB BP,0x2
1000:090b  8be5                 MOV SP,BP
1000:090d  1f                   POP DS
1000:090e  5d                   POP BP
1000:090f  4d                   DEC BP
1000:0910  cb                   RETF
; undefined 1 bytes at 1000:0911

; ==== FUNCTION FUN_1000_0912 entry=1000:0912 sig=undefined FUN_1000_0912(void)
1000:0912  8cd8                 MOV AX,DS
1000:0914  90                   NOP
1000:0915  45                   INC BP
1000:0916  55                   PUSH BP
1000:0917  8bec                 MOV BP,SP
1000:0919  1e                   PUSH DS
1000:091a  8ed8                 MOV AX,DS
1000:091c  83ec04               SUB SP,0x4
1000:091f  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:0922  3b1ec800             CMP BX,word ptr [0xc8]
1000:0926  7205                 JC 0x1000:092d
1000:0928  b80009               MOV AX,0x900
1000:092b  eb41                 JMP 0x1000:096e
1000:092d  833e100100           CMP word ptr [0x110],0x0
1000:0932  747f                 JZ 0x1000:09b3
1000:0934  f7460a0080           TEST word ptr [BP + 0xa],0x8000
1000:0939  7478                 JZ 0x1000:09b3
1000:093b  837e0c00             CMP word ptr [BP + 0xc],0x0
1000:093f  742a                 JZ 0x1000:096b
1000:0941  33c9                 XOR CX,CX
1000:0943  8bd1                 MOV DX,CX
1000:0945  b80142               MOV AX,0x4201
1000:0948  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:094f  7407                 JZ 0x1000:0958
1000:0951  9a48003010           CALLF 0x1030:0048
1000:0956  eb02                 JMP 0x1000:095a
1000:0958  cd21                 INT 0x21
1000:095a  727b                 JC 0x1000:09d7
1000:095c  f7460c0200           TEST word ptr [BP + 0xc],0x2
1000:0961  750e                 JNZ 0x1000:0971
1000:0963  034608               ADD AX,word ptr [BP + 0x8]
1000:0966  13560a               ADC DX,word ptr [BP + 0xa]
1000:0969  7948                 JNS 0x1000:09b3
1000:096b  b80016               MOV AX,0x1600
1000:096e  f9                   STC
1000:096f  eb66                 JMP 0x1000:09d7
1000:0971  8956fc               MOV word ptr [BP + -0x4],DX
1000:0974  8946fa               MOV word ptr [BP + -0x6],AX
1000:0977  8bd1                 MOV DX,CX
1000:0979  b80242               MOV AX,0x4202
1000:097c  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0983  7407                 JZ 0x1000:098c
1000:0985  9a48003010           CALLF 0x1030:0048
1000:098a  eb02                 JMP 0x1000:098e
1000:098c  cd21                 INT 0x21
1000:098e  034608               ADD AX,word ptr [BP + 0x8]
1000:0991  13560a               ADC DX,word ptr [BP + 0xa]
1000:0994  791d                 JNS 0x1000:09b3
1000:0996  8b4efc               MOV CX,word ptr [BP + -0x4]
1000:0999  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:099c  b80042               MOV AX,0x4200
1000:099f  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:09a6  7407                 JZ 0x1000:09af
1000:09a8  9a48003010           CALLF 0x1030:0048
1000:09ad  eb02                 JMP 0x1000:09b1
1000:09af  cd21                 INT 0x21
1000:09b1  ebb8                 JMP 0x1000:096b
1000:09b3  8b5608               MOV DX,word ptr [BP + 0x8]
1000:09b6  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:09b9  8a460c               MOV AL,byte ptr [BP + 0xc]
1000:09bc  b442                 MOV AH,0x42
1000:09be  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:09c5  7407                 JZ 0x1000:09ce
1000:09c7  9a48003010           CALLF 0x1030:0048
1000:09cc  eb02                 JMP 0x1000:09d0
1000:09ce  cd21                 INT 0x21
1000:09d0  7205                 JC 0x1000:09d7
1000:09d2  80a7ca00fd           AND byte ptr [BX + 0xca],0xfd
1000:09d7  e91f00               JMP 0x1000:09f9

; ==== FUNCTION FUN_1000_09da entry=1000:09da sig=undefined __cdecl16far FUN_1000_09da(void)
1000:09da  721f                 JC 0x1000:09fb
1000:09dc  33c0                 XOR AX,AX
1000:09de  83ed02               SUB BP,0x2
1000:09e1  8be5                 MOV SP,BP
1000:09e3  1f                   POP DS
1000:09e4  5d                   POP BP
1000:09e5  4d                   DEC BP
1000:09e6  cb                   RETF

; ==== FUNCTION FUN_1000_09e7 entry=1000:09e7 sig=undefined __cdecl16far FUN_1000_09e7(void)
1000:09e7  73f3                 JNC 0x1000:09dc
1000:09e9  50                   PUSH AX
1000:09ea  e82400               CALL 0x1000:0a11
1000:09ed  58                   POP AX
1000:09ee  32e4                 XOR AH,AH
1000:09f0  83ed02               SUB BP,0x2
1000:09f3  8be5                 MOV SP,BP
1000:09f5  1f                   POP DS
1000:09f6  5d                   POP BP
1000:09f7  4d                   DEC BP
1000:09f8  cb                   RETF

; ==== FUNCTION FUN_1000_09f9 entry=1000:09f9 sig=undefined __cdecl16far FUN_1000_09f9(void)
1000:09f9  7307                 JNC 0x1000:0a02
1000:09fb  e81300               CALL 0x1000:0a11
1000:09fe  b8ffff               MOV AX,0xffff
1000:0a01  99                   CWD
1000:0a02  83ed02               SUB BP,0x2
1000:0a05  8be5                 MOV SP,BP
1000:0a07  1f                   POP DS
1000:0a08  5d                   POP BP
1000:0a09  4d                   DEC BP
1000:0a0a  cb                   RETF

; ==== FUNCTION recovered_wrapper_0a0b entry=1000:0a0b sig=undefined __cdecl16far recovered_wrapper_0a0b(void)
1000:0a0b  32e4                 XOR AH,AH
1000:0a0d  e80100               CALL 0x1000:0a11
1000:0a10  cb                   RETF

; ==== FUNCTION FUN_1000_0a11 entry=1000:0a11 sig=undefined __cdecl16near FUN_1000_0a11(void)
1000:0a11  a2c600               MOV [0xc6],AL
1000:0a14  0ae4                 OR AH,AH
1000:0a16  751b                 JNZ 0x1000:0a33
1000:0a18  3c22                 CMP AL,0x22
1000:0a1a  730c                 JNC 0x1000:0a28
1000:0a1c  3c20                 CMP AL,0x20
1000:0a1e  7204                 JC 0x1000:0a24
1000:0a20  b005                 MOV AL,0x5
1000:0a22  eb06                 JMP 0x1000:0a2a
1000:0a24  3c13                 CMP AL,0x13
1000:0a26  7602                 JBE 0x1000:0a2a
1000:0a28  b013                 MOV AL,0x13
1000:0a2a  bbf600               MOV BX,0xf6
1000:0a2d  d7                   XLAT BX
1000:0a2e  98                   CBW
1000:0a2f  a3ba00               MOV [0xba],AX
1000:0a32  c3                   RET
1000:0a33  8ac4                 MOV AL,AH
1000:0a35  ebf7                 JMP 0x1000:0a2e
; undefined 1 bytes at 1000:0a37

; ==== FUNCTION FUN_1000_0a38 entry=1000:0a38 sig=undefined __cdecl16far FUN_1000_0a38(void)
1000:0a38  8cd8                 MOV AX,DS
1000:0a3a  90                   NOP
1000:0a3b  45                   INC BP
1000:0a3c  55                   PUSH BP
1000:0a3d  8bec                 MOV BP,SP
1000:0a3f  1e                   PUSH DS
1000:0a40  8ed8                 MOV AX,DS
1000:0a42  56                   PUSH SI
1000:0a43  57                   PUSH DI
1000:0a44  8b7606               MOV SI,word ptr [BP + 0x6]
1000:0a47  8a440a               MOV AL,byte ptr [SI + 0xa]
1000:0a4a  a883                 TEST AL,0x83
1000:0a4c  745f                 JZ 0x1000:0aad
1000:0a4e  a840                 TEST AL,0x40
1000:0a50  755b                 JNZ 0x1000:0aad
1000:0a52  a802                 TEST AL,0x2
1000:0a54  7548                 JNZ 0x1000:0a9e
1000:0a56  0c01                 OR AL,0x1
1000:0a58  88440a               MOV byte ptr [SI + 0xa],AL
1000:0a5b  8bfe                 MOV DI,SI
1000:0a5d  81ef3801             SUB DI,0x138
1000:0a61  81c72802             ADD DI,0x228
1000:0a65  a80c                 TEST AL,0xc
1000:0a67  750d                 JNZ 0x1000:0a76
1000:0a69  f60501               TEST byte ptr [DI],0x1
1000:0a6c  7508                 JNZ 0x1000:0a76
1000:0a6e  1e                   PUSH DS
1000:0a6f  56                   PUSH SI
1000:0a70  e86708               CALL 0x1000:12da
1000:0a73  83c404               ADD SP,0x4
1000:0a76  8b4406               MOV AX,word ptr [SI + 0x6]
1000:0a79  8904                 MOV word ptr [SI],AX
1000:0a7b  ff7502               PUSH word ptr [DI + 0x2]
1000:0a7e  ff7408               PUSH word ptr [SI + 0x8]
1000:0a81  50                   PUSH AX
1000:0a82  33db                 XOR BX,BX
1000:0a84  8a5c0b               MOV BL,byte ptr [SI + 0xb]
1000:0a87  53                   PUSH BX
1000:0a88  0e                   PUSH CS
1000:0a89  e84805               CALL 0x1000:0fd4
1000:0a8c  83c408               ADD SP,0x8
1000:0a8f  0bc0                 OR AX,AX
1000:0a91  7411                 JZ 0x1000:0aa4
1000:0a93  83f8ff               CMP AX,-0x1
1000:0a96  751a                 JNZ 0x1000:0ab2
1000:0a98  804c0a20             OR byte ptr [SI + 0xa],0x20
1000:0a9c  eb0a                 JMP 0x1000:0aa8
1000:0a9e  804c0a20             OR byte ptr [SI + 0xa],0x20
1000:0aa2  eb09                 JMP 0x1000:0aad
1000:0aa4  804c0a10             OR byte ptr [SI + 0xa],0x10
1000:0aa8  c744040000           MOV word ptr [SI + 0x4],0x0
1000:0aad  b8ffff               MOV AX,0xffff
1000:0ab0  eb25                 JMP 0x1000:0ad7
1000:0ab2  8abfca00             MOV BH,byte ptr [BX + 0xca]
1000:0ab6  80e782               AND BH,0x82
1000:0ab9  80ff82               CMP BH,0x82
1000:0abc  750b                 JNZ 0x1000:0ac9
1000:0abe  8a7c0a               MOV BH,byte ptr [SI + 0xa]
1000:0ac1  f6c782               TEST BH,0x82
1000:0ac4  7503                 JNZ 0x1000:0ac9
1000:0ac6  800d20               OR byte ptr [DI],0x20
1000:0ac9  48                   DEC AX
1000:0aca  894404               MOV word ptr [SI + 0x4],AX
1000:0acd  c41c                 LES BX,[SI]
1000:0acf  33c0                 XOR AX,AX
1000:0ad1  268a07               MOV AL,byte ptr ES:[BX]
1000:0ad4  43                   INC BX
1000:0ad5  891c                 MOV word ptr [SI],BX
1000:0ad7  5f                   POP DI
1000:0ad8  5e                   POP SI
1000:0ad9  83ed02               SUB BP,0x2
1000:0adc  8be5                 MOV SP,BP
1000:0ade  1f                   POP DS
1000:0adf  5d                   POP BP
1000:0ae0  4d                   DEC BP
1000:0ae1  cb                   RETF

; ==== FUNCTION FUN_1000_0ae2 entry=1000:0ae2 sig=undefined __cdecl16near FUN_1000_0ae2(void)
1000:0ae2  55                   PUSH BP
1000:0ae3  8bec                 MOV BP,SP
1000:0ae5  56                   PUSH SI
1000:0ae6  8b7604               MOV SI,word ptr [BP + 0x4]
1000:0ae9  8a440a               MOV AL,byte ptr [SI + 0xa]
1000:0aec  a883                 TEST AL,0x83
1000:0aee  7426                 JZ 0x1000:0b16
1000:0af0  a808                 TEST AL,0x8
1000:0af2  7422                 JZ 0x1000:0b16
1000:0af4  ff7408               PUSH word ptr [SI + 0x8]
1000:0af7  ff7406               PUSH word ptr [SI + 0x6]
1000:0afa  9a5c150010           CALLF 0x1000:155c
1000:0aff  83c404               ADD SP,0x4
1000:0b02  80640af7             AND byte ptr [SI + 0xa],0xf7
1000:0b06  33c0                 XOR AX,AX
1000:0b08  894406               MOV word ptr [SI + 0x6],AX
1000:0b0b  894408               MOV word ptr [SI + 0x8],AX
1000:0b0e  8904                 MOV word ptr [SI],AX
1000:0b10  894402               MOV word ptr [SI + 0x2],AX
1000:0b13  894404               MOV word ptr [SI + 0x4],AX
1000:0b16  5e                   POP SI
1000:0b17  5d                   POP BP
1000:0b18  c3                   RET
; undefined 1 bytes at 1000:0b19

; ==== FUNCTION FUN_1000_0b1a entry=1000:0b1a sig=undefined __cdecl16far FUN_1000_0b1a(void)
1000:0b1a  45                   INC BP
1000:0b1b  55                   PUSH BP
1000:0b1c  8bec                 MOV BP,SP
1000:0b1e  1e                   PUSH DS
1000:0b1f  83ec0c               SUB SP,0xc
1000:0b22  57                   PUSH DI
1000:0b23  56                   PUSH SI
1000:0b24  a00e01               MOV AL,[0x10e]
1000:0b27  8846fa               MOV byte ptr [BP + -0x6],AL
1000:0b2a  c746f80000           MOV word ptr [BP + -0x8],0x0
1000:0b2f  c45e0a               LES BX,[BP + 0xa]
1000:0b32  268a07               MOV AL,byte ptr ES:[BX]
1000:0b35  98                   CBW
1000:0b36  3d7700               CMP AX,0x77
1000:0b39  7457                 JZ 0x1000:0b92
1000:0b3b  7708                 JA 0x1000:0b45
1000:0b3d  2c61                 SUB AL,0x61
1000:0b3f  745b                 JZ 0x1000:0b9c
1000:0b41  2c11                 SUB AL,0x11
1000:0b43  7407                 JZ 0x1000:0b4c
1000:0b45  33c0                 XOR AX,AX
1000:0b47  99                   CWD
1000:0b48  e90501               JMP 0x1000:0c50
; undefined 1 bytes at 1000:0b4b
1000:0b4c  33f6                 XOR SI,SI
1000:0b4e  c646fc01             MOV byte ptr [BP + -0x4],0x1
1000:0b52  c746f60100           MOV word ptr [BP + -0xa],0x1
1000:0b57  ff460a               INC word ptr [BP + 0xa]
1000:0b5a  c45e0a               LES BX,[BP + 0xa]
1000:0b5d  26803f00             CMP byte ptr ES:[BX],0x0
1000:0b61  7503                 JNZ 0x1000:0b66
1000:0b63  e98a00               JMP 0x1000:0bf0
1000:0b66  837ef600             CMP word ptr [BP + -0xa],0x0
1000:0b6a  7503                 JNZ 0x1000:0b6f
1000:0b6c  e98100               JMP 0x1000:0bf0
1000:0b6f  268a07               MOV AL,byte ptr ES:[BX]
1000:0b72  98                   CBW
1000:0b73  3d7400               CMP AX,0x74
1000:0b76  743c                 JZ 0x1000:0bb4
1000:0b78  7710                 JA 0x1000:0b8a
1000:0b7a  2c2b                 SUB AL,0x2b
1000:0b7c  7424                 JZ 0x1000:0ba2
1000:0b7e  2c37                 SUB AL,0x37
1000:0b80  743e                 JZ 0x1000:0bc0
1000:0b82  fec8                 DEC AL
1000:0b84  7446                 JZ 0x1000:0bcc
1000:0b86  2c0b                 SUB AL,0xb
1000:0b88  7454                 JZ 0x1000:0bde
1000:0b8a  c746f60000           MOV word ptr [BP + -0xa],0x0
1000:0b8f  ebc6                 JMP 0x1000:0b57
; undefined 1 bytes at 1000:0b91
1000:0b92  be0103               MOV SI,0x301
1000:0b95  c646fc02             MOV byte ptr [BP + -0x4],0x2
1000:0b99  ebb7                 JMP 0x1000:0b52
; undefined 1 bytes at 1000:0b9b
1000:0b9c  be0901               MOV SI,0x109
1000:0b9f  ebf4                 JMP 0x1000:0b95
; undefined 1 bytes at 1000:0ba1
1000:0ba2  f7c60200             TEST SI,0x2
1000:0ba6  75e2                 JNZ 0x1000:0b8a
1000:0ba8  83ce02               OR SI,0x2
1000:0bab  83e6fe               AND SI,0xfffe
1000:0bae  c646fc80             MOV byte ptr [BP + -0x4],0x80
1000:0bb2  eba3                 JMP 0x1000:0b57
1000:0bb4  f7c600c0             TEST SI,0xc000
1000:0bb8  75d0                 JNZ 0x1000:0b8a
1000:0bba  81ce0040             OR SI,0x4000
1000:0bbe  eb97                 JMP 0x1000:0b57
1000:0bc0  f7c600c0             TEST SI,0xc000
1000:0bc4  75c4                 JNZ 0x1000:0b8a
1000:0bc6  81ce0080             OR SI,0x8000
1000:0bca  eb8b                 JMP 0x1000:0b57
1000:0bcc  837ef800             CMP word ptr [BP + -0x8],0x0
1000:0bd0  75b8                 JNZ 0x1000:0b8a
1000:0bd2  c746f80100           MOV word ptr [BP + -0x8],0x1
1000:0bd7  804efa40             OR byte ptr [BP + -0x6],0x40
1000:0bdb  e979ff               JMP 0x1000:0b57
1000:0bde  837ef800             CMP word ptr [BP + -0x8],0x0
1000:0be2  75a6                 JNZ 0x1000:0b8a
1000:0be4  c746f80100           MOV word ptr [BP + -0x8],0x1
1000:0be9  8066fabf             AND byte ptr [BP + -0x6],0xbf
1000:0bed  e967ff               JMP 0x1000:0b57
1000:0bf0  68a401               PUSH 0x1a4
1000:0bf3  ff760e               PUSH word ptr [BP + 0xe]
1000:0bf6  56                   PUSH SI
1000:0bf7  ff7608               PUSH word ptr [BP + 0x8]
1000:0bfa  ff7606               PUSH word ptr [BP + 0x6]
1000:0bfd  9af2020010           CALLF 0x1000:02f2
1000:0c02  83c40a               ADD SP,0xa
1000:0c05  8946f4               MOV word ptr [BP + -0xc],AX
1000:0c08  0bc0                 OR AX,AX
1000:0c0a  7d03                 JGE 0x1000:0c0f
1000:0c0c  e936ff               JMP 0x1000:0b45
1000:0c0f  ff060c01             INC word ptr [0x10c]
1000:0c13  8b4610               MOV AX,word ptr [BP + 0x10]
1000:0c16  8bf8                 MOV DI,AX
1000:0c18  8bc8                 MOV CX,AX
1000:0c1a  81e93801             SUB CX,0x138
1000:0c1e  81c12802             ADD CX,0x228
1000:0c22  8bd8                 MOV BX,AX
1000:0c24  8a46fc               MOV AL,byte ptr [BP + -0x4]
1000:0c27  88470a               MOV byte ptr [BX + 0xa],AL
1000:0c2a  2bc0                 SUB AX,AX
1000:0c2c  894502               MOV word ptr [DI + 0x2],AX
1000:0c2f  8905                 MOV word ptr [DI],AX
1000:0c31  894508               MOV word ptr [DI + 0x8],AX
1000:0c34  894506               MOV word ptr [DI + 0x6],AX
1000:0c37  8a46f4               MOV AL,byte ptr [BP + -0xc]
1000:0c3a  88450b               MOV byte ptr [DI + 0xb],AL
1000:0c3d  8bd9                 MOV BX,CX
1000:0c3f  8a46fa               MOV AL,byte ptr [BP + -0x6]
1000:0c42  8807                 MOV byte ptr [BX],AL
1000:0c44  33c0                 XOR AX,AX
1000:0c46  894504               MOV word ptr [DI + 0x4],AX
1000:0c49  894704               MOV word ptr [BX + 0x4],AX
1000:0c4c  8bc7                 MOV AX,DI
1000:0c4e  8cda                 MOV DX,DS
1000:0c50  5e                   POP SI
1000:0c51  5f                   POP DI
1000:0c52  8d66fe               LEA SP,[BP + -0x2]
1000:0c55  1f                   POP DS
1000:0c56  5d                   POP BP
1000:0c57  4d                   DEC BP
1000:0c58  cb                   RETF
; undefined 1 bytes at 1000:0c59

; ==== FUNCTION FUN_1000_0c5a entry=1000:0c5a sig=undefined __cdecl16far FUN_1000_0c5a(void)
1000:0c5a  45                   INC BP
1000:0c5b  55                   PUSH BP
1000:0c5c  8bec                 MOV BP,SP
1000:0c5e  1e                   PUSH DS
1000:0c5f  56                   PUSH SI
1000:0c60  8b4608               MOV AX,word ptr [BP + 0x8]
1000:0c63  0b4606               OR AX,word ptr [BP + 0x6]
1000:0c66  7508                 JNZ 0x1000:0c70
1000:0c68  6a00                 PUSH 0x0
1000:0c6a  e8d700               CALL 0x1000:0d44
1000:0c6d  eb3f                 JMP 0x1000:0cae
; undefined 1 bytes at 1000:0c6f
1000:0c70  ff7608               PUSH word ptr [BP + 0x8]
1000:0c73  ff7606               PUSH word ptr [BP + 0x6]
1000:0c76  e83d00               CALL 0x1000:0cb6
1000:0c79  83c404               ADD SP,0x4
1000:0c7c  0bc0                 OR AX,AX
1000:0c7e  7406                 JZ 0x1000:0c86
1000:0c80  b8ffff               MOV AX,0xffff
1000:0c83  eb29                 JMP 0x1000:0cae
; undefined 1 bytes at 1000:0c85
1000:0c86  8b7606               MOV SI,word ptr [BP + 0x6]
1000:0c89  81ee3801             SUB SI,0x138
1000:0c8d  81c62802             ADD SI,0x228
1000:0c91  f60440               TEST byte ptr [SI],0x40
1000:0c94  7418                 JZ 0x1000:0cae
1000:0c96  c45e06               LES BX,[BP + 0x6]
1000:0c99  2ae4                 SUB AH,AH
1000:0c9b  268a470b             MOV AL,byte ptr ES:[BX + 0xb]
1000:0c9f  50                   PUSH AX
1000:0ca0  9a760f0010           CALLF 0x1000:0f76
1000:0ca5  83c402               ADD SP,0x2
1000:0ca8  3d0100               CMP AX,0x1
1000:0cab  f5                   CMC
1000:0cac  1bc0                 SBB AX,AX
1000:0cae  5e                   POP SI
1000:0caf  8d66fe               LEA SP,[BP + -0x2]
1000:0cb2  1f                   POP DS
1000:0cb3  5d                   POP BP
1000:0cb4  4d                   DEC BP
1000:0cb5  cb                   RETF

; ==== FUNCTION FUN_1000_0cb6 entry=1000:0cb6 sig=undefined __cdecl16near FUN_1000_0cb6(void)
1000:0cb6  c8020000             ENTER 0x2,0x0
1000:0cba  57                   PUSH DI
1000:0cbb  56                   PUSH SI
1000:0cbc  33ff                 XOR DI,DI
1000:0cbe  8b4604               MOV AX,word ptr [BP + 0x4]
1000:0cc1  8bd8                 MOV BX,AX
1000:0cc3  8bf0                 MOV SI,AX
1000:0cc5  8a4f0a               MOV CL,byte ptr [BX + 0xa]
1000:0cc8  8bd1                 MOV DX,CX
1000:0cca  80e103               AND CL,0x3
1000:0ccd  80f902               CMP CL,0x2
1000:0cd0  7549                 JNZ 0x1000:0d1b
1000:0cd2  f6c208               TEST DL,0x8
1000:0cd5  750b                 JNZ 0x1000:0ce2
1000:0cd7  81eb3801             SUB BX,0x138
1000:0cdb  f687280201           TEST byte ptr [BX + 0x228],0x1
1000:0ce0  7439                 JZ 0x1000:0d1b
1000:0ce2  8b04                 MOV AX,word ptr [SI]
1000:0ce4  2b4406               SUB AX,word ptr [SI + 0x6]
1000:0ce7  8946fe               MOV word ptr [BP + -0x2],AX
1000:0cea  0bc0                 OR AX,AX
1000:0cec  7e2d                 JLE 0x1000:0d1b
1000:0cee  50                   PUSH AX
1000:0cef  ff7408               PUSH word ptr [SI + 0x8]
1000:0cf2  ff7406               PUSH word ptr [SI + 0x6]
1000:0cf5  8a440b               MOV AL,byte ptr [SI + 0xb]
1000:0cf8  2ae4                 SUB AH,AH
1000:0cfa  50                   PUSH AX
1000:0cfb  9a20110010           CALLF 0x1000:1120
1000:0d00  83c408               ADD SP,0x8
1000:0d03  3b46fe               CMP AX,word ptr [BP + -0x2]
1000:0d06  750c                 JNZ 0x1000:0d14
1000:0d08  f6440a80             TEST byte ptr [SI + 0xa],0x80
1000:0d0c  740d                 JZ 0x1000:0d1b
1000:0d0e  80640afd             AND byte ptr [SI + 0xa],0xfd
1000:0d12  eb07                 JMP 0x1000:0d1b
1000:0d14  804c0a20             OR byte ptr [SI + 0xa],0x20
1000:0d18  bfffff               MOV DI,0xffff
1000:0d1b  8b4406               MOV AX,word ptr [SI + 0x6]
1000:0d1e  8b5408               MOV DX,word ptr [SI + 0x8]
1000:0d21  8904                 MOV word ptr [SI],AX
1000:0d23  895402               MOV word ptr [SI + 0x2],DX
1000:0d26  c744040000           MOV word ptr [SI + 0x4],0x0
1000:0d2b  8bc7                 MOV AX,DI
1000:0d2d  5e                   POP SI
1000:0d2e  5f                   POP DI
1000:0d2f  c9                   LEAVE
1000:0d30  c3                   RET
; undefined 1 bytes at 1000:0d31

; ==== FUNCTION FUN_1000_0d32 entry=1000:0d32 sig=undefined __cdecl16far FUN_1000_0d32(void)
1000:0d32  45                   INC BP
1000:0d33  55                   PUSH BP
1000:0d34  8bec                 MOV BP,SP
1000:0d36  1e                   PUSH DS
1000:0d37  6a01                 PUSH 0x1
1000:0d39  e80800               CALL 0x1000:0d44
1000:0d3c  8d66fe               LEA SP,[BP + -0x2]
1000:0d3f  1f                   POP DS
1000:0d40  5d                   POP BP
1000:0d41  4d                   DEC BP
1000:0d42  cb                   RETF
; undefined 1 bytes at 1000:0d43

; ==== FUNCTION FUN_1000_0d44 entry=1000:0d44 sig=undefined __stdcall16near FUN_1000_0d44(void)
1000:0d44  c8020000             ENTER 0x2,0x0
1000:0d48  57                   PUSH DI
1000:0d49  56                   PUSH SI
1000:0d4a  be3801               MOV SI,0x138
1000:0d4d  33ff                 XOR DI,DI
1000:0d4f  897efe               MOV word ptr [BP + -0x2],DI
1000:0d52  eb21                 JMP 0x1000:0d75
1000:0d54  837e0400             CMP word ptr [BP + 0x4],0x0
1000:0d58  7518                 JNZ 0x1000:0d72
1000:0d5a  f6440a02             TEST byte ptr [SI + 0xa],0x2
1000:0d5e  7412                 JZ 0x1000:0d72
1000:0d60  1e                   PUSH DS
1000:0d61  56                   PUSH SI
1000:0d62  9a5a0c0010           CALLF 0x1000:0c5a
1000:0d67  83c404               ADD SP,0x4
1000:0d6a  40                   INC AX
1000:0d6b  7505                 JNZ 0x1000:0d72
1000:0d6d  c746feffff           MOV word ptr [BP + -0x2],0xffff
1000:0d72  83c60c               ADD SI,0xc
1000:0d75  3936f400             CMP word ptr [0xf4],SI
1000:0d79  721d                 JC 0x1000:0d98
1000:0d7b  837e0401             CMP word ptr [BP + 0x4],0x1
1000:0d7f  75d3                 JNZ 0x1000:0d54
1000:0d81  f6440a83             TEST byte ptr [SI + 0xa],0x83
1000:0d85  74cd                 JZ 0x1000:0d54
1000:0d87  1e                   PUSH DS
1000:0d88  56                   PUSH SI
1000:0d89  9a5a0c0010           CALLF 0x1000:0c5a
1000:0d8e  83c404               ADD SP,0x4
1000:0d91  40                   INC AX
1000:0d92  74de                 JZ 0x1000:0d72
1000:0d94  47                   INC DI
1000:0d95  ebdb                 JMP 0x1000:0d72
; undefined 1 bytes at 1000:0d97
1000:0d98  837e0401             CMP word ptr [BP + 0x4],0x1
1000:0d9c  7504                 JNZ 0x1000:0da2
1000:0d9e  8bc7                 MOV AX,DI
1000:0da0  eb03                 JMP 0x1000:0da5
1000:0da2  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:0da5  5e                   POP SI
1000:0da6  5f                   POP DI
1000:0da7  c9                   LEAVE
1000:0da8  c20200               RET 0x2
; undefined 1 bytes at 1000:0dab

; ==== FUNCTION FUN_1000_0dac entry=1000:0dac sig=undefined __cdecl16far FUN_1000_0dac(void)
1000:0dac  45                   INC BP
1000:0dad  55                   PUSH BP
1000:0dae  8bec                 MOV BP,SP
1000:0db0  1e                   PUSH DS
1000:0db1  83ec04               SUB SP,0x4
1000:0db4  56                   PUSH SI
1000:0db5  be3801               MOV SI,0x138
1000:0db8  2bc0                 SUB AX,AX
1000:0dba  8946fc               MOV word ptr [BP + -0x4],AX
1000:0dbd  8946fa               MOV word ptr [BP + -0x6],AX
1000:0dc0  eb03                 JMP 0x1000:0dc5
1000:0dc2  83c60c               ADD SI,0xc
1000:0dc5  3936f400             CMP word ptr [0xf4],SI
1000:0dc9  7226                 JC 0x1000:0df1
1000:0dcb  f6440a83             TEST byte ptr [SI + 0xa],0x83
1000:0dcf  75f1                 JNZ 0x1000:0dc2
1000:0dd1  c6440a00             MOV byte ptr [SI + 0xa],0x0
1000:0dd5  c744040000           MOV word ptr [SI + 0x4],0x0
1000:0dda  2bc0                 SUB AX,AX
1000:0ddc  894408               MOV word ptr [SI + 0x8],AX
1000:0ddf  894406               MOV word ptr [SI + 0x6],AX
1000:0de2  894402               MOV word ptr [SI + 0x2],AX
1000:0de5  8904                 MOV word ptr [SI],AX
1000:0de7  c6440bff             MOV byte ptr [SI + 0xb],0xff
1000:0deb  8976fa               MOV word ptr [BP + -0x6],SI
1000:0dee  8c5efc               MOV word ptr [BP + -0x4],DS
1000:0df1  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:0df4  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:0df7  5e                   POP SI
1000:0df8  8d66fe               LEA SP,[BP + -0x2]
1000:0dfb  1f                   POP DS
1000:0dfc  5d                   POP BP
1000:0dfd  4d                   DEC BP
1000:0dfe  cb                   RETF
; undefined 1 bytes at 1000:0dff

; ==== FUNCTION FUN_1000_0e00 entry=1000:0e00 sig=undefined __cdecl16far FUN_1000_0e00(void)
1000:0e00  55                   PUSH BP
1000:0e01  8bec                 MOV BP,SP
1000:0e03  8bd7                 MOV DX,DI
1000:0e05  8bde                 MOV BX,SI
1000:0e07  1e                   PUSH DS
1000:0e08  c47e06               LES DI,[BP + 0x6]
1000:0e0b  33c0                 XOR AX,AX
1000:0e0d  b9ffff               MOV CX,0xffff
1000:0e10  f2ae                 SCASB.REPNE ES:DI
1000:0e12  8d75ff               LEA SI,[DI + -0x1]
1000:0e15  c47e0a               LES DI,[BP + 0xa]
1000:0e18  b9ffff               MOV CX,0xffff
1000:0e1b  f2ae                 SCASB.REPNE ES:DI
1000:0e1d  f7d1                 NOT CX
1000:0e1f  7403                 JZ 0x1000:0e24
1000:0e21  2bf9                 SUB DI,CX
1000:0e23  41                   INC CX
1000:0e24  2bf9                 SUB DI,CX
1000:0e26  8cc0                 MOV AX,ES
1000:0e28  8ed8                 MOV AX,DS
1000:0e2a  8e4608               MOV ES,word ptr [BP + 0x8]
1000:0e2d  87fe                 XCHG SI,DI
1000:0e2f  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0e32  0bc9                 OR CX,CX
1000:0e34  7505                 JNZ 0x1000:0e3b
1000:0e36  a5                   MOVSW ES:DI,SI
1000:0e37  49                   DEC CX
1000:0e38  49                   DEC CX
1000:0e39  eb08                 JMP 0x1000:0e43
1000:0e3b  f7c60100             TEST SI,0x1
1000:0e3f  7402                 JZ 0x1000:0e43
1000:0e41  a4                   MOVSB ES:DI,SI
1000:0e42  49                   DEC CX
1000:0e43  d1e9                 SHR CX,0x1
1000:0e45  f3a5                 MOVSW.REP ES:DI,SI
1000:0e47  13c9                 ADC CX,CX
1000:0e49  f3a4                 MOVSB.REP ES:DI,SI
1000:0e4b  8bf3                 MOV SI,BX
1000:0e4d  8bfa                 MOV DI,DX
1000:0e4f  1f                   POP DS
1000:0e50  8cc2                 MOV DX,ES
1000:0e52  5d                   POP BP
1000:0e53  cb                   RETF

; ==== FUNCTION FUN_1000_0e54 entry=1000:0e54 sig=undefined __cdecl16far FUN_1000_0e54(void)
1000:0e54  55                   PUSH BP
1000:0e55  8bec                 MOV BP,SP
1000:0e57  8bd7                 MOV DX,DI
1000:0e59  8bde                 MOV BX,SI
1000:0e5b  1e                   PUSH DS
1000:0e5c  c5760a               LDS SI,[BP + 0xa]
1000:0e5f  8bfe                 MOV DI,SI
1000:0e61  8cd8                 MOV AX,DS
1000:0e63  8ec0                 MOV AX,ES
1000:0e65  33c0                 XOR AX,AX
1000:0e67  b9ffff               MOV CX,0xffff
1000:0e6a  f2ae                 SCASB.REPNE ES:DI
1000:0e6c  f7d1                 NOT CX
1000:0e6e  c47e06               LES DI,[BP + 0x6]
1000:0e71  8bc7                 MOV AX,DI
1000:0e73  7404                 JZ 0x1000:0e79
1000:0e75  a5                   MOVSW ES:DI,SI
1000:0e76  49                   DEC CX
1000:0e77  eb06                 JMP 0x1000:0e7f
1000:0e79  a801                 TEST AL,0x1
1000:0e7b  7402                 JZ 0x1000:0e7f
1000:0e7d  a4                   MOVSB ES:DI,SI
1000:0e7e  49                   DEC CX
1000:0e7f  d1e9                 SHR CX,0x1
1000:0e81  f3a5                 MOVSW.REP ES:DI,SI
1000:0e83  13c9                 ADC CX,CX
1000:0e85  f3a4                 MOVSB.REP ES:DI,SI
1000:0e87  8bf3                 MOV SI,BX
1000:0e89  8bfa                 MOV DI,DX
1000:0e8b  1f                   POP DS
1000:0e8c  8cc2                 MOV DX,ES
1000:0e8e  5d                   POP BP
1000:0e8f  cb                   RETF

; ==== FUNCTION FUN_1000_0e90 entry=1000:0e90 sig=undefined __cdecl16far FUN_1000_0e90(void)
1000:0e90  55                   PUSH BP
1000:0e91  8bec                 MOV BP,SP
1000:0e93  57                   PUSH DI
1000:0e94  56                   PUSH SI
1000:0e95  1e                   PUSH DS
1000:0e96  c57606               LDS SI,[BP + 0x6]
1000:0e99  33c0                 XOR AX,AX
1000:0e9b  99                   CWD
1000:0e9c  33db                 XOR BX,BX
1000:0e9e  ac                   LODSB SI
1000:0e9f  3c20                 CMP AL,0x20
1000:0ea1  74fb                 JZ 0x1000:0e9e
1000:0ea3  3c09                 CMP AL,0x9
1000:0ea5  74f7                 JZ 0x1000:0e9e
1000:0ea7  50                   PUSH AX
1000:0ea8  3c2d                 CMP AL,0x2d
1000:0eaa  7404                 JZ 0x1000:0eb0
1000:0eac  3c2b                 CMP AL,0x2b
1000:0eae  7501                 JNZ 0x1000:0eb1
1000:0eb0  ac                   LODSB SI
1000:0eb1  3c39                 CMP AL,0x39
1000:0eb3  771f                 JA 0x1000:0ed4
1000:0eb5  2c30                 SUB AL,0x30
1000:0eb7  721b                 JC 0x1000:0ed4
1000:0eb9  d1e3                 SHL BX,0x1
1000:0ebb  d1d2                 RCL DX,0x1
1000:0ebd  8bcb                 MOV CX,BX
1000:0ebf  8bfa                 MOV DI,DX
1000:0ec1  d1e3                 SHL BX,0x1
1000:0ec3  d1d2                 RCL DX,0x1
1000:0ec5  d1e3                 SHL BX,0x1
1000:0ec7  d1d2                 RCL DX,0x1
1000:0ec9  03d9                 ADD BX,CX
1000:0ecb  13d7                 ADC DX,DI
1000:0ecd  03d8                 ADD BX,AX
1000:0ecf  83d200               ADC DX,0x0
1000:0ed2  ebdc                 JMP 0x1000:0eb0
1000:0ed4  58                   POP AX
1000:0ed5  3c2d                 CMP AL,0x2d
1000:0ed7  93                   XCHG AX,BX
1000:0ed8  7507                 JNZ 0x1000:0ee1
1000:0eda  f7d8                 NEG AX
1000:0edc  83d200               ADC DX,0x0
1000:0edf  f7da                 NEG DX
1000:0ee1  1f                   POP DS
1000:0ee2  5e                   POP SI
1000:0ee3  5f                   POP DI
1000:0ee4  5d                   POP BP
1000:0ee5  cb                   RETF

; ==== FUNCTION FUN_1000_0ee6 entry=1000:0ee6 sig=undefined FUN_1000_0ee6(void)
1000:0ee6  55                   PUSH BP
1000:0ee7  8bec                 MOV BP,SP
1000:0ee9  56                   PUSH SI
1000:0eea  57                   PUSH DI
1000:0eeb  b301                 MOV BL,0x1
1000:0eed  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:0ef0  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0ef3  33d2                 XOR DX,DX
1000:0ef5  83f90a               CMP CX,0xa
1000:0ef8  7501                 JNZ 0x1000:0efb
1000:0efa  99                   CWD
1000:0efb  1e                   PUSH DS
1000:0efc  c57e08               LDS DI,[BP + 0x8]
1000:0eff  e93104               JMP 0x1000:1333

; ==== FUNCTION FUN_1000_0f02 entry=1000:0f02 sig=undefined FUN_1000_0f02(void)
1000:0f02  8cd8                 MOV AX,DS
1000:0f04  90                   NOP
1000:0f05  45                   INC BP
1000:0f06  55                   PUSH BP
1000:0f07  8bec                 MOV BP,SP
1000:0f09  1e                   PUSH DS
1000:0f0a  8ed8                 MOV AX,DS
1000:0f0c  1e                   PUSH DS
1000:0f0d  c55606               LDS DX,[BP + 0x6]
1000:0f10  b441                 MOV AH,0x41
1000:0f12  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0f19  7407                 JZ 0x1000:0f22
1000:0f1b  9a48003010           CALLF 0x1030:0048
1000:0f20  eb02                 JMP 0x1000:0f24
1000:0f22  cd21                 INT 0x21
1000:0f24  1f                   POP DS
1000:0f25  e9b2fa               JMP 0x1000:09da

; ==== FUNCTION FUN_1000_0f28 entry=1000:0f28 sig=undefined __stdcall16far FUN_1000_0f28(void)
1000:0f28  8cd8                 MOV AX,DS
1000:0f2a  90                   NOP
1000:0f2b  45                   INC BP
1000:0f2c  55                   PUSH BP
1000:0f2d  8bec                 MOV BP,SP
1000:0f2f  1e                   PUSH DS
1000:0f30  8ed8                 MOV AX,DS
1000:0f32  56                   PUSH SI
1000:0f33  57                   PUSH DI
1000:0f34  1e                   PUSH DS
1000:0f35  07                   POP ES
1000:0f36  8b5606               MOV DX,word ptr [BP + 0x6]
1000:0f39  be2203               MOV SI,0x322
1000:0f3c  ad                   LODSW SI
1000:0f3d  3bc2                 CMP AX,DX
1000:0f3f  7410                 JZ 0x1000:0f51
1000:0f41  40                   INC AX
1000:0f42  96                   XCHG AX,SI
1000:0f43  740c                 JZ 0x1000:0f51
1000:0f45  97                   XCHG AX,DI
1000:0f46  33c0                 XOR AX,AX
1000:0f48  b9ffff               MOV CX,0xffff
1000:0f4b  f2ae                 SCASB.REPNE ES:DI
1000:0f4d  8bf7                 MOV SI,DI
1000:0f4f  ebeb                 JMP 0x1000:0f3c
1000:0f51  96                   XCHG AX,SI
1000:0f52  5f                   POP DI
1000:0f53  5e                   POP SI
1000:0f54  83ed02               SUB BP,0x2
1000:0f57  8be5                 MOV SP,BP
1000:0f59  1f                   POP DS
1000:0f5a  5d                   POP BP
1000:0f5b  4d                   DEC BP
1000:0f5c  ca0200               RETF 0x2

; ==== FUNCTION FUN_1000_0f5f entry=1000:0f5f sig=undefined __stdcall16far FUN_1000_0f5f(void)
1000:0f5f  8cd8                 MOV AX,DS
1000:0f61  90                   NOP
1000:0f62  45                   INC BP
1000:0f63  55                   PUSH BP
1000:0f64  8bec                 MOV BP,SP
1000:0f66  1e                   PUSH DS
1000:0f67  8ed8                 MOV AX,DS
1000:0f69  57                   PUSH DI
1000:0f6a  5f                   POP DI
1000:0f6b  83ed02               SUB BP,0x2
1000:0f6e  8be5                 MOV SP,BP
1000:0f70  1f                   POP DS
1000:0f71  5d                   POP BP
1000:0f72  4d                   DEC BP
1000:0f73  ca0200               RETF 0x2

; ==== FUNCTION FUN_1000_0f76 entry=1000:0f76 sig=undefined __cdecl16far FUN_1000_0f76(void)
1000:0f76  45                   INC BP
1000:0f77  55                   PUSH BP
1000:0f78  8bec                 MOV BP,SP
1000:0f7a  1e                   PUSH DS
1000:0f7b  57                   PUSH DI
1000:0f7c  56                   PUSH SI
1000:0f7d  8b7606               MOV SI,word ptr [BP + 0x6]
1000:0f80  0bf6                 OR SI,SI
1000:0f82  7c06                 JL 0x1000:0f8a
1000:0f84  3936c800             CMP word ptr [0xc8],SI
1000:0f88  7f0c                 JG 0x1000:0f96
1000:0f8a  c706ba000900         MOV word ptr [0xba],0x9
1000:0f90  b8ffff               MOV AX,0xffff
1000:0f93  eb36                 JMP 0x1000:0fcb
; undefined 1 bytes at 1000:0f95
1000:0f96  a0c000               MOV AL,[0xc0]
1000:0f99  8a26c100             MOV AH,byte ptr [0xc1]
1000:0f9d  3d1e03               CMP AX,0x31e
1000:0fa0  7d04                 JGE 0x1000:0fa6
1000:0fa2  33c0                 XOR AX,AX
1000:0fa4  eb25                 JMP 0x1000:0fcb
1000:0fa6  f684ca0001           TEST byte ptr [SI + 0xca],0x1
1000:0fab  7413                 JZ 0x1000:0fc0
1000:0fad  56                   PUSH SI
1000:0fae  9a24160010           CALLF 0x1000:1624
1000:0fb3  83c402               ADD SP,0x2
1000:0fb6  8bf8                 MOV DI,AX
1000:0fb8  0bf8                 OR DI,AX
1000:0fba  740d                 JZ 0x1000:0fc9
1000:0fbc  893ec600             MOV word ptr [0xc6],DI
1000:0fc0  c706ba000900         MOV word ptr [0xba],0x9
1000:0fc6  bfffff               MOV DI,0xffff
1000:0fc9  8bc7                 MOV AX,DI
1000:0fcb  5e                   POP SI
1000:0fcc  5f                   POP DI
1000:0fcd  8d66fe               LEA SP,[BP + -0x2]
1000:0fd0  1f                   POP DS
1000:0fd1  5d                   POP BP
1000:0fd2  4d                   DEC BP
1000:0fd3  cb                   RETF

; ==== FUNCTION FUN_1000_0fd4 entry=1000:0fd4 sig=undefined FUN_1000_0fd4(void)
1000:0fd4  8cd8                 MOV AX,DS
1000:0fd6  90                   NOP
1000:0fd7  45                   INC BP
1000:0fd8  55                   PUSH BP
1000:0fd9  8bec                 MOV BP,SP
1000:0fdb  1e                   PUSH DS
1000:0fdc  8ed8                 MOV AX,DS
1000:0fde  83ec02               SUB SP,0x2
1000:0fe1  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:0fe4  3b1ec800             CMP BX,word ptr [0xc8]
1000:0fe8  7206                 JC 0x1000:0ff0
1000:0fea  f9                   STC
1000:0feb  b80009               MOV AX,0x900
1000:0fee  eb77                 JMP 0x1000:1067
1000:0ff0  33c0                 XOR AX,AX
1000:0ff2  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:0ff5  e370                 JCXZ 0x1000:1067
1000:0ff7  f687ca0002           TEST byte ptr [BX + 0xca],0x2
1000:0ffc  7569                 JNZ 0x1000:1067
1000:0ffe  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:1001  1e                   PUSH DS
1000:1002  c55608               LDS DX,[BP + 0x8]
1000:1005  b43f                 MOV AH,0x3f
1000:1007  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:100e  7407                 JZ 0x1000:1017
1000:1010  9a48003010           CALLF 0x1030:0048
1000:1015  eb02                 JMP 0x1000:1019
1000:1017  cd21                 INT 0x21
1000:1019  1f                   POP DS
1000:101a  7304                 JNC 0x1000:1020
1000:101c  b409                 MOV AH,0x9
1000:101e  eb47                 JMP 0x1000:1067
1000:1020  f687ca0080           TEST byte ptr [BX + 0xca],0x80
1000:1025  7440                 JZ 0x1000:1067
1000:1027  80a7ca00fb           AND byte ptr [BX + 0xca],0xfb
1000:102c  56                   PUSH SI
1000:102d  57                   PUSH DI
1000:102e  1e                   PUSH DS
1000:102f  07                   POP ES
1000:1030  8e5e0a               MOV DS,word ptr [BP + 0xa]
1000:1033  fc                   CLD
1000:1034  8bf2                 MOV SI,DX
1000:1036  8bfa                 MOV DI,DX
1000:1038  8bc8                 MOV CX,AX
1000:103a  e327                 JCXZ 0x1000:1063
1000:103c  b40d                 MOV AH,0xd
1000:103e  803c0a               CMP byte ptr [SI],0xa
1000:1041  7506                 JNZ 0x1000:1049
1000:1043  26808fca0004         OR byte ptr ES:[BX + 0xca],0x4
1000:1049  ac                   LODSB SI
1000:104a  38e0                 CMP AL,AH
1000:104c  741c                 JZ 0x1000:106a
1000:104e  3c1a                 CMP AL,0x1a
1000:1050  7508                 JNZ 0x1000:105a
1000:1052  26808fca0002         OR byte ptr ES:[BX + 0xca],0x2
1000:1058  eb05                 JMP 0x1000:105f
1000:105a  8805                 MOV byte ptr [DI],AL
1000:105c  47                   INC DI
1000:105d  e2ea                 LOOP 0x1000:1049
1000:105f  8bc7                 MOV AX,DI
1000:1061  2bc2                 SUB AX,DX
1000:1063  06                   PUSH ES
1000:1064  1f                   POP DS
1000:1065  5f                   POP DI
1000:1066  5e                   POP SI
1000:1067  e98ff9               JMP 0x1000:09f9
1000:106a  83f901               CMP CX,0x1
1000:106d  7407                 JZ 0x1000:1076
1000:106f  803c0a               CMP byte ptr [SI],0xa
1000:1072  74e9                 JZ 0x1000:105d
1000:1074  ebe4                 JMP 0x1000:105a
1000:1076  06                   PUSH ES
1000:1077  1f                   POP DS
1000:1078  f687ca0040           TEST byte ptr [BX + 0xca],0x40
1000:107d  743c                 JZ 0x1000:10bb
1000:107f  b80044               MOV AX,0x4400
1000:1082  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:1089  7407                 JZ 0x1000:1092
1000:108b  9a48003010           CALLF 0x1030:0048
1000:1090  eb02                 JMP 0x1000:1094
1000:1092  cd21                 INT 0x21
1000:1094  f7c22000             TEST DX,0x20
1000:1098  751d                 JNZ 0x1000:10b7
1000:109a  1e                   PUSH DS
1000:109b  16                   PUSH SS
1000:109c  1f                   POP DS
1000:109d  8d56fd               LEA DX,[BP + -0x3]
1000:10a0  b43f                 MOV AH,0x3f
1000:10a2  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:10a9  7407                 JZ 0x1000:10b2
1000:10ab  9a48003010           CALLF 0x1030:0048
1000:10b0  eb02                 JMP 0x1000:10b4
1000:10b2  cd21                 INT 0x21
1000:10b4  1f                   POP DS
1000:10b5  72ae                 JC 0x1000:1065
1000:10b7  b00a                 MOV AL,0xa
1000:10b9  eb50                 JMP 0x1000:110b
1000:10bb  1e                   PUSH DS
1000:10bc  16                   PUSH SS
1000:10bd  1f                   POP DS
1000:10be  c646fd00             MOV byte ptr [BP + -0x3],0x0
1000:10c2  8d56fd               LEA DX,[BP + -0x3]
1000:10c5  b43f                 MOV AH,0x3f
1000:10c7  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:10ce  7407                 JZ 0x1000:10d7
1000:10d0  9a48003010           CALLF 0x1030:0048
1000:10d5  eb02                 JMP 0x1000:10d9
1000:10d7  cd21                 INT 0x21
1000:10d9  1f                   POP DS
1000:10da  7289                 JC 0x1000:1065
1000:10dc  0bc0                 OR AX,AX
1000:10de  7429                 JZ 0x1000:1109
1000:10e0  837e0c01             CMP word ptr [BP + 0xc],0x1
1000:10e4  7431                 JZ 0x1000:1117
1000:10e6  b9ffff               MOV CX,0xffff
1000:10e9  8bd1                 MOV DX,CX
1000:10eb  b80142               MOV AX,0x4201
1000:10ee  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:10f5  7407                 JZ 0x1000:10fe
1000:10f7  9a48003010           CALLF 0x1030:0048
1000:10fc  eb02                 JMP 0x1000:1100
1000:10fe  cd21                 INT 0x21
1000:1100  b90100               MOV CX,0x1
1000:1103  807efd0a             CMP byte ptr [BP + -0x3],0xa
1000:1107  7408                 JZ 0x1000:1111
1000:1109  b00d                 MOV AL,0xd
1000:110b  c55608               LDS DX,[BP + 0x8]
1000:110e  e949ff               JMP 0x1000:105a
1000:1111  c55608               LDS DX,[BP + 0x8]
1000:1114  e946ff               JMP 0x1000:105d
1000:1117  807efd0a             CMP byte ptr [BP + -0x3],0xa
1000:111b  75c9                 JNZ 0x1000:10e6
1000:111d  eb98                 JMP 0x1000:10b7
; undefined 1 bytes at 1000:111f

; ==== FUNCTION FUN_1000_1120 entry=1000:1120 sig=undefined FUN_1000_1120(void)
1000:1120  8cd8                 MOV AX,DS
1000:1122  90                   NOP
1000:1123  45                   INC BP
1000:1124  55                   PUSH BP
1000:1125  8bec                 MOV BP,SP
1000:1127  1e                   PUSH DS
1000:1128  8ed8                 MOV AX,DS
1000:112a  83ec08               SUB SP,0x8
1000:112d  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:1130  3b1ec800             CMP BX,word ptr [0xc8]
1000:1134  7207                 JC 0x1000:113d
1000:1136  b80009               MOV AX,0x900
1000:1139  f9                   STC
1000:113a  e9bcf8               JMP 0x1000:09f9
1000:113d  f687ca0020           TEST byte ptr [BX + 0xca],0x20
1000:1142  741b                 JZ 0x1000:115f
1000:1144  b80242               MOV AX,0x4202
1000:1147  33c9                 XOR CX,CX
1000:1149  8bd1                 MOV DX,CX
1000:114b  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:1152  7407                 JZ 0x1000:115b
1000:1154  9a48003010           CALLF 0x1030:0048
1000:1159  eb02                 JMP 0x1000:115d
1000:115b  cd21                 INT 0x21
1000:115d  72db                 JC 0x1000:113a
1000:115f  f687ca0080           TEST byte ptr [BX + 0xca],0x80
1000:1164  7466                 JZ 0x1000:11cc
1000:1166  8c5ef8               MOV word ptr [BP + -0x8],DS
1000:1169  8e460a               MOV ES,word ptr [BP + 0xa]
1000:116c  c55608               LDS DX,[BP + 0x8]
1000:116f  33c0                 XOR AX,AX
1000:1171  8946fc               MOV word ptr [BP + -0x4],AX
1000:1174  8946fa               MOV word ptr [BP + -0x6],AX
1000:1177  fc                   CLD
1000:1178  57                   PUSH DI
1000:1179  56                   PUSH SI
1000:117a  8bfa                 MOV DI,DX
1000:117c  8bf2                 MOV SI,DX
1000:117e  8966f6               MOV word ptr [BP + -0xa],SP
1000:1181  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:1184  e328                 JCXZ 0x1000:11ae
1000:1186  b00a                 MOV AL,0xa
1000:1188  f2ae                 SCASB.REPNE ES:DI
1000:118a  753b                 JNZ 0x1000:11c7
1000:118c  83ec02               SUB SP,0x2
1000:118f  8bdc                 MOV BX,SP
1000:1191  ba8000               MOV DX,0x80
1000:1194  2be2                 SUB SP,DX
1000:1196  8bd4                 MOV DX,SP
1000:1198  8bfa                 MOV DI,DX
1000:119a  16                   PUSH SS
1000:119b  07                   POP ES
1000:119c  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:119f  ac                   LODSB SI
1000:11a0  3c0a                 CMP AL,0xa
1000:11a2  740d                 JZ 0x1000:11b1
1000:11a4  3bfb                 CMP DI,BX
1000:11a6  741a                 JZ 0x1000:11c2
1000:11a8  aa                   STOSB ES:DI
1000:11a9  e2f4                 LOOP 0x1000:119f
1000:11ab  e82700               CALL 0x1000:11d5
1000:11ae  e98900               JMP 0x1000:123a
1000:11b1  b00d                 MOV AL,0xd
1000:11b3  3bfb                 CMP DI,BX
1000:11b5  7503                 JNZ 0x1000:11ba
1000:11b7  e81b00               CALL 0x1000:11d5
1000:11ba  aa                   STOSB ES:DI
1000:11bb  b00a                 MOV AL,0xa
1000:11bd  ff46fa               INC word ptr [BP + -0x6]
1000:11c0  ebe2                 JMP 0x1000:11a4
1000:11c2  e81000               CALL 0x1000:11d5
1000:11c5  ebe1                 JMP 0x1000:11a8
1000:11c7  5e                   POP SI
1000:11c8  5f                   POP DI
1000:11c9  8e5ef8               MOV DS,word ptr [BP + -0x8]
1000:11cc  eb7d                 JMP 0x1000:124b

; ==== FUNCTION recovered_stack_entry_11ce entry=1000:11ce sig=undefined recovered_stack_entry_11ce(void)
1000:11ce  b8fcff               MOV AX,0xfffc
1000:11d1  0e                   PUSH CS
1000:11d2  e8d501               CALL 0x1000:13aa

; ==== FUNCTION FUN_1000_11d5 entry=1000:11d5 sig=undefined __cdecl16near FUN_1000_11d5(void)
1000:11d5  50                   PUSH AX
1000:11d6  53                   PUSH BX
1000:11d7  51                   PUSH CX
1000:11d8  1e                   PUSH DS
1000:11d9  06                   PUSH ES
1000:11da  1f                   POP DS
1000:11db  8bcf                 MOV CX,DI
1000:11dd  2bca                 SUB CX,DX
1000:11df  e322                 JCXZ 0x1000:1203
1000:11e1  51                   PUSH CX
1000:11e2  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:11e5  b440                 MOV AH,0x40
1000:11e7  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:11ee  7407                 JZ 0x1000:11f7
1000:11f0  9a48003010           CALLF 0x1030:0048
1000:11f5  eb02                 JMP 0x1000:11f9
1000:11f7  cd21                 INT 0x21
1000:11f9  59                   POP CX
1000:11fa  720e                 JC 0x1000:120a
1000:11fc  0146fc               ADD word ptr [BP + -0x4],AX
1000:11ff  3bc8                 CMP CX,AX
1000:1201  7707                 JA 0x1000:120a
1000:1203  1f                   POP DS
1000:1204  59                   POP CX
1000:1205  5b                   POP BX
1000:1206  58                   POP AX
1000:1207  8bfa                 MOV DI,DX
1000:1209  c3                   RET
1000:120a  9f                   LAHF
1000:120b  1f                   POP DS
1000:120c  83c408               ADD SP,0x8
1000:120f  837efc00             CMP word ptr [BP + -0x4],0x0
1000:1213  7525                 JNZ 0x1000:123a
1000:1215  9e                   SAHF
1000:1216  7304                 JNC 0x1000:121c
1000:1218  b409                 MOV AH,0x9
1000:121a  eb24                 JMP 0x1000:1240
1000:121c  8e5ef8               MOV DS,word ptr [BP + -0x8]
1000:121f  f687ca0040           TEST byte ptr [BX + 0xca],0x40
1000:1224  740e                 JZ 0x1000:1234
1000:1226  8e5e0a               MOV DS,word ptr [BP + 0xa]
1000:1229  8b5e08               MOV BX,word ptr [BP + 0x8]
1000:122c  803f1a               CMP byte ptr [BX],0x1a
1000:122f  7503                 JNZ 0x1000:1234
1000:1231  f8                   CLC
1000:1232  eb0c                 JMP 0x1000:1240
1000:1234  f9                   STC
1000:1235  b8001c               MOV AX,0x1c00
1000:1238  eb06                 JMP 0x1000:1240

; ==== FUNCTION FUN_1000_123a entry=1000:123a sig=undefined FUN_1000_123a(void)
1000:123a  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:123d  2b46fa               SUB AX,word ptr [BP + -0x6]
1000:1240  8b66f6               MOV SP,word ptr [BP + -0xa]
1000:1243  5e                   POP SI
1000:1244  5f                   POP DI
1000:1245  8e5ef8               MOV DS,word ptr [BP + -0x8]
1000:1248  e9aef7               JMP 0x1000:09f9

; ==== FUNCTION FUN_1000_124b entry=1000:124b sig=undefined FUN_1000_124b(void)
1000:124b  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:124e  0bc9                 OR CX,CX
1000:1250  7505                 JNZ 0x1000:1257
1000:1252  8bc1                 MOV AX,CX
1000:1254  e9a2f7               JMP 0x1000:09f9
1000:1257  1e                   PUSH DS
1000:1258  c55608               LDS DX,[BP + 0x8]
1000:125b  b440                 MOV AH,0x40
1000:125d  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:1264  7407                 JZ 0x1000:126d
1000:1266  9a48003010           CALLF 0x1030:0048
1000:126b  eb02                 JMP 0x1000:126f
1000:126d  cd21                 INT 0x21
1000:126f  1e                   PUSH DS
1000:1270  07                   POP ES
1000:1271  1f                   POP DS
1000:1272  7304                 JNC 0x1000:1278
1000:1274  b409                 MOV AH,0x9
1000:1276  ebd0                 JMP 0x1000:1248
1000:1278  0bc0                 OR AX,AX
1000:127a  75cc                 JNZ 0x1000:1248
1000:127c  f687ca0040           TEST byte ptr [BX + 0xca],0x40
1000:1281  740b                 JZ 0x1000:128e
1000:1283  8bda                 MOV BX,DX
1000:1285  26803f1a             CMP byte ptr ES:[BX],0x1a
1000:1289  7503                 JNZ 0x1000:128e
1000:128b  f8                   CLC
1000:128c  ebba                 JMP 0x1000:1248
1000:128e  f9                   STC
1000:128f  b8001c               MOV AX,0x1c00
1000:1292  ebb4                 JMP 0x1000:1248

; ==== FUNCTION FUN_1000_1294 entry=1000:1294 sig=undefined FUN_1000_1294(void)
1000:1294  b80200               MOV AX,0x2
1000:1297  e95401               JMP 0x1000:13ee

; ==== FUNCTION FUN_1000_129a entry=1000:129a sig=undefined __cdecl16near FUN_1000_129a(void)
1000:129a  55                   PUSH BP
1000:129b  8bec                 MOV BP,SP
1000:129d  53                   PUSH BX
1000:129e  06                   PUSH ES
1000:129f  51                   PUSH CX
1000:12a0  b90010               MOV CX,0x1000
1000:12a3  870e1601             XCHG word ptr [0x116],CX
1000:12a7  51                   PUSH CX
1000:12a8  50                   PUSH AX
1000:12a9  9a7d150010           CALLF 0x1000:157d
1000:12ae  5b                   POP BX
1000:12af  8f061601             POP word ptr [0x116]
1000:12b3  59                   POP CX
1000:12b4  8bda                 MOV BX,DX
1000:12b6  0bd8                 OR BX,AX
1000:12b8  7404                 JZ 0x1000:12be
1000:12ba  07                   POP ES
1000:12bb  5b                   POP BX
1000:12bc  eb05                 JMP 0x1000:12c3
1000:12be  8bc1                 MOV AX,CX
1000:12c0  e92b01               JMP 0x1000:13ee
1000:12c3  8be5                 MOV SP,BP
1000:12c5  5d                   POP BP
1000:12c6  c3                   RET
; undefined 1 bytes at 1000:12c7

; ==== FUNCTION FUN_1000_12c8 entry=1000:12c8 sig=undefined __cdecl16far FUN_1000_12c8(void)
1000:12c8  2e803e4815b8         CMP byte ptr CS:[0x1548],0xb8
1000:12ce  7403                 JZ 0x1000:12d3
1000:12d0  8cd0                 MOV AX,SS
1000:12d2  cb                   RETF
1000:12d3  2ea14915             MOV AX,CS:[0x1549]
1000:12d7  cb                   RETF

; ==== FUNCTION FUN_1000_12d8 entry=1000:12d8 sig=undefined __cdecl16near FUN_1000_12d8(void)
1000:12d8  c3                   RET
; undefined 1 bytes at 1000:12d9

; ==== FUNCTION FUN_1000_12da entry=1000:12da sig=undefined __cdecl16near FUN_1000_12da(void)
1000:12da  55                   PUSH BP
1000:12db  8bec                 MOV BP,SP
1000:12dd  56                   PUSH SI
1000:12de  8b7604               MOV SI,word ptr [BP + 0x4]
1000:12e1  b80002               MOV AX,0x200
1000:12e4  50                   PUSH AX
1000:12e5  9a7d150010           CALLF 0x1000:157d
1000:12ea  59                   POP CX
1000:12eb  8bde                 MOV BX,SI
1000:12ed  81eb3801             SUB BX,0x138
1000:12f1  81c32802             ADD BX,0x228
1000:12f5  0bd2                 OR DX,DX
1000:12f7  740b                 JZ 0x1000:1304
1000:12f9  804c0a08             OR byte ptr [SI + 0xa],0x8
1000:12fd  c747020002           MOV word ptr [BX + 0x2],0x200
1000:1302  eb0e                 JMP 0x1000:1312
1000:1304  804c0a04             OR byte ptr [SI + 0xa],0x4
1000:1308  c747020100           MOV word ptr [BX + 0x2],0x1
1000:130d  8cda                 MOV DX,DS
1000:130f  8d4701               LEA AX,[BX + 0x1]
1000:1312  895402               MOV word ptr [SI + 0x2],DX
1000:1315  8904                 MOV word ptr [SI],AX
1000:1317  895408               MOV word ptr [SI + 0x8],DX
1000:131a  894406               MOV word ptr [SI + 0x6],AX
1000:131d  c744040000           MOV word ptr [SI + 0x4],0x0
1000:1322  5e                   POP SI
1000:1323  5d                   POP BP
1000:1324  c3                   RET
; undefined 1 bytes at 1000:1325

; ==== FUNCTION recovered_shared_tail_1326 entry=1000:1326 sig=undefined recovered_shared_tail_1326(void)
1000:1326  8b4e0e               MOV CX,word ptr [BP + 0xe]
1000:1329  8b4606               MOV AX,word ptr [BP + 0x6]
1000:132c  8b5608               MOV DX,word ptr [BP + 0x8]
1000:132f  1e                   PUSH DS
1000:1330  c57e0a               LDS DI,[BP + 0xa]

; ==== FUNCTION FUN_1000_1333 entry=1000:1333 sig=undefined __cdecl16far FUN_1000_1333(void)
1000:1333  57                   PUSH DI
1000:1334  1e                   PUSH DS
1000:1335  07                   POP ES
1000:1336  fc                   CLD
1000:1337  93                   XCHG AX,BX
1000:1338  0ac0                 OR AL,AL
1000:133a  7413                 JZ 0x1000:134f
1000:133c  83f90a               CMP CX,0xa
1000:133f  750e                 JNZ 0x1000:134f
1000:1341  0bd2                 OR DX,DX
1000:1343  790a                 JNS 0x1000:134f
1000:1345  b02d                 MOV AL,0x2d
1000:1347  aa                   STOSB ES:DI
1000:1348  f7db                 NEG BX
1000:134a  83d200               ADC DX,0x0
1000:134d  f7da                 NEG DX
1000:134f  8bf7                 MOV SI,DI
1000:1351  92                   XCHG AX,DX
1000:1352  33d2                 XOR DX,DX
1000:1354  0bc0                 OR AX,AX
1000:1356  7402                 JZ 0x1000:135a
1000:1358  f7f1                 DIV CX
1000:135a  93                   XCHG AX,BX
1000:135b  f7f1                 DIV CX
1000:135d  92                   XCHG AX,DX
1000:135e  87d3                 XCHG BX,DX
1000:1360  0430                 ADD AL,0x30
1000:1362  3c39                 CMP AL,0x39
1000:1364  7602                 JBE 0x1000:1368
1000:1366  0427                 ADD AL,0x27
1000:1368  aa                   STOSB ES:DI
1000:1369  8bc2                 MOV AX,DX
1000:136b  0bc3                 OR AX,BX
1000:136d  75e2                 JNZ 0x1000:1351
1000:136f  8805                 MOV byte ptr [DI],AL
1000:1371  4f                   DEC DI
1000:1372  ac                   LODSB SI
1000:1373  8605                 XCHG byte ptr [DI],AL
1000:1375  8844ff               MOV byte ptr [SI + -0x1],AL
1000:1378  8d4401               LEA AX,[SI + 0x1]
1000:137b  3bc7                 CMP AX,DI
1000:137d  72f2                 JC 0x1000:1371
1000:137f  8cda                 MOV DX,DS
1000:1381  58                   POP AX
1000:1382  1f                   POP DS
1000:1383  5f                   POP DI
1000:1384  5e                   POP SI
1000:1385  8be5                 MOV SP,BP
1000:1387  5d                   POP BP
1000:1388  cb                   RETF
; undefined 1 bytes at 1000:1389

; ==== FUNCTION recovered_stack_near_138a entry=1000:138a sig=undefined recovered_stack_near_138a(void)
1000:138a  5b                   POP BX
1000:138b  40                   INC AX
1000:138c  24fe                 AND AL,0xfe
1000:138e  2bc4                 SUB AX,SP
1000:1390  734c                 JNC 0x1000:13de
1000:1392  f7d8                 NEG AX
1000:1394  3639060a00           CMP word ptr SS:[0xa],AX
1000:1399  7743                 JA 0x1000:13de
1000:139b  3639060c00           CMP word ptr SS:[0xc],AX
1000:13a0  7604                 JBE 0x1000:13a6
1000:13a2  36a30c00             MOV SS:[0xc],AX
1000:13a6  8be0                 MOV SP,AX
1000:13a8  ffe3                 JMP BX

; ==== FUNCTION recovered_stack_far_13aa entry=1000:13aa sig=undefined __cdecl16far recovered_stack_far_13aa(void)
1000:13aa  5b                   POP BX
1000:13ab  5a                   POP DX
1000:13ac  40                   INC AX
1000:13ad  24fe                 AND AL,0xfe
1000:13af  2bc4                 SUB AX,SP
1000:13b1  7319                 JNC 0x1000:13cc
1000:13b3  f7d8                 NEG AX
1000:13b5  3639060a00           CMP word ptr SS:[0xa],AX
1000:13ba  7710                 JA 0x1000:13cc
1000:13bc  3639060c00           CMP word ptr SS:[0xc],AX
1000:13c1  7604                 JBE 0x1000:13c7
1000:13c3  36a30c00             MOV SS:[0xc],AX
1000:13c7  8be0                 MOV SP,AX
1000:13c9  52                   PUSH DX
1000:13ca  53                   PUSH BX
1000:13cb  cb                   RETF
1000:13cc  9ac8120010           CALLF 0x1000:12c8
1000:13d1  8ed8                 MOV AX,DS
1000:13d3  8b161201             MOV DX,word ptr [0x112]
1000:13d7  42                   INC DX
1000:13d8  7404                 JZ 0x1000:13de
1000:13da  ff2e1201             JMPF [0x112]
1000:13de  b80000               MOV AX,0x0
1000:13e1  e90a00               JMP 0x1000:13ee

; ==== FUNCTION recovered_runtime_error_13e4 entry=1000:13e4 sig=undefined recovered_runtime_error_13e4(void)
1000:13e4  9ac8120010           CALLF 0x1000:12c8
1000:13e9  8ed8                 MOV AX,DS
1000:13eb  b80300               MOV AX,0x3

; ==== FUNCTION FUN_1000_13ee entry=1000:13ee sig=undefined __cdecl16near FUN_1000_13ee(void)
1000:13ee  50                   PUSH AX
1000:13ef  50                   PUSH AX
1000:13f0  0e                   PUSH CS
1000:13f1  e862f4               CALL 0x1000:0856
1000:13f4  0e                   PUSH CS
1000:13f5  e867fb               CALL 0x1000:0f5f
1000:13f8  0e                   PUSH CS
1000:13f9  e82cfb               CALL 0x1000:0f28
1000:13fc  33db                 XOR BX,BX
1000:13fe  0bc0                 OR AX,AX
1000:1400  741d                 JZ 0x1000:141f
1000:1402  8bf8                 MOV DI,AX
1000:1404  b80900               MOV AX,0x9
1000:1407  803d4d               CMP byte ptr [DI],0x4d
1000:140a  7503                 JNZ 0x1000:140f
1000:140c  b80f00               MOV AX,0xf
1000:140f  03f8                 ADD DI,AX
1000:1411  57                   PUSH DI
1000:1412  1e                   PUSH DS
1000:1413  07                   POP ES
1000:1414  b00d                 MOV AL,0xd
1000:1416  b92200               MOV CX,0x22
1000:1419  f2ae                 SCASB.REPNE ES:DI
1000:141b  885dff               MOV byte ptr [DI + -0x1],BL
1000:141e  58                   POP AX
1000:141f  53                   PUSH BX
1000:1420  1e                   PUSH DS
1000:1421  50                   PUSH AX
1000:1422  9a60003010           CALLF 0x1030:0060
1000:1427  b8ff00               MOV AX,0xff
1000:142a  50                   PUSH AX
1000:142b  9a00003010           CALLF 0x1030:0000

; ==== FUNCTION FUN_1000_1430 entry=1000:1430 sig=undefined __cdecl16near FUN_1000_1430(void)
1000:1430  51                   PUSH CX
1000:1431  57                   PUSH DI
1000:1432  f6470201             TEST byte ptr [BX + 0x2],0x1
1000:1436  7468                 JZ 0x1000:14a0
1000:1438  e8ec00               CALL 0x1000:1527
1000:143b  8bfe                 MOV DI,SI
1000:143d  8b04                 MOV AX,word ptr [SI]
1000:143f  a801                 TEST AL,0x1
1000:1441  7403                 JZ 0x1000:1446
1000:1443  2bc8                 SUB CX,AX
1000:1445  49                   DEC CX
1000:1446  41                   INC CX
1000:1447  41                   INC CX
1000:1448  8b7704               MOV SI,word ptr [BX + 0x4]
1000:144b  0bf6                 OR SI,SI
1000:144d  7451                 JZ 0x1000:14a0
1000:144f  03ce                 ADD CX,SI
1000:1451  7309                 JNC 0x1000:145c
1000:1453  33c0                 XOR AX,AX
1000:1455  baf0ff               MOV DX,0xfff0
1000:1458  e335                 JCXZ 0x1000:148f
1000:145a  eb44                 JMP 0x1000:14a0
1000:145c  9ac8120010           CALLF 0x1000:12c8
1000:1461  8ec0                 MOV AX,ES
1000:1463  26a11601             MOV AX,ES:[0x116]
1000:1467  3d0010               CMP AX,0x1000
1000:146a  7416                 JZ 0x1000:1482
1000:146c  ba0080               MOV DX,0x8000
1000:146f  3bd0                 CMP DX,AX
1000:1471  7206                 JC 0x1000:1479
1000:1473  d1ea                 SHR DX,0x1
1000:1475  75f8                 JNZ 0x1000:146f
1000:1477  eb22                 JMP 0x1000:149b
1000:1479  83fa08               CMP DX,0x8
1000:147c  721d                 JC 0x1000:149b
1000:147e  d1e2                 SHL DX,0x1
1000:1480  8bc2                 MOV AX,DX
1000:1482  48                   DEC AX
1000:1483  8bd0                 MOV DX,AX
1000:1485  03c1                 ADD AX,CX
1000:1487  7302                 JNC 0x1000:148b
1000:1489  33c0                 XOR AX,AX
1000:148b  f7d2                 NOT DX
1000:148d  23c2                 AND AX,DX
1000:148f  52                   PUSH DX
1000:1490  e82e00               CALL 0x1000:14c1
1000:1493  5a                   POP DX
1000:1494  730d                 JNC 0x1000:14a3
1000:1496  83faf0               CMP DX,-0x10
1000:1499  7405                 JZ 0x1000:14a0
1000:149b  b81000               MOV AX,0x10
1000:149e  ebe2                 JMP 0x1000:1482
1000:14a0  f9                   STC
1000:14a1  eb1b                 JMP 0x1000:14be
1000:14a3  8bd0                 MOV DX,AX
1000:14a5  2b5704               SUB DX,word ptr [BX + 0x4]
1000:14a8  894704               MOV word ptr [BX + 0x4],AX
1000:14ab  897f0a               MOV word ptr [BX + 0xa],DI
1000:14ae  8b770c               MOV SI,word ptr [BX + 0xc]
1000:14b1  4a                   DEC DX
1000:14b2  8914                 MOV word ptr [SI],DX
1000:14b4  42                   INC DX
1000:14b5  03f2                 ADD SI,DX
1000:14b7  c704feff             MOV word ptr [SI],0xfffe
1000:14bb  89770c               MOV word ptr [BX + 0xc],SI
1000:14be  5f                   POP DI
1000:14bf  59                   POP CX
1000:14c0  c3                   RET

; ==== FUNCTION FUN_1000_14c1 entry=1000:14c1 sig=undefined __cdecl16near FUN_1000_14c1(void)
1000:14c1  8bd0                 MOV DX,AX
1000:14c3  f6470204             TEST byte ptr [BX + 0x2],0x4
1000:14c7  7402                 JZ 0x1000:14cb
1000:14c9  eb51                 JMP 0x1000:151c
1000:14cb  52                   PUSH DX
1000:14cc  51                   PUSH CX
1000:14cd  53                   PUSH BX
1000:14ce  8b7706               MOV SI,word ptr [BX + 0x6]
1000:14d1  2e8b1e1000           MOV BX,word ptr CS:[0x10]
1000:14d6  33c9                 XOR CX,CX
1000:14d8  0bd2                 OR DX,DX
1000:14da  7507                 JNZ 0x1000:14e3
1000:14dc  f7c31000             TEST BX,0x10
1000:14e0  7540                 JNZ 0x1000:1522
1000:14e2  41                   INC CX
1000:14e3  b80220               MOV AX,0x2002
1000:14e6  f7c30100             TEST BX,0x1
1000:14ea  7503                 JNZ 0x1000:14ef
1000:14ec  b82020               MOV AX,0x2020
1000:14ef  56                   PUSH SI
1000:14f0  51                   PUSH CX
1000:14f1  52                   PUSH DX
1000:14f2  50                   PUSH AX
1000:14f3  9a10003010           CALLF 0x1030:0010
1000:14f8  0bc0                 OR AX,AX
1000:14fa  7426                 JZ 0x1000:1522
1000:14fc  3bc6                 CMP AX,SI
1000:14fe  751c                 JNZ 0x1000:151c
1000:1500  56                   PUSH SI
1000:1501  9a20003010           CALLF 0x1030:0020
1000:1506  0bd0                 OR DX,AX
1000:1508  7412                 JZ 0x1000:151c
1000:150a  5b                   POP BX
1000:150b  59                   POP CX
1000:150c  5a                   POP DX
1000:150d  8bc2                 MOV AX,DX
1000:150f  f6470204             TEST byte ptr [BX + 0x2],0x4
1000:1513  7404                 JZ 0x1000:1519
1000:1515  4a                   DEC DX
1000:1516  8957fe               MOV word ptr [BX + -0x2],DX
1000:1519  f8                   CLC
1000:151a  eb0a                 JMP 0x1000:1526
1000:151c  b81200               MOV AX,0x12
1000:151f  e9ccfe               JMP 0x1000:13ee
1000:1522  5b                   POP BX
1000:1523  59                   POP CX
1000:1524  5a                   POP DX
1000:1525  f9                   STC
1000:1526  c3                   RET

; ==== FUNCTION FUN_1000_1527 entry=1000:1527 sig=undefined __cdecl16near FUN_1000_1527(void)
1000:1527  57                   PUSH DI
1000:1528  8b770a               MOV SI,word ptr [BX + 0xa]
1000:152b  3b770c               CMP SI,word ptr [BX + 0xc]
1000:152e  7503                 JNZ 0x1000:1533
1000:1530  8b7708               MOV SI,word ptr [BX + 0x8]
1000:1533  ad                   LODSW SI
1000:1534  83f8fe               CMP AX,-0x2
1000:1537  7408                 JZ 0x1000:1541
1000:1539  8bfe                 MOV DI,SI
1000:153b  24fe                 AND AL,0xfe
1000:153d  03f0                 ADD SI,AX
1000:153f  ebf2                 JMP 0x1000:1533
1000:1541  4f                   DEC DI
1000:1542  4f                   DEC DI
1000:1543  8bf7                 MOV SI,DI
1000:1545  5f                   POP DI
1000:1546  c3                   RET
; undefined 1 bytes at 1000:1547

; ==== FUNCTION ___EXPORTEDSTUB entry=1000:1548 sig=undefined __cdecl16far ___EXPORTEDSTUB(void)
1000:1548  8cd8                 MOV AX,DS
1000:154a  90                   NOP
1000:154b  45                   INC BP
1000:154c  55                   PUSH BP
1000:154d  8bec                 MOV BP,SP
1000:154f  1e                   PUSH DS
1000:1550  8ed8                 MOV AX,DS
1000:1552  33c0                 XOR AX,AX
1000:1554  8d66fe               LEA SP,[BP + -0x2]
1000:1557  1f                   POP DS
1000:1558  5d                   POP BP
1000:1559  4d                   DEC BP
1000:155a  cb                   RETF
; undefined 1 bytes at 1000:155b

; ==== FUNCTION FUN_1000_155c entry=1000:155c sig=undefined __cdecl16far FUN_1000_155c(void)
1000:155c  8cd8                 MOV AX,DS
1000:155e  90                   NOP
1000:155f  45                   INC BP
1000:1560  55                   PUSH BP
1000:1561  8bec                 MOV BP,SP
1000:1563  1e                   PUSH DS
1000:1564  8ed8                 MOV AX,DS
1000:1566  56                   PUSH SI
1000:1567  c47606               LES SI,[BP + 0x6]
1000:156a  8cc1                 MOV CX,ES
1000:156c  e305                 JCXZ 0x1000:1573
1000:156e  26804cfe01           OR byte ptr ES:[SI + -0x2],0x1
1000:1573  5e                   POP SI
1000:1574  83ed02               SUB BP,0x2
1000:1577  8be5                 MOV SP,BP
1000:1579  1f                   POP DS
1000:157a  5d                   POP BP
1000:157b  4d                   DEC BP
1000:157c  cb                   RETF

; ==== FUNCTION FUN_1000_157d entry=1000:157d sig=undefined __cdecl16far FUN_1000_157d(void)
1000:157d  8cd8                 MOV AX,DS
1000:157f  90                   NOP
1000:1580  45                   INC BP
1000:1581  55                   PUSH BP
1000:1582  8bec                 MOV BP,SP
1000:1584  1e                   PUSH DS
1000:1585  8ed8                 MOV AX,DS
1000:1587  56                   PUSH SI
1000:1588  57                   PUSH DI
1000:1589  8b4e06               MOV CX,word ptr [BP + 0x6]
1000:158c  83f9e6               CMP CX,-0x1a
1000:158f  7769                 JA 0x1000:15fa
1000:1591  1e                   PUSH DS
1000:1592  a11e01               MOV AX,[0x11e]
1000:1595  0bc0                 OR AX,AX
1000:1597  7448                 JZ 0x1000:15e1
1000:1599  bfd816               MOV DI,0x16d8
1000:159c  8b362601             MOV SI,word ptr [0x126]
1000:15a0  c51e2001             LDS BX,[0x120]
1000:15a4  1e                   PUSH DS
1000:15a5  56                   PUSH SI
1000:15a6  57                   PUSH DI
1000:15a7  ffd7                 CALL DI
1000:15a9  5f                   POP DI
1000:15aa  5e                   POP SI
1000:15ab  732b                 JNC 0x1000:15d8
1000:15ad  8cda                 MOV DX,DS
1000:15af  c55f0e               LDS BX,[BX + 0xe]
1000:15b2  3bd6                 CMP DX,SI
1000:15b4  75ef                 JNZ 0x1000:15a5
1000:15b6  58                   POP AX
1000:15b7  1f                   POP DS
1000:15b8  1e                   PUSH DS
1000:15b9  c4362001             LES SI,[0x120]
1000:15bd  268b7414             MOV SI,word ptr ES:[SI + 0x14]
1000:15c1  c51e1c01             LDS BX,[0x11c]
1000:15c5  8cda                 MOV DX,DS
1000:15c7  3bd0                 CMP DX,AX
1000:15c9  75d9                 JNZ 0x1000:15a4
1000:15cb  1f                   POP DS
1000:15cc  1e                   PUSH DS
1000:15cd  81ff3014             CMP DI,0x1430
1000:15d1  740e                 JZ 0x1000:15e1
1000:15d3  bf3014               MOV DI,0x1430
1000:15d6  ebc4                 JMP 0x1000:159c
1000:15d8  5e                   POP SI
1000:15d9  81ffd816             CMP DI,0x16d8
1000:15dd  740f                 JZ 0x1000:15ee
1000:15df  eb0a                 JMP 0x1000:15eb
1000:15e1  07                   POP ES
1000:15e2  06                   PUSH ES
1000:15e3  bf1c01               MOV DI,0x11c
1000:15e6  e85f00               CALL 0x1000:1648
1000:15e9  720e                 JC 0x1000:15f9
1000:15eb  e8ea00               CALL 0x1000:16d8
1000:15ee  1f                   POP DS
1000:15ef  89162201             MOV word ptr [0x122],DX
1000:15f3  891e2001             MOV word ptr [0x120],BX
1000:15f7  eb20                 JMP 0x1000:1619
1000:15f9  1f                   POP DS
1000:15fa  33c0                 XOR AX,AX
1000:15fc  99                   CWD
1000:15fd  8b0e1a01             MOV CX,word ptr [0x11a]
1000:1601  0b0e1801             OR CX,word ptr [0x118]
1000:1605  7412                 JZ 0x1000:1619
1000:1607  ff7606               PUSH word ptr [BP + 0x6]
1000:160a  ff1e1801             CALLF [0x118]
1000:160e  83c402               ADD SP,0x2
1000:1611  99                   CWD
1000:1612  0bc0                 OR AX,AX
1000:1614  7403                 JZ 0x1000:1619
1000:1616  e970ff               JMP 0x1000:1589
1000:1619  5f                   POP DI
1000:161a  5e                   POP SI
1000:161b  83ed02               SUB BP,0x2
1000:161e  8be5                 MOV SP,BP
1000:1620  1f                   POP DS
1000:1621  5d                   POP BP
1000:1622  4d                   DEC BP
1000:1623  cb                   RETF

; ==== FUNCTION FUN_1000_1624 entry=1000:1624 sig=undefined FUN_1000_1624(void)
1000:1624  8cd8                 MOV AX,DS
1000:1626  90                   NOP
1000:1627  45                   INC BP
1000:1628  55                   PUSH BP
1000:1629  8bec                 MOV BP,SP
1000:162b  1e                   PUSH DS
1000:162c  8ed8                 MOV AX,DS
1000:162e  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:1631  b468                 MOV AH,0x68
1000:1633  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:163a  7407                 JZ 0x1000:1643
1000:163c  9a48003010           CALLF 0x1030:0048
1000:1641  eb02                 JMP 0x1000:1645
1000:1643  cd21                 INT 0x21
1000:1645  e99ff3               JMP 0x1000:09e7

; ==== FUNCTION FUN_1000_1648 entry=1000:1648 sig=undefined __cdecl16near FUN_1000_1648(void)
1000:1648  8bd1                 MOV DX,CX
1000:164a  81c21910             ADD DX,0x1019
1000:164e  81e200f0             AND DX,0xf000
1000:1652  51                   PUSH CX
1000:1653  06                   PUSH ES
1000:1654  2e8b1e1000           MOV BX,word ptr CS:[0x10]
1000:1659  33c9                 XOR CX,CX
1000:165b  0bd2                 OR DX,DX
1000:165d  7507                 JNZ 0x1000:1666
1000:165f  f7c31000             TEST BX,0x10
1000:1663  7560                 JNZ 0x1000:16c5
1000:1665  41                   INC CX
1000:1666  53                   PUSH BX
1000:1667  b80220               MOV AX,0x2002
1000:166a  f7c30100             TEST BX,0x1
1000:166e  7503                 JNZ 0x1000:1673
1000:1670  b82020               MOV AX,0x2020
1000:1673  50                   PUSH AX
1000:1674  51                   PUSH CX
1000:1675  52                   PUSH DX
1000:1676  9a0c003010           CALLF 0x1030:000c
1000:167b  5b                   POP BX
1000:167c  0bc0                 OR AX,AX
1000:167e  7445                 JZ 0x1000:16c5
1000:1680  50                   PUSH AX
1000:1681  f7c30100             TEST BX,0x1
1000:1685  7410                 JZ 0x1000:1697
1000:1687  50                   PUSH AX
1000:1688  9a18003010           CALLF 0x1030:0018
1000:168d  0bc0                 OR AX,AX
1000:168f  752e                 JNZ 0x1000:16bf
1000:1691  0bc2                 OR AX,DX
1000:1693  742a                 JZ 0x1000:16bf
1000:1695  8bc2                 MOV AX,DX
1000:1697  8ed8                 MOV AX,DS
1000:1699  50                   PUSH AX
1000:169a  9a20003010           CALLF 0x1030:0020
1000:169f  0bd0                 OR DX,AX
1000:16a1  741c                 JZ 0x1000:16bf
1000:16a3  8bd0                 MOV DX,AX
1000:16a5  58                   POP AX
1000:16a6  07                   POP ES
1000:16a7  59                   POP CX
1000:16a8  33db                 XOR BX,BX
1000:16aa  894706               MOV word ptr [BX + 0x6],AX
1000:16ad  268b450c             MOV AX,word ptr ES:[DI + 0xc]
1000:16b1  894702               MOV word ptr [BX + 0x2],AX
1000:16b4  8bc2                 MOV AX,DX
1000:16b6  e8c500               CALL 0x1000:177e
1000:16b9  e8f600               CALL 0x1000:17b2
1000:16bc  f8                   CLC
1000:16bd  eb09                 JMP 0x1000:16c8
1000:16bf  b81200               MOV AX,0x12
1000:16c2  e929fd               JMP 0x1000:13ee
1000:16c5  07                   POP ES
1000:16c6  59                   POP CX
1000:16c7  f9                   STC
1000:16c8  c3                   RET
; undefined 1 bytes at 1000:16c9

; ==== FUNCTION FUN_1000_16ca entry=1000:16ca sig=undefined __cdecl16near FUN_1000_16ca(void)
1000:16ca  55                   PUSH BP
1000:16cb  8bec                 MOV BP,SP
1000:16cd  bb1c01               MOV BX,0x11c
1000:16d0  1e                   PUSH DS
1000:16d1  07                   POP ES
1000:16d2  e87f00               CALL 0x1000:1754
1000:16d5  5d                   POP BP
1000:16d6  c3                   RET
; undefined 1 bytes at 1000:16d7

; ==== FUNCTION FUN_1000_16d8 entry=1000:16d8 sig=undefined __cdecl16near FUN_1000_16d8(void)
1000:16d8  41                   INC CX
1000:16d9  80e1fe               AND CL,0xfe
1000:16dc  53                   PUSH BX
1000:16dd  fc                   CLD
1000:16de  8b770a               MOV SI,word ptr [BX + 0xa]
1000:16e1  8b5f0c               MOV BX,word ptr [BX + 0xc]
1000:16e4  33ff                 XOR DI,DI
1000:16e6  eb23                 JMP 0x1000:170b
1000:16e8  8bc3                 MOV AX,BX
1000:16ea  5b                   POP BX
1000:16eb  a801                 TEST AL,0x1
1000:16ed  7542                 JNZ 0x1000:1731
1000:16ef  53                   PUSH BX
1000:16f0  8b7708               MOV SI,word ptr [BX + 0x8]
1000:16f3  8b5f0a               MOV BX,word ptr [BX + 0xa]
1000:16f6  3bde                 CMP BX,SI
1000:16f8  7436                 JZ 0x1000:1730
1000:16fa  4b                   DEC BX
1000:16fb  33ff                 XOR DI,DI
1000:16fd  eb0c                 JMP 0x1000:170b
; undefined 1 bytes at 1000:16ff
1000:1700  8d54fe               LEA DX,[SI + -0x2]
1000:1703  3bd3                 CMP DX,BX
1000:1705  73e1                 JNC 0x1000:16e8
1000:1707  03f0                 ADD SI,AX
1000:1709  7223                 JC 0x1000:172e
1000:170b  ad                   LODSW SI
1000:170c  a801                 TEST AL,0x1
1000:170e  74f0                 JZ 0x1000:1700
1000:1710  8bfe                 MOV DI,SI
1000:1712  48                   DEC AX
1000:1713  3bc1                 CMP AX,CX
1000:1715  7323                 JNC 0x1000:173a
1000:1717  03f0                 ADD SI,AX
1000:1719  7213                 JC 0x1000:172e
1000:171b  8bd0                 MOV DX,AX
1000:171d  ad                   LODSW SI
1000:171e  a801                 TEST AL,0x1
1000:1720  74de                 JZ 0x1000:1700
1000:1722  03c2                 ADD AX,DX
1000:1724  83c002               ADD AX,0x2
1000:1727  8bf7                 MOV SI,DI
1000:1729  8944fe               MOV word ptr [SI + -0x2],AX
1000:172c  ebe4                 JMP 0x1000:1712
1000:172e  8bc0                 MOV AX,AX
1000:1730  5b                   POP BX
1000:1731  8b4708               MOV AX,word ptr [BX + 0x8]
1000:1734  89470a               MOV word ptr [BX + 0xa],AX
1000:1737  f9                   STC
1000:1738  eb19                 JMP 0x1000:1753
1000:173a  5b                   POP BX
1000:173b  894cfe               MOV word ptr [SI + -0x2],CX
1000:173e  7409                 JZ 0x1000:1749
1000:1740  03f9                 ADD DI,CX
1000:1742  2bc1                 SUB AX,CX
1000:1744  48                   DEC AX
1000:1745  8905                 MOV word ptr [DI],AX
1000:1747  2bf9                 SUB DI,CX
1000:1749  03f9                 ADD DI,CX
1000:174b  897f0a               MOV word ptr [BX + 0xa],DI
1000:174e  8bc6                 MOV AX,SI
1000:1750  8cda                 MOV DX,DS
1000:1752  f8                   CLC
1000:1753  c3                   RET

; ==== FUNCTION FUN_1000_1754 entry=1000:1754 sig=undefined __cdecl16near FUN_1000_1754(void)
1000:1754  55                   PUSH BP
1000:1755  8bec                 MOV BP,SP
1000:1757  57                   PUSH DI
1000:1758  26c41f               LES BX,ES:[BX]
1000:175b  8cc1                 MOV CX,ES
1000:175d  e31a                 JCXZ 0x1000:1779
1000:175f  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1000:1763  26c45f0e             LES BX,ES:[BX + 0xe]
1000:1767  53                   PUSH BX
1000:1768  06                   PUSH ES
1000:1769  50                   PUSH AX
1000:176a  50                   PUSH AX
1000:176b  9a1c003010           CALLF 0x1030:001c
1000:1770  9a14003010           CALLF 0x1030:0014
1000:1775  07                   POP ES
1000:1776  5b                   POP BX
1000:1777  ebe2                 JMP 0x1000:175b
1000:1779  5f                   POP DI
1000:177a  8be5                 MOV SP,BP
1000:177c  5d                   POP BP
1000:177d  c3                   RET

; ==== FUNCTION FUN_1000_177e entry=1000:177e sig=undefined __cdecl16near FUN_1000_177e(void)
1000:177e  06                   PUSH ES
1000:177f  57                   PUSH DI
1000:1780  8bf8                 MOV DI,AX
1000:1782  03fb                 ADD DI,BX
1000:1784  897f04               MOV word ptr [BX + 0x4],DI
1000:1787  4f                   DEC DI
1000:1788  4f                   DEC DI
1000:1789  83e818               SUB AX,0x18
1000:178c  8d7716               LEA SI,[BX + 0x16]
1000:178f  c705feff             MOV word ptr [DI],0xfffe
1000:1793  897f0c               MOV word ptr [BX + 0xc],DI
1000:1796  48                   DEC AX
1000:1797  8904                 MOV word ptr [SI],AX
1000:1799  8c1f                 MOV word ptr [BX],DS
1000:179b  8bc6                 MOV AX,SI
1000:179d  8cda                 MOV DX,DS
1000:179f  8ec2                 MOV DX,ES
1000:17a1  8d7f08               LEA DI,[BX + 0x8]
1000:17a4  fc                   CLD
1000:17a5  ab                   STOSW ES:DI
1000:17a6  ab                   STOSW ES:DI
1000:17a7  47                   INC DI
1000:17a8  47                   INC DI
1000:17a9  33c0                 XOR AX,AX
1000:17ab  ab                   STOSW ES:DI
1000:17ac  ab                   STOSW ES:DI
1000:17ad  ab                   STOSW ES:DI
1000:17ae  ab                   STOSW ES:DI
1000:17af  5f                   POP DI
1000:17b0  07                   POP ES
1000:17b1  c3                   RET

; ==== FUNCTION FUN_1000_17b2 entry=1000:17b2 sig=undefined __cdecl16near FUN_1000_17b2(void)
1000:17b2  268b4502             MOV AX,word ptr ES:[DI + 0x2]
1000:17b6  0bc0                 OR AX,AX
1000:17b8  7509                 JNZ 0x1000:17c3
1000:17ba  268c5d02             MOV word ptr ES:[DI + 0x2],DS
1000:17be  26891d               MOV word ptr ES:[DI],BX
1000:17c1  eb14                 JMP 0x1000:17d7
1000:17c3  06                   PUSH ES
1000:17c4  26c47508             LES SI,ES:[DI + 0x8]
1000:17c8  268c5c10             MOV word ptr ES:[SI + 0x10],DS
1000:17cc  26895c0e             MOV word ptr ES:[SI + 0xe],BX
1000:17d0  8c4714               MOV word ptr [BX + 0x14],ES
1000:17d3  897712               MOV word ptr [BX + 0x12],SI
1000:17d6  07                   POP ES
1000:17d7  268c5d0a             MOV word ptr ES:[DI + 0xa],DS
1000:17db  26895d08             MOV word ptr ES:[DI + 0x8],BX
1000:17df  268c5d06             MOV word ptr ES:[DI + 0x6],DS
1000:17e3  26895d04             MOV word ptr ES:[DI + 0x4],BX
1000:17e7  c3                   RET

; ==== FUNCTION FUN_1008_0000 entry=1008:0000 sig=undefined __cdecl16far FUN_1008_0000(void)
1008:0000  55                   PUSH BP
1008:0001  8bec                 MOV BP,SP
1008:0003  57                   PUSH DI
1008:0004  a11200               MOV AX,[0x12]
1008:0007  0b061000             OR AX,word ptr [0x10]
1008:000b  740b                 JZ 0x1008:0018
1008:000d  a11000               MOV AX,[0x10]
1008:0010  8b161200             MOV DX,word ptr [0x12]
1008:0014  5f                   POP DI
1008:0015  c9                   LEAVE
1008:0016  cb                   RETF
; undefined 1 bytes at 1008:0017
1008:0018  53                   PUSH BX
1008:0019  06                   PUSH ES
1008:001a  57                   PUSH DI
1008:001b  33ff                 XOR DI,DI
1008:001d  b88416               MOV AX,0x1684
1008:0020  bb3300               MOV BX,0x33
1008:0023  8ec7                 MOV DI,ES
1008:0025  cd2f                 INT 0x2f
1008:0027  8c061200             MOV word ptr [0x12],ES
1008:002b  893e1000             MOV word ptr [0x10],DI
1008:002f  5f                   POP DI
1008:0030  07                   POP ES
1008:0031  5b                   POP BX
1008:0032  ebd9                 JMP 0x1008:000d
1008:0034  ds "dsetup32.dll"
1008:0041  ds "dsetup16.dll"

; ==== FUNCTION FUN_1008_004e entry=1008:004e sig=undefined __cdecl16near FUN_1008_004e(void)
1008:004e  c8080000             ENTER 0x8,0x0
1008:0052  c746fe0000           MOV word ptr [BP + -0x2],0x0
1008:0057  c746f83600           MOV word ptr [BP + -0x8],0x36
1008:005c  0e                   PUSH CS
1008:005d  e8a0ff               CALL 0x1008:0000
1008:0060  8946fa               MOV word ptr [BP + -0x6],AX
1008:0063  8956fc               MOV word ptr [BP + -0x4],DX
1008:0066  0bd0                 OR DX,AX
1008:0068  7504                 JNZ 0x1008:006e
1008:006a  33c0                 XOR AX,AX
1008:006c  c9                   LEAVE
1008:006d  c3                   RET
1008:006e  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:0071  ff5efa               CALLF [BP + -0x6]
1008:0074  8946fe               MOV word ptr [BP + -0x2],AX
1008:0077  8b46fe               MOV AX,word ptr [BP + -0x2]
1008:007a  c9                   LEAVE
1008:007b  c3                   RET

; ==== FUNCTION FUN_1008_007c entry=1008:007c sig=undefined __stdcall16far FUN_1008_007c(void)
1008:007c  b80100               MOV AX,0x1
1008:007f  ca0a00               RETF 0xa

; ==== FUNCTION WEP entry=1008:0082 sig=undefined __stdcall16far WEP(void)
1008:0082  b80100               MOV AX,0x1
1008:0085  ca0200               RETF 0x2

; ==== FUNCTION DLLENTRYPOINT entry=1008:0088 sig=undefined __stdcall16far DLLENTRYPOINT(void)
1008:0088  b82010               MOV AX,0x1020
1008:008b  55                   PUSH BP
1008:008c  8bec                 MOV BP,SP
1008:008e  56                   PUSH SI
1008:008f  1e                   PUSH DS
1008:0090  8ed8                 MOV AX,DS
1008:0092  8b7610               MOV SI,word ptr [BP + 0x10]
1008:0095  0e                   PUSH CS
1008:0096  684100               PUSH 0x41
1008:0099  0e                   PUSH CS
1008:009a  683400               PUSH 0x34
1008:009d  56                   PUSH SI
1008:009e  66ff7612             PUSH dword ptr [BP + 0x12]
1008:00a2  9a7e001010           CALLF 0x1010:007e
1008:00a7  0bc0                 OR AX,AX
1008:00a9  7418                 JZ 0x1008:00c3
1008:00ab  0e                   PUSH CS
1008:00ac  684100               PUSH 0x41
1008:00af  0e                   PUSH CS
1008:00b0  683400               PUSH 0x34
1008:00b3  56                   PUSH SI
1008:00b4  66ff7612             PUSH dword ptr [BP + 0x12]
1008:00b8  9a00001010           CALLF 0x1010:0000
1008:00bd  3d0100               CMP AX,0x1
1008:00c0  1bc0                 SBB AX,AX
1008:00c2  40                   INC AX
1008:00c3  1f                   POP DS
1008:00c4  5e                   POP SI
1008:00c5  c9                   LEAVE
1008:00c6  ca1000               RETF 0x10
; undefined 1 bytes at 1008:00c9

; ==== FUNCTION FUN_1008_00ca entry=1008:00ca sig=undefined __cdecl16far FUN_1008_00ca(void)
1008:00ca  c8040000             ENTER 0x4,0x0
1008:00ce  57                   PUSH DI
1008:00cf  56                   PUSH SI
1008:00d0  8b7606               MOV SI,word ptr [BP + 0x6]
1008:00d3  8b4608               MOV AX,word ptr [BP + 0x8]
1008:00d6  8bd0                 MOV DX,AX
1008:00d8  8bfe                 MOV DI,SI
1008:00da  8ec0                 MOV AX,ES
1008:00dc  b9ffff               MOV CX,0xffff
1008:00df  33c0                 XOR AX,AX
1008:00e1  f2ae                 SCASB.REPNE ES:DI
1008:00e3  f7d1                 NOT CX
1008:00e5  49                   DEC CX
1008:00e6  03ce                 ADD CX,SI
1008:00e8  894efc               MOV word ptr [BP + -0x4],CX
1008:00eb  8956fe               MOV word ptr [BP + -0x2],DX
1008:00ee  3bce                 CMP CX,SI
1008:00f0  7504                 JNZ 0x1008:00f6
1008:00f2  8bce                 MOV CX,SI
1008:00f4  eb2e                 JMP 0x1008:0124
1008:00f6  8b5efc               MOV BX,word ptr [BP + -0x4]
1008:00f9  8b4e06               MOV CX,word ptr [BP + 0x6]
1008:00fc  8e46fe               MOV ES,word ptr [BP + -0x2]
1008:00ff  26803f5c             CMP byte ptr ES:[BX],0x5c
1008:0103  7415                 JZ 0x1008:011a
1008:0105  26803f3a             CMP byte ptr ES:[BX],0x3a
1008:0109  740f                 JZ 0x1008:011a
1008:010b  4b                   DEC BX
1008:010c  8cc0                 MOV AX,ES
1008:010e  3bd9                 CMP BX,CX
1008:0110  75ea                 JNZ 0x1008:00fc
1008:0112  3b4608               CMP AX,word ptr [BP + 0x8]
1008:0115  75e5                 JNZ 0x1008:00fc
1008:0117  eb0b                 JMP 0x1008:0124
; undefined 1 bytes at 1008:0119
1008:011a  8d4701               LEA AX,[BX + 0x1]
1008:011d  8cc2                 MOV DX,ES
1008:011f  5e                   POP SI
1008:0120  5f                   POP DI
1008:0121  c9                   LEAVE
1008:0122  cb                   RETF
; undefined 1 bytes at 1008:0123
1008:0124  8bc1                 MOV AX,CX
1008:0126  8b5608               MOV DX,word ptr [BP + 0x8]
1008:0129  5e                   POP SI
1008:012a  5f                   POP DI
1008:012b  c9                   LEAVE
1008:012c  cb                   RETF
; undefined 1 bytes at 1008:012d

; ==== FUNCTION FUN_1008_012e entry=1008:012e sig=undefined __cdecl16far FUN_1008_012e(void)
1008:012e  c80a0000             ENTER 0xa,0x0
1008:0132  57                   PUSH DI
1008:0133  56                   PUSH SI
1008:0134  66ff760a             PUSH dword ptr [BP + 0xa]
1008:0138  66ff7606             PUSH dword ptr [BP + 0x6]
1008:013c  0e                   PUSH CS
1008:013d  e84805               CALL 0x1008:0688
1008:0140  83c408               ADD SP,0x8
1008:0143  8946fa               MOV word ptr [BP + -0x6],AX
1008:0146  8956fc               MOV word ptr [BP + -0x4],DX
1008:0149  0bd0                 OR DX,AX
1008:014b  7442                 JZ 0x1008:018f
1008:014d  33f6                 XOR SI,SI
1008:014f  c45efa               LES BX,[BP + -0x6]
1008:0152  268b470a             MOV AX,word ptr ES:[BX + 0xa]
1008:0156  268b570c             MOV DX,word ptr ES:[BX + 0xc]
1008:015a  8bf8                 MOV DI,AX
1008:015c  8956f8               MOV word ptr [BP + -0x8],DX
1008:015f  52                   PUSH DX
1008:0160  50                   PUSH AX
1008:0161  9a38003010           CALLF 0x1030:0038
1008:0166  8946fe               MOV word ptr [BP + -0x2],AX
1008:0169  0bc0                 OR AX,AX
1008:016b  7422                 JZ 0x1008:018f
1008:016d  8bc6                 MOV AX,SI
1008:016f  b90300               MOV CX,0x3
1008:0172  99                   CWD
1008:0173  f7f9                 IDIV CX
1008:0175  8bda                 MOV BX,DX
1008:0177  8e061803             MOV ES,word ptr [0x318]
1008:017b  268a870000           MOV AL,byte ptr ES:[BX + 0x0]
1008:0180  8e46f8               MOV ES,word ptr [BP + -0x8]
1008:0183  8bdf                 MOV BX,DI
1008:0185  47                   INC DI
1008:0186  268807               MOV byte ptr ES:[BX],AL
1008:0189  46                   INC SI
1008:018a  ff4efe               DEC word ptr [BP + -0x2]
1008:018d  75de                 JNZ 0x1008:016d
1008:018f  5e                   POP SI
1008:0190  5f                   POP DI
1008:0191  c9                   LEAVE
1008:0192  cb                   RETF
; undefined 1 bytes at 1008:0193

; ==== FUNCTION FUN_1008_0194 entry=1008:0194 sig=undefined __cdecl16far FUN_1008_0194(void)
1008:0194  c8200000             ENTER 0x20,0x0
1008:0198  57                   PUSH DI
1008:0199  56                   PUSH SI
1008:019a  c746ec0000           MOV word ptr [BP + -0x14],0x0
1008:019f  c47606               LES SI,[BP + 0x6]
1008:01a2  268b843402           MOV AX,word ptr ES:[SI + 0x234]
1008:01a7  268b943602           MOV DX,word ptr ES:[SI + 0x236]
1008:01ac  8956e6               MOV word ptr [BP + -0x1a],DX
1008:01af  0bd0                 OR DX,AX
1008:01b1  0f84cb04             JZ 0x1008:0680
1008:01b5  8946e4               MOV word ptr [BP + -0x1c],AX
1008:01b8  837eec00             CMP word ptr [BP + -0x14],0x0
1008:01bc  0f85c004             JNZ 0x1008:0680
1008:01c0  c45ee4               LES BX,[BP + -0x1c]
1008:01c3  26ff7712             PUSH word ptr ES:[BX + 0x12]
1008:01c7  1e                   PUSH DS
1008:01c8  68fa13               PUSH 0x13fa
1008:01cb  680401               PUSH 0x104
1008:01ce  9aa4003010           CALLF 0x1030:00a4
1008:01d3  681810               PUSH 0x1018
1008:01d6  680400               PUSH 0x4
1008:01d9  1e                   PUSH DS
1008:01da  68fa13               PUSH 0x13fa
1008:01dd  9a9a020010           CALLF 0x1000:029a
1008:01e2  83c408               ADD SP,0x8
1008:01e5  8946e8               MOV word ptr [BP + -0x18],AX
1008:01e8  8956ea               MOV word ptr [BP + -0x16],DX
1008:01eb  0bd0                 OR DX,AX
1008:01ed  0f847d04             JZ 0x1008:066e
1008:01f1  1e                   PUSH DS
1008:01f2  68fa13               PUSH 0x13fa
1008:01f5  0e                   PUSH CS
1008:01f6  e8d1fe               CALL 0x1008:00ca
1008:01f9  83c404               ADD SP,0x4
1008:01fc  8946e0               MOV word ptr [BP + -0x20],AX
1008:01ff  8956e2               MOV word ptr [BP + -0x1e],DX
1008:0202  c45ee4               LES BX,[BP + -0x1c]
1008:0205  6626ff7724           PUSH dword ptr ES:[BX + 0x24]
1008:020a  681810               PUSH 0x1018
1008:020d  680600               PUSH 0x6
1008:0210  1e                   PUSH DS
1008:0211  68fe54               PUSH 0x54fe
1008:0214  9aa8003010           CALLF 0x1030:00a8
1008:0219  83c40c               ADD SP,0xc
1008:021c  c746f80000           MOV word ptr [BP + -0x8],0x0
1008:0221  66ff76e8             PUSH dword ptr [BP + -0x18]
1008:0225  680040               PUSH 0x4000
1008:0228  1e                   PUSH DS
1008:0229  68fe14               PUSH 0x14fe
1008:022c  9ade050010           CALLF 0x1000:05de
1008:0231  83c40a               ADD SP,0xa
1008:0234  0bd0                 OR DX,AX
1008:0236  7424                 JZ 0x1008:025c
1008:0238  b8fe14               MOV AX,0x14fe
1008:023b  8bf0                 MOV SI,AX
1008:023d  8c5ef6               MOV word ptr [BP + -0xa],DS
1008:0240  8e46f6               MOV ES,word ptr [BP + -0xa]
1008:0243  268a04               MOV AL,byte ptr ES:[SI]
1008:0246  8846ff               MOV byte ptr [BP + -0x1],AL
1008:0249  0ac0                 OR AL,AL
1008:024b  7415                 JZ 0x1008:0262
1008:024d  3c20                 CMP AL,0x20
1008:024f  7408                 JZ 0x1008:0259
1008:0251  3c09                 CMP AL,0x9
1008:0253  7404                 JZ 0x1008:0259
1008:0255  3c0a                 CMP AL,0xa
1008:0257  7509                 JNZ 0x1008:0262
1008:0259  46                   INC SI
1008:025a  ebe4                 JMP 0x1008:0240
1008:025c  8b5ef8               MOV BX,word ptr [BP + -0x8]
1008:025f  eb48                 JMP 0x1008:02a9
; undefined 1 bytes at 1008:0261
1008:0262  26803c5b             CMP byte ptr ES:[SI],0x5b
1008:0266  75b9                 JNZ 0x1008:0221
1008:0268  8bce                 MOV CX,SI
1008:026a  8c46fc               MOV word ptr [BP + -0x4],ES
1008:026d  eb14                 JMP 0x1008:0283
; undefined 1 bytes at 1008:026f
1008:0270  807eff20             CMP byte ptr [BP + -0x1],0x20
1008:0274  7417                 JZ 0x1008:028d
1008:0276  807eff09             CMP byte ptr [BP + -0x1],0x9
1008:027a  7411                 JZ 0x1008:028d
1008:027c  807eff0a             CMP byte ptr [BP + -0x1],0xa
1008:0280  740b                 JZ 0x1008:028d
1008:0282  46                   INC SI
1008:0283  268a04               MOV AL,byte ptr ES:[SI]
1008:0286  8846ff               MOV byte ptr [BP + -0x1],AL
1008:0289  0ac0                 OR AL,AL
1008:028b  75e3                 JNZ 0x1008:0270
1008:028d  26c60400             MOV byte ptr ES:[SI],0x0
1008:0291  ff76fc               PUSH word ptr [BP + -0x4]
1008:0294  51                   PUSH CX
1008:0295  681810               PUSH 0x1018
1008:0298  680c00               PUSH 0xc
1008:029b  9ab0003010           CALLF 0x1030:00b0
1008:02a0  0bc0                 OR AX,AX
1008:02a2  0f857bff             JNZ 0x1008:0221
1008:02a6  bb0100               MOV BX,0x1
1008:02a9  0bdb                 OR BX,BX
1008:02ab  0f84b303             JZ 0x1008:0662
1008:02af  c746f80000           MOV word ptr [BP + -0x8],0x0
1008:02b4  66ff76e8             PUSH dword ptr [BP + -0x18]
1008:02b8  680040               PUSH 0x4000
1008:02bb  1e                   PUSH DS
1008:02bc  68fe14               PUSH 0x14fe
1008:02bf  9ade050010           CALLF 0x1000:05de
1008:02c4  83c40a               ADD SP,0xa
1008:02c7  0bd0                 OR DX,AX
1008:02c9  7425                 JZ 0x1008:02f0
1008:02cb  b8fe14               MOV AX,0x14fe
1008:02ce  8bf0                 MOV SI,AX
1008:02d0  8c5ef6               MOV word ptr [BP + -0xa],DS
1008:02d3  8e46f6               MOV ES,word ptr [BP + -0xa]
1008:02d6  268a04               MOV AL,byte ptr ES:[SI]
1008:02d9  8846ff               MOV byte ptr [BP + -0x1],AL
1008:02dc  0ac0                 OR AL,AL
1008:02de  7416                 JZ 0x1008:02f6
1008:02e0  3c20                 CMP AL,0x20
1008:02e2  7408                 JZ 0x1008:02ec
1008:02e4  3c09                 CMP AL,0x9
1008:02e6  7404                 JZ 0x1008:02ec
1008:02e8  3c0a                 CMP AL,0xa
1008:02ea  750a                 JNZ 0x1008:02f6
1008:02ec  46                   INC SI
1008:02ed  ebe4                 JMP 0x1008:02d3
; undefined 1 bytes at 1008:02ef
1008:02f0  8b5ef8               MOV BX,word ptr [BP + -0x8]
1008:02f3  eb46                 JMP 0x1008:033b
; undefined 1 bytes at 1008:02f5
1008:02f6  26803c7c             CMP byte ptr ES:[SI],0x7c
1008:02fa  75b8                 JNZ 0x1008:02b4
1008:02fc  8bce                 MOV CX,SI
1008:02fe  8c46fc               MOV word ptr [BP + -0x4],ES
1008:0301  eb14                 JMP 0x1008:0317
; undefined 1 bytes at 1008:0303
1008:0304  807eff20             CMP byte ptr [BP + -0x1],0x20
1008:0308  7417                 JZ 0x1008:0321
1008:030a  807eff09             CMP byte ptr [BP + -0x1],0x9
1008:030e  7411                 JZ 0x1008:0321
1008:0310  807eff0a             CMP byte ptr [BP + -0x1],0xa
1008:0314  740b                 JZ 0x1008:0321
1008:0316  46                   INC SI
1008:0317  268a04               MOV AL,byte ptr ES:[SI]
1008:031a  8846ff               MOV byte ptr [BP + -0x1],AL
1008:031d  0ac0                 OR AL,AL
1008:031f  75e3                 JNZ 0x1008:0304
1008:0321  26c60400             MOV byte ptr ES:[SI],0x0
1008:0325  ff76fc               PUSH word ptr [BP + -0x4]
1008:0328  51                   PUSH CX
1008:0329  1e                   PUSH DS
1008:032a  68fe54               PUSH 0x54fe
1008:032d  9ab0003010           CALLF 0x1030:00b0
1008:0332  0bc0                 OR AX,AX
1008:0334  0f857cff             JNZ 0x1008:02b4
1008:0338  bb0100               MOV BX,0x1
1008:033b  0bdb                 OR BX,BX
1008:033d  0f842103             JZ 0x1008:0662
1008:0341  66ff76e8             PUSH dword ptr [BP + -0x18]
1008:0345  680040               PUSH 0x4000
1008:0348  1e                   PUSH DS
1008:0349  68fe14               PUSH 0x14fe
1008:034c  9ade050010           CALLF 0x1000:05de
1008:0351  83c40a               ADD SP,0xa
1008:0354  0bd0                 OR DX,AX
1008:0356  0f840803             JZ 0x1008:0662
1008:035a  b8fe14               MOV AX,0x14fe
1008:035d  8bf0                 MOV SI,AX
1008:035f  8c5ef6               MOV word ptr [BP + -0xa],DS
1008:0362  eb13                 JMP 0x1008:0377
1008:0364  807eff20             CMP byte ptr [BP + -0x1],0x20
1008:0368  740c                 JZ 0x1008:0376
1008:036a  807eff09             CMP byte ptr [BP + -0x1],0x9
1008:036e  7406                 JZ 0x1008:0376
1008:0370  807eff0a             CMP byte ptr [BP + -0x1],0xa
1008:0374  750e                 JNZ 0x1008:0384
1008:0376  46                   INC SI
1008:0377  8e46f6               MOV ES,word ptr [BP + -0xa]
1008:037a  268a04               MOV AL,byte ptr ES:[SI]
1008:037d  8846ff               MOV byte ptr [BP + -0x1],AL
1008:0380  0ac0                 OR AL,AL
1008:0382  75e0                 JNZ 0x1008:0364
1008:0384  26803c5b             CMP byte ptr ES:[SI],0x5b
1008:0388  0f84d602             JZ 0x1008:0662
1008:038c  26803c7c             CMP byte ptr ES:[SI],0x7c
1008:0390  0f84ce02             JZ 0x1008:0662
1008:0394  26803c22             CMP byte ptr ES:[SI],0x22
1008:0398  0f851002             JNZ 0x1008:05ac
1008:039c  46                   INC SI
1008:039d  8bce                 MOV CX,SI
1008:039f  8c46f2               MOV word ptr [BP + -0xe],ES
1008:03a2  8976f0               MOV word ptr [BP + -0x10],SI
1008:03a5  eb08                 JMP 0x1008:03af
; undefined 1 bytes at 1008:03a7
1008:03a8  807eff22             CMP byte ptr [BP + -0x1],0x22
1008:03ac  740b                 JZ 0x1008:03b9
1008:03ae  46                   INC SI
1008:03af  268a04               MOV AL,byte ptr ES:[SI]
1008:03b2  8846ff               MOV byte ptr [BP + -0x1],AL
1008:03b5  0ac0                 OR AL,AL
1008:03b7  75ef                 JNZ 0x1008:03a8
1008:03b9  268a04               MOV AL,byte ptr ES:[SI]
1008:03bc  8846f9               MOV byte ptr [BP + -0x7],AL
1008:03bf  26c60400             MOV byte ptr ES:[SI],0x0
1008:03c3  1e                   PUSH DS
1008:03c4  68fe55               PUSH 0x55fe
1008:03c7  ff76f2               PUSH word ptr [BP + -0xe]
1008:03ca  51                   PUSH CX
1008:03cb  9a30003010           CALLF 0x1030:0030
1008:03d0  8a46f9               MOV AL,byte ptr [BP + -0x7]
1008:03d3  8e46f6               MOV ES,word ptr [BP + -0xa]
1008:03d6  268804               MOV byte ptr ES:[SI],AL
1008:03d9  eb13                 JMP 0x1008:03ee
; undefined 1 bytes at 1008:03db
1008:03dc  807eff20             CMP byte ptr [BP + -0x1],0x20
1008:03e0  740c                 JZ 0x1008:03ee
1008:03e2  807eff09             CMP byte ptr [BP + -0x1],0x9
1008:03e6  7406                 JZ 0x1008:03ee
1008:03e8  807eff0a             CMP byte ptr [BP + -0x1],0xa
1008:03ec  750b                 JNZ 0x1008:03f9
1008:03ee  46                   INC SI
1008:03ef  268a04               MOV AL,byte ptr ES:[SI]
1008:03f2  8846ff               MOV byte ptr [BP + -0x1],AL
1008:03f5  0ac0                 OR AL,AL
1008:03f7  75e3                 JNZ 0x1008:03dc
1008:03f9  26803c3d             CMP byte ptr ES:[SI],0x3d
1008:03fd  0f851102             JNZ 0x1008:0612
1008:0401  eb13                 JMP 0x1008:0416
; undefined 1 bytes at 1008:0403
1008:0404  807eff20             CMP byte ptr [BP + -0x1],0x20
1008:0408  740c                 JZ 0x1008:0416
1008:040a  807eff09             CMP byte ptr [BP + -0x1],0x9
1008:040e  7406                 JZ 0x1008:0416
1008:0410  807eff0a             CMP byte ptr [BP + -0x1],0xa
1008:0414  750b                 JNZ 0x1008:0421
1008:0416  46                   INC SI
1008:0417  268a04               MOV AL,byte ptr ES:[SI]
1008:041a  8846ff               MOV byte ptr [BP + -0x1],AL
1008:041d  0ac0                 OR AL,AL
1008:041f  75e3                 JNZ 0x1008:0404
1008:0421  26803c22             CMP byte ptr ES:[SI],0x22
1008:0425  7557                 JNZ 0x1008:047e
1008:0427  46                   INC SI
1008:0428  8bce                 MOV CX,SI
1008:042a  8c46f2               MOV word ptr [BP + -0xe],ES
1008:042d  8976f0               MOV word ptr [BP + -0x10],SI
1008:0430  eb07                 JMP 0x1008:0439
1008:0432  807eff22             CMP byte ptr [BP + -0x1],0x22
1008:0436  740b                 JZ 0x1008:0443
1008:0438  46                   INC SI
1008:0439  268a04               MOV AL,byte ptr ES:[SI]
1008:043c  8846ff               MOV byte ptr [BP + -0x1],AL
1008:043f  0ac0                 OR AL,AL
1008:0441  75ef                 JNZ 0x1008:0432
1008:0443  268a04               MOV AL,byte ptr ES:[SI]
1008:0446  8846f9               MOV byte ptr [BP + -0x7],AL
1008:0449  26c60400             MOV byte ptr ES:[SI],0x0
1008:044d  1e                   PUSH DS
1008:044e  68fe56               PUSH 0x56fe
1008:0451  ff76f2               PUSH word ptr [BP + -0xe]
1008:0454  51                   PUSH CX
1008:0455  9a30003010           CALLF 0x1030:0030
1008:045a  8a46f9               MOV AL,byte ptr [BP + -0x7]
1008:045d  8e46f6               MOV ES,word ptr [BP + -0xa]
1008:0460  268804               MOV byte ptr ES:[SI],AL
1008:0463  668b4606             MOV EAX,dword ptr [BP + 0x6]
1008:0467  050600               ADD AX,0x6
1008:046a  6650                 PUSH EAX
1008:046c  1e                   PUSH DS
1008:046d  68fe56               PUSH 0x56fe
1008:0470  9ab0003010           CALLF 0x1030:00b0
1008:0475  0bc0                 OR AX,AX
1008:0477  0f85c6fe             JNZ 0x1008:0341
1008:047b  e9d500               JMP 0x1008:0553
1008:047e  c746ee0000           MOV word ptr [BP + -0x12],0x0
1008:0483  8976f0               MOV word ptr [BP + -0x10],SI
1008:0486  8c46f2               MOV word ptr [BP + -0xe],ES
1008:0489  eb1a                 JMP 0x1008:04a5
; undefined 1 bytes at 1008:048b
1008:048c  807eff20             CMP byte ptr [BP + -0x1],0x20
1008:0490  741d                 JZ 0x1008:04af
1008:0492  807eff09             CMP byte ptr [BP + -0x1],0x9
1008:0496  7417                 JZ 0x1008:04af
1008:0498  807eff0a             CMP byte ptr [BP + -0x1],0xa
1008:049c  7411                 JZ 0x1008:04af
1008:049e  807eff2c             CMP byte ptr [BP + -0x1],0x2c
1008:04a2  740b                 JZ 0x1008:04af
1008:04a4  46                   INC SI
1008:04a5  268a04               MOV AL,byte ptr ES:[SI]
1008:04a8  8846ff               MOV byte ptr [BP + -0x1],AL
1008:04ab  0ac0                 OR AL,AL
1008:04ad  75dd                 JNZ 0x1008:048c
1008:04af  8cc0                 MOV AX,ES
1008:04b1  3976f0               CMP word ptr [BP + -0x10],SI
1008:04b4  7507                 JNZ 0x1008:04bd
1008:04b6  3946f2               CMP word ptr [BP + -0xe],AX
1008:04b9  0f849000             JZ 0x1008:054d
1008:04bd  268a04               MOV AL,byte ptr ES:[SI]
1008:04c0  8846f9               MOV byte ptr [BP + -0x7],AL
1008:04c3  26c60400             MOV byte ptr ES:[SI],0x0
1008:04c7  66ff76e0             PUSH dword ptr [BP + -0x20]
1008:04cb  66ff76f0             PUSH dword ptr [BP + -0x10]
1008:04cf  9a30003010           CALLF 0x1030:0030
1008:04d4  1e                   PUSH DS
1008:04d5  68fa13               PUSH 0x13fa
1008:04d8  9a40003010           CALLF 0x1030:0040
1008:04dd  8bf8                 MOV DI,AX
1008:04df  83ff20               CMP DI,0x20
1008:04e2  7264                 JC 0x1008:0548
1008:04e4  50                   PUSH AX
1008:04e5  681810               PUSH 0x1018
1008:04e8  682200               PUSH 0x22
1008:04eb  9a2c003010           CALLF 0x1030:002c
1008:04f0  8946fc               MOV word ptr [BP + -0x4],AX
1008:04f3  8956fe               MOV word ptr [BP + -0x2],DX
1008:04f6  0bd0                 OR DX,AX
1008:04f8  7448                 JZ 0x1008:0542
1008:04fa  66ff7606             PUSH dword ptr [BP + 0x6]
1008:04fe  1e                   PUSH DS
1008:04ff  68fe55               PUSH 0x55fe
1008:0502  ff5efc               CALLF [BP + -0x4]
1008:0505  8946ee               MOV word ptr [BP + -0x12],AX
1008:0508  57                   PUSH DI
1008:0509  9a44003010           CALLF 0x1030:0044
1008:050e  837eee00             CMP word ptr [BP + -0x12],0x0
1008:0512  7439                 JZ 0x1008:054d
1008:0514  8a46f9               MOV AL,byte ptr [BP + -0x7]
1008:0517  8e46f6               MOV ES,word ptr [BP + -0xa]
1008:051a  268804               MOV byte ptr ES:[SI],AL
1008:051d  8e46f6               MOV ES,word ptr [BP + -0xa]
1008:0520  268a04               MOV AL,byte ptr ES:[SI]
1008:0523  8846ff               MOV byte ptr [BP + -0x1],AL
1008:0526  0ac0                 OR AL,AL
1008:0528  0f8457ff             JZ 0x1008:0483
1008:052c  3c20                 CMP AL,0x20
1008:052e  740e                 JZ 0x1008:053e
1008:0530  3c09                 CMP AL,0x9
1008:0532  740a                 JZ 0x1008:053e
1008:0534  3c0a                 CMP AL,0xa
1008:0536  7406                 JZ 0x1008:053e
1008:0538  3c2c                 CMP AL,0x2c
1008:053a  0f8545ff             JNZ 0x1008:0483
1008:053e  46                   INC SI
1008:053f  ebdc                 JMP 0x1008:051d
; undefined 1 bytes at 1008:0541
1008:0542  57                   PUSH DI
1008:0543  9a44003010           CALLF 0x1030:0044
1008:0548  c746eeffff           MOV word ptr [BP + -0x12],0xffff
1008:054d  837eee01             CMP word ptr [BP + -0x12],0x1
1008:0551  753f                 JNZ 0x1008:0592
1008:0553  1e                   PUSH DS
1008:0554  68fe55               PUSH 0x55fe
1008:0557  681810               PUSH 0x1018
1008:055a  681c00               PUSH 0x1c
1008:055d  9ab0003010           CALLF 0x1030:00b0
1008:0562  0bc0                 OR AX,AX
1008:0564  0f84e800             JZ 0x1008:0650
1008:0568  1e                   PUSH DS
1008:0569  68fe55               PUSH 0x55fe
1008:056c  66ff7606             PUSH dword ptr [BP + 0x6]
1008:0570  0e                   PUSH CS
1008:0571  e81401               CALL 0x1008:0688
1008:0574  83c408               ADD SP,0x8
1008:0577  8956fe               MOV word ptr [BP + -0x2],DX
1008:057a  0bd0                 OR DX,AX
1008:057c  0f84c1fd             JZ 0x1008:0341
1008:0580  8946fc               MOV word ptr [BP + -0x4],AX
1008:0583  8bc8                 MOV CX,AX
1008:0585  c45e06               LES BX,[BP + 0x6]
1008:0588  8b46fe               MOV AX,word ptr [BP + -0x2]
1008:058b  26898f3c02           MOV word ptr ES:[BX + 0x23c],CX
1008:0590  eb79                 JMP 0x1008:060b
1008:0592  837eee00             CMP word ptr [BP + -0x12],0x0
1008:0596  0f85a7fd             JNZ 0x1008:0341
1008:059a  1e                   PUSH DS
1008:059b  68fe55               PUSH 0x55fe
1008:059e  66ff7606             PUSH dword ptr [BP + 0x6]
1008:05a2  0e                   PUSH CS
1008:05a3  e888fb               CALL 0x1008:012e
1008:05a6  83c408               ADD SP,0x8
1008:05a9  e995fd               JMP 0x1008:0341
1008:05ac  26803c44             CMP byte ptr ES:[SI],0x44
1008:05b0  7408                 JZ 0x1008:05ba
1008:05b2  26803c64             CMP byte ptr ES:[SI],0x64
1008:05b6  0f8587fd             JNZ 0x1008:0341
1008:05ba  06                   PUSH ES
1008:05bb  56                   PUSH SI
1008:05bc  9a38003010           CALLF 0x1030:0038
1008:05c1  3d1700               CMP AX,0x17
1008:05c4  0f8279fd             JC 0x1008:0341
1008:05c8  8e46f6               MOV ES,word ptr [BP + -0xa]
1008:05cb  26c6441700           MOV byte ptr ES:[SI + 0x17],0x0
1008:05d0  06                   PUSH ES
1008:05d1  56                   PUSH SI
1008:05d2  1e                   PUSH DS
1008:05d3  681a00               PUSH 0x1a
1008:05d6  9ab0003010           CALLF 0x1030:00b0
1008:05db  0bc0                 OR AX,AX
1008:05dd  0f8560fd             JNZ 0x1008:0341
1008:05e1  8b4606               MOV AX,word ptr [BP + 0x6]
1008:05e4  8b5608               MOV DX,word ptr [BP + 0x8]
1008:05e7  050600               ADD AX,0x6
1008:05ea  52                   PUSH DX
1008:05eb  50                   PUSH AX
1008:05ec  52                   PUSH DX
1008:05ed  ff7606               PUSH word ptr [BP + 0x6]
1008:05f0  0e                   PUSH CS
1008:05f1  e89400               CALL 0x1008:0688
1008:05f4  83c408               ADD SP,0x8
1008:05f7  8bf8                 MOV DI,AX
1008:05f9  8956fe               MOV word ptr [BP + -0x2],DX
1008:05fc  0bd0                 OR DX,AX
1008:05fe  7450                 JZ 0x1008:0650
1008:0600  8b46fe               MOV AX,word ptr [BP + -0x2]
1008:0603  c45e06               LES BX,[BP + 0x6]
1008:0606  2689bf3c02           MOV word ptr ES:[BX + 0x23c],DI
1008:060b  2689873e02           MOV word ptr ES:[BX + 0x23e],AX
1008:0610  eb4b                 JMP 0x1008:065d
1008:0612  8b7606               MOV SI,word ptr [BP + 0x6]
1008:0615  1e                   PUSH DS
1008:0616  68fe55               PUSH 0x55fe
1008:0619  ff7608               PUSH word ptr [BP + 0x8]
1008:061c  56                   PUSH SI
1008:061d  0e                   PUSH CS
1008:061e  e86700               CALL 0x1008:0688
1008:0621  83c408               ADD SP,0x8
1008:0624  8bf8                 MOV DI,AX
1008:0626  8956fe               MOV word ptr [BP + -0x2],DX
1008:0629  0bd0                 OR DX,AX
1008:062b  7413                 JZ 0x1008:0640
1008:062d  8b46fe               MOV AX,word ptr [BP + -0x2]
1008:0630  8e4608               MOV ES,word ptr [BP + 0x8]
1008:0633  2689bc3c02           MOV word ptr ES:[SI + 0x23c],DI
1008:0638  2689843e02           MOV word ptr ES:[SI + 0x23e],AX
1008:063d  eb1e                 JMP 0x1008:065d
; undefined 1 bytes at 1008:063f
1008:0640  8e4608               MOV ES,word ptr [BP + 0x8]
1008:0643  6626c7843c0200000000 MOV dword ptr ES:[SI + 0x23c],0x0
1008:064d  eb0e                 JMP 0x1008:065d
; undefined 1 bytes at 1008:064f
1008:0650  c45e06               LES BX,[BP + 0x6]
1008:0653  6626c7873c0200000000 MOV dword ptr ES:[BX + 0x23c],0x0
1008:065d  c746ec0100           MOV word ptr [BP + -0x14],0x1
1008:0662  66ff76e8             PUSH dword ptr [BP + -0x18]
1008:0666  9a94010010           CALLF 0x1000:0194
1008:066b  83c404               ADD SP,0x4
1008:066e  c45ee4               LES BX,[BP + -0x1c]
1008:0671  66268b07             MOV EAX,dword ptr ES:[BX]
1008:0675  668946e4             MOV dword ptr [BP + -0x1c],EAX
1008:0679  660bc0               OR EAX,EAX
1008:067c  0f8538fb             JNZ 0x1008:01b8
1008:0680  8b46ec               MOV AX,word ptr [BP + -0x14]
1008:0683  5e                   POP SI
1008:0684  5f                   POP DI
1008:0685  c9                   LEAVE
1008:0686  cb                   RETF
; undefined 1 bytes at 1008:0687

; ==== FUNCTION FUN_1008_0688 entry=1008:0688 sig=undefined __cdecl16far FUN_1008_0688(void)
1008:0688  c8040000             ENTER 0x4,0x0
1008:068c  57                   PUSH DI
1008:068d  56                   PUSH SI
1008:068e  8b7e0a               MOV DI,word ptr [BP + 0xa]
1008:0691  ff760c               PUSH word ptr [BP + 0xc]
1008:0694  57                   PUSH DI
1008:0695  0e                   PUSH CS
1008:0696  e85900               CALL 0x1008:06f2
1008:0699  83c404               ADD SP,0x4
1008:069c  0bc0                 OR AX,AX
1008:069e  7440                 JZ 0x1008:06e0
1008:06a0  c45e06               LES BX,[BP + 0x6]
1008:06a3  268b873402           MOV AX,word ptr ES:[BX + 0x234]
1008:06a8  268b973602           MOV DX,word ptr ES:[BX + 0x236]
1008:06ad  8bf0                 MOV SI,AX
1008:06af  8956fe               MOV word ptr [BP + -0x2],DX
1008:06b2  0bd0                 OR DX,AX
1008:06b4  7432                 JZ 0x1008:06e8
1008:06b6  ff760c               PUSH word ptr [BP + 0xc]
1008:06b9  57                   PUSH DI
1008:06ba  8e46fe               MOV ES,word ptr [BP + -0x2]
1008:06bd  6626ff740a           PUSH dword ptr ES:[SI + 0xa]
1008:06c2  9aac003010           CALLF 0x1030:00ac
1008:06c7  0bc0                 OR AX,AX
1008:06c9  741d                 JZ 0x1008:06e8
1008:06cb  8e46fe               MOV ES,word ptr [BP + -0x2]
1008:06ce  268b04               MOV AX,word ptr ES:[SI]
1008:06d1  268b5402             MOV DX,word ptr ES:[SI + 0x2]
1008:06d5  8bf0                 MOV SI,AX
1008:06d7  8956fe               MOV word ptr [BP + -0x2],DX
1008:06da  0bd0                 OR DX,AX
1008:06dc  75d8                 JNZ 0x1008:06b6
1008:06de  eb08                 JMP 0x1008:06e8
1008:06e0  33c0                 XOR AX,AX
1008:06e2  99                   CWD
1008:06e3  8bf0                 MOV SI,AX
1008:06e5  8956fe               MOV word ptr [BP + -0x2],DX
1008:06e8  8bc6                 MOV AX,SI
1008:06ea  8b56fe               MOV DX,word ptr [BP + -0x2]
1008:06ed  5e                   POP SI
1008:06ee  5f                   POP DI
1008:06ef  c9                   LEAVE
1008:06f0  cb                   RETF
; undefined 1 bytes at 1008:06f1

; ==== FUNCTION FUN_1008_06f2 entry=1008:06f2 sig=undefined __cdecl16far FUN_1008_06f2(void)
1008:06f2  c8060000             ENTER 0x6,0x0
1008:06f6  57                   PUSH DI
1008:06f7  56                   PUSH SI
1008:06f8  33f6                 XOR SI,SI
1008:06fa  8b4606               MOV AX,word ptr [BP + 0x6]
1008:06fd  8b5608               MOV DX,word ptr [BP + 0x8]
1008:0700  8bf8                 MOV DI,AX
1008:0702  8956fc               MOV word ptr [BP + -0x4],DX
1008:0705  52                   PUSH DX
1008:0706  50                   PUSH AX
1008:0707  9a38003010           CALLF 0x1030:0038
1008:070c  8946fe               MOV word ptr [BP + -0x2],AX
1008:070f  0bc0                 OR AX,AX
1008:0711  7422                 JZ 0x1008:0735
1008:0713  8bc6                 MOV AX,SI
1008:0715  b90300               MOV CX,0x3
1008:0718  99                   CWD
1008:0719  f7f9                 IDIV CX
1008:071b  8bda                 MOV BX,DX
1008:071d  8e061803             MOV ES,word ptr [0x318]
1008:0721  268a870000           MOV AL,byte ptr ES:[BX + 0x0]
1008:0726  8e46fc               MOV ES,word ptr [BP + -0x4]
1008:0729  263a05               CMP AL,byte ptr ES:[DI]
1008:072c  7507                 JNZ 0x1008:0735
1008:072e  47                   INC DI
1008:072f  46                   INC SI
1008:0730  ff4efe               DEC word ptr [BP + -0x2]
1008:0733  75de                 JNZ 0x1008:0713
1008:0735  837efe01             CMP word ptr [BP + -0x2],0x1
1008:0739  1bc0                 SBB AX,AX
1008:073b  40                   INC AX
1008:073c  5e                   POP SI
1008:073d  5f                   POP DI
1008:073e  c9                   LEAVE
1008:073f  cb                   RETF

; ==== FUNCTION FUN_1008_0740 entry=1008:0740 sig=undefined __cdecl16far FUN_1008_0740(void)
1008:0740  c8080100             ENTER 0x108,0x0
1008:0744  56                   PUSH SI
1008:0745  33f6                 XOR SI,SI
1008:0747  666802000080         PUSH 0x80000002
1008:074d  668b4606             MOV EAX,dword ptr [BP + 0x6]
1008:0751  050e01               ADD AX,0x10e
1008:0754  6650                 PUSH EAX
1008:0756  8d46fc               LEA AX,[BP + -0x4]
1008:0759  16                   PUSH SS
1008:075a  50                   PUSH AX
1008:075b  9a74003010           CALLF 0x1030:0074
1008:0760  0bd0                 OR DX,AX
1008:0762  756f                 JNZ 0x1008:07d3
1008:0764  c746f80001           MOV word ptr [BP + -0x8],0x100
1008:0769  8976fa               MOV word ptr [BP + -0x6],SI
1008:076c  66ff76fc             PUSH dword ptr [BP + -0x4]
1008:0770  681810               PUSH 0x1018
1008:0773  684200               PUSH 0x42
1008:0776  56                   PUSH SI
1008:0777  56                   PUSH SI
1008:0778  56                   PUSH SI
1008:0779  56                   PUSH SI
1008:077a  8d86f8fe             LEA AX,[BP + 0xfef8]
1008:077e  16                   PUSH SS
1008:077f  50                   PUSH AX
1008:0780  8d46f8               LEA AX,[BP + -0x8]
1008:0783  16                   PUSH SS
1008:0784  50                   PUSH AX
1008:0785  9a80003010           CALLF 0x1030:0080
1008:078a  0bd0                 OR DX,AX
1008:078c  753c                 JNZ 0x1008:07ca
1008:078e  8d86f8fe             LEA AX,[BP + 0xfef8]
1008:0792  16                   PUSH SS
1008:0793  50                   PUSH AX
1008:0794  681810               PUSH 0x1018
1008:0797  684e00               PUSH 0x4e
1008:079a  9ab0003010           CALLF 0x1030:00b0
1008:079f  0bc0                 OR AX,AX
1008:07a1  7415                 JZ 0x1008:07b8
1008:07a3  8d86f8fe             LEA AX,[BP + 0xfef8]
1008:07a7  16                   PUSH SS
1008:07a8  50                   PUSH AX
1008:07a9  681810               PUSH 0x1018
1008:07ac  685800               PUSH 0x58
1008:07af  9ab0003010           CALLF 0x1030:00b0
1008:07b4  0bc0                 OR AX,AX
1008:07b6  7512                 JNZ 0x1008:07ca
1008:07b8  66ff76fc             PUSH dword ptr [BP + -0x4]
1008:07bc  681810               PUSH 0x1018
1008:07bf  686200               PUSH 0x62
1008:07c2  9a7c003010           CALLF 0x1030:007c
1008:07c7  be0100               MOV SI,0x1
1008:07ca  66ff76fc             PUSH dword ptr [BP + -0x4]
1008:07ce  9a78003010           CALLF 0x1030:0078
1008:07d3  8bc6                 MOV AX,SI
1008:07d5  5e                   POP SI
1008:07d6  c9                   LEAVE
1008:07d7  cb                   RETF

; ==== FUNCTION FUN_1008_07d8 entry=1008:07d8 sig=undefined __cdecl16far FUN_1008_07d8(void)
1008:07d8  c8080100             ENTER 0x108,0x0
1008:07dc  56                   PUSH SI
1008:07dd  33f6                 XOR SI,SI
1008:07df  666802000080         PUSH 0x80000002
1008:07e5  668b4606             MOV EAX,dword ptr [BP + 0x6]
1008:07e9  050e01               ADD AX,0x10e
1008:07ec  6650                 PUSH EAX
1008:07ee  8d46fc               LEA AX,[BP + -0x4]
1008:07f1  16                   PUSH SS
1008:07f2  50                   PUSH AX
1008:07f3  9a74003010           CALLF 0x1030:0074
1008:07f8  0bd0                 OR DX,AX
1008:07fa  7574                 JNZ 0x1008:0870
1008:07fc  c746f80001           MOV word ptr [BP + -0x8],0x100
1008:0801  8976fa               MOV word ptr [BP + -0x6],SI
1008:0804  66ff76fc             PUSH dword ptr [BP + -0x4]
1008:0808  681810               PUSH 0x1018
1008:080b  684200               PUSH 0x42
1008:080e  56                   PUSH SI
1008:080f  56                   PUSH SI
1008:0810  56                   PUSH SI
1008:0811  56                   PUSH SI
1008:0812  8d86f8fe             LEA AX,[BP + 0xfef8]
1008:0816  16                   PUSH SS
1008:0817  50                   PUSH AX
1008:0818  8d46f8               LEA AX,[BP + -0x8]
1008:081b  16                   PUSH SS
1008:081c  50                   PUSH AX
1008:081d  9a80003010           CALLF 0x1030:0080
1008:0822  0bd0                 OR DX,AX
1008:0824  753d                 JNZ 0x1008:0863
1008:0826  66ff76fc             PUSH dword ptr [BP + -0x4]
1008:082a  681810               PUSH 0x1018
1008:082d  686200               PUSH 0x62
1008:0830  56                   PUSH SI
1008:0831  56                   PUSH SI
1008:0832  56                   PUSH SI
1008:0833  56                   PUSH SI
1008:0834  66ff760e             PUSH dword ptr [BP + 0xe]
1008:0838  8d4612               LEA AX,[BP + 0x12]
1008:083b  16                   PUSH SS
1008:083c  50                   PUSH AX
1008:083d  9a80003010           CALLF 0x1030:0080
1008:0842  0bd0                 OR DX,AX
1008:0844  751d                 JNZ 0x1008:0863
1008:0846  66ff76fc             PUSH dword ptr [BP + -0x4]
1008:084a  681810               PUSH 0x1018
1008:084d  686200               PUSH 0x62
1008:0850  9a7c003010           CALLF 0x1030:007c
1008:0855  be0100               MOV SI,0x1
1008:0858  668b46fc             MOV EAX,dword ptr [BP + -0x4]
1008:085c  c45e0a               LES BX,[BP + 0xa]
1008:085f  66268907             MOV dword ptr ES:[BX],EAX
1008:0863  0bf6                 OR SI,SI
1008:0865  7509                 JNZ 0x1008:0870
1008:0867  66ff76fc             PUSH dword ptr [BP + -0x4]
1008:086b  9a78003010           CALLF 0x1030:0078
1008:0870  8bc6                 MOV AX,SI
1008:0872  5e                   POP SI
1008:0873  c9                   LEAVE
1008:0874  cb                   RETF
; undefined 1 bytes at 1008:0875

; ==== FUNCTION FUN_1008_0876 entry=1008:0876 sig=undefined __cdecl16far FUN_1008_0876(void)
1008:0876  55                   PUSH BP
1008:0877  8bec                 MOV BP,SP
1008:0879  57                   PUSH DI
1008:087a  56                   PUSH SI
1008:087b  8b7e0e               MOV DI,word ptr [BP + 0xe]
1008:087e  33f6                 XOR SI,SI
1008:0880  66ff760a             PUSH dword ptr [BP + 0xa]
1008:0884  681810               PUSH 0x1018
1008:0887  686200               PUSH 0x62
1008:088a  56                   PUSH SI
1008:088b  56                   PUSH SI
1008:088c  56                   PUSH SI
1008:088d  6a01                 PUSH 0x1
1008:088f  8b4610               MOV AX,word ptr [BP + 0x10]
1008:0892  50                   PUSH AX
1008:0893  57                   PUSH DI
1008:0894  50                   PUSH AX
1008:0895  57                   PUSH DI
1008:0896  9a38003010           CALLF 0x1030:0038
1008:089b  99                   CWD
1008:089c  52                   PUSH DX
1008:089d  50                   PUSH AX
1008:089e  9a84003010           CALLF 0x1030:0084
1008:08a3  0bd0                 OR DX,AX
1008:08a5  7503                 JNZ 0x1008:08aa
1008:08a7  beffff               MOV SI,0xffff
1008:08aa  66ff760a             PUSH dword ptr [BP + 0xa]
1008:08ae  9a78003010           CALLF 0x1030:0078
1008:08b3  8bc6                 MOV AX,SI
1008:08b5  5e                   POP SI
1008:08b6  5f                   POP DI
1008:08b7  c9                   LEAVE
1008:08b8  cb                   RETF
; undefined 1 bytes at 1008:08b9

; ==== FUNCTION FUN_1008_08ba entry=1008:08ba sig=undefined __cdecl16far FUN_1008_08ba(void)
1008:08ba  c8040000             ENTER 0x4,0x0
1008:08be  56                   PUSH SI
1008:08bf  c45e06               LES BX,[BP + 0x6]
1008:08c2  268b873402           MOV AX,word ptr ES:[BX + 0x234]
1008:08c7  268b973602           MOV DX,word ptr ES:[BX + 0x236]
1008:08cc  8bf0                 MOV SI,AX
1008:08ce  8956fe               MOV word ptr [BP + -0x2],DX
1008:08d1  0bd0                 OR DX,AX
1008:08d3  7426                 JZ 0x1008:08fb
1008:08d5  8e46fe               MOV ES,word ptr [BP + -0x2]
1008:08d8  6626ff740a           PUSH dword ptr ES:[SI + 0xa]
1008:08dd  0e                   PUSH CS
1008:08de  e811fe               CALL 0x1008:06f2
1008:08e1  83c404               ADD SP,0x4
1008:08e4  0bc0                 OR AX,AX
1008:08e6  7513                 JNZ 0x1008:08fb
1008:08e8  8e46fe               MOV ES,word ptr [BP + -0x2]
1008:08eb  268b04               MOV AX,word ptr ES:[SI]
1008:08ee  268b5402             MOV DX,word ptr ES:[SI + 0x2]
1008:08f2  8bf0                 MOV SI,AX
1008:08f4  8956fe               MOV word ptr [BP + -0x2],DX
1008:08f7  0bd0                 OR DX,AX
1008:08f9  75da                 JNZ 0x1008:08d5
1008:08fb  8bc6                 MOV AX,SI
1008:08fd  8b56fe               MOV DX,word ptr [BP + -0x2]
1008:0900  5e                   POP SI
1008:0901  c9                   LEAVE
1008:0902  cb                   RETF
; undefined 1 bytes at 1008:0903

; ==== FUNCTION FUN_1008_0904 entry=1008:0904 sig=undefined __cdecl16far FUN_1008_0904(void)
1008:0904  55                   PUSH BP
1008:0905  8bec                 MOV BP,SP
1008:0907  56                   PUSH SI
1008:0908  8b7606               MOV SI,word ptr [BP + 0x6]
1008:090b  681810               PUSH 0x1018
1008:090e  687000               PUSH 0x70
1008:0911  8d840401             LEA AX,[SI + 0x104]
1008:0915  8b4e08               MOV CX,word ptr [BP + 0x8]
1008:0918  51                   PUSH CX
1008:0919  50                   PUSH AX
1008:091a  9ab0003010           CALLF 0x1030:00b0
1008:091f  0bc0                 OR AX,AX
1008:0921  7435                 JZ 0x1008:0958
1008:0923  681810               PUSH 0x1018
1008:0926  687400               PUSH 0x74
1008:0929  8d840401             LEA AX,[SI + 0x104]
1008:092d  8b4e08               MOV CX,word ptr [BP + 0x8]
1008:0930  51                   PUSH CX
1008:0931  50                   PUSH AX
1008:0932  9ab0003010           CALLF 0x1030:00b0
1008:0937  0bc0                 OR AX,AX
1008:0939  741d                 JZ 0x1008:0958
1008:093b  681810               PUSH 0x1018
1008:093e  687a00               PUSH 0x7a
1008:0941  8d840401             LEA AX,[SI + 0x104]
1008:0945  8b4e08               MOV CX,word ptr [BP + 0x8]
1008:0948  51                   PUSH CX
1008:0949  50                   PUSH AX
1008:094a  9ab0003010           CALLF 0x1030:00b0
1008:094f  0bc0                 OR AX,AX
1008:0951  7405                 JZ 0x1008:0958
1008:0953  33c0                 XOR AX,AX
1008:0955  5e                   POP SI
1008:0956  c9                   LEAVE
1008:0957  cb                   RETF
1008:0958  b80100               MOV AX,0x1
1008:095b  5e                   POP SI
1008:095c  c9                   LEAVE
1008:095d  cb                   RETF

; ==== FUNCTION FUN_1008_095e entry=1008:095e sig=undefined __cdecl16far FUN_1008_095e(void)
1008:095e  c8040000             ENTER 0x4,0x0
1008:0962  57                   PUSH DI
1008:0963  56                   PUSH SI
1008:0964  8b7e06               MOV DI,word ptr [BP + 0x6]
1008:0967  8e4608               MOV ES,word ptr [BP + 0x8]
1008:096a  26c41d               LES BX,ES:[DI]
1008:096d  8bf3                 MOV SI,BX
1008:096f  8c46fe               MOV word ptr [BP + -0x2],ES
1008:0972  6626c7873c0200000000 MOV dword ptr ES:[BX + 0x23c],0x0
1008:097c  8b460c               MOV AX,word ptr [BP + 0xc]
1008:097f  250020               AND AX,0x2000
1008:0982  7410                 JZ 0x1008:0994
1008:0984  8d4706               LEA AX,[BX + 0x6]
1008:0987  06                   PUSH ES
1008:0988  50                   PUSH AX
1008:0989  06                   PUSH ES
1008:098a  53                   PUSH BX
1008:098b  0e                   PUSH CS
1008:098c  e8f9fc               CALL 0x1008:0688
1008:098f  83c408               ADD SP,0x8
1008:0992  eb59                 JMP 0x1008:09ed
1008:0994  ff76fe               PUSH word ptr [BP + -0x2]
1008:0997  53                   PUSH BX
1008:0998  0e                   PUSH CS
1008:0999  e8f8f7               CALL 0x1008:0194
1008:099c  83c404               ADD SP,0x4
1008:099f  0bc0                 OR AX,AX
1008:09a1  7557                 JNZ 0x1008:09fa
1008:09a3  8bc7                 MOV AX,DI
1008:09a5  8b5608               MOV DX,word ptr [BP + 0x8]
1008:09a8  050400               ADD AX,0x4
1008:09ab  52                   PUSH DX
1008:09ac  50                   PUSH AX
1008:09ad  0e                   PUSH CS
1008:09ae  e853ff               CALL 0x1008:0904
1008:09b1  83c404               ADD SP,0x4
1008:09b4  0bc0                 OR AX,AX
1008:09b6  7520                 JNZ 0x1008:09d8
1008:09b8  8bc6                 MOV AX,SI
1008:09ba  8b56fe               MOV DX,word ptr [BP + -0x2]
1008:09bd  050600               ADD AX,0x6
1008:09c0  52                   PUSH DX
1008:09c1  50                   PUSH AX
1008:09c2  52                   PUSH DX
1008:09c3  56                   PUSH SI
1008:09c4  0e                   PUSH CS
1008:09c5  e8c0fc               CALL 0x1008:0688
1008:09c8  83c408               ADD SP,0x8
1008:09cb  8e46fe               MOV ES,word ptr [BP + -0x2]
1008:09ce  2689843c02           MOV word ptr ES:[SI + 0x23c],AX
1008:09d3  2689943e02           MOV word ptr ES:[SI + 0x23e],DX
1008:09d8  8e46fe               MOV ES,word ptr [BP + -0x2]
1008:09db  662683bc3c0200       CMP dword ptr ES:[SI + 0x23c],0x0
1008:09e2  7516                 JNZ 0x1008:09fa
1008:09e4  06                   PUSH ES
1008:09e5  56                   PUSH SI
1008:09e6  0e                   PUSH CS
1008:09e7  e8d0fe               CALL 0x1008:08ba
1008:09ea  83c404               ADD SP,0x4
1008:09ed  8e46fe               MOV ES,word ptr [BP + -0x2]
1008:09f0  2689843c02           MOV word ptr ES:[SI + 0x23c],AX
1008:09f5  2689943e02           MOV word ptr ES:[SI + 0x23e],DX
1008:09fa  8e46fe               MOV ES,word ptr [BP + -0x2]
1008:09fd  662683bc3c0200       CMP dword ptr ES:[SI + 0x23c],0x0
1008:0a04  747d                 JZ 0x1008:0a83
1008:0a06  26c49c3c02           LES BX,ES:[SI + 0x23c]
1008:0a0b  26ff7712             PUSH word ptr ES:[BX + 0x12]
1008:0a0f  8bc7                 MOV AX,DI
1008:0a11  8b5608               MOV DX,word ptr [BP + 0x8]
1008:0a14  051003               ADD AX,0x310
1008:0a17  52                   PUSH DX
1008:0a18  50                   PUSH AX
1008:0a19  680401               PUSH 0x104
1008:0a1c  9aa4003010           CALLF 0x1030:00a4
1008:0a21  8bc7                 MOV AX,DI
1008:0a23  8b5608               MOV DX,word ptr [BP + 0x8]
1008:0a26  051404               ADD AX,0x414
1008:0a29  52                   PUSH DX
1008:0a2a  50                   PUSH AX
1008:0a2b  8e46fe               MOV ES,word ptr [BP + -0x2]
1008:0a2e  26c49c3c02           LES BX,ES:[SI + 0x23c]
1008:0a33  6626ff770e           PUSH dword ptr ES:[BX + 0xe]
1008:0a38  9a30003010           CALLF 0x1030:0030
1008:0a3d  8bc7                 MOV AX,DI
1008:0a3f  8b5608               MOV DX,word ptr [BP + 0x8]
1008:0a42  051805               ADD AX,0x518
1008:0a45  52                   PUSH DX
1008:0a46  50                   PUSH AX
1008:0a47  8e46fe               MOV ES,word ptr [BP + -0x2]
1008:0a4a  26c49c3c02           LES BX,ES:[SI + 0x23c]
1008:0a4f  6626ff770a           PUSH dword ptr ES:[BX + 0xa]
1008:0a54  9a30003010           CALLF 0x1030:0030
1008:0a59  8b460c               MOV AX,word ptr [BP + 0xc]
1008:0a5c  250020               AND AX,0x2000
1008:0a5f  7522                 JNZ 0x1008:0a83
1008:0a61  8bc7                 MOV AX,DI
1008:0a63  8b5608               MOV DX,word ptr [BP + 0x8]
1008:0a66  051003               ADD AX,0x310
1008:0a69  52                   PUSH DX
1008:0a6a  50                   PUSH AX
1008:0a6b  0e                   PUSH CS
1008:0a6c  e895fe               CALL 0x1008:0904
1008:0a6f  83c404               ADD SP,0x4
1008:0a72  0bc0                 OR AX,AX
1008:0a74  740d                 JZ 0x1008:0a83
1008:0a76  8e46fe               MOV ES,word ptr [BP + -0x2]
1008:0a79  6626c7843c0200000000 MOV dword ptr ES:[SI + 0x23c],0x0
1008:0a83  8e46fe               MOV ES,word ptr [BP + -0x2]
1008:0a86  662683bc3c0200       CMP dword ptr ES:[SI + 0x23c],0x0
1008:0a8d  7407                 JZ 0x1008:0a96
1008:0a8f  b80100               MOV AX,0x1
1008:0a92  5e                   POP SI
1008:0a93  5f                   POP DI
1008:0a94  c9                   LEAVE
1008:0a95  cb                   RETF
1008:0a96  33c0                 XOR AX,AX
1008:0a98  5e                   POP SI
1008:0a99  5f                   POP DI
1008:0a9a  c9                   LEAVE
1008:0a9b  cb                   RETF

; ==== FUNCTION FUN_1008_0a9c entry=1008:0a9c sig=undefined __cdecl16far FUN_1008_0a9c(void)
1008:0a9c  c80e0400             ENTER 0x40e,0x0
1008:0aa0  57                   PUSH DI
1008:0aa1  56                   PUSH SI
1008:0aa2  8b7e0a               MOV DI,word ptr [BP + 0xa]
1008:0aa5  8b7606               MOV SI,word ptr [BP + 0x6]
1008:0aa8  662bc0               SUB EAX,EAX
1008:0aab  668946f2             MOV dword ptr [BP + -0xe],EAX
1008:0aaf  668946f6             MOV dword ptr [BP + -0xa],EAX
1008:0ab3  8e460c               MOV ES,word ptr [BP + 0xc]
1008:0ab6  26894502             MOV word ptr ES:[DI + 0x2],AX
1008:0aba  268905               MOV word ptr ES:[DI],AX
1008:0abd  26894506             MOV word ptr ES:[DI + 0x6],AX
1008:0ac1  26894504             MOV word ptr ES:[DI + 0x4],AX
1008:0ac5  ff7608               PUSH word ptr [BP + 0x8]
1008:0ac8  56                   PUSH SI
1008:0ac9  8d46f2               LEA AX,[BP + -0xe]
1008:0acc  16                   PUSH SS
1008:0acd  50                   PUSH AX
1008:0ace  9afc003010           CALLF 0x1030:00fc
1008:0ad3  8946fc               MOV word ptr [BP + -0x4],AX
1008:0ad6  8956fe               MOV word ptr [BP + -0x2],DX
1008:0ad9  0bd0                 OR DX,AX
1008:0adb  0f84ab00             JZ 0x1008:0b8a
1008:0adf  837efe00             CMP word ptr [BP + -0x2],0x0
1008:0ae3  0f85a300             JNZ 0x1008:0b8a
1008:0ae7  3d0004               CMP AX,0x400
1008:0aea  0f879c00             JA 0x1008:0b8a
1008:0aee  ff7608               PUSH word ptr [BP + 0x8]
1008:0af1  56                   PUSH SI
1008:0af2  666a00               PUSH 0x0
1008:0af5  ff76fe               PUSH word ptr [BP + -0x2]
1008:0af8  50                   PUSH AX
1008:0af9  8d86f2fb             LEA AX,[BP + 0xfbf2]
1008:0afd  16                   PUSH SS
1008:0afe  50                   PUSH AX
1008:0aff  9a00013010           CALLF 0x1030:0100
1008:0b04  0bc0                 OR AX,AX
1008:0b06  0f848000             JZ 0x1008:0b8a
1008:0b0a  8d86f2fb             LEA AX,[BP + 0xfbf2]
1008:0b0e  16                   PUSH SS
1008:0b0f  50                   PUSH AX
1008:0b10  681810               PUSH 0x1018
1008:0b13  688a00               PUSH 0x8a
1008:0b16  8d46f6               LEA AX,[BP + -0xa]
1008:0b19  16                   PUSH SS
1008:0b1a  50                   PUSH AX
1008:0b1b  8d46fa               LEA AX,[BP + -0x6]
1008:0b1e  16                   PUSH SS
1008:0b1f  50                   PUSH AX
1008:0b20  9a04013010           CALLF 0x1030:0104
1008:0b25  0bc0                 OR AX,AX
1008:0b27  7461                 JZ 0x1008:0b8a
1008:0b29  66837ef600           CMP dword ptr [BP + -0xa],0x0
1008:0b2e  745a                 JZ 0x1008:0b8a
1008:0b30  c45ef6               LES BX,[BP + -0xa]
1008:0b33  66268b4708           MOV EAX,dword ptr ES:[BX + 0x8]
1008:0b38  8e460c               MOV ES,word ptr [BP + 0xc]
1008:0b3b  66268905             MOV dword ptr ES:[DI],EAX
1008:0b3f  8e46f8               MOV ES,word ptr [BP + -0x8]
1008:0b42  66268b470c           MOV EAX,dword ptr ES:[BX + 0xc]
1008:0b47  8e460c               MOV ES,word ptr [BP + 0xc]
1008:0b4a  6626894504           MOV dword ptr ES:[DI + 0x4],EAX
1008:0b4f  6a00                 PUSH 0x0
1008:0b51  ff7608               PUSH word ptr [BP + 0x8]
1008:0b54  56                   PUSH SI
1008:0b55  9a0a030010           CALLF 0x1000:030a
1008:0b5a  83c406               ADD SP,0x6
1008:0b5d  8946fe               MOV word ptr [BP + -0x2],AX
1008:0b60  40                   INC AX
1008:0b61  7427                 JZ 0x1008:0b8a
1008:0b63  8b76fe               MOV SI,word ptr [BP + -0x2]
1008:0b66  56                   PUSH SI
1008:0b67  9a0e010010           CALLF 0x1000:010e
1008:0b6c  83c402               ADD SP,0x2
1008:0b6f  8e460c               MOV ES,word ptr [BP + 0xc]
1008:0b72  26894508             MOV word ptr ES:[DI + 0x8],AX
1008:0b76  2689550a             MOV word ptr ES:[DI + 0xa],DX
1008:0b7a  56                   PUSH SI
1008:0b7b  9aba020010           CALLF 0x1000:02ba
1008:0b80  83c402               ADD SP,0x2
1008:0b83  b80100               MOV AX,0x1
1008:0b86  5e                   POP SI
1008:0b87  5f                   POP DI
1008:0b88  c9                   LEAVE
1008:0b89  cb                   RETF
1008:0b8a  33c0                 XOR AX,AX
1008:0b8c  5e                   POP SI
1008:0b8d  5f                   POP DI
1008:0b8e  c9                   LEAVE
1008:0b8f  cb                   RETF

; ==== FUNCTION FUN_1008_0b90 entry=1008:0b90 sig=undefined __cdecl16far FUN_1008_0b90(void)
1008:0b90  55                   PUSH BP
1008:0b91  8bec                 MOV BP,SP
1008:0b93  57                   PUSH DI
1008:0b94  56                   PUSH SI
1008:0b95  8b7e06               MOV DI,word ptr [BP + 0x6]
1008:0b98  8b760a               MOV SI,word ptr [BP + 0xa]
1008:0b9b  ff760c               PUSH word ptr [BP + 0xc]
1008:0b9e  56                   PUSH SI
1008:0b9f  680401               PUSH 0x104
1008:0ba2  9a58003010           CALLF 0x1030:0058
1008:0ba7  ff760c               PUSH word ptr [BP + 0xc]
1008:0baa  56                   PUSH SI
1008:0bab  681810               PUSH 0x1018
1008:0bae  688c00               PUSH 0x8c
1008:0bb1  9a34003010           CALLF 0x1030:0034
1008:0bb6  ff760c               PUSH word ptr [BP + 0xc]
1008:0bb9  56                   PUSH SI
1008:0bba  ff7608               PUSH word ptr [BP + 0x8]
1008:0bbd  57                   PUSH DI
1008:0bbe  9a34003010           CALLF 0x1030:0034
1008:0bc3  6a00                 PUSH 0x0
1008:0bc5  ff760c               PUSH word ptr [BP + 0xc]
1008:0bc8  56                   PUSH SI
1008:0bc9  9a0e070010           CALLF 0x1000:070e
1008:0bce  83c406               ADD SP,0x6
1008:0bd1  40                   INC AX
1008:0bd2  7546                 JNZ 0x1008:0c1a
1008:0bd4  ff760c               PUSH word ptr [BP + 0xc]
1008:0bd7  56                   PUSH SI
1008:0bd8  680401               PUSH 0x104
1008:0bdb  9a58003010           CALLF 0x1030:0058
1008:0be0  ff760c               PUSH word ptr [BP + 0xc]
1008:0be3  56                   PUSH SI
1008:0be4  681810               PUSH 0x1018
1008:0be7  689200               PUSH 0x92
1008:0bea  9a34003010           CALLF 0x1030:0034
1008:0bef  ff760c               PUSH word ptr [BP + 0xc]
1008:0bf2  56                   PUSH SI
1008:0bf3  ff7608               PUSH word ptr [BP + 0x8]
1008:0bf6  57                   PUSH DI
1008:0bf7  9a34003010           CALLF 0x1030:0034
1008:0bfc  6a00                 PUSH 0x0
1008:0bfe  ff760c               PUSH word ptr [BP + 0xc]
1008:0c01  56                   PUSH SI
1008:0c02  9a0e070010           CALLF 0x1000:070e
1008:0c07  83c406               ADD SP,0x6
1008:0c0a  40                   INC AX
1008:0c0b  750d                 JNZ 0x1008:0c1a
1008:0c0d  8e460c               MOV ES,word ptr [BP + 0xc]
1008:0c10  33c0                 XOR AX,AX
1008:0c12  268804               MOV byte ptr ES:[SI],AL
1008:0c15  5e                   POP SI
1008:0c16  5f                   POP DI
1008:0c17  c9                   LEAVE
1008:0c18  cb                   RETF
; undefined 1 bytes at 1008:0c19
1008:0c1a  b80100               MOV AX,0x1
1008:0c1d  5e                   POP SI
1008:0c1e  5f                   POP DI
1008:0c1f  c9                   LEAVE
1008:0c20  cb                   RETF
; undefined 1 bytes at 1008:0c21

; ==== FUNCTION FUN_1008_0c22 entry=1008:0c22 sig=undefined __cdecl16far FUN_1008_0c22(void)
1008:0c22  c8080000             ENTER 0x8,0x0
1008:0c26  56                   PUSH SI
1008:0c27  33f6                 XOR SI,SI
1008:0c29  66c746f800000000     MOV dword ptr [BP + -0x8],0x0
1008:0c31  666802000080         PUSH 0x80000002
1008:0c37  668b4606             MOV EAX,dword ptr [BP + 0x6]
1008:0c3b  050e01               ADD AX,0x10e
1008:0c3e  6650                 PUSH EAX
1008:0c40  8d46fc               LEA AX,[BP + -0x4]
1008:0c43  16                   PUSH SS
1008:0c44  50                   PUSH AX
1008:0c45  9a74003010           CALLF 0x1030:0074
1008:0c4a  0bd0                 OR DX,AX
1008:0c4c  755e                 JNZ 0x1008:0cac
1008:0c4e  c746f80401           MOV word ptr [BP + -0x8],0x104
1008:0c53  8976fa               MOV word ptr [BP + -0x6],SI
1008:0c56  66ff76fc             PUSH dword ptr [BP + -0x4]
1008:0c5a  681810               PUSH 0x1018
1008:0c5d  689e00               PUSH 0x9e
1008:0c60  56                   PUSH SI
1008:0c61  56                   PUSH SI
1008:0c62  56                   PUSH SI
1008:0c63  56                   PUSH SI
1008:0c64  1e                   PUSH DS
1008:0c65  680259               PUSH 0x5902
1008:0c68  8d46f8               LEA AX,[BP + -0x8]
1008:0c6b  16                   PUSH SS
1008:0c6c  50                   PUSH AX
1008:0c6d  9a80003010           CALLF 0x1030:0080
1008:0c72  0bd0                 OR DX,AX
1008:0c74  7536                 JNZ 0x1008:0cac
1008:0c76  1e                   PUSH DS
1008:0c77  680259               PUSH 0x5902
1008:0c7a  681810               PUSH 0x1018
1008:0c7d  68a600               PUSH 0xa6
1008:0c80  681810               PUSH 0x1018
1008:0c83  68ce00               PUSH 0xce
1008:0c86  1e                   PUSH DS
1008:0c87  68fe57               PUSH 0x57fe
1008:0c8a  9aa8003010           CALLF 0x1030:00a8
1008:0c8f  83c410               ADD SP,0x10
1008:0c92  666802000080         PUSH 0x80000002
1008:0c98  1e                   PUSH DS
1008:0c99  68fe57               PUSH 0x57fe
1008:0c9c  66ff760a             PUSH dword ptr [BP + 0xa]
1008:0ca0  9a74003010           CALLF 0x1030:0074
1008:0ca5  0bd0                 OR DX,AX
1008:0ca7  7503                 JNZ 0x1008:0cac
1008:0ca9  be0100               MOV SI,0x1
1008:0cac  66837efc00           CMP dword ptr [BP + -0x4],0x0
1008:0cb1  7409                 JZ 0x1008:0cbc
1008:0cb3  66ff76fc             PUSH dword ptr [BP + -0x4]
1008:0cb7  9a78003010           CALLF 0x1030:0078
1008:0cbc  8bc6                 MOV AX,SI
1008:0cbe  5e                   POP SI
1008:0cbf  c9                   LEAVE
1008:0cc0  cb                   RETF
; undefined 1 bytes at 1008:0cc1

; ==== FUNCTION FUN_1008_0cc2 entry=1008:0cc2 sig=undefined __cdecl16far FUN_1008_0cc2(void)
1008:0cc2  c8080000             ENTER 0x8,0x0
1008:0cc6  57                   PUSH DI
1008:0cc7  56                   PUSH SI
1008:0cc8  33ff                 XOR DI,DI
1008:0cca  66c746fc00000000     MOV dword ptr [BP + -0x4],0x0
1008:0cd2  8d46fc               LEA AX,[BP + -0x4]
1008:0cd5  16                   PUSH SS
1008:0cd6  50                   PUSH AX
1008:0cd7  66ff7606             PUSH dword ptr [BP + 0x6]
1008:0cdb  0e                   PUSH CS
1008:0cdc  e843ff               CALL 0x1008:0c22
1008:0cdf  83c408               ADD SP,0x8
1008:0ce2  0bc0                 OR AX,AX
1008:0ce4  0f84af00             JZ 0x1008:0d97
1008:0ce8  8b760a               MOV SI,word ptr [BP + 0xa]
1008:0ceb  c746f80401           MOV word ptr [BP + -0x8],0x104
1008:0cf0  897efa               MOV word ptr [BP + -0x6],DI
1008:0cf3  66ff76fc             PUSH dword ptr [BP + -0x4]
1008:0cf7  681810               PUSH 0x1018
1008:0cfa  68d400               PUSH 0xd4
1008:0cfd  57                   PUSH DI
1008:0cfe  57                   PUSH DI
1008:0cff  57                   PUSH DI
1008:0d00  57                   PUSH DI
1008:0d01  8bc6                 MOV AX,SI
1008:0d03  8b560c               MOV DX,word ptr [BP + 0xc]
1008:0d06  050802               ADD AX,0x208
1008:0d09  52                   PUSH DX
1008:0d0a  50                   PUSH AX
1008:0d0b  8d46f8               LEA AX,[BP + -0x8]
1008:0d0e  16                   PUSH SS
1008:0d0f  50                   PUSH AX
1008:0d10  9a80003010           CALLF 0x1030:0080
1008:0d15  0bd0                 OR DX,AX
1008:0d17  756c                 JNZ 0x1008:0d85
1008:0d19  c746f80401           MOV word ptr [BP + -0x8],0x104
1008:0d1e  897efa               MOV word ptr [BP + -0x6],DI
1008:0d21  66ff76fc             PUSH dword ptr [BP + -0x4]
1008:0d25  681810               PUSH 0x1018
1008:0d28  68e000               PUSH 0xe0
1008:0d2b  57                   PUSH DI
1008:0d2c  57                   PUSH DI
1008:0d2d  57                   PUSH DI
1008:0d2e  57                   PUSH DI
1008:0d2f  8bc6                 MOV AX,SI
1008:0d31  8b560c               MOV DX,word ptr [BP + 0xc]
1008:0d34  050401               ADD AX,0x104
1008:0d37  52                   PUSH DX
1008:0d38  50                   PUSH AX
1008:0d39  8d46f8               LEA AX,[BP + -0x8]
1008:0d3c  16                   PUSH SS
1008:0d3d  50                   PUSH AX
1008:0d3e  9a80003010           CALLF 0x1030:0080
1008:0d43  0bd0                 OR DX,AX
1008:0d45  753e                 JNZ 0x1008:0d85
1008:0d47  c746f80401           MOV word ptr [BP + -0x8],0x104
1008:0d4c  897efa               MOV word ptr [BP + -0x6],DI
1008:0d4f  66ff76fc             PUSH dword ptr [BP + -0x4]
1008:0d53  681810               PUSH 0x1018
1008:0d56  68ec00               PUSH 0xec
1008:0d59  57                   PUSH DI
1008:0d5a  57                   PUSH DI
1008:0d5b  57                   PUSH DI
1008:0d5c  57                   PUSH DI
1008:0d5d  1e                   PUSH DS
1008:0d5e  68065a               PUSH 0x5a06
1008:0d61  8d46f8               LEA AX,[BP + -0x8]
1008:0d64  16                   PUSH SS
1008:0d65  50                   PUSH AX
1008:0d66  9a80003010           CALLF 0x1030:0080
1008:0d6b  0bd0                 OR DX,AX
1008:0d6d  7516                 JNZ 0x1008:0d85
1008:0d6f  ff760c               PUSH word ptr [BP + 0xc]
1008:0d72  56                   PUSH SI
1008:0d73  1e                   PUSH DS
1008:0d74  68065a               PUSH 0x5a06
1008:0d77  0e                   PUSH CS
1008:0d78  e815fe               CALL 0x1008:0b90
1008:0d7b  83c408               ADD SP,0x8
1008:0d7e  0bc0                 OR AX,AX
1008:0d80  7403                 JZ 0x1008:0d85
1008:0d82  bf0100               MOV DI,0x1
1008:0d85  66837efc00           CMP dword ptr [BP + -0x4],0x0
1008:0d8a  7409                 JZ 0x1008:0d95
1008:0d8c  66ff76fc             PUSH dword ptr [BP + -0x4]
1008:0d90  9a78003010           CALLF 0x1030:0078
1008:0d95  8bc7                 MOV AX,DI
1008:0d97  5e                   POP SI
1008:0d98  5f                   POP DI
1008:0d99  c9                   LEAVE
1008:0d9a  cb                   RETF
; undefined 1 bytes at 1008:0d9b

; ==== FUNCTION FUN_1008_0d9c entry=1008:0d9c sig=undefined __cdecl16far FUN_1008_0d9c(void)
1008:0d9c  c8060000             ENTER 0x6,0x0
1008:0da0  57                   PUSH DI
1008:0da1  56                   PUSH SI
1008:0da2  8b7612               MOV SI,word ptr [BP + 0x12]
1008:0da5  8e4614               MOV ES,word ptr [BP + 0x14]
1008:0da8  6626c7440c08000000   MOV dword ptr ES:[SI + 0xc],0x8
1008:0db1  6626ff7408           PUSH dword ptr ES:[SI + 0x8]
1008:0db6  26ff7404             PUSH word ptr ES:[SI + 0x4]
1008:0dba  26ff7406             PUSH word ptr ES:[SI + 0x6]
1008:0dbe  26ff34               PUSH word ptr ES:[SI]
1008:0dc1  26ff7402             PUSH word ptr ES:[SI + 0x2]
1008:0dc5  66ff760e             PUSH dword ptr [BP + 0xe]
1008:0dc9  681810               PUSH 0x1018
1008:0dcc  68f400               PUSH 0xf4
1008:0dcf  1e                   PUSH DS
1008:0dd0  680a5b               PUSH 0x5b0a
1008:0dd3  9aa8003010           CALLF 0x1030:00a8
1008:0dd8  83c418               ADD SP,0x18
1008:0ddb  c746fa0500           MOV word ptr [BP + -0x6],0x5
1008:0de0  66ff760a             PUSH dword ptr [BP + 0xa]
1008:0de4  1e                   PUSH DS
1008:0de5  680a5b               PUSH 0x5b0a
1008:0de8  681810               PUSH 0x1018
1008:0deb  680801               PUSH 0x108
1008:0dee  1e                   PUSH DS
1008:0def  680e5c               PUSH 0x5c0e
1008:0df2  685802               PUSH 0x258
1008:0df5  66ff7606             PUSH dword ptr [BP + 0x6]
1008:0df9  9a4c003010           CALLF 0x1030:004c
1008:0dfe  1e                   PUSH DS
1008:0dff  681400               PUSH 0x14
1008:0e02  1e                   PUSH DS
1008:0e03  680e5c               PUSH 0x5c0e
1008:0e06  9a66060010           CALLF 0x1000:0666
1008:0e0b  83c408               ADD SP,0x8
1008:0e0e  8bf8                 MOV DI,AX
1008:0e10  8956fe               MOV word ptr [BP + -0x2],DX
1008:0e13  0bd0                 OR DX,AX
1008:0e15  7559                 JNZ 0x1008:0e70
1008:0e17  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:0e1a  ff4efa               DEC word ptr [BP + -0x6]
1008:0e1d  0bc0                 OR AX,AX
1008:0e1f  744f                 JZ 0x1008:0e70
1008:0e21  b80a5b               MOV AX,0x5b0a
1008:0e24  8bd0                 MOV DX,AX
1008:0e26  8bf8                 MOV DI,AX
1008:0e28  8cd8                 MOV AX,DS
1008:0e2a  8ec0                 MOV AX,ES
1008:0e2c  b9ffff               MOV CX,0xffff
1008:0e2f  33c0                 XOR AX,AX
1008:0e31  f2ae                 SCASB.REPNE ES:DI
1008:0e33  f7d1                 NOT CX
1008:0e35  49                   DEC CX
1008:0e36  03ca                 ADD CX,DX
1008:0e38  8cd8                 MOV AX,DS
1008:0e3a  8c5efe               MOV word ptr [BP + -0x2],DS
1008:0e3d  8cdb                 MOV BX,DS
1008:0e3f  3bca                 CMP CX,DX
1008:0e41  7504                 JNZ 0x1008:0e47
1008:0e43  3bc3                 CMP AX,BX
1008:0e45  7425                 JZ 0x1008:0e6c
1008:0e47  8bd9                 MOV BX,CX
1008:0e49  8e46fe               MOV ES,word ptr [BP + -0x2]
1008:0e4c  26803f2e             CMP byte ptr ES:[BX],0x2e
1008:0e50  740f                 JZ 0x1008:0e61
1008:0e52  4b                   DEC BX
1008:0e53  8cc0                 MOV AX,ES
1008:0e55  8cd9                 MOV CX,DS
1008:0e57  81fb0a5b             CMP BX,0x5b0a
1008:0e5b  75ec                 JNZ 0x1008:0e49
1008:0e5d  3bc1                 CMP AX,CX
1008:0e5f  75e8                 JNZ 0x1008:0e49
1008:0e61  8e46fe               MOV ES,word ptr [BP + -0x2]
1008:0e64  26c60700             MOV byte ptr ES:[BX],0x0
1008:0e68  e975ff               JMP 0x1008:0de0
; undefined 1 bytes at 1008:0e6b
1008:0e6c  8bd9                 MOV BX,CX
1008:0e6e  ebf1                 JMP 0x1008:0e61
1008:0e70  8b46fe               MOV AX,word ptr [BP + -0x2]
1008:0e73  0bc7                 OR AX,DI
1008:0e75  7507                 JNZ 0x1008:0e7e
1008:0e77  33c0                 XOR AX,AX
1008:0e79  5e                   POP SI
1008:0e7a  5f                   POP DI
1008:0e7b  c9                   LEAVE
1008:0e7c  cb                   RETF
; undefined 1 bytes at 1008:0e7d
1008:0e7e  8e46fe               MOV ES,word ptr [BP + -0x2]
1008:0e81  268a05               MOV AL,byte ptr ES:[DI]
1008:0e84  98                   CBW
1008:0e85  3d7300               CMP AX,0x73
1008:0e88  7436                 JZ 0x1008:0ec0
1008:0e8a  770e                 JA 0x1008:0e9a
1008:0e8c  3c53                 CMP AL,0x53
1008:0e8e  7430                 JZ 0x1008:0ec0
1008:0e90  7f0e                 JG 0x1008:0ea0
1008:0e92  2c46                 SUB AL,0x46
1008:0e94  740e                 JZ 0x1008:0ea4
1008:0e96  2c05                 SUB AL,0x5
1008:0e98  7418                 JZ 0x1008:0eb2
1008:0e9a  8b7612               MOV SI,word ptr [BP + 0x12]
1008:0e9d  eb33                 JMP 0x1008:0ed2
; undefined 1 bytes at 1008:0e9f
1008:0ea0  2c66                 SUB AL,0x66
1008:0ea2  ebf0                 JMP 0x1008:0e94
1008:0ea4  8b7612               MOV SI,word ptr [BP + 0x12]
1008:0ea7  8e4614               MOV ES,word ptr [BP + 0x14]
1008:0eaa  26c7440c0400         MOV word ptr ES:[SI + 0xc],0x4
1008:0eb0  eb1a                 JMP 0x1008:0ecc
1008:0eb2  8b7612               MOV SI,word ptr [BP + 0x12]
1008:0eb5  8e4614               MOV ES,word ptr [BP + 0x14]
1008:0eb8  26c7440c0100         MOV word ptr ES:[SI + 0xc],0x1
1008:0ebe  eb0c                 JMP 0x1008:0ecc
1008:0ec0  8b7612               MOV SI,word ptr [BP + 0x12]
1008:0ec3  8e4614               MOV ES,word ptr [BP + 0x14]
1008:0ec6  26c7440c0200         MOV word ptr ES:[SI + 0xc],0x2
1008:0ecc  26c7440e0000         MOV word ptr ES:[SI + 0xe],0x0
1008:0ed2  1e                   PUSH DS
1008:0ed3  681400               PUSH 0x14
1008:0ed6  666a00               PUSH 0x0
1008:0ed9  9a66060010           CALLF 0x1000:0666
1008:0ede  83c408               ADD SP,0x8
1008:0ee1  8bf8                 MOV DI,AX
1008:0ee3  8956fe               MOV word ptr [BP + -0x2],DX
1008:0ee6  0bd0                 OR DX,AX
1008:0ee8  745d                 JZ 0x1008:0f47
1008:0eea  8e46fe               MOV ES,word ptr [BP + -0x2]
1008:0eed  268a05               MOV AL,byte ptr ES:[DI]
1008:0ef0  98                   CBW
1008:0ef1  2d4e00               SUB AX,0x4e
1008:0ef4  7405                 JZ 0x1008:0efb
1008:0ef6  2d2000               SUB AX,0x20
1008:0ef9  7508                 JNZ 0x1008:0f03
1008:0efb  8e4614               MOV ES,word ptr [BP + 0x14]
1008:0efe  26804c0d02           OR byte ptr ES:[SI + 0xd],0x2
1008:0f03  1e                   PUSH DS
1008:0f04  681400               PUSH 0x14
1008:0f07  666a00               PUSH 0x0
1008:0f0a  9a66060010           CALLF 0x1000:0666
1008:0f0f  83c408               ADD SP,0x8
1008:0f12  8956fe               MOV word ptr [BP + -0x2],DX
1008:0f15  0bd0                 OR DX,AX
1008:0f17  742e                 JZ 0x1008:0f47
1008:0f19  681810               PUSH 0x1018
1008:0f1c  680a01               PUSH 0x10a
1008:0f1f  ff76fe               PUSH word ptr [BP + -0x2]
1008:0f22  50                   PUSH AX
1008:0f23  681810               PUSH 0x1018
1008:0f26  680801               PUSH 0x108
1008:0f29  8bc6                 MOV AX,SI
1008:0f2b  8b5614               MOV DX,word ptr [BP + 0x14]
1008:0f2e  051000               ADD AX,0x10
1008:0f31  52                   PUSH DX
1008:0f32  50                   PUSH AX
1008:0f33  680010               PUSH 0x1000
1008:0f36  66ff7606             PUSH dword ptr [BP + 0x6]
1008:0f3a  9a4c003010           CALLF 0x1030:004c
1008:0f3f  c45e12               LES BX,[BP + 0x12]
1008:0f42  26804f0d01           OR byte ptr ES:[BX + 0xd],0x1
1008:0f47  b80100               MOV AX,0x1
1008:0f4a  5e                   POP SI
1008:0f4b  5f                   POP DI
1008:0f4c  c9                   LEAVE
1008:0f4d  cb                   RETF

; ==== FUNCTION FUN_1008_0f4e entry=1008:0f4e sig=undefined __cdecl16far FUN_1008_0f4e(void)
1008:0f4e  55                   PUSH BP
1008:0f4f  8bec                 MOV BP,SP
1008:0f51  57                   PUSH DI
1008:0f52  8b7e0a               MOV DI,word ptr [BP + 0xa]
1008:0f55  8b5e06               MOV BX,word ptr [BP + 0x6]
1008:0f58  8e4608               MOV ES,word ptr [BP + 0x8]
1008:0f5b  66268b07             MOV EAX,dword ptr ES:[BX]
1008:0f5f  8e460c               MOV ES,word ptr [BP + 0xc]
1008:0f62  66263905             CMP dword ptr ES:[DI],EAX
1008:0f66  7308                 JNC 0x1008:0f70
1008:0f68  33c0                 XOR AX,AX
1008:0f6a  ba0400               MOV DX,0x4
1008:0f6d  5f                   POP DI
1008:0f6e  c9                   LEAVE
1008:0f6f  cb                   RETF
1008:0f70  8e4608               MOV ES,word ptr [BP + 0x8]
1008:0f73  66268b07             MOV EAX,dword ptr ES:[BX]
1008:0f77  8e460c               MOV ES,word ptr [BP + 0xc]
1008:0f7a  66263905             CMP dword ptr ES:[DI],EAX
1008:0f7e  7608                 JBE 0x1008:0f88
1008:0f80  33c0                 XOR AX,AX
1008:0f82  ba0100               MOV DX,0x1
1008:0f85  5f                   POP DI
1008:0f86  c9                   LEAVE
1008:0f87  cb                   RETF
1008:0f88  8e4608               MOV ES,word ptr [BP + 0x8]
1008:0f8b  66268b4704           MOV EAX,dword ptr ES:[BX + 0x4]
1008:0f90  8e460c               MOV ES,word ptr [BP + 0xc]
1008:0f93  6626394504           CMP dword ptr ES:[DI + 0x4],EAX
1008:0f98  72ce                 JC 0x1008:0f68
1008:0f9a  8e4608               MOV ES,word ptr [BP + 0x8]
1008:0f9d  66268b4704           MOV EAX,dword ptr ES:[BX + 0x4]
1008:0fa2  8e460c               MOV ES,word ptr [BP + 0xc]
1008:0fa5  6626394504           CMP dword ptr ES:[DI + 0x4],EAX
1008:0faa  77d4                 JA 0x1008:0f80
1008:0fac  33c0                 XOR AX,AX
1008:0fae  ba0200               MOV DX,0x2
1008:0fb1  5f                   POP DI
1008:0fb2  c9                   LEAVE
1008:0fb3  cb                   RETF

; ==== FUNCTION FUN_1008_0fb4 entry=1008:0fb4 sig=undefined __cdecl16far FUN_1008_0fb4(void)
1008:0fb4  c8080000             ENTER 0x8,0x0
1008:0fb8  57                   PUSH DI
1008:0fb9  56                   PUSH SI
1008:0fba  8b7e06               MOV DI,word ptr [BP + 0x6]
1008:0fbd  8b4608               MOV AX,word ptr [BP + 0x8]
1008:0fc0  50                   PUSH AX
1008:0fc1  57                   PUSH DI
1008:0fc2  8946fa               MOV word ptr [BP + -0x6],AX
1008:0fc5  9a38003010           CALLF 0x1030:0038
1008:0fca  03c7                 ADD AX,DI
1008:0fcc  8b56fa               MOV DX,word ptr [BP + -0x6]
1008:0fcf  2d0400               SUB AX,0x4
1008:0fd2  8bf0                 MOV SI,AX
1008:0fd4  8956fe               MOV word ptr [BP + -0x2],DX
1008:0fd7  52                   PUSH DX
1008:0fd8  50                   PUSH AX
1008:0fd9  681810               PUSH 0x1018
1008:0fdc  681201               PUSH 0x112
1008:0fdf  9ab0003010           CALLF 0x1030:00b0
1008:0fe4  0bc0                 OR AX,AX
1008:0fe6  742c                 JZ 0x1008:1014
1008:0fe8  ff76fe               PUSH word ptr [BP + -0x2]
1008:0feb  56                   PUSH SI
1008:0fec  681810               PUSH 0x1018
1008:0fef  681801               PUSH 0x118
1008:0ff2  9ab0003010           CALLF 0x1030:00b0
1008:0ff7  0bc0                 OR AX,AX
1008:0ff9  7419                 JZ 0x1008:1014
1008:0ffb  ff76fe               PUSH word ptr [BP + -0x2]
1008:0ffe  56                   PUSH SI
1008:0fff  681810               PUSH 0x1018
1008:1002  681e01               PUSH 0x11e
1008:1005  9ab0003010           CALLF 0x1030:00b0
1008:100a  0bc0                 OR AX,AX
1008:100c  7406                 JZ 0x1008:1014
1008:100e  33c0                 XOR AX,AX
1008:1010  5e                   POP SI
1008:1011  5f                   POP DI
1008:1012  c9                   LEAVE
1008:1013  cb                   RETF
1008:1014  b80100               MOV AX,0x1
1008:1017  5e                   POP SI
1008:1018  5f                   POP DI
1008:1019  c9                   LEAVE
1008:101a  cb                   RETF
; undefined 1 bytes at 1008:101b

; ==== FUNCTION FUN_1008_101c entry=1008:101c sig=undefined __stdcall16far FUN_1008_101c(void)
1008:101c  c8181100             ENTER 0x1118,0x0
1008:1020  57                   PUSH DI
1008:1021  56                   PUSH SI
1008:1022  1e                   PUSH DS
1008:1023  b82010               MOV AX,0x1020
1008:1026  8ed8                 MOV AX,DS
1008:1028  8b760a               MOV SI,word ptr [BP + 0xa]
1008:102b  8e460c               MOV ES,word ptr [BP + 0xc]
1008:102e  26f6440f18           TEST byte ptr ES:[SI + 0xf],0x18
1008:1033  0f85ad00             JNZ 0x1008:10e4
1008:1037  666a00               PUSH 0x0
1008:103a  666a00               PUSH 0x0
1008:103d  666a00               PUSH 0x0
1008:1040  666a00               PUSH 0x0
1008:1043  666a00               PUSH 0x0
1008:1046  9a39001010           CALLF 0x1010:0039
1008:104b  c45e06               LES BX,[BP + 0x6]
1008:104e  66268b4704           MOV EAX,dword ptr ES:[BX + 0x4]
1008:1053  668946fc             MOV dword ptr [BP + -0x4],EAX
1008:1057  8d8ef8fe             LEA CX,[BP + 0xfef8]
1008:105b  16                   PUSH SS
1008:105c  51                   PUSH CX
1008:105d  6626ff37             PUSH dword ptr ES:[BX]
1008:1061  9a30003010           CALLF 0x1030:0030
1008:1066  8d86f8fe             LEA AX,[BP + 0xfef8]
1008:106a  16                   PUSH SS
1008:106b  50                   PUSH AX
1008:106c  681810               PUSH 0x1018
1008:106f  688a00               PUSH 0x8a
1008:1072  9a34003010           CALLF 0x1030:0034
1008:1077  8d86f8fe             LEA AX,[BP + 0xfef8]
1008:107b  16                   PUSH SS
1008:107c  50                   PUSH AX
1008:107d  8e460c               MOV ES,word ptr [BP + 0xc]
1008:1080  26ff7406             PUSH word ptr ES:[SI + 0x6]
1008:1084  9ad8003010           CALLF 0x1030:00d8
1008:1089  52                   PUSH DX
1008:108a  50                   PUSH AX
1008:108b  9a34003010           CALLF 0x1030:0034
1008:1090  8d86f8fe             LEA AX,[BP + 0xfef8]
1008:1094  16                   PUSH SS
1008:1095  50                   PUSH AX
1008:1096  0e                   PUSH CS
1008:1097  e81aff               CALL 0x1008:0fb4
1008:109a  83c404               ADD SP,0x4
1008:109d  0bc0                 OR AX,AX
1008:109f  7443                 JZ 0x1008:10e4
1008:10a1  8d8ee8ee             LEA CX,[BP + 0xeee8]
1008:10a5  16                   PUSH SS
1008:10a6  51                   PUSH CX
1008:10a7  8d96f8fe             LEA DX,[BP + 0xfef8]
1008:10ab  16                   PUSH SS
1008:10ac  52                   PUSH DX
1008:10ad  0e                   PUSH CS
1008:10ae  e8ebf9               CALL 0x1008:0a9c
1008:10b1  83c408               ADD SP,0x8
1008:10b4  8d86e8ee             LEA AX,[BP + 0xeee8]
1008:10b8  16                   PUSH SS
1008:10b9  50                   PUSH AX
1008:10ba  66ff76fc             PUSH dword ptr [BP + -0x4]
1008:10be  0e                   PUSH CS
1008:10bf  e88cfe               CALL 0x1008:0f4e
1008:10c2  83c408               ADD SP,0x8
1008:10c5  0bc0                 OR AX,AX
1008:10c7  751b                 JNZ 0x1008:10e4
1008:10c9  83fa01               CMP DX,0x1
1008:10cc  7516                 JNZ 0x1008:10e4
1008:10ce  1e                   PUSH DS
1008:10cf  8db6e8ee             LEA SI,[BP + 0xeee8]
1008:10d3  8cd0                 MOV AX,SS
1008:10d5  8ed8                 MOV AX,DS
1008:10d7  c47efc               LES DI,[BP + -0x4]
1008:10da  66b904040000         MOV ECX,0x404
1008:10e0  f366a5               MOVSD.REP ES:DI,SI
1008:10e3  1f                   POP DS
1008:10e4  33c0                 XOR AX,AX
1008:10e6  1f                   POP DS
1008:10e7  5e                   POP SI
1008:10e8  5f                   POP DI
1008:10e9  c9                   LEAVE
1008:10ea  ca0800               RETF 0x8
; undefined 1 bytes at 1008:10ed

; ==== FUNCTION FUN_1008_10ee entry=1008:10ee sig=undefined __cdecl16far FUN_1008_10ee(void)
1008:10ee  c81c0000             ENTER 0x1c,0x0
1008:10f2  57                   PUSH DI
1008:10f3  56                   PUSH SI
1008:10f4  8b7612               MOV SI,word ptr [BP + 0x12]
1008:10f7  c746fe0000           MOV word ptr [BP + -0x2],0x0
1008:10fc  6633c0               XOR EAX,EAX
1008:10ff  8946e4               MOV word ptr [BP + -0x1c],AX
1008:1102  66b904000000         MOV ECX,0x4
1008:1108  8d7ee6               LEA DI,[BP + -0x1a]
1008:110b  16                   PUSH SS
1008:110c  07                   POP ES
1008:110d  f366ab               STOSD.REP ES:DI
1008:1110  668b4e0e             MOV ECX,dword ptr [BP + 0xe]
1008:1114  66894ef6             MOV dword ptr [BP + -0xa],ECX
1008:1118  8b4e14               MOV CX,word ptr [BP + 0x14]
1008:111b  8976fa               MOV word ptr [BP + -0x6],SI
1008:111e  894efc               MOV word ptr [BP + -0x4],CX
1008:1121  8ec1                 MOV CX,ES
1008:1123  662bd2               SUB EDX,EDX
1008:1126  66268914             MOV dword ptr ES:[SI],EDX
1008:112a  6626895404           MOV dword ptr ES:[SI + 0x4],EDX
1008:112f  66ff7606             PUSH dword ptr [BP + 0x6]
1008:1133  8d4efe               LEA CX,[BP + -0x2]
1008:1136  16                   PUSH SS
1008:1137  51                   PUSH CX
1008:1138  50                   PUSH AX
1008:1139  9adc003010           CALLF 0x1030:00dc
1008:113e  0bc0                 OR AX,AX
1008:1140  7406                 JZ 0x1008:1148
1008:1142  33c0                 XOR AX,AX
1008:1144  5e                   POP SI
1008:1145  5f                   POP DI
1008:1146  c9                   LEAVE
1008:1147  cb                   RETF
1008:1148  c746e40200           MOV word ptr [BP + -0x1c],0x2
1008:114d  6633c0               XOR EAX,EAX
1008:1150  8946e6               MOV word ptr [BP + -0x1a],AX
1008:1153  8946e8               MOV word ptr [BP + -0x18],AX
1008:1156  8946ea               MOV word ptr [BP + -0x16],AX
1008:1159  668946ec             MOV dword ptr [BP + -0x14],EAX
1008:115d  668946f0             MOV dword ptr [BP + -0x10],EAX
1008:1161  683010               PUSH 0x1030
1008:1164  68e000               PUSH 0xe0
1008:1167  8d46e4               LEA AX,[BP + -0x1c]
1008:116a  16                   PUSH SS
1008:116b  50                   PUSH AX
1008:116c  9ac8003010           CALLF 0x1030:00c8
1008:1171  0bc0                 OR AX,AX
1008:1173  75cd                 JNZ 0x1008:1142
1008:1175  ff76fe               PUSH word ptr [BP + -0x2]
1008:1178  66ff760a             PUSH dword ptr [BP + 0xa]
1008:117c  6a01                 PUSH 0x1
1008:117e  50                   PUSH AX
1008:117f  50                   PUSH AX
1008:1180  50                   PUSH AX
1008:1181  50                   PUSH AX
1008:1182  50                   PUSH AX
1008:1183  50                   PUSH AX
1008:1184  9ac4003010           CALLF 0x1030:00c4
1008:1189  0bc0                 OR AX,AX
1008:118b  740d                 JZ 0x1008:119a
1008:118d  666a00               PUSH 0x0
1008:1190  6a00                 PUSH 0x0
1008:1192  9acc003010           CALLF 0x1030:00cc
1008:1197  eba9                 JMP 0x1008:1142
; undefined 1 bytes at 1008:1199
1008:119a  680810               PUSH 0x1008
1008:119d  681c10               PUSH 0x101c
1008:11a0  8d46f6               LEA AX,[BP + -0xa]
1008:11a3  16                   PUSH SS
1008:11a4  50                   PUSH AX
1008:11a5  9ad4003010           CALLF 0x1030:00d4
1008:11aa  666a00               PUSH 0x0
1008:11ad  6a00                 PUSH 0x0
1008:11af  9acc003010           CALLF 0x1030:00cc
1008:11b4  ff76fe               PUSH word ptr [BP + -0x2]
1008:11b7  9ab8003010           CALLF 0x1030:00b8
1008:11bc  b80100               MOV AX,0x1
1008:11bf  5e                   POP SI
1008:11c0  5f                   POP DI
1008:11c1  c9                   LEAVE
1008:11c2  cb                   RETF
; undefined 1 bytes at 1008:11c3

; ==== FUNCTION FUN_1008_11c4 entry=1008:11c4 sig=undefined __stdcall16far FUN_1008_11c4(void)
1008:11c4  c8201100             ENTER 0x1120,0x0
1008:11c8  57                   PUSH DI
1008:11c9  56                   PUSH SI
1008:11ca  1e                   PUSH DS
1008:11cb  b82010               MOV AX,0x1020
1008:11ce  8ed8                 MOV AX,DS
1008:11d0  8b760a               MOV SI,word ptr [BP + 0xa]
1008:11d3  8e460c               MOV ES,word ptr [BP + 0xc]
1008:11d6  26f6440f18           TEST byte ptr ES:[SI + 0xf],0x18
1008:11db  0f856301             JNZ 0x1008:1342
1008:11df  666a00               PUSH 0x0
1008:11e2  666a00               PUSH 0x0
1008:11e5  666a00               PUSH 0x0
1008:11e8  666a00               PUSH 0x0
1008:11eb  666a00               PUSH 0x0
1008:11ee  9a39001010           CALLF 0x1010:0039
1008:11f3  8b7e06               MOV DI,word ptr [BP + 0x6]
1008:11f6  8b5608               MOV DX,word ptr [BP + 0x8]
1008:11f9  8956fe               MOV word ptr [BP + -0x2],DX
1008:11fc  8bc6                 MOV AX,SI
1008:11fe  8b560c               MOV DX,word ptr [BP + 0xc]
1008:1201  050800               ADD AX,0x8
1008:1204  52                   PUSH DX
1008:1205  50                   PUSH AX
1008:1206  666804010008         PUSH 0x8000104
1008:120c  8d86f4fe             LEA AX,[BP + 0xfef4]
1008:1210  16                   PUSH SS
1008:1211  50                   PUSH AX
1008:1212  666a00               PUSH 0x0
1008:1215  9ad0003010           CALLF 0x1030:00d0
1008:121a  8d86f4fe             LEA AX,[BP + 0xfef4]
1008:121e  16                   PUSH SS
1008:121f  50                   PUSH AX
1008:1220  0e                   PUSH CS
1008:1221  e890fd               CALL 0x1008:0fb4
1008:1224  83c404               ADD SP,0x4
1008:1227  0bc0                 OR AX,AX
1008:1229  0f841501             JZ 0x1008:1342
1008:122d  8d86e4ee             LEA AX,[BP + 0xeee4]
1008:1231  16                   PUSH SS
1008:1232  50                   PUSH AX
1008:1233  8d86f4fe             LEA AX,[BP + 0xfef4]
1008:1237  16                   PUSH SS
1008:1238  50                   PUSH AX
1008:1239  0e                   PUSH CS
1008:123a  e85ff8               CALL 0x1008:0a9c
1008:123d  83c408               ADD SP,0x8
1008:1240  0bc0                 OR AX,AX
1008:1242  0f84fc00             JZ 0x1008:1342
1008:1246  897efc               MOV word ptr [BP + -0x4],DI
1008:1249  8bf7                 MOV SI,DI
1008:124b  8d86f4fe             LEA AX,[BP + 0xfef4]
1008:124f  16                   PUSH SS
1008:1250  50                   PUSH AX
1008:1251  0e                   PUSH CS
1008:1252  e875ee               CALL 0x1008:00ca
1008:1255  83c404               ADD SP,0x4
1008:1258  8bf8                 MOV DI,AX
1008:125a  8956fa               MOV word ptr [BP + -0x6],DX
1008:125d  8d86e4ee             LEA AX,[BP + 0xeee4]
1008:1261  16                   PUSH SS
1008:1262  50                   PUSH AX
1008:1263  ff76fa               PUSH word ptr [BP + -0x6]
1008:1266  57                   PUSH DI
1008:1267  8e46fe               MOV ES,word ptr [BP + -0x2]
1008:126a  26c41c               LES BX,ES:[SI]
1008:126d  26c49f3c02           LES BX,ES:[BX + 0x23c]
1008:1272  6626ff7724           PUSH dword ptr ES:[BX + 0x24]
1008:1277  8bc6                 MOV AX,SI
1008:1279  8b56fe               MOV DX,word ptr [BP + -0x2]
1008:127c  052007               ADD AX,0x720
1008:127f  52                   PUSH DX
1008:1280  50                   PUSH AX
1008:1281  0e                   PUSH CS
1008:1282  e817fb               CALL 0x1008:0d9c
1008:1285  83c410               ADD SP,0x10
1008:1288  0bc0                 OR AX,AX
1008:128a  7521                 JNZ 0x1008:12ad
1008:128c  8d86e4ee             LEA AX,[BP + 0xeee4]
1008:1290  16                   PUSH SS
1008:1291  50                   PUSH AX
1008:1292  ff76fa               PUSH word ptr [BP + -0x6]
1008:1295  57                   PUSH DI
1008:1296  681810               PUSH 0x1018
1008:1299  682401               PUSH 0x124
1008:129c  8bc6                 MOV AX,SI
1008:129e  8b56fe               MOV DX,word ptr [BP + -0x2]
1008:12a1  052007               ADD AX,0x720
1008:12a4  52                   PUSH DX
1008:12a5  50                   PUSH AX
1008:12a6  0e                   PUSH CS
1008:12a7  e8f2fa               CALL 0x1008:0d9c
1008:12aa  83c410               ADD SP,0x10
1008:12ad  8d86f4fe             LEA AX,[BP + 0xfef4]
1008:12b1  16                   PUSH SS
1008:12b2  50                   PUSH AX
1008:12b3  9a2a001010           CALLF 0x1010:002a
1008:12b8  0bc0                 OR AX,AX
1008:12ba  7426                 JZ 0x1008:12e2
1008:12bc  808ef2ee10           OR byte ptr [BP + 0xeef2],0x10
1008:12c1  8bc6                 MOV AX,SI
1008:12c3  8b56fe               MOV DX,word ptr [BP + -0x2]
1008:12c6  052408               ADD AX,0x824
1008:12c9  52                   PUSH DX
1008:12ca  50                   PUSH AX
1008:12cb  8d86e4ee             LEA AX,[BP + 0xeee4]
1008:12cf  16                   PUSH SS
1008:12d0  50                   PUSH AX
1008:12d1  0e                   PUSH CS
1008:12d2  e879fc               CALL 0x1008:0f4e
1008:12d5  83c408               ADD SP,0x8
1008:12d8  0986f0ee             OR word ptr [BP + 0xeef0],AX
1008:12dc  0996f2ee             OR word ptr [BP + 0xeef2],DX
1008:12e0  eb05                 JMP 0x1008:12e7
1008:12e2  808ef2ee20           OR byte ptr [BP + 0xeef2],0x20
1008:12e7  6668eb030000         PUSH 0x3eb
1008:12ed  666a00               PUSH 0x0
1008:12f0  666a00               PUSH 0x0
1008:12f3  ff76fa               PUSH word ptr [BP + -0x6]
1008:12f6  57                   PUSH DI
1008:12f7  8d86e4ee             LEA AX,[BP + 0xeee4]
1008:12fb  16                   PUSH SS
1008:12fc  50                   PUSH AX
1008:12fd  9a39001010           CALLF 0x1010:0039
1008:1302  668b86f0ee           MOV EAX,dword ptr [BP + 0xeef0]
1008:1307  8e46fe               MOV ES,word ptr [BP + -0x2]
1008:130a  662609843418         OR dword ptr ES:[SI + 0x1834],EAX
1008:1310  f686f1ee01           TEST byte ptr [BP + 0xeef1],0x1
1008:1315  742b                 JZ 0x1008:1342
1008:1317  8d843818             LEA AX,[SI + 0x1838]
1008:131b  06                   PUSH ES
1008:131c  50                   PUSH AX
1008:131d  8d8ef4ee             LEA CX,[BP + 0xeef4]
1008:1321  16                   PUSH SS
1008:1322  51                   PUSH CX
1008:1323  8bf8                 MOV DI,AX
1008:1325  8986e0ee             MOV word ptr [BP + 0xeee0],AX
1008:1329  8c86e2ee             MOV word ptr [BP + 0xeee2],ES
1008:132d  9a34003010           CALLF 0x1030:0034
1008:1332  ffb6e2ee             PUSH word ptr [BP + 0xeee2]
1008:1336  57                   PUSH DI
1008:1337  681810               PUSH 0x1018
1008:133a  683001               PUSH 0x130
1008:133d  9a34003010           CALLF 0x1030:0034
1008:1342  33c0                 XOR AX,AX
1008:1344  1f                   POP DS
1008:1345  5e                   POP SI
1008:1346  5f                   POP DI
1008:1347  c9                   LEAVE
1008:1348  ca0800               RETF 0x8
; undefined 1 bytes at 1008:134b

; ==== FUNCTION FUN_1008_134c entry=1008:134c sig=undefined __cdecl16far FUN_1008_134c(void)
1008:134c  c8140000             ENTER 0x14,0x0
1008:1350  57                   PUSH DI
1008:1351  56                   PUSH SI
1008:1352  8b7606               MOV SI,word ptr [BP + 0x6]
1008:1355  c746fe0000           MOV word ptr [BP + -0x2],0x0
1008:135a  6633c0               XOR EAX,EAX
1008:135d  8946ec               MOV word ptr [BP + -0x14],AX
1008:1360  66b904000000         MOV ECX,0x4
1008:1366  8d7eee               LEA DI,[BP + -0x12]
1008:1369  16                   PUSH SS
1008:136a  07                   POP ES
1008:136b  f366ab               STOSD.REP ES:DI
1008:136e  50                   PUSH AX
1008:136f  68ea03               PUSH 0x3ea
1008:1372  50                   PUSH AX
1008:1373  50                   PUSH AX
1008:1374  50                   PUSH AX
1008:1375  50                   PUSH AX
1008:1376  8e4608               MOV ES,word ptr [BP + 0x8]
1008:1379  26c41c               LES BX,ES:[SI]
1008:137c  26c49f3c02           LES BX,ES:[BX + 0x23c]
1008:1381  6626ff7724           PUSH dword ptr ES:[BX + 0x24]
1008:1386  50                   PUSH AX
1008:1387  50                   PUSH AX
1008:1388  9a39001010           CALLF 0x1010:0039
1008:138d  8bc6                 MOV AX,SI
1008:138f  8b5608               MOV DX,word ptr [BP + 0x8]
1008:1392  050400               ADD AX,0x4
1008:1395  52                   PUSH DX
1008:1396  50                   PUSH AX
1008:1397  8d46fe               LEA AX,[BP + -0x2]
1008:139a  16                   PUSH SS
1008:139b  50                   PUSH AX
1008:139c  6a00                 PUSH 0x0
1008:139e  9adc003010           CALLF 0x1030:00dc
1008:13a3  0bc0                 OR AX,AX
1008:13a5  7407                 JZ 0x1008:13ae
1008:13a7  b8ffff               MOV AX,0xffff
1008:13aa  5e                   POP SI
1008:13ab  5f                   POP DI
1008:13ac  c9                   LEAVE
1008:13ad  cb                   RETF
1008:13ae  c746ec0200           MOV word ptr [BP + -0x14],0x2
1008:13b3  6633c0               XOR EAX,EAX
1008:13b6  8946ee               MOV word ptr [BP + -0x12],AX
1008:13b9  8946f0               MOV word ptr [BP + -0x10],AX
1008:13bc  8946f2               MOV word ptr [BP + -0xe],AX
1008:13bf  668946f4             MOV dword ptr [BP + -0xc],EAX
1008:13c3  668946f8             MOV dword ptr [BP + -0x8],EAX
1008:13c7  683010               PUSH 0x1030
1008:13ca  68e000               PUSH 0xe0
1008:13cd  8d46ec               LEA AX,[BP + -0x14]
1008:13d0  16                   PUSH SS
1008:13d1  50                   PUSH AX
1008:13d2  9ac8003010           CALLF 0x1030:00c8
1008:13d7  0bc0                 OR AX,AX
1008:13d9  75cc                 JNZ 0x1008:13a7
1008:13db  ff76fe               PUSH word ptr [BP + -0x2]
1008:13de  8bc6                 MOV AX,SI
1008:13e0  8b5608               MOV DX,word ptr [BP + 0x8]
1008:13e3  050801               ADD AX,0x108
1008:13e6  52                   PUSH DX
1008:13e7  50                   PUSH AX
1008:13e8  666800000100         PUSH 0x10000
1008:13ee  666a00               PUSH 0x0
1008:13f1  666a00               PUSH 0x0
1008:13f4  6a00                 PUSH 0x0
1008:13f6  9ac4003010           CALLF 0x1030:00c4
1008:13fb  0bc0                 OR AX,AX
1008:13fd  740d                 JZ 0x1008:140c
1008:13ff  666a00               PUSH 0x0
1008:1402  6a00                 PUSH 0x0
1008:1404  9acc003010           CALLF 0x1030:00cc
1008:1409  eb9c                 JMP 0x1008:13a7
; undefined 1 bytes at 1008:140b
1008:140c  680810               PUSH 0x1008
1008:140f  68c411               PUSH 0x11c4
1008:1412  8b4608               MOV AX,word ptr [BP + 0x8]
1008:1415  50                   PUSH AX
1008:1416  56                   PUSH SI
1008:1417  9ad4003010           CALLF 0x1030:00d4
1008:141c  666a00               PUSH 0x0
1008:141f  6a00                 PUSH 0x0
1008:1421  9acc003010           CALLF 0x1030:00cc
1008:1426  ff76fe               PUSH word ptr [BP + -0x2]
1008:1429  9ab8003010           CALLF 0x1030:00b8
1008:142e  6668ec030000         PUSH 0x3ec
1008:1434  666a00               PUSH 0x0
1008:1437  666a00               PUSH 0x0
1008:143a  666a00               PUSH 0x0
1008:143d  666a00               PUSH 0x0
1008:1440  9a39001010           CALLF 0x1010:0039
1008:1445  33c0                 XOR AX,AX
1008:1447  5e                   POP SI
1008:1448  5f                   POP DI
1008:1449  c9                   LEAVE
1008:144a  cb                   RETF
; undefined 1 bytes at 1008:144b

; ==== FUNCTION FUN_1008_144c entry=1008:144c sig=undefined __cdecl16far FUN_1008_144c(void)
1008:144c  c8080000             ENTER 0x8,0x0
1008:1450  666a00               PUSH 0x0
1008:1453  c45e06               LES BX,[BP + 0x6]
1008:1456  6626ffb70601         PUSH dword ptr ES:[BX + 0x106]
1008:145c  8d46fc               LEA AX,[BP + -0x4]
1008:145f  16                   PUSH SS
1008:1460  50                   PUSH AX
1008:1461  8d46f8               LEA AX,[BP + -0x8]
1008:1464  16                   PUSH SS
1008:1465  50                   PUSH AX
1008:1466  e8e5eb               CALL 0x1008:004e
1008:1469  83c410               ADD SP,0x10
1008:146c  0bc0                 OR AX,AX
1008:146e  750c                 JNZ 0x1008:147c
1008:1470  66837efc00           CMP dword ptr [BP + -0x4],0x0
1008:1475  7505                 JNZ 0x1008:147c
1008:1477  b80100               MOV AX,0x1
1008:147a  c9                   LEAVE
1008:147b  cb                   RETF
1008:147c  33c0                 XOR AX,AX
1008:147e  c9                   LEAVE
1008:147f  cb                   RETF

; ==== FUNCTION FUN_1008_1480 entry=1008:1480 sig=undefined __cdecl16far FUN_1008_1480(void)
1008:1480  c80e0000             ENTER 0xe,0x0
1008:1484  57                   PUSH DI
1008:1485  56                   PUSH SI
1008:1486  8b7606               MOV SI,word ptr [BP + 0x6]
1008:1489  8e4608               MOV ES,word ptr [BP + 0x8]
1008:148c  66268b04             MOV EAX,dword ptr ES:[SI]
1008:1490  668946fa             MOV dword ptr [BP + -0x6],EAX
1008:1494  8d842408             LEA AX,[SI + 0x824]
1008:1498  06                   PUSH ES
1008:1499  50                   PUSH AX
1008:149a  8d841c06             LEA AX,[SI + 0x61c]
1008:149e  06                   PUSH ES
1008:149f  50                   PUSH AX
1008:14a0  8d841404             LEA AX,[SI + 0x414]
1008:14a4  06                   PUSH ES
1008:14a5  50                   PUSH AX
1008:14a6  8d841003             LEA AX,[SI + 0x310]
1008:14aa  06                   PUSH ES
1008:14ab  50                   PUSH AX
1008:14ac  0e                   PUSH CS
1008:14ad  e83efc               CALL 0x1008:10ee
1008:14b0  83c410               ADD SP,0x10
1008:14b3  0bc0                 OR AX,AX
1008:14b5  7507                 JNZ 0x1008:14be
1008:14b7  33c0                 XOR AX,AX
1008:14b9  5e                   POP SI
1008:14ba  5f                   POP DI
1008:14bb  c9                   LEAVE
1008:14bc  cb                   RETF
; undefined 1 bytes at 1008:14bd
1008:14be  8e4608               MOV ES,word ptr [BP + 0x8]
1008:14c1  662683bc240800       CMP dword ptr ES:[SI + 0x824],0x0
1008:14c8  7509                 JNZ 0x1008:14d3
1008:14ca  662683bc280800       CMP dword ptr ES:[SI + 0x828],0x0
1008:14d1  74e4                 JZ 0x1008:14b7
1008:14d3  06                   PUSH ES
1008:14d4  56                   PUSH SI
1008:14d5  0e                   PUSH CS
1008:14d6  e873fe               CALL 0x1008:134c
1008:14d9  83c404               ADD SP,0x4
1008:14dc  6668a6130000         PUSH 0x13a6
1008:14e2  1e                   PUSH DS
1008:14e3  68665e               PUSH 0x5e66
1008:14e6  6668e8030000         PUSH 0x3e8
1008:14ec  9a34001010           CALLF 0x1010:0034
1008:14f1  668b46fa             MOV EAX,dword ptr [BP + -0x6]
1008:14f5  050e02               ADD AX,0x20e
1008:14f8  6650                 PUSH EAX
1008:14fa  681810               PUSH 0x1018
1008:14fd  683201               PUSH 0x132
1008:1500  9ab0003010           CALLF 0x1030:00b0
1008:1505  0bc0                 OR AX,AX
1008:1507  751d                 JNZ 0x1008:1526
1008:1509  50                   PUSH AX
1008:150a  689313               PUSH 0x1393
1008:150d  1e                   PUSH DS
1008:150e  684e62               PUSH 0x624e
1008:1511  50                   PUSH AX
1008:1512  685802               PUSH 0x258
1008:1515  9a34001010           CALLF 0x1010:0034
1008:151a  8e4608               MOV ES,word ptr [BP + 0x8]
1008:151d  26808c351810         OR byte ptr ES:[SI + 0x1835],0x10
1008:1523  eb4a                 JMP 0x1008:156f
; undefined 1 bytes at 1008:1525
1008:1526  668b46fa             MOV EAX,dword ptr [BP + -0x6]
1008:152a  050e02               ADD AX,0x20e
1008:152d  6650                 PUSH EAX
1008:152f  681810               PUSH 0x1018
1008:1532  683a01               PUSH 0x13a
1008:1535  9ab0003010           CALLF 0x1030:00b0
1008:153a  0bc0                 OR AX,AX
1008:153c  751c                 JNZ 0x1008:155a
1008:153e  50                   PUSH AX
1008:153f  689413               PUSH 0x1394
1008:1542  1e                   PUSH DS
1008:1543  684e62               PUSH 0x624e
1008:1546  50                   PUSH AX
1008:1547  685802               PUSH 0x258
1008:154a  9a34001010           CALLF 0x1010:0034
1008:154f  8e4608               MOV ES,word ptr [BP + 0x8]
1008:1552  26808c351820         OR byte ptr ES:[SI + 0x1835],0x20
1008:1558  eb15                 JMP 0x1008:156f
1008:155a  666895130000         PUSH 0x1395
1008:1560  1e                   PUSH DS
1008:1561  684e62               PUSH 0x624e
1008:1564  666858020000         PUSH 0x258
1008:156a  9a34001010           CALLF 0x1010:0034
1008:156f  66ff76fa             PUSH dword ptr [BP + -0x6]
1008:1573  0e                   PUSH CS
1008:1574  e8d5fe               CALL 0x1008:144c
1008:1577  83c404               ADD SP,0x4
1008:157a  0bc0                 OR AX,AX
1008:157c  7420                 JZ 0x1008:159e
1008:157e  6668a1130000         PUSH 0x13a1
1008:1584  1e                   PUSH DS
1008:1585  68a664               PUSH 0x64a6
1008:1588  666858020000         PUSH 0x258
1008:158e  9a34001010           CALLF 0x1010:0034
1008:1593  8e4608               MOV ES,word ptr [BP + 0x8]
1008:1596  26808c351808         OR byte ptr ES:[SI + 0x1835],0x8
1008:159c  eb15                 JMP 0x1008:15b3
1008:159e  6668a2130000         PUSH 0x13a2
1008:15a4  1e                   PUSH DS
1008:15a5  68a664               PUSH 0x64a6
1008:15a8  666858020000         PUSH 0x258
1008:15ae  9a34001010           CALLF 0x1010:0034
1008:15b3  8e4608               MOV ES,word ptr [BP + 0x8]
1008:15b6  26f684351802         TEST byte ptr ES:[SI + 0x1835],0x2
1008:15bc  7408                 JZ 0x1008:15c6
1008:15be  6668ad130000         PUSH 0x13ad
1008:15c4  eb06                 JMP 0x1008:15cc
1008:15c6  6668ac130000         PUSH 0x13ac
1008:15cc  1e                   PUSH DS
1008:15cd  68fe66               PUSH 0x66fe
1008:15d0  666858020000         PUSH 0x258
1008:15d6  9a34001010           CALLF 0x1010:0034
1008:15db  1e                   PUSH DS
1008:15dc  68a664               PUSH 0x64a6
1008:15df  668b46fa             MOV EAX,dword ptr [BP + -0x6]
1008:15e3  050600               ADD AX,0x6
1008:15e6  6650                 PUSH EAX
1008:15e8  1e                   PUSH DS
1008:15e9  684e62               PUSH 0x624e
1008:15ec  1e                   PUSH DS
1008:15ed  68665e               PUSH 0x5e66
1008:15f0  1e                   PUSH DS
1008:15f1  68fa03               PUSH 0x3fa
1008:15f4  9aa8003010           CALLF 0x1030:00a8
1008:15f9  83c414               ADD SP,0x14
1008:15fc  8e4608               MOV ES,word ptr [BP + 0x8]
1008:15ff  26f78436181000       TEST word ptr ES:[SI + 0x1836],0x10
1008:1606  7448                 JZ 0x1008:1650
1008:1608  26f78436180600       TEST word ptr ES:[SI + 0x1836],0x6
1008:160f  743f                 JZ 0x1008:1650
1008:1611  666899130000         PUSH 0x1399
1008:1617  b8fa03               MOV AX,0x3fa
1008:161a  8bd0                 MOV DX,AX
1008:161c  8bf8                 MOV DI,AX
1008:161e  8cd8                 MOV AX,DS
1008:1620  8ec0                 MOV AX,ES
1008:1622  b9ffff               MOV CX,0xffff
1008:1625  33c0                 XOR AX,AX
1008:1627  f2ae                 SCASB.REPNE ES:DI
1008:1629  f7d1                 NOT CX
1008:162b  49                   DEC CX
1008:162c  03ca                 ADD CX,DX
1008:162e  1e                   PUSH DS
1008:162f  51                   PUSH CX
1008:1630  50                   PUSH AX
1008:1631  680010               PUSH 0x1000
1008:1634  9a34001010           CALLF 0x1010:0034
1008:1639  c746fe4000           MOV word ptr [BP + -0x2],0x40
1008:163e  8e4608               MOV ES,word ptr [BP + 0x8]
1008:1641  2680a43418f0         AND byte ptr ES:[SI + 0x1834],0xf0
1008:1647  26808c341801         OR byte ptr ES:[SI + 0x1834],0x1
1008:164d  e96001               JMP 0x1008:17b0
1008:1650  26f684341801         TEST byte ptr ES:[SI + 0x1834],0x1
1008:1656  7430                 JZ 0x1008:1688
1008:1658  666897130000         PUSH 0x1397
1008:165e  b8fa03               MOV AX,0x3fa
1008:1661  8bd0                 MOV DX,AX
1008:1663  8bf8                 MOV DI,AX
1008:1665  8cd8                 MOV AX,DS
1008:1667  8ec0                 MOV AX,ES
1008:1669  b9ffff               MOV CX,0xffff
1008:166c  33c0                 XOR AX,AX
1008:166e  f2ae                 SCASB.REPNE ES:DI
1008:1670  f7d1                 NOT CX
1008:1672  49                   DEC CX
1008:1673  03ca                 ADD CX,DX
1008:1675  1e                   PUSH DS
1008:1676  51                   PUSH CX
1008:1677  50                   PUSH AX
1008:1678  680010               PUSH 0x1000
1008:167b  9a34001010           CALLF 0x1010:0034
1008:1680  c746fe3000           MOV word ptr [BP + -0x2],0x30
1008:1685  ebb7                 JMP 0x1008:163e
; undefined 1 bytes at 1008:1687
1008:1688  26f684341804         TEST byte ptr ES:[SI + 0x1834],0x4
1008:168e  7440                 JZ 0x1008:16d0
1008:1690  66689a130000         PUSH 0x139a
1008:1696  b8fa03               MOV AX,0x3fa
1008:1699  8bd0                 MOV DX,AX
1008:169b  8bf8                 MOV DI,AX
1008:169d  8cd8                 MOV AX,DS
1008:169f  8ec0                 MOV AX,ES
1008:16a1  b9ffff               MOV CX,0xffff
1008:16a4  33c0                 XOR AX,AX
1008:16a6  f2ae                 SCASB.REPNE ES:DI
1008:16a8  f7d1                 NOT CX
1008:16aa  49                   DEC CX
1008:16ab  03ca                 ADD CX,DX
1008:16ad  1e                   PUSH DS
1008:16ae  51                   PUSH CX
1008:16af  50                   PUSH AX
1008:16b0  680010               PUSH 0x1000
1008:16b3  9a34001010           CALLF 0x1010:0034
1008:16b8  c746fe3000           MOV word ptr [BP + -0x2],0x30
1008:16bd  8e4608               MOV ES,word ptr [BP + 0x8]
1008:16c0  2680a43418f0         AND byte ptr ES:[SI + 0x1834],0xf0
1008:16c6  26808c341804         OR byte ptr ES:[SI + 0x1834],0x4
1008:16cc  e99100               JMP 0x1008:1760
; undefined 1 bytes at 1008:16cf
1008:16d0  26f684341802         TEST byte ptr ES:[SI + 0x1834],0x2
1008:16d6  744c                 JZ 0x1008:1724
1008:16d8  666896130000         PUSH 0x1396
1008:16de  b8fa03               MOV AX,0x3fa
1008:16e1  8bd0                 MOV DX,AX
1008:16e3  8bf8                 MOV DI,AX
1008:16e5  8cd8                 MOV AX,DS
1008:16e7  8ec0                 MOV AX,ES
1008:16e9  b9ffff               MOV CX,0xffff
1008:16ec  33c0                 XOR AX,AX
1008:16ee  f2ae                 SCASB.REPNE ES:DI
1008:16f0  f7d1                 NOT CX
1008:16f2  49                   DEC CX
1008:16f3  03ca                 ADD CX,DX
1008:16f5  1e                   PUSH DS
1008:16f6  51                   PUSH CX
1008:16f7  50                   PUSH AX
1008:16f8  680010               PUSH 0x1000
1008:16fb  9a34001010           CALLF 0x1010:0034
1008:1700  8e4608               MOV ES,word ptr [BP + 0x8]
1008:1703  26f684351801         TEST byte ptr ES:[SI + 0x1835],0x1
1008:1709  7405                 JZ 0x1008:1710
1008:170b  bb2401               MOV BX,0x124
1008:170e  eb03                 JMP 0x1008:1713
1008:1710  bb2400               MOV BX,0x24
1008:1713  2680a43418f0         AND byte ptr ES:[SI + 0x1834],0xf0
1008:1719  26808c341802         OR byte ptr ES:[SI + 0x1834],0x2
1008:171f  895efe               MOV word ptr [BP + -0x2],BX
1008:1722  eb3c                 JMP 0x1008:1760
1008:1724  666898130000         PUSH 0x1398
1008:172a  b8fa03               MOV AX,0x3fa
1008:172d  8bd0                 MOV DX,AX
1008:172f  8bf8                 MOV DI,AX
1008:1731  8cd8                 MOV AX,DS
1008:1733  8ec0                 MOV AX,ES
1008:1735  b9ffff               MOV CX,0xffff
1008:1738  33c0                 XOR AX,AX
1008:173a  f2ae                 SCASB.REPNE ES:DI
1008:173c  f7d1                 NOT CX
1008:173e  49                   DEC CX
1008:173f  03ca                 ADD CX,DX
1008:1741  1e                   PUSH DS
1008:1742  51                   PUSH CX
1008:1743  50                   PUSH AX
1008:1744  680010               PUSH 0x1000
1008:1747  9a34001010           CALLF 0x1010:0034
1008:174c  c746fe3401           MOV word ptr [BP + -0x2],0x134
1008:1751  8e4608               MOV ES,word ptr [BP + 0x8]
1008:1754  2680a43418f0         AND byte ptr ES:[SI + 0x1834],0xf0
1008:175a  26808c341808         OR byte ptr ES:[SI + 0x1834],0x8
1008:1760  26f684351801         TEST byte ptr ES:[SI + 0x1835],0x1
1008:1766  743b                 JZ 0x1008:17a3
1008:1768  6668ae130000         PUSH 0x13ae
1008:176e  b8fa03               MOV AX,0x3fa
1008:1771  8bd0                 MOV DX,AX
1008:1773  8bf8                 MOV DI,AX
1008:1775  8cd8                 MOV AX,DS
1008:1777  8ec0                 MOV AX,ES
1008:1779  b9ffff               MOV CX,0xffff
1008:177c  33c0                 XOR AX,AX
1008:177e  f2ae                 SCASB.REPNE ES:DI
1008:1780  f7d1                 NOT CX
1008:1782  49                   DEC CX
1008:1783  03ca                 ADD CX,DX
1008:1785  1e                   PUSH DS
1008:1786  51                   PUSH CX
1008:1787  50                   PUSH AX
1008:1788  680010               PUSH 0x1000
1008:178b  9a34001010           CALLF 0x1010:0034
1008:1790  1e                   PUSH DS
1008:1791  68fa03               PUSH 0x3fa
1008:1794  8bc6                 MOV AX,SI
1008:1796  8b5608               MOV DX,word ptr [BP + 0x8]
1008:1799  053818               ADD AX,0x1838
1008:179c  52                   PUSH DX
1008:179d  50                   PUSH AX
1008:179e  9a34003010           CALLF 0x1030:0034
1008:17a3  1e                   PUSH DS
1008:17a4  68fa03               PUSH 0x3fa
1008:17a7  1e                   PUSH DS
1008:17a8  68fe66               PUSH 0x66fe
1008:17ab  9a34003010           CALLF 0x1030:0034
1008:17b0  8a46fe               MOV AL,byte ptr [BP + -0x2]
1008:17b3  240f                 AND AL,0xf
1008:17b5  3c04                 CMP AL,0x4
1008:17b7  7517                 JNZ 0x1008:17d0
1008:17b9  f646ff0f             TEST byte ptr [BP + -0x1],0xf
1008:17bd  7509                 JNZ 0x1008:17c8
1008:17bf  6668a3130000         PUSH 0x13a3
1008:17c5  eb0f                 JMP 0x1008:17d6
; undefined 1 bytes at 1008:17c7
1008:17c8  6668a4130000         PUSH 0x13a4
1008:17ce  eb06                 JMP 0x1008:17d6
1008:17d0  6668a5130000         PUSH 0x13a5
1008:17d6  1e                   PUSH DS
1008:17d7  685669               PUSH 0x6956
1008:17da  666858020000         PUSH 0x258
1008:17e0  9a34001010           CALLF 0x1010:0034
1008:17e5  1e                   PUSH DS
1008:17e6  68fa03               PUSH 0x3fa
1008:17e9  1e                   PUSH DS
1008:17ea  685669               PUSH 0x6956
1008:17ed  9a34003010           CALLF 0x1030:0034
1008:17f2  666a0b               PUSH 0xb
1008:17f5  6a00                 PUSH 0x0
1008:17f7  ff76fe               PUSH word ptr [BP + -0x2]
1008:17fa  1e                   PUSH DS
1008:17fb  68fa03               PUSH 0x3fa
1008:17fe  668b46fa             MOV EAX,dword ptr [BP + -0x6]
1008:1802  050600               ADD AX,0x6
1008:1805  6650                 PUSH EAX
1008:1807  8bc6                 MOV AX,SI
1008:1809  8b5608               MOV DX,word ptr [BP + 0x8]
1008:180c  053418               ADD AX,0x1834
1008:180f  52                   PUSH DX
1008:1810  50                   PUSH AX
1008:1811  8946f6               MOV word ptr [BP + -0xa],AX
1008:1814  8956f8               MOV word ptr [BP + -0x8],DX
1008:1817  9a39001010           CALLF 0x1010:0039
1008:181c  8bf8                 MOV DI,AX
1008:181e  c45ef6               LES BX,[BP + -0xa]
1008:1821  268a07               MOV AL,byte ptr ES:[BX]
1008:1824  250f00               AND AX,0xf
1008:1827  2bd2                 SUB DX,DX
1008:1829  48                   DEC AX
1008:182a  0f8489fc             JZ 0x1008:14b7
1008:182e  48                   DEC AX
1008:182f  7410                 JZ 0x1008:1841
1008:1831  48                   DEC AX
1008:1832  48                   DEC AX
1008:1833  7409                 JZ 0x1008:183e
1008:1835  2d0400               SUB AX,0x4
1008:1838  7407                 JZ 0x1008:1841
1008:183a  e97afc               JMP 0x1008:14b7
; undefined 1 bytes at 1008:183d
1008:183e  bf0600               MOV DI,0x6
1008:1841  f7460c0200           TEST word ptr [BP + 0xc],0x2
1008:1846  0f858100             JNZ 0x1008:18cb
1008:184a  83ff06               CMP DI,0x6
1008:184d  757c                 JNZ 0x1008:18cb
1008:184f  8e4608               MOV ES,word ptr [BP + 0x8]
1008:1852  26f684351801         TEST byte ptr ES:[SI + 0x1835],0x1
1008:1858  7471                 JZ 0x1008:18cb
1008:185a  52                   PUSH DX
1008:185b  68a813               PUSH 0x13a8
1008:185e  1e                   PUSH DS
1008:185f  68665e               PUSH 0x5e66
1008:1862  52                   PUSH DX
1008:1863  68e803               PUSH 0x3e8
1008:1866  9a34001010           CALLF 0x1010:0034
1008:186b  8bc6                 MOV AX,SI
1008:186d  8b5608               MOV DX,word ptr [BP + 0x8]
1008:1870  053818               ADD AX,0x1838
1008:1873  52                   PUSH DX
1008:1874  50                   PUSH AX
1008:1875  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:1878  8b56fc               MOV DX,word ptr [BP + -0x4]
1008:187b  03c7                 ADD AX,DI
1008:187d  52                   PUSH DX
1008:187e  50                   PUSH AX
1008:187f  1e                   PUSH DS
1008:1880  68665e               PUSH 0x5e66
1008:1883  1e                   PUSH DS
1008:1884  68fa03               PUSH 0x3fa
1008:1887  8bf8                 MOV DI,AX
1008:1889  8956f4               MOV word ptr [BP + -0xc],DX
1008:188c  9aa8003010           CALLF 0x1030:00a8
1008:1891  83c410               ADD SP,0x10
1008:1894  1e                   PUSH DS
1008:1895  68fa03               PUSH 0x3fa
1008:1898  1e                   PUSH DS
1008:1899  68fe66               PUSH 0x66fe
1008:189c  9a34003010           CALLF 0x1030:0034
1008:18a1  1e                   PUSH DS
1008:18a2  68fa03               PUSH 0x3fa
1008:18a5  1e                   PUSH DS
1008:18a6  685669               PUSH 0x6956
1008:18a9  9a34003010           CALLF 0x1030:0034
1008:18ae  6668e9030000         PUSH 0x3e9
1008:18b4  6a00                 PUSH 0x0
1008:18b6  ff76fe               PUSH word ptr [BP + -0x2]
1008:18b9  1e                   PUSH DS
1008:18ba  68fa03               PUSH 0x3fa
1008:18bd  ff76f4               PUSH word ptr [BP + -0xc]
1008:18c0  57                   PUSH DI
1008:18c1  666a00               PUSH 0x0
1008:18c4  9a39001010           CALLF 0x1010:0039
1008:18c9  8bf8                 MOV DI,AX
1008:18cb  83ff06               CMP DI,0x6
1008:18ce  7407                 JZ 0x1008:18d7
1008:18d0  83ff01               CMP DI,0x1
1008:18d3  0f85e0fb             JNZ 0x1008:14b7
1008:18d7  b80100               MOV AX,0x1
1008:18da  5e                   POP SI
1008:18db  5f                   POP DI
1008:18dc  c9                   LEAVE
1008:18dd  cb                   RETF

; ==== FUNCTION FUN_1008_18de entry=1008:18de sig=undefined __cdecl16far FUN_1008_18de(void)
1008:18de  55                   PUSH BP
1008:18df  8bec                 MOV BP,SP
1008:18e1  56                   PUSH SI
1008:18e2  8b760a               MOV SI,word ptr [BP + 0xa]
1008:18e5  ff760c               PUSH word ptr [BP + 0xc]
1008:18e8  56                   PUSH SI
1008:18e9  680401               PUSH 0x104
1008:18ec  9a5c003010           CALLF 0x1030:005c
1008:18f1  0bc0                 OR AX,AX
1008:18f3  741f                 JZ 0x1008:1914
1008:18f5  ff760c               PUSH word ptr [BP + 0xc]
1008:18f8  56                   PUSH SI
1008:18f9  681810               PUSH 0x1018
1008:18fc  684001               PUSH 0x140
1008:18ff  9a34003010           CALLF 0x1030:0034
1008:1904  ff760c               PUSH word ptr [BP + 0xc]
1008:1907  56                   PUSH SI
1008:1908  66ff7606             PUSH dword ptr [BP + 0x6]
1008:190c  9a34003010           CALLF 0x1030:0034
1008:1911  b80100               MOV AX,0x1
1008:1914  5e                   POP SI
1008:1915  c9                   LEAVE
1008:1916  cb                   RETF
; undefined 1 bytes at 1008:1917

; ==== FUNCTION FUN_1008_1918 entry=1008:1918 sig=undefined __cdecl16far FUN_1008_1918(void)
1008:1918  c8460200             ENTER 0x246,0x0
1008:191c  57                   PUSH DI
1008:191d  56                   PUSH SI
1008:191e  662bc0               SUB EAX,EAX
1008:1921  668986bafd           MOV dword ptr [BP + 0xfdba],EAX
1008:1926  b99d00               MOV CX,0x9d
1008:1929  8dbebefd             LEA DI,[BP + 0xfdbe]
1008:192d  16                   PUSH SS
1008:192e  07                   POP ES
1008:192f  f3ab                 STOSW.REP ES:DI
1008:1931  66ff7606             PUSH dword ptr [BP + 0x6]
1008:1935  681810               PUSH 0x1018
1008:1938  684c01               PUSH 0x14c
1008:193b  8d86f8fe             LEA AX,[BP + 0xfef8]
1008:193f  16                   PUSH SS
1008:1940  50                   PUSH AX
1008:1941  9aa8003010           CALLF 0x1030:00a8
1008:1946  83c40c               ADD SP,0xc
1008:1949  8d86f8fe             LEA AX,[BP + 0xfef8]
1008:194d  16                   PUSH SS
1008:194e  50                   PUSH AX
1008:194f  8d86bafd             LEA AX,[BP + 0xfdba]
1008:1953  16                   PUSH SS
1008:1954  50                   PUSH AX
1008:1955  9a88003010           CALLF 0x1030:0088
1008:195a  8946fc               MOV word ptr [BP + -0x4],AX
1008:195d  8956fe               MOV word ptr [BP + -0x2],DX
1008:1960  3dffff               CMP AX,0xffff
1008:1963  7506                 JNZ 0x1008:196b
1008:1965  3bd0                 CMP DX,AX
1008:1967  0f848a00             JZ 0x1008:19f5
1008:196b  8bf0                 MOV SI,AX
1008:196d  8b7e06               MOV DI,word ptr [BP + 0x6]
1008:1970  8d86e6fd             LEA AX,[BP + 0xfde6]
1008:1974  16                   PUSH SS
1008:1975  50                   PUSH AX
1008:1976  681810               PUSH 0x1018
1008:1979  685401               PUSH 0x154
1008:197c  9aac003010           CALLF 0x1030:00ac
1008:1981  0bc0                 OR AX,AX
1008:1983  7454                 JZ 0x1008:19d9
1008:1985  8d86e6fd             LEA AX,[BP + 0xfde6]
1008:1989  16                   PUSH SS
1008:198a  50                   PUSH AX
1008:198b  681810               PUSH 0x1018
1008:198e  685601               PUSH 0x156
1008:1991  9aac003010           CALLF 0x1030:00ac
1008:1996  0bc0                 OR AX,AX
1008:1998  743f                 JZ 0x1008:19d9
1008:199a  8d86e6fd             LEA AX,[BP + 0xfde6]
1008:199e  16                   PUSH SS
1008:199f  50                   PUSH AX
1008:19a0  ff7608               PUSH word ptr [BP + 0x8]
1008:19a3  57                   PUSH DI
1008:19a4  681810               PUSH 0x1018
1008:19a7  68ce00               PUSH 0xce
1008:19aa  8d86f8fe             LEA AX,[BP + 0xfef8]
1008:19ae  16                   PUSH SS
1008:19af  50                   PUSH AX
1008:19b0  9aa8003010           CALLF 0x1030:00a8
1008:19b5  83c410               ADD SP,0x10
1008:19b8  f686bafd10           TEST byte ptr [BP + 0xfdba],0x10
1008:19bd  740f                 JZ 0x1008:19ce
1008:19bf  8d86f8fe             LEA AX,[BP + 0xfef8]
1008:19c3  16                   PUSH SS
1008:19c4  50                   PUSH AX
1008:19c5  0e                   PUSH CS
1008:19c6  e84fff               CALL 0x1008:1918
1008:19c9  83c404               ADD SP,0x4
1008:19cc  eb0b                 JMP 0x1008:19d9
1008:19ce  8d86f8fe             LEA AX,[BP + 0xfef8]
1008:19d2  16                   PUSH SS
1008:19d3  50                   PUSH AX
1008:19d4  9a68003010           CALLF 0x1030:0068
1008:19d9  ff76fe               PUSH word ptr [BP + -0x2]
1008:19dc  56                   PUSH SI
1008:19dd  8d86bafd             LEA AX,[BP + 0xfdba]
1008:19e1  16                   PUSH SS
1008:19e2  50                   PUSH AX
1008:19e3  9a8c003010           CALLF 0x1030:008c
1008:19e8  0bc0                 OR AX,AX
1008:19ea  7584                 JNZ 0x1008:1970
1008:19ec  ff76fe               PUSH word ptr [BP + -0x2]
1008:19ef  56                   PUSH SI
1008:19f0  9a90003010           CALLF 0x1030:0090
1008:19f5  66ff7606             PUSH dword ptr [BP + 0x6]
1008:19f9  9a64003010           CALLF 0x1030:0064
1008:19fe  b80100               MOV AX,0x1
1008:1a01  5e                   POP SI
1008:1a02  5f                   POP DI
1008:1a03  c9                   LEAVE
1008:1a04  cb                   RETF
; undefined 1 bytes at 1008:1a05

; ==== FUNCTION FUN_1008_1a06 entry=1008:1a06 sig=undefined __cdecl16far FUN_1008_1a06(void)
1008:1a06  c8180400             ENTER 0x418,0x0
1008:1a0a  57                   PUSH DI
1008:1a0b  56                   PUSH SI
1008:1a0c  8b7612               MOV SI,word ptr [BP + 0x12]
1008:1a0f  c746fa0000           MOV word ptr [BP + -0x6],0x0
1008:1a14  8b4614               MOV AX,word ptr [BP + 0x14]
1008:1a17  0bc6                 OR AX,SI
1008:1a19  0f84e402             JZ 0x1008:1d01
1008:1a1d  8b7e0a               MOV DI,word ptr [BP + 0xa]
1008:1a20  666a00               PUSH 0x0
1008:1a23  666a00               PUSH 0x0
1008:1a26  666a00               PUSH 0x0
1008:1a29  666a00               PUSH 0x0
1008:1a2c  666a00               PUSH 0x0
1008:1a2f  9a39001010           CALLF 0x1010:0039
1008:1a34  ff7614               PUSH word ptr [BP + 0x14]
1008:1a37  56                   PUSH SI
1008:1a38  0e                   PUSH CS
1008:1a39  e810fa               CALL 0x1008:144c
1008:1a3c  83c404               ADD SP,0x4
1008:1a3f  3b4616               CMP AX,word ptr [BP + 0x16]
1008:1a42  0f85a502             JNZ 0x1008:1ceb
1008:1a46  66ff7606             PUSH dword ptr [BP + 0x6]
1008:1a4a  b83201               MOV AX,0x132
1008:1a4d  b91810               MOV CX,0x1018
1008:1a50  8986ecfb             MOV word ptr [BP + 0xfbec],AX
1008:1a54  898eeefb             MOV word ptr [BP + 0xfbee],CX
1008:1a58  51                   PUSH CX
1008:1a59  50                   PUSH AX
1008:1a5a  9ab0003010           CALLF 0x1030:00b0
1008:1a5f  0bc0                 OR AX,AX
1008:1a61  750b                 JNZ 0x1008:1a6e
1008:1a63  ff7614               PUSH word ptr [BP + 0x14]
1008:1a66  56                   PUSH SI
1008:1a67  0e                   PUSH CS
1008:1a68  e8d5ec               CALL 0x1008:0740
1008:1a6b  83c404               ADD SP,0x4
1008:1a6e  8b4610               MOV AX,word ptr [BP + 0x10]
1008:1a71  250020               AND AX,0x2000
1008:1a74  8bd0                 MOV DX,AX
1008:1a76  2bc9                 SUB CX,CX
1008:1a78  898ee8fb             MOV word ptr [BP + 0xfbe8],CX
1008:1a7c  8986eafb             MOV word ptr [BP + 0xfbea],AX
1008:1a80  0bd1                 OR DX,CX
1008:1a82  743a                 JZ 0x1008:1abe
1008:1a84  8d86e8fc             LEA AX,[BP + 0xfce8]
1008:1a88  16                   PUSH SS
1008:1a89  50                   PUSH AX
1008:1a8a  ff7614               PUSH word ptr [BP + 0x14]
1008:1a8d  56                   PUSH SI
1008:1a8e  0e                   PUSH CS
1008:1a8f  e8600c               CALL 0x1008:26f2
1008:1a92  83c408               ADD SP,0x8
1008:1a95  0bc0                 OR AX,AX
1008:1a97  0f845002             JZ 0x1008:1ceb
1008:1a9b  ff760c               PUSH word ptr [BP + 0xc]
1008:1a9e  57                   PUSH DI
1008:1a9f  9a9c003010           CALLF 0x1030:009c
1008:1aa4  8e4614               MOV ES,word ptr [BP + 0x14]
1008:1aa7  2689844002           MOV word ptr ES:[SI + 0x240],AX
1008:1aac  8d4406               LEA AX,[SI + 0x6]
1008:1aaf  06                   PUSH ES
1008:1ab0  50                   PUSH AX
1008:1ab1  8d86f0fe             LEA AX,[BP + 0xfef0]
1008:1ab5  16                   PUSH SS
1008:1ab6  50                   PUSH AX
1008:1ab7  9a30003010           CALLF 0x1030:0030
1008:1abc  eb11                 JMP 0x1008:1acf
1008:1abe  ff760c               PUSH word ptr [BP + 0xc]
1008:1ac1  57                   PUSH DI
1008:1ac2  9a9c003010           CALLF 0x1030:009c
1008:1ac7  8e4614               MOV ES,word ptr [BP + 0x14]
1008:1aca  2689844002           MOV word ptr ES:[SI + 0x240],AX
1008:1acf  8e4614               MOV ES,word ptr [BP + 0x14]
1008:1ad2  26808c310202         OR byte ptr ES:[SI + 0x231],0x2
1008:1ad8  66ff7606             PUSH dword ptr [BP + 0x6]
1008:1adc  681810               PUSH 0x1018
1008:1adf  683a01               PUSH 0x13a
1008:1ae2  9ab0003010           CALLF 0x1030:00b0
1008:1ae7  0bc0                 OR AX,AX
1008:1ae9  7547                 JNZ 0x1008:1b32
1008:1aeb  50                   PUSH AX
1008:1aec  680004               PUSH 0x400
1008:1aef  8d86f0fb             LEA AX,[BP + 0xfbf0]
1008:1af3  16                   PUSH SS
1008:1af4  50                   PUSH AX
1008:1af5  8d46f0               LEA AX,[BP + -0x10]
1008:1af8  16                   PUSH SS
1008:1af9  50                   PUSH AX
1008:1afa  ff7614               PUSH word ptr [BP + 0x14]
1008:1afd  56                   PUSH SI
1008:1afe  0e                   PUSH CS
1008:1aff  e8d6ec               CALL 0x1008:07d8
1008:1b02  83c410               ADD SP,0x10
1008:1b05  8946fc               MOV word ptr [BP + -0x4],AX
1008:1b08  ff7614               PUSH word ptr [BP + 0x14]
1008:1b0b  56                   PUSH SI
1008:1b0c  9ae4003010           CALLF 0x1030:00e4
1008:1b11  8946fe               MOV word ptr [BP + -0x2],AX
1008:1b14  837efc00             CMP word ptr [BP + -0x4],0x0
1008:1b18  7424                 JZ 0x1008:1b3e
1008:1b1a  8d86f0fb             LEA AX,[BP + 0xfbf0]
1008:1b1e  16                   PUSH SS
1008:1b1f  50                   PUSH AX
1008:1b20  66ff76f0             PUSH dword ptr [BP + -0x10]
1008:1b24  ff7614               PUSH word ptr [BP + 0x14]
1008:1b27  56                   PUSH SI
1008:1b28  0e                   PUSH CS
1008:1b29  e84aed               CALL 0x1008:0876
1008:1b2c  83c40c               ADD SP,0xc
1008:1b2f  eb0d                 JMP 0x1008:1b3e
; undefined 1 bytes at 1008:1b31
1008:1b32  ff7614               PUSH word ptr [BP + 0x14]
1008:1b35  56                   PUSH SI
1008:1b36  9ae4003010           CALLF 0x1030:00e4
1008:1b3b  8946fe               MOV word ptr [BP + -0x2],AX
1008:1b3e  837efe00             CMP word ptr [BP + -0x2],0x0
1008:1b42  0f85a501             JNZ 0x1008:1ceb
1008:1b46  8e4614               MOV ES,word ptr [BP + 0x14]
1008:1b49  662683bc340200       CMP dword ptr ES:[SI + 0x234],0x0
1008:1b50  0f849701             JZ 0x1008:1ceb
1008:1b54  662bc0               SUB EAX,EAX
1008:1b57  66a3e287             MOV [0x87e2],EAX
1008:1b5b  a2e687               MOV [0x87e6],AL
1008:1b5e  8936ae6f             MOV word ptr [0x6fae],SI
1008:1b62  8c06b06f             MOV word ptr [0x6fb0],ES
1008:1b66  1e                   PUSH DS
1008:1b67  68ca75               PUSH 0x75ca
1008:1b6a  ff760c               PUSH word ptr [BP + 0xc]
1008:1b6d  57                   PUSH DI
1008:1b6e  9a30003010           CALLF 0x1030:0030
1008:1b73  1e                   PUSH DS
1008:1b74  68ce76               PUSH 0x76ce
1008:1b77  ff760c               PUSH word ptr [BP + 0xc]
1008:1b7a  57                   PUSH DI
1008:1b7b  9a30003010           CALLF 0x1030:0030
1008:1b80  1e                   PUSH DS
1008:1b81  68ce76               PUSH 0x76ce
1008:1b84  681810               PUSH 0x1018
1008:1b87  688a00               PUSH 0x8a
1008:1b8a  9a34003010           CALLF 0x1030:0034
1008:1b8f  1e                   PUSH DS
1008:1b90  68ce76               PUSH 0x76ce
1008:1b93  681810               PUSH 0x1018
1008:1b96  685a01               PUSH 0x15a
1008:1b99  9a34003010           CALLF 0x1030:0034
1008:1b9e  1e                   PUSH DS
1008:1b9f  68b26f               PUSH 0x6fb2
1008:1ba2  ff7614               PUSH word ptr [BP + 0x14]
1008:1ba5  56                   PUSH SI
1008:1ba6  0e                   PUSH CS
1008:1ba7  e818f1               CALL 0x1008:0cc2
1008:1baa  83c408               ADD SP,0x8
1008:1bad  0bc0                 OR AX,AX
1008:1baf  0f843801             JZ 0x1008:1ceb
1008:1bb3  66ff760e             PUSH dword ptr [BP + 0xe]
1008:1bb7  1e                   PUSH DS
1008:1bb8  68ae6f               PUSH 0x6fae
1008:1bbb  0e                   PUSH CS
1008:1bbc  e89fed               CALL 0x1008:095e
1008:1bbf  83c408               ADD SP,0x8
1008:1bc2  0bc0                 OR AX,AX
1008:1bc4  0f842301             JZ 0x1008:1ceb
1008:1bc8  666a00               PUSH 0x0
1008:1bcb  666a00               PUSH 0x0
1008:1bce  666a00               PUSH 0x0
1008:1bd1  666a00               PUSH 0x0
1008:1bd4  666a00               PUSH 0x0
1008:1bd7  9a39001010           CALLF 0x1010:0039
1008:1bdc  6683bee8fb00         CMP dword ptr [BP + 0xfbe8],0x0
1008:1be2  7515                 JNZ 0x1008:1bf9
1008:1be4  66ff760e             PUSH dword ptr [BP + 0xe]
1008:1be8  1e                   PUSH DS
1008:1be9  68ae6f               PUSH 0x6fae
1008:1bec  0e                   PUSH CS
1008:1bed  e890f8               CALL 0x1008:1480
1008:1bf0  83c408               ADD SP,0x8
1008:1bf3  0bc0                 OR AX,AX
1008:1bf5  0f84f200             JZ 0x1008:1ceb
1008:1bf9  f746100200           TEST word ptr [BP + 0x10],0x2
1008:1bfe  0f85e900             JNZ 0x1008:1ceb
1008:1c02  666a00               PUSH 0x0
1008:1c05  666a00               PUSH 0x0
1008:1c08  666a00               PUSH 0x0
1008:1c0b  666a00               PUSH 0x0
1008:1c0e  666a00               PUSH 0x0
1008:1c11  9a39001010           CALLF 0x1010:0039
1008:1c16  6683bee8fb00         CMP dword ptr [BP + 0xfbe8],0x0
1008:1c1c  7512                 JNZ 0x1008:1c30
1008:1c1e  f606e38702           TEST byte ptr [0x87e3],0x2
1008:1c23  750b                 JNZ 0x1008:1c30
1008:1c25  1e                   PUSH DS
1008:1c26  68ae6f               PUSH 0x6fae
1008:1c29  0e                   PUSH CS
1008:1c2a  e8770a               CALL 0x1008:26a4
1008:1c2d  83c404               ADD SP,0x4
1008:1c30  66ff7606             PUSH dword ptr [BP + 0x6]
1008:1c34  66ffb6ecfb           PUSH dword ptr [BP + 0xfbec]
1008:1c39  9ab0003010           CALLF 0x1030:00b0
1008:1c3e  0bc0                 OR AX,AX
1008:1c40  752b                 JNZ 0x1008:1c6d
1008:1c42  6683bee8fb00         CMP dword ptr [BP + 0xfbe8],0x0
1008:1c48  7523                 JNZ 0x1008:1c6d
1008:1c4a  ff7614               PUSH word ptr [BP + 0x14]
1008:1c4d  56                   PUSH SI
1008:1c4e  0e                   PUSH CS
1008:1c4f  e80c03               CALL 0x1008:1f5e
1008:1c52  83c404               ADD SP,0x4
1008:1c55  8946f8               MOV word ptr [BP + -0x8],AX
1008:1c58  1e                   PUSH DS
1008:1c59  68ae6b               PUSH 0x6bae
1008:1c5c  ff7614               PUSH word ptr [BP + 0x14]
1008:1c5f  56                   PUSH SI
1008:1c60  0e                   PUSH CS
1008:1c61  e89403               CALL 0x1008:1ff8
1008:1c64  83c408               ADD SP,0x8
1008:1c67  8946f4               MOV word ptr [BP + -0xc],AX
1008:1c6a  8956f6               MOV word ptr [BP + -0xa],DX
1008:1c6d  666a00               PUSH 0x0
1008:1c70  666a00               PUSH 0x0
1008:1c73  666a00               PUSH 0x0
1008:1c76  666a00               PUSH 0x0
1008:1c79  666a00               PUSH 0x0
1008:1c7c  9a39001010           CALLF 0x1010:0039
1008:1c81  6a01                 PUSH 0x1
1008:1c83  ff760c               PUSH word ptr [BP + 0xc]
1008:1c86  57                   PUSH DI
1008:1c87  9af8003010           CALLF 0x1030:00f8
1008:1c8c  6a02                 PUSH 0x2
1008:1c8e  ff7614               PUSH word ptr [BP + 0x14]
1008:1c91  56                   PUSH SI
1008:1c92  9af0003010           CALLF 0x1030:00f0
1008:1c97  c746fa0100           MOV word ptr [BP + -0x6],0x1
1008:1c9c  666a00               PUSH 0x0
1008:1c9f  666a00               PUSH 0x0
1008:1ca2  666a00               PUSH 0x0
1008:1ca5  666a00               PUSH 0x0
1008:1ca8  666a00               PUSH 0x0
1008:1cab  9a39001010           CALLF 0x1010:0039
1008:1cb0  66ff7606             PUSH dword ptr [BP + 0x6]
1008:1cb4  66ffb6ecfb           PUSH dword ptr [BP + 0xfbec]
1008:1cb9  9ab0003010           CALLF 0x1030:00b0
1008:1cbe  0bc0                 OR AX,AX
1008:1cc0  7529                 JNZ 0x1008:1ceb
1008:1cc2  6683bee8fb00         CMP dword ptr [BP + 0xfbe8],0x0
1008:1cc8  7521                 JNZ 0x1008:1ceb
1008:1cca  66ff76f4             PUSH dword ptr [BP + -0xc]
1008:1cce  1e                   PUSH DS
1008:1ccf  68ae6b               PUSH 0x6bae
1008:1cd2  ff7614               PUSH word ptr [BP + 0x14]
1008:1cd5  56                   PUSH SI
1008:1cd6  0e                   PUSH CS
1008:1cd7  e8cc04               CALL 0x1008:21a6
1008:1cda  83c40c               ADD SP,0xc
1008:1cdd  ff76f8               PUSH word ptr [BP + -0x8]
1008:1ce0  ff7614               PUSH word ptr [BP + 0x14]
1008:1ce3  56                   PUSH SI
1008:1ce4  0e                   PUSH CS
1008:1ce5  e8f601               CALL 0x1008:1ede
1008:1ce8  83c406               ADD SP,0x6
1008:1ceb  8e4614               MOV ES,word ptr [BP + 0x14]
1008:1cee  268b4402             MOV AX,word ptr ES:[SI + 0x2]
1008:1cf2  268b5404             MOV DX,word ptr ES:[SI + 0x4]
1008:1cf6  8bf0                 MOV SI,AX
1008:1cf8  895614               MOV word ptr [BP + 0x14],DX
1008:1cfb  0bd0                 OR DX,AX
1008:1cfd  0f851ffd             JNZ 0x1008:1a20
1008:1d01  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:1d04  5e                   POP SI
1008:1d05  5f                   POP DI
1008:1d06  c9                   LEAVE
1008:1d07  cb                   RETF

; ==== FUNCTION FUN_1008_1d08 entry=1008:1d08 sig=undefined __cdecl16far FUN_1008_1d08(void)
1008:1d08  c80a0000             ENTER 0xa,0x0
1008:1d0c  57                   PUSH DI
1008:1d0d  56                   PUSH SI
1008:1d0e  8b7e06               MOV DI,word ptr [BP + 0x6]
1008:1d11  66c746f600000000     MOV dword ptr [BP + -0xa],0x0
1008:1d19  8d46f6               LEA AX,[BP + -0xa]
1008:1d1c  16                   PUSH SS
1008:1d1d  50                   PUSH AX
1008:1d1e  ff7608               PUSH word ptr [BP + 0x8]
1008:1d21  57                   PUSH DI
1008:1d22  33c0                 XOR AX,AX
1008:1d24  50                   PUSH AX
1008:1d25  8946fa               MOV word ptr [BP + -0x6],AX
1008:1d28  50                   PUSH AX
1008:1d29  9ae8003010           CALLF 0x1030:00e8
1008:1d2e  0bc0                 OR AX,AX
1008:1d30  7406                 JZ 0x1008:1d38
1008:1d32  33c0                 XOR AX,AX
1008:1d34  5e                   POP SI
1008:1d35  5f                   POP DI
1008:1d36  c9                   LEAVE
1008:1d37  cb                   RETF
1008:1d38  66837ef600           CMP dword ptr [BP + -0xa],0x0
1008:1d3d  74f3                 JZ 0x1008:1d32
1008:1d3f  6a00                 PUSH 0x0
1008:1d41  66ff76f6             PUSH dword ptr [BP + -0xa]
1008:1d45  66ff760e             PUSH dword ptr [BP + 0xe]
1008:1d49  66ff760a             PUSH dword ptr [BP + 0xa]
1008:1d4d  ff7608               PUSH word ptr [BP + 0x8]
1008:1d50  57                   PUSH DI
1008:1d51  0e                   PUSH CS
1008:1d52  e8b1fc               CALL 0x1008:1a06
1008:1d55  83c412               ADD SP,0x12
1008:1d58  8bf0                 MOV SI,AX
1008:1d5a  0bf0                 OR SI,AX
1008:1d5c  7d04                 JGE 0x1008:1d62
1008:1d5e  8bfe                 MOV DI,SI
1008:1d60  eb23                 JMP 0x1008:1d85
1008:1d62  8bfe                 MOV DI,SI
1008:1d64  6a01                 PUSH 0x1
1008:1d66  66ff76f6             PUSH dword ptr [BP + -0xa]
1008:1d6a  66ff760e             PUSH dword ptr [BP + 0xe]
1008:1d6e  66ff760a             PUSH dword ptr [BP + 0xa]
1008:1d72  66ff7606             PUSH dword ptr [BP + 0x6]
1008:1d76  0e                   PUSH CS
1008:1d77  e88cfc               CALL 0x1008:1a06
1008:1d7a  83c412               ADD SP,0x12
1008:1d7d  8bf0                 MOV SI,AX
1008:1d7f  0bf0                 OR SI,AX
1008:1d81  7cdb                 JL 0x1008:1d5e
1008:1d83  0bfe                 OR DI,SI
1008:1d85  8b46f6               MOV AX,word ptr [BP + -0xa]
1008:1d88  8b56f8               MOV DX,word ptr [BP + -0x8]
1008:1d8b  8bf0                 MOV SI,AX
1008:1d8d  8956fe               MOV word ptr [BP + -0x2],DX
1008:1d90  0bd0                 OR DX,AX
1008:1d92  7424                 JZ 0x1008:1db8
1008:1d94  897efa               MOV word ptr [BP + -0x6],DI
1008:1d97  8e46fe               MOV ES,word ptr [BP + -0x2]
1008:1d9a  26ffb44002           PUSH word ptr ES:[SI + 0x240]
1008:1d9f  9aa0003010           CALLF 0x1030:00a0
1008:1da4  8e46fe               MOV ES,word ptr [BP + -0x2]
1008:1da7  268b4402             MOV AX,word ptr ES:[SI + 0x2]
1008:1dab  268b5404             MOV DX,word ptr ES:[SI + 0x4]
1008:1daf  8bf0                 MOV SI,AX
1008:1db1  8956fe               MOV word ptr [BP + -0x2],DX
1008:1db4  0bd0                 OR DX,AX
1008:1db6  75df                 JNZ 0x1008:1d97
1008:1db8  66ff76f6             PUSH dword ptr [BP + -0xa]
1008:1dbc  9aec003010           CALLF 0x1030:00ec
1008:1dc1  8bc7                 MOV AX,DI
1008:1dc3  5e                   POP SI
1008:1dc4  5f                   POP DI
1008:1dc5  c9                   LEAVE
1008:1dc6  cb                   RETF
; undefined 1 bytes at 1008:1dc7

; ==== FUNCTION DSETUPINSTALLDEVICEDRIVER entry=1008:1dc8 sig=undefined __stdcall16far DSETUPINSTALLDEVICEDRIVER(void)
1008:1dc8  b82010               MOV AX,0x1020
1008:1dcb  c8040000             ENTER 0x4,0x0
1008:1dcf  57                   PUSH DI
1008:1dd0  56                   PUSH SI
1008:1dd1  1e                   PUSH DS
1008:1dd2  8ed8                 MOV AX,DS
1008:1dd4  1e                   PUSH DS
1008:1dd5  68e697               PUSH -0x681a
1008:1dd8  66ff760e             PUSH dword ptr [BP + 0xe]
1008:1ddc  0e                   PUSH CS
1008:1ddd  e8fefa               CALL 0x1008:18de
1008:1de0  83c408               ADD SP,0x8
1008:1de3  8b4608               MOV AX,word ptr [BP + 0x8]
1008:1de6  250020               AND AX,0x2000
1008:1de9  7409                 JZ 0x1008:1df4
1008:1deb  b8e697               MOV AX,0x97e6
1008:1dee  89460a               MOV word ptr [BP + 0xa],AX
1008:1df1  8c5e0c               MOV word ptr [BP + 0xc],DS
1008:1df4  6633c0               XOR EAX,EAX
1008:1df7  bbea98               MOV BX,0x98ea
1008:1dfa  66b941000000         MOV ECX,0x41
1008:1e00  8bfb                 MOV DI,BX
1008:1e02  1e                   PUSH DS
1008:1e03  07                   POP ES
1008:1e04  f366ab               STOSD.REP ES:DI
1008:1e07  6a01                 PUSH 0x1
1008:1e09  1e                   PUSH DS
1008:1e0a  53                   PUSH BX
1008:1e0b  9abc003010           CALLF 0x1030:00bc
1008:1e10  6a01                 PUSH 0x1
1008:1e12  66ff760a             PUSH dword ptr [BP + 0xa]
1008:1e16  9af8003010           CALLF 0x1030:00f8
1008:1e1b  66ff7606             PUSH dword ptr [BP + 0x6]
1008:1e1f  66ff760a             PUSH dword ptr [BP + 0xa]
1008:1e23  66ff760e             PUSH dword ptr [BP + 0xe]
1008:1e27  0e                   PUSH CS
1008:1e28  e8ddfe               CALL 0x1008:1d08
1008:1e2b  83c40c               ADD SP,0xc
1008:1e2e  0bc0                 OR AX,AX
1008:1e30  7d04                 JGE 0x1008:1e36
1008:1e32  8bf0                 MOV SI,AX
1008:1e34  eb32                 JMP 0x1008:1e68
1008:1e36  8bf0                 MOV SI,AX
1008:1e38  66ff760e             PUSH dword ptr [BP + 0xe]
1008:1e3c  681810               PUSH 0x1018
1008:1e3f  683a01               PUSH 0x13a
1008:1e42  9ab0003010           CALLF 0x1030:00b0
1008:1e47  0bc0                 OR AX,AX
1008:1e49  751d                 JNZ 0x1008:1e68
1008:1e4b  66ff7606             PUSH dword ptr [BP + 0x6]
1008:1e4f  66ff760a             PUSH dword ptr [BP + 0xa]
1008:1e53  681810               PUSH 0x1018
1008:1e56  686601               PUSH 0x166
1008:1e59  0e                   PUSH CS
1008:1e5a  e8abfe               CALL 0x1008:1d08
1008:1e5d  83c40c               ADD SP,0xc
1008:1e60  8bf8                 MOV DI,AX
1008:1e62  0bf8                 OR DI,AX
1008:1e64  7ccc                 JL 0x1008:1e32
1008:1e66  0bf7                 OR SI,DI
1008:1e68  8b4608               MOV AX,word ptr [BP + 0x8]
1008:1e6b  250020               AND AX,0x2000
1008:1e6e  740b                 JZ 0x1008:1e7b
1008:1e70  1e                   PUSH DS
1008:1e71  68e697               PUSH -0x681a
1008:1e74  0e                   PUSH CS
1008:1e75  e8a0fa               CALL 0x1008:1918
1008:1e78  83c404               ADD SP,0x4
1008:1e7b  6a01                 PUSH 0x1
1008:1e7d  1e                   PUSH DS
1008:1e7e  68ea98               PUSH -0x6716
1008:1e81  9af8003010           CALLF 0x1030:00f8
1008:1e86  8bc6                 MOV AX,SI
1008:1e88  1f                   POP DS
1008:1e89  5e                   POP SI
1008:1e8a  5f                   POP DI
1008:1e8b  c9                   LEAVE
1008:1e8c  ca0c00               RETF 0xc
; undefined 1 bytes at 1008:1e8f

; ==== FUNCTION EXECUTEINF entry=1008:1e90 sig=undefined __stdcall16far EXECUTEINF(void)
1008:1e90  b82010               MOV AX,0x1020
1008:1e93  c8020000             ENTER 0x2,0x0
1008:1e97  56                   PUSH SI
1008:1e98  1e                   PUSH DS
1008:1e99  8ed8                 MOV AX,DS
1008:1e9b  66ff7606             PUSH dword ptr [BP + 0x6]
1008:1e9f  8d46fe               LEA AX,[BP + -0x2]
1008:1ea2  16                   PUSH SS
1008:1ea3  50                   PUSH AX
1008:1ea4  9ab4003010           CALLF 0x1030:00b4
1008:1ea9  0bc0                 OR AX,AX
1008:1eab  7409                 JZ 0x1008:1eb6
1008:1ead  33c0                 XOR AX,AX
1008:1eaf  1f                   POP DS
1008:1eb0  5e                   POP SI
1008:1eb1  c9                   LEAVE
1008:1eb2  ca0400               RETF 0x4
; undefined 1 bytes at 1008:1eb5
1008:1eb6  ff76fe               PUSH word ptr [BP + -0x2]
1008:1eb9  681810               PUSH 0x1018
1008:1ebc  687201               PUSH 0x172
1008:1ebf  6a7f                 PUSH 0x7f
1008:1ec1  9ac0003010           CALLF 0x1030:00c0
1008:1ec6  3d0100               CMP AX,0x1
1008:1ec9  1bf6                 SBB SI,SI
1008:1ecb  f7de                 NEG SI
1008:1ecd  ff76fe               PUSH word ptr [BP + -0x2]
1008:1ed0  9ab8003010           CALLF 0x1030:00b8
1008:1ed5  8bc6                 MOV AX,SI
1008:1ed7  1f                   POP DS
1008:1ed8  5e                   POP SI
1008:1ed9  c9                   LEAVE
1008:1eda  ca0400               RETF 0x4
; undefined 1 bytes at 1008:1edd

; ==== FUNCTION FUN_1008_1ede entry=1008:1ede sig=undefined __cdecl16far FUN_1008_1ede(void)
1008:1ede  c8120000             ENTER 0x12,0x0
1008:1ee2  56                   PUSH SI
1008:1ee3  8b760a               MOV SI,word ptr [BP + 0xa]
1008:1ee6  83fefe               CMP SI,-0x2
1008:1ee9  746f                 JZ 0x1008:1f5a
1008:1eeb  66ff7606             PUSH dword ptr [BP + 0x6]
1008:1eef  8d46fc               LEA AX,[BP + -0x4]
1008:1ef2  16                   PUSH SS
1008:1ef3  50                   PUSH AX
1008:1ef4  6a02                 PUSH 0x2
1008:1ef6  9af4003010           CALLF 0x1030:00f4
1008:1efb  0bc0                 OR AX,AX
1008:1efd  755b                 JNZ 0x1008:1f5a
1008:1eff  66ff76fc             PUSH dword ptr [BP + -0x4]
1008:1f03  681810               PUSH 0x1018
1008:1f06  688201               PUSH 0x182
1008:1f09  8d46f8               LEA AX,[BP + -0x8]
1008:1f0c  16                   PUSH SS
1008:1f0d  50                   PUSH AX
1008:1f0e  9a74003010           CALLF 0x1030:0074
1008:1f13  0bd0                 OR DX,AX
1008:1f15  753a                 JNZ 0x1008:1f51
1008:1f17  56                   PUSH SI
1008:1f18  681810               PUSH 0x1018
1008:1f1b  688a01               PUSH 0x18a
1008:1f1e  8d46ee               LEA AX,[BP + -0x12]
1008:1f21  16                   PUSH SS
1008:1f22  50                   PUSH AX
1008:1f23  9aa8003010           CALLF 0x1030:00a8
1008:1f28  83c40a               ADD SP,0xa
1008:1f2b  66ff76f8             PUSH dword ptr [BP + -0x8]
1008:1f2f  681810               PUSH 0x1018
1008:1f32  688e01               PUSH 0x18e
1008:1f35  666a00               PUSH 0x0
1008:1f38  666a01               PUSH 0x1
1008:1f3b  8d46ee               LEA AX,[BP + -0x12]
1008:1f3e  16                   PUSH SS
1008:1f3f  50                   PUSH AX
1008:1f40  666a00               PUSH 0x0
1008:1f43  9a84003010           CALLF 0x1030:0084
1008:1f48  66ff76f8             PUSH dword ptr [BP + -0x8]
1008:1f4c  9a78003010           CALLF 0x1030:0078
1008:1f51  66ff76fc             PUSH dword ptr [BP + -0x4]
1008:1f55  9a78003010           CALLF 0x1030:0078
1008:1f5a  5e                   POP SI
1008:1f5b  c9                   LEAVE
1008:1f5c  cb                   RETF
; undefined 1 bytes at 1008:1f5d

; ==== FUNCTION FUN_1008_1f5e entry=1008:1f5e sig=undefined __cdecl16far FUN_1008_1f5e(void)
1008:1f5e  c81a0000             ENTER 0x1a,0x0
1008:1f62  56                   PUSH SI
1008:1f63  befeff               MOV SI,0xfffe
1008:1f66  66ff7606             PUSH dword ptr [BP + 0x6]
1008:1f6a  8d46fc               LEA AX,[BP + -0x4]
1008:1f6d  16                   PUSH SS
1008:1f6e  50                   PUSH AX
1008:1f6f  6a02                 PUSH 0x2
1008:1f71  9af4003010           CALLF 0x1030:00f4
1008:1f76  0bc0                 OR AX,AX
1008:1f78  7578                 JNZ 0x1008:1ff2
1008:1f7a  66ff76fc             PUSH dword ptr [BP + -0x4]
1008:1f7e  681810               PUSH 0x1018
1008:1f81  688201               PUSH 0x182
1008:1f84  8d46f8               LEA AX,[BP + -0x8]
1008:1f87  16                   PUSH SS
1008:1f88  50                   PUSH AX
1008:1f89  9a74003010           CALLF 0x1030:0074
1008:1f8e  0bd0                 OR DX,AX
1008:1f90  7557                 JNZ 0x1008:1fe9
1008:1f92  66c746f40a000000     MOV dword ptr [BP + -0xc],0xa
1008:1f9a  c646e600             MOV byte ptr [BP + -0x1a],0x0
1008:1f9e  66ff76f8             PUSH dword ptr [BP + -0x8]
1008:1fa2  681810               PUSH 0x1018
1008:1fa5  688e01               PUSH 0x18e
1008:1fa8  666a00               PUSH 0x0
1008:1fab  8d46f0               LEA AX,[BP + -0x10]
1008:1fae  16                   PUSH SS
1008:1faf  50                   PUSH AX
1008:1fb0  8d46e6               LEA AX,[BP + -0x1a]
1008:1fb3  16                   PUSH SS
1008:1fb4  50                   PUSH AX
1008:1fb5  8d46f4               LEA AX,[BP + -0xc]
1008:1fb8  16                   PUSH SS
1008:1fb9  50                   PUSH AX
1008:1fba  9a80003010           CALLF 0x1030:0080
1008:1fbf  807ee62d             CMP byte ptr [BP + -0x1a],0x2d
1008:1fc3  740c                 JZ 0x1008:1fd1
1008:1fc5  807ee630             CMP byte ptr [BP + -0x1a],0x30
1008:1fc9  7c15                 JL 0x1008:1fe0
1008:1fcb  807ee639             CMP byte ptr [BP + -0x1a],0x39
1008:1fcf  7f0f                 JG 0x1008:1fe0
1008:1fd1  8d46e6               LEA AX,[BP + -0x1a]
1008:1fd4  16                   PUSH SS
1008:1fd5  50                   PUSH AX
1008:1fd6  9ada050010           CALLF 0x1000:05da
1008:1fdb  83c404               ADD SP,0x4
1008:1fde  8bf0                 MOV SI,AX
1008:1fe0  66ff76f8             PUSH dword ptr [BP + -0x8]
1008:1fe4  9a78003010           CALLF 0x1030:0078
1008:1fe9  66ff76fc             PUSH dword ptr [BP + -0x4]
1008:1fed  9a78003010           CALLF 0x1030:0078
1008:1ff2  8bc6                 MOV AX,SI
1008:1ff4  5e                   POP SI
1008:1ff5  c9                   LEAVE
1008:1ff6  cb                   RETF
; undefined 1 bytes at 1008:1ff7

; ==== FUNCTION FUN_1008_1ff8 entry=1008:1ff8 sig=undefined __cdecl16far FUN_1008_1ff8(void)
1008:1ff8  c8460000             ENTER 0x46,0x0
1008:1ffc  56                   PUSH SI
1008:1ffd  8b760a               MOV SI,word ptr [BP + 0xa]
1008:2000  662bc0               SUB EAX,EAX
1008:2003  668946f4             MOV dword ptr [BP + -0xc],EAX
1008:2007  8e460c               MOV ES,word ptr [BP + 0xc]
1008:200a  268804               MOV byte ptr ES:[SI],AL
1008:200d  66ff7606             PUSH dword ptr [BP + 0x6]
1008:2011  8d46e8               LEA AX,[BP + -0x18]
1008:2014  16                   PUSH SS
1008:2015  50                   PUSH AX
1008:2016  6a02                 PUSH 0x2
1008:2018  9af4003010           CALLF 0x1030:00f4
1008:201d  0bc0                 OR AX,AX
1008:201f  7407                 JZ 0x1008:2028
1008:2021  33c0                 XOR AX,AX
1008:2023  99                   CWD
1008:2024  5e                   POP SI
1008:2025  c9                   LEAVE
1008:2026  cb                   RETF
; undefined 1 bytes at 1008:2027
1008:2028  66ff76e8             PUSH dword ptr [BP + -0x18]
1008:202c  681810               PUSH 0x1018
1008:202f  689a01               PUSH 0x19a
1008:2032  8d46e4               LEA AX,[BP + -0x1c]
1008:2035  16                   PUSH SS
1008:2036  50                   PUSH AX
1008:2037  9a74003010           CALLF 0x1030:0074
1008:203c  0bd0                 OR DX,AX
1008:203e  740c                 JZ 0x1008:204c
1008:2040  66ff76e8             PUSH dword ptr [BP + -0x18]
1008:2044  9a78003010           CALLF 0x1030:0078
1008:2049  ebd6                 JMP 0x1008:2021
; undefined 1 bytes at 1008:204b
1008:204c  66c746f800000000     MOV dword ptr [BP + -0x8],0x0
1008:2054  66ff76e4             PUSH dword ptr [BP + -0x1c]
1008:2058  66ff76f8             PUSH dword ptr [BP + -0x8]
1008:205c  8d46d4               LEA AX,[BP + -0x2c]
1008:205f  16                   PUSH SS
1008:2060  50                   PUSH AX
1008:2061  666a08               PUSH 0x8
1008:2064  9a70003010           CALLF 0x1030:0070
1008:2069  0bd0                 OR DX,AX
1008:206b  0f851b01             JNZ 0x1008:218a
1008:206f  66ff76e4             PUSH dword ptr [BP + -0x1c]
1008:2073  8d46d4               LEA AX,[BP + -0x2c]
1008:2076  16                   PUSH SS
1008:2077  50                   PUSH AX
1008:2078  8d46e0               LEA AX,[BP + -0x20]
1008:207b  16                   PUSH SS
1008:207c  50                   PUSH AX
1008:207d  9a74003010           CALLF 0x1030:0074
1008:2082  0bd0                 OR DX,AX
1008:2084  0f85e900             JNZ 0x1008:2171
1008:2088  66c746fc00000000     MOV dword ptr [BP + -0x4],0x0
1008:2090  66ff76e0             PUSH dword ptr [BP + -0x20]
1008:2094  66ff76fc             PUSH dword ptr [BP + -0x4]
1008:2098  8d46ba               LEA AX,[BP + -0x46]
1008:209b  16                   PUSH SS
1008:209c  50                   PUSH AX
1008:209d  666a10               PUSH 0x10
1008:20a0  9a70003010           CALLF 0x1030:0070
1008:20a5  0bd0                 OR DX,AX
1008:20a7  0f85bd00             JNZ 0x1008:2168
1008:20ab  66ff76e0             PUSH dword ptr [BP + -0x20]
1008:20af  8d46ba               LEA AX,[BP + -0x46]
1008:20b2  16                   PUSH SS
1008:20b3  50                   PUSH AX
1008:20b4  8d46dc               LEA AX,[BP + -0x24]
1008:20b7  16                   PUSH SS
1008:20b8  50                   PUSH AX
1008:20b9  9a74003010           CALLF 0x1030:0074
1008:20be  0bd0                 OR DX,AX
1008:20c0  0f859c00             JNZ 0x1008:2160
1008:20c4  66c746f00a000000     MOV dword ptr [BP + -0x10],0xa
1008:20cc  c646ca00             MOV byte ptr [BP + -0x36],0x0
1008:20d0  66ff76dc             PUSH dword ptr [BP + -0x24]
1008:20d4  681810               PUSH 0x1018
1008:20d7  688e01               PUSH 0x18e
1008:20da  666a00               PUSH 0x0
1008:20dd  8d46ec               LEA AX,[BP + -0x14]
1008:20e0  16                   PUSH SS
1008:20e1  50                   PUSH AX
1008:20e2  8d46ca               LEA AX,[BP + -0x36]
1008:20e5  16                   PUSH SS
1008:20e6  50                   PUSH AX
1008:20e7  8d46f0               LEA AX,[BP + -0x10]
1008:20ea  16                   PUSH SS
1008:20eb  50                   PUSH AX
1008:20ec  9a80003010           CALLF 0x1030:0080
1008:20f1  807eca30             CMP byte ptr [BP + -0x36],0x30
1008:20f5  7c60                 JL 0x1008:2157
1008:20f7  807eca39             CMP byte ptr [BP + -0x36],0x39
1008:20fb  7f5a                 JG 0x1008:2157
1008:20fd  ff760c               PUSH word ptr [BP + 0xc]
1008:2100  56                   PUSH SI
1008:2101  8d46d4               LEA AX,[BP + -0x2c]
1008:2104  16                   PUSH SS
1008:2105  50                   PUSH AX
1008:2106  9a34003010           CALLF 0x1030:0034
1008:210b  ff760c               PUSH word ptr [BP + 0xc]
1008:210e  56                   PUSH SI
1008:210f  681810               PUSH 0x1018
1008:2112  688a00               PUSH 0x8a
1008:2115  9a34003010           CALLF 0x1030:0034
1008:211a  ff760c               PUSH word ptr [BP + 0xc]
1008:211d  56                   PUSH SI
1008:211e  8d46ba               LEA AX,[BP + -0x46]
1008:2121  16                   PUSH SS
1008:2122  50                   PUSH AX
1008:2123  9a34003010           CALLF 0x1030:0034
1008:2128  8e460c               MOV ES,word ptr [BP + 0xc]
1008:212b  8bde                 MOV BX,SI
1008:212d  46                   INC SI
1008:212e  26803f00             CMP byte ptr ES:[BX],0x0
1008:2132  75f7                 JNZ 0x1008:212b
1008:2134  06                   PUSH ES
1008:2135  56                   PUSH SI
1008:2136  8d46ca               LEA AX,[BP + -0x36]
1008:2139  16                   PUSH SS
1008:213a  50                   PUSH AX
1008:213b  9a34003010           CALLF 0x1030:0034
1008:2140  8e460c               MOV ES,word ptr [BP + 0xc]
1008:2143  8bde                 MOV BX,SI
1008:2145  46                   INC SI
1008:2146  26803f00             CMP byte ptr ES:[BX],0x0
1008:214a  75f7                 JNZ 0x1008:2143
1008:214c  66ff46f4             INC dword ptr [BP + -0xc]
1008:2150  66837ef432           CMP dword ptr [BP + -0xc],0x32
1008:2155  7421                 JZ 0x1008:2178
1008:2157  66ff76dc             PUSH dword ptr [BP + -0x24]
1008:215b  9a78003010           CALLF 0x1030:0078
1008:2160  66ff46fc             INC dword ptr [BP + -0x4]
1008:2164  e929ff               JMP 0x1008:2090
; undefined 1 bytes at 1008:2167
1008:2168  66ff76e0             PUSH dword ptr [BP + -0x20]
1008:216c  9a78003010           CALLF 0x1030:0078
1008:2171  66ff46f8             INC dword ptr [BP + -0x8]
1008:2175  e9dcfe               JMP 0x1008:2054
1008:2178  66ff76dc             PUSH dword ptr [BP + -0x24]
1008:217c  9a78003010           CALLF 0x1030:0078
1008:2181  66ff76e0             PUSH dword ptr [BP + -0x20]
1008:2185  9a78003010           CALLF 0x1030:0078
1008:218a  66ff76e4             PUSH dword ptr [BP + -0x1c]
1008:218e  9a78003010           CALLF 0x1030:0078
1008:2193  66ff76e8             PUSH dword ptr [BP + -0x18]
1008:2197  9a78003010           CALLF 0x1030:0078
1008:219c  8b46f4               MOV AX,word ptr [BP + -0xc]
1008:219f  8b56f6               MOV DX,word ptr [BP + -0xa]
1008:21a2  5e                   POP SI
1008:21a3  c9                   LEAVE
1008:21a4  cb                   RETF
; undefined 1 bytes at 1008:21a5

; ==== FUNCTION FUN_1008_21a6 entry=1008:21a6 sig=undefined __cdecl16far FUN_1008_21a6(void)
1008:21a6  c8100000             ENTER 0x10,0x0
1008:21aa  56                   PUSH SI
1008:21ab  66ff7606             PUSH dword ptr [BP + 0x6]
1008:21af  8d46f8               LEA AX,[BP + -0x8]
1008:21b2  16                   PUSH SS
1008:21b3  50                   PUSH AX
1008:21b4  6a02                 PUSH 0x2
1008:21b6  9af4003010           CALLF 0x1030:00f4
1008:21bb  0bc0                 OR AX,AX
1008:21bd  0f85a600             JNZ 0x1008:2267
1008:21c1  66ff76f8             PUSH dword ptr [BP + -0x8]
1008:21c5  681810               PUSH 0x1018
1008:21c8  689a01               PUSH 0x19a
1008:21cb  8d46f0               LEA AX,[BP + -0x10]
1008:21ce  16                   PUSH SS
1008:21cf  50                   PUSH AX
1008:21d0  9a74003010           CALLF 0x1030:0074
1008:21d5  0bd0                 OR DX,AX
1008:21d7  0f858300             JNZ 0x1008:225e
1008:21db  662bc0               SUB EAX,EAX
1008:21de  668946fc             MOV dword ptr [BP + -0x4],EAX
1008:21e2  394610               CMP word ptr [BP + 0x10],AX
1008:21e5  7505                 JNZ 0x1008:21ec
1008:21e7  39460e               CMP word ptr [BP + 0xe],AX
1008:21ea  7469                 JZ 0x1008:2255
1008:21ec  8b760a               MOV SI,word ptr [BP + 0xa]
1008:21ef  66ff76f0             PUSH dword ptr [BP + -0x10]
1008:21f3  ff760c               PUSH word ptr [BP + 0xc]
1008:21f6  56                   PUSH SI
1008:21f7  8d46f4               LEA AX,[BP + -0xc]
1008:21fa  16                   PUSH SS
1008:21fb  50                   PUSH AX
1008:21fc  9a74003010           CALLF 0x1030:0074
1008:2201  0bd0                 OR DX,AX
1008:2203  7550                 JNZ 0x1008:2255
1008:2205  8e460c               MOV ES,word ptr [BP + 0xc]
1008:2208  8bde                 MOV BX,SI
1008:220a  46                   INC SI
1008:220b  26803f00             CMP byte ptr ES:[BX],0x0
1008:220f  75f7                 JNZ 0x1008:2208
1008:2211  66ff76f4             PUSH dword ptr [BP + -0xc]
1008:2215  681810               PUSH 0x1018
1008:2218  688e01               PUSH 0x18e
1008:221b  666a00               PUSH 0x0
1008:221e  666a01               PUSH 0x1
1008:2221  06                   PUSH ES
1008:2222  56                   PUSH SI
1008:2223  06                   PUSH ES
1008:2224  56                   PUSH SI
1008:2225  9a38003010           CALLF 0x1030:0038
1008:222a  99                   CWD
1008:222b  52                   PUSH DX
1008:222c  50                   PUSH AX
1008:222d  9a84003010           CALLF 0x1030:0084
1008:2232  8e460c               MOV ES,word ptr [BP + 0xc]
1008:2235  8bde                 MOV BX,SI
1008:2237  46                   INC SI
1008:2238  26803f00             CMP byte ptr ES:[BX],0x0
1008:223c  75f7                 JNZ 0x1008:2235
1008:223e  66ff76f4             PUSH dword ptr [BP + -0xc]
1008:2242  9a78003010           CALLF 0x1030:0078
1008:2247  668b460e             MOV EAX,dword ptr [BP + 0xe]
1008:224b  66ff46fc             INC dword ptr [BP + -0x4]
1008:224f  663946fc             CMP dword ptr [BP + -0x4],EAX
1008:2253  729a                 JC 0x1008:21ef
1008:2255  66ff76f0             PUSH dword ptr [BP + -0x10]
1008:2259  9a78003010           CALLF 0x1030:0078
1008:225e  66ff76f8             PUSH dword ptr [BP + -0x8]
1008:2262  9a78003010           CALLF 0x1030:0078
1008:2267  5e                   POP SI
1008:2268  c9                   LEAVE
1008:2269  cb                   RETF

; ==== FUNCTION FUN_1008_226a entry=1008:226a sig=undefined __cdecl16far FUN_1008_226a(void)
1008:226a  c8080100             ENTER 0x108,0x0
1008:226e  57                   PUSH DI
1008:226f  56                   PUSH SI
1008:2270  66ff760a             PUSH dword ptr [BP + 0xa]
1008:2274  666a00               PUSH 0x0
1008:2277  681810               PUSH 0x1018
1008:227a  680801               PUSH 0x108
1008:227d  1e                   PUSH DS
1008:227e  68ee99               PUSH -0x6612
1008:2281  680010               PUSH 0x1000
1008:2284  66ff7606             PUSH dword ptr [BP + 0x6]
1008:2288  9a4c003010           CALLF 0x1030:004c
1008:228d  b8ee99               MOV AX,0x99ee
1008:2290  8bf0                 MOV SI,AX
1008:2292  8c5efe               MOV word ptr [BP + -0x2],DS
1008:2295  8bd8                 MOV BX,AX
1008:2297  803f00               CMP byte ptr [BX],0x0
1008:229a  7462                 JZ 0x1008:22fe
1008:229c  66ff760a             PUSH dword ptr [BP + 0xa]
1008:22a0  ff76fe               PUSH word ptr [BP + -0x2]
1008:22a3  56                   PUSH SI
1008:22a4  681810               PUSH 0x1018
1008:22a7  680801               PUSH 0x108
1008:22aa  8d8ef8fe             LEA CX,[BP + 0xfef8]
1008:22ae  16                   PUSH SS
1008:22af  51                   PUSH CX
1008:22b0  680401               PUSH 0x104
1008:22b3  66ff7606             PUSH dword ptr [BP + 0x6]
1008:22b7  9a4c003010           CALLF 0x1030:004c
1008:22bc  8d86f8fe             LEA AX,[BP + 0xfef8]
1008:22c0  16                   PUSH SS
1008:22c1  50                   PUSH AX
1008:22c2  66ff760e             PUSH dword ptr [BP + 0xe]
1008:22c6  9ab0003010           CALLF 0x1030:00b0
1008:22cb  0bc0                 OR AX,AX
1008:22cd  741b                 JZ 0x1008:22ea
1008:22cf  8b46fe               MOV AX,word ptr [BP + -0x2]
1008:22d2  8ec0                 MOV AX,ES
1008:22d4  50                   PUSH AX
1008:22d5  8bfe                 MOV DI,SI
1008:22d7  b9ffff               MOV CX,0xffff
1008:22da  33c0                 XOR AX,AX
1008:22dc  f2ae                 SCASB.REPNE ES:DI
1008:22de  f7d1                 NOT CX
1008:22e0  07                   POP ES
1008:22e1  03f1                 ADD SI,CX
1008:22e3  263804               CMP byte ptr ES:[SI],AL
1008:22e6  75b4                 JNZ 0x1008:229c
1008:22e8  eb14                 JMP 0x1008:22fe
1008:22ea  66ff7612             PUSH dword ptr [BP + 0x12]
1008:22ee  ff76fe               PUSH word ptr [BP + -0x2]
1008:22f1  56                   PUSH SI
1008:22f2  9a30003010           CALLF 0x1030:0030
1008:22f7  b80100               MOV AX,0x1
1008:22fa  5e                   POP SI
1008:22fb  5f                   POP DI
1008:22fc  c9                   LEAVE
1008:22fd  cb                   RETF
1008:22fe  33c0                 XOR AX,AX
1008:2300  5e                   POP SI
1008:2301  5f                   POP DI
1008:2302  c9                   LEAVE
1008:2303  cb                   RETF

; ==== FUNCTION FUN_1008_2304 entry=1008:2304 sig=undefined __cdecl16far FUN_1008_2304(void)
1008:2304  c8040100             ENTER 0x104,0x0
1008:2308  56                   PUSH SI
1008:2309  8b760a               MOV SI,word ptr [BP + 0xa]
1008:230c  8d86fcfe             LEA AX,[BP + 0xfefc]
1008:2310  16                   PUSH SS
1008:2311  50                   PUSH AX
1008:2312  680401               PUSH 0x104
1008:2315  9a58003010           CALLF 0x1030:0058
1008:231a  8d86fcfe             LEA AX,[BP + 0xfefc]
1008:231e  16                   PUSH SS
1008:231f  50                   PUSH AX
1008:2320  681810               PUSH 0x1018
1008:2323  68a001               PUSH 0x1a0
1008:2326  9a34003010           CALLF 0x1030:0034
1008:232b  ff760c               PUSH word ptr [BP + 0xc]
1008:232e  56                   PUSH SI
1008:232f  66ff7606             PUSH dword ptr [BP + 0x6]
1008:2333  681810               PUSH 0x1018
1008:2336  68ae01               PUSH 0x1ae
1008:2339  8d86fcfe             LEA AX,[BP + 0xfefc]
1008:233d  16                   PUSH SS
1008:233e  50                   PUSH AX
1008:233f  0e                   PUSH CS
1008:2340  e827ff               CALL 0x1008:226a
1008:2343  83c410               ADD SP,0x10
1008:2346  0bc0                 OR AX,AX
1008:2348  741e                 JZ 0x1008:2368
1008:234a  681810               PUSH 0x1018
1008:234d  68ae01               PUSH 0x1ae
1008:2350  ff760c               PUSH word ptr [BP + 0xc]
1008:2353  56                   PUSH SI
1008:2354  666a00               PUSH 0x0
1008:2357  8d86fcfe             LEA AX,[BP + 0xfefc]
1008:235b  16                   PUSH SS
1008:235c  50                   PUSH AX
1008:235d  9a50003010           CALLF 0x1030:0050
1008:2362  b80100               MOV AX,0x1
1008:2365  5e                   POP SI
1008:2366  c9                   LEAVE
1008:2367  cb                   RETF
1008:2368  33c0                 XOR AX,AX
1008:236a  5e                   POP SI
1008:236b  c9                   LEAVE
1008:236c  cb                   RETF
; undefined 1 bytes at 1008:236d

; ==== FUNCTION FUN_1008_236e entry=1008:236e sig=undefined __stdcall16far FUN_1008_236e(void)
1008:236e  c80c0200             ENTER 0x20c,0x0
1008:2372  57                   PUSH DI
1008:2373  56                   PUSH SI
1008:2374  1e                   PUSH DS
1008:2375  b82010               MOV AX,0x1020
1008:2378  8ed8                 MOV AX,DS
1008:237a  8b7e0a               MOV DI,word ptr [BP + 0xa]
1008:237d  8e460c               MOV ES,word ptr [BP + 0xc]
1008:2380  26f6450f18           TEST byte ptr ES:[DI + 0xf],0x18
1008:2385  0f859700             JNZ 0x1008:2420
1008:2389  8b7606               MOV SI,word ptr [BP + 0x6]
1008:238c  8b5608               MOV DX,word ptr [BP + 0x8]
1008:238f  8956fe               MOV word ptr [BP + -0x2],DX
1008:2392  8d4508               LEA AX,[DI + 0x8]
1008:2395  06                   PUSH ES
1008:2396  50                   PUSH AX
1008:2397  666804010008         PUSH 0x8000104
1008:239d  8d86f8fe             LEA AX,[BP + 0xfef8]
1008:23a1  16                   PUSH SS
1008:23a2  50                   PUSH AX
1008:23a3  666a00               PUSH 0x0
1008:23a6  9ad0003010           CALLF 0x1030:00d0
1008:23ab  6a00                 PUSH 0x0
1008:23ad  8d86f8fe             LEA AX,[BP + 0xfef8]
1008:23b1  16                   PUSH SS
1008:23b2  50                   PUSH AX
1008:23b3  9a0e070010           CALLF 0x1000:070e
1008:23b8  83c406               ADD SP,0x6
1008:23bb  40                   INC AX
1008:23bc  7528                 JNZ 0x1008:23e6
1008:23be  8d86f4fd             LEA AX,[BP + 0xfdf4]
1008:23c2  16                   PUSH SS
1008:23c3  50                   PUSH AX
1008:23c4  8d86f8fe             LEA AX,[BP + 0xfef8]
1008:23c8  16                   PUSH SS
1008:23c9  50                   PUSH AX
1008:23ca  0e                   PUSH CS
1008:23cb  e836ff               CALL 0x1008:2304
1008:23ce  83c408               ADD SP,0x8
1008:23d1  0bc0                 OR AX,AX
1008:23d3  7411                 JZ 0x1008:23e6
1008:23d5  8d86f8fe             LEA AX,[BP + 0xfef8]
1008:23d9  16                   PUSH SS
1008:23da  50                   PUSH AX
1008:23db  8d86f4fd             LEA AX,[BP + 0xfdf4]
1008:23df  16                   PUSH SS
1008:23e0  50                   PUSH AX
1008:23e1  9a30003010           CALLF 0x1030:0030
1008:23e6  8e46fe               MOV ES,word ptr [BP + -0x2]
1008:23e9  6626ff7406           PUSH dword ptr ES:[SI + 0x6]
1008:23ee  8e460c               MOV ES,word ptr [BP + 0xc]
1008:23f1  26ff7506             PUSH word ptr ES:[DI + 0x6]
1008:23f5  9ad8003010           CALLF 0x1030:00d8
1008:23fa  52                   PUSH DX
1008:23fb  50                   PUSH AX
1008:23fc  9a30003010           CALLF 0x1030:0030
1008:2401  8d86f8fe             LEA AX,[BP + 0xfef8]
1008:2405  16                   PUSH SS
1008:2406  50                   PUSH AX
1008:2407  8e46fe               MOV ES,word ptr [BP + -0x2]
1008:240a  6626ff7402           PUSH dword ptr ES:[SI + 0x2]
1008:240f  6a01                 PUSH 0x1
1008:2411  9a2f001010           CALLF 0x1010:002f
1008:2416  0bc0                 OR AX,AX
1008:2418  7506                 JNZ 0x1008:2420
1008:241a  8e46fe               MOV ES,word ptr [BP + -0x2]
1008:241d  268904               MOV word ptr ES:[SI],AX
1008:2420  33c0                 XOR AX,AX
1008:2422  1f                   POP DS
1008:2423  5e                   POP SI
1008:2424  5f                   POP DI
1008:2425  c9                   LEAVE
1008:2426  ca0800               RETF 0x8
; undefined 1 bytes at 1008:2429

; ==== FUNCTION FUN_1008_242a entry=1008:242a sig=undefined __cdecl16far FUN_1008_242a(void)
1008:242a  c81e0000             ENTER 0x1e,0x0
1008:242e  57                   PUSH DI
1008:242f  56                   PUSH SI
1008:2430  c746fe0000           MOV word ptr [BP + -0x2],0x0
1008:2435  6633c0               XOR EAX,EAX
1008:2438  8946e2               MOV word ptr [BP + -0x1e],AX
1008:243b  66b904000000         MOV ECX,0x4
1008:2441  8d7ee4               LEA DI,[BP + -0x1c]
1008:2444  16                   PUSH SS
1008:2445  07                   POP ES
1008:2446  f366ab               STOSD.REP ES:DI
1008:2449  1e                   PUSH DS
1008:244a  68eea9               PUSH -0x5612
1008:244d  668b4e06             MOV ECX,dword ptr [BP + 0x6]
1008:2451  81c10e02             ADD CX,0x20e
1008:2455  6651                 PUSH ECX
1008:2457  0e                   PUSH CS
1008:2458  e883f4               CALL 0x1008:18de
1008:245b  83c408               ADD SP,0x8
1008:245e  0bc0                 OR AX,AX
1008:2460  7506                 JNZ 0x1008:2468
1008:2462  33c0                 XOR AX,AX
1008:2464  5e                   POP SI
1008:2465  5f                   POP DI
1008:2466  c9                   LEAVE
1008:2467  cb                   RETF
1008:2468  8b760a               MOV SI,word ptr [BP + 0xa]
1008:246b  1e                   PUSH DS
1008:246c  68eea9               PUSH -0x5612
1008:246f  681810               PUSH 0x1018
1008:2472  688a00               PUSH 0x8a
1008:2475  9a34003010           CALLF 0x1030:0034
1008:247a  b8eea9               MOV AX,0xa9ee
1008:247d  8946f6               MOV word ptr [BP + -0xa],AX
1008:2480  8c5ef8               MOV word ptr [BP + -0x8],DS
1008:2483  8bd0                 MOV DX,AX
1008:2485  8bf8                 MOV DI,AX
1008:2487  8cd8                 MOV AX,DS
1008:2489  8ec0                 MOV AX,ES
1008:248b  b9ffff               MOV CX,0xffff
1008:248e  33c0                 XOR AX,AX
1008:2490  f2ae                 SCASB.REPNE ES:DI
1008:2492  f7d1                 NOT CX
1008:2494  49                   DEC CX
1008:2495  03ca                 ADD CX,DX
1008:2497  894efa               MOV word ptr [BP + -0x6],CX
1008:249a  8c5efc               MOV word ptr [BP + -0x4],DS
1008:249d  c746f40100           MOV word ptr [BP + -0xc],0x1
1008:24a2  1e                   PUSH DS
1008:24a3  51                   PUSH CX
1008:24a4  ff760c               PUSH word ptr [BP + 0xc]
1008:24a7  56                   PUSH SI
1008:24a8  0e                   PUSH CS
1008:24a9  e81edc               CALL 0x1008:00ca
1008:24ac  83c404               ADD SP,0x4
1008:24af  52                   PUSH DX
1008:24b0  50                   PUSH AX
1008:24b1  9a30003010           CALLF 0x1030:0030
1008:24b6  ff760c               PUSH word ptr [BP + 0xc]
1008:24b9  56                   PUSH SI
1008:24ba  66ff76f6             PUSH dword ptr [BP + -0xa]
1008:24be  6a01                 PUSH 0x1
1008:24c0  9a2f001010           CALLF 0x1010:002f
1008:24c5  0bc0                 OR AX,AX
1008:24c7  7499                 JZ 0x1008:2462
1008:24c9  1e                   PUSH DS
1008:24ca  68eea9               PUSH -0x5612
1008:24cd  8d46fe               LEA AX,[BP + -0x2]
1008:24d0  16                   PUSH SS
1008:24d1  50                   PUSH AX
1008:24d2  6a00                 PUSH 0x0
1008:24d4  9adc003010           CALLF 0x1030:00dc
1008:24d9  0bc0                 OR AX,AX
1008:24db  7585                 JNZ 0x1008:2462
1008:24dd  c746e20200           MOV word ptr [BP + -0x1e],0x2
1008:24e2  8946e4               MOV word ptr [BP + -0x1c],AX
1008:24e5  8946e6               MOV word ptr [BP + -0x1a],AX
1008:24e8  8946e8               MOV word ptr [BP + -0x18],AX
1008:24eb  8946ec               MOV word ptr [BP + -0x14],AX
1008:24ee  8946ea               MOV word ptr [BP + -0x16],AX
1008:24f1  8946f0               MOV word ptr [BP + -0x10],AX
1008:24f4  8946ee               MOV word ptr [BP + -0x12],AX
1008:24f7  683010               PUSH 0x1030
1008:24fa  68e000               PUSH 0xe0
1008:24fd  8d46e2               LEA AX,[BP + -0x1e]
1008:2500  16                   PUSH SS
1008:2501  50                   PUSH AX
1008:2502  9ac8003010           CALLF 0x1030:00c8
1008:2507  0bc0                 OR AX,AX
1008:2509  7407                 JZ 0x1008:2512
1008:250b  c746f40000           MOV word ptr [BP + -0xc],0x0
1008:2510  eb4a                 JMP 0x1008:255c
1008:2512  ff76fe               PUSH word ptr [BP + -0x2]
1008:2515  8bc6                 MOV AX,SI
1008:2517  8b560c               MOV DX,word ptr [BP + 0xc]
1008:251a  050401               ADD AX,0x104
1008:251d  52                   PUSH DX
1008:251e  50                   PUSH AX
1008:251f  666800000100         PUSH 0x10000
1008:2525  666a00               PUSH 0x0
1008:2528  666a00               PUSH 0x0
1008:252b  6a00                 PUSH 0x0
1008:252d  9ac4003010           CALLF 0x1030:00c4
1008:2532  0bc0                 OR AX,AX
1008:2534  740c                 JZ 0x1008:2542
1008:2536  666a00               PUSH 0x0
1008:2539  6a00                 PUSH 0x0
1008:253b  9acc003010           CALLF 0x1030:00cc
1008:2540  ebc9                 JMP 0x1008:250b
1008:2542  680810               PUSH 0x1008
1008:2545  686e23               PUSH 0x236e
1008:2548  8d46f4               LEA AX,[BP + -0xc]
1008:254b  16                   PUSH SS
1008:254c  50                   PUSH AX
1008:254d  9ad4003010           CALLF 0x1030:00d4
1008:2552  666a00               PUSH 0x0
1008:2555  6a00                 PUSH 0x0
1008:2557  9acc003010           CALLF 0x1030:00cc
1008:255c  837efe00             CMP word ptr [BP + -0x2],0x0
1008:2560  7408                 JZ 0x1008:256a
1008:2562  ff76fe               PUSH word ptr [BP + -0x2]
1008:2565  9ab8003010           CALLF 0x1030:00b8
1008:256a  8b46f4               MOV AX,word ptr [BP + -0xc]
1008:256d  5e                   POP SI
1008:256e  5f                   POP DI
1008:256f  c9                   LEAVE
1008:2570  cb                   RETF
; undefined 1 bytes at 1008:2571

; ==== FUNCTION FUN_1008_2572 entry=1008:2572 sig=undefined __cdecl16far FUN_1008_2572(void)
1008:2572  c80e0100             ENTER 0x10e,0x0
1008:2576  57                   PUSH DI
1008:2577  56                   PUSH SI
1008:2578  662bc0               SUB EAX,EAX
1008:257b  668946f6             MOV dword ptr [BP + -0xa],EAX
1008:257f  8946fa               MOV word ptr [BP + -0x6],AX
1008:2582  8d46f6               LEA AX,[BP + -0xa]
1008:2585  16                   PUSH SS
1008:2586  50                   PUSH AX
1008:2587  66ff7606             PUSH dword ptr [BP + 0x6]
1008:258b  0e                   PUSH CS
1008:258c  e893e6               CALL 0x1008:0c22
1008:258f  83c408               ADD SP,0x8
1008:2592  0bc0                 OR AX,AX
1008:2594  0f84f400             JZ 0x1008:268c
1008:2598  8b760a               MOV SI,word ptr [BP + 0xa]
1008:259b  8bc6                 MOV AX,SI
1008:259d  8b560c               MOV DX,word ptr [BP + 0xc]
1008:25a0  050802               ADD AX,0x208
1008:25a3  8bd8                 MOV BX,AX
1008:25a5  8bf8                 MOV DI,AX
1008:25a7  8ec2                 MOV DX,ES
1008:25a9  b9ffff               MOV CX,0xffff
1008:25ac  33c0                 XOR AX,AX
1008:25ae  f2ae                 SCASB.REPNE ES:DI
1008:25b0  f7d1                 NOT CX
1008:25b2  49                   DEC CX
1008:25b3  894efc               MOV word ptr [BP + -0x4],CX
1008:25b6  8946fe               MOV word ptr [BP + -0x2],AX
1008:25b9  66ff76f6             PUSH dword ptr [BP + -0xa]
1008:25bd  681810               PUSH 0x1018
1008:25c0  68b601               PUSH 0x1b6
1008:25c3  50                   PUSH AX
1008:25c4  50                   PUSH AX
1008:25c5  50                   PUSH AX
1008:25c6  6a01                 PUSH 0x1
1008:25c8  52                   PUSH DX
1008:25c9  53                   PUSH BX
1008:25ca  50                   PUSH AX
1008:25cb  51                   PUSH CX
1008:25cc  9a84003010           CALLF 0x1030:0084
1008:25d1  0bd0                 OR DX,AX
1008:25d3  0f85b500             JNZ 0x1008:268c
1008:25d7  8bc6                 MOV AX,SI
1008:25d9  8b560c               MOV DX,word ptr [BP + 0xc]
1008:25dc  050401               ADD AX,0x104
1008:25df  8bd8                 MOV BX,AX
1008:25e1  8bf8                 MOV DI,AX
1008:25e3  8ec2                 MOV DX,ES
1008:25e5  b9ffff               MOV CX,0xffff
1008:25e8  33c0                 XOR AX,AX
1008:25ea  f2ae                 SCASB.REPNE ES:DI
1008:25ec  f7d1                 NOT CX
1008:25ee  49                   DEC CX
1008:25ef  894efc               MOV word ptr [BP + -0x4],CX
1008:25f2  8946fe               MOV word ptr [BP + -0x2],AX
1008:25f5  66ff76f6             PUSH dword ptr [BP + -0xa]
1008:25f9  681810               PUSH 0x1018
1008:25fc  68c401               PUSH 0x1c4
1008:25ff  50                   PUSH AX
1008:2600  50                   PUSH AX
1008:2601  50                   PUSH AX
1008:2602  6a01                 PUSH 0x1
1008:2604  52                   PUSH DX
1008:2605  53                   PUSH BX
1008:2606  50                   PUSH AX
1008:2607  51                   PUSH CX
1008:2608  9a84003010           CALLF 0x1030:0084
1008:260d  0bd0                 OR DX,AX
1008:260f  757b                 JNZ 0x1008:268c
1008:2611  8d86f2fe             LEA AX,[BP + 0xfef2]
1008:2615  16                   PUSH SS
1008:2616  50                   PUSH AX
1008:2617  668b4606             MOV EAX,dword ptr [BP + 0x6]
1008:261b  050e02               ADD AX,0x20e
1008:261e  6650                 PUSH EAX
1008:2620  0e                   PUSH CS
1008:2621  e8baf2               CALL 0x1008:18de
1008:2624  83c408               ADD SP,0x8
1008:2627  0bc0                 OR AX,AX
1008:2629  7461                 JZ 0x1008:268c
1008:262b  8d86f2fe             LEA AX,[BP + 0xfef2]
1008:262f  16                   PUSH SS
1008:2630  50                   PUSH AX
1008:2631  681810               PUSH 0x1018
1008:2634  688a00               PUSH 0x8a
1008:2637  9a34003010           CALLF 0x1030:0034
1008:263c  8d86f2fe             LEA AX,[BP + 0xfef2]
1008:2640  16                   PUSH SS
1008:2641  50                   PUSH AX
1008:2642  ff760c               PUSH word ptr [BP + 0xc]
1008:2645  56                   PUSH SI
1008:2646  0e                   PUSH CS
1008:2647  e880da               CALL 0x1008:00ca
1008:264a  83c404               ADD SP,0x4
1008:264d  52                   PUSH DX
1008:264e  50                   PUSH AX
1008:264f  9a34003010           CALLF 0x1030:0034
1008:2654  66ff76f6             PUSH dword ptr [BP + -0xa]
1008:2658  681810               PUSH 0x1018
1008:265b  68d201               PUSH 0x1d2
1008:265e  666a00               PUSH 0x0
1008:2661  666a01               PUSH 0x1
1008:2664  8d86f2fe             LEA AX,[BP + 0xfef2]
1008:2668  16                   PUSH SS
1008:2669  50                   PUSH AX
1008:266a  8dbef2fe             LEA DI,[BP + 0xfef2]
1008:266e  8cd0                 MOV AX,SS
1008:2670  8ec0                 MOV AX,ES
1008:2672  b9ffff               MOV CX,0xffff
1008:2675  33c0                 XOR AX,AX
1008:2677  f2ae                 SCASB.REPNE ES:DI
1008:2679  f7d1                 NOT CX
1008:267b  49                   DEC CX
1008:267c  50                   PUSH AX
1008:267d  51                   PUSH CX
1008:267e  9a84003010           CALLF 0x1030:0084
1008:2683  0bd0                 OR DX,AX
1008:2685  7505                 JNZ 0x1008:268c
1008:2687  c746fa0100           MOV word ptr [BP + -0x6],0x1
1008:268c  66837ef600           CMP dword ptr [BP + -0xa],0x0
1008:2691  7409                 JZ 0x1008:269c
1008:2693  66ff76f6             PUSH dword ptr [BP + -0xa]
1008:2697  9a78003010           CALLF 0x1030:0078
1008:269c  8b46fa               MOV AX,word ptr [BP + -0x6]
1008:269f  5e                   POP SI
1008:26a0  5f                   POP DI
1008:26a1  c9                   LEAVE
1008:26a2  cb                   RETF
; undefined 1 bytes at 1008:26a3

; ==== FUNCTION FUN_1008_26a4 entry=1008:26a4 sig=undefined __cdecl16far FUN_1008_26a4(void)
1008:26a4  c80c0000             ENTER 0xc,0x0
1008:26a8  57                   PUSH DI
1008:26a9  56                   PUSH SI
1008:26aa  8b7e06               MOV DI,word ptr [BP + 0x6]
1008:26ad  8b4e08               MOV CX,word ptr [BP + 0x8]
1008:26b0  897ef4               MOV word ptr [BP + -0xc],DI
1008:26b3  894ef6               MOV word ptr [BP + -0xa],CX
1008:26b6  83c704               ADD DI,0x4
1008:26b9  8bf7                 MOV SI,DI
1008:26bb  894efa               MOV word ptr [BP + -0x6],CX
1008:26be  51                   PUSH CX
1008:26bf  57                   PUSH DI
1008:26c0  c45ef4               LES BX,[BP + -0xc]
1008:26c3  66268b07             MOV EAX,dword ptr ES:[BX]
1008:26c7  668946fc             MOV dword ptr [BP + -0x4],EAX
1008:26cb  6650                 PUSH EAX
1008:26cd  0e                   PUSH CS
1008:26ce  e859fd               CALL 0x1008:242a
1008:26d1  83c408               ADD SP,0x8
1008:26d4  0bc0                 OR AX,AX
1008:26d6  7415                 JZ 0x1008:26ed
1008:26d8  ff76fa               PUSH word ptr [BP + -0x6]
1008:26db  56                   PUSH SI
1008:26dc  66ff76fc             PUSH dword ptr [BP + -0x4]
1008:26e0  0e                   PUSH CS
1008:26e1  e88efe               CALL 0x1008:2572
1008:26e4  83c408               ADD SP,0x8
1008:26e7  3d0100               CMP AX,0x1
1008:26ea  1bc0                 SBB AX,AX
1008:26ec  40                   INC AX
1008:26ed  5e                   POP SI
1008:26ee  5f                   POP DI
1008:26ef  c9                   LEAVE
1008:26f0  cb                   RETF
; undefined 1 bytes at 1008:26f1

; ==== FUNCTION FUN_1008_26f2 entry=1008:26f2 sig=undefined __cdecl16far FUN_1008_26f2(void)
1008:26f2  c8080000             ENTER 0x8,0x0
1008:26f6  57                   PUSH DI
1008:26f7  56                   PUSH SI
1008:26f8  662bc0               SUB EAX,EAX
1008:26fb  668946f8             MOV dword ptr [BP + -0x8],EAX
1008:26ff  668946fc             MOV dword ptr [BP + -0x4],EAX
1008:2703  33f6                 XOR SI,SI
1008:2705  8d46fc               LEA AX,[BP + -0x4]
1008:2708  16                   PUSH SS
1008:2709  50                   PUSH AX
1008:270a  66ff7606             PUSH dword ptr [BP + 0x6]
1008:270e  0e                   PUSH CS
1008:270f  e810e5               CALL 0x1008:0c22
1008:2712  83c408               ADD SP,0x8
1008:2715  0bc0                 OR AX,AX
1008:2717  0f84b900             JZ 0x1008:27d4
1008:271b  8b7e0a               MOV DI,word ptr [BP + 0xa]
1008:271e  c746f80401           MOV word ptr [BP + -0x8],0x104
1008:2723  8976fa               MOV word ptr [BP + -0x6],SI
1008:2726  66ff76fc             PUSH dword ptr [BP + -0x4]
1008:272a  681810               PUSH 0x1018
1008:272d  68b601               PUSH 0x1b6
1008:2730  56                   PUSH SI
1008:2731  56                   PUSH SI
1008:2732  56                   PUSH SI
1008:2733  56                   PUSH SI
1008:2734  8bc7                 MOV AX,DI
1008:2736  8b560c               MOV DX,word ptr [BP + 0xc]
1008:2739  050802               ADD AX,0x208
1008:273c  52                   PUSH DX
1008:273d  50                   PUSH AX
1008:273e  8d46f8               LEA AX,[BP + -0x8]
1008:2741  16                   PUSH SS
1008:2742  50                   PUSH AX
1008:2743  9a80003010           CALLF 0x1030:0080
1008:2748  0bd0                 OR DX,AX
1008:274a  0f858600             JNZ 0x1008:27d4
1008:274e  c746f80401           MOV word ptr [BP + -0x8],0x104
1008:2753  8976fa               MOV word ptr [BP + -0x6],SI
1008:2756  66ff76fc             PUSH dword ptr [BP + -0x4]
1008:275a  681810               PUSH 0x1018
1008:275d  68d201               PUSH 0x1d2
1008:2760  56                   PUSH SI
1008:2761  56                   PUSH SI
1008:2762  56                   PUSH SI
1008:2763  56                   PUSH SI
1008:2764  ff760c               PUSH word ptr [BP + 0xc]
1008:2767  57                   PUSH DI
1008:2768  8d46f8               LEA AX,[BP + -0x8]
1008:276b  16                   PUSH SS
1008:276c  50                   PUSH AX
1008:276d  9a80003010           CALLF 0x1030:0080
1008:2772  0bd0                 OR DX,AX
1008:2774  755e                 JNZ 0x1008:27d4
1008:2776  c746f80401           MOV word ptr [BP + -0x8],0x104
1008:277b  8976fa               MOV word ptr [BP + -0x6],SI
1008:277e  66ff76fc             PUSH dword ptr [BP + -0x4]
1008:2782  681810               PUSH 0x1018
1008:2785  68c401               PUSH 0x1c4
1008:2788  56                   PUSH SI
1008:2789  56                   PUSH SI
1008:278a  56                   PUSH SI
1008:278b  56                   PUSH SI
1008:278c  8bc7                 MOV AX,DI
1008:278e  8b560c               MOV DX,word ptr [BP + 0xc]
1008:2791  050401               ADD AX,0x104
1008:2794  52                   PUSH DX
1008:2795  50                   PUSH AX
1008:2796  8d46f8               LEA AX,[BP + -0x8]
1008:2799  16                   PUSH SS
1008:279a  50                   PUSH AX
1008:279b  9a80003010           CALLF 0x1030:0080
1008:27a0  0bd0                 OR DX,AX
1008:27a2  7530                 JNZ 0x1008:27d4
1008:27a4  66ff76fc             PUSH dword ptr [BP + -0x4]
1008:27a8  681810               PUSH 0x1018
1008:27ab  68d201               PUSH 0x1d2
1008:27ae  9a7c003010           CALLF 0x1030:007c
1008:27b3  66ff76fc             PUSH dword ptr [BP + -0x4]
1008:27b7  681810               PUSH 0x1018
1008:27ba  68c401               PUSH 0x1c4
1008:27bd  9a7c003010           CALLF 0x1030:007c
1008:27c2  66ff76fc             PUSH dword ptr [BP + -0x4]
1008:27c6  681810               PUSH 0x1018
1008:27c9  68b601               PUSH 0x1b6
1008:27cc  9a7c003010           CALLF 0x1030:007c
1008:27d1  be0100               MOV SI,0x1
1008:27d4  66837efc00           CMP dword ptr [BP + -0x4],0x0
1008:27d9  7409                 JZ 0x1008:27e4
1008:27db  66ff76fc             PUSH dword ptr [BP + -0x4]
1008:27df  9a78003010           CALLF 0x1030:0078
1008:27e4  8bc6                 MOV AX,SI
1008:27e6  5e                   POP SI
1008:27e7  5f                   POP DI
1008:27e8  c9                   LEAVE
1008:27e9  cb                   RETF

; ==== FUNCTION CHECKVMCPDVERSION entry=1008:27ea sig=undefined __stdcall16far CHECKVMCPDVERSION(void)
1008:27ea  b82010               MOV AX,0x1020
1008:27ed  c8080000             ENTER 0x8,0x0
1008:27f1  57                   PUSH DI
1008:27f2  1e                   PUSH DS
1008:27f3  8ed8                 MOV AX,DS
1008:27f5  c746f80100           MOV word ptr [BP + -0x8],0x1
1008:27fa  c45e0a               LES BX,[BP + 0xa]
1008:27fd  662bc0               SUB EAX,EAX
1008:2800  66268907             MOV dword ptr ES:[BX],EAX
1008:2804  c45e06               LES BX,[BP + 0x6]
1008:2807  66268907             MOV dword ptr ES:[BX],EAX
1008:280b  8946fa               MOV word ptr [BP + -0x6],AX
1008:280e  b88416               MOV AX,0x1684
1008:2811  bb1100               MOV BX,0x11
1008:2814  cd2f                 INT 0x2f
1008:2816  8cc0                 MOV AX,ES
1008:2818  0bc7                 OR AX,DI
1008:281a  7411                 JZ 0x1008:282d
1008:281c  897efc               MOV word ptr [BP + -0x4],DI
1008:281f  8c46fe               MOV word ptr [BP + -0x2],ES
1008:2822  b80000               MOV AX,0x0
1008:2825  ff5efc               CALLF [BP + -0x4]
1008:2828  7203                 JC 0x1008:282d
1008:282a  894efa               MOV word ptr [BP + -0x6],CX
1008:282d  8a46fa               MOV AL,byte ptr [BP + -0x6]
1008:2830  2ae4                 SUB AH,AH
1008:2832  c45e06               LES BX,[BP + 0x6]
1008:2835  268907               MOV word ptr ES:[BX],AX
1008:2838  26c747020000         MOV word ptr ES:[BX + 0x2],0x0
1008:283e  8a46fb               MOV AL,byte ptr [BP + -0x5]
1008:2841  c45e0a               LES BX,[BP + 0xa]
1008:2844  268907               MOV word ptr ES:[BX],AX
1008:2847  26c747020000         MOV word ptr ES:[BX + 0x2],0x0
1008:284d  8b46f8               MOV AX,word ptr [BP + -0x8]
1008:2850  1f                   POP DS
1008:2851  5f                   POP DI
1008:2852  c9                   LEAVE
1008:2853  ca0800               RETF 0x8

; ==== FUNCTION FUN_1010_0000 entry=1010:0000 sig=undefined FUN_1010_0000(void)
1010:0000  58                   POP AX
1010:0001  5a                   POP DX
1010:0002  682010               PUSH 0x1020
1010:0005  683200               PUSH 0x32
1010:0008  681010               PUSH 0x1010
1010:000b  681600               PUSH 0x16
1010:000e  0e                   PUSH CS
1010:000f  52                   PUSH DX
1010:0010  50                   PUSH AX
1010:0011  ea98003010           JMPF 0x1030:0098
1010:0016  ds "thk1632_ThunkData32"

; ==== FUNCTION FUN_1010_002a entry=1010:002a sig=undefined FUN_1010_002a(void)
1010:002a  b90000               MOV CX,0x0
1010:002d  eb0f                 JMP 0x1010:003e

; ==== FUNCTION FUN_1010_002f entry=1010:002f sig=undefined FUN_1010_002f(void)
1010:002f  b90400               MOV CX,0x4
1010:0032  eb0a                 JMP 0x1010:003e

; ==== FUNCTION FUN_1010_0034 entry=1010:0034 sig=undefined FUN_1010_0034(void)
1010:0034  b90800               MOV CX,0x8
1010:0037  eb05                 JMP 0x1010:003e

; ==== FUNCTION FUN_1010_0039 entry=1010:0039 sig=undefined FUN_1010_0039(void)
1010:0039  b90c00               MOV CX,0xc
1010:003c  eb00                 JMP 0x1010:003e

; ==== FUNCTION thunk_FUN_1010_005e entry=1010:003e sig=undefined thunk_FUN_1010_005e(void)
1010:003e  eb1e                 JMP 0x1010:005e
; undefined 30 bytes at 1010:0040

; ==== FUNCTION FUN_1010_005e entry=1010:005e sig=undefined FUN_1010_005e(void)
1010:005e  682010               PUSH 0x1020
1010:0061  683200               PUSH 0x32
1010:0064  665a                 POP EDX
1010:0066  0e                   PUSH CS
1010:0067  683e00               PUSH 0x3e
1010:006a  6658                 POP EAX
1010:006c  ea94003010           JMPF 0x1030:0094
1010:0071  db[13] 

; ==== FUNCTION FUN_1010_007e entry=1010:007e sig=undefined FUN_1010_007e(void)
1010:007e  58                   POP AX
1010:007f  5a                   POP DX
1010:0080  682010               PUSH 0x1020
1010:0083  687e00               PUSH 0x7e
1010:0086  681010               PUSH 0x1010
1010:0089  689400               PUSH 0x94
1010:008c  0e                   PUSH CS
1010:008d  52                   PUSH DX
1010:008e  50                   PUSH AX
1010:008f  ea98003010           JMPF 0x1030:0098
1010:0094  ds "thk3216_ThunkData32"
1018:0000  db[477] 
; undefined 2 bytes at 1020:0000
1020:0002  undefined1 00h
; undefined 1 bytes at 1020:0003
1020:0004  undefined2 0005h
; undefined 4 bytes at 1020:0006
1020:000a  undefined2 0000h
1020:000c  undefined2 0000h
; undefined 2 bytes at 1020:000e
1020:0010  undefined2 0000h
1020:0012  undefined2 0000h
; undefined 6 bytes at 1020:0014
1020:001a  ds "DriverDescMatchRequired"
; undefined 94 bytes at 1020:0032
1020:0090  undefined2 0000h
1020:0092  undefined2 0000h
1020:0094  undefined2 0000h
1020:0096  undefined2 0000h
1020:0098  undefined2 0000h
1020:009a  undefined1 00h
; undefined 13 bytes at 1020:009b
1020:00a8  undefined2 0000h
1020:00aa  undefined2 0000h
1020:00ac  undefined4 00000000h
; undefined 10 bytes at 1020:00b0
1020:00ba  undefined2 0000h
1020:00bc  undefined2 0000h
1020:00be  undefined2 0000h
1020:00c0  undefined1 00h
1020:00c1  undefined1 00h
1020:00c2  undefined2 0000h
; undefined 1 bytes at 1020:00c4
1020:00c5  undefined1 01h
1020:00c6  undefined2 0000h
1020:00c8  undefined2 0014h
; undefined 20 bytes at 1020:00ca
1020:00de  undefined2 0000h
1020:00e0  undefined2 0000h
1020:00e2  undefined2 0000h
1020:00e4  undefined2 0000h
1020:00e6  undefined2 0000h
; undefined 7 bytes at 1020:00e8
1020:00ef  undefined1 00h
; undefined 4 bytes at 1020:00f0
1020:00f4  undefined2 021Ch
; undefined 21 bytes at 1020:00f6
1020:010b  undefined1 00h
1020:010c  undefined2 0000h
1020:010e  undefined1 00h
; undefined 1 bytes at 1020:010f
1020:0110  undefined2 0000h
; undefined 4 bytes at 1020:0112
1020:0116  undefined2 1000h
1020:0118  undefined2 0000h
1020:011a  undefined2 0000h
1020:011c  undefined4 00000000h
1020:0120  undefined4 00000000h
; undefined 2 bytes at 1020:0124
1020:0126  undefined2 0000h
; undefined 4 bytes at 1020:0128
1020:012c  undefined2 0000h
1020:012e  undefined2 0000h
1020:0130  undefined2 0000h
1020:0132  undefined2 0000h
; undefined 4 bytes at 1020:0134
1020:0138  undefined2 0000h
1020:013a  undefined2 0000h
1020:013c  undefined2 0000h
1020:013e  undefined2 0000h
1020:0140  undefined2 0000h
1020:0142  undefined1 00h
1020:0143  undefined1 00h
1020:0144  undefined2 0000h
1020:0146  undefined2 0000h
1020:0148  undefined2 0000h
1020:014a  undefined2 0000h
1020:014c  undefined2 0000h
1020:014e  undefined1 00h
1020:014f  undefined1 00h
; undefined 10 bytes at 1020:0150
1020:015a  undefined1 00h
; undefined 11 bytes at 1020:015b
1020:0166  undefined1 00h
; undefined 433 bytes at 1020:0167
1020:0318  undefined2 1018h
; undefined 8 bytes at 1020:031a
1020:0322  undefined2 0000h
1020:0324  ds "R6000\r\n- stack overflow\r\n"
; undefined 2 bytes at 1020:033e
1020:0340  ds "R6003\r\n- integer divide by 0\r\n"
; undefined 2 bytes at 1020:035f
1020:0361  ds "R6009\r\n- not enough space for environment\r\n"
; undefined 2 bytes at 1020:038d
1020:038f  ds "R6018\r\n- unexpected heap error\r\n"
; undefined 7 bytes at 1020:03b0
1020:03b7  ds "run-time error "
; undefined 2 bytes at 1020:03c7
1020:03c9  ds "R6002\r\n- floating-point support not loaded\r\n"
; undefined 4 bytes at 1020:03f6
1020:03fa  undefined1 00h
1020:03fb  undefined1 00h
; undefined 4354 bytes at 1020:03fc
1020:14fe  undefined1 00h
1020:14ff  undefined1 00h
1020:1500  undefined1 00h
1020:1501  undefined1 00h
1020:1502  undefined1 00h
1020:1503  undefined1 00h
; undefined 17 bytes at 1020:1504
1020:1515  undefined1 00h
; undefined 17906 bytes at 1020:1516
1020:5b08  undefined1 00h
1020:5b09  undefined1 00h
1020:5b0a  undefined1 00h
1020:5b0b  undefined1 00h
; undefined 5282 bytes at 1020:5b0c
1020:6fae  undefined2 0000h
1020:6fb0  undefined2 0000h
; undefined 6192 bytes at 1020:6fb2
1020:87e2  undefined4 00000000h
1020:87e6  undefined1 00h
; undefined 4355 bytes at 1020:87e7
1020:98ea  undefined4 00000000h
1020:98ee  undefined4 00000000h
; undefined 252 bytes at 1020:98f2
1020:99ee  undefined1 00h
1020:99ef  undefined1 00h
1020:99f0  undefined1 00h
; undefined 4093 bytes at 1020:99f1
1020:a9ee  undefined1 00h
1020:a9ef  undefined1 00h
; undefined 518 bytes at 1020:a9f0
1020:abf6  undefined1 00h
; undefined 13 bytes at 1020:abf7
1028:0004  ds "VS_VERSION_INFO"
; undefined 56 bytes at 1028:0014
1028:004c  ds "StringFileInfo"
; undefined 20 bytes at 1028:005c
1028:0070  ds "CompanyName"
1028:007c  ds "Microsoft Corporation"
; undefined 4 bytes at 1028:0094
1028:0098  ds "FileDescription"
1028:00a8  ds "DirectX Setup - 16-bit piece"
; undefined 4 bytes at 1028:00c8
1028:00cc  ds "FileVersion"
; undefined 20 bytes at 1028:00d8
1028:00ec  ds "InternalName"
1028:00fc  ds "dsetup16.dll"
; undefined 4 bytes at 1028:010c
1028:0110  ds "LegalCopyright"
; undefined 11 bytes at 1028:0120
1028:012b  ds " Microsoft Corp. 1994-1997"
; undefined 4 bytes at 1028:0148
1028:014c  ds "OriginalFilename"
1028:0160  ds "dsetup16.dll"
; undefined 4 bytes at 1028:0170
1028:0174  ds "ProductName"
; undefined 40 bytes at 1028:0180
1028:01a8  ds "ProductVersion"
; undefined 20 bytes at 1028:01b8
1028:01cc  ds "VarFileInfo"
; undefined 4 bytes at 1028:01d8
1028:01dc  ds "Translation"
; undefined 272 bytes at 1028:01e8
