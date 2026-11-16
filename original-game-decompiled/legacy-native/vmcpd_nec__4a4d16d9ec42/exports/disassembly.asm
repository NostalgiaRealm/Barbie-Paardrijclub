; Ghidra listing for vmcpd.nec (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.

; ==== FUNCTION VxD_control entry=00100000 sig=undefined VxD_control(void)
00100000  83f800               CMP EAX,0x0
00100003  0f84f7ff0f00         JZ 0x00200000
00100009  83f801               CMP EAX,0x1
0010000c  0f849b001000         JZ 0x002000ad
00100012  83f803               CMP EAX,0x3
00100015  0f8459030000         JZ 0x00100374
0010001b  83f807               CMP EAX,0x7
0010001e  0f8450030000         JZ 0x00100374
00100024  83f81d               CMP EAX,0x1d
00100027  0f8447030000         JZ 0x00100374
0010002d  83f81e               CMP EAX,0x1e
00100030  0f844a030000         JZ 0x00100380
00100036  83f821               CMP EAX,0x21
00100039  0f845e030000         JZ 0x0010039d
0010003f  83f80c               CMP EAX,0xc
00100042  0f844f030000         JZ 0x00100397
00100048  83f805               CMP EAX,0x5
0010004b  0f848f030000         JZ 0x001003e0
00100051  f8                   CLC
00100052  c3                   RET

; ==== FUNCTION VxD_protected_api entry=00100053 sig=undefined VxD_protected_api(void)
00100053  0fb7451c             MOVZX EAX,word ptr [EBP + 0x1c]
00100057  6683f801             CMP AX,0x1
0010005b  7411                 JZ 0x0010006e
0010005d  6683f800             CMP AX,0x0
00100061  7534                 JNZ 0x00100097
00100063  0fb70560081000       MOVZX EAX,word ptr [0x00100860]
0010006a  86e0                 XCHG AL,AH
0010006c  eb20                 JMP 0x0010008e
0010006e  8b0d84081000         MOV ECX,dword ptr [0x00100884]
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
0010009d  f6058408100010       TEST byte ptr [0x00100884],0x10
001000a4  7505                 JNZ 0x001000ab
001000a6  e8b4001000           CALL 0x0020015f
001000ab  0fb70560081000       MOVZX EAX,word ptr [0x00100860]
001000b2  86e0                 XCHG AL,AH
001000b4  2bc9                 SUB ECX,ECX
001000b6  f6058408100002       TEST byte ptr [0x00100884],0x2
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
001000fd  033db4081000         ADD EDI,dword ptr [0x001008b4]
00100103  8b3f                 MOV EDI,dword ptr [EDI]
00100105  0bff                 OR EDI,EDI
00100107  7507                 JNZ 0x00100110
00100109  8bf8                 MOV EDI,EAX
0010010b  e898060000           CALL 0x001007a8
00100110  8b07                 MOV EAX,dword ptr [EDI]
00100112  83e006               AND EAX,0x6
00100115  8b3da8081000         MOV EDI,dword ptr [0x001008a8]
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
0010012d  0315b4081000         ADD EDX,dword ptr [0x001008b4]
00100133  8b12                 MOV EDX,dword ptr [EDX]
00100135  0bd2                 OR EDX,EDX
00100137  750b                 JNZ 0x00100144
00100139  57                   PUSH EDI
0010013a  50                   PUSH EAX
0010013b  e868060000           CALL 0x001007a8
00100140  8bd7                 MOV EDX,EDI
00100142  58                   POP EAX
00100143  5f                   POP EDI
00100144  83e006               AND EAX,0x6
00100147  8022f9               AND byte ptr [EDX],0xf9
0010014a  0902                 OR dword ptr [EDX],EAX
0010014c  a804                 TEST AL,0x4
0010014e  7421                 JZ 0x00100171
00100150  812277ffffff         AND dword ptr [EDX],0xffffff77
00100156  3b3da8081000         CMP EDI,dword ptr [0x001008a8]
0010015c  7513                 JNZ 0x00100171
0010015e  c705a808100000000000 MOV dword ptr [0x001008a8],0x0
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
00100181  f6058408100002       TEST byte ptr [0x00100884],0x2
00100188  744e                 JZ 0x001001d8
0010018a  51                   PUSH ECX
0010018b  56                   PUSH ESI
0010018c  57                   PUSH EDI
0010018d  8bcf                 MOV ECX,EDI
0010018f  030db4081000         ADD ECX,dword ptr [0x001008b4]
00100195  8b09                 MOV ECX,dword ptr [ECX]
00100197  0bc9                 OR ECX,ECX
00100199  7509                 JNZ 0x001001a4
0010019b  57                   PUSH EDI
0010019c  e807060000           CALL 0x001007a8
001001a1  8bcf                 MOV ECX,EDI
001001a3  5f                   POP EDI
001001a4  f60180               TEST byte ptr [ECX],0x80
001001a7  750a                 JNZ 0x001001b3
001001a9  e82f010000           CALL 0x001002dd
001001ae  e8cd000000           CALL 0x00100280
001001b3  3b3da8081000         CMP EDI,dword ptr [0x001008a8]
001001b9  750e                 JNZ 0x001001c9
001001bb  e81d010000           CALL 0x001002dd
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
001001d9  f6058408100002       TEST byte ptr [0x00100884],0x2
001001e0  7448                 JZ 0x0010022a
001001e2  51                   PUSH ECX
001001e3  56                   PUSH ESI
001001e4  57                   PUSH EDI
001001e5  8bcf                 MOV ECX,EDI
001001e7  030db4081000         ADD ECX,dword ptr [0x001008b4]
001001ed  8b09                 MOV ECX,dword ptr [ECX]
001001ef  0bc9                 OR ECX,ECX
001001f1  7509                 JNZ 0x001001fc
001001f3  57                   PUSH EDI
001001f4  e8af050000           CALL 0x001007a8
001001f9  8bcf                 MOV ECX,EDI
001001fb  5f                   POP EDI
001001fc  8021f7               AND byte ptr [ECX],0xf7
001001ff  800980               OR byte ptr [ECX],0x80
00100202  3b3da8081000         CMP EDI,dword ptr [0x001008a8]
00100208  7513                 JNZ 0x0010021d
0010020a  c705a808100000000000 MOV dword ptr [0x001008a8],0x0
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
0010022b  f6058408100002       TEST byte ptr [0x00100884],0x2
00100232  7426                 JZ 0x0010025a
00100234  51                   PUSH ECX
00100235  8bcf                 MOV ECX,EDI
00100237  030db4081000         ADD ECX,dword ptr [0x001008b4]
0010023d  8b09                 MOV ECX,dword ptr [ECX]
0010023f  0bc9                 OR ECX,ECX
00100241  750b                 JNZ 0x0010024e
00100243  57                   PUSH EDI
00100244  50                   PUSH EAX
00100245  e85e050000           CALL 0x001007a8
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
0010025d  033db4081000         ADD EDI,dword ptr [0x001008b4]
00100263  8b3f                 MOV EDI,dword ptr [EDI]
00100265  0bff                 OR EDI,EDI
00100267  7507                 JNZ 0x00100270
00100269  8bfa                 MOV EDI,EDX
0010026b  e838050000           CALL 0x001007a8
00100270  8b17                 MOV EDX,dword ptr [EDI]
00100272  80e20e               AND DL,0xe
00100275  0f20c0               MOV EAX,CR0
00100278  24f9                 AND AL,0xf9
0010027a  0ac2                 OR AL,DL
0010027c  0f22c0               MOV CR0,EAX
0010027f  c3                   RET

; ==== FUNCTION relocation_candidate_00100280 entry=00100280 sig=undefined relocation_candidate_00100280(void)
00100280  893da8081000         MOV dword ptr [0x001008a8],EDI
00100286  57                   PUSH EDI
00100287  033db4081000         ADD EDI,dword ptr [0x001008b4]
0010028d  8b3f                 MOV EDI,dword ptr [EDI]
0010028f  0bff                 OR EDI,EDI
00100291  7508                 JNZ 0x0010029b
00100293  8b3c24               MOV EDI,dword ptr [ESP]
00100296  e80d050000           CALL 0x001007a8
0010029b  0f06                 CLTS
0010029d  0fba2f07             BTS dword ptr [EDI],0x7
001002a1  730a                 JNC 0x001002ad
001002a3  dd6704               FRSTOR [EDI + 0x4]
001002a6  f60708               TEST byte ptr [EDI],0x8
001002a9  7527                 JNZ 0x001002d2
001002ab  5f                   POP EDI
001002ac  c3                   RET
001002ad  f6058408100002       TEST byte ptr [0x00100884],0x2
001002b4  7402                 JZ 0x001002b8
001002b6  dbe3                 FNINIT
001002b8  f60710               TEST byte ptr [EDI],0x10
001002bb  7412                 JZ 0x001002cf
001002bd  d97f04               FNSTCW word ptr [EDI + 0x4]
001002c0  66816704fffc         AND word ptr [EDI + 0x4],0xfcff
001002c6  66814f040002         OR word ptr [EDI + 0x4],0x200
001002cc  d96f04               FLDCW word ptr [EDI + 0x4]
001002cf  9b                   WAIT
001002d0  ebd9                 JMP 0x001002ab
001002d2  0f20c0               MOV EAX,CR0
001002d5  83c808               OR EAX,0x8
001002d8  0f22c0               MOV CR0,EAX
001002db  ebce                 JMP 0x001002ab

; ==== FUNCTION relocation_candidate_001002dd entry=001002dd sig=undefined relocation_candidate_001002dd(void)
001002dd  57                   PUSH EDI
001002de  8b3da8081000         MOV EDI,dword ptr [0x001008a8]
001002e4  85ff                 TEST EDI,EDI
001002e6  7423                 JZ 0x0010030b
001002e8  033db4081000         ADD EDI,dword ptr [0x001008b4]
001002ee  8b3f                 MOV EDI,dword ptr [EDI]
001002f0  0bff                 OR EDI,EDI
001002f2  7508                 JNZ 0x001002fc
001002f4  8b3c24               MOV EDI,dword ptr [ESP]
001002f7  e8ac040000           CALL 0x001007a8
001002fc  0f06                 CLTS
001002fe  dd7704               FNSAVE [EDI + 0x4]
00100301  c705a808100000000000 MOV dword ptr [0x001008a8],0x0
0010030b  5f                   POP EDI
0010030c  c3                   RET

; ==== FUNCTION relocation_candidate_0010030d entry=0010030d sig=undefined relocation_candidate_0010030d(void)
0010030d  8b17                 MOV EDX,dword ptr [EDI]
0010030f  81e200000010         AND EDX,0x10000000
00100315  7439                 JZ 0x00100350
00100317  f6058408100001       TEST byte ptr [0x00100884],0x1
0010031e  744e                 JZ 0x0010036e
00100320  57                   PUSH EDI
00100321  033db4081000         ADD EDI,dword ptr [0x001008b4]
00100327  8b3f                 MOV EDI,dword ptr [EDI]
00100329  0bff                 OR EDI,EDI
0010032b  7437                 JZ 0x00100364
0010032d  ff47fc               INC dword ptr [EDI + -0x4]
00100330  8b57fc               MOV EDX,dword ptr [EDI + -0x4]
00100333  5f                   POP EDI
00100334  393da8081000         CMP dword ptr [0x001008a8],EDI
0010033a  7424                 JZ 0x00100360
0010033c  81fa00010000         CMP EDX,0x100
00100342  7f21                 JG 0x00100365
00100344  e894ffffff           CALL 0x001002dd
00100349  e832ffffff           CALL 0x00100280
0010034e  eb1e                 JMP 0x0010036e
00100350  3b05a8081000         CMP EAX,dword ptr [0x001008a8]
00100356  740d                 JZ 0x00100365
00100358  3b3da8081000         CMP EDI,dword ptr [0x001008a8]
0010035e  750e                 JNZ 0x0010036e
00100360  0f06                 CLTS
00100362  eb0a                 JMP 0x0010036e
00100364  5f                   POP EDI
00100365  0f20c0               MOV EAX,CR0
00100368  83c808               OR EAX,0x8
0010036b  0f22c0               MOV CR0,EAX
0010036e  e8e8feffff           CALL 0x0010025b
00100373  c3                   RET
00100374  33c0                 XOR EAX,EAX
00100376  033db4081000         ADD EDI,dword ptr [0x001008b4]
0010037c  8907                 MOV dword ptr [EDI],EAX
0010037e  f8                   CLC
0010037f  c3                   RET
00100380  033db4081000         ADD EDI,dword ptr [0x001008b4]
00100386  8b07                 MOV EAX,dword ptr [EDI]
00100388  0bc0                 OR EAX,EAX
0010038a  7509                 JNZ 0x00100395
0010038c  0f20c0               MOV EAX,CR0
0010038f  83c808               OR EAX,0x8
00100392  0f22c0               MOV CR0,EAX
00100395  f8                   CLC
00100396  c3                   RET
00100397  cd20                 INT 0x20
00100399  ddw 1010Dh
0010039d  f6058408100002       TEST byte ptr [0x00100884],0x2
001003a4  741b                 JZ 0x001003c1
001003a6  3b3da8081000         CMP EDI,dword ptr [0x001008a8]
001003ac  7513                 JNZ 0x001003c1
001003ae  c705a808100000000000 MOV dword ptr [0x001008a8],0x0
001003b8  0f20c0               MOV EAX,CR0
001003bb  83c808               OR EAX,0x8
001003be  0f22c0               MOV CR0,EAX
001003c1  033db4081000         ADD EDI,dword ptr [0x001008b4]
001003c7  8b07                 MOV EAX,dword ptr [EDI]
001003c9  0bc0                 OR EAX,EAX
001003cb  7411                 JZ 0x001003de
001003cd  83e804               SUB EAX,0x4
001003d0  56                   PUSH ESI
001003d1  8b35b8081000         MOV ESI,dword ptr [0x001008b8]
001003d7  cd20                 INT 0x20
001003d9  ddw 100A2h
001003dd  5e                   POP ESI
001003de  f8                   CLC
001003df  c3                   RET
001003e0  0f20c0               MOV EAX,CR0
001003e3  83e0e1               AND EAX,0xffffffe1
001003e6  0b05ac081000         OR EAX,dword ptr [0x001008ac]
001003ec  0f22c0               MOV CR0,EAX
001003ef  f8                   CLC
001003f0  c3                   RET

; ==== FUNCTION FUN_001003f1 entry=001003f1 sig=undefined FUN_001003f1(void)
001003f1  56                   PUSH ESI
001003f2  8b35b4081000         MOV ESI,dword ptr [0x001008b4]
001003f8  8b343e               MOV ESI,dword ptr [ESI + EDI*0x1]
001003fb  55                   PUSH EBP
001003fc  cd20                 INT 0x20
001003fe  ddw 2A0008h
00100402  83c404               ADD ESP,0x4
00100405  83f801               CMP EAX,0x1
00100408  7410                 JZ 0x0010041a
0010040a  0f06                 CLTS
0010040c  8026f7               AND byte ptr [ESI],0xf7
0010040f  83f802               CMP EAX,0x2
00100412  7406                 JZ 0x0010041a
00100414  cd20                 INT 0x20
00100416  ddw 2A0006h
0010041a  f8                   CLC
0010041b  5e                   POP ESI
0010041c  c3                   RET

; ==== FUNCTION sub_0010041d entry=0010041d sig=undefined sub_0010041d(void)
0010041d  f9                   STC

; ==== FUNCTION relocation_candidate_0010041e entry=0010041e sig=undefined relocation_candidate_0010041e(void)
0010041e  ac                   LODSB ESI

; ==== FUNCTION relocation_candidate_0010041f entry=0010041f sig=undefined relocation_candidate_0010041f(void)
0010041f  f8                   CLC

; ==== FUNCTION relocation_candidate_00100420 entry=00100420 sig=undefined relocation_candidate_00100420(void)
00100420  c3                   RET
00100421  db[8] 

; ==== FUNCTION VxD_service_0007 entry=00100429 sig=undefined VxD_service_0007(void)
00100429  55                   PUSH EBP
0010042a  8bec                 MOV EBP,ESP
0010042c  53                   PUSH EBX
0010042d  56                   PUSH ESI
0010042e  57                   PUSH EDI
0010042f  cd20                 INT 0x20
00100431  ddw 10001h
00100435  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00100438  0fb7450c             MOVZX EAX,word ptr [EBP + 0xc]
0010043c  f60320               TEST byte ptr [EBX],0x20
0010043f  7511                 JNZ 0x00100452
00100441  c1e004               SHL EAX,0x4
00100444  03f0                 ADD ESI,EAX
00100446  037304               ADD ESI,dword ptr [EBX + 0x4]
00100449  8bde                 MOV EBX,ESI
0010044b  ba01000000           MOV EDX,0x1
00100450  eb3c                 JMP 0x0010048e
00100452  6a00                 PUSH 0x0
00100454  50                   PUSH EAX
00100455  53                   PUSH EBX
00100456  cd20                 INT 0x20
00100458  ddw 1006Eh
0010045c  83c40c               ADD ESP,0xc
0010045f  83f8ff               CMP EAX,-0x1
00100462  0f84c5000000         JZ 0x0010052d
00100468  03f0                 ADD ESI,EAX
0010046a  8bde                 MOV EBX,ESI
0010046c  0f02450c             LAR EAX,dword ptr [EBP + 0xc]
00100470  0f85b7000000         JNZ 0x0010052d
00100476  66250018             AND AX,0x1800
0010047a  663d0018             CMP AX,0x1800
0010047e  0f85a9000000         JNZ 0x0010052d
00100484  2bd2                 SUB EDX,EDX
00100486  a900004000           TEST EAX,0x400000
0010048b  7501                 JNZ 0x0010048e
0010048d  42                   INC EDX
0010048e  e88affffff           CALL 0x0010041d
00100493  0f8294000000         JC 0x0010052d
00100499  3c9b                 CMP AL,0x9b
0010049b  0f8483000000         JZ 0x00100524
001004a1  bf21041000           MOV EDI,0x100421
001004a6  b908000000           MOV ECX,0x8
001004ab  fc                   CLD
001004ac  f2ae                 SCASB.REPNE ES:EDI
001004ae  7509                 JNZ 0x001004b9
001004b0  3c67                 CMP AL,0x67
001004b2  75da                 JNZ 0x0010048e
001004b4  83f201               XOR EDX,0x1
001004b7  ebd5                 JMP 0x0010048e
001004b9  8ae0                 MOV AH,AL
001004bb  24f8                 AND AL,0xf8
001004bd  3cd8                 CMP AL,0xd8
001004bf  756c                 JNZ 0x0010052d
001004c1  e857ffffff           CALL 0x0010041d
001004c6  7265                 JC 0x0010052d
001004c8  663de0df             CMP AX,0xdfe0
001004cc  750f                 JNZ 0x001004dd
001004ce  cd20                 INT 0x20
001004d0  ddw 10108h
001004d4  8b7f10               MOV EDI,dword ptr [EDI + 0x10]
001004d7  66c7471cffff         MOV word ptr [EDI + 0x1c],0xffff
001004dd  3cc0                 CMP AL,0xc0
001004df  7343                 JNC 0x00100524
001004e1  8ac8                 MOV CL,AL
001004e3  8ae8                 MOV CH,AL
001004e5  c0e906               SHR CL,0x6
001004e8  80e507               AND CH,0x7
001004eb  0ad2                 OR DL,DL
001004ed  740b                 JZ 0x001004fa
001004ef  6681f90006           CMP CX,0x600
001004f4  7529                 JNZ 0x0010051f
001004f6  b102                 MOV CL,0x2
001004f8  eb25                 JMP 0x0010051f
001004fa  6681f90005           CMP CX,0x500
001004ff  741c                 JZ 0x0010051d
00100501  80fd04               CMP CH,0x4
00100504  7512                 JNZ 0x00100518
00100506  e812ffffff           CALL 0x0010041d
0010050b  7220                 JC 0x0010052d
0010050d  2407                 AND AL,0x7
0010050f  8ae8                 MOV CH,AL
00100511  6681f90005           CMP CX,0x500
00100516  7405                 JZ 0x0010051d
00100518  80f902               CMP CL,0x2
0010051b  7502                 JNZ 0x0010051f
0010051d  b104                 MOV CL,0x4
0010051f  0fb6c9               MOVZX ECX,CL
00100522  03f1                 ADD ESI,ECX
00100524  2bf3                 SUB ESI,EBX
00100526  8bc6                 MOV EAX,ESI
00100528  5f                   POP EDI
00100529  5e                   POP ESI
0010052a  5b                   POP EBX
0010052b  c9                   LEAVE
0010052c  c3                   RET
0010052d  33c0                 XOR EAX,EAX
0010052f  ebf7                 JMP 0x00100528

; ==== FUNCTION gap_code_00100531 entry=00100531 sig=undefined gap_code_00100531(void)
00100531  eb06                 JMP 0x00100539

; ==== FUNCTION gap_code_00100533 entry=00100533 sig=undefined gap_code_00100533(void)
00100533  ff25bc081000         JMP dword ptr [0x001008bc]

; ==== FUNCTION relocation_candidate_00100539 entry=00100539 sig=undefined relocation_candidate_00100539(void)
00100539  e855000000           CALL 0x00100593
0010053e  7201                 JC 0x00100541
00100540  c3                   RET
00100541  ff25bc081000         JMP dword ptr [0x001008bc]

; ==== FUNCTION gap_code_00100547 entry=00100547 sig=undefined gap_code_00100547(void)
00100547  eb06                 JMP 0x0010054f

; ==== FUNCTION gap_code_00100549 entry=00100549 sig=undefined gap_code_00100549(void)
00100549  ff25c4081000         JMP dword ptr [0x001008c4]

; ==== FUNCTION relocation_candidate_0010054f entry=0010054f sig=undefined relocation_candidate_0010054f(void)
0010054f  57                   PUSH EDI
00100550  cd20                 INT 0x20
00100552  ddw 10108h
00100556  0f20c0               MOV EAX,CR0
00100559  50                   PUSH EAX
0010055a  24fb                 AND AL,0xfb
0010055c  0f22c0               MOV CR0,EAX
0010055f  83c9ff               OR ECX,0xffffffff
00100562  e82c000000           CALL 0x00100593
00100567  5a                   POP EDX
00100568  5f                   POP EDI
00100569  720c                 JC 0x00100577
0010056b  83e204               AND EDX,0x4
0010056e  0f20c0               MOV EAX,CR0
00100571  0bc2                 OR EAX,EDX
00100573  0f22c0               MOV CR0,EAX
00100576  c3                   RET
00100577  ff25c4081000         JMP dword ptr [0x001008c4]

; ==== FUNCTION gap_code_0010057d entry=0010057d sig=undefined gap_code_0010057d(void)
0010057d  eb06                 JMP 0x00100585

; ==== FUNCTION gap_code_0010057f entry=0010057f sig=undefined gap_code_0010057f(void)
0010057f  ff25c0081000         JMP dword ptr [0x001008c0]

; ==== FUNCTION relocation_candidate_00100585 entry=00100585 sig=undefined relocation_candidate_00100585(void)
00100585  e809000000           CALL 0x00100593
0010058a  7201                 JC 0x0010058d
0010058c  c3                   RET
0010058d  ff25c0081000         JMP dword ptr [0x001008c0]

; ==== FUNCTION sub_00100593 entry=00100593 sig=undefined sub_00100593(void)
00100593  0f20c0               MOV EAX,CR0
00100596  0fbae002             BT EAX,0x2
0010059a  7260                 JC 0x001005fc
0010059c  0fba258408100000     BT dword ptr [0x00100884],0x0
001005a4  f5                   CMC
001005a5  723a                 JC 0x001005e1
001005a7  fb                   STI
001005a8  0fba258408100001     BT dword ptr [0x00100884],0x1
001005b0  7330                 JNC 0x001005e2
001005b2  3b3da8081000         CMP EDI,dword ptr [0x001008a8]
001005b8  7411                 JZ 0x001005cb
001005ba  51                   PUSH ECX
001005bb  e859000000           CALL 0x00100619
001005c0  e818fdffff           CALL 0x001002dd
001005c5  59                   POP ECX
001005c6  e8b5fcffff           CALL 0x00100280
001005cb  57                   PUSH EDI
001005cc  033db4081000         ADD EDI,dword ptr [0x001008b4]
001005d2  8b3f                 MOV EDI,dword ptr [EDI]
001005d4  0bff                 OR EDI,EDI
001005d6  7407                 JZ 0x001005df
001005d8  c747fc00000000       MOV dword ptr [EDI + -0x4],0x0
001005df  5f                   POP EDI
001005e0  f8                   CLC
001005e1  c3                   RET
001005e2  e832000000           CALL 0x00100619
001005e7  ff7528               PUSH dword ptr [EBP + 0x28]
001005ea  ff7524               PUSH dword ptr [EBP + 0x24]
001005ed  cd20                 INT 0x20
001005ef  ddw 110007h
001005f3  83c408               ADD ESP,0x8
001005f6  014524               ADD dword ptr [EBP + 0x24],EAX
001005f9  f8                   CLC
001005fa  ebe5                 JMP 0x001005e1
001005fc  e818000000           CALL 0x00100619
00100601  cd20                 INT 0x20
00100603  ddw 10004h
00100607  f9                   STC
00100608  75d7                 JNZ 0x001005e1
0010060a  fb                   STI
0010060b  57                   PUSH EDI
0010060c  55                   PUSH EBP
0010060d  cd20                 INT 0x20
0010060f  ddw 2A0007h
00100613  83c408               ADD ESP,0x8
00100616  f8                   CLC
00100617  ebc8                 JMP 0x001005e1

; ==== FUNCTION sub_00100619 entry=00100619 sig=undefined sub_00100619(void)
00100619  57                   PUSH EDI
0010061a  50                   PUSH EAX
0010061b  83f9ff               CMP ECX,-0x1
0010061e  7406                 JZ 0x00100626
00100620  f6470310             TEST byte ptr [EDI + 0x3],0x10
00100624  743a                 JZ 0x00100660
00100626  0f20c0               MOV EAX,CR0
00100629  0fbae002             BT EAX,0x2
0010062d  7229                 JC 0x00100658
0010062f  0fba258408100000     BT dword ptr [0x00100884],0x0
00100637  7321                 JNC 0x0010065a
00100639  0fba258408100001     BT dword ptr [0x00100884],0x1
00100641  7317                 JNC 0x0010065a
00100643  8bc7                 MOV EAX,EDI
00100645  0305b4081000         ADD EAX,dword ptr [0x001008b4]
0010064b  8b00                 MOV EAX,dword ptr [EAX]
0010064d  0bc0                 OR EAX,EAX
0010064f  7505                 JNZ 0x00100656
00100651  e852010000           CALL 0x001007a8
00100656  eb08                 JMP 0x00100660
00100658  eb00                 JMP 0x0010065a
0010065a  cd20                 INT 0x20
0010065c  ddw 2A0018h
00100660  58                   POP EAX
00100661  5f                   POP EDI
00100662  c3                   RET

; ==== FUNCTION relocation_candidate_00100663 entry=00100663 sig=undefined relocation_candidate_00100663(void)
00100663  669c                 PUSHF
00100665  83f810               CMP EAX,0x10
00100668  7408                 JZ 0x00100672
0010066a  669d                 POPF
0010066c  ff25d4081000         JMP dword ptr [0x001008d4]
00100672  669d                 POPF
00100674  53                   PUSH EBX
00100675  cd20                 INT 0x20
00100677  ddw 10001h
0010067b  031dc8081000         ADD EBX,dword ptr [0x001008c8]
00100681  8913                 MOV dword ptr [EBX],EDX
00100683  66894b04             MOV word ptr [EBX + 0x4],CX
00100687  5b                   POP EBX
00100688  c3                   RET

; ==== FUNCTION relocation_candidate_00100689 entry=00100689 sig=undefined relocation_candidate_00100689(void)
00100689  669c                 PUSHF
0010068b  83f810               CMP EAX,0x10
0010068e  7408                 JZ 0x00100698
00100690  669d                 POPF
00100692  ff25d8081000         JMP dword ptr [0x001008d8]
00100698  669d                 POPF
0010069a  c3                   RET

; ==== FUNCTION relocation_candidate_0010069b entry=0010069b sig=undefined relocation_candidate_0010069b(void)
0010069b  669c                 PUSHF
0010069d  83f810               CMP EAX,0x10
001006a0  7408                 JZ 0x001006aa
001006a2  669d                 POPF
001006a4  ff25dc081000         JMP dword ptr [0x001008dc]
001006aa  669d                 POPF
001006ac  53                   PUSH EBX
001006ad  cd20                 INT 0x20
001006af  ddw 10001h
001006b3  031dc8081000         ADD EBX,dword ptr [0x001008c8]
001006b9  8b13                 MOV EDX,dword ptr [EBX]
001006bb  668b4b04             MOV CX,word ptr [EBX + 0x4]
001006bf  5b                   POP EBX
001006c0  c3                   RET

; ==== FUNCTION relocation_candidate_001006c1 entry=001006c1 sig=undefined relocation_candidate_001006c1(void)
001006c1  cd20                 INT 0x20
001006c3  ddw 10108h
001006c7  3b3da8081000         CMP EDI,dword ptr [0x001008a8]
001006cd  750f                 JNZ 0x001006de
001006cf  dd3de0081000         FNSTSW word ptr [0x001008e0]
001006d5  f605e008100080       TEST byte ptr [0x001008e0],0x80
001006dc  7501                 JNZ 0x001006df
001006de  c3                   RET
001006df  cd20                 INT 0x20
001006e1  ddw 10083h
001006e5  b810000000           MOV EAX,0x10
001006ea  cd20                 INT 0x20
001006ec  ddw 10084h
001006f0  cd20                 INT 0x20
001006f2  ddw 18086h

; ==== FUNCTION relocation_candidate_001006f6 entry=001006f6 sig=undefined relocation_candidate_001006f6(void)
001006f6  a3e2081000           MOV [0x001008e2],EAX
001006fb  891de6081000         MOV dword ptr [0x001008e6],EBX
00100701  890dea081000         MOV dword ptr [0x001008ea],ECX
00100707  8915ee081000         MOV dword ptr [0x001008ee],EDX
0010070d  8935f2081000         MOV dword ptr [0x001008f2],ESI
00100713  893df6081000         MOV dword ptr [0x001008f6],EDI
00100719  9c                   PUSHFD
0010071a  58                   POP EAX
0010071b  a3fa081000           MOV [0x001008fa],EAX
00100720  cd20                 INT 0x20
00100722  ddw 10108h
00100726  3b3da8081000         CMP EDI,dword ptr [0x001008a8]
0010072c  752a                 JNZ 0x00100758
0010072e  dd3de0081000         FNSTSW word ptr [0x001008e0]
00100734  f605e008100080       TEST byte ptr [0x001008e0],0x80
0010073b  741b                 JZ 0x00100758
0010073d  cd20                 INT 0x20
0010073f  ddw 2A001Bh
00100743  0bc0                 OR EAX,EAX
00100745  7412                 JZ 0x00100759
00100747  8b35b4081000         MOV ESI,dword ptr [0x001008b4]
0010074d  8b3437               MOV ESI,dword ptr [EDI + ESI*0x1]
00100750  800e08               OR byte ptr [ESI],0x8
00100753  e999fcffff           JMP 0x001003f1
00100758  c3                   RET
00100759  031dc8081000         ADD EBX,dword ptr [0x001008c8]
0010075f  0fb74b04             MOVZX ECX,word ptr [EBX + 0x4]
00100763  85c9                 TEST ECX,ECX
00100765  7411                 JZ 0x00100778
00100767  8b13                 MOV EDX,dword ptr [EBX]
00100769  8b452c               MOV EAX,dword ptr [EBP + 0x2c]
0010076c  cd20                 INT 0x20
0010076e  ddw 1004Dh
00100772  cd20                 INT 0x20
00100774  ddw 18048h
00100778  a1fa081000           MOV EAX,[0x001008fa]
0010077d  50                   PUSH EAX
0010077e  9d                   POPFD
0010077f  a1e2081000           MOV EAX,[0x001008e2]
00100784  8b1de6081000         MOV EBX,dword ptr [0x001008e6]
0010078a  8b0dea081000         MOV ECX,dword ptr [0x001008ea]
00100790  8b15ee081000         MOV EDX,dword ptr [0x001008ee]
00100796  8b35f2081000         MOV ESI,dword ptr [0x001008f2]
0010079c  8b3df6081000         MOV EDI,dword ptr [0x001008f6]
001007a2  ff25d0081000         JMP dword ptr [0x001008d0]

; ==== FUNCTION VxD_service_0009 entry=001007a8 sig=undefined VxD_service_0009(void)
001007a8  51                   PUSH ECX
001007a9  57                   PUSH EDI
001007aa  033db4081000         ADD EDI,dword ptr [0x001008b4]
001007b0  8b0f                 MOV ECX,dword ptr [EDI]
001007b2  0bc9                 OR ECX,ECX
001007b4  7406                 JZ 0x001007bc
001007b6  8b3c24               MOV EDI,dword ptr [ESP]
001007b9  51                   PUSH ECX
001007ba  eb53                 JMP 0x0010080f
001007bc  56                   PUSH ESI
001007bd  8b35b8081000         MOV ESI,dword ptr [0x001008b8]
001007c3  cd20                 INT 0x20
001007c5  ddw 1009Dh
001007c9  5e                   POP ESI
001007ca  7304                 JNC 0x001007d0
001007cc  33ff                 XOR EDI,EDI
001007ce  eb53                 JMP 0x00100823
001007d0  97                   XCHG EAX,EDI
001007d1  b91d000000           MOV ECX,0x1d
001007d6  50                   PUSH EAX
001007d7  57                   PUSH EDI
001007d8  33c0                 XOR EAX,EAX
001007da  f3ab                 STOSD.REP ES:EDI
001007dc  5f                   POP EDI
001007dd  58                   POP EAX
001007de  97                   XCHG EAX,EDI
001007df  83c004               ADD EAX,0x4
001007e2  8907                 MOV dword ptr [EDI],EAX
001007e4  8bf8                 MOV EDI,EAX
001007e6  f6058408100001       TEST byte ptr [0x00100884],0x1
001007ed  7434                 JZ 0x00100823
001007ef  833da808100000       CMP dword ptr [0x001008a8],0x0
001007f6  751f                 JNZ 0x00100817
001007f8  57                   PUSH EDI
001007f9  8b7c2404             MOV EDI,dword ptr [ESP + 0x4]
001007fd  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00100801  83f9ff               CMP ECX,-0x1
00100804  7509                 JNZ 0x0010080f
00100806  0f20c0               MOV EAX,CR0
00100809  83e0fb               AND EAX,0xfffffffb
0010080c  0f22c0               MOV CR0,EAX
0010080f  0f06                 CLTS
00100811  e86afaffff           CALL 0x00100280
00100816  59                   POP ECX
00100817  f8                   CLC
00100818  8b3c24               MOV EDI,dword ptr [ESP]
0010081b  033db4081000         ADD EDI,dword ptr [0x001008b4]
00100821  8b3f                 MOV EDI,dword ptr [EDI]
00100823  59                   POP ECX
00100824  59                   POP ECX
00100825  c3                   RET
00100826  db[2] 
VxD_service_table:
00100828  addr[12] 
VxD_DDB:
00100858  db[80] 
001008a8  db[88] 

; ==== FUNCTION relocation_candidate_00200000 entry=00200000 sig=undefined relocation_candidate_00200000(void)
00200000  6a00                 PUSH 0x0
00200002  6a06                 PUSH 0x6
00200004  cd20                 INT 0x20
00200006  ddw 100A7h
0020000a  83c408               ADD ESP,0x8
0020000d  85c0                 TEST EAX,EAX
0020000f  7506                 JNZ 0x00200017
00200011  cd20                 INT 0x20
00200013  ddw 180BFh
00200017  a3c8081000           MOV [0x001008c8],EAX
0020001c  b845000100           MOV EAX,0x10045
00200021  be63061000           MOV ESI,0x100663
00200026  cd20                 INT 0x20
00200028  ddw 10090h
0020002c  8935d4081000         MOV dword ptr [0x001008d4],ESI
00200032  b8ce000100           MOV EAX,0x100ce
00200037  be89061000           MOV ESI,0x100689
0020003c  cd20                 INT 0x20
0020003e  ddw 10090h
00200042  8935d8081000         MOV dword ptr [0x001008d8],ESI
00200048  b844000100           MOV EAX,0x10044
0020004d  be9b061000           MOV ESI,0x10069b
00200052  cd20                 INT 0x20
00200054  ddw 10090h
00200058  8935dc081000         MOV dword ptr [0x001008dc],ESI
0020005e  cd20                 INT 0x20
00200060  ddw 100FFh
00200064  85c0                 TEST EAX,EAX
00200066  7506                 JNZ 0x0020006e
00200068  cd20                 INT 0x20
0020006a  ddw 180BFh
0020006e  a3b4081000           MOV [0x001008b4],EAX
00200073  b974000000           MOV ECX,0x74
00200078  b801000000           MOV EAX,0x1
0020007d  cd20                 INT 0x20
0020007f  ddw 1009Bh
00200083  8935b8081000         MOV dword ptr [0x001008b8],ESI
00200089  9c                   PUSHFD
0020008a  be0d031000           MOV ESI,0x10030d
0020008f  cd20                 INT 0x20
00200091  ddw 10104h
00200095  9d                   POPFD
00200096  0f20c0               MOV EAX,CR0
00200099  83e01e               AND EAX,0x1e
0020009c  8b0d84081000         MOV ECX,dword ptr [0x00100884]
002000a2  83e104               AND ECX,0x4
002000a5  0bc1                 OR EAX,ECX
002000a7  a3ac081000           MOV [0x001008ac],EAX
002000ac  c3                   RET

; ==== FUNCTION relocation_candidate_002000ad entry=002000ad sig=undefined relocation_candidate_002000ad(void)
002000ad  0f20c0               MOV EAX,CR0
002000b0  83e0f1               AND EAX,0xfffffff1
002000b3  0f22c0               MOV CR0,EAX
002000b6  f6058408100001       TEST byte ptr [0x00100884],0x1
002000bd  744e                 JZ 0x0020010d
002000bf  f6058408100010       TEST byte ptr [0x00100884],0x10
002000c6  7505                 JNZ 0x002000cd
002000c8  e892000000           CALL 0x0020015f
002000cd  b90a000000           MOV ECX,0xa
002000d2  f6058408100002       TEST byte ptr [0x00100884],0x2
002000d9  7503                 JNZ 0x002000de
002000db  80e1fd               AND CL,0xfd
002000de  0f20c0               MOV EAX,CR0
002000e1  0bc1                 OR EAX,ECX
002000e3  0f22c0               MOV CR0,EAX
002000e6  b810000000           MOV EAX,0x10
002000eb  bec1061000           MOV ESI,0x1006c1
002000f0  cd20                 INT 0x20
002000f2  ddw 1007Fh
002000f6  8935cc081000         MOV dword ptr [0x001008cc],ESI
002000fc  bef6061000           MOV ESI,0x1006f6
00200101  cd20                 INT 0x20
00200103  ddw 10080h
00200107  8935d0081000         MOV dword ptr [0x001008d0],ESI
0020010d  be00004000           MOV ESI,0x400000
00200112  cd20                 INT 0x20
00200114  ddw 100EFh
00200118  c705a808100000000000 MOV dword ptr [0x001008a8],0x0
00200122  b807000000           MOV EAX,0x7
00200127  be39051000           MOV ESI,0x100539
0020012c  cd20                 INT 0x20
0020012e  ddw 10080h
00200132  be85051000           MOV ESI,0x100585
00200137  cd20                 INT 0x20
00200139  ddw 1007Fh
0020013d  b807000000           MOV EAX,0x7
00200142  be4f051000           MOV ESI,0x10054f
00200147  cd20                 INT 0x20
00200149  ddw 10081h
0020014d  800d8408100010       OR byte ptr [0x00100884],0x10
00200154  f8                   CLC
00200155  c3                   RET

; ==== FUNCTION gap_code_00200156 entry=00200156 sig=undefined gap_code_00200156(void)
00200156  60                   PUSHAD
00200157  33f6                 XOR ESI,ESI
00200159  cd20                 INT 0x20
0020015b  ddw 100BEh

; ==== FUNCTION relocation_candidate_0020015f entry=0020015f sig=undefined relocation_candidate_0020015f(void)
0020015f  56                   PUSH ESI
00200160  57                   PUSH EDI
00200161  2bc0                 SUB EAX,EAX
00200163  be9c012000           MOV ESI,0x20019c
00200168  bfac012000           MOV EDI,0x2001ac
0020016d  cd20                 INT 0x20
0020016f  ddw 100ABh
00200173  0bc0                 OR EAX,EAX
00200175  741a                 JZ 0x00200191
00200177  83f802               CMP EAX,0x2
0020017a  740e                 JZ 0x0020018a
0020017c  83f801               CMP EAX,0x1
0020017f  7510                 JNZ 0x00200191
00200181  f6058408100008       TEST byte ptr [0x00100884],0x8
00200188  7407                 JZ 0x00200191
0020018a  802584081000fd       AND byte ptr [0x00100884],0xfd
00200191  800d8408100010       OR byte ptr [0x00100884],0x10
00200198  5f                   POP EDI
00200199  5e                   POP ESI
0020019a  c3                   RET
0020019b  db[26] 

; ==== FUNCTION VxD_service_000a entry=00300000 sig=undefined VxD_service_000a(void)
00300000  55                   PUSH EBP
00300001  8bec                 MOV EBP,ESP
00300003  57                   PUSH EDI
00300004  56                   PUSH ESI
00300005  cd20                 INT 0x20
00300007  ddw 10108h
0030000b  f6058408100002       TEST byte ptr [0x00100884],0x2
00300012  746a                 JZ 0x0030007e
00300014  57                   PUSH EDI
00300015  393da8081000         CMP dword ptr [0x001008a8],EDI
0030001b  742e                 JZ 0x0030004b
0030001d  8bc7                 MOV EAX,EDI
0030001f  0305b4081000         ADD EAX,dword ptr [0x001008b4]
00300025  8b00                 MOV EAX,dword ptr [EAX]
00300027  0bc0                 OR EAX,EAX
00300029  7516                 JNZ 0x00300041
0030002b  833da808100000       CMP dword ptr [0x001008a8],0x0
00300032  9c                   PUSHFD
00300033  83c9ff               OR ECX,0xffffffff
00300036  e86d07e0ff           CALL 0x001007a8
0030003b  9d                   POPFD
0030003c  8b3c24               MOV EDI,dword ptr [ESP]
0030003f  740a                 JZ 0x0030004b
00300041  e89702e0ff           CALL 0x001002dd
00300046  e83502e0ff           CALL 0x00100280
0030004b  033db4081000         ADD EDI,dword ptr [0x001008b4]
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
00300092  f6058408100002       TEST byte ptr [0x00100884],0x2
00300099  7440                 JZ 0x003000db
0030009b  0f20c0               MOV EAX,CR0
0030009e  393da8081000         CMP dword ptr [0x001008a8],EDI
003000a4  7405                 JZ 0x003000ab
003000a6  e83202e0ff           CALL 0x001002dd
003000ab  57                   PUSH EDI
003000ac  033db4081000         ADD EDI,dword ptr [0x001008b4]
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
