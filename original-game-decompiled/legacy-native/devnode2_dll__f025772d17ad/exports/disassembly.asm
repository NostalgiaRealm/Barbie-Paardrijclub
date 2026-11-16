; Ghidra listing for devnode2.dll (x86:LE:16:Protected Mode). Labels and types are tool-generated unless they came from the binary.

; ==== FUNCTION FUN_1000_0000 entry=1000:0000 sig=undefined __cdecl16far FUN_1000_0000(void)
1000:0000  8cd8                 MOV AX,DS
1000:0002  90                   NOP
1000:0003  45                   INC BP
1000:0004  55                   PUSH BP
1000:0005  8bec                 MOV BP,SP
1000:0007  1e                   PUSH DS
1000:0008  8ed8                 MOV AX,DS
1000:000a  81ec0600             SUB SP,0x6
1000:000e  56                   PUSH SI
1000:000f  57                   PUSH DI
1000:0010  833e100000           CMP word ptr [0x10],0x0
1000:0015  7403                 JZ 0x1000:001a
1000:0017  e90a00               JMP 0x1000:0024
1000:001a  833e120000           CMP word ptr [0x12],0x0
1000:001f  7503                 JNZ 0x1000:0024
1000:0021  e90a00               JMP 0x1000:002e
1000:0024  a11000               MOV AX,[0x10]
1000:0027  8b161200             MOV DX,word ptr [0x12]
1000:002b  e92400               JMP 0x1000:0052
1000:002e  53                   PUSH BX
1000:002f  06                   PUSH ES
1000:0030  57                   PUSH DI
1000:0031  33ff                 XOR DI,DI
1000:0033  b88416               MOV AX,0x1684
1000:0036  bb3300               MOV BX,0x33
1000:0039  8ec7                 MOV DI,ES
1000:003b  cd2f                 INT 0x2f
1000:003d  8c061200             MOV word ptr [0x12],ES
1000:0041  893e1000             MOV word ptr [0x10],DI
1000:0045  5f                   POP DI
1000:0046  07                   POP ES
1000:0047  5b                   POP BX
1000:0048  a11000               MOV AX,[0x10]
1000:004b  8b161200             MOV DX,word ptr [0x12]
1000:004f  e90000               JMP 0x1000:0052
1000:0052  5f                   POP DI
1000:0053  5e                   POP SI
1000:0054  8d66fe               LEA SP,[BP + -0x2]
1000:0057  1f                   POP DS
1000:0058  5d                   POP BP
1000:0059  4d                   DEC BP
1000:005a  cb                   RETF
; undefined 1 bytes at 1000:005b

; ==== FUNCTION FUN_1000_005c entry=1000:005c sig=undefined __cdecl16near FUN_1000_005c(void)
1000:005c  c80a0000             ENTER 0xa,0x0
1000:0060  56                   PUSH SI
1000:0061  57                   PUSH DI
1000:0062  c746f60000           MOV word ptr [BP + -0xa],0x0
1000:0067  c746f83e00           MOV word ptr [BP + -0x8],0x3e
1000:006c  9a00000010           CALLF 0x1000:0000
1000:0071  8946fa               MOV word ptr [BP + -0x6],AX
1000:0074  8956fc               MOV word ptr [BP + -0x4],DX
1000:0077  3d0000               CMP AX,0x0
1000:007a  7403                 JZ 0x1000:007f
1000:007c  e90e00               JMP 0x1000:008d
1000:007f  83fa00               CMP DX,0x0
1000:0082  7403                 JZ 0x1000:0087
1000:0084  e90600               JMP 0x1000:008d
1000:0087  b80000               MOV AX,0x0
1000:008a  e90f00               JMP 0x1000:009c
1000:008d  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:0090  ff5efa               CALLF [BP + -0x6]
1000:0093  8946f6               MOV word ptr [BP + -0xa],AX
1000:0096  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:0099  e90000               JMP 0x1000:009c
1000:009c  5f                   POP DI
1000:009d  5e                   POP SI
1000:009e  c9                   LEAVE
1000:009f  c3                   RET

; ==== FUNCTION FUN_1000_00a0 entry=1000:00a0 sig=undefined __stdcall16far FUN_1000_00a0(void)
1000:00a0  8cd8                 MOV AX,DS
1000:00a2  90                   NOP
1000:00a3  45                   INC BP
1000:00a4  55                   PUSH BP
1000:00a5  8bec                 MOV BP,SP
1000:00a7  1e                   PUSH DS
1000:00a8  8ed8                 MOV AX,DS
1000:00aa  81ec0600             SUB SP,0x6
1000:00ae  56                   PUSH SI
1000:00af  57                   PUSH DI
1000:00b0  837e0a00             CMP word ptr [BP + 0xa],0x0
1000:00b4  7503                 JNZ 0x1000:00b9
1000:00b6  e90700               JMP 0x1000:00c0
1000:00b9  6aff                 PUSH -0x1
1000:00bb  9a28003010           CALLF 0x1030:0028
1000:00c0  b80100               MOV AX,0x1
1000:00c3  e90000               JMP 0x1000:00c6
1000:00c6  5f                   POP DI
1000:00c7  5e                   POP SI
1000:00c8  8d66fe               LEA SP,[BP + -0x2]
1000:00cb  1f                   POP DS
1000:00cc  5d                   POP BP
1000:00cd  4d                   DEC BP
1000:00ce  ca0a00               RETF 0xa
; undefined 1 bytes at 1000:00d1

; ==== FUNCTION FUN_1000_00d2 entry=1000:00d2 sig=undefined __cdecl16far FUN_1000_00d2(void)
1000:00d2  8cd8                 MOV AX,DS
1000:00d4  90                   NOP
1000:00d5  45                   INC BP
1000:00d6  55                   PUSH BP
1000:00d7  8bec                 MOV BP,SP
1000:00d9  1e                   PUSH DS
1000:00da  8ed8                 MOV AX,DS
1000:00dc  81ec0e00             SUB SP,0xe
1000:00e0  56                   PUSH SI
1000:00e1  57                   PUSH DI
1000:00e2  c746f6ffff           MOV word ptr [BP + -0xa],0xffff
1000:00e7  c746f8ffff           MOV word ptr [BP + -0x8],0xffff
1000:00ec  6660                 PUSHAD
1000:00ee  33ff                 XOR DI,DI
1000:00f0  8ec7                 MOV DI,ES
1000:00f2  b88416               MOV AX,0x1684
1000:00f5  bb0a00               MOV BX,0xa
1000:00f8  cd2f                 INT 0x2f
1000:00fa  897ef2               MOV word ptr [BP + -0xe],DI
1000:00fd  8c46f4               MOV word ptr [BP + -0xc],ES
1000:0100  8cc0                 MOV AX,ES
1000:0102  0bc7                 OR AX,DI
1000:0104  7422                 JZ 0x1000:0128
1000:0106  668b460a             MOV EAX,dword ptr [BP + 0xa]
1000:010a  668b5e06             MOV EBX,dword ptr [BP + 0x6]
1000:010e  668b4e16             MOV ECX,dword ptr [BP + 0x16]
1000:0112  668b560e             MOV EDX,dword ptr [BP + 0xe]
1000:0116  6633ff               XOR EDI,EDI
1000:0119  c47e12               LES DI,[BP + 0x12]
1000:011c  ff5ef2               CALLF [BP + -0xe]
1000:011f  3b460a               CMP AX,word ptr [BP + 0xa]
1000:0122  7404                 JZ 0x1000:0128
1000:0124  668946f6             MOV dword ptr [BP + -0xa],EAX
1000:0128  6661                 POPAD
1000:012a  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:012d  8b56f8               MOV DX,word ptr [BP + -0x8]
1000:0130  e90000               JMP 0x1000:0133
1000:0133  5f                   POP DI
1000:0134  5e                   POP SI
1000:0135  8d66fe               LEA SP,[BP + -0x2]
1000:0138  1f                   POP DS
1000:0139  5d                   POP BP
1000:013a  4d                   DEC BP
1000:013b  cb                   RETF

; ==== FUNCTION GETDISPLAYINFO16CALL entry=1000:013c sig=undefined __stdcall16far GETDISPLAYINFO16CALL(void)
1000:013c  8cd8                 MOV AX,DS
1000:013e  90                   NOP
1000:013f  45                   INC BP
1000:0140  55                   PUSH BP
1000:0141  8bec                 MOV BP,SP
1000:0143  1e                   PUSH DS
1000:0144  8ed8                 MOV AX,DS
1000:0146  81ec1200             SUB SP,0x12
1000:014a  56                   PUSH SI
1000:014b  57                   PUSH DI
1000:014c  8b4612               MOV AX,word ptr [BP + 0x12]
1000:014f  8b5614               MOV DX,word ptr [BP + 0x14]
1000:0152  8946f4               MOV word ptr [BP + -0xc],AX
1000:0155  8956f6               MOV word ptr [BP + -0xa],DX
1000:0158  c746f80000           MOV word ptr [BP + -0x8],0x0
1000:015d  c746ee0000           MOV word ptr [BP + -0x12],0x0
1000:0162  c746f00000           MOV word ptr [BP + -0x10],0x0
1000:0167  c746f20000           MOV word ptr [BP + -0xe],0x0
1000:016c  6a4a                 PUSH 0x4a
1000:016e  6a00                 PUSH 0x0
1000:0170  ff76f6               PUSH word ptr [BP + -0xa]
1000:0173  ff76f4               PUSH word ptr [BP + -0xc]
1000:0176  9afe001010           CALLF 0x1010:00fe
1000:017b  83c408               ADD SP,0x8
1000:017e  c45ef4               LES BX,[BP + -0xc]
1000:0181  26c7074a00           MOV word ptr ES:[BX],0x4a
1000:0186  c45e0a               LES BX,[BP + 0xa]
1000:0189  26c60700             MOV byte ptr ES:[BX],0x0
1000:018d  6a00                 PUSH 0x0
1000:018f  6a4a                 PUSH 0x4a
1000:0191  ff76f6               PUSH word ptr [BP + -0xa]
1000:0194  ff76f4               PUSH word ptr [BP + -0xc]
1000:0197  6a00                 PUSH 0x0
1000:0199  6a00                 PUSH 0x0
1000:019b  6a00                 PUSH 0x0
1000:019d  688580               PUSH -0x7f7b
1000:01a0  ff7618               PUSH word ptr [BP + 0x18]
1000:01a3  ff7616               PUSH word ptr [BP + 0x16]
1000:01a6  9ad2000010           CALLF 0x1000:00d2
1000:01ab  83c414               ADD SP,0x14
1000:01ae  c45ef4               LES BX,[BP + -0xc]
1000:01b1  26837f0400           CMP word ptr ES:[BX + 0x4],0x0
1000:01b6  7403                 JZ 0x1000:01bb
1000:01b8  e94b00               JMP 0x1000:0206
1000:01bb  26837f0600           CMP word ptr ES:[BX + 0x6],0x0
1000:01c0  7403                 JZ 0x1000:01c5
1000:01c2  e94100               JMP 0x1000:0206
1000:01c5  6a00                 PUSH 0x0
1000:01c7  6a4a                 PUSH 0x4a
1000:01c9  ff76f6               PUSH word ptr [BP + -0xa]
1000:01cc  ff76f4               PUSH word ptr [BP + -0xc]
1000:01cf  6a00                 PUSH 0x0
1000:01d1  6a00                 PUSH 0x0
1000:01d3  6a00                 PUSH 0x0
1000:01d5  688500               PUSH 0x85
1000:01d8  ff7618               PUSH word ptr [BP + 0x18]
1000:01db  ff7616               PUSH word ptr [BP + 0x16]
1000:01de  9ad2000010           CALLF 0x1000:00d2
1000:01e3  83c414               ADD SP,0x14
1000:01e6  c45ef4               LES BX,[BP + -0xc]
1000:01e9  26837f0400           CMP word ptr ES:[BX + 0x4],0x0
1000:01ee  7403                 JZ 0x1000:01f3
1000:01f0  e91300               JMP 0x1000:0206
1000:01f3  26837f0600           CMP word ptr ES:[BX + 0x6],0x0
1000:01f8  7403                 JZ 0x1000:01fd
1000:01fa  e90900               JMP 0x1000:0206
1000:01fd  b8ffff               MOV AX,0xffff
1000:0200  baffff               MOV DX,0xffff
1000:0203  e9b300               JMP 0x1000:02b9
1000:0206  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0209  8b5608               MOV DX,word ptr [BP + 0x8]
1000:020c  8946ee               MOV word ptr [BP + -0x12],AX
1000:020f  8956f0               MOV word ptr [BP + -0x10],DX
1000:0212  6a00                 PUSH 0x0
1000:0214  6a00                 PUSH 0x0
1000:0216  8d46ee               LEA AX,[BP + -0x12]
1000:0219  8cd2                 MOV DX,SS
1000:021b  52                   PUSH DX
1000:021c  50                   PUSH AX
1000:021d  ff760c               PUSH word ptr [BP + 0xc]
1000:0220  ff760a               PUSH word ptr [BP + 0xa]
1000:0223  6a00                 PUSH 0x0
1000:0225  6a01                 PUSH 0x1
1000:0227  ff7610               PUSH word ptr [BP + 0x10]
1000:022a  ff760e               PUSH word ptr [BP + 0xe]
1000:022d  6a00                 PUSH 0x0
1000:022f  6a00                 PUSH 0x0
1000:0231  c45ef4               LES BX,[BP + -0xc]
1000:0234  26ff7706             PUSH word ptr ES:[BX + 0x6]
1000:0238  26ff7704             PUSH word ptr ES:[BX + 0x4]
1000:023c  e81dfe               CALL 0x1000:005c
1000:023f  83c41c               ADD SP,0x1c
1000:0242  8946f2               MOV word ptr [BP + -0xe],AX
1000:0245  c45e0a               LES BX,[BP + 0xa]
1000:0248  268a07               MOV AL,byte ptr ES:[BX]
1000:024b  98                   CBW
1000:024c  3d0000               CMP AX,0x0
1000:024f  7403                 JZ 0x1000:0254
1000:0251  e93f00               JMP 0x1000:0293
1000:0254  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0257  8b5608               MOV DX,word ptr [BP + 0x8]
1000:025a  8946ee               MOV word ptr [BP + -0x12],AX
1000:025d  8956f0               MOV word ptr [BP + -0x10],DX
1000:0260  6a00                 PUSH 0x0
1000:0262  6a01                 PUSH 0x1
1000:0264  8d46ee               LEA AX,[BP + -0x12]
1000:0267  8cd2                 MOV DX,SS
1000:0269  52                   PUSH DX
1000:026a  50                   PUSH AX
1000:026b  ff760c               PUSH word ptr [BP + 0xc]
1000:026e  ff760a               PUSH word ptr [BP + 0xa]
1000:0271  6a00                 PUSH 0x0
1000:0273  6a01                 PUSH 0x1
1000:0275  ff7610               PUSH word ptr [BP + 0x10]
1000:0278  ff760e               PUSH word ptr [BP + 0xe]
1000:027b  6a00                 PUSH 0x0
1000:027d  6a00                 PUSH 0x0
1000:027f  c45ef4               LES BX,[BP + -0xc]
1000:0282  26ff7706             PUSH word ptr ES:[BX + 0x6]
1000:0286  26ff7704             PUSH word ptr ES:[BX + 0x4]
1000:028a  e8cffd               CALL 0x1000:005c
1000:028d  83c41c               ADD SP,0x1c
1000:0290  8946f2               MOV word ptr [BP + -0xe],AX
1000:0293  837ef200             CMP word ptr [BP + -0xe],0x0
1000:0297  7503                 JNZ 0x1000:029c
1000:0299  e91400               JMP 0x1000:02b0
1000:029c  c45e0a               LES BX,[BP + 0xa]
1000:029f  268a07               MOV AL,byte ptr ES:[BX]
1000:02a2  98                   CBW
1000:02a3  3d0000               CMP AX,0x0
1000:02a6  7503                 JNZ 0x1000:02ab
1000:02a8  e90500               JMP 0x1000:02b0
1000:02ab  c746f20000           MOV word ptr [BP + -0xe],0x0
1000:02b0  8b46f2               MOV AX,word ptr [BP + -0xe]
1000:02b3  ba0000               MOV DX,0x0
1000:02b6  e90000               JMP 0x1000:02b9
1000:02b9  5f                   POP DI
1000:02ba  5e                   POP SI
1000:02bb  8d66fe               LEA SP,[BP + -0x2]
1000:02be  1f                   POP DS
1000:02bf  5d                   POP BP
1000:02c0  4d                   DEC BP
1000:02c1  ca1400               RETF 0x14

; ==== FUNCTION GETMONITORINFO16CALL entry=1000:02c4 sig=undefined __stdcall16far GETMONITORINFO16CALL(void)
1000:02c4  8cd8                 MOV AX,DS
1000:02c6  90                   NOP
1000:02c7  45                   INC BP
1000:02c8  55                   PUSH BP
1000:02c9  8bec                 MOV BP,SP
1000:02cb  1e                   PUSH DS
1000:02cc  8ed8                 MOV AX,DS
1000:02ce  81ec1200             SUB SP,0x12
1000:02d2  56                   PUSH SI
1000:02d3  57                   PUSH DI
1000:02d4  8b4612               MOV AX,word ptr [BP + 0x12]
1000:02d7  8b5614               MOV DX,word ptr [BP + 0x14]
1000:02da  8946f4               MOV word ptr [BP + -0xc],AX
1000:02dd  8956f6               MOV word ptr [BP + -0xa],DX
1000:02e0  c746f80000           MOV word ptr [BP + -0x8],0x0
1000:02e5  c746ee0000           MOV word ptr [BP + -0x12],0x0
1000:02ea  c746f00000           MOV word ptr [BP + -0x10],0x0
1000:02ef  c746f20000           MOV word ptr [BP + -0xe],0x0
1000:02f4  6a4a                 PUSH 0x4a
1000:02f6  6a00                 PUSH 0x0
1000:02f8  ff76f6               PUSH word ptr [BP + -0xa]
1000:02fb  ff76f4               PUSH word ptr [BP + -0xc]
1000:02fe  9afe001010           CALLF 0x1010:00fe
1000:0303  83c408               ADD SP,0x8
1000:0306  c45ef4               LES BX,[BP + -0xc]
1000:0309  26c7074a00           MOV word ptr ES:[BX],0x4a
1000:030e  c45e0a               LES BX,[BP + 0xa]
1000:0311  26c60700             MOV byte ptr ES:[BX],0x0
1000:0315  6a00                 PUSH 0x0
1000:0317  6a4a                 PUSH 0x4a
1000:0319  ff76f6               PUSH word ptr [BP + -0xa]
1000:031c  ff76f4               PUSH word ptr [BP + -0xc]
1000:031f  6a00                 PUSH 0x0
1000:0321  6a00                 PUSH 0x0
1000:0323  6a00                 PUSH 0x0
1000:0325  688580               PUSH -0x7f7b
1000:0328  ff7618               PUSH word ptr [BP + 0x18]
1000:032b  ff7616               PUSH word ptr [BP + 0x16]
1000:032e  9ad2000010           CALLF 0x1000:00d2
1000:0333  83c414               ADD SP,0x14
1000:0336  c45ef4               LES BX,[BP + -0xc]
1000:0339  26837f0400           CMP word ptr ES:[BX + 0x4],0x0
1000:033e  7403                 JZ 0x1000:0343
1000:0340  e94b00               JMP 0x1000:038e
1000:0343  26837f0600           CMP word ptr ES:[BX + 0x6],0x0
1000:0348  7403                 JZ 0x1000:034d
1000:034a  e94100               JMP 0x1000:038e
1000:034d  6a00                 PUSH 0x0
1000:034f  6a4a                 PUSH 0x4a
1000:0351  ff76f6               PUSH word ptr [BP + -0xa]
1000:0354  ff76f4               PUSH word ptr [BP + -0xc]
1000:0357  6a00                 PUSH 0x0
1000:0359  6a00                 PUSH 0x0
1000:035b  6a00                 PUSH 0x0
1000:035d  688500               PUSH 0x85
1000:0360  ff7618               PUSH word ptr [BP + 0x18]
1000:0363  ff7616               PUSH word ptr [BP + 0x16]
1000:0366  9ad2000010           CALLF 0x1000:00d2
1000:036b  83c414               ADD SP,0x14
1000:036e  c45ef4               LES BX,[BP + -0xc]
1000:0371  26837f0400           CMP word ptr ES:[BX + 0x4],0x0
1000:0376  7403                 JZ 0x1000:037b
1000:0378  e91300               JMP 0x1000:038e
1000:037b  26837f0600           CMP word ptr ES:[BX + 0x6],0x0
1000:0380  7403                 JZ 0x1000:0385
1000:0382  e90900               JMP 0x1000:038e
1000:0385  b8ffff               MOV AX,0xffff
1000:0388  baffff               MOV DX,0xffff
1000:038b  e9b300               JMP 0x1000:0441
1000:038e  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0391  8b5608               MOV DX,word ptr [BP + 0x8]
1000:0394  8946ee               MOV word ptr [BP + -0x12],AX
1000:0397  8956f0               MOV word ptr [BP + -0x10],DX
1000:039a  6a00                 PUSH 0x0
1000:039c  6a00                 PUSH 0x0
1000:039e  8d46ee               LEA AX,[BP + -0x12]
1000:03a1  8cd2                 MOV DX,SS
1000:03a3  52                   PUSH DX
1000:03a4  50                   PUSH AX
1000:03a5  ff760c               PUSH word ptr [BP + 0xc]
1000:03a8  ff760a               PUSH word ptr [BP + 0xa]
1000:03ab  6a00                 PUSH 0x0
1000:03ad  6a01                 PUSH 0x1
1000:03af  ff7610               PUSH word ptr [BP + 0x10]
1000:03b2  ff760e               PUSH word ptr [BP + 0xe]
1000:03b5  6a00                 PUSH 0x0
1000:03b7  6a00                 PUSH 0x0
1000:03b9  c45ef4               LES BX,[BP + -0xc]
1000:03bc  26ff772e             PUSH word ptr ES:[BX + 0x2e]
1000:03c0  26ff772c             PUSH word ptr ES:[BX + 0x2c]
1000:03c4  e895fc               CALL 0x1000:005c
1000:03c7  83c41c               ADD SP,0x1c
1000:03ca  8946f2               MOV word ptr [BP + -0xe],AX
1000:03cd  c45e0a               LES BX,[BP + 0xa]
1000:03d0  268a07               MOV AL,byte ptr ES:[BX]
1000:03d3  98                   CBW
1000:03d4  3d0000               CMP AX,0x0
1000:03d7  7403                 JZ 0x1000:03dc
1000:03d9  e93f00               JMP 0x1000:041b
1000:03dc  8b4606               MOV AX,word ptr [BP + 0x6]
1000:03df  8b5608               MOV DX,word ptr [BP + 0x8]
1000:03e2  8946ee               MOV word ptr [BP + -0x12],AX
1000:03e5  8956f0               MOV word ptr [BP + -0x10],DX
1000:03e8  6a00                 PUSH 0x0
1000:03ea  6a01                 PUSH 0x1
1000:03ec  8d46ee               LEA AX,[BP + -0x12]
1000:03ef  8cd2                 MOV DX,SS
1000:03f1  52                   PUSH DX
1000:03f2  50                   PUSH AX
1000:03f3  ff760c               PUSH word ptr [BP + 0xc]
1000:03f6  ff760a               PUSH word ptr [BP + 0xa]
1000:03f9  6a00                 PUSH 0x0
1000:03fb  6a01                 PUSH 0x1
1000:03fd  ff7610               PUSH word ptr [BP + 0x10]
1000:0400  ff760e               PUSH word ptr [BP + 0xe]
1000:0403  6a00                 PUSH 0x0
1000:0405  6a00                 PUSH 0x0
1000:0407  c45ef4               LES BX,[BP + -0xc]
1000:040a  26ff772e             PUSH word ptr ES:[BX + 0x2e]
1000:040e  26ff772c             PUSH word ptr ES:[BX + 0x2c]
1000:0412  e847fc               CALL 0x1000:005c
1000:0415  83c41c               ADD SP,0x1c
1000:0418  8946f2               MOV word ptr [BP + -0xe],AX
1000:041b  837ef200             CMP word ptr [BP + -0xe],0x0
1000:041f  7503                 JNZ 0x1000:0424
1000:0421  e91400               JMP 0x1000:0438
1000:0424  c45e0a               LES BX,[BP + 0xa]
1000:0427  268a07               MOV AL,byte ptr ES:[BX]
1000:042a  98                   CBW
1000:042b  3d0000               CMP AX,0x0
1000:042e  7503                 JNZ 0x1000:0433
1000:0430  e90500               JMP 0x1000:0438
1000:0433  c746f20000           MOV word ptr [BP + -0xe],0x0
1000:0438  8b46f2               MOV AX,word ptr [BP + -0xe]
1000:043b  ba0000               MOV DX,0x0
1000:043e  e90000               JMP 0x1000:0441
1000:0441  5f                   POP DI
1000:0442  5e                   POP SI
1000:0443  8d66fe               LEA SP,[BP + -0x2]
1000:0446  1f                   POP DS
1000:0447  5d                   POP BP
1000:0448  4d                   DEC BP
1000:0449  ca1400               RETF 0x14

; ==== FUNCTION DLLENTRYPOINT entry=1000:044c sig=undefined __stdcall16far DLLENTRYPOINT(void)
1000:044c  8cd8                 MOV AX,DS
1000:044e  90                   NOP
1000:044f  45                   INC BP
1000:0450  55                   PUSH BP
1000:0451  8bec                 MOV BP,SP
1000:0453  1e                   PUSH DS
1000:0454  8ed8                 MOV AX,DS
1000:0456  81ec0600             SUB SP,0x6
1000:045a  56                   PUSH SI
1000:045b  57                   PUSH DI
1000:045c  b82100               MOV AX,0x21
1000:045f  8cda                 MOV DX,DS
1000:0461  52                   PUSH DX
1000:0462  50                   PUSH AX
1000:0463  b81400               MOV AX,0x14
1000:0466  8cda                 MOV DX,DS
1000:0468  52                   PUSH DX
1000:0469  50                   PUSH AX
1000:046a  ff7610               PUSH word ptr [BP + 0x10]
1000:046d  ff7614               PUSH word ptr [BP + 0x14]
1000:0470  ff7612               PUSH word ptr [BP + 0x12]
1000:0473  9a08000810           CALLF 0x1008:0008
1000:0478  3d0000               CMP AX,0x0
1000:047b  7403                 JZ 0x1000:0480
1000:047d  e91d00               JMP 0x1000:049d
1000:0480  6a00                 PUSH 0x0
1000:0482  b83400               MOV AX,0x34
1000:0485  8cda                 MOV DX,DS
1000:0487  52                   PUSH DX
1000:0488  50                   PUSH AX
1000:0489  b82e00               MOV AX,0x2e
1000:048c  8cda                 MOV DX,DS
1000:048e  52                   PUSH DX
1000:048f  50                   PUSH AX
1000:0490  6a30                 PUSH 0x30
1000:0492  9a4c003010           CALLF 0x1030:004c
1000:0497  b80000               MOV AX,0x0
1000:049a  e90600               JMP 0x1000:04a3
1000:049d  b80100               MOV AX,0x1
1000:04a0  e90000               JMP 0x1000:04a3
1000:04a3  5f                   POP DI
1000:04a4  5e                   POP SI
1000:04a5  8d66fe               LEA SP,[BP + -0x2]
1000:04a8  1f                   POP DS
1000:04a9  5d                   POP BP
1000:04aa  4d                   DEC BP
1000:04ab  ca1000               RETF 0x10
1008:0000  db[8] 

; ==== FUNCTION FUN_1008_0008 entry=1008:0008 sig=undefined FUN_1008_0008(void)
1008:0008  58                   POP AX
1008:0009  5a                   POP DX
1008:000a  682010               PUSH 0x1020
1008:000d  687a00               PUSH 0x7a
1008:0010  680810               PUSH 0x1008
1008:0013  681e00               PUSH 0x1e
1008:0016  0e                   PUSH CS
1008:0017  52                   PUSH DX
1008:0018  50                   PUSH AX
1008:0019  ea48003010           JMPF 0x1030:0048
1008:001e  ds "thk_ThunkData32"
1010:0000  db[18] 

; ==== FUNCTION recovered_runtime_gate_0012 entry=1010:0012 sig=undefined recovered_runtime_gate_0012(void)
1010:0012  50                   PUSH AX
1010:0013  53                   PUSH BX
1010:0014  51                   PUSH CX
1010:0015  52                   PUSH DX
1010:0016  06                   PUSH ES
1010:0017  b84400               MOV AX,0x44
1010:001a  0bc0                 OR AX,AX
1010:001c  7912                 JNS 0x1010:0030
1010:001e  07                   POP ES
1010:001f  5a                   POP DX
1010:0020  59                   POP CX
1010:0021  5b                   POP BX
1010:0022  58                   POP AX
1010:0023  9a2b003110           CALLF 0x1031:002b
1010:0028  eb04                 JMP 0x1010:002e
; undefined 1 bytes at 1010:002a

; ==== FUNCTION recovered_runtime_gate_002b entry=1010:002b sig=undefined __cdecl16far recovered_runtime_gate_002b(void)
1010:002b  33c0                 XOR AX,AX
1010:002d  cb                   RETF

; ==== FUNCTION entry entry=1010:002e sig=undefined __cdecl16far entry(void)
1010:002e  eb24                 JMP 0x1010:0054
1010:0030  90                   NOP
1010:0031  90                   NOP
1010:0032  eb0e                 JMP 0x1010:0042

; ==== FUNCTION recovered_runtime_gate_0034 entry=1010:0034 sig=undefined __cdecl16far recovered_runtime_gate_0034(void)
1010:0034  57                   PUSH DI
1010:0035  9a2c003010           CALLF 0x1030:002c
1010:003a  48                   DEC AX
1010:003b  7405                 JZ 0x1010:0042
1010:003d  40                   INC AX
1010:003e  83c40a               ADD SP,0xa
1010:0041  cb                   RETF

; ==== FUNCTION FUN_1010_0042 entry=1010:0042 sig=undefined FUN_1010_0042(void)
1010:0042  07                   POP ES
1010:0043  5a                   POP DX
1010:0044  59                   POP CX
1010:0045  5b                   POP BX
1010:0046  58                   POP AX
1010:0047  eb0b                 JMP 0x1010:0054
1010:0049  db[11] 

; ==== FUNCTION entry entry=1010:0054 sig=undefined __cdecl16far entry(void)
1010:0054  8cd8                 MOV AX,DS
1010:0056  90                   NOP
1010:0057  45                   INC BP
1010:0058  55                   PUSH BP
1010:0059  8bec                 MOV BP,SP
1010:005b  1e                   PUSH DS
1010:005c  8ed8                 MOV AX,DS
1010:005e  57                   PUSH DI
1010:005f  56                   PUSH SI
1010:0060  893e8c00             MOV word ptr [0x8c],DI
1010:0064  8c1e8e00             MOV word ptr [0x8e],DS
1010:0068  890e9000             MOV word ptr [0x90],CX
1010:006c  891e9200             MOV word ptr [0x92],BX
1010:0070  89369400             MOV word ptr [0x94],SI
1010:0074  e30e                 JCXZ 0x1010:0084
1010:0076  1e                   PUSH DS
1010:0077  33c0                 XOR AX,AX
1010:0079  50                   PUSH AX
1010:007a  51                   PUSH CX
1010:007b  9a08003010           CALLF 0x1030:0008
1010:0080  0bc0                 OR AX,AX
1010:0082  7458                 JZ 0x1010:00dc
1010:0084  9a04003010           CALLF 0x1030:0004
1010:0089  86c4                 XCHG AH,AL
1010:008b  a3b200               MOV [0xb2],AX
1010:008e  b430                 MOV AH,0x30
1010:0090  2ef70610000100       TEST word ptr CS:[0x10],0x1
1010:0097  7407                 JZ 0x1010:00a0
1010:0099  9a34003010           CALLF 0x1030:0034
1010:009e  eb02                 JMP 0x1010:00a2
1010:00a0  cd21                 INT 0x21
1010:00a2  a3b600               MOV [0xb6],AX
1010:00a5  86c4                 XCHG AH,AL
1010:00a7  a3b400               MOV [0xb4],AX
1010:00aa  2ef70610000100       TEST word ptr CS:[0x10],0x1
1010:00b1  7505                 JNZ 0x1010:00b8
1010:00b3  b000                 MOV AL,0x0
1010:00b5  a2b900               MOV [0xb9],AL
1010:00b8  9a72011010           CALLF 0x1010:0172
1010:00bd  9a7a021010           CALLF 0x1010:027a
1010:00c2  fe069600             INC byte ptr [0x96]
1010:00c6  ff36d600             PUSH word ptr [0xd6]
1010:00ca  ff36d400             PUSH word ptr [0xd4]
1010:00ce  ff36d200             PUSH word ptr [0xd2]
1010:00d2  9a46011010           CALLF 0x1010:0146
1010:00d7  83c406               ADD SP,0x6
1010:00da  5e                   POP SI
1010:00db  5f                   POP DI
1010:00dc  83ed02               SUB BP,0x2
1010:00df  8be5                 MOV SP,BP
1010:00e1  1f                   POP DS
1010:00e2  5d                   POP BP
1010:00e3  4d                   DEC BP
1010:00e4  cb                   RETF

; ==== FUNCTION FUN_1010_00e5 entry=1010:00e5 sig=undefined __stdcall16far FUN_1010_00e5(void)
1010:00e5  8cd8                 MOV AX,DS
1010:00e7  90                   NOP
1010:00e8  45                   INC BP
1010:00e9  55                   PUSH BP
1010:00ea  8bec                 MOV BP,SP
1010:00ec  1e                   PUSH DS
1010:00ed  8ed8                 MOV AX,DS
1010:00ef  b80100               MOV AX,0x1
1010:00f2  83ed02               SUB BP,0x2
1010:00f5  8be5                 MOV SP,BP
1010:00f7  1f                   POP DS
1010:00f8  5d                   POP BP
1010:00f9  4d                   DEC BP
1010:00fa  ca0a00               RETF 0xa
; undefined 1 bytes at 1010:00fd

; ==== FUNCTION FUN_1010_00fe entry=1010:00fe sig=undefined __cdecl16far FUN_1010_00fe(void)
1010:00fe  55                   PUSH BP
1010:00ff  8bec                 MOV BP,SP
1010:0101  8b4e0c               MOV CX,word ptr [BP + 0xc]
1010:0104  e338                 JCXZ 0x1010:013e
1010:0106  57                   PUSH DI
1010:0107  c47e06               LES DI,[BP + 0x6]
1010:010a  8bd7                 MOV DX,DI
1010:010c  f7da                 NEG DX
1010:010e  740c                 JZ 0x1010:011c
1010:0110  2bd1                 SUB DX,CX
1010:0112  1bdb                 SBB BX,BX
1010:0114  23d3                 AND DX,BX
1010:0116  03d1                 ADD DX,CX
1010:0118  87d1                 XCHG CX,DX
1010:011a  2bd1                 SUB DX,CX
1010:011c  8b460a               MOV AX,word ptr [BP + 0xa]
1010:011f  8ae0                 MOV AH,AL
1010:0121  d1e9                 SHR CX,0x1
1010:0123  f3ab                 STOSW.REP ES:DI
1010:0125  13c9                 ADC CX,CX
1010:0127  f3aa                 STOSB.REP ES:DI
1010:0129  87d1                 XCHG CX,DX
1010:012b  e310                 JCXZ 0x1010:013d
1010:012d  8cc3                 MOV BX,ES
1010:012f  81c33800             ADD BX,0x38
1010:0133  8ec3                 MOV BX,ES
1010:0135  d1e9                 SHR CX,0x1
1010:0137  f3ab                 STOSW.REP ES:DI
1010:0139  13c9                 ADC CX,CX
1010:013b  f3aa                 STOSB.REP ES:DI
1010:013d  5f                   POP DI
1010:013e  8b4606               MOV AX,word ptr [BP + 0x6]
1010:0141  8b5608               MOV DX,word ptr [BP + 0x8]
1010:0144  5d                   POP BP
1010:0145  cb                   RETF

; ==== FUNCTION FUN_1010_0146 entry=1010:0146 sig=undefined __cdecl16far FUN_1010_0146(void)
1010:0146  8cd8                 MOV AX,DS
1010:0148  90                   NOP
1010:0149  45                   INC BP
1010:014a  55                   PUSH BP
1010:014b  8bec                 MOV BP,SP
1010:014d  1e                   PUSH DS
1010:014e  8ed8                 MOV AX,DS
1010:0150  ff368c00             PUSH word ptr [0x8c]
1010:0154  ff368e00             PUSH word ptr [0x8e]
1010:0158  ff369000             PUSH word ptr [0x90]
1010:015c  ff369400             PUSH word ptr [0x94]
1010:0160  ff369200             PUSH word ptr [0x92]
1010:0164  9aa0000010           CALLF 0x1000:00a0
1010:0169  83ed02               SUB BP,0x2
1010:016c  8be5                 MOV SP,BP
1010:016e  1f                   POP DS
1010:016f  5d                   POP BP
1010:0170  4d                   DEC BP
1010:0171  cb                   RETF

; ==== FUNCTION FUN_1010_0172 entry=1010:0172 sig=undefined __cdecl16far FUN_1010_0172(void)
1010:0172  8cd8                 MOV AX,DS
1010:0174  90                   NOP
1010:0175  45                   INC BP
1010:0176  55                   PUSH BP
1010:0177  8bec                 MOV BP,SP
1010:0179  1e                   PUSH DS
1010:017a  8ed8                 MOV AX,DS
1010:017c  8b0eee00             MOV CX,word ptr [0xee]
1010:0180  e314                 JCXZ 0x1010:0196
1010:0182  33f6                 XOR SI,SI
1010:0184  a1f000               MOV AX,[0xf0]
1010:0187  8b16f200             MOV DX,word ptr [0xf2]
1010:018b  33db                 XOR BX,BX
1010:018d  ff1eec00             CALLF [0xec]
1010:0191  7303                 JNC 0x1010:0196
1010:0193  e9aa01               JMP 0x1010:0340
1010:0196  bef800               MOV SI,0xf8
1010:0199  bff800               MOV DI,0xf8
1010:019c  e8a300               CALL 0x1010:0242
1010:019f  bef800               MOV SI,0xf8
1010:01a2  bff800               MOV DI,0xf8
1010:01a5  e89a00               CALL 0x1010:0242
1010:01a8  bef800               MOV SI,0xf8
1010:01ab  bff800               MOV DI,0xf8
1010:01ae  e89100               CALL 0x1010:0242
1010:01b1  83ed02               SUB BP,0x2
1010:01b4  8be5                 MOV SP,BP
1010:01b6  1f                   POP DS
1010:01b7  5d                   POP BP
1010:01b8  4d                   DEC BP
1010:01b9  cb                   RETF

; ==== FUNCTION FUN_1010_01ba entry=1010:01ba sig=undefined __cdecl16far FUN_1010_01ba(void)
1010:01ba  8cd8                 MOV AX,DS
1010:01bc  90                   NOP
1010:01bd  45                   INC BP
1010:01be  55                   PUSH BP
1010:01bf  8bec                 MOV BP,SP
1010:01c1  1e                   PUSH DS
1010:01c2  8ed8                 MOV AX,DS
1010:01c4  56                   PUSH SI
1010:01c5  57                   PUSH DI
1010:01c6  b90001               MOV CX,0x100
1010:01c9  eb0f                 JMP 0x1010:01da

; ==== FUNCTION recovered_runtime_entry_01cb entry=1010:01cb sig=undefined __cdecl16far recovered_runtime_entry_01cb(void)
1010:01cb  8cd8                 MOV AX,DS
1010:01cd  90                   NOP
1010:01ce  45                   INC BP
1010:01cf  55                   PUSH BP
1010:01d0  8bec                 MOV BP,SP
1010:01d2  1e                   PUSH DS
1010:01d3  8ed8                 MOV AX,DS
1010:01d5  56                   PUSH SI
1010:01d6  57                   PUSH DI
1010:01d7  b90101               MOV CX,0x101
1010:01da  882edf00             MOV byte ptr [0xdf],CH
1010:01de  51                   PUSH CX
1010:01df  0ac9                 OR CL,CL
1010:01e1  7512                 JNZ 0x1010:01f5
1010:01e3  bed801               MOV SI,0x1d8
1010:01e6  bfd801               MOV DI,0x1d8
1010:01e9  e85600               CALL 0x1010:0242
1010:01ec  bef800               MOV SI,0xf8
1010:01ef  bff800               MOV DI,0xf8
1010:01f2  e84d00               CALL 0x1010:0242
1010:01f5  bef800               MOV SI,0xf8
1010:01f8  bff800               MOV DI,0xf8
1010:01fb  e84400               CALL 0x1010:0242
1010:01fe  bef800               MOV SI,0xf8
1010:0201  bff800               MOV DI,0xf8
1010:0204  e83b00               CALL 0x1010:0242
1010:0207  e86a01               CALL 0x1010:0374
1010:020a  e86701               CALL 0x1010:0374
1010:020d  58                   POP AX
1010:020e  5f                   POP DI
1010:020f  5e                   POP SI
1010:0210  83ed02               SUB BP,0x2
1010:0213  8be5                 MOV SP,BP
1010:0215  1f                   POP DS
1010:0216  5d                   POP BP
1010:0217  4d                   DEC BP
1010:0218  cb                   RETF

; ==== FUNCTION recovered_runtime_cleanup_0219 entry=1010:0219 sig=undefined __cdecl16near recovered_runtime_cleanup_0219(void)
1010:0219  8b0eee00             MOV CX,word ptr [0xee]
1010:021d  e307                 JCXZ 0x1010:0226
1010:021f  bb0200               MOV BX,0x2
1010:0222  ff1eec00             CALLF [0xec]
1010:0226  1e                   PUSH DS
1010:0227  c516a000             LDS DX,[0xa0]
1010:022b  b80025               MOV AX,0x2500
1010:022e  2ef70610000100       TEST word ptr CS:[0x10],0x1
1010:0235  7407                 JZ 0x1010:023e
1010:0237  9a34003010           CALLF 0x1030:0034
1010:023c  eb02                 JMP 0x1010:0240
1010:023e  cd21                 INT 0x21
1010:0240  1f                   POP DS
1010:0241  c3                   RET

; ==== FUNCTION FUN_1010_0242 entry=1010:0242 sig=undefined __cdecl16near FUN_1010_0242(void)
1010:0242  3bf7                 CMP SI,DI
1010:0244  730e                 JNC 0x1010:0254
1010:0246  83ef04               SUB DI,0x4
1010:0249  8b05                 MOV AX,word ptr [DI]
1010:024b  0b4502               OR AX,word ptr [DI + 0x2]
1010:024e  74f2                 JZ 0x1010:0242
1010:0250  ff1d                 CALLF [DI]
1010:0252  ebee                 JMP 0x1010:0242
1010:0254  c3                   RET
; undefined 1 bytes at 1010:0255

; ==== FUNCTION FUN_1010_0256 entry=1010:0256 sig=undefined __cdecl16far FUN_1010_0256(void)
1010:0256  8cd8                 MOV AX,DS
1010:0258  90                   NOP
1010:0259  45                   INC BP
1010:025a  55                   PUSH BP
1010:025b  8bec                 MOV BP,SP
1010:025d  1e                   PUSH DS
1010:025e  8ed8                 MOV AX,DS
1010:0260  b8fc00               MOV AX,0xfc
1010:0263  50                   PUSH AX
1010:0264  0e                   PUSH CS
1010:0265  e8c100               CALL 0x1010:0329
1010:0268  b8ff00               MOV AX,0xff
1010:026b  50                   PUSH AX
1010:026c  0e                   PUSH CS
1010:026d  e8b900               CALL 0x1010:0329
1010:0270  83ed02               SUB BP,0x2
1010:0273  8be5                 MOV SP,BP
1010:0275  1f                   POP DS
1010:0276  5d                   POP BP
1010:0277  4d                   DEC BP
1010:0278  cb                   RETF
; undefined 1 bytes at 1010:0279

; ==== FUNCTION FUN_1010_027a entry=1010:027a sig=undefined __cdecl16far FUN_1010_027a(void)
1010:027a  8cd8                 MOV AX,DS
1010:027c  90                   NOP
1010:027d  45                   INC BP
1010:027e  55                   PUSH BP
1010:027f  8bec                 MOV BP,SP
1010:0281  1e                   PUSH DS
1010:0282  8ed8                 MOV AX,DS
1010:0284  1e                   PUSH DS
1010:0285  9a3c003010           CALLF 0x1030:003c
1010:028a  0bc0                 OR AX,AX
1010:028c  7403                 JZ 0x1010:0291
1010:028e  ba0000               MOV DX,0x0
1010:0291  8bda                 MOV BX,DX
1010:0293  8ec2                 MOV DX,ES
1010:0295  33c0                 XOR AX,AX
1010:0297  33f6                 XOR SI,SI
1010:0299  33ff                 XOR DI,DI
1010:029b  b9ffff               MOV CX,0xffff
1010:029e  0bdb                 OR BX,BX
1010:02a0  740e                 JZ 0x1010:02b0
1010:02a2  26803e000000         CMP byte ptr ES:[0x0],0x0
1010:02a8  7406                 JZ 0x1010:02b0
1010:02aa  f2ae                 SCASB.REPNE ES:DI
1010:02ac  46                   INC SI
1010:02ad  ae                   SCASB ES:DI
1010:02ae  75fa                 JNZ 0x1010:02aa
1010:02b0  8bc7                 MOV AX,DI
1010:02b2  40                   INC AX
1010:02b3  24fe                 AND AL,0xfe
1010:02b5  46                   INC SI
1010:02b6  8bfe                 MOV DI,SI
1010:02b8  d1e6                 SHL SI,0x1
1010:02ba  b90900               MOV CX,0x9
1010:02bd  e88600               CALL 0x1010:0346
1010:02c0  50                   PUSH AX
1010:02c1  8bc6                 MOV AX,SI
1010:02c3  e88000               CALL 0x1010:0346
1010:02c6  a3d600               MOV [0xd6],AX
1010:02c9  06                   PUSH ES
1010:02ca  1e                   PUSH DS
1010:02cb  07                   POP ES
1010:02cc  1f                   POP DS
1010:02cd  8bcf                 MOV CX,DI
1010:02cf  8bd8                 MOV BX,AX
1010:02d1  33f6                 XOR SI,SI
1010:02d3  5f                   POP DI
1010:02d4  49                   DEC CX
1010:02d5  e30d                 JCXZ 0x1010:02e4
1010:02d7  26893f               MOV word ptr ES:[BX],DI
1010:02da  43                   INC BX
1010:02db  43                   INC BX
1010:02dc  ac                   LODSB SI
1010:02dd  aa                   STOSB ES:DI
1010:02de  0ac0                 OR AL,AL
1010:02e0  75fa                 JNZ 0x1010:02dc
1010:02e2  e2f3                 LOOP 0x1010:02d7
1010:02e4  26890f               MOV word ptr ES:[BX],CX
1010:02e7  1f                   POP DS
1010:02e8  83ed02               SUB BP,0x2
1010:02eb  8be5                 MOV SP,BP
1010:02ed  1f                   POP DS
1010:02ee  5d                   POP BP
1010:02ef  4d                   DEC BP
1010:02f0  cb                   RETF
; undefined 1 bytes at 1010:02f1

; ==== FUNCTION FUN_1010_02f2 entry=1010:02f2 sig=undefined __stdcall16far FUN_1010_02f2(void)
1010:02f2  8cd8                 MOV AX,DS
1010:02f4  90                   NOP
1010:02f5  45                   INC BP
1010:02f6  55                   PUSH BP
1010:02f7  8bec                 MOV BP,SP
1010:02f9  1e                   PUSH DS
1010:02fa  8ed8                 MOV AX,DS
1010:02fc  56                   PUSH SI
1010:02fd  57                   PUSH DI
1010:02fe  1e                   PUSH DS
1010:02ff  07                   POP ES
1010:0300  8b5606               MOV DX,word ptr [BP + 0x6]
1010:0303  be0001               MOV SI,0x100
1010:0306  ad                   LODSW SI
1010:0307  3bc2                 CMP AX,DX
1010:0309  7410                 JZ 0x1010:031b
1010:030b  40                   INC AX
1010:030c  96                   XCHG AX,SI
1010:030d  740c                 JZ 0x1010:031b
1010:030f  97                   XCHG AX,DI
1010:0310  33c0                 XOR AX,AX
1010:0312  b9ffff               MOV CX,0xffff
1010:0315  f2ae                 SCASB.REPNE ES:DI
1010:0317  8bf7                 MOV SI,DI
1010:0319  ebeb                 JMP 0x1010:0306
1010:031b  96                   XCHG AX,SI
1010:031c  5f                   POP DI
1010:031d  5e                   POP SI
1010:031e  83ed02               SUB BP,0x2
1010:0321  8be5                 MOV SP,BP
1010:0323  1f                   POP DS
1010:0324  5d                   POP BP
1010:0325  4d                   DEC BP
1010:0326  ca0200               RETF 0x2

; ==== FUNCTION FUN_1010_0329 entry=1010:0329 sig=undefined __stdcall16far FUN_1010_0329(void)
1010:0329  8cd8                 MOV AX,DS
1010:032b  90                   NOP
1010:032c  45                   INC BP
1010:032d  55                   PUSH BP
1010:032e  8bec                 MOV BP,SP
1010:0330  1e                   PUSH DS
1010:0331  8ed8                 MOV AX,DS
1010:0333  57                   PUSH DI
1010:0334  5f                   POP DI
1010:0335  83ed02               SUB BP,0x2
1010:0338  8be5                 MOV SP,BP
1010:033a  1f                   POP DS
1010:033b  5d                   POP BP
1010:033c  4d                   DEC BP
1010:033d  ca0200               RETF 0x2

; ==== FUNCTION FUN_1010_0340 entry=1010:0340 sig=undefined FUN_1010_0340(void)
1010:0340  b80200               MOV AX,0x2
1010:0343  e93a00               JMP 0x1010:0380

; ==== FUNCTION FUN_1010_0346 entry=1010:0346 sig=undefined __cdecl16near FUN_1010_0346(void)
1010:0346  55                   PUSH BP
1010:0347  8bec                 MOV BP,SP
1010:0349  53                   PUSH BX
1010:034a  06                   PUSH ES
1010:034b  51                   PUSH CX
1010:034c  b90010               MOV CX,0x1000
1010:034f  870ee400             XCHG word ptr [0xe4],CX
1010:0353  51                   PUSH CX
1010:0354  50                   PUSH AX
1010:0355  9aea041010           CALLF 0x1010:04ea
1010:035a  5b                   POP BX
1010:035b  8f06e400             POP word ptr [0xe4]
1010:035f  59                   POP CX
1010:0360  8cda                 MOV DX,DS
1010:0362  0bc0                 OR AX,AX
1010:0364  7404                 JZ 0x1010:036a
1010:0366  07                   POP ES
1010:0367  5b                   POP BX
1010:0368  eb05                 JMP 0x1010:036f
1010:036a  8bc1                 MOV AX,CX
1010:036c  e91100               JMP 0x1010:0380
1010:036f  8be5                 MOV SP,BP
1010:0371  5d                   POP BP
1010:0372  c3                   RET
; undefined 1 bytes at 1010:0373

; ==== FUNCTION FUN_1010_0374 entry=1010:0374 sig=undefined __cdecl16near FUN_1010_0374(void)
1010:0374  c3                   RET
; undefined 1 bytes at 1010:0375

; ==== FUNCTION recovered_runtime_error_0376 entry=1010:0376 sig=undefined recovered_runtime_error_0376(void)
1010:0376  9ada041010           CALLF 0x1010:04da
1010:037b  8ed8                 MOV AX,DS
1010:037d  b80300               MOV AX,0x3

; ==== FUNCTION FUN_1010_0380 entry=1010:0380 sig=undefined __cdecl16near FUN_1010_0380(void)
1010:0380  50                   PUSH AX
1010:0381  50                   PUSH AX
1010:0382  0e                   PUSH CS
1010:0383  e8d0fe               CALL 0x1010:0256
1010:0386  0e                   PUSH CS
1010:0387  e89fff               CALL 0x1010:0329
1010:038a  0e                   PUSH CS
1010:038b  e864ff               CALL 0x1010:02f2
1010:038e  33db                 XOR BX,BX
1010:0390  0bc0                 OR AX,AX
1010:0392  741d                 JZ 0x1010:03b1
1010:0394  8bf8                 MOV DI,AX
1010:0396  b80900               MOV AX,0x9
1010:0399  803d4d               CMP byte ptr [DI],0x4d
1010:039c  7503                 JNZ 0x1010:03a1
1010:039e  b80f00               MOV AX,0xf
1010:03a1  03f8                 ADD DI,AX
1010:03a3  57                   PUSH DI
1010:03a4  1e                   PUSH DS
1010:03a5  07                   POP ES
1010:03a6  b00d                 MOV AL,0xd
1010:03a8  b92200               MOV CX,0x22
1010:03ab  f2ae                 SCASB.REPNE ES:DI
1010:03ad  885dff               MOV byte ptr [DI + -0x1],BL
1010:03b0  58                   POP AX
1010:03b1  53                   PUSH BX
1010:03b2  1e                   PUSH DS
1010:03b3  50                   PUSH AX
1010:03b4  9a40003010           CALLF 0x1030:0040
1010:03b9  b8ff00               MOV AX,0xff
1010:03bc  50                   PUSH AX
1010:03bd  9a00003010           CALLF 0x1030:0000
1010:03c2  51                   PUSH CX
1010:03c3  57                   PUSH DI
1010:03c4  f6470201             TEST byte ptr [BX + 0x2],0x1
1010:03c8  7468                 JZ 0x1010:0432
1010:03ca  e8ec00               CALL 0x1010:04b9
1010:03cd  8bfe                 MOV DI,SI
1010:03cf  8b04                 MOV AX,word ptr [SI]
1010:03d1  a801                 TEST AL,0x1
1010:03d3  7403                 JZ 0x1010:03d8
1010:03d5  2bc8                 SUB CX,AX
1010:03d7  49                   DEC CX
1010:03d8  41                   INC CX
1010:03d9  41                   INC CX
1010:03da  8b7704               MOV SI,word ptr [BX + 0x4]
1010:03dd  0bf6                 OR SI,SI
1010:03df  7451                 JZ 0x1010:0432
1010:03e1  03ce                 ADD CX,SI
1010:03e3  7309                 JNC 0x1010:03ee
1010:03e5  33c0                 XOR AX,AX
1010:03e7  baf0ff               MOV DX,0xfff0
1010:03ea  e335                 JCXZ 0x1010:0421
1010:03ec  eb44                 JMP 0x1010:0432
1010:03ee  9ada041010           CALLF 0x1010:04da
1010:03f3  8ec0                 MOV AX,ES
1010:03f5  26a1e400             MOV AX,ES:[0xe4]
1010:03f9  3d0010               CMP AX,0x1000
1010:03fc  7416                 JZ 0x1010:0414
1010:03fe  ba0080               MOV DX,0x8000
1010:0401  3bd0                 CMP DX,AX
1010:0403  7206                 JC 0x1010:040b
1010:0405  d1ea                 SHR DX,0x1
1010:0407  75f8                 JNZ 0x1010:0401
1010:0409  eb22                 JMP 0x1010:042d
1010:040b  83fa08               CMP DX,0x8
1010:040e  721d                 JC 0x1010:042d
1010:0410  d1e2                 SHL DX,0x1
1010:0412  8bc2                 MOV AX,DX
1010:0414  48                   DEC AX
1010:0415  8bd0                 MOV DX,AX
1010:0417  03c1                 ADD AX,CX
1010:0419  7302                 JNC 0x1010:041d
1010:041b  33c0                 XOR AX,AX
1010:041d  f7d2                 NOT DX
1010:041f  23c2                 AND AX,DX
1010:0421  52                   PUSH DX
1010:0422  e82e00               CALL 0x1010:0453
1010:0425  5a                   POP DX
1010:0426  730d                 JNC 0x1010:0435
1010:0428  83faf0               CMP DX,-0x10
1010:042b  7405                 JZ 0x1010:0432
1010:042d  b81000               MOV AX,0x10
1010:0430  ebe2                 JMP 0x1010:0414
1010:0432  f9                   STC
1010:0433  eb1b                 JMP 0x1010:0450
1010:0435  8bd0                 MOV DX,AX
1010:0437  2b5704               SUB DX,word ptr [BX + 0x4]
1010:043a  894704               MOV word ptr [BX + 0x4],AX
1010:043d  897f0a               MOV word ptr [BX + 0xa],DI
1010:0440  8b770c               MOV SI,word ptr [BX + 0xc]
1010:0443  4a                   DEC DX
1010:0444  8914                 MOV word ptr [SI],DX
1010:0446  42                   INC DX
1010:0447  03f2                 ADD SI,DX
1010:0449  c704feff             MOV word ptr [SI],0xfffe
1010:044d  89770c               MOV word ptr [BX + 0xc],SI
1010:0450  5f                   POP DI
1010:0451  59                   POP CX
1010:0452  c3                   RET

; ==== FUNCTION FUN_1010_0453 entry=1010:0453 sig=undefined __cdecl16near FUN_1010_0453(void)
1010:0453  8bd0                 MOV DX,AX
1010:0455  f6470204             TEST byte ptr [BX + 0x2],0x4
1010:0459  7402                 JZ 0x1010:045d
1010:045b  eb51                 JMP 0x1010:04ae
1010:045d  52                   PUSH DX
1010:045e  51                   PUSH CX
1010:045f  53                   PUSH BX
1010:0460  8b7706               MOV SI,word ptr [BX + 0x6]
1010:0463  2e8b1e1000           MOV BX,word ptr CS:[0x10]
1010:0468  33c9                 XOR CX,CX
1010:046a  0bd2                 OR DX,DX
1010:046c  7507                 JNZ 0x1010:0475
1010:046e  f7c31000             TEST BX,0x10
1010:0472  7540                 JNZ 0x1010:04b4
1010:0474  41                   INC CX
1010:0475  b80220               MOV AX,0x2002
1010:0478  f7c30100             TEST BX,0x1
1010:047c  7503                 JNZ 0x1010:0481
1010:047e  b82020               MOV AX,0x2020
1010:0481  56                   PUSH SI
1010:0482  51                   PUSH CX
1010:0483  52                   PUSH DX
1010:0484  50                   PUSH AX
1010:0485  9a1c003010           CALLF 0x1030:001c
1010:048a  0bc0                 OR AX,AX
1010:048c  7426                 JZ 0x1010:04b4
1010:048e  3bc6                 CMP AX,SI
1010:0490  751c                 JNZ 0x1010:04ae
1010:0492  56                   PUSH SI
1010:0493  9a20003010           CALLF 0x1030:0020
1010:0498  0bd0                 OR DX,AX
1010:049a  7412                 JZ 0x1010:04ae
1010:049c  5b                   POP BX
1010:049d  59                   POP CX
1010:049e  5a                   POP DX
1010:049f  8bc2                 MOV AX,DX
1010:04a1  f6470204             TEST byte ptr [BX + 0x2],0x4
1010:04a5  7404                 JZ 0x1010:04ab
1010:04a7  4a                   DEC DX
1010:04a8  8957fe               MOV word ptr [BX + -0x2],DX
1010:04ab  f8                   CLC
1010:04ac  eb0a                 JMP 0x1010:04b8
1010:04ae  b81200               MOV AX,0x12
1010:04b1  e9ccfe               JMP 0x1010:0380
1010:04b4  5b                   POP BX
1010:04b5  59                   POP CX
1010:04b6  5a                   POP DX
1010:04b7  f9                   STC
1010:04b8  c3                   RET

; ==== FUNCTION FUN_1010_04b9 entry=1010:04b9 sig=undefined __cdecl16near FUN_1010_04b9(void)
1010:04b9  57                   PUSH DI
1010:04ba  8b770a               MOV SI,word ptr [BX + 0xa]
1010:04bd  3b770c               CMP SI,word ptr [BX + 0xc]
1010:04c0  7503                 JNZ 0x1010:04c5
1010:04c2  8b7708               MOV SI,word ptr [BX + 0x8]
1010:04c5  ad                   LODSW SI
1010:04c6  83f8fe               CMP AX,-0x2
1010:04c9  7408                 JZ 0x1010:04d3
1010:04cb  8bfe                 MOV DI,SI
1010:04cd  24fe                 AND AL,0xfe
1010:04cf  03f0                 ADD SI,AX
1010:04d1  ebf2                 JMP 0x1010:04c5
1010:04d3  4f                   DEC DI
1010:04d4  4f                   DEC DI
1010:04d5  8bf7                 MOV SI,DI
1010:04d7  5f                   POP DI
1010:04d8  c3                   RET
; undefined 1 bytes at 1010:04d9

; ==== FUNCTION FUN_1010_04da entry=1010:04da sig=undefined __cdecl16far FUN_1010_04da(void)
1010:04da  2e803ee205b8         CMP byte ptr CS:[0x5e2],0xb8
1010:04e0  7403                 JZ 0x1010:04e5
1010:04e2  8cd0                 MOV AX,SS
1010:04e4  cb                   RETF
1010:04e5  2ea1e305             MOV AX,CS:[0x5e3]
1010:04e9  cb                   RETF

; ==== FUNCTION FUN_1010_04ea entry=1010:04ea sig=undefined __cdecl16far FUN_1010_04ea(void)
1010:04ea  45                   INC BP
1010:04eb  55                   PUSH BP
1010:04ec  8bec                 MOV BP,SP
1010:04ee  1e                   PUSH DS
1010:04ef  83ec02               SUB SP,0x2
1010:04f2  837e0600             CMP word ptr [BP + 0x6],0x0
1010:04f6  7505                 JNZ 0x1010:04fd
1010:04f8  c746060100           MOV word ptr [BP + 0x6],0x1
1010:04fd  b8ffff               MOV AX,0xffff
1010:0500  50                   PUSH AX
1010:0501  9a24003010           CALLF 0x1030:0024
1010:0506  b82000               MOV AX,0x20
1010:0509  50                   PUSH AX
1010:050a  ff7606               PUSH word ptr [BP + 0x6]
1010:050d  9a0c003010           CALLF 0x1030:000c
1010:0512  8946fc               MOV word ptr [BP + -0x4],AX
1010:0515  b8ffff               MOV AX,0xffff
1010:0518  50                   PUSH AX
1010:0519  9a28003010           CALLF 0x1030:0028
1010:051e  837efc00             CMP word ptr [BP + -0x4],0x0
1010:0522  7517                 JNZ 0x1010:053b
1010:0524  a1e800               MOV AX,[0xe8]
1010:0527  0b06e600             OR AX,word ptr [0xe6]
1010:052b  740e                 JZ 0x1010:053b
1010:052d  ff7606               PUSH word ptr [BP + 0x6]
1010:0530  ff1ee600             CALLF [0xe6]
1010:0534  83c402               ADD SP,0x2
1010:0537  0bc0                 OR AX,AX
1010:0539  75c2                 JNZ 0x1010:04fd
1010:053b  8b46fc               MOV AX,word ptr [BP + -0x4]
1010:053e  8d66fe               LEA SP,[BP + -0x2]
1010:0541  1f                   POP DS
1010:0542  5d                   POP BP
1010:0543  4d                   DEC BP
1010:0544  cb                   RETF
; undefined 1 bytes at 1010:0545

; ==== FUNCTION FUN_1010_0546 entry=1010:0546 sig=undefined __cdecl16far FUN_1010_0546(void)
1010:0546  45                   INC BP
1010:0547  55                   PUSH BP
1010:0548  8bec                 MOV BP,SP
1010:054a  1e                   PUSH DS
1010:054b  837e0600             CMP word ptr [BP + 0x6],0x0
1010:054f  7408                 JZ 0x1010:0559
1010:0551  ff7606               PUSH word ptr [BP + 0x6]
1010:0554  9a14003010           CALLF 0x1030:0014
1010:0559  8d66fe               LEA SP,[BP + -0x2]
1010:055c  1f                   POP DS
1010:055d  5d                   POP BP
1010:055e  4d                   DEC BP
1010:055f  cb                   RETF

; ==== FUNCTION FUN_1010_0560 entry=1010:0560 sig=undefined __cdecl16far FUN_1010_0560(void)
1010:0560  45                   INC BP
1010:0561  55                   PUSH BP
1010:0562  8bec                 MOV BP,SP
1010:0564  1e                   PUSH DS
1010:0565  83ec04               SUB SP,0x4
1010:0568  837e0600             CMP word ptr [BP + 0x6],0x0
1010:056c  750e                 JNZ 0x1010:057c
1010:056e  ff7608               PUSH word ptr [BP + 0x8]
1010:0571  9aea041010           CALLF 0x1010:04ea
1010:0576  83c402               ADD SP,0x2
1010:0579  eb4b                 JMP 0x1010:05c6
; undefined 1 bytes at 1010:057b
1010:057c  837e0800             CMP word ptr [BP + 0x8],0x0
1010:0580  7510                 JNZ 0x1010:0592
1010:0582  ff7606               PUSH word ptr [BP + 0x6]
1010:0585  9a46051010           CALLF 0x1010:0546
1010:058a  83c402               ADD SP,0x2
1010:058d  33c0                 XOR AX,AX
1010:058f  eb35                 JMP 0x1010:05c6
; undefined 1 bytes at 1010:0591
1010:0592  b8ffff               MOV AX,0xffff
1010:0595  50                   PUSH AX
1010:0596  9a24003010           CALLF 0x1030:0024
1010:059b  ff7606               PUSH word ptr [BP + 0x6]
1010:059e  837e0800             CMP word ptr [BP + 0x8],0x0
1010:05a2  7406                 JZ 0x1010:05aa
1010:05a4  8b4608               MOV AX,word ptr [BP + 0x8]
1010:05a7  eb04                 JMP 0x1010:05ad
; undefined 1 bytes at 1010:05a9
1010:05aa  b80100               MOV AX,0x1
1010:05ad  50                   PUSH AX
1010:05ae  b86200               MOV AX,0x62
1010:05b1  50                   PUSH AX
1010:05b2  9a10003010           CALLF 0x1030:0010
1010:05b7  8946fc               MOV word ptr [BP + -0x4],AX
1010:05ba  b8ffff               MOV AX,0xffff
1010:05bd  50                   PUSH AX
1010:05be  9a28003010           CALLF 0x1030:0028
1010:05c3  8b46fc               MOV AX,word ptr [BP + -0x4]
1010:05c6  8d66fe               LEA SP,[BP + -0x2]
1010:05c9  1f                   POP DS
1010:05ca  5d                   POP BP
1010:05cb  4d                   DEC BP
1010:05cc  cb                   RETF
; undefined 1 bytes at 1010:05cd

; ==== FUNCTION FUN_1010_05ce entry=1010:05ce sig=undefined __cdecl16far FUN_1010_05ce(void)
1010:05ce  45                   INC BP
1010:05cf  55                   PUSH BP
1010:05d0  8bec                 MOV BP,SP
1010:05d2  1e                   PUSH DS
1010:05d3  ff7606               PUSH word ptr [BP + 0x6]
1010:05d6  9a18003010           CALLF 0x1030:0018
1010:05db  8d66fe               LEA SP,[BP + -0x2]
1010:05de  1f                   POP DS
1010:05df  5d                   POP BP
1010:05e0  4d                   DEC BP
1010:05e1  cb                   RETF

; ==== FUNCTION ___EXPORTEDSTUB entry=1010:05e2 sig=undefined __cdecl16far ___EXPORTEDSTUB(void)
1010:05e2  8cd8                 MOV AX,DS
1010:05e4  90                   NOP
1010:05e5  45                   INC BP
1010:05e6  55                   PUSH BP
1010:05e7  8bec                 MOV BP,SP
1010:05e9  1e                   PUSH DS
1010:05ea  8ed8                 MOV AX,DS
1010:05ec  33c0                 XOR AX,AX
1010:05ee  8d66fe               LEA SP,[BP + -0x2]
1010:05f1  1f                   POP DS
1010:05f2  5d                   POP BP
1010:05f3  4d                   DEC BP
1010:05f4  cb                   RETF
; undefined 1 bytes at 1010:05f5

; ==== FUNCTION WEP entry=1018:0000 sig=undefined __stdcall16far WEP(void)
1018:0000  8cd8                 MOV AX,DS
1018:0002  90                   NOP
1018:0003  45                   INC BP
1018:0004  55                   PUSH BP
1018:0005  8bec                 MOV BP,SP
1018:0007  1e                   PUSH DS
1018:0008  8ed8                 MOV AX,DS
1018:000a  8cd9                 MOV CX,DS
1018:000c  0f02c1               LAR AX,CX
1018:000f  751d                 JNZ 0x1018:002e
1018:0011  250080               AND AX,0x8000
1018:0014  7418                 JZ 0x1018:002e
1018:0016  a09600               MOV AL,[0x96]
1018:0019  0ac0                 OR AL,AL
1018:001b  7411                 JZ 0x1018:002e
1018:001d  ff7606               PUSH word ptr [BP + 0x6]
1018:0020  9a3c001810           CALLF 0x1018:003c
1018:0025  50                   PUSH AX
1018:0026  9aba011010           CALLF 0x1010:01ba
1018:002b  58                   POP AX
1018:002c  eb03                 JMP 0x1018:0031
1018:002e  b80100               MOV AX,0x1
1018:0031  83ed02               SUB BP,0x2
1018:0034  8be5                 MOV SP,BP
1018:0036  1f                   POP DS
1018:0037  5d                   POP BP
1018:0038  4d                   DEC BP
1018:0039  ca0200               RETF 0x2

; ==== FUNCTION FUN_1018_003c entry=1018:003c sig=undefined __stdcall16far FUN_1018_003c(void)
1018:003c  8cd8                 MOV AX,DS
1018:003e  90                   NOP
1018:003f  45                   INC BP
1018:0040  55                   PUSH BP
1018:0041  8bec                 MOV BP,SP
1018:0043  1e                   PUSH DS
1018:0044  8ed8                 MOV AX,DS
1018:0046  b80100               MOV AX,0x1
1018:0049  83ed02               SUB BP,0x2
1018:004c  8be5                 MOV SP,BP
1018:004e  1f                   POP DS
1018:004f  5d                   POP BP
1018:0050  4d                   DEC BP
1018:0051  ca0200               RETF 0x2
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
1020:0014  ds "DevNode1.dll"
1020:0021  ds "DevNode2.dll"
; undefined 6 bytes at 1020:002e
1020:0034  ds "In 16-bit DevNode2's DllEntryPoint: thk_ThunkConnect16 returned FALSE"
; undefined 18 bytes at 1020:007a
1020:008c  undefined2 0000h
1020:008e  undefined2 0000h
1020:0090  undefined2 0000h
1020:0092  undefined2 0000h
1020:0094  undefined2 0000h
1020:0096  undefined1 00h
; undefined 9 bytes at 1020:0097
1020:00a0  undefined4 00000000h
; undefined 14 bytes at 1020:00a4
1020:00b2  undefined2 0000h
1020:00b4  undefined2 0000h
1020:00b6  undefined2 0000h
; undefined 1 bytes at 1020:00b8
1020:00b9  undefined1 01h
; undefined 24 bytes at 1020:00ba
1020:00d2  undefined2 0000h
1020:00d4  undefined2 0000h
1020:00d6  undefined2 0000h
; undefined 7 bytes at 1020:00d8
1020:00df  undefined1 00h
; undefined 4 bytes at 1020:00e0
1020:00e4  undefined2 1000h
1020:00e6  undefined2 0000h
1020:00e8  undefined2 0000h
; undefined 2 bytes at 1020:00ea
1020:00ec  undefined2 0000h
1020:00ee  undefined2 0000h
1020:00f0  undefined2 0000h
1020:00f2  undefined2 0000h
; undefined 12 bytes at 1020:00f4
1020:0100  undefined2 0000h
1020:0102  ds "R6000\r\n- stack overflow\r\n"
; undefined 2 bytes at 1020:011c
1020:011e  ds "R6003\r\n- integer divide by 0\r\n"
; undefined 2 bytes at 1020:013d
1020:013f  ds "R6009\r\n- not enough space for environment\r\n"
; undefined 2 bytes at 1020:016b
1020:016d  ds "R6018\r\n- unexpected heap error\r\n"
; undefined 7 bytes at 1020:018e
1020:0195  ds "run-time error "
; undefined 2 bytes at 1020:01a5
1020:01a7  ds "R6002\r\n- floating-point support not loaded\r\n"
; undefined 8 bytes at 1020:01d4
1028:0004  ds "VS_VERSION_INFO"
; undefined 56 bytes at 1028:0014
1028:004c  ds "StringFileInfo"
; undefined 20 bytes at 1028:005c
1028:0070  ds "CompanyName"
1028:007c  ds "Microsoft Corporation"
; undefined 4 bytes at 1028:0094
1028:0098  ds "FileDescription"
1028:00a8  ds "Microsoft DirectX DXBug/DXInfo"
; undefined 4 bytes at 1028:00c8
1028:00cc  ds "FileVersion"
; undefined 20 bytes at 1028:00d8
1028:00ec  ds "InternalName"
1028:00fc  ds "devnode2.dll"
; undefined 4 bytes at 1028:010c
1028:0110  ds "LegalCopyright"
; undefined 11 bytes at 1028:0120
1028:012b  ds " Microsoft Corp. 1994-1997"
; undefined 4 bytes at 1028:0148
1028:014c  ds "OriginalFilename"
1028:0160  ds "devnode2.dll"
; undefined 4 bytes at 1028:0170
1028:0174  ds "ProductName"
; undefined 40 bytes at 1028:0180
1028:01a8  ds "ProductVersion"
; undefined 20 bytes at 1028:01b8
1028:01cc  ds "VarFileInfo"
; undefined 4 bytes at 1028:01d8
1028:01dc  ds "Translation"
; undefined 104 bytes at 1028:01e8
