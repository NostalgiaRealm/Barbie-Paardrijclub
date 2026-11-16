; Ghidra listing for vmcpd.x86 (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.

; ==== FUNCTION VxD_control entry=00100000 sig=undefined VxD_control(void)
00100000  83f800               CMP EAX,0x0
00100003  0f84f7ff0f00         JZ 0x00200000
00100009  83f801               CMP EAX,0x1
0010000c  0f843d001000         JZ 0x0020004f
00100012  83f803               CMP EAX,0x3
00100015  0f8469030000         JZ 0x00100384
0010001b  83f807               CMP EAX,0x7
0010001e  0f8460030000         JZ 0x00100384
00100024  83f81d               CMP EAX,0x1d
00100027  0f8457030000         JZ 0x00100384
0010002d  83f81e               CMP EAX,0x1e
00100030  0f845a030000         JZ 0x00100390
00100036  83f821               CMP EAX,0x21
00100039  0f846e030000         JZ 0x001003ad
0010003f  83f80c               CMP EAX,0xc
00100042  0f845f030000         JZ 0x001003a7
00100048  83f805               CMP EAX,0x5
0010004b  0f849f030000         JZ 0x001003f0
00100051  f8                   CLC
00100052  c3                   RET

; ==== FUNCTION VxD_protected_api entry=00100053 sig=undefined VxD_protected_api(void)
00100053  0fb7451c             MOVZX EAX,word ptr [EBP + 0x1c]
00100057  6683f801             CMP AX,0x1
0010005b  7411                 JZ 0x0010006e
0010005d  6683f800             CMP AX,0x0
00100061  7534                 JNZ 0x00100097
00100063  0fb705ec071000       MOVZX EAX,word ptr [0x001007ec]
0010006a  86e0                 XCHG AL,AH
0010006c  eb20                 JMP 0x0010008e
0010006e  8b0d10081000         MOV ECX,dword ptr [0x00100810]
00100074  b801000000           MOV EAX,0x1
00100079  f6c101               TEST CL,0x1
0010007c  7410                 JZ 0x0010008e
0010007e  0c02                 OR AL,0x2
00100080  f6c102               TEST CL,0x2
00100083  7402                 JZ 0x00100087
00100085  0c04                 OR AL,0x4
00100087  f6c108               TEST CL,0x8
0010008a  7402                 JZ 0x0010008e
0010008c  0c08                 OR AL,0x8
0010008e  66894518             MOV word ptr [EBP + 0x18],AX
00100092  80652cfe             AND byte ptr [EBP + 0x2c],0xfe
00100096  c3                   RET
00100097  804d2c01             OR byte ptr [EBP + 0x2c],0x1
0010009b  ebf9                 JMP 0x00100096

; ==== FUNCTION VxD_service_0000 entry=0010009d sig=undefined VxD_service_0000(void)
0010009d  f6051008100010       TEST byte ptr [0x00100810],0x10
001000a4  7505                 JNZ 0x001000ab
001000a6  e84d001000           CALL 0x002000f8
001000ab  0fb705ec071000       MOVZX EAX,word ptr [0x001007ec]
001000b2  86e0                 XCHG AL,AH
001000b4  2bc9                 SUB ECX,ECX
001000b6  f6051008100002       TEST byte ptr [0x00100810],0x2
001000bd  740d                 JZ 0x001000cc
001000bf  50                   PUSH EAX
001000c0  b103                 MOV CL,0x3
001000c2  0f20c0               MOV EAX,CR0
001000c5  a810                 TEST AL,0x10
001000c7  7502                 JNZ 0x001000cb
001000c9  fec9                 DEC CL
001000cb  58                   POP EAX
001000cc  f8                   CLC
001000cd  c3                   RET

; ==== FUNCTION VxD_service_0001 entry=001000ce sig=undefined VxD_service_0001(void)
001000ce  57                   PUSH EDI
001000cf  cd20                 INT 0x20
001000d1  ddw 1010Dh
001000d5  cd20                 INT 0x20
001000d7  ddw 110003h
001000db  d1e8                 SHR EAX,0x1
001000dd  83e003               AND EAX,0x3
001000e0  5f                   POP EDI
001000e1  c3                   RET

; ==== FUNCTION VxD_service_0002 entry=001000e2 sig=undefined VxD_service_0002(void)
001000e2  50                   PUSH EAX
001000e3  52                   PUSH EDX
001000e4  57                   PUSH EDI
001000e5  cd20                 INT 0x20
001000e7  ddw 1010Dh
001000eb  83e003               AND EAX,0x3
001000ee  d1e0                 SHL EAX,0x1
001000f0  cd20                 INT 0x20
001000f2  ddw 110004h
001000f6  5f                   POP EDI
001000f7  5a                   POP EDX
001000f8  58                   POP EAX
001000f9  c3                   RET

; ==== FUNCTION VxD_service_0003 entry=001000fa sig=undefined VxD_service_0003(void)
001000fa  57                   PUSH EDI
001000fb  8bc7                 MOV EAX,EDI
001000fd  033d40081000         ADD EDI,dword ptr [0x00100840]
00100103  8b3f                 MOV EDI,dword ptr [EDI]
00100105  0bff                 OR EDI,EDI
00100107  7507                 JNZ 0x00100110
00100109  8bf8                 MOV EDI,EAX
0010010b  e824060000           CALL 0x00100734
00100110  8b07                 MOV EAX,dword ptr [EDI]
00100112  83e006               AND EAX,0x6
00100115  8b3d34081000         MOV EDI,dword ptr [0x00100834]
0010011b  0bff                 OR EDI,EDI
0010011d  7408                 JZ 0x00100127
0010011f  cd20                 INT 0x20
00100121  ddw 10109h
00100125  7402                 JZ 0x00100129
00100127  0c08                 OR AL,0x8
00100129  5f                   POP EDI
0010012a  c3                   RET

; ==== FUNCTION VxD_service_0004 entry=0010012b sig=undefined VxD_service_0004(void)
0010012b  8bd7                 MOV EDX,EDI
0010012d  031540081000         ADD EDX,dword ptr [0x00100840]
00100133  8b12                 MOV EDX,dword ptr [EDX]
00100135  0bd2                 OR EDX,EDX
00100137  750b                 JNZ 0x00100144
00100139  57                   PUSH EDI
0010013a  50                   PUSH EAX
0010013b  e8f4050000           CALL 0x00100734
00100140  8bd7                 MOV EDX,EDI
00100142  58                   POP EAX
00100143  5f                   POP EDI
00100144  83e006               AND EAX,0x6
00100147  8022f9               AND byte ptr [EDX],0xf9
0010014a  0902                 OR dword ptr [EDX],EAX
0010014c  a804                 TEST AL,0x4
0010014e  7421                 JZ 0x00100171
00100150  812277ffffff         AND dword ptr [EDX],0xffffff77
00100156  3b3d34081000         CMP EDI,dword ptr [0x00100834]
0010015c  7513                 JNZ 0x00100171
0010015e  c7053408100000000000 MOV dword ptr [0x00100834],0x0
00100168  0f20c0               MOV EAX,CR0
0010016b  83c808               OR EAX,0x8
0010016e  0f22c0               MOV CR0,EAX
00100171  cd20                 INT 0x20
00100173  ddw 10109h
00100177  7507                 JNZ 0x00100180
00100179  57                   PUSH EDI
0010017a  e8dc000000           CALL 0x0010025b
0010017f  5f                   POP EDI
00100180  c3                   RET

; ==== FUNCTION VxD_service_0005 entry=00100181 sig=undefined VxD_service_0005(void)
00100181  f6051008100002       TEST byte ptr [0x00100810],0x2
00100188  744e                 JZ 0x001001d8
0010018a  51                   PUSH ECX
0010018b  56                   PUSH ESI
0010018c  57                   PUSH EDI
0010018d  8bcf                 MOV ECX,EDI
0010018f  030d40081000         ADD ECX,dword ptr [0x00100840]
00100195  8b09                 MOV ECX,dword ptr [ECX]
00100197  0bc9                 OR ECX,ECX
00100199  7509                 JNZ 0x001001a4
0010019b  57                   PUSH EDI
0010019c  e893050000           CALL 0x00100734
001001a1  8bcf                 MOV ECX,EDI
001001a3  5f                   POP EDI
001001a4  f60180               TEST byte ptr [ECX],0x80
001001a7  750a                 JNZ 0x001001b3
001001a9  e837010000           CALL 0x001002e5
001001ae  e8cd000000           CALL 0x00100280
001001b3  3b3d34081000         CMP EDI,dword ptr [0x00100834]
001001b9  750e                 JNZ 0x001001c9
001001bb  e825010000           CALL 0x001002e5
001001c0  0f20c0               MOV EAX,CR0
001001c3  83c808               OR EAX,0x8
001001c6  0f22c0               MOV CR0,EAX
001001c9  8bfe                 MOV EDI,ESI
001001cb  8d7104               LEA ESI,[ECX + 0x4]
001001ce  b91b000000           MOV ECX,0x1b
001001d3  f3a5                 MOVSD.REP ES:EDI,ESI
001001d5  5f                   POP EDI
001001d6  5e                   POP ESI
001001d7  59                   POP ECX
001001d8  c3                   RET

; ==== FUNCTION VxD_service_0006 entry=001001d9 sig=undefined VxD_service_0006(void)
001001d9  f6051008100002       TEST byte ptr [0x00100810],0x2
001001e0  7448                 JZ 0x0010022a
001001e2  51                   PUSH ECX
001001e3  56                   PUSH ESI
001001e4  57                   PUSH EDI
001001e5  8bcf                 MOV ECX,EDI
001001e7  030d40081000         ADD ECX,dword ptr [0x00100840]
001001ed  8b09                 MOV ECX,dword ptr [ECX]
001001ef  0bc9                 OR ECX,ECX
001001f1  7509                 JNZ 0x001001fc
001001f3  57                   PUSH EDI
001001f4  e83b050000           CALL 0x00100734
001001f9  8bcf                 MOV ECX,EDI
001001fb  5f                   POP EDI
001001fc  8021f7               AND byte ptr [ECX],0xf7
001001ff  800980               OR byte ptr [ECX],0x80
00100202  3b3d34081000         CMP EDI,dword ptr [0x00100834]
00100208  7513                 JNZ 0x0010021d
0010020a  c7053408100000000000 MOV dword ptr [0x00100834],0x0
00100214  0f20c0               MOV EAX,CR0
00100217  83c808               OR EAX,0x8
0010021a  0f22c0               MOV CR0,EAX
0010021d  8d7904               LEA EDI,[ECX + 0x4]
00100220  b91b000000           MOV ECX,0x1b
00100225  f3a5                 MOVSD.REP ES:EDI,ESI
00100227  5f                   POP EDI
00100228  5e                   POP ESI
00100229  59                   POP ECX
0010022a  c3                   RET

; ==== FUNCTION VxD_service_0008 entry=0010022b sig=undefined VxD_service_0008(void)
0010022b  f6051008100002       TEST byte ptr [0x00100810],0x2
00100232  7426                 JZ 0x0010025a
00100234  51                   PUSH ECX
00100235  8bcf                 MOV ECX,EDI
00100237  030d40081000         ADD ECX,dword ptr [0x00100840]
0010023d  8b09                 MOV ECX,dword ptr [ECX]
0010023f  0bc9                 OR ECX,ECX
00100241  750b                 JNZ 0x0010024e
00100243  57                   PUSH EDI
00100244  50                   PUSH EAX
00100245  e8ea040000           CALL 0x00100734
0010024a  58                   POP EAX
0010024b  8bcf                 MOV ECX,EDI
0010024d  5f                   POP EDI
0010024e  83e001               AND EAX,0x1
00100251  c1e004               SHL EAX,0x4
00100254  8021ef               AND byte ptr [ECX],0xef
00100257  0901                 OR dword ptr [ECX],EAX
00100259  59                   POP ECX
0010025a  c3                   RET

; ==== FUNCTION sub_0010025b entry=0010025b sig=undefined sub_0010025b(void)
0010025b  8bd7                 MOV EDX,EDI
0010025d  033d40081000         ADD EDI,dword ptr [0x00100840]
00100263  8b3f                 MOV EDI,dword ptr [EDI]
00100265  0bff                 OR EDI,EDI
00100267  7507                 JNZ 0x00100270
00100269  8bfa                 MOV EDI,EDX
0010026b  e8c4040000           CALL 0x00100734
00100270  8b17                 MOV EDX,dword ptr [EDI]
00100272  80e20e               AND DL,0xe
00100275  0f20c0               MOV EAX,CR0
00100278  24f9                 AND AL,0xf9
0010027a  0ac2                 OR AL,DL
0010027c  0f22c0               MOV CR0,EAX
0010027f  c3                   RET

; ==== FUNCTION relocation_candidate_00100280 entry=00100280 sig=undefined relocation_candidate_00100280(void)
00100280  893d34081000         MOV dword ptr [0x00100834],EDI
00100286  57                   PUSH EDI
00100287  033d40081000         ADD EDI,dword ptr [0x00100840]
0010028d  8b3f                 MOV EDI,dword ptr [EDI]
0010028f  0bff                 OR EDI,EDI
00100291  7508                 JNZ 0x0010029b
00100293  8b3c24               MOV EDI,dword ptr [ESP]
00100296  e899040000           CALL 0x00100734
0010029b  0f06                 CLTS
0010029d  0fba2f07             BTS dword ptr [EDI],0x7
001002a1  730a                 JNC 0x001002ad
001002a3  dd6704               FRSTOR [EDI + 0x4]
001002a6  f60708               TEST byte ptr [EDI],0x8
001002a9  752f                 JNZ 0x001002da
001002ab  5f                   POP EDI
001002ac  c3                   RET
001002ad  804f0101             OR byte ptr [EDI + 0x1],0x1
001002b1  f6051008100002       TEST byte ptr [0x00100810],0x2
001002b8  7402                 JZ 0x001002bc
001002ba  dbe3                 FNINIT
001002bc  f60710               TEST byte ptr [EDI],0x10
001002bf  7412                 JZ 0x001002d3
001002c1  d97f04               FNSTCW word ptr [EDI + 0x4]
001002c4  66816704fffc         AND word ptr [EDI + 0x4],0xfcff
001002ca  66814f040002         OR word ptr [EDI + 0x4],0x200
001002d0  d96f04               FLDCW word ptr [EDI + 0x4]
001002d3  9b                   WAIT
001002d4  806701fe             AND byte ptr [EDI + 0x1],0xfe
001002d8  ebd1                 JMP 0x001002ab
001002da  0f20c0               MOV EAX,CR0
001002dd  83c808               OR EAX,0x8
001002e0  0f22c0               MOV CR0,EAX
001002e3  ebc6                 JMP 0x001002ab

; ==== FUNCTION relocation_candidate_001002e5 entry=001002e5 sig=undefined relocation_candidate_001002e5(void)
001002e5  57                   PUSH EDI
001002e6  8b3d34081000         MOV EDI,dword ptr [0x00100834]
001002ec  85ff                 TEST EDI,EDI
001002ee  742b                 JZ 0x0010031b
001002f0  033d40081000         ADD EDI,dword ptr [0x00100840]
001002f6  8b3f                 MOV EDI,dword ptr [EDI]
001002f8  0bff                 OR EDI,EDI
001002fa  7508                 JNZ 0x00100304
001002fc  8b3c24               MOV EDI,dword ptr [ESP]
001002ff  e830040000           CALL 0x00100734
00100304  804f0101             OR byte ptr [EDI + 0x1],0x1
00100308  0f06                 CLTS
0010030a  dd7704               FNSAVE [EDI + 0x4]
0010030d  c7053408100000000000 MOV dword ptr [0x00100834],0x0
00100317  806701fe             AND byte ptr [EDI + 0x1],0xfe
0010031b  5f                   POP EDI
0010031c  c3                   RET

; ==== FUNCTION relocation_candidate_0010031d entry=0010031d sig=undefined relocation_candidate_0010031d(void)
0010031d  8b17                 MOV EDX,dword ptr [EDI]
0010031f  81e200000010         AND EDX,0x10000000
00100325  7439                 JZ 0x00100360
00100327  f6051008100001       TEST byte ptr [0x00100810],0x1
0010032e  744e                 JZ 0x0010037e
00100330  57                   PUSH EDI
00100331  033d40081000         ADD EDI,dword ptr [0x00100840]
00100337  8b3f                 MOV EDI,dword ptr [EDI]
00100339  0bff                 OR EDI,EDI
0010033b  7437                 JZ 0x00100374
0010033d  ff47fc               INC dword ptr [EDI + -0x4]
00100340  8b57fc               MOV EDX,dword ptr [EDI + -0x4]
00100343  5f                   POP EDI
00100344  393d34081000         CMP dword ptr [0x00100834],EDI
0010034a  7424                 JZ 0x00100370
0010034c  81fa00010000         CMP EDX,0x100
00100352  7f21                 JG 0x00100375
00100354  e88cffffff           CALL 0x001002e5
00100359  e822ffffff           CALL 0x00100280
0010035e  eb1e                 JMP 0x0010037e
00100360  3b0534081000         CMP EAX,dword ptr [0x00100834]
00100366  740d                 JZ 0x00100375
00100368  3b3d34081000         CMP EDI,dword ptr [0x00100834]
0010036e  750e                 JNZ 0x0010037e
00100370  0f06                 CLTS
00100372  eb0a                 JMP 0x0010037e
00100374  5f                   POP EDI
00100375  0f20c0               MOV EAX,CR0
00100378  83c808               OR EAX,0x8
0010037b  0f22c0               MOV CR0,EAX
0010037e  e8d8feffff           CALL 0x0010025b
00100383  c3                   RET
00100384  33c0                 XOR EAX,EAX
00100386  033d40081000         ADD EDI,dword ptr [0x00100840]
0010038c  8907                 MOV dword ptr [EDI],EAX
0010038e  f8                   CLC
0010038f  c3                   RET
00100390  033d40081000         ADD EDI,dword ptr [0x00100840]
00100396  8b07                 MOV EAX,dword ptr [EDI]
00100398  0bc0                 OR EAX,EAX
0010039a  7509                 JNZ 0x001003a5
0010039c  0f20c0               MOV EAX,CR0
0010039f  83c808               OR EAX,0x8
001003a2  0f22c0               MOV CR0,EAX
001003a5  f8                   CLC
001003a6  c3                   RET
001003a7  cd20                 INT 0x20
001003a9  ddw 1010Dh
001003ad  f6051008100002       TEST byte ptr [0x00100810],0x2
001003b4  741b                 JZ 0x001003d1
001003b6  3b3d34081000         CMP EDI,dword ptr [0x00100834]
001003bc  7513                 JNZ 0x001003d1
001003be  c7053408100000000000 MOV dword ptr [0x00100834],0x0
001003c8  0f20c0               MOV EAX,CR0
001003cb  83c808               OR EAX,0x8
001003ce  0f22c0               MOV CR0,EAX
001003d1  033d40081000         ADD EDI,dword ptr [0x00100840]
001003d7  8b07                 MOV EAX,dword ptr [EDI]
001003d9  0bc0                 OR EAX,EAX
001003db  7411                 JZ 0x001003ee
001003dd  83e804               SUB EAX,0x4
001003e0  56                   PUSH ESI
001003e1  8b3544081000         MOV ESI,dword ptr [0x00100844]
001003e7  cd20                 INT 0x20
001003e9  ddw 100A2h
001003ed  5e                   POP ESI
001003ee  f8                   CLC
001003ef  c3                   RET
001003f0  0f20c0               MOV EAX,CR0
001003f3  83e0e1               AND EAX,0xffffffe1
001003f6  0b0538081000         OR EAX,dword ptr [0x00100838]
001003fc  0f22c0               MOV CR0,EAX
001003ff  66a110004000         MOV AX,[0x00400010]
00100405  2402                 AND AL,0x2
00100407  080510040000         OR byte ptr [0x00000410],AL
0010040d  f8                   CLC
0010040e  c3                   RET

; ==== FUNCTION sub_0010040f entry=0010040f sig=undefined sub_0010040f(void)
0010040f  56                   PUSH ESI
00100410  8b3540081000         MOV ESI,dword ptr [0x00100840]
00100416  8b343e               MOV ESI,dword ptr [ESI + EDI*0x1]
00100419  55                   PUSH EBP
0010041a  cd20                 INT 0x20
0010041c  ddw 2A0008h
00100420  83c404               ADD ESP,0x4
00100423  83f801               CMP EAX,0x1
00100426  7410                 JZ 0x00100438
00100428  0f06                 CLTS
0010042a  8026f7               AND byte ptr [ESI],0xf7
0010042d  83f802               CMP EAX,0x2
00100430  7406                 JZ 0x00100438
00100432  cd20                 INT 0x20
00100434  ddw 2A0006h
00100438  f8                   CLC
00100439  5e                   POP ESI
0010043a  c3                   RET

; ==== FUNCTION sub_0010043b entry=0010043b sig=undefined sub_0010043b(void)
0010043b  f9                   STC

; ==== FUNCTION relocation_candidate_0010043c entry=0010043c sig=undefined relocation_candidate_0010043c(void)
0010043c  ac                   LODSB ESI

; ==== FUNCTION relocation_candidate_0010043d entry=0010043d sig=undefined relocation_candidate_0010043d(void)
0010043d  f8                   CLC

; ==== FUNCTION relocation_candidate_0010043e entry=0010043e sig=undefined relocation_candidate_0010043e(void)
0010043e  c3                   RET
0010043f  db[8] 

; ==== FUNCTION VxD_service_0007 entry=00100447 sig=undefined VxD_service_0007(void)
00100447  55                   PUSH EBP
00100448  8bec                 MOV EBP,ESP
0010044a  53                   PUSH EBX
0010044b  56                   PUSH ESI
0010044c  57                   PUSH EDI
0010044d  cd20                 INT 0x20
0010044f  ddw 10001h
00100453  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00100456  0fb7450c             MOVZX EAX,word ptr [EBP + 0xc]
0010045a  f60320               TEST byte ptr [EBX],0x20
0010045d  7511                 JNZ 0x00100470
0010045f  c1e004               SHL EAX,0x4
00100462  03f0                 ADD ESI,EAX
00100464  037304               ADD ESI,dword ptr [EBX + 0x4]
00100467  8bde                 MOV EBX,ESI
00100469  ba01000000           MOV EDX,0x1
0010046e  eb3c                 JMP 0x001004ac
00100470  6a00                 PUSH 0x0
00100472  50                   PUSH EAX
00100473  53                   PUSH EBX
00100474  cd20                 INT 0x20
00100476  ddw 1006Eh
0010047a  83c40c               ADD ESP,0xc
0010047d  83f8ff               CMP EAX,-0x1
00100480  0f84c5000000         JZ 0x0010054b
00100486  03f0                 ADD ESI,EAX
00100488  8bde                 MOV EBX,ESI
0010048a  0f02450c             LAR EAX,dword ptr [EBP + 0xc]
0010048e  0f85b7000000         JNZ 0x0010054b
00100494  66250018             AND AX,0x1800
00100498  663d0018             CMP AX,0x1800
0010049c  0f85a9000000         JNZ 0x0010054b
001004a2  2bd2                 SUB EDX,EDX
001004a4  a900004000           TEST EAX,0x400000
001004a9  7501                 JNZ 0x001004ac
001004ab  42                   INC EDX
001004ac  e88affffff           CALL 0x0010043b
001004b1  0f8294000000         JC 0x0010054b
001004b7  3c9b                 CMP AL,0x9b
001004b9  0f8483000000         JZ 0x00100542
001004bf  bf3f041000           MOV EDI,0x10043f
001004c4  b908000000           MOV ECX,0x8
001004c9  fc                   CLD
001004ca  f2ae                 SCASB.REPNE ES:EDI
001004cc  7509                 JNZ 0x001004d7
001004ce  3c67                 CMP AL,0x67
001004d0  75da                 JNZ 0x001004ac
001004d2  83f201               XOR EDX,0x1
001004d5  ebd5                 JMP 0x001004ac
001004d7  8ae0                 MOV AH,AL
001004d9  24f8                 AND AL,0xf8
001004db  3cd8                 CMP AL,0xd8
001004dd  756c                 JNZ 0x0010054b
001004df  e857ffffff           CALL 0x0010043b
001004e4  7265                 JC 0x0010054b
001004e6  663de0df             CMP AX,0xdfe0
001004ea  750f                 JNZ 0x001004fb
001004ec  cd20                 INT 0x20
001004ee  ddw 10108h
001004f2  8b7f10               MOV EDI,dword ptr [EDI + 0x10]
001004f5  66c7471cffff         MOV word ptr [EDI + 0x1c],0xffff
001004fb  3cc0                 CMP AL,0xc0
001004fd  7343                 JNC 0x00100542
001004ff  8ac8                 MOV CL,AL
00100501  8ae8                 MOV CH,AL
00100503  c0e906               SHR CL,0x6
00100506  80e507               AND CH,0x7
00100509  0ad2                 OR DL,DL
0010050b  740b                 JZ 0x00100518
0010050d  6681f90006           CMP CX,0x600
00100512  7529                 JNZ 0x0010053d
00100514  b102                 MOV CL,0x2
00100516  eb25                 JMP 0x0010053d
00100518  6681f90005           CMP CX,0x500
0010051d  741c                 JZ 0x0010053b
0010051f  80fd04               CMP CH,0x4
00100522  7512                 JNZ 0x00100536
00100524  e812ffffff           CALL 0x0010043b
00100529  7220                 JC 0x0010054b
0010052b  2407                 AND AL,0x7
0010052d  8ae8                 MOV CH,AL
0010052f  6681f90005           CMP CX,0x500
00100534  7405                 JZ 0x0010053b
00100536  80f902               CMP CL,0x2
00100539  7502                 JNZ 0x0010053d
0010053b  b104                 MOV CL,0x4
0010053d  0fb6c9               MOVZX ECX,CL
00100540  03f1                 ADD ESI,ECX
00100542  2bf3                 SUB ESI,EBX
00100544  8bc6                 MOV EAX,ESI
00100546  5f                   POP EDI
00100547  5e                   POP ESI
00100548  5b                   POP EBX
00100549  c9                   LEAVE
0010054a  c3                   RET
0010054b  33c0                 XOR EAX,EAX
0010054d  ebf7                 JMP 0x00100546

; ==== FUNCTION gap_code_0010054f entry=0010054f sig=undefined gap_code_0010054f(void)
0010054f  eb06                 JMP 0x00100557

; ==== FUNCTION gap_code_00100551 entry=00100551 sig=undefined gap_code_00100551(void)
00100551  ff2548081000         JMP dword ptr [0x00100848]

; ==== FUNCTION relocation_candidate_00100557 entry=00100557 sig=undefined relocation_candidate_00100557(void)
00100557  e855000000           CALL 0x001005b1
0010055c  7201                 JC 0x0010055f
0010055e  c3                   RET
0010055f  ff2548081000         JMP dword ptr [0x00100848]

; ==== FUNCTION gap_code_00100565 entry=00100565 sig=undefined gap_code_00100565(void)
00100565  eb06                 JMP 0x0010056d

; ==== FUNCTION gap_code_00100567 entry=00100567 sig=undefined gap_code_00100567(void)
00100567  ff2550081000         JMP dword ptr [0x00100850]

; ==== FUNCTION relocation_candidate_0010056d entry=0010056d sig=undefined relocation_candidate_0010056d(void)
0010056d  57                   PUSH EDI
0010056e  cd20                 INT 0x20
00100570  ddw 10108h
00100574  0f20c0               MOV EAX,CR0
00100577  50                   PUSH EAX
00100578  24fb                 AND AL,0xfb
0010057a  0f22c0               MOV CR0,EAX
0010057d  83c9ff               OR ECX,0xffffffff
00100580  e82c000000           CALL 0x001005b1
00100585  5a                   POP EDX
00100586  5f                   POP EDI
00100587  720c                 JC 0x00100595
00100589  83e204               AND EDX,0x4
0010058c  0f20c0               MOV EAX,CR0
0010058f  0bc2                 OR EAX,EDX
00100591  0f22c0               MOV CR0,EAX
00100594  c3                   RET
00100595  ff2550081000         JMP dword ptr [0x00100850]

; ==== FUNCTION gap_code_0010059b entry=0010059b sig=undefined gap_code_0010059b(void)
0010059b  eb06                 JMP 0x001005a3

; ==== FUNCTION gap_code_0010059d entry=0010059d sig=undefined gap_code_0010059d(void)
0010059d  ff254c081000         JMP dword ptr [0x0010084c]

; ==== FUNCTION relocation_candidate_001005a3 entry=001005a3 sig=undefined relocation_candidate_001005a3(void)
001005a3  e809000000           CALL 0x001005b1
001005a8  7201                 JC 0x001005ab
001005aa  c3                   RET
001005ab  ff254c081000         JMP dword ptr [0x0010084c]

; ==== FUNCTION sub_001005b1 entry=001005b1 sig=undefined sub_001005b1(void)
001005b1  0f20c0               MOV EAX,CR0
001005b4  0fbae002             BT EAX,0x2
001005b8  7276                 JC 0x00100630
001005ba  0fba251008100000     BT dword ptr [0x00100810],0x0
001005c2  f5                   CMC
001005c3  7247                 JC 0x0010060c
001005c5  fb                   STI
001005c6  0fba251008100001     BT dword ptr [0x00100810],0x1
001005ce  7346                 JNC 0x00100616
001005d0  3b3d34081000         CMP EDI,dword ptr [0x00100834]
001005d6  7411                 JZ 0x001005e9
001005d8  51                   PUSH ECX
001005d9  e86f000000           CALL 0x0010064d
001005de  e802fdffff           CALL 0x001002e5
001005e3  59                   POP ECX
001005e4  e897fcffff           CALL 0x00100280
001005e9  a140081000           MOV EAX,[0x00100840]
001005ee  8b0407               MOV EAX,dword ptr [EDI + EAX*0x1]
001005f1  f60008               TEST byte ptr [EAX],0x8
001005f4  7517                 JNZ 0x0010060d
001005f6  57                   PUSH EDI
001005f7  033d40081000         ADD EDI,dword ptr [0x00100840]
001005fd  8b3f                 MOV EDI,dword ptr [EDI]
001005ff  0bff                 OR EDI,EDI
00100601  7407                 JZ 0x0010060a
00100603  c747fc00000000       MOV dword ptr [EDI + -0x4],0x0
0010060a  5f                   POP EDI
0010060b  f8                   CLC
0010060c  c3                   RET
0010060d  57                   PUSH EDI
0010060e  e8fcfdffff           CALL 0x0010040f
00100613  5f                   POP EDI
00100614  ebe0                 JMP 0x001005f6
00100616  e832000000           CALL 0x0010064d
0010061b  ff7528               PUSH dword ptr [EBP + 0x28]
0010061e  ff7524               PUSH dword ptr [EBP + 0x24]
00100621  cd20                 INT 0x20
00100623  ddw 110007h
00100627  83c408               ADD ESP,0x8
0010062a  014524               ADD dword ptr [EBP + 0x24],EAX
0010062d  f8                   CLC
0010062e  ebdc                 JMP 0x0010060c
00100630  e818000000           CALL 0x0010064d
00100635  cd20                 INT 0x20
00100637  ddw 10004h
0010063b  f9                   STC
0010063c  75ce                 JNZ 0x0010060c
0010063e  fb                   STI
0010063f  57                   PUSH EDI
00100640  55                   PUSH EBP
00100641  cd20                 INT 0x20
00100643  ddw 2A0007h
00100647  83c408               ADD ESP,0x8
0010064a  f8                   CLC
0010064b  ebbf                 JMP 0x0010060c

; ==== FUNCTION sub_0010064d entry=0010064d sig=undefined sub_0010064d(void)
0010064d  57                   PUSH EDI
0010064e  50                   PUSH EAX
0010064f  83f9ff               CMP ECX,-0x1
00100652  7406                 JZ 0x0010065a
00100654  f6470310             TEST byte ptr [EDI + 0x3],0x10
00100658  743a                 JZ 0x00100694
0010065a  0f20c0               MOV EAX,CR0
0010065d  0fbae002             BT EAX,0x2
00100661  7229                 JC 0x0010068c
00100663  0fba251008100000     BT dword ptr [0x00100810],0x0
0010066b  7321                 JNC 0x0010068e
0010066d  0fba251008100001     BT dword ptr [0x00100810],0x1
00100675  7317                 JNC 0x0010068e
00100677  8bc7                 MOV EAX,EDI
00100679  030540081000         ADD EAX,dword ptr [0x00100840]
0010067f  8b00                 MOV EAX,dword ptr [EAX]
00100681  0bc0                 OR EAX,EAX
00100683  7505                 JNZ 0x0010068a
00100685  e8aa000000           CALL 0x00100734
0010068a  eb08                 JMP 0x00100694
0010068c  eb00                 JMP 0x0010068e
0010068e  cd20                 INT 0x20
00100690  ddw 2A0018h
00100694  58                   POP EAX
00100695  5f                   POP EDI
00100696  c3                   RET

; ==== FUNCTION relocation_candidate_00100697 entry=00100697 sig=undefined relocation_candidate_00100697(void)
00100697  57                   PUSH EDI
00100698  cd20                 INT 0x20
0010069a  ddw 10108h
0010069e  8bd8                 MOV EBX,EAX
001006a0  2ac0                 SUB AL,AL
001006a2  e6f0                 OUT 0xf0,AL
001006a4  8bc3                 MOV EAX,EBX
001006a6  cd20                 INT 0x20
001006a8  ddw 30004h
001006ac  3b3d34081000         CMP EDI,dword ptr [0x00100834]
001006b2  7548                 JNZ 0x001006fc
001006b4  8b3540081000         MOV ESI,dword ptr [0x00100840]
001006ba  8b3437               MOV ESI,dword ptr [EDI + ESI*0x1]
001006bd  f70648010000         TEST dword ptr [ESI],0x148
001006c3  7537                 JNZ 0x001006fc
001006c5  0fba3605             BTR dword ptr [ESI],0x5
001006c9  7231                 JC 0x001006fc
001006cb  cd20                 INT 0x20
001006cd  ddw 2A001Bh
001006d1  0bc0                 OR EAX,EAX
001006d3  740e                 JZ 0x001006e3
001006d5  0f20c0               MOV EAX,CR0
001006d8  83c808               OR EAX,0x8
001006db  0f22c0               MOV CR0,EAX
001006de  830e28               OR dword ptr [ESI],0x28
001006e1  eb19                 JMP 0x001006fc
001006e3  800e40               OR byte ptr [ESI],0x40
001006e6  8bd3                 MOV EDX,EBX
001006e8  8bdf                 MOV EBX,EDI
001006ea  2bc0                 SUB EAX,EAX
001006ec  b948010000           MOV ECX,0x148
001006f1  beff061000           MOV ESI,0x1006ff
001006f6  cd20                 INT 0x20
001006f8  ddw 1015Ah
001006fc  5f                   POP EDI
001006fd  f8                   CLC
001006fe  c3                   RET

; ==== FUNCTION relocation_candidate_001006ff entry=001006ff sig=undefined relocation_candidate_001006ff(void)
001006ff  b901000000           MOV ECX,0x1
00100704  cd20                 INT 0x20
00100706  ddw 1001Fh
0010070a  8bc2                 MOV EAX,EDX
0010070c  cd20                 INT 0x20
0010070e  ddw 30002h
00100712  c3                   RET

; ==== FUNCTION relocation_candidate_00100713 entry=00100713 sig=undefined relocation_candidate_00100713(void)
00100713  cd20                 INT 0x20
00100715  ddw 10020h
00100719  c3                   RET

; ==== FUNCTION relocation_candidate_0010071a entry=0010071a sig=undefined relocation_candidate_0010071a(void)
0010071a  57                   PUSH EDI
0010071b  cd20                 INT 0x20
0010071d  ddw 30003h
00100721  cd20                 INT 0x20
00100723  ddw 10108h
00100727  033d40081000         ADD EDI,dword ptr [0x00100840]
0010072d  8b3f                 MOV EDI,dword ptr [EDI]
0010072f  8027bf               AND byte ptr [EDI],0xbf
00100732  5f                   POP EDI
00100733  c3                   RET

; ==== FUNCTION VxD_service_0009 entry=00100734 sig=undefined VxD_service_0009(void)
00100734  51                   PUSH ECX
00100735  57                   PUSH EDI
00100736  033d40081000         ADD EDI,dword ptr [0x00100840]
0010073c  8b0f                 MOV ECX,dword ptr [EDI]
0010073e  0bc9                 OR ECX,ECX
00100740  7406                 JZ 0x00100748
00100742  8b3c24               MOV EDI,dword ptr [ESP]
00100745  51                   PUSH ECX
00100746  eb53                 JMP 0x0010079b
00100748  56                   PUSH ESI
00100749  8b3544081000         MOV ESI,dword ptr [0x00100844]
0010074f  cd20                 INT 0x20
00100751  ddw 1009Dh
00100755  5e                   POP ESI
00100756  7304                 JNC 0x0010075c
00100758  33ff                 XOR EDI,EDI
0010075a  eb53                 JMP 0x001007af
0010075c  97                   XCHG EAX,EDI
0010075d  b91d000000           MOV ECX,0x1d
00100762  50                   PUSH EAX
00100763  57                   PUSH EDI
00100764  33c0                 XOR EAX,EAX
00100766  f3ab                 STOSD.REP ES:EDI
00100768  5f                   POP EDI
00100769  58                   POP EAX
0010076a  97                   XCHG EAX,EDI
0010076b  83c004               ADD EAX,0x4
0010076e  8907                 MOV dword ptr [EDI],EAX
00100770  8bf8                 MOV EDI,EAX
00100772  f6051008100001       TEST byte ptr [0x00100810],0x1
00100779  7434                 JZ 0x001007af
0010077b  833d3408100000       CMP dword ptr [0x00100834],0x0
00100782  751f                 JNZ 0x001007a3
00100784  57                   PUSH EDI
00100785  8b7c2404             MOV EDI,dword ptr [ESP + 0x4]
00100789  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0010078d  83f9ff               CMP ECX,-0x1
00100790  7509                 JNZ 0x0010079b
00100792  0f20c0               MOV EAX,CR0
00100795  83e0fb               AND EAX,0xfffffffb
00100798  0f22c0               MOV CR0,EAX
0010079b  0f06                 CLTS
0010079d  e8defaffff           CALL 0x00100280
001007a2  59                   POP ECX
001007a3  f8                   CLC
001007a4  8b3c24               MOV EDI,dword ptr [ESP]
001007a7  033d40081000         ADD EDI,dword ptr [0x00100840]
001007ad  8b3f                 MOV EDI,dword ptr [EDI]
001007af  59                   POP ECX
001007b0  59                   POP ECX
001007b1  c3                   RET
001007b2  db[2] 
VxD_service_table:
001007b4  addr[12] 
VxD_DDB:
001007e4  db[80] 
00100834  db[32] 

; ==== FUNCTION relocation_candidate_00200000 entry=00200000 sig=undefined relocation_candidate_00200000(void)
00200000  cd20                 INT 0x20
00200002  ddw 100FFh
00200006  85c0                 TEST EAX,EAX
00200008  7506                 JNZ 0x00200010
0020000a  cd20                 INT 0x20
0020000c  ddw 180BFh
00200010  a340081000           MOV [0x00100840],EAX
00200015  b974000000           MOV ECX,0x74
0020001a  b801000000           MOV EAX,0x1
0020001f  cd20                 INT 0x20
00200021  ddw 1009Bh
00200025  893544081000         MOV dword ptr [0x00100844],ESI
0020002b  9c                   PUSHFD
0020002c  be1d031000           MOV ESI,0x10031d
00200031  cd20                 INT 0x20
00200033  ddw 10104h
00200037  9d                   POPFD
00200038  0f20c0               MOV EAX,CR0
0020003b  83e01e               AND EAX,0x1e
0020003e  8b0d10081000         MOV ECX,dword ptr [0x00100810]
00200044  83e104               AND ECX,0x4
00200047  0bc1                 OR EAX,ECX
00200049  a338081000           MOV [0x00100838],EAX
0020004e  c3                   RET

; ==== FUNCTION relocation_candidate_0020004f entry=0020004f sig=undefined relocation_candidate_0020004f(void)
0020004f  0f20c0               MOV EAX,CR0
00200052  83e0f1               AND EAX,0xfffffff1
00200055  0f22c0               MOV CR0,EAX
00200058  66a110040000         MOV AX,[0x00000410]
0020005e  66a310004000         MOV [0x00400010],AX
00200064  f6051008100001       TEST byte ptr [0x00100810],0x1
0020006b  7439                 JZ 0x002000a6
0020006d  f6051008100010       TEST byte ptr [0x00100810],0x10
00200074  7505                 JNZ 0x0020007b
00200076  e87d000000           CALL 0x002000f8
0020007b  b90a000000           MOV ECX,0xa
00200080  f6051008100002       TEST byte ptr [0x00100810],0x2
00200087  7503                 JNZ 0x0020008c
00200089  80e1fd               AND CL,0xfd
0020008c  0f20c0               MOV EAX,CR0
0020008f  0bc1                 OR EAX,ECX
00200091  0f22c0               MOV CR0,EAX
00200094  bf48012000           MOV EDI,0x200148
00200099  cd20                 INT 0x20
0020009b  ddw 30001h
0020009f  724e                 JC 0x002000ef
002000a1  a33c081000           MOV [0x0010083c],EAX
002000a6  be00004000           MOV ESI,0x400000
002000ab  cd20                 INT 0x20
002000ad  ddw 100EFh
002000b1  c7053408100000000000 MOV dword ptr [0x00100834],0x0
002000bb  b807000000           MOV EAX,0x7
002000c0  be57051000           MOV ESI,0x100557
002000c5  cd20                 INT 0x20
002000c7  ddw 10080h
002000cb  bea3051000           MOV ESI,0x1005a3
002000d0  cd20                 INT 0x20
002000d2  ddw 1007Fh
002000d6  b807000000           MOV EAX,0x7
002000db  be6d051000           MOV ESI,0x10056d
002000e0  cd20                 INT 0x20
002000e2  ddw 10081h
002000e6  800d1008100010       OR byte ptr [0x00100810],0x10
002000ed  f8                   CLC
002000ee  c3                   RET
002000ef  60                   PUSHAD
002000f0  33f6                 XOR ESI,ESI
002000f2  cd20                 INT 0x20
002000f4  ddw 100BEh

; ==== FUNCTION relocation_candidate_002000f8 entry=002000f8 sig=undefined relocation_candidate_002000f8(void)
002000f8  56                   PUSH ESI
002000f9  57                   PUSH EDI
002000fa  66a110040000         MOV AX,[0x00000410]
00200100  66a310004000         MOV [0x00400010],AX
00200106  2bc0                 SUB EAX,EAX
00200108  be68012000           MOV ESI,0x200168
0020010d  bf78012000           MOV EDI,0x200178
00200112  cd20                 INT 0x20
00200114  ddw 100ABh
00200118  0bc0                 OR EAX,EAX
0020011a  7421                 JZ 0x0020013d
0020011c  83f802               CMP EAX,0x2
0020011f  740e                 JZ 0x0020012f
00200121  83f801               CMP EAX,0x1
00200124  7517                 JNZ 0x0020013d
00200126  f6051008100008       TEST byte ptr [0x00100810],0x8
0020012d  740e                 JZ 0x0020013d
0020012f  802510081000fd       AND byte ptr [0x00100810],0xfd
00200136  802510040000fd       AND byte ptr [0x00000410],0xfd
0020013d  800d1008100010       OR byte ptr [0x00100810],0x10
00200144  5f                   POP EDI
00200145  5e                   POP ESI
00200146  c3                   RET
00200147  db[58] 

; ==== FUNCTION VxD_service_000a entry=00300000 sig=undefined VxD_service_000a(void)
00300000  55                   PUSH EBP
00300001  8bec                 MOV EBP,ESP
00300003  57                   PUSH EDI
00300004  56                   PUSH ESI
00300005  cd20                 INT 0x20
00300007  ddw 10108h
0030000b  f6051008100002       TEST byte ptr [0x00100810],0x2
00300012  746a                 JZ 0x0030007e
00300014  57                   PUSH EDI
00300015  393d34081000         CMP dword ptr [0x00100834],EDI
0030001b  742e                 JZ 0x0030004b
0030001d  8bc7                 MOV EAX,EDI
0030001f  030540081000         ADD EAX,dword ptr [0x00100840]
00300025  8b00                 MOV EAX,dword ptr [EAX]
00300027  0bc0                 OR EAX,EAX
00300029  7516                 JNZ 0x00300041
0030002b  833d3408100000       CMP dword ptr [0x00100834],0x0
00300032  9c                   PUSHFD
00300033  83c9ff               OR ECX,0xffffffff
00300036  e8f906e0ff           CALL 0x00100734
0030003b  9d                   POPFD
0030003c  8b3c24               MOV EDI,dword ptr [ESP]
0030003f  740a                 JZ 0x0030004b
00300041  e89f02e0ff           CALL 0x001002e5
00300046  e83502e0ff           CALL 0x00100280
0030004b  033d40081000         ADD EDI,dword ptr [0x00100840]
00300051  8b37                 MOV ESI,dword ptr [EDI]
00300053  dd7604               FNSAVE [ESI + 0x4]
00300056  83c604               ADD ESI,0x4
00300059  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
0030005c  a5                   MOVSD ES:EDI,ESI
0030005d  a5                   MOVSD ES:EDI,ESI
0030005e  83c604               ADD ESI,0x4
00300061  b905000000           MOV ECX,0x5
00300066  f3a5                 MOVSD.REP ES:EDI,ESI
00300068  5f                   POP EDI
00300069  b801000000           MOV EAX,0x1
0030006e  e8b801e0ff           CALL 0x0010022b
00300073  9bdbe3               FINIT
00300076  9b                   WAIT
00300077  b800000000           MOV EAX,0x0
0030007c  eb05                 JMP 0x00300083
0030007e  b84a0100c0           MOV EAX,0xc000014a
00300083  5e                   POP ESI
00300084  5f                   POP EDI
00300085  c9                   LEAVE
00300086  c3                   RET

; ==== FUNCTION VxD_service_000b entry=00300087 sig=undefined VxD_service_000b(void)
00300087  55                   PUSH EBP
00300088  8bec                 MOV EBP,ESP
0030008a  57                   PUSH EDI
0030008b  56                   PUSH ESI
0030008c  cd20                 INT 0x20
0030008e  ddw 10108h
00300092  f6051008100002       TEST byte ptr [0x00100810],0x2
00300099  7440                 JZ 0x003000db
0030009b  0f20c0               MOV EAX,CR0
0030009e  393d34081000         CMP dword ptr [0x00100834],EDI
003000a4  7405                 JZ 0x003000ab
003000a6  e83a02e0ff           CALL 0x001002e5
003000ab  57                   PUSH EDI
003000ac  033d40081000         ADD EDI,dword ptr [0x00100840]
003000b2  8b3f                 MOV EDI,dword ptr [EDI]
003000b4  83c704               ADD EDI,0x4
003000b7  8bc7                 MOV EAX,EDI
003000b9  8b7508               MOV ESI,dword ptr [EBP + 0x8]
003000bc  8bd6                 MOV EDX,ESI
003000be  a5                   MOVSD ES:EDI,ESI
003000bf  a5                   MOVSD ES:EDI,ESI
003000c0  83c704               ADD EDI,0x4
003000c3  b905000000           MOV ECX,0x5
003000c8  f3a5                 MOVSD.REP ES:EDI,ESI
003000ca  c74218ffffffff       MOV dword ptr [EDX + 0x18],0xffffffff
003000d1  c7400cffff0000       MOV dword ptr [EAX + 0xc],0xffff
003000d8  5f                   POP EDI
003000d9  eb07                 JMP 0x003000e2
003000db  b8010000c0           MOV EAX,0xc0000001
003000e0  eb05                 JMP 0x003000e7
003000e2  b800000000           MOV EAX,0x0
003000e7  5e                   POP ESI
003000e8  5f                   POP EDI
003000e9  c9                   LEAVE
003000ea  c3                   RET
; undefined 16 bytes at 00400000
00400010  undefined2 0000h

; ==== FUNCTION LE_header_entry entry=00500000 sig=undefined LE_header_entry(void)
00500000  33db                 XOR BX,BX
00500002  6633d2               XOR EDX,EDX
00500005  0f01e0               SMSW AX
00500008  8ad0                 MOV DL,AL
0050000a  80e204               AND DL,0x4
0050000d  a804                 TEST AL,0x4
0050000f  7405                 JZ 0x00500016
00500011  24fb                 AND AL,0xfb
00500013  0f01f0               LMSW AX
00500016  e81a00               CALL 0x00500033
00500019  0ad0                 OR DL,AL
0050001b  b80000               MOV AX,0x0
0050001e  8bf3                 MOV SI,BX
00500020  c3                   RET
00500021  db[18] 

; ==== FUNCTION sub_00500033 entry=00500033 sig=undefined sub_00500033(void)
00500033  dbe3                 FNINIT
00500035  be2100               MOV SI,0x21
00500038  c7045a5a             MOV word ptr [SI],0x5a5a
0050003c  dd3c                 FNSTSW word ptr [SI]
0050003e  803c00               CMP byte ptr [SI],0x0
00500041  752c                 JNZ 0x0050006f
00500043  d93c                 FNSTCW word ptr [SI]
00500045  8b04                 MOV AX,word ptr [SI]
00500047  253f10               AND AX,0x103f
0050004a  83f83f               CMP AX,0x3f
0050004d  7520                 JNZ 0x0050006f
0050004f  dd062300             FLD double ptr [0x23]
00500053  dc362b00             FDIV double ptr [0x2b]
00500057  dc0e2b00             FMUL double ptr [0x2b]
0050005b  dc2e2300             FSUBR double ptr [0x23]
0050005f  d9e8                 FLD1
00500061  ded9                 FCOMPP
00500063  dfe0                 FNSTSW AX
00500065  dbe3                 FNINIT
00500067  9e                   SAHF
00500068  b003                 MOV AL,0x3
0050006a  7302                 JNC 0x0050006e
0050006c  0c08                 OR AL,0x8
0050006e  c3                   RET
0050006f  2bc0                 SUB AX,AX
00500071  ebfb                 JMP 0x0050006e
IMG_00000000_MZ_HEADER:
.image::00000000  IMAGE_DOS_HEADER 
IMG_00000080_LE_HEADER:
.image::00000080  IMAGE_LE_HEADER 
; undefined 18278 bytes at .image::00000144
