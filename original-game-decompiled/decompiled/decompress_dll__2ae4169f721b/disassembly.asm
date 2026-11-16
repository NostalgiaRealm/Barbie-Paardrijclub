; Ghidra listing for decompress.dll (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
01100000  IMAGE_DOS_HEADER 
01100080  IMAGE_RICH_HEADER 
; undefined 16 bytes at 011000c0
011000d0  IMAGE_NT_HEADERS32 
011001c8  IMAGE_SECTION_HEADER 
011001f0  IMAGE_SECTION_HEADER 
01100218  IMAGE_SECTION_HEADER 
01100240  IMAGE_SECTION_HEADER 
; undefined 3480 bytes at 01100268

; ==== FUNCTION FUN_01101000 entry=01101000 sig=undefined4 __stdcall FUN_01101000(void)
01101000  b801000000           MOV EAX,0x1
01101005  c3                   RET
compiler_data_01101006:
01101006  db[10] 

; ==== FUNCTION BZ2_bzDecompressInit entry=01101010 sig=undefined4 __stdcall BZ2_bzDecompressInit(int param_1, int param_2, int param_3)
01101010  53                   PUSH EBX
01101011  55                   PUSH EBP
01101012  56                   PUSH ESI
01101013  57                   PUSH EDI
01101014  e8e7ffffff           CALL 0x01101000
01101019  85c0                 TEST EAX,EAX
0110101b  750c                 JNZ 0x01101029
0110101d  5f                   POP EDI
0110101e  5e                   POP ESI
0110101f  5d                   POP EBP
01101020  b8f7ffffff           MOV EAX,0xfffffff7
01101025  5b                   POP EBX
01101026  c20c00               RET 0xc
01101029  8b742414             MOV ESI,dword ptr [ESP + 0x14]
0110102d  33ff                 XOR EDI,EDI
0110102f  3bf7                 CMP ESI,EDI
01101031  0f848b000000         JZ 0x011010c2
01101037  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
0110103b  3bdf                 CMP EBX,EDI
0110103d  7405                 JZ 0x01101044
0110103f  83fb01               CMP EBX,0x1
01101042  757e                 JNZ 0x011010c2
01101044  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
01101048  3bef                 CMP EBP,EDI
0110104a  7c76                 JL 0x011010c2
0110104c  83fd04               CMP EBP,0x4
0110104f  7f71                 JG 0x011010c2
01101051  8b4624               MOV EAX,dword ptr [ESI + 0x24]
01101054  3bc7                 CMP EAX,EDI
01101056  746a                 JZ 0x011010c2
01101058  397e28               CMP dword ptr [ESI + 0x28],EDI
0110105b  7465                 JZ 0x011010c2
0110105d  8b4e2c               MOV ECX,dword ptr [ESI + 0x2c]
01101060  6a01                 PUSH 0x1
01101062  6874fa0000           PUSH 0xfa74
01101067  51                   PUSH ECX
01101068  ffd0                 CALL EAX
0110106a  3bc7                 CMP EAX,EDI
0110106c  750c                 JNZ 0x0110107a
0110106e  5f                   POP EDI
0110106f  5e                   POP ESI
01101070  5d                   POP EBP
01101071  b8fdffffff           MOV EAX,0xfffffffd
01101076  5b                   POP EBX
01101077  c20c00               RET 0xc
0110107a  8930                 MOV dword ptr [EAX],ESI
0110107c  894620               MOV dword ptr [ESI + 0x20],EAX
0110107f  c740040a000000       MOV dword ptr [EAX + 0x4],0xa
01101086  897820               MOV dword ptr [EAX + 0x20],EDI
01101089  89781c               MOV dword ptr [EAX + 0x1c],EDI
0110108c  89b8640c0000         MOV dword ptr [EAX + 0xc64],EDI
01101092  897e08               MOV dword ptr [ESI + 0x8],EDI
01101095  897e0c               MOV dword ptr [ESI + 0xc],EDI
01101098  897e18               MOV dword ptr [ESI + 0x18],EDI
0110109b  897e1c               MOV dword ptr [ESI + 0x1c],EDI
0110109e  89b8540c0000         MOV dword ptr [EAX + 0xc54],EDI
011010a4  89b8500c0000         MOV dword ptr [EAX + 0xc50],EDI
011010aa  89b84c0c0000         MOV dword ptr [EAX + 0xc4c],EDI
011010b0  89782c               MOV dword ptr [EAX + 0x2c],EDI
011010b3  5f                   POP EDI
011010b4  896830               MOV dword ptr [EAX + 0x30],EBP
011010b7  5e                   POP ESI
011010b8  885828               MOV byte ptr [EAX + 0x28],BL
011010bb  5d                   POP EBP
011010bc  33c0                 XOR EAX,EAX
011010be  5b                   POP EBX
011010bf  c20c00               RET 0xc
011010c2  5f                   POP EDI
011010c3  5e                   POP ESI
011010c4  5d                   POP EBP
011010c5  b8feffffff           MOV EAX,0xfffffffe
011010ca  5b                   POP EBX
011010cb  c20c00               RET 0xc
compiler_data_011010ce:
011010ce  db[2] 

; ==== FUNCTION FUN_011010d0 entry=011010d0 sig=undefined __stdcall FUN_011010d0(int param_1, int param_2)
011010d0  56                   PUSH ESI
011010d1  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
011010d5  57                   PUSH EDI
011010d6  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
011010da  33c0                 XOR EAX,EAX
011010dc  ba00010000           MOV EDX,0x100
011010e1  8d0c02               LEA ECX,[EDX + EAX*0x1]
011010e4  d1f9                 SAR ECX,0x1
011010e6  3b3c8e               CMP EDI,dword ptr [ESI + ECX*0x4]
011010e9  7c04                 JL 0x011010ef
011010eb  8bc1                 MOV EAX,ECX
011010ed  eb02                 JMP 0x011010f1
011010ef  8bd1                 MOV EDX,ECX
011010f1  8bca                 MOV ECX,EDX
011010f3  2bc8                 SUB ECX,EAX
011010f5  83f901               CMP ECX,0x1
011010f8  75e7                 JNZ 0x011010e1
011010fa  5f                   POP EDI
011010fb  5e                   POP ESI
011010fc  c20800               RET 0x8
compiler_data_011010ff:
011010ff  db[1] 

; ==== FUNCTION BZ2_bzDecompress entry=01101100 sig=int __stdcall BZ2_bzDecompress(int param_1)
01101100  8b442404             MOV EAX,dword ptr [ESP + 0x4]
01101104  56                   PUSH ESI
01101105  85c0                 TEST EAX,EAX
01101107  7509                 JNZ 0x01101112
01101109  b8feffffff           MOV EAX,0xfffffffe
0110110e  5e                   POP ESI
0110110f  c20400               RET 0x4
01101112  8b7020               MOV ESI,dword ptr [EAX + 0x20]
01101115  85f6                 TEST ESI,ESI
01101117  7509                 JNZ 0x01101122
01101119  b8feffffff           MOV EAX,0xfffffffe
0110111e  5e                   POP ESI
0110111f  c20400               RET 0x4
01101122  3906                 CMP dword ptr [ESI],EAX
01101124  7409                 JZ 0x0110112f
01101126  b8feffffff           MOV EAX,0xfffffffe
0110112b  5e                   POP ESI
0110112c  c20400               RET 0x4
0110112f  8b4604               MOV EAX,dword ptr [ESI + 0x4]
01101132  83f801               CMP EAX,0x1
01101135  0f8483000000         JZ 0x011011be
0110113b  83f802               CMP EAX,0x2
0110113e  7562                 JNZ 0x011011a2
01101140  8a4628               MOV AL,byte ptr [ESI + 0x28]
01101143  56                   PUSH ESI
01101144  84c0                 TEST AL,AL
01101146  7407                 JZ 0x0110114f
01101148  e8c3050000           CALL 0x01101710
0110114d  eb05                 JMP 0x01101154
0110114f  e89c000000           CALL 0x011011f0
01101154  8b8640fa0000         MOV EAX,dword ptr [ESI + 0xfa40]
0110115a  8b8e40040000         MOV ECX,dword ptr [ESI + 0x440]
01101160  40                   INC EAX
01101161  3bc8                 CMP ECX,EAX
01101163  7569                 JNZ 0x011011ce
01101165  8b460c               MOV EAX,dword ptr [ESI + 0xc]
01101168  85c0                 TEST EAX,EAX
0110116a  7562                 JNZ 0x011011ce
0110116c  8b8e600c0000         MOV ECX,dword ptr [ESI + 0xc60]
01101172  8b86580c0000         MOV EAX,dword ptr [ESI + 0xc58]
01101178  f7d1                 NOT ECX
0110117a  3bc8                 CMP ECX,EAX
0110117c  898e600c0000         MOV dword ptr [ESI + 0xc60],ECX
01101182  7541                 JNZ 0x011011c5
01101184  8b86640c0000         MOV EAX,dword ptr [ESI + 0xc64]
0110118a  c746040e000000       MOV dword ptr [ESI + 0x4],0xe
01101191  8bd0                 MOV EDX,EAX
01101193  03c0                 ADD EAX,EAX
01101195  c1ea1f               SHR EDX,0x1f
01101198  0bd0                 OR EDX,EAX
0110119a  33d1                 XOR EDX,ECX
0110119c  8996640c0000         MOV dword ptr [ESI + 0xc64],EDX
011011a2  837e040a             CMP dword ptr [ESI + 0x4],0xa
011011a6  7c87                 JL 0x0110112f
011011a8  56                   PUSH ESI
011011a9  e8a20c0000           CALL 0x01101e50
011011ae  83f804               CMP EAX,0x4
011011b1  7421                 JZ 0x011011d4
011011b3  837e0402             CMP dword ptr [ESI + 0x4],0x2
011011b7  7532                 JNZ 0x011011eb
011011b9  e971ffffff           JMP 0x0110112f
011011be  83c8ff               OR EAX,0xffffffff
011011c1  5e                   POP ESI
011011c2  c20400               RET 0x4
011011c5  b8fcffffff           MOV EAX,0xfffffffc
011011ca  5e                   POP ESI
011011cb  c20400               RET 0x4
011011ce  33c0                 XOR EAX,EAX
011011d0  5e                   POP ESI
011011d1  c20400               RET 0x4
011011d4  8b86640c0000         MOV EAX,dword ptr [ESI + 0xc64]
011011da  8b8e5c0c0000         MOV ECX,dword ptr [ESI + 0xc5c]
011011e0  2bc1                 SUB EAX,ECX
011011e2  f7d8                 NEG EAX
011011e4  1bc0                 SBB EAX,EAX
011011e6  24f8                 AND AL,0xf8
011011e8  83c004               ADD EAX,0x4
011011eb  5e                   POP ESI
011011ec  c20400               RET 0x4
compiler_data_011011ef:
011011ef  db[1] 

; ==== FUNCTION FUN_011011f0 entry=011011f0 sig=undefined __stdcall FUN_011011f0(int * param_1)
011011f0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
011011f4  83ec1c               SUB ESP,0x1c
011011f7  8a4810               MOV CL,byte ptr [EAX + 0x10]
011011fa  53                   PUSH EBX
011011fb  55                   PUSH EBP
011011fc  56                   PUSH ESI
011011fd  84c9                 TEST CL,CL
011011ff  57                   PUSH EDI
01101200  0f84c1020000         JZ 0x011014c7
01101206  8b08                 MOV ECX,dword ptr [EAX]
01101208  8b5114               MOV EDX,dword ptr [ECX + 0x14]
0110120b  85d2                 TEST EDX,EDX
0110120d  0f84c5030000         JZ 0x011015d8
01101213  8b500c               MOV EDX,dword ptr [EAX + 0xc]
01101216  85d2                 TEST EDX,EDX
01101218  745c                 JZ 0x01101276
0110121a  8b4910               MOV ECX,dword ptr [ECX + 0x10]
0110121d  8a5008               MOV DL,byte ptr [EAX + 0x8]
01101220  33db                 XOR EBX,EBX
01101222  8811                 MOV byte ptr [ECX],DL
01101224  8b88600c0000         MOV ECX,dword ptr [EAX + 0xc60]
0110122a  8a5808               MOV BL,byte ptr [EAX + 0x8]
0110122d  8bd1                 MOV EDX,ECX
0110122f  8b680c               MOV EBP,dword ptr [EAX + 0xc]
01101232  c1ea18               SHR EDX,0x18
01101235  33d3                 XOR EDX,EBX
01101237  c1e108               SHL ECX,0x8
0110123a  8b149538601001       MOV EDX,dword ptr [EDX*0x4 + 0x1106038]
01101241  33d1                 XOR EDX,ECX
01101243  8b08                 MOV ECX,dword ptr [EAX]
01101245  4d                   DEC EBP
01101246  8990600c0000         MOV dword ptr [EAX + 0xc60],EDX
0110124c  89680c               MOV dword ptr [EAX + 0xc],EBP
0110124f  8b5910               MOV EBX,dword ptr [ECX + 0x10]
01101252  43                   INC EBX
01101253  895910               MOV dword ptr [ECX + 0x10],EBX
01101256  8b08                 MOV ECX,dword ptr [EAX]
01101258  8b7914               MOV EDI,dword ptr [ECX + 0x14]
0110125b  4f                   DEC EDI
0110125c  897914               MOV dword ptr [ECX + 0x14],EDI
0110125f  8b08                 MOV ECX,dword ptr [EAX]
01101261  8b7118               MOV ESI,dword ptr [ECX + 0x18]
01101264  46                   INC ESI
01101265  897118               MOV dword ptr [ECX + 0x18],ESI
01101268  8b08                 MOV ECX,dword ptr [EAX]
0110126a  8b5118               MOV EDX,dword ptr [ECX + 0x18]
0110126d  85d2                 TEST EDX,EDX
0110126f  7595                 JNZ 0x01101206
01101271  ff411c               INC dword ptr [ECX + 0x1c]
01101274  eb90                 JMP 0x01101206
01101276  8b8840fa0000         MOV ECX,dword ptr [EAX + 0xfa40]
0110127c  8bb040040000         MOV ESI,dword ptr [EAX + 0x440]
01101282  8d5901               LEA EBX,[ECX + 0x1]
01101285  3bf3                 CMP ESI,EBX
01101287  0f844b030000         JZ 0x011015d8
0110128d  8a483c               MOV CL,byte ptr [EAX + 0x3c]
01101290  8ba84c0c0000         MOV EBP,dword ptr [EAX + 0xc4c]
01101296  8b5038               MOV EDX,dword ptr [EAX + 0x38]
01101299  c7400c01000000       MOV dword ptr [EAX + 0xc],0x1
011012a0  884808               MOV byte ptr [EAX + 0x8],CL
011012a3  8b4c9500             MOV ECX,dword ptr [EBP + EDX*0x4]
011012a7  894838               MOV dword ptr [EAX + 0x38],ECX
011012aa  8ad1                 MOV DL,CL
011012ac  c1e908               SHR ECX,0x8
011012af  894838               MOV dword ptr [EAX + 0x38],ECX
011012b2  8b4814               MOV ECX,dword ptr [EAX + 0x14]
011012b5  85c9                 TEST ECX,ECX
011012b7  7520                 JNZ 0x011012d9
011012b9  8b4818               MOV ECX,dword ptr [EAX + 0x18]
011012bc  8b3c8d38641001       MOV EDI,dword ptr [ECX*0x4 + 0x1106438]
011012c3  41                   INC ECX
011012c4  81f900020000         CMP ECX,0x200
011012ca  897814               MOV dword ptr [EAX + 0x14],EDI
011012cd  894818               MOV dword ptr [EAX + 0x18],ECX
011012d0  7507                 JNZ 0x011012d9
011012d2  c7401800000000       MOV dword ptr [EAX + 0x18],0x0
011012d9  8b7814               MOV EDI,dword ptr [EAX + 0x14]
011012dc  4f                   DEC EDI
011012dd  83ff01               CMP EDI,0x1
011012e0  897814               MOV dword ptr [EAX + 0x14],EDI
011012e3  0f94c1               SETZ CL
011012e6  32d1                 XOR DL,CL
011012e8  46                   INC ESI
011012e9  3bf3                 CMP ESI,EBX
011012eb  88542430             MOV byte ptr [ESP + 0x30],DL
011012ef  89b040040000         MOV dword ptr [EAX + 0x440],ESI
011012f5  0f840bffffff         JZ 0x01101206
011012fb  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
011012ff  8b503c               MOV EDX,dword ptr [EAX + 0x3c]
01101302  81e1ff000000         AND ECX,0xff
01101308  3bca                 CMP ECX,EDX
0110130a  7408                 JZ 0x01101314
0110130c  89483c               MOV dword ptr [EAX + 0x3c],ECX
0110130f  e9f2feffff           JMP 0x01101206
01101314  8b5038               MOV EDX,dword ptr [EAX + 0x38]
01101317  c7400c02000000       MOV dword ptr [EAX + 0xc],0x2
0110131e  8b4c9500             MOV ECX,dword ptr [EBP + EDX*0x4]
01101322  894838               MOV dword ptr [EAX + 0x38],ECX
01101325  8ad1                 MOV DL,CL
01101327  c1e908               SHR ECX,0x8
0110132a  85ff                 TEST EDI,EDI
0110132c  894838               MOV dword ptr [EAX + 0x38],ECX
0110132f  7520                 JNZ 0x01101351
01101331  8b4818               MOV ECX,dword ptr [EAX + 0x18]
01101334  8b3c8d38641001       MOV EDI,dword ptr [ECX*0x4 + 0x1106438]
0110133b  41                   INC ECX
0110133c  81f900020000         CMP ECX,0x200
01101342  897814               MOV dword ptr [EAX + 0x14],EDI
01101345  894818               MOV dword ptr [EAX + 0x18],ECX
01101348  7507                 JNZ 0x01101351
0110134a  c7401800000000       MOV dword ptr [EAX + 0x18],0x0
01101351  8b7814               MOV EDI,dword ptr [EAX + 0x14]
01101354  4f                   DEC EDI
01101355  83ff01               CMP EDI,0x1
01101358  897814               MOV dword ptr [EAX + 0x14],EDI
0110135b  0f94c1               SETZ CL
0110135e  32d1                 XOR DL,CL
01101360  46                   INC ESI
01101361  3bf3                 CMP ESI,EBX
01101363  88542430             MOV byte ptr [ESP + 0x30],DL
01101367  89b040040000         MOV dword ptr [EAX + 0x440],ESI
0110136d  0f8493feffff         JZ 0x01101206
01101373  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
01101377  8b503c               MOV EDX,dword ptr [EAX + 0x3c]
0110137a  81e1ff000000         AND ECX,0xff
01101380  3bca                 CMP ECX,EDX
01101382  7408                 JZ 0x0110138c
01101384  89483c               MOV dword ptr [EAX + 0x3c],ECX
01101387  e97afeffff           JMP 0x01101206
0110138c  8b5038               MOV EDX,dword ptr [EAX + 0x38]
0110138f  c7400c03000000       MOV dword ptr [EAX + 0xc],0x3
01101396  8b4c9500             MOV ECX,dword ptr [EBP + EDX*0x4]
0110139a  894838               MOV dword ptr [EAX + 0x38],ECX
0110139d  8ad1                 MOV DL,CL
0110139f  c1e908               SHR ECX,0x8
011013a2  85ff                 TEST EDI,EDI
011013a4  894838               MOV dword ptr [EAX + 0x38],ECX
011013a7  7520                 JNZ 0x011013c9
011013a9  8b4818               MOV ECX,dword ptr [EAX + 0x18]
011013ac  8b3c8d38641001       MOV EDI,dword ptr [ECX*0x4 + 0x1106438]
011013b3  41                   INC ECX
011013b4  81f900020000         CMP ECX,0x200
011013ba  897814               MOV dword ptr [EAX + 0x14],EDI
011013bd  894818               MOV dword ptr [EAX + 0x18],ECX
011013c0  7507                 JNZ 0x011013c9
011013c2  c7401800000000       MOV dword ptr [EAX + 0x18],0x0
011013c9  8b7814               MOV EDI,dword ptr [EAX + 0x14]
011013cc  4f                   DEC EDI
011013cd  83ff01               CMP EDI,0x1
011013d0  897814               MOV dword ptr [EAX + 0x14],EDI
011013d3  0f94c1               SETZ CL
011013d6  32d1                 XOR DL,CL
011013d8  46                   INC ESI
011013d9  3bf3                 CMP ESI,EBX
011013db  88542430             MOV byte ptr [ESP + 0x30],DL
011013df  89b040040000         MOV dword ptr [EAX + 0x440],ESI
011013e5  0f841bfeffff         JZ 0x01101206
011013eb  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
011013ef  8b503c               MOV EDX,dword ptr [EAX + 0x3c]
011013f2  81e1ff000000         AND ECX,0xff
011013f8  3bca                 CMP ECX,EDX
011013fa  7408                 JZ 0x01101404
011013fc  89483c               MOV dword ptr [EAX + 0x3c],ECX
011013ff  e902feffff           JMP 0x01101206
01101404  8b5038               MOV EDX,dword ptr [EAX + 0x38]
01101407  8b4c9500             MOV ECX,dword ptr [EBP + EDX*0x4]
0110140b  8ad1                 MOV DL,CL
0110140d  894838               MOV dword ptr [EAX + 0x38],ECX
01101410  88542430             MOV byte ptr [ESP + 0x30],DL
01101414  33d2                 XOR EDX,EDX
01101416  c1e908               SHR ECX,0x8
01101419  3bfa                 CMP EDI,EDX
0110141b  894838               MOV dword ptr [EAX + 0x38],ECX
0110141e  751c                 JNZ 0x0110143c
01101420  8b4818               MOV ECX,dword ptr [EAX + 0x18]
01101423  8b3c8d38641001       MOV EDI,dword ptr [ECX*0x4 + 0x1106438]
0110142a  41                   INC ECX
0110142b  81f900020000         CMP ECX,0x200
01101431  897814               MOV dword ptr [EAX + 0x14],EDI
01101434  894818               MOV dword ptr [EAX + 0x18],ECX
01101437  7503                 JNZ 0x0110143c
01101439  895018               MOV dword ptr [EAX + 0x18],EDX
0110143c  8b4814               MOV ECX,dword ptr [EAX + 0x14]
0110143f  8b7c2430             MOV EDI,dword ptr [ESP + 0x30]
01101443  49                   DEC ECX
01101444  46                   INC ESI
01101445  83f901               CMP ECX,0x1
01101448  894814               MOV dword ptr [EAX + 0x14],ECX
0110144b  0f94c3               SETZ BL
0110144e  81e3ff000000         AND EBX,0xff
01101454  81e7ff000000         AND EDI,0xff
0110145a  33df                 XOR EBX,EDI
0110145c  8b7838               MOV EDI,dword ptr [EAX + 0x38]
0110145f  83c304               ADD EBX,0x4
01101462  89b040040000         MOV dword ptr [EAX + 0x440],ESI
01101468  89580c               MOV dword ptr [EAX + 0xc],EBX
0110146b  8b7cbd00             MOV EDI,dword ptr [EBP + EDI*0x4]
0110146f  33db                 XOR EBX,EBX
01101471  897838               MOV dword ptr [EAX + 0x38],EDI
01101474  8a5838               MOV BL,byte ptr [EAX + 0x38]
01101477  89583c               MOV dword ptr [EAX + 0x3c],EBX
0110147a  8bdf                 MOV EBX,EDI
0110147c  c1eb08               SHR EBX,0x8
0110147f  3bca                 CMP ECX,EDX
01101481  895838               MOV dword ptr [EAX + 0x38],EBX
01101484  751c                 JNZ 0x011014a2
01101486  8b4818               MOV ECX,dword ptr [EAX + 0x18]
01101489  8b3c8d38641001       MOV EDI,dword ptr [ECX*0x4 + 0x1106438]
01101490  41                   INC ECX
01101491  81f900020000         CMP ECX,0x200
01101497  897814               MOV dword ptr [EAX + 0x14],EDI
0110149a  894818               MOV dword ptr [EAX + 0x18],ECX
0110149d  7503                 JNZ 0x011014a2
0110149f  895018               MOV dword ptr [EAX + 0x18],EDX
011014a2  8b5814               MOV EBX,dword ptr [EAX + 0x14]
011014a5  33d2                 XOR EDX,EDX
011014a7  4b                   DEC EBX
011014a8  8bcb                 MOV ECX,EBX
011014aa  895814               MOV dword ptr [EAX + 0x14],EBX
011014ad  83f901               CMP ECX,0x1
011014b0  8b483c               MOV ECX,dword ptr [EAX + 0x3c]
011014b3  0f94c2               SETZ DL
011014b6  33ca                 XOR ECX,EDX
011014b8  46                   INC ESI
011014b9  89483c               MOV dword ptr [EAX + 0x3c],ECX
011014bc  89b040040000         MOV dword ptr [EAX + 0x440],ESI
011014c2  e93ffdffff           JMP 0x01101206
011014c7  8b18                 MOV EBX,dword ptr [EAX]
011014c9  8a4808               MOV CL,byte ptr [EAX + 0x8]
011014cc  8b9040040000         MOV EDX,dword ptr [EAX + 0x440]
011014d2  8bb8600c0000         MOV EDI,dword ptr [EAX + 0xc60]
011014d8  8b6b10               MOV EBP,dword ptr [EBX + 0x10]
011014db  8b5b14               MOV EBX,dword ptr [EBX + 0x14]
011014de  8b700c               MOV ESI,dword ptr [EAX + 0xc]
011014e1  895c2410             MOV dword ptr [ESP + 0x10],EBX
011014e5  895c2428             MOV dword ptr [ESP + 0x28],EBX
011014e9  8b9840fa0000         MOV EBX,dword ptr [EAX + 0xfa40]
011014ef  884c241c             MOV byte ptr [ESP + 0x1c],CL
011014f3  8b884c0c0000         MOV ECX,dword ptr [EAX + 0xc4c]
011014f9  89542414             MOV dword ptr [ESP + 0x14],EDX
011014fd  8b503c               MOV EDX,dword ptr [EAX + 0x3c]
01101500  43                   INC EBX
01101501  894c2420             MOV dword ptr [ESP + 0x20],ECX
01101505  8b4838               MOV ECX,dword ptr [EAX + 0x38]
01101508  896c2418             MOV dword ptr [ESP + 0x18],EBP
0110150c  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
01101510  895c2424             MOV dword ptr [ESP + 0x24],EBX
01101514  85f6                 TEST ESI,ESI
01101516  7e52                 JLE 0x0110156a
01101518  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
0110151c  85db                 TEST EBX,EBX
0110151e  7452                 JZ 0x01101572
01101520  83fe01               CMP ESI,0x1
01101523  0f84e8000000         JZ 0x01101611
01101529  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
0110152d  8a5c241c             MOV BL,byte ptr [ESP + 0x1c]
01101531  885d00               MOV byte ptr [EBP],BL
01101534  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
01101538  8bdf                 MOV EBX,EDI
0110153a  81e5ff000000         AND EBP,0xff
01101540  c1eb18               SHR EBX,0x18
01101543  33dd                 XOR EBX,EBP
01101545  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
01101549  c1e708               SHL EDI,0x8
0110154c  8b1c9d38601001       MOV EBX,dword ptr [EBX*0x4 + 0x1106038]
01101553  33fb                 XOR EDI,EBX
01101555  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
01101559  4e                   DEC ESI
0110155a  45                   INC EBP
0110155b  4b                   DEC EBX
0110155c  896c2418             MOV dword ptr [ESP + 0x18],EBP
01101560  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
01101564  895c2410             MOV dword ptr [ESP + 0x10],EBX
01101568  ebae                 JMP 0x01101518
0110156a  3b6c2424             CMP EBP,dword ptr [ESP + 0x24]
0110156e  7572                 JNZ 0x011015e2
01101570  33f6                 XOR ESI,ESI
01101572  8b18                 MOV EBX,dword ptr [EAX]
01101574  8b5b18               MOV EBX,dword ptr [EBX + 0x18]
01101577  895c2430             MOV dword ptr [ESP + 0x30],EBX
0110157b  8beb                 MOV EBP,EBX
0110157d  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
01101581  2beb                 SUB EBP,EBX
01101583  8b5c2428             MOV EBX,dword ptr [ESP + 0x28]
01101587  03eb                 ADD EBP,EBX
01101589  8b18                 MOV EBX,dword ptr [EAX]
0110158b  896b18               MOV dword ptr [EBX + 0x18],EBP
0110158e  8b18                 MOV EBX,dword ptr [EAX]
01101590  8b6c2430             MOV EBP,dword ptr [ESP + 0x30]
01101594  396b18               CMP dword ptr [EBX + 0x18],EBP
01101597  7303                 JNC 0x0110159c
01101599  ff431c               INC dword ptr [EBX + 0x1c]
0110159c  8a5c241c             MOV BL,byte ptr [ESP + 0x1c]
011015a0  89503c               MOV dword ptr [EAX + 0x3c],EDX
011015a3  8b542420             MOV EDX,dword ptr [ESP + 0x20]
011015a7  89700c               MOV dword ptr [EAX + 0xc],ESI
011015aa  8b742414             MOV ESI,dword ptr [ESP + 0x14]
011015ae  894838               MOV dword ptr [EAX + 0x38],ECX
011015b1  8b08                 MOV ECX,dword ptr [EAX]
011015b3  89904c0c0000         MOV dword ptr [EAX + 0xc4c],EDX
011015b9  8b542418             MOV EDX,dword ptr [ESP + 0x18]
011015bd  89b8600c0000         MOV dword ptr [EAX + 0xc60],EDI
011015c3  885808               MOV byte ptr [EAX + 0x8],BL
011015c6  89b040040000         MOV dword ptr [EAX + 0x440],ESI
011015cc  895110               MOV dword ptr [ECX + 0x10],EDX
011015cf  8b00                 MOV EAX,dword ptr [EAX]
011015d1  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
011015d5  894814               MOV dword ptr [EAX + 0x14],ECX
011015d8  5f                   POP EDI
011015d9  5e                   POP ESI
011015da  5d                   POP EBP
011015db  5b                   POP EBX
011015dc  83c41c               ADD ESP,0x1c
011015df  c20400               RET 0x4
011015e2  8b742420             MOV ESI,dword ptr [ESP + 0x20]
011015e6  8854241c             MOV byte ptr [ESP + 0x1c],DL
011015ea  8b0c8e               MOV ECX,dword ptr [ESI + ECX*0x4]
011015ed  884c2430             MOV byte ptr [ESP + 0x30],CL
011015f1  8b742430             MOV ESI,dword ptr [ESP + 0x30]
011015f5  c1e908               SHR ECX,0x8
011015f8  81e6ff000000         AND ESI,0xff
011015fe  45                   INC EBP
011015ff  3bf2                 CMP ESI,EDX
01101601  896c2414             MOV dword ptr [ESP + 0x14],EBP
01101605  7404                 JZ 0x0110160b
01101607  8bd6                 MOV EDX,ESI
01101609  eb06                 JMP 0x01101611
0110160b  3b6c2424             CMP EBP,dword ptr [ESP + 0x24]
0110160f  7550                 JNZ 0x01101661
01101611  8b742410             MOV ESI,dword ptr [ESP + 0x10]
01101615  85f6                 TEST ESI,ESI
01101617  750a                 JNZ 0x01101623
01101619  be01000000           MOV ESI,0x1
0110161e  e94fffffff           JMP 0x01101572
01101623  8b742418             MOV ESI,dword ptr [ESP + 0x18]
01101627  8a5c241c             MOV BL,byte ptr [ESP + 0x1c]
0110162b  881e                 MOV byte ptr [ESI],BL
0110162d  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
01101631  8bdf                 MOV EBX,EDI
01101633  81e6ff000000         AND ESI,0xff
01101639  c1eb18               SHR EBX,0x18
0110163c  33de                 XOR EBX,ESI
0110163e  c1e708               SHL EDI,0x8
01101641  8b349d38601001       MOV ESI,dword ptr [EBX*0x4 + 0x1106038]
01101648  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
0110164c  33fe                 XOR EDI,ESI
0110164e  8b742410             MOV ESI,dword ptr [ESP + 0x10]
01101652  43                   INC EBX
01101653  4e                   DEC ESI
01101654  895c2418             MOV dword ptr [ESP + 0x18],EBX
01101658  89742410             MOV dword ptr [ESP + 0x10],ESI
0110165c  e909ffffff           JMP 0x0110156a
01101661  8b5c2420             MOV EBX,dword ptr [ESP + 0x20]
01101665  be02000000           MOV ESI,0x2
0110166a  8b0c8b               MOV ECX,dword ptr [EBX + ECX*0x4]
0110166d  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
01101671  884c2430             MOV byte ptr [ESP + 0x30],CL
01101675  c1e908               SHR ECX,0x8
01101678  45                   INC EBP
01101679  3beb                 CMP EBP,EBX
0110167b  896c2414             MOV dword ptr [ESP + 0x14],EBP
0110167f  0f848ffeffff         JZ 0x01101514
01101685  8b5c2430             MOV EBX,dword ptr [ESP + 0x30]
01101689  81e3ff000000         AND EBX,0xff
0110168f  3bda                 CMP EBX,EDX
01101691  7407                 JZ 0x0110169a
01101693  8bd3                 MOV EDX,EBX
01101695  e97afeffff           JMP 0x01101514
0110169a  8b5c2420             MOV EBX,dword ptr [ESP + 0x20]
0110169e  be03000000           MOV ESI,0x3
011016a3  8b0c8b               MOV ECX,dword ptr [EBX + ECX*0x4]
011016a6  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
011016aa  884c2430             MOV byte ptr [ESP + 0x30],CL
011016ae  c1e908               SHR ECX,0x8
011016b1  45                   INC EBP
011016b2  3beb                 CMP EBP,EBX
011016b4  896c2414             MOV dword ptr [ESP + 0x14],EBP
011016b8  0f8456feffff         JZ 0x01101514
011016be  8b5c2430             MOV EBX,dword ptr [ESP + 0x30]
011016c2  81e3ff000000         AND EBX,0xff
011016c8  3bda                 CMP EBX,EDX
011016ca  7407                 JZ 0x011016d3
011016cc  8bd3                 MOV EDX,EBX
011016ce  e941feffff           JMP 0x01101514
011016d3  8b542420             MOV EDX,dword ptr [ESP + 0x20]
011016d7  8b0c8a               MOV ECX,dword ptr [EDX + ECX*0x4]
011016da  8bf1                 MOV ESI,ECX
011016dc  c1e908               SHR ECX,0x8
011016df  81e6ff000000         AND ESI,0xff
011016e5  8b0c8a               MOV ECX,dword ptr [EDX + ECX*0x4]
011016e8  83c604               ADD ESI,0x4
011016eb  8bd1                 MOV EDX,ECX
011016ed  81e2ff000000         AND EDX,0xff
011016f3  c1e908               SHR ECX,0x8
011016f6  83c502               ADD EBP,0x2
011016f9  896c2414             MOV dword ptr [ESP + 0x14],EBP
011016fd  e912feffff           JMP 0x01101514
compiler_data_01101702:
01101702  db[14] 

; ==== FUNCTION FUN_01101710 entry=01101710 sig=undefined __stdcall FUN_01101710(int * param_1)
01101710  53                   PUSH EBX
01101711  55                   PUSH EBP
01101712  56                   PUSH ESI
01101713  8b742410             MOV ESI,dword ptr [ESP + 0x10]
01101717  57                   PUSH EDI
01101718  bb01000000           MOV EBX,0x1
0110171d  8a4610               MOV AL,byte ptr [ESI + 0x10]
01101720  84c0                 TEST AL,AL
01101722  0f84e5030000         JZ 0x01101b0d
01101728  8b06                 MOV EAX,dword ptr [ESI]
0110172a  8b4814               MOV ECX,dword ptr [EAX + 0x14]
0110172d  85c9                 TEST ECX,ECX
0110172f  0f8482060000         JZ 0x01101db7
01101735  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
01101738  85c9                 TEST ECX,ECX
0110173a  745c                 JZ 0x01101798
0110173c  8b4010               MOV EAX,dword ptr [EAX + 0x10]
0110173f  8a4e08               MOV CL,byte ptr [ESI + 0x8]
01101742  8808                 MOV byte ptr [EAX],CL
01101744  8b86600c0000         MOV EAX,dword ptr [ESI + 0xc60]
0110174a  8bd0                 MOV EDX,EAX
0110174c  33c9                 XOR ECX,ECX
0110174e  8a4e08               MOV CL,byte ptr [ESI + 0x8]
01101751  c1ea18               SHR EDX,0x18
01101754  33d1                 XOR EDX,ECX
01101756  c1e008               SHL EAX,0x8
01101759  8b149538601001       MOV EDX,dword ptr [EDX*0x4 + 0x1106038]
01101760  33d0                 XOR EDX,EAX
01101762  8b460c               MOV EAX,dword ptr [ESI + 0xc]
01101765  48                   DEC EAX
01101766  8996600c0000         MOV dword ptr [ESI + 0xc60],EDX
0110176c  89460c               MOV dword ptr [ESI + 0xc],EAX
0110176f  8b06                 MOV EAX,dword ptr [ESI]
01101771  8b6810               MOV EBP,dword ptr [EAX + 0x10]
01101774  45                   INC EBP
01101775  896810               MOV dword ptr [EAX + 0x10],EBP
01101778  8b06                 MOV EAX,dword ptr [ESI]
0110177a  8b7814               MOV EDI,dword ptr [EAX + 0x14]
0110177d  4f                   DEC EDI
0110177e  897814               MOV dword ptr [EAX + 0x14],EDI
01101781  8b06                 MOV EAX,dword ptr [ESI]
01101783  8b5018               MOV EDX,dword ptr [EAX + 0x18]
01101786  42                   INC EDX
01101787  895018               MOV dword ptr [EAX + 0x18],EDX
0110178a  8b06                 MOV EAX,dword ptr [ESI]
0110178c  8b4818               MOV ECX,dword ptr [EAX + 0x18]
0110178f  85c9                 TEST ECX,ECX
01101791  7595                 JNZ 0x01101728
01101793  ff401c               INC dword ptr [EAX + 0x1c]
01101796  eb90                 JMP 0x01101728
01101798  8b8640fa0000         MOV EAX,dword ptr [ESI + 0xfa40]
0110179e  8b8e40040000         MOV ECX,dword ptr [ESI + 0x440]
011017a4  40                   INC EAX
011017a5  3bc8                 CMP ECX,EAX
011017a7  0f840a060000         JZ 0x01101db7
011017ad  8b5638               MOV EDX,dword ptr [ESI + 0x38]
011017b0  8a4e3c               MOV CL,byte ptr [ESI + 0x3c]
011017b3  8dbe44040000         LEA EDI,[ESI + 0x444]
011017b9  895e0c               MOV dword ptr [ESI + 0xc],EBX
011017bc  57                   PUSH EDI
011017bd  52                   PUSH EDX
011017be  884e08               MOV byte ptr [ESI + 0x8],CL
011017c1  e80af9ffff           CALL 0x011010d0
011017c6  8b5638               MOV EDX,dword ptr [ESI + 0x38]
011017c9  8b9e540c0000         MOV EBX,dword ptr [ESI + 0xc54]
011017cf  8bea                 MOV EBP,EDX
011017d1  33c9                 XOR ECX,ECX
011017d3  d1ed                 SHR EBP,0x1
011017d5  8a0c2b               MOV CL,byte ptr [EBX + EBP*0x1]
011017d8  33ed                 XOR EBP,EBP
011017da  8bd9                 MOV EBX,ECX
011017dc  8aca                 MOV CL,DL
011017de  80e101               AND CL,0x1
011017e1  c0e102               SHL CL,0x2
011017e4  d3eb                 SHR EBX,CL
011017e6  8b8e500c0000         MOV ECX,dword ptr [ESI + 0xc50]
011017ec  668b2c51             MOV BP,word ptr [ECX + EDX*0x2]
011017f0  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
011017f3  83e30f               AND EBX,0xf
011017f6  c1e310               SHL EBX,0x10
011017f9  0bdd                 OR EBX,EBP
011017fb  85c9                 TEST ECX,ECX
011017fd  895e38               MOV dword ptr [ESI + 0x38],EBX
01101800  7520                 JNZ 0x01101822
01101802  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
01101805  8b148d38641001       MOV EDX,dword ptr [ECX*0x4 + 0x1106438]
0110180c  41                   INC ECX
0110180d  81f900020000         CMP ECX,0x200
01101813  895614               MOV dword ptr [ESI + 0x14],EDX
01101816  894e18               MOV dword ptr [ESI + 0x18],ECX
01101819  7507                 JNZ 0x01101822
0110181b  c7461800000000       MOV dword ptr [ESI + 0x18],0x0
01101822  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
01101825  bb01000000           MOV EBX,0x1
0110182a  49                   DEC ECX
0110182b  8b9640fa0000         MOV EDX,dword ptr [ESI + 0xfa40]
01101831  8be9                 MOV EBP,ECX
01101833  894e14               MOV dword ptr [ESI + 0x14],ECX
01101836  3beb                 CMP EBP,EBX
01101838  0f94c1               SETZ CL
0110183b  32c1                 XOR AL,CL
0110183d  88442414             MOV byte ptr [ESP + 0x14],AL
01101841  8b8640040000         MOV EAX,dword ptr [ESI + 0x440]
01101847  40                   INC EAX
01101848  42                   INC EDX
01101849  3bc2                 CMP EAX,EDX
0110184b  898640040000         MOV dword ptr [ESI + 0x440],EAX
01101851  0f84d1feffff         JZ 0x01101728
01101857  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0110185b  8b4e3c               MOV ECX,dword ptr [ESI + 0x3c]
0110185e  25ff000000           AND EAX,0xff
01101863  3bc1                 CMP EAX,ECX
01101865  7408                 JZ 0x0110186f
01101867  89463c               MOV dword ptr [ESI + 0x3c],EAX
0110186a  e9b9feffff           JMP 0x01101728
0110186f  8b4638               MOV EAX,dword ptr [ESI + 0x38]
01101872  57                   PUSH EDI
01101873  50                   PUSH EAX
01101874  c7460c02000000       MOV dword ptr [ESI + 0xc],0x2
0110187b  e850f8ffff           CALL 0x011010d0
01101880  8b5638               MOV EDX,dword ptr [ESI + 0x38]
01101883  8b9e540c0000         MOV EBX,dword ptr [ESI + 0xc54]
01101889  8bea                 MOV EBP,EDX
0110188b  33c9                 XOR ECX,ECX
0110188d  d1ed                 SHR EBP,0x1
0110188f  8a0c2b               MOV CL,byte ptr [EBX + EBP*0x1]
01101892  33ed                 XOR EBP,EBP
01101894  8bd9                 MOV EBX,ECX
01101896  8aca                 MOV CL,DL
01101898  80e101               AND CL,0x1
0110189b  c0e102               SHL CL,0x2
0110189e  d3eb                 SHR EBX,CL
011018a0  8b8e500c0000         MOV ECX,dword ptr [ESI + 0xc50]
011018a6  668b2c51             MOV BP,word ptr [ECX + EDX*0x2]
011018aa  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
011018ad  83e30f               AND EBX,0xf
011018b0  c1e310               SHL EBX,0x10
011018b3  0bdd                 OR EBX,EBP
011018b5  85c9                 TEST ECX,ECX
011018b7  895e38               MOV dword ptr [ESI + 0x38],EBX
011018ba  7520                 JNZ 0x011018dc
011018bc  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
011018bf  8b148d38641001       MOV EDX,dword ptr [ECX*0x4 + 0x1106438]
011018c6  41                   INC ECX
011018c7  81f900020000         CMP ECX,0x200
011018cd  895614               MOV dword ptr [ESI + 0x14],EDX
011018d0  894e18               MOV dword ptr [ESI + 0x18],ECX
011018d3  7507                 JNZ 0x011018dc
011018d5  c7461800000000       MOV dword ptr [ESI + 0x18],0x0
011018dc  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
011018df  bb01000000           MOV EBX,0x1
011018e4  49                   DEC ECX
011018e5  8b9640fa0000         MOV EDX,dword ptr [ESI + 0xfa40]
011018eb  8be9                 MOV EBP,ECX
011018ed  894e14               MOV dword ptr [ESI + 0x14],ECX
011018f0  3beb                 CMP EBP,EBX
011018f2  0f94c1               SETZ CL
011018f5  32c1                 XOR AL,CL
011018f7  88442414             MOV byte ptr [ESP + 0x14],AL
011018fb  8b8640040000         MOV EAX,dword ptr [ESI + 0x440]
01101901  40                   INC EAX
01101902  42                   INC EDX
01101903  3bc2                 CMP EAX,EDX
01101905  898640040000         MOV dword ptr [ESI + 0x440],EAX
0110190b  0f8417feffff         JZ 0x01101728
01101911  8b442414             MOV EAX,dword ptr [ESP + 0x14]
01101915  8b4e3c               MOV ECX,dword ptr [ESI + 0x3c]
01101918  25ff000000           AND EAX,0xff
0110191d  3bc1                 CMP EAX,ECX
0110191f  7408                 JZ 0x01101929
01101921  89463c               MOV dword ptr [ESI + 0x3c],EAX
01101924  e9fffdffff           JMP 0x01101728
01101929  8b4638               MOV EAX,dword ptr [ESI + 0x38]
0110192c  57                   PUSH EDI
0110192d  50                   PUSH EAX
0110192e  c7460c03000000       MOV dword ptr [ESI + 0xc],0x3
01101935  e896f7ffff           CALL 0x011010d0
0110193a  8b5638               MOV EDX,dword ptr [ESI + 0x38]
0110193d  8b9e540c0000         MOV EBX,dword ptr [ESI + 0xc54]
01101943  8bea                 MOV EBP,EDX
01101945  33c9                 XOR ECX,ECX
01101947  d1ed                 SHR EBP,0x1
01101949  8a0c2b               MOV CL,byte ptr [EBX + EBP*0x1]
0110194c  33ed                 XOR EBP,EBP
0110194e  8bd9                 MOV EBX,ECX
01101950  8aca                 MOV CL,DL
01101952  80e101               AND CL,0x1
01101955  c0e102               SHL CL,0x2
01101958  d3eb                 SHR EBX,CL
0110195a  8b8e500c0000         MOV ECX,dword ptr [ESI + 0xc50]
01101960  668b2c51             MOV BP,word ptr [ECX + EDX*0x2]
01101964  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
01101967  83e30f               AND EBX,0xf
0110196a  c1e310               SHL EBX,0x10
0110196d  0bdd                 OR EBX,EBP
0110196f  85c9                 TEST ECX,ECX
01101971  895e38               MOV dword ptr [ESI + 0x38],EBX
01101974  7520                 JNZ 0x01101996
01101976  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
01101979  8b148d38641001       MOV EDX,dword ptr [ECX*0x4 + 0x1106438]
01101980  41                   INC ECX
01101981  81f900020000         CMP ECX,0x200
01101987  895614               MOV dword ptr [ESI + 0x14],EDX
0110198a  894e18               MOV dword ptr [ESI + 0x18],ECX
0110198d  7507                 JNZ 0x01101996
0110198f  c7461800000000       MOV dword ptr [ESI + 0x18],0x0
01101996  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
01101999  bb01000000           MOV EBX,0x1
0110199e  49                   DEC ECX
0110199f  8b9640fa0000         MOV EDX,dword ptr [ESI + 0xfa40]
011019a5  8be9                 MOV EBP,ECX
011019a7  894e14               MOV dword ptr [ESI + 0x14],ECX
011019aa  3beb                 CMP EBP,EBX
011019ac  0f94c1               SETZ CL
011019af  32c1                 XOR AL,CL
011019b1  88442414             MOV byte ptr [ESP + 0x14],AL
011019b5  8b8640040000         MOV EAX,dword ptr [ESI + 0x440]
011019bb  40                   INC EAX
011019bc  42                   INC EDX
011019bd  3bc2                 CMP EAX,EDX
011019bf  898640040000         MOV dword ptr [ESI + 0x440],EAX
011019c5  0f845dfdffff         JZ 0x01101728
011019cb  8b442414             MOV EAX,dword ptr [ESP + 0x14]
011019cf  8b4e3c               MOV ECX,dword ptr [ESI + 0x3c]
011019d2  25ff000000           AND EAX,0xff
011019d7  3bc1                 CMP EAX,ECX
011019d9  7408                 JZ 0x011019e3
011019db  89463c               MOV dword ptr [ESI + 0x3c],EAX
011019de  e945fdffff           JMP 0x01101728
011019e3  8b4638               MOV EAX,dword ptr [ESI + 0x38]
011019e6  57                   PUSH EDI
011019e7  50                   PUSH EAX
011019e8  e8e3f6ffff           CALL 0x011010d0
011019ed  8b96540c0000         MOV EDX,dword ptr [ESI + 0xc54]
011019f3  33c9                 XOR ECX,ECX
011019f5  88442414             MOV byte ptr [ESP + 0x14],AL
011019f9  8b4638               MOV EAX,dword ptr [ESI + 0x38]
011019fc  8be8                 MOV EBP,EAX
011019fe  d1ed                 SHR EBP,0x1
01101a00  8a0c2a               MOV CL,byte ptr [EDX + EBP*0x1]
01101a03  33ed                 XOR EBP,EBP
01101a05  8bd1                 MOV EDX,ECX
01101a07  8ac8                 MOV CL,AL
01101a09  22cb                 AND CL,BL
01101a0b  c0e102               SHL CL,0x2
01101a0e  d3ea                 SHR EDX,CL
01101a10  8b8e500c0000         MOV ECX,dword ptr [ESI + 0xc50]
01101a16  668b2c41             MOV BP,word ptr [ECX + EAX*0x2]
01101a1a  8b4614               MOV EAX,dword ptr [ESI + 0x14]
01101a1d  83e20f               AND EDX,0xf
01101a20  c1e210               SHL EDX,0x10
01101a23  0bd5                 OR EDX,EBP
01101a25  85c0                 TEST EAX,EAX
01101a27  895638               MOV dword ptr [ESI + 0x38],EDX
01101a2a  751f                 JNZ 0x01101a4b
01101a2c  8b4618               MOV EAX,dword ptr [ESI + 0x18]
01101a2f  8b148538641001       MOV EDX,dword ptr [EAX*0x4 + 0x1106438]
01101a36  40                   INC EAX
01101a37  3d00020000           CMP EAX,0x200
01101a3c  895614               MOV dword ptr [ESI + 0x14],EDX
01101a3f  894618               MOV dword ptr [ESI + 0x18],EAX
01101a42  7507                 JNZ 0x01101a4b
01101a44  c7461800000000       MOV dword ptr [ESI + 0x18],0x0
01101a4b  8b4614               MOV EAX,dword ptr [ESI + 0x14]
01101a4e  8bae40040000         MOV EBP,dword ptr [ESI + 0x440]
01101a54  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
01101a58  48                   DEC EAX
01101a59  45                   INC EBP
01101a5a  8b5638               MOV EDX,dword ptr [ESI + 0x38]
01101a5d  3bc3                 CMP EAX,EBX
01101a5f  894614               MOV dword ptr [ESI + 0x14],EAX
01101a62  0f94c0               SETZ AL
01101a65  25ff000000           AND EAX,0xff
01101a6a  81e1ff000000         AND ECX,0xff
01101a70  33c1                 XOR EAX,ECX
01101a72  57                   PUSH EDI
01101a73  83c004               ADD EAX,0x4
01101a76  52                   PUSH EDX
01101a77  89ae40040000         MOV dword ptr [ESI + 0x440],EBP
01101a7d  89460c               MOV dword ptr [ESI + 0xc],EAX
01101a80  e84bf6ffff           CALL 0x011010d0
01101a85  8b5638               MOV EDX,dword ptr [ESI + 0x38]
01101a88  8bbe540c0000         MOV EDI,dword ptr [ESI + 0xc54]
01101a8e  8bea                 MOV EBP,EDX
01101a90  33c9                 XOR ECX,ECX
01101a92  d1ed                 SHR EBP,0x1
01101a94  89463c               MOV dword ptr [ESI + 0x3c],EAX
01101a97  8a0c2f               MOV CL,byte ptr [EDI + EBP*0x1]
01101a9a  33ed                 XOR EBP,EBP
01101a9c  8bf9                 MOV EDI,ECX
01101a9e  8aca                 MOV CL,DL
01101aa0  22cb                 AND CL,BL
01101aa2  c0e102               SHL CL,0x2
01101aa5  d3ef                 SHR EDI,CL
01101aa7  8b8e500c0000         MOV ECX,dword ptr [ESI + 0xc50]
01101aad  668b2c51             MOV BP,word ptr [ECX + EDX*0x2]
01101ab1  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
01101ab4  83e70f               AND EDI,0xf
01101ab7  c1e710               SHL EDI,0x10
01101aba  0bfd                 OR EDI,EBP
01101abc  85c9                 TEST ECX,ECX
01101abe  897e38               MOV dword ptr [ESI + 0x38],EDI
01101ac1  7520                 JNZ 0x01101ae3
01101ac3  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
01101ac6  8b148d38641001       MOV EDX,dword ptr [ECX*0x4 + 0x1106438]
01101acd  41                   INC ECX
01101ace  81f900020000         CMP ECX,0x200
01101ad4  895614               MOV dword ptr [ESI + 0x14],EDX
01101ad7  894e18               MOV dword ptr [ESI + 0x18],ECX
01101ada  7507                 JNZ 0x01101ae3
01101adc  c7461800000000       MOV dword ptr [ESI + 0x18],0x0
01101ae3  8b6e14               MOV EBP,dword ptr [ESI + 0x14]
01101ae6  33d2                 XOR EDX,EDX
01101ae8  4d                   DEC EBP
01101ae9  8bcd                 MOV ECX,EBP
01101aeb  896e14               MOV dword ptr [ESI + 0x14],EBP
01101aee  3bcb                 CMP ECX,EBX
01101af0  0f94c2               SETZ DL
01101af3  33d0                 XOR EDX,EAX
01101af5  8b8640040000         MOV EAX,dword ptr [ESI + 0x440]
01101afb  40                   INC EAX
01101afc  89563c               MOV dword ptr [ESI + 0x3c],EDX
01101aff  898640040000         MOV dword ptr [ESI + 0x440],EAX
01101b05  e91efcffff           JMP 0x01101728
01101b0a  89463c               MOV dword ptr [ESI + 0x3c],EAX
01101b0d  8b06                 MOV EAX,dword ptr [ESI]
01101b0f  8b4814               MOV ECX,dword ptr [EAX + 0x14]
01101b12  85c9                 TEST ECX,ECX
01101b14  0f849d020000         JZ 0x01101db7
01101b1a  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
01101b1d  85c9                 TEST ECX,ECX
01101b1f  745c                 JZ 0x01101b7d
01101b21  8b4010               MOV EAX,dword ptr [EAX + 0x10]
01101b24  8a4e08               MOV CL,byte ptr [ESI + 0x8]
01101b27  8808                 MOV byte ptr [EAX],CL
01101b29  8b86600c0000         MOV EAX,dword ptr [ESI + 0xc60]
01101b2f  8bd0                 MOV EDX,EAX
01101b31  33c9                 XOR ECX,ECX
01101b33  8a4e08               MOV CL,byte ptr [ESI + 0x8]
01101b36  c1ea18               SHR EDX,0x18
01101b39  33d1                 XOR EDX,ECX
01101b3b  c1e008               SHL EAX,0x8
01101b3e  8b149538601001       MOV EDX,dword ptr [EDX*0x4 + 0x1106038]
01101b45  33d0                 XOR EDX,EAX
01101b47  8b460c               MOV EAX,dword ptr [ESI + 0xc]
01101b4a  48                   DEC EAX
01101b4b  8996600c0000         MOV dword ptr [ESI + 0xc60],EDX
01101b51  89460c               MOV dword ptr [ESI + 0xc],EAX
01101b54  8b06                 MOV EAX,dword ptr [ESI]
01101b56  8b6810               MOV EBP,dword ptr [EAX + 0x10]
01101b59  45                   INC EBP
01101b5a  896810               MOV dword ptr [EAX + 0x10],EBP
01101b5d  8b06                 MOV EAX,dword ptr [ESI]
01101b5f  8b7814               MOV EDI,dword ptr [EAX + 0x14]
01101b62  4f                   DEC EDI
01101b63  897814               MOV dword ptr [EAX + 0x14],EDI
01101b66  8b06                 MOV EAX,dword ptr [ESI]
01101b68  8b5018               MOV EDX,dword ptr [EAX + 0x18]
01101b6b  42                   INC EDX
01101b6c  895018               MOV dword ptr [EAX + 0x18],EDX
01101b6f  8b06                 MOV EAX,dword ptr [ESI]
01101b71  8b4818               MOV ECX,dword ptr [EAX + 0x18]
01101b74  85c9                 TEST ECX,ECX
01101b76  7595                 JNZ 0x01101b0d
01101b78  ff401c               INC dword ptr [EAX + 0x1c]
01101b7b  eb90                 JMP 0x01101b0d
01101b7d  8b8640fa0000         MOV EAX,dword ptr [ESI + 0xfa40]
01101b83  8b8e40040000         MOV ECX,dword ptr [ESI + 0x440]
01101b89  40                   INC EAX
01101b8a  3bc8                 CMP ECX,EAX
01101b8c  0f8425020000         JZ 0x01101db7
01101b92  8b5638               MOV EDX,dword ptr [ESI + 0x38]
01101b95  8a4e3c               MOV CL,byte ptr [ESI + 0x3c]
01101b98  8dbe44040000         LEA EDI,[ESI + 0x444]
01101b9e  895e0c               MOV dword ptr [ESI + 0xc],EBX
01101ba1  57                   PUSH EDI
01101ba2  52                   PUSH EDX
01101ba3  884e08               MOV byte ptr [ESI + 0x8],CL
01101ba6  e825f5ffff           CALL 0x011010d0
01101bab  8b96540c0000         MOV EDX,dword ptr [ESI + 0xc54]
01101bb1  33c9                 XOR ECX,ECX
01101bb3  88442414             MOV byte ptr [ESP + 0x14],AL
01101bb7  8b4638               MOV EAX,dword ptr [ESI + 0x38]
01101bba  8be8                 MOV EBP,EAX
01101bbc  d1ed                 SHR EBP,0x1
01101bbe  8a0c2a               MOV CL,byte ptr [EDX + EBP*0x1]
01101bc1  33ed                 XOR EBP,EBP
01101bc3  8bd1                 MOV EDX,ECX
01101bc5  8ac8                 MOV CL,AL
01101bc7  22cb                 AND CL,BL
01101bc9  c0e102               SHL CL,0x2
01101bcc  d3ea                 SHR EDX,CL
01101bce  8b8e500c0000         MOV ECX,dword ptr [ESI + 0xc50]
01101bd4  668b2c41             MOV BP,word ptr [ECX + EAX*0x2]
01101bd8  8b8640040000         MOV EAX,dword ptr [ESI + 0x440]
01101bde  83e20f               AND EDX,0xf
01101be1  c1e210               SHL EDX,0x10
01101be4  0bd5                 OR EDX,EBP
01101be6  40                   INC EAX
01101be7  895638               MOV dword ptr [ESI + 0x38],EDX
01101bea  8b9640fa0000         MOV EDX,dword ptr [ESI + 0xfa40]
01101bf0  42                   INC EDX
01101bf1  898640040000         MOV dword ptr [ESI + 0x440],EAX
01101bf7  3bc2                 CMP EAX,EDX
01101bf9  0f840effffff         JZ 0x01101b0d
01101bff  8b442414             MOV EAX,dword ptr [ESP + 0x14]
01101c03  8b4e3c               MOV ECX,dword ptr [ESI + 0x3c]
01101c06  25ff000000           AND EAX,0xff
01101c0b  3bc1                 CMP EAX,ECX
01101c0d  0f85f7feffff         JNZ 0x01101b0a
01101c13  8b4638               MOV EAX,dword ptr [ESI + 0x38]
01101c16  57                   PUSH EDI
01101c17  50                   PUSH EAX
01101c18  c7460c02000000       MOV dword ptr [ESI + 0xc],0x2
01101c1f  e8acf4ffff           CALL 0x011010d0
01101c24  8b96540c0000         MOV EDX,dword ptr [ESI + 0xc54]
01101c2a  33c9                 XOR ECX,ECX
01101c2c  88442414             MOV byte ptr [ESP + 0x14],AL
01101c30  8b4638               MOV EAX,dword ptr [ESI + 0x38]
01101c33  8be8                 MOV EBP,EAX
01101c35  d1ed                 SHR EBP,0x1
01101c37  8a0c2a               MOV CL,byte ptr [EDX + EBP*0x1]
01101c3a  33ed                 XOR EBP,EBP
01101c3c  8bd1                 MOV EDX,ECX
01101c3e  8ac8                 MOV CL,AL
01101c40  22cb                 AND CL,BL
01101c42  c0e102               SHL CL,0x2
01101c45  d3ea                 SHR EDX,CL
01101c47  8b8e500c0000         MOV ECX,dword ptr [ESI + 0xc50]
01101c4d  668b2c41             MOV BP,word ptr [ECX + EAX*0x2]
01101c51  8b8640040000         MOV EAX,dword ptr [ESI + 0x440]
01101c57  83e20f               AND EDX,0xf
01101c5a  c1e210               SHL EDX,0x10
01101c5d  0bd5                 OR EDX,EBP
01101c5f  40                   INC EAX
01101c60  895638               MOV dword ptr [ESI + 0x38],EDX
01101c63  8b9640fa0000         MOV EDX,dword ptr [ESI + 0xfa40]
01101c69  42                   INC EDX
01101c6a  898640040000         MOV dword ptr [ESI + 0x440],EAX
01101c70  3bc2                 CMP EAX,EDX
01101c72  0f8495feffff         JZ 0x01101b0d
01101c78  8b442414             MOV EAX,dword ptr [ESP + 0x14]
01101c7c  8b4e3c               MOV ECX,dword ptr [ESI + 0x3c]
01101c7f  25ff000000           AND EAX,0xff
01101c84  3bc1                 CMP EAX,ECX
01101c86  0f857efeffff         JNZ 0x01101b0a
01101c8c  8b4638               MOV EAX,dword ptr [ESI + 0x38]
01101c8f  57                   PUSH EDI
01101c90  50                   PUSH EAX
01101c91  c7460c03000000       MOV dword ptr [ESI + 0xc],0x3
01101c98  e833f4ffff           CALL 0x011010d0
01101c9d  8b96540c0000         MOV EDX,dword ptr [ESI + 0xc54]
01101ca3  33c9                 XOR ECX,ECX
01101ca5  88442414             MOV byte ptr [ESP + 0x14],AL
01101ca9  8b4638               MOV EAX,dword ptr [ESI + 0x38]
01101cac  8be8                 MOV EBP,EAX
01101cae  d1ed                 SHR EBP,0x1
01101cb0  8a0c2a               MOV CL,byte ptr [EDX + EBP*0x1]
01101cb3  33ed                 XOR EBP,EBP
01101cb5  8bd1                 MOV EDX,ECX
01101cb7  8ac8                 MOV CL,AL
01101cb9  22cb                 AND CL,BL
01101cbb  c0e102               SHL CL,0x2
01101cbe  d3ea                 SHR EDX,CL
01101cc0  8b8e500c0000         MOV ECX,dword ptr [ESI + 0xc50]
01101cc6  668b2c41             MOV BP,word ptr [ECX + EAX*0x2]
01101cca  8b8640040000         MOV EAX,dword ptr [ESI + 0x440]
01101cd0  83e20f               AND EDX,0xf
01101cd3  c1e210               SHL EDX,0x10
01101cd6  0bd5                 OR EDX,EBP
01101cd8  40                   INC EAX
01101cd9  895638               MOV dword ptr [ESI + 0x38],EDX
01101cdc  8b9640fa0000         MOV EDX,dword ptr [ESI + 0xfa40]
01101ce2  42                   INC EDX
01101ce3  898640040000         MOV dword ptr [ESI + 0x440],EAX
01101ce9  3bc2                 CMP EAX,EDX
01101ceb  0f841cfeffff         JZ 0x01101b0d
01101cf1  8b442414             MOV EAX,dword ptr [ESP + 0x14]
01101cf5  8b4e3c               MOV ECX,dword ptr [ESI + 0x3c]
01101cf8  25ff000000           AND EAX,0xff
01101cfd  3bc1                 CMP EAX,ECX
01101cff  0f8505feffff         JNZ 0x01101b0a
01101d05  8b4638               MOV EAX,dword ptr [ESI + 0x38]
01101d08  57                   PUSH EDI
01101d09  50                   PUSH EAX
01101d0a  e8c1f3ffff           CALL 0x011010d0
01101d0f  8b96540c0000         MOV EDX,dword ptr [ESI + 0xc54]
01101d15  33c9                 XOR ECX,ECX
01101d17  88442414             MOV byte ptr [ESP + 0x14],AL
01101d1b  8b4638               MOV EAX,dword ptr [ESI + 0x38]
01101d1e  8be8                 MOV EBP,EAX
01101d20  57                   PUSH EDI
01101d21  d1ed                 SHR EBP,0x1
01101d23  8a0c2a               MOV CL,byte ptr [EDX + EBP*0x1]
01101d26  33ed                 XOR EBP,EBP
01101d28  8bd1                 MOV EDX,ECX
01101d2a  8ac8                 MOV CL,AL
01101d2c  22cb                 AND CL,BL
01101d2e  c0e102               SHL CL,0x2
01101d31  d3ea                 SHR EDX,CL
01101d33  8b8e500c0000         MOV ECX,dword ptr [ESI + 0xc50]
01101d39  668b2c41             MOV BP,word ptr [ECX + EAX*0x2]
01101d3d  8b8e40040000         MOV ECX,dword ptr [ESI + 0x440]
01101d43  83e20f               AND EDX,0xf
01101d46  c1e210               SHL EDX,0x10
01101d49  0bd5                 OR EDX,EBP
01101d4b  41                   INC ECX
01101d4c  895638               MOV dword ptr [ESI + 0x38],EDX
01101d4f  8b542418             MOV EDX,dword ptr [ESP + 0x18]
01101d53  8b4638               MOV EAX,dword ptr [ESI + 0x38]
01101d56  81e2ff000000         AND EDX,0xff
01101d5c  83c204               ADD EDX,0x4
01101d5f  50                   PUSH EAX
01101d60  898e40040000         MOV dword ptr [ESI + 0x440],ECX
01101d66  89560c               MOV dword ptr [ESI + 0xc],EDX
01101d69  e862f3ffff           CALL 0x011010d0
01101d6e  8b96540c0000         MOV EDX,dword ptr [ESI + 0xc54]
01101d74  89463c               MOV dword ptr [ESI + 0x3c],EAX
01101d77  8b4638               MOV EAX,dword ptr [ESI + 0x38]
01101d7a  33c9                 XOR ECX,ECX
01101d7c  8bf8                 MOV EDI,EAX
01101d7e  d1ef                 SHR EDI,0x1
01101d80  8a0c17               MOV CL,byte ptr [EDI + EDX*0x1]
01101d83  33ff                 XOR EDI,EDI
01101d85  8bd1                 MOV EDX,ECX
01101d87  8ac8                 MOV CL,AL
01101d89  22cb                 AND CL,BL
01101d8b  c0e102               SHL CL,0x2
01101d8e  d3ea                 SHR EDX,CL
01101d90  8b8e500c0000         MOV ECX,dword ptr [ESI + 0xc50]
01101d96  668b3c41             MOV DI,word ptr [ECX + EAX*0x2]
01101d9a  8b8640040000         MOV EAX,dword ptr [ESI + 0x440]
01101da0  83e20f               AND EDX,0xf
01101da3  c1e210               SHL EDX,0x10
01101da6  0bd7                 OR EDX,EDI
01101da8  40                   INC EAX
01101da9  895638               MOV dword ptr [ESI + 0x38],EDX
01101dac  898640040000         MOV dword ptr [ESI + 0x440],EAX
01101db2  e956fdffff           JMP 0x01101b0d
01101db7  5f                   POP EDI
01101db8  5e                   POP ESI
01101db9  5d                   POP EBP
01101dba  5b                   POP EBX
01101dbb  c20400               RET 0x4
compiler_data_01101dbe:
01101dbe  db[2] 

; ==== FUNCTION BZ2_bzDecompressEnd entry=01101dc0 sig=undefined4 __stdcall BZ2_bzDecompressEnd(int param_1)
01101dc0  56                   PUSH ESI
01101dc1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
01101dc5  85f6                 TEST ESI,ESI
01101dc7  57                   PUSH EDI
01101dc8  750a                 JNZ 0x01101dd4
01101dca  5f                   POP EDI
01101dcb  b8feffffff           MOV EAX,0xfffffffe
01101dd0  5e                   POP ESI
01101dd1  c20400               RET 0x4
01101dd4  8b7e20               MOV EDI,dword ptr [ESI + 0x20]
01101dd7  85ff                 TEST EDI,EDI
01101dd9  750a                 JNZ 0x01101de5
01101ddb  5f                   POP EDI
01101ddc  b8feffffff           MOV EAX,0xfffffffe
01101de1  5e                   POP ESI
01101de2  c20400               RET 0x4
01101de5  3937                 CMP dword ptr [EDI],ESI
01101de7  740a                 JZ 0x01101df3
01101de9  5f                   POP EDI
01101dea  b8feffffff           MOV EAX,0xfffffffe
01101def  5e                   POP ESI
01101df0  c20400               RET 0x4
01101df3  8b874c0c0000         MOV EAX,dword ptr [EDI + 0xc4c]
01101df9  85c0                 TEST EAX,EAX
01101dfb  7408                 JZ 0x01101e05
01101dfd  50                   PUSH EAX
01101dfe  8b462c               MOV EAX,dword ptr [ESI + 0x2c]
01101e01  50                   PUSH EAX
01101e02  ff5628               CALL dword ptr [ESI + 0x28]
01101e05  8b87500c0000         MOV EAX,dword ptr [EDI + 0xc50]
01101e0b  85c0                 TEST EAX,EAX
01101e0d  7408                 JZ 0x01101e17
01101e0f  8b4e2c               MOV ECX,dword ptr [ESI + 0x2c]
01101e12  50                   PUSH EAX
01101e13  51                   PUSH ECX
01101e14  ff5628               CALL dword ptr [ESI + 0x28]
01101e17  8bbf540c0000         MOV EDI,dword ptr [EDI + 0xc54]
01101e1d  85ff                 TEST EDI,EDI
01101e1f  7408                 JZ 0x01101e29
01101e21  8b562c               MOV EDX,dword ptr [ESI + 0x2c]
01101e24  57                   PUSH EDI
01101e25  52                   PUSH EDX
01101e26  ff5628               CALL dword ptr [ESI + 0x28]
01101e29  8b4620               MOV EAX,dword ptr [ESI + 0x20]
01101e2c  8b4e2c               MOV ECX,dword ptr [ESI + 0x2c]
01101e2f  50                   PUSH EAX
01101e30  51                   PUSH ECX
01101e31  ff5628               CALL dword ptr [ESI + 0x28]
01101e34  c7462000000000       MOV dword ptr [ESI + 0x20],0x0
01101e3b  5f                   POP EDI
01101e3c  33c0                 XOR EAX,EAX
01101e3e  5e                   POP ESI
01101e3f  c20400               RET 0x4
compiler_data_01101e42:
01101e42  db[14] 

; ==== FUNCTION FUN_01101e50 entry=01101e50 sig=undefined4 __stdcall FUN_01101e50(int * param_1)
01101e50  83ec78               SUB ESP,0x78
01101e53  ba0a000000           MOV EDX,0xa
01101e58  33c0                 XOR EAX,EAX
01101e5a  53                   PUSH EBX
01101e5b  55                   PUSH EBP
01101e5c  56                   PUSH ESI
01101e5d  8bb42488000000       MOV ESI,dword ptr [ESP + 0x88]
01101e64  57                   PUSH EDI
01101e65  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
01101e68  8b3e                 MOV EDI,dword ptr [ESI]
01101e6a  3bca                 CMP ECX,EDX
01101e6c  0f8590000000         JNZ 0x01101f02
01101e72  898614fa0000         MOV dword ptr [ESI + 0xfa14],EAX
01101e78  898618fa0000         MOV dword ptr [ESI + 0xfa18],EAX
01101e7e  89861cfa0000         MOV dword ptr [ESI + 0xfa1c],EAX
01101e84  898620fa0000         MOV dword ptr [ESI + 0xfa20],EAX
01101e8a  898624fa0000         MOV dword ptr [ESI + 0xfa24],EAX
01101e90  898628fa0000         MOV dword ptr [ESI + 0xfa28],EAX
01101e96  89862cfa0000         MOV dword ptr [ESI + 0xfa2c],EAX
01101e9c  898630fa0000         MOV dword ptr [ESI + 0xfa30],EAX
01101ea2  898634fa0000         MOV dword ptr [ESI + 0xfa34],EAX
01101ea8  898638fa0000         MOV dword ptr [ESI + 0xfa38],EAX
01101eae  89863cfa0000         MOV dword ptr [ESI + 0xfa3c],EAX
01101eb4  898640fa0000         MOV dword ptr [ESI + 0xfa40],EAX
01101eba  898644fa0000         MOV dword ptr [ESI + 0xfa44],EAX
01101ec0  898648fa0000         MOV dword ptr [ESI + 0xfa48],EAX
01101ec6  89864cfa0000         MOV dword ptr [ESI + 0xfa4c],EAX
01101ecc  898650fa0000         MOV dword ptr [ESI + 0xfa50],EAX
01101ed2  898654fa0000         MOV dword ptr [ESI + 0xfa54],EAX
01101ed8  898658fa0000         MOV dword ptr [ESI + 0xfa58],EAX
01101ede  89865cfa0000         MOV dword ptr [ESI + 0xfa5c],EAX
01101ee4  898660fa0000         MOV dword ptr [ESI + 0xfa60],EAX
01101eea  898664fa0000         MOV dword ptr [ESI + 0xfa64],EAX
01101ef0  898668fa0000         MOV dword ptr [ESI + 0xfa68],EAX
01101ef6  89866cfa0000         MOV dword ptr [ESI + 0xfa6c],EAX
01101efc  898670fa0000         MOV dword ptr [ESI + 0xfa70],EAX
01101f02  8b8e14fa0000         MOV ECX,dword ptr [ESI + 0xfa14]
01101f08  8bae54fa0000         MOV EBP,dword ptr [ESI + 0xfa54]
01101f0e  894c2410             MOV dword ptr [ESP + 0x10],ECX
01101f12  8b8e18fa0000         MOV ECX,dword ptr [ESI + 0xfa18]
01101f18  894c2418             MOV dword ptr [ESP + 0x18],ECX
01101f1c  8b8e1cfa0000         MOV ECX,dword ptr [ESI + 0xfa1c]
01101f22  894c242c             MOV dword ptr [ESP + 0x2c],ECX
01101f26  8b8e20fa0000         MOV ECX,dword ptr [ESI + 0xfa20]
01101f2c  894c2448             MOV dword ptr [ESP + 0x48],ECX
01101f30  8b8e24fa0000         MOV ECX,dword ptr [ESI + 0xfa24]
01101f36  894c244c             MOV dword ptr [ESP + 0x4c],ECX
01101f3a  8b8e28fa0000         MOV ECX,dword ptr [ESI + 0xfa28]
01101f40  894c2434             MOV dword ptr [ESP + 0x34],ECX
01101f44  8b8e2cfa0000         MOV ECX,dword ptr [ESI + 0xfa2c]
01101f4a  894c2468             MOV dword ptr [ESP + 0x68],ECX
01101f4e  8b8e30fa0000         MOV ECX,dword ptr [ESI + 0xfa30]
01101f54  894c2450             MOV dword ptr [ESP + 0x50],ECX
01101f58  8b8e34fa0000         MOV ECX,dword ptr [ESI + 0xfa34]
01101f5e  894c2438             MOV dword ptr [ESP + 0x38],ECX
01101f62  8b8e38fa0000         MOV ECX,dword ptr [ESI + 0xfa38]
01101f68  894c245c             MOV dword ptr [ESP + 0x5c],ECX
01101f6c  8b8e3cfa0000         MOV ECX,dword ptr [ESI + 0xfa3c]
01101f72  894c2458             MOV dword ptr [ESP + 0x58],ECX
01101f76  8b8e40fa0000         MOV ECX,dword ptr [ESI + 0xfa40]
01101f7c  894c241c             MOV dword ptr [ESP + 0x1c],ECX
01101f80  8b8e44fa0000         MOV ECX,dword ptr [ESI + 0xfa44]
01101f86  894c2420             MOV dword ptr [ESP + 0x20],ECX
01101f8a  8b8e48fa0000         MOV ECX,dword ptr [ESI + 0xfa48]
01101f90  894c246c             MOV dword ptr [ESP + 0x6c],ECX
01101f94  8b8e4cfa0000         MOV ECX,dword ptr [ESI + 0xfa4c]
01101f9a  894c2430             MOV dword ptr [ESP + 0x30],ECX
01101f9e  8b8e50fa0000         MOV ECX,dword ptr [ESI + 0xfa50]
01101fa4  898c2484000000       MOV dword ptr [ESP + 0x84],ECX
01101fab  8b8e58fa0000         MOV ECX,dword ptr [ESI + 0xfa58]
01101fb1  894c2424             MOV dword ptr [ESP + 0x24],ECX
01101fb5  8b8e5cfa0000         MOV ECX,dword ptr [ESI + 0xfa5c]
01101fbb  894c2460             MOV dword ptr [ESP + 0x60],ECX
01101fbf  8b8e60fa0000         MOV ECX,dword ptr [ESI + 0xfa60]
01101fc5  894c2464             MOV dword ptr [ESP + 0x64],ECX
01101fc9  8b8e64fa0000         MOV ECX,dword ptr [ESI + 0xfa64]
01101fcf  894c2454             MOV dword ptr [ESP + 0x54],ECX
01101fd3  8b8e68fa0000         MOV ECX,dword ptr [ESI + 0xfa68]
01101fd9  894c243c             MOV dword ptr [ESP + 0x3c],ECX
01101fdd  8b8e6cfa0000         MOV ECX,dword ptr [ESI + 0xfa6c]
01101fe3  894c2440             MOV dword ptr [ESP + 0x40],ECX
01101fe7  8b8e70fa0000         MOV ECX,dword ptr [ESI + 0xfa70]
01101fed  894c2444             MOV dword ptr [ESP + 0x44],ECX
01101ff1  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
01101ff4  83c1f6               ADD ECX,-0xa
01101ff7  896c2414             MOV dword ptr [ESP + 0x14],EBP
01101ffb  83f928               CMP ECX,0x28
01101ffe  0f87dc200000         JA 0x011040e0
switchD_01102004::switchD:
01102004  ff248ddc411001       JMP dword ptr [ECX*0x4 + 0x11041dc]
switchD_01102004::caseD_a:
0110200b  895604               MOV dword ptr [ESI + 0x4],EDX
0110200e  eb04                 JMP 0x01102014
01102010  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
01102014  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
01102017  83f908               CMP ECX,0x8
0110201a  7d49                 JGE 0x01102065
0110201c  8b06                 MOV EAX,dword ptr [ESI]
0110201e  8b5004               MOV EDX,dword ptr [EAX + 0x4]
01102021  85d2                 TEST EDX,EDX
01102023  0f84221c0000         JZ 0x01103c4b
01102029  8b18                 MOV EBX,dword ptr [EAX]
0110202b  8b6e1c               MOV EBP,dword ptr [ESI + 0x1c]
0110202e  33d2                 XOR EDX,EDX
01102030  83c108               ADD ECX,0x8
01102033  8a13                 MOV DL,byte ptr [EBX]
01102035  894e20               MOV dword ptr [ESI + 0x20],ECX
01102038  c1e508               SHL EBP,0x8
0110203b  0bea                 OR EBP,EDX
0110203d  896e1c               MOV dword ptr [ESI + 0x1c],EBP
01102040  8b28                 MOV EBP,dword ptr [EAX]
01102042  45                   INC EBP
01102043  8928                 MOV dword ptr [EAX],EBP
01102045  8b06                 MOV EAX,dword ptr [ESI]
01102047  8b5804               MOV EBX,dword ptr [EAX + 0x4]
0110204a  4b                   DEC EBX
0110204b  895804               MOV dword ptr [EAX + 0x4],EBX
0110204e  8b06                 MOV EAX,dword ptr [ESI]
01102050  8b5008               MOV EDX,dword ptr [EAX + 0x8]
01102053  42                   INC EDX
01102054  895008               MOV dword ptr [EAX + 0x8],EDX
01102057  8b06                 MOV EAX,dword ptr [ESI]
01102059  8b4808               MOV ECX,dword ptr [EAX + 0x8]
0110205c  85c9                 TEST ECX,ECX
0110205e  75b0                 JNZ 0x01102010
01102060  ff400c               INC dword ptr [EAX + 0xc]
01102063  ebab                 JMP 0x01102010
01102065  8b5620               MOV EDX,dword ptr [ESI + 0x20]
01102068  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
0110206b  8d4af8               LEA ECX,[EDX + -0x8]
0110206e  83c2f8               ADD EDX,-0x8
01102071  d3e8                 SHR EAX,CL
01102073  895620               MOV dword ptr [ESI + 0x20],EDX
01102076  25ff000000           AND EAX,0xff
0110207b  3c42                 CMP AL,0x42
0110207d  740a                 JZ 0x01102089
0110207f  b8fbffffff           MOV EAX,0xfffffffb
01102084  e957200000           JMP 0x011040e0
switchD_01102004::caseD_b:
01102089  c746040b000000       MOV dword ptr [ESI + 0x4],0xb
01102090  eb04                 JMP 0x01102096
01102092  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
01102096  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
01102099  83f908               CMP ECX,0x8
0110209c  7d49                 JGE 0x011020e7
0110209e  8b06                 MOV EAX,dword ptr [ESI]
011020a0  8b5004               MOV EDX,dword ptr [EAX + 0x4]
011020a3  85d2                 TEST EDX,EDX
011020a5  0f84a01b0000         JZ 0x01103c4b
011020ab  8b18                 MOV EBX,dword ptr [EAX]
011020ad  8b6e1c               MOV EBP,dword ptr [ESI + 0x1c]
011020b0  33d2                 XOR EDX,EDX
011020b2  83c108               ADD ECX,0x8
011020b5  8a13                 MOV DL,byte ptr [EBX]
011020b7  894e20               MOV dword ptr [ESI + 0x20],ECX
011020ba  c1e508               SHL EBP,0x8
011020bd  0bea                 OR EBP,EDX
011020bf  896e1c               MOV dword ptr [ESI + 0x1c],EBP
011020c2  8b28                 MOV EBP,dword ptr [EAX]
011020c4  45                   INC EBP
011020c5  8928                 MOV dword ptr [EAX],EBP
011020c7  8b06                 MOV EAX,dword ptr [ESI]
011020c9  8b5804               MOV EBX,dword ptr [EAX + 0x4]
011020cc  4b                   DEC EBX
011020cd  895804               MOV dword ptr [EAX + 0x4],EBX
011020d0  8b06                 MOV EAX,dword ptr [ESI]
011020d2  8b5008               MOV EDX,dword ptr [EAX + 0x8]
011020d5  42                   INC EDX
011020d6  895008               MOV dword ptr [EAX + 0x8],EDX
011020d9  8b06                 MOV EAX,dword ptr [ESI]
011020db  8b4808               MOV ECX,dword ptr [EAX + 0x8]
011020de  85c9                 TEST ECX,ECX
011020e0  75b0                 JNZ 0x01102092
011020e2  ff400c               INC dword ptr [EAX + 0xc]
011020e5  ebab                 JMP 0x01102092
011020e7  8b5620               MOV EDX,dword ptr [ESI + 0x20]
011020ea  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
011020ed  8d4af8               LEA ECX,[EDX + -0x8]
011020f0  83c2f8               ADD EDX,-0x8
011020f3  d3e8                 SHR EAX,CL
011020f5  895620               MOV dword ptr [ESI + 0x20],EDX
011020f8  25ff000000           AND EAX,0xff
011020fd  3c5a                 CMP AL,0x5a
011020ff  740a                 JZ 0x0110210b
01102101  b8fbffffff           MOV EAX,0xfffffffb
01102106  e9d51f0000           JMP 0x011040e0
switchD_01102004::caseD_c:
0110210b  c746040c000000       MOV dword ptr [ESI + 0x4],0xc
01102112  eb04                 JMP 0x01102118
01102114  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
01102118  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
0110211b  83f908               CMP ECX,0x8
0110211e  7d49                 JGE 0x01102169
01102120  8b06                 MOV EAX,dword ptr [ESI]
01102122  8b5004               MOV EDX,dword ptr [EAX + 0x4]
01102125  85d2                 TEST EDX,EDX
01102127  0f841e1b0000         JZ 0x01103c4b
0110212d  8b18                 MOV EBX,dword ptr [EAX]
0110212f  8b6e1c               MOV EBP,dword ptr [ESI + 0x1c]
01102132  33d2                 XOR EDX,EDX
01102134  83c108               ADD ECX,0x8
01102137  8a13                 MOV DL,byte ptr [EBX]
01102139  894e20               MOV dword ptr [ESI + 0x20],ECX
0110213c  c1e508               SHL EBP,0x8
0110213f  0bea                 OR EBP,EDX
01102141  896e1c               MOV dword ptr [ESI + 0x1c],EBP
01102144  8b28                 MOV EBP,dword ptr [EAX]
01102146  45                   INC EBP
01102147  8928                 MOV dword ptr [EAX],EBP
01102149  8b06                 MOV EAX,dword ptr [ESI]
0110214b  8b5804               MOV EBX,dword ptr [EAX + 0x4]
0110214e  4b                   DEC EBX
0110214f  895804               MOV dword ptr [EAX + 0x4],EBX
01102152  8b06                 MOV EAX,dword ptr [ESI]
01102154  8b5008               MOV EDX,dword ptr [EAX + 0x8]
01102157  42                   INC EDX
01102158  895008               MOV dword ptr [EAX + 0x8],EDX
0110215b  8b06                 MOV EAX,dword ptr [ESI]
0110215d  8b4808               MOV ECX,dword ptr [EAX + 0x8]
01102160  85c9                 TEST ECX,ECX
01102162  75b0                 JNZ 0x01102114
01102164  ff400c               INC dword ptr [EAX + 0xc]
01102167  ebab                 JMP 0x01102114
01102169  8b5620               MOV EDX,dword ptr [ESI + 0x20]
0110216c  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
0110216f  8d4af8               LEA ECX,[EDX + -0x8]
01102172  83c2f8               ADD EDX,-0x8
01102175  d3e8                 SHR EAX,CL
01102177  895620               MOV dword ptr [ESI + 0x20],EDX
0110217a  25ff000000           AND EAX,0xff
0110217f  3c68                 CMP AL,0x68
01102181  740a                 JZ 0x0110218d
01102183  b8fbffffff           MOV EAX,0xfffffffb
01102188  e9531f0000           JMP 0x011040e0
switchD_01102004::caseD_d:
0110218d  c746040d000000       MOV dword ptr [ESI + 0x4],0xd
01102194  eb04                 JMP 0x0110219a
01102196  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
0110219a  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
0110219d  83f908               CMP ECX,0x8
011021a0  7d49                 JGE 0x011021eb
011021a2  8b06                 MOV EAX,dword ptr [ESI]
011021a4  8b5004               MOV EDX,dword ptr [EAX + 0x4]
011021a7  85d2                 TEST EDX,EDX
011021a9  0f849c1a0000         JZ 0x01103c4b
011021af  8b18                 MOV EBX,dword ptr [EAX]
011021b1  8b6e1c               MOV EBP,dword ptr [ESI + 0x1c]
011021b4  33d2                 XOR EDX,EDX
011021b6  83c108               ADD ECX,0x8
011021b9  8a13                 MOV DL,byte ptr [EBX]
011021bb  894e20               MOV dword ptr [ESI + 0x20],ECX
011021be  c1e508               SHL EBP,0x8
011021c1  0bea                 OR EBP,EDX
011021c3  896e1c               MOV dword ptr [ESI + 0x1c],EBP
011021c6  8b28                 MOV EBP,dword ptr [EAX]
011021c8  45                   INC EBP
011021c9  8928                 MOV dword ptr [EAX],EBP
011021cb  8b06                 MOV EAX,dword ptr [ESI]
011021cd  8b5804               MOV EBX,dword ptr [EAX + 0x4]
011021d0  4b                   DEC EBX
011021d1  895804               MOV dword ptr [EAX + 0x4],EBX
011021d4  8b06                 MOV EAX,dword ptr [ESI]
011021d6  8b5008               MOV EDX,dword ptr [EAX + 0x8]
011021d9  42                   INC EDX
011021da  895008               MOV dword ptr [EAX + 0x8],EDX
011021dd  8b06                 MOV EAX,dword ptr [ESI]
011021df  8b4808               MOV ECX,dword ptr [EAX + 0x8]
011021e2  85c9                 TEST ECX,ECX
011021e4  75b0                 JNZ 0x01102196
011021e6  ff400c               INC dword ptr [EAX + 0xc]
011021e9  ebab                 JMP 0x01102196
011021eb  8b5620               MOV EDX,dword ptr [ESI + 0x20]
011021ee  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
011021f1  8d4af8               LEA ECX,[EDX + -0x8]
011021f4  83c2f8               ADD EDX,-0x8
011021f7  d3e8                 SHR EAX,CL
011021f9  895620               MOV dword ptr [ESI + 0x20],EDX
011021fc  25ff000000           AND EAX,0xff
01102201  83f831               CMP EAX,0x31
01102204  894624               MOV dword ptr [ESI + 0x24],EAX
01102207  0f8c76ffffff         JL 0x01102183
0110220d  83f839               CMP EAX,0x39
01102210  0f8f6dffffff         JG 0x01102183
01102216  83c0d0               ADD EAX,-0x30
01102219  8a4e28               MOV CL,byte ptr [ESI + 0x28]
0110221c  894624               MOV dword ptr [ESI + 0x24],EAX
0110221f  6a01                 PUSH 0x1
01102221  8d0480               LEA EAX,[EAX + EAX*0x4]
01102224  84c9                 TEST CL,CL
01102226  8d0480               LEA EAX,[EAX + EAX*0x4]
01102229  8d0480               LEA EAX,[EAX + EAX*0x4]
0110222c  8d0480               LEA EAX,[EAX + EAX*0x4]
0110222f  7454                 JZ 0x01102285
01102231  8b4f2c               MOV ECX,dword ptr [EDI + 0x2c]
01102234  8d0480               LEA EAX,[EAX + EAX*0x4]
01102237  c1e006               SHL EAX,0x6
0110223a  50                   PUSH EAX
0110223b  51                   PUSH ECX
0110223c  ff5724               CALL dword ptr [EDI + 0x24]
0110223f  8986500c0000         MOV dword ptr [ESI + 0xc50],EAX
01102245  8b4624               MOV EAX,dword ptr [ESI + 0x24]
01102248  6a01                 PUSH 0x1
0110224a  8d0480               LEA EAX,[EAX + EAX*0x4]
0110224d  8d0480               LEA EAX,[EAX + EAX*0x4]
01102250  8d0480               LEA EAX,[EAX + EAX*0x4]
01102253  8d0480               LEA EAX,[EAX + EAX*0x4]
01102256  8d1480               LEA EDX,[EAX + EAX*0x4]
01102259  8b472c               MOV EAX,dword ptr [EDI + 0x2c]
0110225c  c1e205               SHL EDX,0x5
0110225f  42                   INC EDX
01102260  d1fa                 SAR EDX,0x1
01102262  52                   PUSH EDX
01102263  50                   PUSH EAX
01102264  ff5724               CALL dword ptr [EDI + 0x24]
01102267  8b8e500c0000         MOV ECX,dword ptr [ESI + 0xc50]
0110226d  8986540c0000         MOV dword ptr [ESI + 0xc54],EAX
01102273  85c9                 TEST ECX,ECX
01102275  7404                 JZ 0x0110227b
01102277  85c0                 TEST EAX,EAX
01102279  752c                 JNZ 0x011022a7
0110227b  b8fdffffff           MOV EAX,0xfffffffd
01102280  e95b1e0000           JMP 0x011040e0
01102285  8b572c               MOV EDX,dword ptr [EDI + 0x2c]
01102288  8d0c80               LEA ECX,[EAX + EAX*0x4]
0110228b  c1e107               SHL ECX,0x7
0110228e  51                   PUSH ECX
0110228f  52                   PUSH EDX
01102290  ff5724               CALL dword ptr [EDI + 0x24]
01102293  85c0                 TEST EAX,EAX
01102295  89864c0c0000         MOV dword ptr [ESI + 0xc4c],EAX
0110229b  750a                 JNZ 0x011022a7
0110229d  b8fdffffff           MOV EAX,0xfffffffd
011022a2  e9391e0000           JMP 0x011040e0
switchD_01102004::caseD_e:
011022a7  c746040e000000       MOV dword ptr [ESI + 0x4],0xe
011022ae  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
011022b1  83f908               CMP ECX,0x8
011022b4  7d49                 JGE 0x011022ff
011022b6  8b06                 MOV EAX,dword ptr [ESI]
011022b8  8b5004               MOV EDX,dword ptr [EAX + 0x4]
011022bb  85d2                 TEST EDX,EDX
011022bd  0f8488190000         JZ 0x01103c4b
011022c3  8b38                 MOV EDI,dword ptr [EAX]
011022c5  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
011022c8  33db                 XOR EBX,EBX
011022ca  83c108               ADD ECX,0x8
011022cd  8a1f                 MOV BL,byte ptr [EDI]
011022cf  894e20               MOV dword ptr [ESI + 0x20],ECX
011022d2  c1e208               SHL EDX,0x8
011022d5  0bd3                 OR EDX,EBX
011022d7  89561c               MOV dword ptr [ESI + 0x1c],EDX
011022da  8b18                 MOV EBX,dword ptr [EAX]
011022dc  43                   INC EBX
011022dd  8918                 MOV dword ptr [EAX],EBX
011022df  8b06                 MOV EAX,dword ptr [ESI]
011022e1  8b7804               MOV EDI,dword ptr [EAX + 0x4]
011022e4  4f                   DEC EDI
011022e5  897804               MOV dword ptr [EAX + 0x4],EDI
011022e8  8b06                 MOV EAX,dword ptr [ESI]
011022ea  8b5008               MOV EDX,dword ptr [EAX + 0x8]
011022ed  42                   INC EDX
011022ee  895008               MOV dword ptr [EAX + 0x8],EDX
011022f1  8b06                 MOV EAX,dword ptr [ESI]
011022f3  8b4808               MOV ECX,dword ptr [EAX + 0x8]
011022f6  85c9                 TEST ECX,ECX
011022f8  75b4                 JNZ 0x011022ae
011022fa  ff400c               INC dword ptr [EAX + 0xc]
011022fd  ebaf                 JMP 0x011022ae
011022ff  8b5620               MOV EDX,dword ptr [ESI + 0x20]
01102302  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
01102305  8d4af8               LEA ECX,[EDX + -0x8]
01102308  83c2f8               ADD EDX,-0x8
0110230b  d3e8                 SHR EAX,CL
0110230d  895620               MOV dword ptr [ESI + 0x20],EDX
01102310  25ff000000           AND EAX,0xff
01102315  3c17                 CMP AL,0x17
01102317  0f8435190000         JZ 0x01103c52
0110231d  3c31                 CMP AL,0x31
0110231f  740a                 JZ 0x0110232b
01102321  b8fcffffff           MOV EAX,0xfffffffc
01102326  e9b51d0000           JMP 0x011040e0
switchD_01102004::caseD_f:
0110232b  c746040f000000       MOV dword ptr [ESI + 0x4],0xf
01102332  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
01102335  83f908               CMP ECX,0x8
01102338  7d49                 JGE 0x01102383
0110233a  8b06                 MOV EAX,dword ptr [ESI]
0110233c  8b5004               MOV EDX,dword ptr [EAX + 0x4]
0110233f  85d2                 TEST EDX,EDX
01102341  0f8404190000         JZ 0x01103c4b
01102347  8b38                 MOV EDI,dword ptr [EAX]
01102349  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
0110234c  33db                 XOR EBX,EBX
0110234e  83c108               ADD ECX,0x8
01102351  8a1f                 MOV BL,byte ptr [EDI]
01102353  894e20               MOV dword ptr [ESI + 0x20],ECX
01102356  c1e208               SHL EDX,0x8
01102359  0bd3                 OR EDX,EBX
0110235b  89561c               MOV dword ptr [ESI + 0x1c],EDX
0110235e  8b18                 MOV EBX,dword ptr [EAX]
01102360  43                   INC EBX
01102361  8918                 MOV dword ptr [EAX],EBX
01102363  8b06                 MOV EAX,dword ptr [ESI]
01102365  8b7804               MOV EDI,dword ptr [EAX + 0x4]
01102368  4f                   DEC EDI
01102369  897804               MOV dword ptr [EAX + 0x4],EDI
0110236c  8b06                 MOV EAX,dword ptr [ESI]
0110236e  8b5008               MOV EDX,dword ptr [EAX + 0x8]
01102371  42                   INC EDX
01102372  895008               MOV dword ptr [EAX + 0x8],EDX
01102375  8b06                 MOV EAX,dword ptr [ESI]
01102377  8b4808               MOV ECX,dword ptr [EAX + 0x8]
0110237a  85c9                 TEST ECX,ECX
0110237c  75b4                 JNZ 0x01102332
0110237e  ff400c               INC dword ptr [EAX + 0xc]
01102381  ebaf                 JMP 0x01102332
01102383  8b5620               MOV EDX,dword ptr [ESI + 0x20]
01102386  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
01102389  8d4af8               LEA ECX,[EDX + -0x8]
0110238c  83c2f8               ADD EDX,-0x8
0110238f  d3e8                 SHR EAX,CL
01102391  895620               MOV dword ptr [ESI + 0x20],EDX
01102394  25ff000000           AND EAX,0xff
01102399  3c41                 CMP AL,0x41
0110239b  740a                 JZ 0x011023a7
0110239d  b8fcffffff           MOV EAX,0xfffffffc
011023a2  e9391d0000           JMP 0x011040e0
switchD_01102004::caseD_10:
011023a7  c7460410000000       MOV dword ptr [ESI + 0x4],0x10
011023ae  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
011023b1  83f908               CMP ECX,0x8
011023b4  7d49                 JGE 0x011023ff
011023b6  8b06                 MOV EAX,dword ptr [ESI]
011023b8  8b5004               MOV EDX,dword ptr [EAX + 0x4]
011023bb  85d2                 TEST EDX,EDX
011023bd  0f8488180000         JZ 0x01103c4b
011023c3  8b38                 MOV EDI,dword ptr [EAX]
011023c5  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
011023c8  33db                 XOR EBX,EBX
011023ca  83c108               ADD ECX,0x8
011023cd  8a1f                 MOV BL,byte ptr [EDI]
011023cf  894e20               MOV dword ptr [ESI + 0x20],ECX
011023d2  c1e208               SHL EDX,0x8
011023d5  0bd3                 OR EDX,EBX
011023d7  89561c               MOV dword ptr [ESI + 0x1c],EDX
011023da  8b18                 MOV EBX,dword ptr [EAX]
011023dc  43                   INC EBX
011023dd  8918                 MOV dword ptr [EAX],EBX
011023df  8b06                 MOV EAX,dword ptr [ESI]
011023e1  8b7804               MOV EDI,dword ptr [EAX + 0x4]
011023e4  4f                   DEC EDI
011023e5  897804               MOV dword ptr [EAX + 0x4],EDI
011023e8  8b06                 MOV EAX,dword ptr [ESI]
011023ea  8b5008               MOV EDX,dword ptr [EAX + 0x8]
011023ed  42                   INC EDX
011023ee  895008               MOV dword ptr [EAX + 0x8],EDX
011023f1  8b06                 MOV EAX,dword ptr [ESI]
011023f3  8b4808               MOV ECX,dword ptr [EAX + 0x8]
011023f6  85c9                 TEST ECX,ECX
011023f8  75b4                 JNZ 0x011023ae
011023fa  ff400c               INC dword ptr [EAX + 0xc]
011023fd  ebaf                 JMP 0x011023ae
011023ff  8b5620               MOV EDX,dword ptr [ESI + 0x20]
01102402  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
01102405  8d4af8               LEA ECX,[EDX + -0x8]
01102408  83c2f8               ADD EDX,-0x8
0110240b  d3e8                 SHR EAX,CL
0110240d  895620               MOV dword ptr [ESI + 0x20],EDX
01102410  25ff000000           AND EAX,0xff
01102415  3c59                 CMP AL,0x59
01102417  740a                 JZ 0x01102423
01102419  b8fcffffff           MOV EAX,0xfffffffc
0110241e  e9bd1c0000           JMP 0x011040e0
switchD_01102004::caseD_11:
01102423  c7460411000000       MOV dword ptr [ESI + 0x4],0x11
0110242a  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
0110242d  83f908               CMP ECX,0x8
01102430  7d49                 JGE 0x0110247b
01102432  8b06                 MOV EAX,dword ptr [ESI]
01102434  8b5004               MOV EDX,dword ptr [EAX + 0x4]
01102437  85d2                 TEST EDX,EDX
01102439  0f840c180000         JZ 0x01103c4b
0110243f  8b38                 MOV EDI,dword ptr [EAX]
01102441  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
01102444  33db                 XOR EBX,EBX
01102446  83c108               ADD ECX,0x8
01102449  8a1f                 MOV BL,byte ptr [EDI]
0110244b  894e20               MOV dword ptr [ESI + 0x20],ECX
0110244e  c1e208               SHL EDX,0x8
01102451  0bd3                 OR EDX,EBX
01102453  89561c               MOV dword ptr [ESI + 0x1c],EDX
01102456  8b18                 MOV EBX,dword ptr [EAX]
01102458  43                   INC EBX
01102459  8918                 MOV dword ptr [EAX],EBX
0110245b  8b06                 MOV EAX,dword ptr [ESI]
0110245d  8b7804               MOV EDI,dword ptr [EAX + 0x4]
01102460  4f                   DEC EDI
01102461  897804               MOV dword ptr [EAX + 0x4],EDI
01102464  8b06                 MOV EAX,dword ptr [ESI]
01102466  8b5008               MOV EDX,dword ptr [EAX + 0x8]
01102469  42                   INC EDX
0110246a  895008               MOV dword ptr [EAX + 0x8],EDX
0110246d  8b06                 MOV EAX,dword ptr [ESI]
0110246f  8b4808               MOV ECX,dword ptr [EAX + 0x8]
01102472  85c9                 TEST ECX,ECX
01102474  75b4                 JNZ 0x0110242a
01102476  ff400c               INC dword ptr [EAX + 0xc]
01102479  ebaf                 JMP 0x0110242a
0110247b  8b5620               MOV EDX,dword ptr [ESI + 0x20]
0110247e  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
01102481  8d4af8               LEA ECX,[EDX + -0x8]
01102484  83c2f8               ADD EDX,-0x8
01102487  d3e8                 SHR EAX,CL
01102489  895620               MOV dword ptr [ESI + 0x20],EDX
0110248c  25ff000000           AND EAX,0xff
01102491  3c26                 CMP AL,0x26
01102493  740a                 JZ 0x0110249f
01102495  b8fcffffff           MOV EAX,0xfffffffc
0110249a  e9411c0000           JMP 0x011040e0
switchD_01102004::caseD_12:
0110249f  c7460412000000       MOV dword ptr [ESI + 0x4],0x12
011024a6  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
011024a9  83f908               CMP ECX,0x8
011024ac  7d49                 JGE 0x011024f7
011024ae  8b06                 MOV EAX,dword ptr [ESI]
011024b0  8b5004               MOV EDX,dword ptr [EAX + 0x4]
011024b3  85d2                 TEST EDX,EDX
011024b5  0f8490170000         JZ 0x01103c4b
011024bb  8b38                 MOV EDI,dword ptr [EAX]
011024bd  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
011024c0  33db                 XOR EBX,EBX
011024c2  83c108               ADD ECX,0x8
011024c5  8a1f                 MOV BL,byte ptr [EDI]
011024c7  894e20               MOV dword ptr [ESI + 0x20],ECX
011024ca  c1e208               SHL EDX,0x8
011024cd  0bd3                 OR EDX,EBX
011024cf  89561c               MOV dword ptr [ESI + 0x1c],EDX
011024d2  8b18                 MOV EBX,dword ptr [EAX]
011024d4  43                   INC EBX
011024d5  8918                 MOV dword ptr [EAX],EBX
011024d7  8b06                 MOV EAX,dword ptr [ESI]
011024d9  8b7804               MOV EDI,dword ptr [EAX + 0x4]
011024dc  4f                   DEC EDI
011024dd  897804               MOV dword ptr [EAX + 0x4],EDI
011024e0  8b06                 MOV EAX,dword ptr [ESI]
011024e2  8b5008               MOV EDX,dword ptr [EAX + 0x8]
011024e5  42                   INC EDX
011024e6  895008               MOV dword ptr [EAX + 0x8],EDX
011024e9  8b06                 MOV EAX,dword ptr [ESI]
011024eb  8b4808               MOV ECX,dword ptr [EAX + 0x8]
011024ee  85c9                 TEST ECX,ECX
011024f0  75b4                 JNZ 0x011024a6
011024f2  ff400c               INC dword ptr [EAX + 0xc]
011024f5  ebaf                 JMP 0x011024a6
011024f7  8b5620               MOV EDX,dword ptr [ESI + 0x20]
011024fa  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
011024fd  8d4af8               LEA ECX,[EDX + -0x8]
01102500  83c2f8               ADD EDX,-0x8
01102503  d3e8                 SHR EAX,CL
01102505  895620               MOV dword ptr [ESI + 0x20],EDX
01102508  25ff000000           AND EAX,0xff
0110250d  3c53                 CMP AL,0x53
0110250f  740a                 JZ 0x0110251b
01102511  b8fcffffff           MOV EAX,0xfffffffc
01102516  e9c51b0000           JMP 0x011040e0
switchD_01102004::caseD_13:
0110251b  c7460413000000       MOV dword ptr [ESI + 0x4],0x13
01102522  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
01102525  83f908               CMP ECX,0x8
01102528  7d49                 JGE 0x01102573
0110252a  8b06                 MOV EAX,dword ptr [ESI]
0110252c  8b5004               MOV EDX,dword ptr [EAX + 0x4]
0110252f  85d2                 TEST EDX,EDX
01102531  0f8414170000         JZ 0x01103c4b
01102537  8b38                 MOV EDI,dword ptr [EAX]
01102539  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
0110253c  33db                 XOR EBX,EBX
0110253e  83c108               ADD ECX,0x8
01102541  8a1f                 MOV BL,byte ptr [EDI]
01102543  894e20               MOV dword ptr [ESI + 0x20],ECX
01102546  c1e208               SHL EDX,0x8
01102549  0bd3                 OR EDX,EBX
0110254b  89561c               MOV dword ptr [ESI + 0x1c],EDX
0110254e  8b18                 MOV EBX,dword ptr [EAX]
01102550  43                   INC EBX
01102551  8918                 MOV dword ptr [EAX],EBX
01102553  8b06                 MOV EAX,dword ptr [ESI]
01102555  8b7804               MOV EDI,dword ptr [EAX + 0x4]
01102558  4f                   DEC EDI
01102559  897804               MOV dword ptr [EAX + 0x4],EDI
0110255c  8b06                 MOV EAX,dword ptr [ESI]
0110255e  8b5008               MOV EDX,dword ptr [EAX + 0x8]
01102561  42                   INC EDX
01102562  895008               MOV dword ptr [EAX + 0x8],EDX
01102565  8b06                 MOV EAX,dword ptr [ESI]
01102567  8b4808               MOV ECX,dword ptr [EAX + 0x8]
0110256a  85c9                 TEST ECX,ECX
0110256c  75b4                 JNZ 0x01102522
0110256e  ff400c               INC dword ptr [EAX + 0xc]
01102571  ebaf                 JMP 0x01102522
01102573  8b5620               MOV EDX,dword ptr [ESI + 0x20]
01102576  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
01102579  8d4af8               LEA ECX,[EDX + -0x8]
0110257c  83c2f8               ADD EDX,-0x8
0110257f  d3e8                 SHR EAX,CL
01102581  895620               MOV dword ptr [ESI + 0x20],EDX
01102584  25ff000000           AND EAX,0xff
01102589  3c59                 CMP AL,0x59
0110258b  740a                 JZ 0x01102597
0110258d  b8fcffffff           MOV EAX,0xfffffffc
01102592  e9491b0000           JMP 0x011040e0
01102597  8b462c               MOV EAX,dword ptr [ESI + 0x2c]
0110259a  c786580c000000000000 MOV dword ptr [ESI + 0xc58],0x0
011025a4  40                   INC EAX
011025a5  89462c               MOV dword ptr [ESI + 0x2c],EAX
switchD_01102004::caseD_14:
011025a8  c7460414000000       MOV dword ptr [ESI + 0x4],0x14
011025af  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
011025b2  83f908               CMP ECX,0x8
011025b5  7d49                 JGE 0x01102600
011025b7  8b06                 MOV EAX,dword ptr [ESI]
011025b9  8b5004               MOV EDX,dword ptr [EAX + 0x4]
011025bc  85d2                 TEST EDX,EDX
011025be  0f8487160000         JZ 0x01103c4b
011025c4  8b38                 MOV EDI,dword ptr [EAX]
011025c6  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
011025c9  33db                 XOR EBX,EBX
011025cb  83c108               ADD ECX,0x8
011025ce  8a1f                 MOV BL,byte ptr [EDI]
011025d0  894e20               MOV dword ptr [ESI + 0x20],ECX
011025d3  c1e208               SHL EDX,0x8
011025d6  0bd3                 OR EDX,EBX
011025d8  89561c               MOV dword ptr [ESI + 0x1c],EDX
011025db  8b18                 MOV EBX,dword ptr [EAX]
011025dd  43                   INC EBX
011025de  8918                 MOV dword ptr [EAX],EBX
011025e0  8b06                 MOV EAX,dword ptr [ESI]
011025e2  8b7804               MOV EDI,dword ptr [EAX + 0x4]
011025e5  4f                   DEC EDI
011025e6  897804               MOV dword ptr [EAX + 0x4],EDI
011025e9  8b06                 MOV EAX,dword ptr [ESI]
011025eb  8b5008               MOV EDX,dword ptr [EAX + 0x8]
011025ee  42                   INC EDX
011025ef  895008               MOV dword ptr [EAX + 0x8],EDX
011025f2  8b06                 MOV EAX,dword ptr [ESI]
011025f4  8b4808               MOV ECX,dword ptr [EAX + 0x8]
011025f7  85c9                 TEST ECX,ECX
011025f9  75b4                 JNZ 0x011025af
011025fb  ff400c               INC dword ptr [EAX + 0xc]
011025fe  ebaf                 JMP 0x011025af
01102600  8b5620               MOV EDX,dword ptr [ESI + 0x20]
01102603  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
01102606  8d4af8               LEA ECX,[EDX + -0x8]
01102609  83c2f8               ADD EDX,-0x8
0110260c  d3e8                 SHR EAX,CL
0110260e  8b8e580c0000         MOV ECX,dword ptr [ESI + 0xc58]
01102614  895620               MOV dword ptr [ESI + 0x20],EDX
01102617  c1e108               SHL ECX,0x8
0110261a  25ff000000           AND EAX,0xff
0110261f  25ff000000           AND EAX,0xff
01102624  0bc8                 OR ECX,EAX
01102626  898e580c0000         MOV dword ptr [ESI + 0xc58],ECX
switchD_01102004::caseD_15:
0110262c  c7460415000000       MOV dword ptr [ESI + 0x4],0x15
01102633  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
01102636  83f908               CMP ECX,0x8
01102639  7d49                 JGE 0x01102684
0110263b  8b06                 MOV EAX,dword ptr [ESI]
0110263d  8b5004               MOV EDX,dword ptr [EAX + 0x4]
01102640  85d2                 TEST EDX,EDX
01102642  0f8403160000         JZ 0x01103c4b
01102648  8b38                 MOV EDI,dword ptr [EAX]
0110264a  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
0110264d  33db                 XOR EBX,EBX
0110264f  83c108               ADD ECX,0x8
01102652  8a1f                 MOV BL,byte ptr [EDI]
01102654  894e20               MOV dword ptr [ESI + 0x20],ECX
01102657  c1e208               SHL EDX,0x8
0110265a  0bd3                 OR EDX,EBX
0110265c  89561c               MOV dword ptr [ESI + 0x1c],EDX
0110265f  8b18                 MOV EBX,dword ptr [EAX]
01102661  43                   INC EBX
01102662  8918                 MOV dword ptr [EAX],EBX
01102664  8b06                 MOV EAX,dword ptr [ESI]
01102666  8b7804               MOV EDI,dword ptr [EAX + 0x4]
01102669  4f                   DEC EDI
0110266a  897804               MOV dword ptr [EAX + 0x4],EDI
0110266d  8b06                 MOV EAX,dword ptr [ESI]
0110266f  8b5008               MOV EDX,dword ptr [EAX + 0x8]
01102672  42                   INC EDX
01102673  895008               MOV dword ptr [EAX + 0x8],EDX
01102676  8b06                 MOV EAX,dword ptr [ESI]
01102678  8b4808               MOV ECX,dword ptr [EAX + 0x8]
0110267b  85c9                 TEST ECX,ECX
0110267d  75b4                 JNZ 0x01102633
0110267f  ff400c               INC dword ptr [EAX + 0xc]
01102682  ebaf                 JMP 0x01102633
01102684  8b5620               MOV EDX,dword ptr [ESI + 0x20]
01102687  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
0110268a  8d4af8               LEA ECX,[EDX + -0x8]
0110268d  83c2f8               ADD EDX,-0x8
01102690  d3e8                 SHR EAX,CL
01102692  8b8e580c0000         MOV ECX,dword ptr [ESI + 0xc58]
01102698  895620               MOV dword ptr [ESI + 0x20],EDX
0110269b  c1e108               SHL ECX,0x8
0110269e  25ff000000           AND EAX,0xff
011026a3  25ff000000           AND EAX,0xff
011026a8  0bc8                 OR ECX,EAX
011026aa  898e580c0000         MOV dword ptr [ESI + 0xc58],ECX
switchD_01102004::caseD_16:
011026b0  c7460416000000       MOV dword ptr [ESI + 0x4],0x16
011026b7  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
011026ba  83f908               CMP ECX,0x8
011026bd  7d49                 JGE 0x01102708
011026bf  8b06                 MOV EAX,dword ptr [ESI]
011026c1  8b5004               MOV EDX,dword ptr [EAX + 0x4]
011026c4  85d2                 TEST EDX,EDX
011026c6  0f847f150000         JZ 0x01103c4b
011026cc  8b38                 MOV EDI,dword ptr [EAX]
011026ce  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
011026d1  33db                 XOR EBX,EBX
011026d3  83c108               ADD ECX,0x8
011026d6  8a1f                 MOV BL,byte ptr [EDI]
011026d8  894e20               MOV dword ptr [ESI + 0x20],ECX
011026db  c1e208               SHL EDX,0x8
011026de  0bd3                 OR EDX,EBX
011026e0  89561c               MOV dword ptr [ESI + 0x1c],EDX
011026e3  8b18                 MOV EBX,dword ptr [EAX]
011026e5  43                   INC EBX
011026e6  8918                 MOV dword ptr [EAX],EBX
011026e8  8b06                 MOV EAX,dword ptr [ESI]
011026ea  8b7804               MOV EDI,dword ptr [EAX + 0x4]
011026ed  4f                   DEC EDI
011026ee  897804               MOV dword ptr [EAX + 0x4],EDI
011026f1  8b06                 MOV EAX,dword ptr [ESI]
011026f3  8b5008               MOV EDX,dword ptr [EAX + 0x8]
011026f6  42                   INC EDX
011026f7  895008               MOV dword ptr [EAX + 0x8],EDX
011026fa  8b06                 MOV EAX,dword ptr [ESI]
011026fc  8b4808               MOV ECX,dword ptr [EAX + 0x8]
011026ff  85c9                 TEST ECX,ECX
01102701  75b4                 JNZ 0x011026b7
01102703  ff400c               INC dword ptr [EAX + 0xc]
01102706  ebaf                 JMP 0x011026b7
01102708  8b5620               MOV EDX,dword ptr [ESI + 0x20]
0110270b  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
0110270e  8d4af8               LEA ECX,[EDX + -0x8]
01102711  83c2f8               ADD EDX,-0x8
01102714  d3e8                 SHR EAX,CL
01102716  8b8e580c0000         MOV ECX,dword ptr [ESI + 0xc58]
0110271c  895620               MOV dword ptr [ESI + 0x20],EDX
0110271f  c1e108               SHL ECX,0x8
01102722  25ff000000           AND EAX,0xff
01102727  25ff000000           AND EAX,0xff
0110272c  0bc8                 OR ECX,EAX
0110272e  898e580c0000         MOV dword ptr [ESI + 0xc58],ECX
switchD_01102004::caseD_17:
01102734  c7460417000000       MOV dword ptr [ESI + 0x4],0x17
0110273b  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
0110273e  83f908               CMP ECX,0x8
01102741  7d49                 JGE 0x0110278c
01102743  8b06                 MOV EAX,dword ptr [ESI]
01102745  8b5004               MOV EDX,dword ptr [EAX + 0x4]
01102748  85d2                 TEST EDX,EDX
0110274a  0f84fb140000         JZ 0x01103c4b
01102750  8b38                 MOV EDI,dword ptr [EAX]
01102752  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
01102755  33db                 XOR EBX,EBX
01102757  83c108               ADD ECX,0x8
0110275a  8a1f                 MOV BL,byte ptr [EDI]
0110275c  894e20               MOV dword ptr [ESI + 0x20],ECX
0110275f  c1e208               SHL EDX,0x8
01102762  0bd3                 OR EDX,EBX
01102764  89561c               MOV dword ptr [ESI + 0x1c],EDX
01102767  8b18                 MOV EBX,dword ptr [EAX]
01102769  43                   INC EBX
0110276a  8918                 MOV dword ptr [EAX],EBX
0110276c  8b06                 MOV EAX,dword ptr [ESI]
0110276e  8b7804               MOV EDI,dword ptr [EAX + 0x4]
01102771  4f                   DEC EDI
01102772  897804               MOV dword ptr [EAX + 0x4],EDI
01102775  8b06                 MOV EAX,dword ptr [ESI]
01102777  8b5008               MOV EDX,dword ptr [EAX + 0x8]
0110277a  42                   INC EDX
0110277b  895008               MOV dword ptr [EAX + 0x8],EDX
0110277e  8b06                 MOV EAX,dword ptr [ESI]
01102780  8b4808               MOV ECX,dword ptr [EAX + 0x8]
01102783  85c9                 TEST ECX,ECX
01102785  75b4                 JNZ 0x0110273b
01102787  ff400c               INC dword ptr [EAX + 0xc]
0110278a  ebaf                 JMP 0x0110273b
0110278c  8b5620               MOV EDX,dword ptr [ESI + 0x20]
0110278f  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
01102792  8d4af8               LEA ECX,[EDX + -0x8]
01102795  83c2f8               ADD EDX,-0x8
01102798  d3e8                 SHR EAX,CL
0110279a  8b8e580c0000         MOV ECX,dword ptr [ESI + 0xc58]
011027a0  895620               MOV dword ptr [ESI + 0x20],EDX
011027a3  c1e108               SHL ECX,0x8
011027a6  25ff000000           AND EAX,0xff
011027ab  25ff000000           AND EAX,0xff
011027b0  0bc8                 OR ECX,EAX
011027b2  898e580c0000         MOV dword ptr [ESI + 0xc58],ECX
switchD_01102004::caseD_18:
011027b8  c7460418000000       MOV dword ptr [ESI + 0x4],0x18
011027bf  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
011027c2  83f901               CMP ECX,0x1
011027c5  7d49                 JGE 0x01102810
011027c7  8b06                 MOV EAX,dword ptr [ESI]
011027c9  8b5004               MOV EDX,dword ptr [EAX + 0x4]
011027cc  85d2                 TEST EDX,EDX
011027ce  0f8477140000         JZ 0x01103c4b
011027d4  8b38                 MOV EDI,dword ptr [EAX]
011027d6  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
011027d9  33db                 XOR EBX,EBX
011027db  83c108               ADD ECX,0x8
011027de  8a1f                 MOV BL,byte ptr [EDI]
011027e0  894e20               MOV dword ptr [ESI + 0x20],ECX
011027e3  c1e208               SHL EDX,0x8
011027e6  0bd3                 OR EDX,EBX
011027e8  89561c               MOV dword ptr [ESI + 0x1c],EDX
011027eb  8b18                 MOV EBX,dword ptr [EAX]
011027ed  43                   INC EBX
011027ee  8918                 MOV dword ptr [EAX],EBX
011027f0  8b06                 MOV EAX,dword ptr [ESI]
011027f2  8b7804               MOV EDI,dword ptr [EAX + 0x4]
011027f5  4f                   DEC EDI
011027f6  897804               MOV dword ptr [EAX + 0x4],EDI
011027f9  8b06                 MOV EAX,dword ptr [ESI]
011027fb  8b5008               MOV EDX,dword ptr [EAX + 0x8]
011027fe  42                   INC EDX
011027ff  895008               MOV dword ptr [EAX + 0x8],EDX
01102802  8b06                 MOV EAX,dword ptr [ESI]
01102804  8b4808               MOV ECX,dword ptr [EAX + 0x8]
01102807  85c9                 TEST ECX,ECX
01102809  75b4                 JNZ 0x011027bf
0110280b  ff400c               INC dword ptr [EAX + 0xc]
0110280e  ebaf                 JMP 0x011027bf
01102810  8b5620               MOV EDX,dword ptr [ESI + 0x20]
01102813  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
01102816  c7463400000000       MOV dword ptr [ESI + 0x34],0x0
0110281d  8d4aff               LEA ECX,[EDX + -0x1]
01102820  d3e8                 SHR EAX,CL
01102822  83e001               AND EAX,0x1
01102825  4a                   DEC EDX
01102826  895620               MOV dword ptr [ESI + 0x20],EDX
01102829  884610               MOV byte ptr [ESI + 0x10],AL
switchD_01102004::caseD_19:
0110282c  c7460419000000       MOV dword ptr [ESI + 0x4],0x19
01102833  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
01102836  83f908               CMP ECX,0x8
01102839  7d49                 JGE 0x01102884
0110283b  8b06                 MOV EAX,dword ptr [ESI]
0110283d  8b5004               MOV EDX,dword ptr [EAX + 0x4]
01102840  85d2                 TEST EDX,EDX
01102842  0f8403140000         JZ 0x01103c4b
01102848  8b38                 MOV EDI,dword ptr [EAX]
0110284a  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
0110284d  33db                 XOR EBX,EBX
0110284f  83c108               ADD ECX,0x8
01102852  8a1f                 MOV BL,byte ptr [EDI]
01102854  894e20               MOV dword ptr [ESI + 0x20],ECX
01102857  c1e208               SHL EDX,0x8
0110285a  0bd3                 OR EDX,EBX
0110285c  89561c               MOV dword ptr [ESI + 0x1c],EDX
0110285f  8b18                 MOV EBX,dword ptr [EAX]
01102861  43                   INC EBX
01102862  8918                 MOV dword ptr [EAX],EBX
01102864  8b06                 MOV EAX,dword ptr [ESI]
01102866  8b7804               MOV EDI,dword ptr [EAX + 0x4]
01102869  4f                   DEC EDI
0110286a  897804               MOV dword ptr [EAX + 0x4],EDI
0110286d  8b06                 MOV EAX,dword ptr [ESI]
0110286f  8b5008               MOV EDX,dword ptr [EAX + 0x8]
01102872  42                   INC EDX
01102873  895008               MOV dword ptr [EAX + 0x8],EDX
01102876  8b06                 MOV EAX,dword ptr [ESI]
01102878  8b4808               MOV ECX,dword ptr [EAX + 0x8]
0110287b  85c9                 TEST ECX,ECX
0110287d  75b4                 JNZ 0x01102833
0110287f  ff400c               INC dword ptr [EAX + 0xc]
01102882  ebaf                 JMP 0x01102833
01102884  8b5620               MOV EDX,dword ptr [ESI + 0x20]
01102887  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
0110288a  8d4af8               LEA ECX,[EDX + -0x8]
0110288d  83c2f8               ADD EDX,-0x8
01102890  d3e8                 SHR EAX,CL
01102892  8b4e34               MOV ECX,dword ptr [ESI + 0x34]
01102895  895620               MOV dword ptr [ESI + 0x20],EDX
01102898  c1e108               SHL ECX,0x8
0110289b  25ff000000           AND EAX,0xff
011028a0  25ff000000           AND EAX,0xff
011028a5  0bc8                 OR ECX,EAX
011028a7  894e34               MOV dword ptr [ESI + 0x34],ECX
switchD_01102004::caseD_1a:
011028aa  c746041a000000       MOV dword ptr [ESI + 0x4],0x1a
011028b1  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
011028b4  83f908               CMP ECX,0x8
011028b7  7d49                 JGE 0x01102902
011028b9  8b06                 MOV EAX,dword ptr [ESI]
011028bb  8b5004               MOV EDX,dword ptr [EAX + 0x4]
011028be  85d2                 TEST EDX,EDX
011028c0  0f8485130000         JZ 0x01103c4b
011028c6  8b38                 MOV EDI,dword ptr [EAX]
011028c8  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
011028cb  33db                 XOR EBX,EBX
011028cd  83c108               ADD ECX,0x8
011028d0  8a1f                 MOV BL,byte ptr [EDI]
011028d2  894e20               MOV dword ptr [ESI + 0x20],ECX
011028d5  c1e208               SHL EDX,0x8
011028d8  0bd3                 OR EDX,EBX
011028da  89561c               MOV dword ptr [ESI + 0x1c],EDX
011028dd  8b18                 MOV EBX,dword ptr [EAX]
011028df  43                   INC EBX
011028e0  8918                 MOV dword ptr [EAX],EBX
011028e2  8b06                 MOV EAX,dword ptr [ESI]
011028e4  8b7804               MOV EDI,dword ptr [EAX + 0x4]
011028e7  4f                   DEC EDI
011028e8  897804               MOV dword ptr [EAX + 0x4],EDI
011028eb  8b06                 MOV EAX,dword ptr [ESI]
011028ed  8b5008               MOV EDX,dword ptr [EAX + 0x8]
011028f0  42                   INC EDX
011028f1  895008               MOV dword ptr [EAX + 0x8],EDX
011028f4  8b06                 MOV EAX,dword ptr [ESI]
011028f6  8b4808               MOV ECX,dword ptr [EAX + 0x8]
011028f9  85c9                 TEST ECX,ECX
011028fb  75b4                 JNZ 0x011028b1
011028fd  ff400c               INC dword ptr [EAX + 0xc]
01102900  ebaf                 JMP 0x011028b1
01102902  8b5620               MOV EDX,dword ptr [ESI + 0x20]
01102905  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
01102908  8d4af8               LEA ECX,[EDX + -0x8]
0110290b  83c2f8               ADD EDX,-0x8
0110290e  d3e8                 SHR EAX,CL
01102910  8b4e34               MOV ECX,dword ptr [ESI + 0x34]
01102913  895620               MOV dword ptr [ESI + 0x20],EDX
01102916  c1e108               SHL ECX,0x8
01102919  25ff000000           AND EAX,0xff
0110291e  25ff000000           AND EAX,0xff
01102923  0bc8                 OR ECX,EAX
01102925  894e34               MOV dword ptr [ESI + 0x34],ECX
switchD_01102004::caseD_1b:
01102928  c746041b000000       MOV dword ptr [ESI + 0x4],0x1b
0110292f  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
01102932  83f908               CMP ECX,0x8
01102935  7d49                 JGE 0x01102980
01102937  8b06                 MOV EAX,dword ptr [ESI]
01102939  8b5004               MOV EDX,dword ptr [EAX + 0x4]
0110293c  85d2                 TEST EDX,EDX
0110293e  0f8407130000         JZ 0x01103c4b
01102944  8b38                 MOV EDI,dword ptr [EAX]
01102946  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
01102949  33db                 XOR EBX,EBX
0110294b  83c108               ADD ECX,0x8
0110294e  8a1f                 MOV BL,byte ptr [EDI]
01102950  894e20               MOV dword ptr [ESI + 0x20],ECX
01102953  c1e208               SHL EDX,0x8
01102956  0bd3                 OR EDX,EBX
01102958  89561c               MOV dword ptr [ESI + 0x1c],EDX
0110295b  8b18                 MOV EBX,dword ptr [EAX]
0110295d  43                   INC EBX
0110295e  8918                 MOV dword ptr [EAX],EBX
01102960  8b06                 MOV EAX,dword ptr [ESI]
01102962  8b7804               MOV EDI,dword ptr [EAX + 0x4]
01102965  4f                   DEC EDI
01102966  897804               MOV dword ptr [EAX + 0x4],EDI
01102969  8b06                 MOV EAX,dword ptr [ESI]
0110296b  8b5008               MOV EDX,dword ptr [EAX + 0x8]
0110296e  42                   INC EDX
0110296f  895008               MOV dword ptr [EAX + 0x8],EDX
01102972  8b06                 MOV EAX,dword ptr [ESI]
01102974  8b4808               MOV ECX,dword ptr [EAX + 0x8]
01102977  85c9                 TEST ECX,ECX
01102979  75b4                 JNZ 0x0110292f
0110297b  ff400c               INC dword ptr [EAX + 0xc]
0110297e  ebaf                 JMP 0x0110292f
01102980  8b4620               MOV EAX,dword ptr [ESI + 0x20]
01102983  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
01102986  8d48f8               LEA ECX,[EAX + -0x8]
01102989  83c0f8               ADD EAX,-0x8
0110298c  d3ea                 SHR EDX,CL
0110298e  894620               MOV dword ptr [ESI + 0x20],EAX
01102991  8b4634               MOV EAX,dword ptr [ESI + 0x34]
01102994  c1e008               SHL EAX,0x8
01102997  81e2ff000000         AND EDX,0xff
0110299d  81e2ff000000         AND EDX,0xff
011029a3  0bc2                 OR EAX,EDX
011029a5  894634               MOV dword ptr [ESI + 0x34],EAX
011029a8  7d0a                 JGE 0x011029b4
011029aa  b8fcffffff           MOV EAX,0xfffffffc
011029af  e92c170000           JMP 0x011040e0
011029b4  8b4e24               MOV ECX,dword ptr [ESI + 0x24]
011029b7  8d0c89               LEA ECX,[ECX + ECX*0x4]
011029ba  8d0c89               LEA ECX,[ECX + ECX*0x4]
011029bd  8d0c89               LEA ECX,[ECX + ECX*0x4]
011029c0  8d0c89               LEA ECX,[ECX + ECX*0x4]
011029c3  8d0c89               LEA ECX,[ECX + ECX*0x4]
011029c6  c1e105               SHL ECX,0x5
011029c9  83c10a               ADD ECX,0xa
011029cc  3bc1                 CMP EAX,ECX
011029ce  7e0a                 JLE 0x011029da
011029d0  b8fcffffff           MOV EAX,0xfffffffc
011029d5  e906170000           JMP 0x011040e0
011029da  33db                 XOR EBX,EBX
011029dc  895c2410             MOV dword ptr [ESP + 0x10],EBX
011029e0  e993000000           JMP 0x01102a78
switchD_01102004::caseD_1c:
011029e5  c746041c000000       MOV dword ptr [ESI + 0x4],0x1c
011029ec  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
011029ef  83f901               CMP ECX,0x1
011029f2  7d49                 JGE 0x01102a3d
011029f4  8b06                 MOV EAX,dword ptr [ESI]
011029f6  8b5004               MOV EDX,dword ptr [EAX + 0x4]
011029f9  85d2                 TEST EDX,EDX
011029fb  0f844a120000         JZ 0x01103c4b
01102a01  8b38                 MOV EDI,dword ptr [EAX]
01102a03  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
01102a06  33db                 XOR EBX,EBX
01102a08  83c108               ADD ECX,0x8
01102a0b  8a1f                 MOV BL,byte ptr [EDI]
01102a0d  894e20               MOV dword ptr [ESI + 0x20],ECX
01102a10  c1e208               SHL EDX,0x8
01102a13  0bd3                 OR EDX,EBX
01102a15  89561c               MOV dword ptr [ESI + 0x1c],EDX
01102a18  8b18                 MOV EBX,dword ptr [EAX]
01102a1a  43                   INC EBX
01102a1b  8918                 MOV dword ptr [EAX],EBX
01102a1d  8b06                 MOV EAX,dword ptr [ESI]
01102a1f  8b7804               MOV EDI,dword ptr [EAX + 0x4]
01102a22  4f                   DEC EDI
01102a23  897804               MOV dword ptr [EAX + 0x4],EDI
01102a26  8b06                 MOV EAX,dword ptr [ESI]
01102a28  8b5008               MOV EDX,dword ptr [EAX + 0x8]
01102a2b  42                   INC EDX
01102a2c  895008               MOV dword ptr [EAX + 0x8],EDX
01102a2f  8b06                 MOV EAX,dword ptr [ESI]
01102a31  8b4808               MOV ECX,dword ptr [EAX + 0x8]
01102a34  85c9                 TEST ECX,ECX
01102a36  75b4                 JNZ 0x011029ec
01102a38  ff400c               INC dword ptr [EAX + 0xc]
01102a3b  ebaf                 JMP 0x011029ec
01102a3d  8b5620               MOV EDX,dword ptr [ESI + 0x20]
01102a40  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
01102a43  8d4aff               LEA ECX,[EDX + -0x1]
01102a46  d3e8                 SHR EAX,CL
01102a48  83e001               AND EAX,0x1
01102a4b  4a                   DEC EDX
01102a4c  3c01                 CMP AL,0x1
01102a4e  895620               MOV dword ptr [ESI + 0x20],EDX
01102a51  750e                 JNZ 0x01102a61
01102a53  8b442410             MOV EAX,dword ptr [ESP + 0x10]
01102a57  c684306c0d000001     MOV byte ptr [EAX + ESI*0x1 + 0xd6c],0x1
01102a5f  eb0c                 JMP 0x01102a6d
01102a61  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
01102a65  c684316c0d000000     MOV byte ptr [ECX + ESI*0x1 + 0xd6c],0x0
01102a6d  8b442410             MOV EAX,dword ptr [ESP + 0x10]
01102a71  40                   INC EAX
01102a72  33db                 XOR EBX,EBX
01102a74  89442410             MOV dword ptr [ESP + 0x10],EAX
01102a78  8b442410             MOV EAX,dword ptr [ESP + 0x10]
01102a7c  ba10000000           MOV EDX,0x10
01102a81  3bc2                 CMP EAX,EDX
01102a83  0f8c5cffffff         JL 0x011029e5
01102a89  8dbe6c0c0000         LEA EDI,[ESI + 0xc6c]
01102a8f  b940000000           MOV ECX,0x40
01102a94  33c0                 XOR EAX,EAX
01102a96  895c2410             MOV dword ptr [ESP + 0x10],EBX
01102a9a  f3ab                 STOSD.REP ES:EDI
01102a9c  e9a4000000           JMP 0x01102b45
switchD_01102004::caseD_1d:
01102aa1  c746041d000000       MOV dword ptr [ESI + 0x4],0x1d
01102aa8  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
01102aab  83f901               CMP ECX,0x1
01102aae  7d49                 JGE 0x01102af9
01102ab0  8b06                 MOV EAX,dword ptr [ESI]
01102ab2  8b5004               MOV EDX,dword ptr [EAX + 0x4]
01102ab5  85d2                 TEST EDX,EDX
01102ab7  0f848e110000         JZ 0x01103c4b
01102abd  8b38                 MOV EDI,dword ptr [EAX]
01102abf  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
01102ac2  33db                 XOR EBX,EBX
01102ac4  83c108               ADD ECX,0x8
01102ac7  8a1f                 MOV BL,byte ptr [EDI]
01102ac9  894e20               MOV dword ptr [ESI + 0x20],ECX
01102acc  c1e208               SHL EDX,0x8
01102acf  0bd3                 OR EDX,EBX
01102ad1  89561c               MOV dword ptr [ESI + 0x1c],EDX
01102ad4  8b18                 MOV EBX,dword ptr [EAX]
01102ad6  43                   INC EBX
01102ad7  8918                 MOV dword ptr [EAX],EBX
01102ad9  8b06                 MOV EAX,dword ptr [ESI]
01102adb  8b7804               MOV EDI,dword ptr [EAX + 0x4]
01102ade  4f                   DEC EDI
01102adf  897804               MOV dword ptr [EAX + 0x4],EDI
01102ae2  8b06                 MOV EAX,dword ptr [ESI]
01102ae4  8b5008               MOV EDX,dword ptr [EAX + 0x8]
01102ae7  42                   INC EDX
01102ae8  895008               MOV dword ptr [EAX + 0x8],EDX
01102aeb  8b06                 MOV EAX,dword ptr [ESI]
01102aed  8b4808               MOV ECX,dword ptr [EAX + 0x8]
01102af0  85c9                 TEST ECX,ECX
01102af2  75b4                 JNZ 0x01102aa8
01102af4  ff400c               INC dword ptr [EAX + 0xc]
01102af7  ebaf                 JMP 0x01102aa8
01102af9  8b5620               MOV EDX,dword ptr [ESI + 0x20]
01102afc  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
01102aff  8d4aff               LEA ECX,[EDX + -0x1]
01102b02  d3e8                 SHR EAX,CL
01102b04  83e001               AND EAX,0x1
01102b07  4a                   DEC EDX
01102b08  3c01                 CMP AL,0x1
01102b0a  8b442410             MOV EAX,dword ptr [ESP + 0x10]
01102b0e  895620               MOV dword ptr [ESI + 0x20],EDX
01102b11  7513                 JNZ 0x01102b26
01102b13  8b542418             MOV EDX,dword ptr [ESP + 0x18]
01102b17  8bc8                 MOV ECX,EAX
01102b19  c1e104               SHL ECX,0x4
01102b1c  03ca                 ADD ECX,EDX
01102b1e  c684316c0c000001     MOV byte ptr [ECX + ESI*0x1 + 0xc6c],0x1
01102b26  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
01102b2a  ba10000000           MOV EDX,0x10
01102b2f  41                   INC ECX
01102b30  33db                 XOR EBX,EBX
01102b32  894c2418             MOV dword ptr [ESP + 0x18],ECX
01102b36  39542418             CMP dword ptr [ESP + 0x18],EDX
01102b3a  0f8c61ffffff         JL 0x01102aa1
01102b40  40                   INC EAX
01102b41  89442410             MOV dword ptr [ESP + 0x10],EAX
01102b45  8b442410             MOV EAX,dword ptr [ESP + 0x10]
01102b49  3bc2                 CMP EAX,EDX
01102b4b  7d11                 JGE 0x01102b5e
01102b4d  8a8c306c0d0000       MOV CL,byte ptr [EAX + ESI*0x1 + 0xd6c]
01102b54  84c9                 TEST CL,CL
01102b56  74e8                 JZ 0x01102b40
01102b58  895c2418             MOV dword ptr [ESP + 0x18],EBX
01102b5c  ebd8                 JMP 0x01102b36
01102b5e  56                   PUSH ESI
01102b5f  e81c170000           CALL 0x01104280
01102b64  8b86680c0000         MOV EAX,dword ptr [ESI + 0xc68]
01102b6a  3bc3                 CMP EAX,EBX
01102b6c  750a                 JNZ 0x01102b78
01102b6e  b8fcffffff           MOV EAX,0xfffffffc
01102b73  e968150000           JMP 0x011040e0
01102b78  83c002               ADD EAX,0x2
01102b7b  89442448             MOV dword ptr [ESP + 0x48],EAX
switchD_01102004::caseD_1e:
01102b7f  c746041e000000       MOV dword ptr [ESI + 0x4],0x1e
01102b86  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
01102b89  83f903               CMP ECX,0x3
01102b8c  7d49                 JGE 0x01102bd7
01102b8e  8b06                 MOV EAX,dword ptr [ESI]
01102b90  8b5004               MOV EDX,dword ptr [EAX + 0x4]
01102b93  85d2                 TEST EDX,EDX
01102b95  0f84b0100000         JZ 0x01103c4b
01102b9b  8b38                 MOV EDI,dword ptr [EAX]
01102b9d  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
01102ba0  33db                 XOR EBX,EBX
01102ba2  83c108               ADD ECX,0x8
01102ba5  8a1f                 MOV BL,byte ptr [EDI]
01102ba7  894e20               MOV dword ptr [ESI + 0x20],ECX
01102baa  c1e208               SHL EDX,0x8
01102bad  0bd3                 OR EDX,EBX
01102baf  89561c               MOV dword ptr [ESI + 0x1c],EDX
01102bb2  8b18                 MOV EBX,dword ptr [EAX]
01102bb4  43                   INC EBX
01102bb5  8918                 MOV dword ptr [EAX],EBX
01102bb7  8b06                 MOV EAX,dword ptr [ESI]
01102bb9  8b7804               MOV EDI,dword ptr [EAX + 0x4]
01102bbc  4f                   DEC EDI
01102bbd  897804               MOV dword ptr [EAX + 0x4],EDI
01102bc0  8b06                 MOV EAX,dword ptr [ESI]
01102bc2  8b5008               MOV EDX,dword ptr [EAX + 0x8]
01102bc5  42                   INC EDX
01102bc6  895008               MOV dword ptr [EAX + 0x8],EDX
01102bc9  8b06                 MOV EAX,dword ptr [ESI]
01102bcb  8b4808               MOV ECX,dword ptr [EAX + 0x8]
01102bce  85c9                 TEST ECX,ECX
01102bd0  75b4                 JNZ 0x01102b86
01102bd2  ff400c               INC dword ptr [EAX + 0xc]
01102bd5  ebaf                 JMP 0x01102b86
01102bd7  8b5620               MOV EDX,dword ptr [ESI + 0x20]
01102bda  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
01102bdd  8d4afd               LEA ECX,[EDX + -0x3]
01102be0  83c2fd               ADD EDX,-0x3
01102be3  d3e8                 SHR EAX,CL
01102be5  895620               MOV dword ptr [ESI + 0x20],EDX
01102be8  83e007               AND EAX,0x7
01102beb  83f802               CMP EAX,0x2
01102bee  8944244c             MOV dword ptr [ESP + 0x4c],EAX
01102bf2  7c05                 JL 0x01102bf9
01102bf4  83f806               CMP EAX,0x6
01102bf7  7e0a                 JLE 0x01102c03
01102bf9  b8fcffffff           MOV EAX,0xfffffffc
01102bfe  e9dd140000           JMP 0x011040e0
switchD_01102004::caseD_1f:
01102c03  c746041f000000       MOV dword ptr [ESI + 0x4],0x1f
01102c0a  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
01102c0d  83f90f               CMP ECX,0xf
01102c10  7d49                 JGE 0x01102c5b
01102c12  8b06                 MOV EAX,dword ptr [ESI]
01102c14  8b5004               MOV EDX,dword ptr [EAX + 0x4]
01102c17  85d2                 TEST EDX,EDX
01102c19  0f842c100000         JZ 0x01103c4b
01102c1f  8b38                 MOV EDI,dword ptr [EAX]
01102c21  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
01102c24  33db                 XOR EBX,EBX
01102c26  83c108               ADD ECX,0x8
01102c29  8a1f                 MOV BL,byte ptr [EDI]
01102c2b  894e20               MOV dword ptr [ESI + 0x20],ECX
01102c2e  c1e208               SHL EDX,0x8
01102c31  0bd3                 OR EDX,EBX
01102c33  89561c               MOV dword ptr [ESI + 0x1c],EDX
01102c36  8b18                 MOV EBX,dword ptr [EAX]
01102c38  43                   INC EBX
01102c39  8918                 MOV dword ptr [EAX],EBX
01102c3b  8b06                 MOV EAX,dword ptr [ESI]
01102c3d  8b7804               MOV EDI,dword ptr [EAX + 0x4]
01102c40  4f                   DEC EDI
01102c41  897804               MOV dword ptr [EAX + 0x4],EDI
01102c44  8b06                 MOV EAX,dword ptr [ESI]
01102c46  8b5008               MOV EDX,dword ptr [EAX + 0x8]
01102c49  42                   INC EDX
01102c4a  895008               MOV dword ptr [EAX + 0x8],EDX
01102c4d  8b06                 MOV EAX,dword ptr [ESI]
01102c4f  8b4808               MOV ECX,dword ptr [EAX + 0x8]
01102c52  85c9                 TEST ECX,ECX
01102c54  75b4                 JNZ 0x01102c0a
01102c56  ff400c               INC dword ptr [EAX + 0xc]
01102c59  ebaf                 JMP 0x01102c0a
01102c5b  8b5620               MOV EDX,dword ptr [ESI + 0x20]
01102c5e  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
01102c61  8d4af1               LEA ECX,[EDX + -0xf]
01102c64  83c2f1               ADD EDX,-0xf
01102c67  d3e8                 SHR EAX,CL
01102c69  895620               MOV dword ptr [ESI + 0x20],EDX
01102c6c  25ff7f0000           AND EAX,0x7fff
01102c71  8bf8                 MOV EDI,EAX
01102c73  83f801               CMP EAX,0x1
01102c76  897c2434             MOV dword ptr [ESP + 0x34],EDI
01102c7a  7d0a                 JGE 0x01102c86
01102c7c  b8fcffffff           MOV EAX,0xfffffffc
01102c81  e95a140000           JMP 0x011040e0
01102c86  33db                 XOR EBX,EBX
01102c88  895c2410             MOV dword ptr [ESP + 0x10],EBX
01102c8c  e9a3000000           JMP 0x01102d34
switchD_01102004::caseD_20:
01102c91  c7460420000000       MOV dword ptr [ESI + 0x4],0x20
01102c98  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
01102c9b  83f901               CMP ECX,0x1
01102c9e  7d49                 JGE 0x01102ce9
01102ca0  8b06                 MOV EAX,dword ptr [ESI]
01102ca2  8b5004               MOV EDX,dword ptr [EAX + 0x4]
01102ca5  85d2                 TEST EDX,EDX
01102ca7  0f849e0f0000         JZ 0x01103c4b
01102cad  8b38                 MOV EDI,dword ptr [EAX]
01102caf  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
01102cb2  33db                 XOR EBX,EBX
01102cb4  83c108               ADD ECX,0x8
01102cb7  8a1f                 MOV BL,byte ptr [EDI]
01102cb9  894e20               MOV dword ptr [ESI + 0x20],ECX
01102cbc  c1e208               SHL EDX,0x8
01102cbf  0bd3                 OR EDX,EBX
01102cc1  89561c               MOV dword ptr [ESI + 0x1c],EDX
01102cc4  8b18                 MOV EBX,dword ptr [EAX]
01102cc6  43                   INC EBX
01102cc7  8918                 MOV dword ptr [EAX],EBX
01102cc9  8b06                 MOV EAX,dword ptr [ESI]
01102ccb  8b7804               MOV EDI,dword ptr [EAX + 0x4]
01102cce  4f                   DEC EDI
01102ccf  897804               MOV dword ptr [EAX + 0x4],EDI
01102cd2  8b06                 MOV EAX,dword ptr [ESI]
01102cd4  8b5008               MOV EDX,dword ptr [EAX + 0x8]
01102cd7  42                   INC EDX
01102cd8  895008               MOV dword ptr [EAX + 0x8],EDX
01102cdb  8b06                 MOV EAX,dword ptr [ESI]
01102cdd  8b4808               MOV ECX,dword ptr [EAX + 0x8]
01102ce0  85c9                 TEST ECX,ECX
01102ce2  75b4                 JNZ 0x01102c98
01102ce4  ff400c               INC dword ptr [EAX + 0xc]
01102ce7  ebaf                 JMP 0x01102c98
01102ce9  8b5620               MOV EDX,dword ptr [ESI + 0x20]
01102cec  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
01102cef  8d4aff               LEA ECX,[EDX + -0x1]
01102cf2  d3e8                 SHR EAX,CL
01102cf4  83e001               AND EAX,0x1
01102cf7  4a                   DEC EDX
01102cf8  84c0                 TEST AL,AL
01102cfa  895620               MOV dword ptr [ESI + 0x20],EDX
01102cfd  741b                 JZ 0x01102d1a
01102cff  8b442418             MOV EAX,dword ptr [ESP + 0x18]
01102d03  8b4c244c             MOV ECX,dword ptr [ESP + 0x4c]
01102d07  40                   INC EAX
01102d08  3bc1                 CMP EAX,ECX
01102d0a  89442418             MOV dword ptr [ESP + 0x18],EAX
01102d0e  7c81                 JL 0x01102c91
01102d10  b8fcffffff           MOV EAX,0xfffffffc
01102d15  e9c6130000           JMP 0x011040e0
01102d1a  8b442410             MOV EAX,dword ptr [ESP + 0x10]
01102d1e  8a4c2418             MOV CL,byte ptr [ESP + 0x18]
01102d22  8b7c2434             MOV EDI,dword ptr [ESP + 0x34]
01102d26  888c300e650000       MOV byte ptr [EAX + ESI*0x1 + 0x650e],CL
01102d2d  40                   INC EAX
01102d2e  89442410             MOV dword ptr [ESP + 0x10],EAX
01102d32  33db                 XOR EBX,EBX
01102d34  397c2410             CMP dword ptr [ESP + 0x10],EDI
01102d38  7d09                 JGE 0x01102d43
01102d3a  895c2418             MOV dword ptr [ESP + 0x18],EBX
01102d3e  e94effffff           JMP 0x01102c91
01102d43  8b54244c             MOV EDX,dword ptr [ESP + 0x4c]
01102d47  32c9                 XOR CL,CL
01102d49  3bd3                 CMP EDX,EBX
01102d4b  7e19                 JLE 0x01102d66
01102d4d  33c0                 XOR EAX,EAX
01102d4f  884c047c             MOV byte ptr [ESP + EAX*0x1 + 0x7c],CL
01102d53  fec1                 INC CL
01102d55  884c242c             MOV byte ptr [ESP + 0x2c],CL
01102d59  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
01102d5d  25ff000000           AND EAX,0xff
01102d62  3bc2                 CMP EAX,EDX
01102d64  7ce9                 JL 0x01102d4f
01102d66  3bfb                 CMP EDI,EBX
01102d68  895c2410             MOV dword ptr [ESP + 0x10],EBX
01102d6c  7e4b                 JLE 0x01102db9
01102d6e  8b542410             MOV EDX,dword ptr [ESP + 0x10]
01102d72  8a94160e650000       MOV DL,byte ptr [ESI + EDX*0x1 + 0x650e]
01102d79  8854242c             MOV byte ptr [ESP + 0x2c],DL
01102d7d  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
01102d81  25ff000000           AND EAX,0xff
01102d86  84d2                 TEST DL,DL
01102d88  8a5c047c             MOV BL,byte ptr [ESP + EAX*0x1 + 0x7c]
01102d8c  8d4c047c             LEA ECX,[ESP + EAX*0x1 + 0x7c]
01102d90  760b                 JBE 0x01102d9d
01102d92  8bf8                 MOV EDI,EAX
01102d94  8a41ff               MOV AL,byte ptr [ECX + -0x1]
01102d97  8801                 MOV byte ptr [ECX],AL
01102d99  49                   DEC ECX
01102d9a  4f                   DEC EDI
01102d9b  75f7                 JNZ 0x01102d94
01102d9d  8b442410             MOV EAX,dword ptr [ESP + 0x10]
01102da1  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
01102da5  885c247c             MOV byte ptr [ESP + 0x7c],BL
01102da9  889c30bc1e0000       MOV byte ptr [EAX + ESI*0x1 + 0x1ebc],BL
01102db0  40                   INC EAX
01102db1  3bc1                 CMP EAX,ECX
01102db3  89442410             MOV dword ptr [ESP + 0x10],EAX
01102db7  7cb5                 JL 0x01102d6e
01102db9  c744242c00000000     MOV dword ptr [ESP + 0x2c],0x0
01102dc1  e938010000           JMP 0x01102efe
switchD_01102004::caseD_23:
01102dc6  c7460423000000       MOV dword ptr [ESI + 0x4],0x23
01102dcd  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
01102dd0  83f901               CMP ECX,0x1
01102dd3  7d49                 JGE 0x01102e1e
01102dd5  8b06                 MOV EAX,dword ptr [ESI]
01102dd7  8b5004               MOV EDX,dword ptr [EAX + 0x4]
01102dda  85d2                 TEST EDX,EDX
01102ddc  0f84690e0000         JZ 0x01103c4b
01102de2  8b38                 MOV EDI,dword ptr [EAX]
01102de4  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
01102de7  33db                 XOR EBX,EBX
01102de9  83c108               ADD ECX,0x8
01102dec  8a1f                 MOV BL,byte ptr [EDI]
01102dee  894e20               MOV dword ptr [ESI + 0x20],ECX
01102df1  c1e208               SHL EDX,0x8
01102df4  0bd3                 OR EDX,EBX
01102df6  89561c               MOV dword ptr [ESI + 0x1c],EDX
01102df9  8b18                 MOV EBX,dword ptr [EAX]
01102dfb  43                   INC EBX
01102dfc  8918                 MOV dword ptr [EAX],EBX
01102dfe  8b06                 MOV EAX,dword ptr [ESI]
01102e00  8b7804               MOV EDI,dword ptr [EAX + 0x4]
01102e03  4f                   DEC EDI
01102e04  897804               MOV dword ptr [EAX + 0x4],EDI
01102e07  8b06                 MOV EAX,dword ptr [ESI]
01102e09  8b5008               MOV EDX,dword ptr [EAX + 0x8]
01102e0c  42                   INC EDX
01102e0d  895008               MOV dword ptr [EAX + 0x8],EDX
01102e10  8b06                 MOV EAX,dword ptr [ESI]
01102e12  8b4808               MOV ECX,dword ptr [EAX + 0x8]
01102e15  85c9                 TEST ECX,ECX
01102e17  75b4                 JNZ 0x01102dcd
01102e19  ff400c               INC dword ptr [EAX + 0xc]
01102e1c  ebaf                 JMP 0x01102dcd
01102e1e  8b5620               MOV EDX,dword ptr [ESI + 0x20]
01102e21  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
01102e24  8d4aff               LEA ECX,[EDX + -0x1]
01102e27  d3e8                 SHR EAX,CL
01102e29  83e001               AND EAX,0x1
01102e2c  4a                   DEC EDX
01102e2d  84c0                 TEST AL,AL
01102e2f  8b442430             MOV EAX,dword ptr [ESP + 0x30]
01102e33  895620               MOV dword ptr [ESI + 0x20],EDX
01102e36  7503                 JNZ 0x01102e3b
01102e38  40                   INC EAX
01102e39  eb01                 JMP 0x01102e3c
01102e3b  48                   DEC EAX
01102e3c  89442430             MOV dword ptr [ESP + 0x30],EAX
01102e40  8b442430             MOV EAX,dword ptr [ESP + 0x30]
01102e44  83f801               CMP EAX,0x1
01102e47  0f8c63100000         JL 0x01103eb0
01102e4d  83f814               CMP EAX,0x14
01102e50  0f8f5a100000         JG 0x01103eb0
switchD_01102004::caseD_22:
01102e56  c7460422000000       MOV dword ptr [ESI + 0x4],0x22
01102e5d  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
01102e60  83f901               CMP ECX,0x1
01102e63  7d49                 JGE 0x01102eae
01102e65  8b06                 MOV EAX,dword ptr [ESI]
01102e67  8b5004               MOV EDX,dword ptr [EAX + 0x4]
01102e6a  85d2                 TEST EDX,EDX
01102e6c  0f84d90d0000         JZ 0x01103c4b
01102e72  8b38                 MOV EDI,dword ptr [EAX]
01102e74  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
01102e77  33db                 XOR EBX,EBX
01102e79  83c108               ADD ECX,0x8
01102e7c  8a1f                 MOV BL,byte ptr [EDI]
01102e7e  894e20               MOV dword ptr [ESI + 0x20],ECX
01102e81  c1e208               SHL EDX,0x8
01102e84  0bd3                 OR EDX,EBX
01102e86  89561c               MOV dword ptr [ESI + 0x1c],EDX
01102e89  8b18                 MOV EBX,dword ptr [EAX]
01102e8b  43                   INC EBX
01102e8c  8918                 MOV dword ptr [EAX],EBX
01102e8e  8b06                 MOV EAX,dword ptr [ESI]
01102e90  8b7804               MOV EDI,dword ptr [EAX + 0x4]
01102e93  4f                   DEC EDI
01102e94  897804               MOV dword ptr [EAX + 0x4],EDI
01102e97  8b06                 MOV EAX,dword ptr [ESI]
01102e99  8b5008               MOV EDX,dword ptr [EAX + 0x8]
01102e9c  42                   INC EDX
01102e9d  895008               MOV dword ptr [EAX + 0x8],EDX
01102ea0  8b06                 MOV EAX,dword ptr [ESI]
01102ea2  8b4808               MOV ECX,dword ptr [EAX + 0x8]
01102ea5  85c9                 TEST ECX,ECX
01102ea7  75b4                 JNZ 0x01102e5d
01102ea9  ff400c               INC dword ptr [EAX + 0xc]
01102eac  ebaf                 JMP 0x01102e5d
01102eae  8b5620               MOV EDX,dword ptr [ESI + 0x20]
01102eb1  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
01102eb4  8d4aff               LEA ECX,[EDX + -0x1]
01102eb7  d3e8                 SHR EAX,CL
01102eb9  83e001               AND EAX,0x1
01102ebc  4a                   DEC EDX
01102ebd  84c0                 TEST AL,AL
01102ebf  895620               MOV dword ptr [ESI + 0x20],EDX
01102ec2  0f85fefeffff         JNZ 0x01102dc6
01102ec8  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
01102ecc  8bc8                 MOV ECX,EAX
01102ece  c1e107               SHL ECX,0x7
01102ed1  03c8                 ADD ECX,EAX
01102ed3  8b442410             MOV EAX,dword ptr [ESP + 0x10]
01102ed7  8d1448               LEA EDX,[EAX + ECX*0x2]
01102eda  8a4c2430             MOV CL,byte ptr [ESP + 0x30]
01102ede  40                   INC EAX
01102edf  888c3260ab0000       MOV byte ptr [EDX + ESI*0x1 + 0xab60],CL
01102ee6  89442410             MOV dword ptr [ESP + 0x10],EAX
01102eea  8b542410             MOV EDX,dword ptr [ESP + 0x10]
01102eee  8b442448             MOV EAX,dword ptr [ESP + 0x48]
01102ef2  3bd0                 CMP EDX,EAX
01102ef4  0f8c46ffffff         JL 0x01102e40
01102efa  ff44242c             INC dword ptr [ESP + 0x2c]
01102efe  8b44244c             MOV EAX,dword ptr [ESP + 0x4c]
01102f02  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
01102f06  3bc8                 CMP ECX,EAX
01102f08  7d7d                 JGE 0x01102f87
switchD_01102004::caseD_21:
01102f0a  c7460421000000       MOV dword ptr [ESI + 0x4],0x21
01102f11  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
01102f14  83f905               CMP ECX,0x5
01102f17  7d49                 JGE 0x01102f62
01102f19  8b06                 MOV EAX,dword ptr [ESI]
01102f1b  8b5004               MOV EDX,dword ptr [EAX + 0x4]
01102f1e  85d2                 TEST EDX,EDX
01102f20  0f84250d0000         JZ 0x01103c4b
01102f26  8b38                 MOV EDI,dword ptr [EAX]
01102f28  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
01102f2b  33db                 XOR EBX,EBX
01102f2d  83c108               ADD ECX,0x8
01102f30  8a1f                 MOV BL,byte ptr [EDI]
01102f32  894e20               MOV dword ptr [ESI + 0x20],ECX
01102f35  c1e208               SHL EDX,0x8
01102f38  0bd3                 OR EDX,EBX
01102f3a  89561c               MOV dword ptr [ESI + 0x1c],EDX
01102f3d  8b18                 MOV EBX,dword ptr [EAX]
01102f3f  43                   INC EBX
01102f40  8918                 MOV dword ptr [EAX],EBX
01102f42  8b06                 MOV EAX,dword ptr [ESI]
01102f44  8b7804               MOV EDI,dword ptr [EAX + 0x4]
01102f47  4f                   DEC EDI
01102f48  897804               MOV dword ptr [EAX + 0x4],EDI
01102f4b  8b06                 MOV EAX,dword ptr [ESI]
01102f4d  8b5008               MOV EDX,dword ptr [EAX + 0x8]
01102f50  42                   INC EDX
01102f51  895008               MOV dword ptr [EAX + 0x8],EDX
01102f54  8b06                 MOV EAX,dword ptr [ESI]
01102f56  8b4808               MOV ECX,dword ptr [EAX + 0x8]
01102f59  85c9                 TEST ECX,ECX
01102f5b  75b4                 JNZ 0x01102f11
01102f5d  ff400c               INC dword ptr [EAX + 0xc]
01102f60  ebaf                 JMP 0x01102f11
01102f62  8b5620               MOV EDX,dword ptr [ESI + 0x20]
01102f65  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
01102f68  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
01102f70  8d4afb               LEA ECX,[EDX + -0x5]
01102f73  d3e8                 SHR EAX,CL
01102f75  83e01f               AND EAX,0x1f
01102f78  83c2fb               ADD EDX,-0x5
01102f7b  895620               MOV dword ptr [ESI + 0x20],EDX
01102f7e  89442430             MOV dword ptr [ESP + 0x30],EAX
01102f82  e963ffffff           JMP 0x01102eea
01102f87  85c0                 TEST EAX,EAX
01102f89  c744242c00000000     MOV dword ptr [ESP + 0x2c],0x0
01102f91  0f8e91000000         JLE 0x01103028
01102f97  8d86fcf90000         LEA EAX,[ESI + 0xf9fc]
01102f9d  8dbe9cc90000         LEA EDI,[ESI + 0xc99c]
01102fa3  89442468             MOV dword ptr [ESP + 0x68],EAX
01102fa7  8b44244c             MOV EAX,dword ptr [ESP + 0x4c]
01102fab  8d9e60ab0000         LEA EBX,[ESI + 0xab60]
01102fb1  89442458             MOV dword ptr [ESP + 0x58],EAX
01102fb5  8944242c             MOV dword ptr [ESP + 0x2c],EAX
01102fb9  8b442448             MOV EAX,dword ptr [ESP + 0x48]
01102fbd  33c9                 XOR ECX,ECX
01102fbf  33d2                 XOR EDX,EDX
01102fc1  bd20000000           MOV EBP,0x20
01102fc6  85c0                 TEST EAX,EAX
01102fc8  7e1a                 JLE 0x01102fe4
01102fca  33c0                 XOR EAX,EAX
01102fcc  8a0413               MOV AL,byte ptr [EBX + EDX*0x1]
01102fcf  3bc1                 CMP EAX,ECX
01102fd1  7e02                 JLE 0x01102fd5
01102fd3  8bc8                 MOV ECX,EAX
01102fd5  3bc5                 CMP EAX,EBP
01102fd7  7d02                 JGE 0x01102fdb
01102fd9  8be8                 MOV EBP,EAX
01102fdb  8b442448             MOV EAX,dword ptr [ESP + 0x48]
01102fdf  42                   INC EDX
01102fe0  3bd0                 CMP EDX,EAX
01102fe2  7ce6                 JL 0x01102fca
01102fe4  8b542448             MOV EDX,dword ptr [ESP + 0x48]
01102fe8  8d8730180000         LEA EAX,[EDI + 0x1830]
01102fee  52                   PUSH EDX
01102fef  51                   PUSH ECX
01102ff0  55                   PUSH EBP
01102ff1  53                   PUSH EBX
01102ff2  50                   PUSH EAX
01102ff3  8d8fd0e7ffff         LEA ECX,[EDI + 0xffffe7d0]
01102ff9  57                   PUSH EDI
01102ffa  51                   PUSH ECX
01102ffb  e8d0120000           CALL 0x011042d0
01103000  81c302010000         ADD EBX,0x102
01103006  81c708040000         ADD EDI,0x408
0110300c  8b442468             MOV EAX,dword ptr [ESP + 0x68]
01103010  8928                 MOV dword ptr [EAX],EBP
01103012  83c004               ADD EAX,0x4
01103015  89442468             MOV dword ptr [ESP + 0x68],EAX
01103019  8b442458             MOV EAX,dword ptr [ESP + 0x58]
0110301d  48                   DEC EAX
0110301e  89442458             MOV dword ptr [ESP + 0x58],EAX
01103022  7595                 JNZ 0x01102fb9
01103024  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
01103028  8b86680c0000         MOV EAX,dword ptr [ESI + 0xc68]
0110302e  8d7e40               LEA EDI,[ESI + 0x40]
01103031  40                   INC EAX
01103032  b900010000           MOV ECX,0x100
01103037  89442468             MOV dword ptr [ESP + 0x68],EAX
0110303b  8b4624               MOV EAX,dword ptr [ESI + 0x24]
0110303e  ba0f000000           MOV EDX,0xf
01103043  c744243800000000     MOV dword ptr [ESP + 0x38],0x0
0110304b  8d0480               LEA EAX,[EAX + EAX*0x4]
0110304e  c744241000010000     MOV dword ptr [ESP + 0x10],0x100
01103056  89542450             MOV dword ptr [ESP + 0x50],EDX
0110305a  8d0480               LEA EAX,[EAX + EAX*0x4]
0110305d  8d0480               LEA EAX,[EAX + EAX*0x4]
01103060  8d0480               LEA EAX,[EAX + EAX*0x4]
01103063  8d0480               LEA EAX,[EAX + EAX*0x4]
01103066  c1e005               SHL EAX,0x5
01103069  89442458             MOV dword ptr [ESP + 0x58],EAX
0110306d  33c0                 XOR EAX,EAX
0110306f  f3ab                 STOSD.REP ES:EDI
01103071  b8ff0f0000           MOV EAX,0xfff
01103076  8dbeb81e0000         LEA EDI,[ESI + 0x1eb8]
0110307c  b90f000000           MOV ECX,0xf
01103081  c0e204               SHL DL,0x4
01103084  8ad9                 MOV BL,CL
01103086  02da                 ADD BL,DL
01103088  889c307c0e0000       MOV byte ptr [EAX + ESI*0x1 + 0xe7c],BL
0110308f  48                   DEC EAX
01103090  49                   DEC ECX
01103091  79f1                 JNS 0x01103084
01103093  8d5001               LEA EDX,[EAX + 0x1]
01103096  8917                 MOV dword ptr [EDI],EDX
01103098  8b542450             MOV EDX,dword ptr [ESP + 0x50]
0110309c  4a                   DEC EDX
0110309d  83ef04               SUB EDI,0x4
011030a0  85d2                 TEST EDX,EDX
011030a2  89542450             MOV dword ptr [ESP + 0x50],EDX
011030a6  7dd4                 JGE 0x0110307c
011030a8  8b442434             MOV EAX,dword ptr [ESP + 0x34]
011030ac  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
011030b4  85c0                 TEST EAX,EAX
011030b6  c744245000000000     MOV dword ptr [ESP + 0x50],0x0
011030be  7f0a                 JG 0x011030ca
011030c0  b8fcffffff           MOV EAX,0xfffffffc
011030c5  e916100000           JMP 0x011040e0
011030ca  33c0                 XOR EAX,EAX
011030cc  c744243831000000     MOV dword ptr [ESP + 0x38],0x31
011030d4  8a86bc1e0000         MOV AL,byte ptr [ESI + 0x1ebc]
011030da  8bc8                 MOV ECX,EAX
011030dc  89442464             MOV dword ptr [ESP + 0x64],EAX
011030e0  8bac86fcf90000       MOV EBP,dword ptr [ESI + EAX*0x4 + 0xf9fc]
011030e7  c1e107               SHL ECX,0x7
011030ea  03c8                 ADD ECX,EAX
011030ec  896c2454             MOV dword ptr [ESP + 0x54],EBP
011030f0  896c2414             MOV dword ptr [ESP + 0x14],EBP
011030f4  8d04ce               LEA EAX,[ESI + ECX*0x8]
011030f7  8d906cb10000         LEA EDX,[EAX + 0xb16c]
011030fd  8d88cce10000         LEA ECX,[EAX + 0xe1cc]
01103103  059cc90000           ADD EAX,0xc99c
01103108  8954243c             MOV dword ptr [ESP + 0x3c],EDX
0110310c  894c2444             MOV dword ptr [ESP + 0x44],ECX
01103110  89442440             MOV dword ptr [ESP + 0x40],EAX
switchD_01102004::caseD_24:
01103114  c7460424000000       MOV dword ptr [ESI + 0x4],0x24
0110311b  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
0110311e  3bcd                 CMP ECX,EBP
01103120  7d49                 JGE 0x0110316b
01103122  8b06                 MOV EAX,dword ptr [ESI]
01103124  8b5004               MOV EDX,dword ptr [EAX + 0x4]
01103127  85d2                 TEST EDX,EDX
01103129  0f841c0b0000         JZ 0x01103c4b
0110312f  8b38                 MOV EDI,dword ptr [EAX]
01103131  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
01103134  33db                 XOR EBX,EBX
01103136  83c108               ADD ECX,0x8
01103139  8a1f                 MOV BL,byte ptr [EDI]
0110313b  894e20               MOV dword ptr [ESI + 0x20],ECX
0110313e  c1e208               SHL EDX,0x8
01103141  0bd3                 OR EDX,EBX
01103143  89561c               MOV dword ptr [ESI + 0x1c],EDX
01103146  8b18                 MOV EBX,dword ptr [EAX]
01103148  43                   INC EBX
01103149  8918                 MOV dword ptr [EAX],EBX
0110314b  8b06                 MOV EAX,dword ptr [ESI]
0110314d  8b7804               MOV EDI,dword ptr [EAX + 0x4]
01103150  4f                   DEC EDI
01103151  897804               MOV dword ptr [EAX + 0x4],EDI
01103154  8b06                 MOV EAX,dword ptr [ESI]
01103156  8b5008               MOV EDX,dword ptr [EAX + 0x8]
01103159  42                   INC EDX
0110315a  895008               MOV dword ptr [EAX + 0x8],EDX
0110315d  8b06                 MOV EAX,dword ptr [ESI]
0110315f  8b4808               MOV ECX,dword ptr [EAX + 0x8]
01103162  85c9                 TEST ECX,ECX
01103164  75b5                 JNZ 0x0110311b
01103166  ff400c               INC dword ptr [EAX + 0xc]
01103169  ebb0                 JMP 0x0110311b
0110316b  8b5620               MOV EDX,dword ptr [ESI + 0x20]
0110316e  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
01103171  2bd5                 SUB EDX,EBP
01103173  bf01000000           MOV EDI,0x1
01103178  8bca                 MOV ECX,EDX
0110317a  895620               MOV dword ptr [ESI + 0x20],EDX
0110317d  d3e8                 SHR EAX,CL
0110317f  8bcd                 MOV ECX,EBP
01103181  d3e7                 SHL EDI,CL
01103183  4f                   DEC EDI
01103184  23c7                 AND EAX,EDI
01103186  eb77                 JMP 0x011031ff
switchD_01102004::caseD_25:
01103188  c7460425000000       MOV dword ptr [ESI + 0x4],0x25
0110318f  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
01103192  83f901               CMP ECX,0x1
01103195  7d49                 JGE 0x011031e0
01103197  8b06                 MOV EAX,dword ptr [ESI]
01103199  8b5004               MOV EDX,dword ptr [EAX + 0x4]
0110319c  85d2                 TEST EDX,EDX
0110319e  0f84a70a0000         JZ 0x01103c4b
011031a4  8b38                 MOV EDI,dword ptr [EAX]
011031a6  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
011031a9  33db                 XOR EBX,EBX
011031ab  83c108               ADD ECX,0x8
011031ae  8a1f                 MOV BL,byte ptr [EDI]
011031b0  894e20               MOV dword ptr [ESI + 0x20],ECX
011031b3  c1e208               SHL EDX,0x8
011031b6  0bd3                 OR EDX,EBX
011031b8  89561c               MOV dword ptr [ESI + 0x1c],EDX
011031bb  8b18                 MOV EBX,dword ptr [EAX]
011031bd  43                   INC EBX
011031be  8918                 MOV dword ptr [EAX],EBX
011031c0  8b06                 MOV EAX,dword ptr [ESI]
011031c2  8b7804               MOV EDI,dword ptr [EAX + 0x4]
011031c5  4f                   DEC EDI
011031c6  897804               MOV dword ptr [EAX + 0x4],EDI
011031c9  8b06                 MOV EAX,dword ptr [ESI]
011031cb  8b5008               MOV EDX,dword ptr [EAX + 0x8]
011031ce  42                   INC EDX
011031cf  895008               MOV dword ptr [EAX + 0x8],EDX
011031d2  8b06                 MOV EAX,dword ptr [ESI]
011031d4  8b4808               MOV ECX,dword ptr [EAX + 0x8]
011031d7  85c9                 TEST ECX,ECX
011031d9  75b4                 JNZ 0x0110318f
011031db  ff400c               INC dword ptr [EAX + 0xc]
011031de  ebaf                 JMP 0x0110318f
011031e0  8b5620               MOV EDX,dword ptr [ESI + 0x20]
011031e3  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
011031e6  8d4aff               LEA ECX,[EDX + -0x1]
011031e9  d3e8                 SHR EAX,CL
011031eb  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
011031ef  83e001               AND EAX,0x1
011031f2  4a                   DEC EDX
011031f3  895620               MOV dword ptr [ESI + 0x20],EDX
011031f6  8d1409               LEA EDX,[ECX + ECX*0x1]
011031f9  89442460             MOV dword ptr [ESP + 0x60],EAX
011031fd  0bc2                 OR EAX,EDX
011031ff  83fd14               CMP EBP,0x14
01103202  89442424             MOV dword ptr [ESP + 0x24],EAX
01103206  7e0a                 JLE 0x01103212
01103208  b8fcffffff           MOV EAX,0xfffffffc
0110320d  e9ce0e0000           JMP 0x011040e0
01103212  8b4c243c             MOV ECX,dword ptr [ESP + 0x3c]
01103216  3b04a9               CMP EAX,dword ptr [ECX + EBP*0x4]
01103219  7e0a                 JLE 0x01103225
0110321b  45                   INC EBP
0110321c  896c2414             MOV dword ptr [ESP + 0x14],EBP
01103220  e963ffffff           JMP 0x01103188
01103225  8b542440             MOV EDX,dword ptr [ESP + 0x40]
01103229  2b04aa               SUB EAX,dword ptr [EDX + EBP*0x4]
0110322c  0f887e0c0000         JS 0x01103eb0
01103232  3d02010000           CMP EAX,0x102
01103237  0f8d730c0000         JGE 0x01103eb0
0110323d  e9b5000000           JMP 0x011032f7
switchD_01102004::caseD_29:
01103242  c7460429000000       MOV dword ptr [ESI + 0x4],0x29
01103249  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
0110324c  83f901               CMP ECX,0x1
0110324f  7d49                 JGE 0x0110329a
01103251  8b06                 MOV EAX,dword ptr [ESI]
01103253  8b5004               MOV EDX,dword ptr [EAX + 0x4]
01103256  85d2                 TEST EDX,EDX
01103258  0f84ed090000         JZ 0x01103c4b
0110325e  8b38                 MOV EDI,dword ptr [EAX]
01103260  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
01103263  33db                 XOR EBX,EBX
01103265  83c108               ADD ECX,0x8
01103268  8a1f                 MOV BL,byte ptr [EDI]
0110326a  894e20               MOV dword ptr [ESI + 0x20],ECX
0110326d  c1e208               SHL EDX,0x8
01103270  0bd3                 OR EDX,EBX
01103272  89561c               MOV dword ptr [ESI + 0x1c],EDX
01103275  8b18                 MOV EBX,dword ptr [EAX]
01103277  43                   INC EBX
01103278  8918                 MOV dword ptr [EAX],EBX
0110327a  8b06                 MOV EAX,dword ptr [ESI]
0110327c  8b7804               MOV EDI,dword ptr [EAX + 0x4]
0110327f  4f                   DEC EDI
01103280  897804               MOV dword ptr [EAX + 0x4],EDI
01103283  8b06                 MOV EAX,dword ptr [ESI]
01103285  8b5008               MOV EDX,dword ptr [EAX + 0x8]
01103288  42                   INC EDX
01103289  895008               MOV dword ptr [EAX + 0x8],EDX
0110328c  8b06                 MOV EAX,dword ptr [ESI]
0110328e  8b4808               MOV ECX,dword ptr [EAX + 0x8]
01103291  85c9                 TEST ECX,ECX
01103293  75b4                 JNZ 0x01103249
01103295  ff400c               INC dword ptr [EAX + 0xc]
01103298  ebaf                 JMP 0x01103249
0110329a  8b5620               MOV EDX,dword ptr [ESI + 0x20]
0110329d  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
011032a0  8d4aff               LEA ECX,[EDX + -0x1]
011032a3  d3e8                 SHR EAX,CL
011032a5  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
011032a9  83e001               AND EAX,0x1
011032ac  4a                   DEC EDX
011032ad  895620               MOV dword ptr [ESI + 0x20],EDX
011032b0  8d1409               LEA EDX,[ECX + ECX*0x1]
011032b3  89442460             MOV dword ptr [ESP + 0x60],EAX
011032b7  0bc2                 OR EAX,EDX
011032b9  83fd14               CMP EBP,0x14
011032bc  89442424             MOV dword ptr [ESP + 0x24],EAX
011032c0  7e0a                 JLE 0x011032cc
011032c2  b8fcffffff           MOV EAX,0xfffffffc
011032c7  e9140e0000           JMP 0x011040e0
011032cc  8b4c243c             MOV ECX,dword ptr [ESP + 0x3c]
011032d0  3b04a9               CMP EAX,dword ptr [ECX + EBP*0x4]
011032d3  7e0a                 JLE 0x011032df
011032d5  45                   INC EBP
011032d6  896c2414             MOV dword ptr [ESP + 0x14],EBP
011032da  e963ffffff           JMP 0x01103242
011032df  8b542440             MOV EDX,dword ptr [ESP + 0x40]
011032e3  2b04aa               SUB EAX,dword ptr [EDX + EBP*0x4]
011032e6  0f88c40b0000         JS 0x01103eb0
011032ec  3d02010000           CMP EAX,0x102
011032f1  0f8db90b0000         JGE 0x01103eb0
011032f7  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
011032fb  8b1481               MOV EDX,dword ptr [ECX + EAX*0x4]
011032fe  8954245c             MOV dword ptr [ESP + 0x5c],EDX
01103302  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
01103306  3b542468             CMP EDX,dword ptr [ESP + 0x68]
0110330a  0f8490050000         JZ 0x011038a0
01103310  85d2                 TEST EDX,EDX
01103312  0f84e2020000         JZ 0x011035fa
01103318  83fa01               CMP EDX,0x1
0110331b  0f84d9020000         JZ 0x011035fa
01103321  3b5c2458             CMP EBX,dword ptr [ESP + 0x58]
01103325  7c0a                 JL 0x01103331
01103327  b8fcffffff           MOV EAX,0xfffffffc
0110332c  e9af0d0000           JMP 0x011040e0
01103331  8d4aff               LEA ECX,[EDX + -0x1]
01103334  83f910               CMP ECX,0x10
01103337  0f83b2000000         JNC 0x011033ef
0110333d  8bbe7c1e0000         MOV EDI,dword ptr [ESI + 0x1e7c]
01103343  83f903               CMP ECX,0x3
01103346  897c247c             MOV dword ptr [ESP + 0x7c],EDI
0110334a  8d040f               LEA EAX,[EDI + ECX*0x1]
0110334d  8a94307c0e0000       MOV DL,byte ptr [EAX + ESI*0x1 + 0xe7c]
01103354  88542428             MOV byte ptr [ESP + 0x28],DL
01103358  7670                 JBE 0x011033ca
0110335a  8d967b0e0000         LEA EDX,[ESI + 0xe7b]
01103360  8bfe                 MOV EDI,ESI
01103362  2bfa                 SUB EDI,EDX
01103364  03c2                 ADD EAX,EDX
01103366  81c77c0e0000         ADD EDI,0xe7c
0110336c  897c2470             MOV dword ptr [ESP + 0x70],EDI
01103370  8bfe                 MOV EDI,ESI
01103372  2bfa                 SUB EDI,EDX
01103374  8daf7a0e0000         LEA EBP,[EDI + 0xe7a]
0110337a  8bfe                 MOV EDI,ESI
0110337c  2bfa                 SUB EDI,EDX
0110337e  81c7780e0000         ADD EDI,0xe78
01103384  897c2478             MOV dword ptr [ESP + 0x78],EDI
01103388  8bfe                 MOV EDI,ESI
0110338a  2bfa                 SUB EDI,EDX
0110338c  81c7790e0000         ADD EDI,0xe79
01103392  897c2474             MOV dword ptr [ESP + 0x74],EDI
01103396  8bf9                 MOV EDI,ECX
01103398  c1ef02               SHR EDI,0x2
0110339b  8b5c2470             MOV EBX,dword ptr [ESP + 0x70]
0110339f  8a10                 MOV DL,byte ptr [EAX]
011033a1  83e904               SUB ECX,0x4
011033a4  881403               MOV byte ptr [EBX + EAX*0x1],DL
011033a7  8a1428               MOV DL,byte ptr [EAX + EBP*0x1]
011033aa  8810                 MOV byte ptr [EAX],DL
011033ac  8b542474             MOV EDX,dword ptr [ESP + 0x74]
011033b0  8a1c02               MOV BL,byte ptr [EDX + EAX*0x1]
011033b3  881c28               MOV byte ptr [EAX + EBP*0x1],BL
011033b6  8b5c2478             MOV EBX,dword ptr [ESP + 0x78]
011033ba  8a1c03               MOV BL,byte ptr [EBX + EAX*0x1]
011033bd  881c02               MOV byte ptr [EDX + EAX*0x1],BL
011033c0  83e804               SUB EAX,0x4
011033c3  4f                   DEC EDI
011033c4  75d5                 JNZ 0x0110339b
011033c6  8b7c247c             MOV EDI,dword ptr [ESP + 0x7c]
011033ca  85c9                 TEST ECX,ECX
011033cc  7611                 JBE 0x011033df
011033ce  8d84377c0e0000       LEA EAX,[EDI + ESI*0x1 + 0xe7c]
011033d5  8a5401ff             MOV DL,byte ptr [ECX + EAX*0x1 + -0x1]
011033d9  881401               MOV byte ptr [ECX + EAX*0x1],DL
011033dc  49                   DEC ECX
011033dd  75f6                 JNZ 0x011033d5
011033df  8a442428             MOV AL,byte ptr [ESP + 0x28]
011033e3  8884377c0e0000       MOV byte ptr [EDI + ESI*0x1 + 0xe7c],AL
011033ea  e9bf000000           JMP 0x011034ae
011033ef  8bd1                 MOV EDX,ECX
011033f1  83e10f               AND ECX,0xf
011033f4  c1ea04               SHR EDX,0x4
011033f7  8bac967c1e0000       MOV EBP,dword ptr [ESI + EDX*0x4 + 0x1e7c]
011033fe  8dbc967c1e0000       LEA EDI,[ESI + EDX*0x4 + 0x1e7c]
01103405  03cd                 ADD ECX,EBP
01103407  3bcd                 CMP ECX,EBP
01103409  8a9c317c0e0000       MOV BL,byte ptr [ECX + ESI*0x1 + 0xe7c]
01103410  885c2428             MOV byte ptr [ESP + 0x28],BL
01103414  7e15                 JLE 0x0110342b
01103416  8a84317b0e0000       MOV AL,byte ptr [ECX + ESI*0x1 + 0xe7b]
0110341d  8884317c0e0000       MOV byte ptr [ECX + ESI*0x1 + 0xe7c],AL
01103424  8b07                 MOV EAX,dword ptr [EDI]
01103426  49                   DEC ECX
01103427  3bc8                 CMP ECX,EAX
01103429  7feb                 JG 0x01103416
0110342b  8b0f                 MOV ECX,dword ptr [EDI]
0110342d  41                   INC ECX
0110342e  85d2                 TEST EDX,EDX
01103430  890f                 MOV dword ptr [EDI],ECX
01103432  7e22                 JLE 0x01103456
01103434  8bc7                 MOV EAX,EDI
01103436  8bfa                 MOV EDI,EDX
01103438  8b10                 MOV EDX,dword ptr [EAX]
0110343a  83c0fc               ADD EAX,-0x4
0110343d  4a                   DEC EDX
0110343e  4f                   DEC EDI
0110343f  895004               MOV dword ptr [EAX + 0x4],EDX
01103442  8bca                 MOV ECX,EDX
01103444  8b10                 MOV EDX,dword ptr [EAX]
01103446  8a94168b0e0000       MOV DL,byte ptr [ESI + EDX*0x1 + 0xe8b]
0110344d  8894317c0e0000       MOV byte ptr [ECX + ESI*0x1 + 0xe7c],DL
01103454  75e2                 JNZ 0x01103438
01103456  8b8e7c1e0000         MOV ECX,dword ptr [ESI + 0x1e7c]
0110345c  49                   DEC ECX
0110345d  8bc1                 MOV EAX,ECX
0110345f  898e7c1e0000         MOV dword ptr [ESI + 0x1e7c],ECX
01103465  889c307c0e0000       MOV byte ptr [EAX + ESI*0x1 + 0xe7c],BL
0110346c  8b867c1e0000         MOV EAX,dword ptr [ESI + 0x1e7c]
01103472  85c0                 TEST EAX,EAX
01103474  7538                 JNZ 0x011034ae
01103476  b8ff0f0000           MOV EAX,0xfff
0110347b  8d8eb81e0000         LEA ECX,[ESI + 0x1eb8]
01103481  bd10000000           MOV EBP,0x10
01103486  bf0f000000           MOV EDI,0xf
0110348b  8b19                 MOV EBX,dword ptr [ECX]
0110348d  8bd7                 MOV EDX,EDI
0110348f  03d3                 ADD EDX,EBX
01103491  48                   DEC EAX
01103492  4f                   DEC EDI
01103493  8a94327c0e0000       MOV DL,byte ptr [EDX + ESI*0x1 + 0xe7c]
0110349a  8894307d0e0000       MOV byte ptr [EAX + ESI*0x1 + 0xe7d],DL
011034a1  79e8                 JNS 0x0110348b
011034a3  8d5001               LEA EDX,[EAX + 0x1]
011034a6  8911                 MOV dword ptr [ECX],EDX
011034a8  83e904               SUB ECX,0x4
011034ab  4d                   DEC EBP
011034ac  75d8                 JNZ 0x01103486
011034ae  8b442428             MOV EAX,dword ptr [ESP + 0x28]
011034b2  33c9                 XOR ECX,ECX
011034b4  25ff000000           AND EAX,0xff
011034b9  8a8c307c0d0000       MOV CL,byte ptr [EAX + ESI*0x1 + 0xd7c]
011034c0  8d84307c0d0000       LEA EAX,[EAX + ESI*0x1 + 0xd7c]
011034c7  8b548e40             MOV EDX,dword ptr [ESI + ECX*0x4 + 0x40]
011034cb  8d4c8e40             LEA ECX,[ESI + ECX*0x4 + 0x40]
011034cf  42                   INC EDX
011034d0  8911                 MOV dword ptr [ECX],EDX
011034d2  8a4e28               MOV CL,byte ptr [ESI + 0x28]
011034d5  84c9                 TEST CL,CL
011034d7  7414                 JZ 0x011034ed
011034d9  660fb610             MOVZX DX,byte ptr [EAX]
011034dd  8b86500c0000         MOV EAX,dword ptr [ESI + 0xc50]
011034e3  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
011034e7  66891448             MOV word ptr [EAX + ECX*0x2],DX
011034eb  eb11                 JMP 0x011034fe
011034ed  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
011034f1  33d2                 XOR EDX,EDX
011034f3  8a10                 MOV DL,byte ptr [EAX]
011034f5  8b864c0c0000         MOV EAX,dword ptr [ESI + 0xc4c]
011034fb  891488               MOV dword ptr [EAX + ECX*0x4],EDX
011034fe  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
01103502  41                   INC ECX
01103503  894c241c             MOV dword ptr [ESP + 0x1c],ECX
01103507  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
0110350b  85c9                 TEST ECX,ECX
0110350d  7565                 JNZ 0x01103574
0110350f  8b442450             MOV EAX,dword ptr [ESP + 0x50]
01103513  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
01103517  40                   INC EAX
01103518  3bc1                 CMP EAX,ECX
0110351a  89442450             MOV dword ptr [ESP + 0x50],EAX
0110351e  7c0e                 JL 0x0110352e
01103520  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
01103524  b8fcffffff           MOV EAX,0xfffffffc
01103529  e9b20b0000           JMP 0x011040e0
0110352e  33d2                 XOR EDX,EDX
01103530  b932000000           MOV ECX,0x32
01103535  8a9430bc1e0000       MOV DL,byte ptr [EAX + ESI*0x1 + 0x1ebc]
0110353c  8bc2                 MOV EAX,EDX
0110353e  89442464             MOV dword ptr [ESP + 0x64],EAX
01103542  8b9486fcf90000       MOV EDX,dword ptr [ESI + EAX*0x4 + 0xf9fc]
01103549  89542454             MOV dword ptr [ESP + 0x54],EDX
0110354d  8bd0                 MOV EDX,EAX
0110354f  c1e207               SHL EDX,0x7
01103552  03d0                 ADD EDX,EAX
01103554  8d04d6               LEA EAX,[ESI + EDX*0x8]
01103557  8d906cb10000         LEA EDX,[EAX + 0xb16c]
0110355d  8954243c             MOV dword ptr [ESP + 0x3c],EDX
01103561  8d90cce10000         LEA EDX,[EAX + 0xe1cc]
01103567  059cc90000           ADD EAX,0xc99c
0110356c  89542444             MOV dword ptr [ESP + 0x44],EDX
01103570  89442440             MOV dword ptr [ESP + 0x40],EAX
01103574  8b442454             MOV EAX,dword ptr [ESP + 0x54]
01103578  49                   DEC ECX
01103579  894c2438             MOV dword ptr [ESP + 0x38],ECX
0110357d  89442414             MOV dword ptr [ESP + 0x14],EAX
01103581  8be8                 MOV EBP,EAX
switchD_01102004::caseD_28:
01103583  c7460428000000       MOV dword ptr [ESI + 0x4],0x28
0110358a  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
0110358d  3bcd                 CMP ECX,EBP
0110358f  7d49                 JGE 0x011035da
01103591  8b06                 MOV EAX,dword ptr [ESI]
01103593  8b5004               MOV EDX,dword ptr [EAX + 0x4]
01103596  85d2                 TEST EDX,EDX
01103598  0f84ad060000         JZ 0x01103c4b
0110359e  8b38                 MOV EDI,dword ptr [EAX]
011035a0  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
011035a3  33db                 XOR EBX,EBX
011035a5  83c108               ADD ECX,0x8
011035a8  8a1f                 MOV BL,byte ptr [EDI]
011035aa  894e20               MOV dword ptr [ESI + 0x20],ECX
011035ad  c1e208               SHL EDX,0x8
011035b0  0bd3                 OR EDX,EBX
011035b2  89561c               MOV dword ptr [ESI + 0x1c],EDX
011035b5  8b18                 MOV EBX,dword ptr [EAX]
011035b7  43                   INC EBX
011035b8  8918                 MOV dword ptr [EAX],EBX
011035ba  8b06                 MOV EAX,dword ptr [ESI]
011035bc  8b7804               MOV EDI,dword ptr [EAX + 0x4]
011035bf  4f                   DEC EDI
011035c0  897804               MOV dword ptr [EAX + 0x4],EDI
011035c3  8b06                 MOV EAX,dword ptr [ESI]
011035c5  8b5008               MOV EDX,dword ptr [EAX + 0x8]
011035c8  42                   INC EDX
011035c9  895008               MOV dword ptr [EAX + 0x8],EDX
011035cc  8b06                 MOV EAX,dword ptr [ESI]
011035ce  8b4808               MOV ECX,dword ptr [EAX + 0x8]
011035d1  85c9                 TEST ECX,ECX
011035d3  75b5                 JNZ 0x0110358a
011035d5  ff400c               INC dword ptr [EAX + 0xc]
011035d8  ebb0                 JMP 0x0110358a
011035da  8b5620               MOV EDX,dword ptr [ESI + 0x20]
011035dd  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
011035e0  2bd5                 SUB EDX,EBP
011035e2  bf01000000           MOV EDI,0x1
011035e7  8bca                 MOV ECX,EDX
011035e9  895620               MOV dword ptr [ESI + 0x20],EDX
011035ec  d3e8                 SHR EAX,CL
011035ee  8bcd                 MOV ECX,EBP
011035f0  d3e7                 SHL EDI,CL
011035f2  4f                   DEC EDI
011035f3  23c7                 AND EAX,EDI
011035f5  e9bffcffff           JMP 0x011032b9
011035fa  c7442420ffffffff     MOV dword ptr [ESP + 0x20],0xffffffff
01103602  b801000000           MOV EAX,0x1
01103607  eb04                 JMP 0x0110360d
01103609  8b44246c             MOV EAX,dword ptr [ESP + 0x6c]
0110360d  85d2                 TEST EDX,EDX
0110360f  7506                 JNZ 0x01103617
01103611  01442420             ADD dword ptr [ESP + 0x20],EAX
01103615  eb10                 JMP 0x01103627
01103617  83fa01               CMP EDX,0x1
0110361a  750b                 JNZ 0x01103627
0110361c  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
01103620  8d1441               LEA EDX,[ECX + EAX*0x2]
01103623  89542420             MOV dword ptr [ESP + 0x20],EDX
01103627  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
0110362b  03c0                 ADD EAX,EAX
0110362d  85c9                 TEST ECX,ECX
0110362f  8944246c             MOV dword ptr [ESP + 0x6c],EAX
01103633  7561                 JNZ 0x01103696
01103635  8b442450             MOV EAX,dword ptr [ESP + 0x50]
01103639  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
0110363d  40                   INC EAX
0110363e  3bc1                 CMP EAX,ECX
01103640  89442450             MOV dword ptr [ESP + 0x50],EAX
01103644  7c0a                 JL 0x01103650
01103646  b8fcffffff           MOV EAX,0xfffffffc
0110364b  e9900a0000           JMP 0x011040e0
01103650  33d2                 XOR EDX,EDX
01103652  b932000000           MOV ECX,0x32
01103657  8a9430bc1e0000       MOV DL,byte ptr [EAX + ESI*0x1 + 0x1ebc]
0110365e  8bc2                 MOV EAX,EDX
01103660  89442464             MOV dword ptr [ESP + 0x64],EAX
01103664  8b9486fcf90000       MOV EDX,dword ptr [ESI + EAX*0x4 + 0xf9fc]
0110366b  89542454             MOV dword ptr [ESP + 0x54],EDX
0110366f  8bd0                 MOV EDX,EAX
01103671  c1e207               SHL EDX,0x7
01103674  03d0                 ADD EDX,EAX
01103676  8d04d6               LEA EAX,[ESI + EDX*0x8]
01103679  8d906cb10000         LEA EDX,[EAX + 0xb16c]
0110367f  8954243c             MOV dword ptr [ESP + 0x3c],EDX
01103683  8d90cce10000         LEA EDX,[EAX + 0xe1cc]
01103689  059cc90000           ADD EAX,0xc99c
0110368e  89542444             MOV dword ptr [ESP + 0x44],EDX
01103692  89442440             MOV dword ptr [ESP + 0x40],EAX
01103696  8b6c2454             MOV EBP,dword ptr [ESP + 0x54]
0110369a  49                   DEC ECX
0110369b  894c2438             MOV dword ptr [ESP + 0x38],ECX
0110369f  896c2414             MOV dword ptr [ESP + 0x14],EBP
switchD_01102004::caseD_26:
011036a3  c7460426000000       MOV dword ptr [ESI + 0x4],0x26
011036aa  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
011036ad  3bcd                 CMP ECX,EBP
011036af  7d49                 JGE 0x011036fa
011036b1  8b06                 MOV EAX,dword ptr [ESI]
011036b3  8b5004               MOV EDX,dword ptr [EAX + 0x4]
011036b6  85d2                 TEST EDX,EDX
011036b8  0f848d050000         JZ 0x01103c4b
011036be  8b38                 MOV EDI,dword ptr [EAX]
011036c0  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
011036c3  33db                 XOR EBX,EBX
011036c5  83c108               ADD ECX,0x8
011036c8  8a1f                 MOV BL,byte ptr [EDI]
011036ca  894e20               MOV dword ptr [ESI + 0x20],ECX
011036cd  c1e208               SHL EDX,0x8
011036d0  0bd3                 OR EDX,EBX
011036d2  89561c               MOV dword ptr [ESI + 0x1c],EDX
011036d5  8b18                 MOV EBX,dword ptr [EAX]
011036d7  43                   INC EBX
011036d8  8918                 MOV dword ptr [EAX],EBX
011036da  8b06                 MOV EAX,dword ptr [ESI]
011036dc  8b7804               MOV EDI,dword ptr [EAX + 0x4]
011036df  4f                   DEC EDI
011036e0  897804               MOV dword ptr [EAX + 0x4],EDI
011036e3  8b06                 MOV EAX,dword ptr [ESI]
011036e5  8b5008               MOV EDX,dword ptr [EAX + 0x8]
011036e8  42                   INC EDX
011036e9  895008               MOV dword ptr [EAX + 0x8],EDX
011036ec  8b06                 MOV EAX,dword ptr [ESI]
011036ee  8b4808               MOV ECX,dword ptr [EAX + 0x8]
011036f1  85c9                 TEST ECX,ECX
011036f3  75b5                 JNZ 0x011036aa
011036f5  ff400c               INC dword ptr [EAX + 0xc]
011036f8  ebb0                 JMP 0x011036aa
011036fa  8b5620               MOV EDX,dword ptr [ESI + 0x20]
011036fd  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
01103700  2bd5                 SUB EDX,EBP
01103702  bf01000000           MOV EDI,0x1
01103707  8bca                 MOV ECX,EDX
01103709  895620               MOV dword ptr [ESI + 0x20],EDX
0110370c  d3e8                 SHR EAX,CL
0110370e  8bcd                 MOV ECX,EBP
01103710  d3e7                 SHL EDI,CL
01103712  4f                   DEC EDI
01103713  23c7                 AND EAX,EDI
01103715  83fd14               CMP EBP,0x14
01103718  89442424             MOV dword ptr [ESP + 0x24],EAX
0110371c  7e0a                 JLE 0x01103728
0110371e  b8fcffffff           MOV EAX,0xfffffffc
01103723  e9b8090000           JMP 0x011040e0
01103728  8b4c243c             MOV ECX,dword ptr [ESP + 0x3c]
0110372c  3b04a9               CMP EAX,dword ptr [ECX + EBP*0x4]
0110372f  0f8e81000000         JLE 0x011037b6
01103735  45                   INC EBP
01103736  896c2414             MOV dword ptr [ESP + 0x14],EBP
switchD_01102004::caseD_27:
0110373a  c7460427000000       MOV dword ptr [ESI + 0x4],0x27
01103741  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
01103744  83f901               CMP ECX,0x1
01103747  7d49                 JGE 0x01103792
01103749  8b06                 MOV EAX,dword ptr [ESI]
0110374b  8b5004               MOV EDX,dword ptr [EAX + 0x4]
0110374e  85d2                 TEST EDX,EDX
01103750  0f84f5040000         JZ 0x01103c4b
01103756  8b38                 MOV EDI,dword ptr [EAX]
01103758  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
0110375b  33db                 XOR EBX,EBX
0110375d  83c108               ADD ECX,0x8
01103760  8a1f                 MOV BL,byte ptr [EDI]
01103762  894e20               MOV dword ptr [ESI + 0x20],ECX
01103765  c1e208               SHL EDX,0x8
01103768  0bd3                 OR EDX,EBX
0110376a  89561c               MOV dword ptr [ESI + 0x1c],EDX
0110376d  8b18                 MOV EBX,dword ptr [EAX]
0110376f  43                   INC EBX
01103770  8918                 MOV dword ptr [EAX],EBX
01103772  8b06                 MOV EAX,dword ptr [ESI]
01103774  8b7804               MOV EDI,dword ptr [EAX + 0x4]
01103777  4f                   DEC EDI
01103778  897804               MOV dword ptr [EAX + 0x4],EDI
0110377b  8b06                 MOV EAX,dword ptr [ESI]
0110377d  8b5008               MOV EDX,dword ptr [EAX + 0x8]
01103780  42                   INC EDX
01103781  895008               MOV dword ptr [EAX + 0x8],EDX
01103784  8b06                 MOV EAX,dword ptr [ESI]
01103786  8b4808               MOV ECX,dword ptr [EAX + 0x8]
01103789  85c9                 TEST ECX,ECX
0110378b  75b4                 JNZ 0x01103741
0110378d  ff400c               INC dword ptr [EAX + 0xc]
01103790  ebaf                 JMP 0x01103741
01103792  8b5620               MOV EDX,dword ptr [ESI + 0x20]
01103795  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
01103798  8d4aff               LEA ECX,[EDX + -0x1]
0110379b  d3e8                 SHR EAX,CL
0110379d  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
011037a1  83e001               AND EAX,0x1
011037a4  4a                   DEC EDX
011037a5  895620               MOV dword ptr [ESI + 0x20],EDX
011037a8  8d1409               LEA EDX,[ECX + ECX*0x1]
011037ab  89442460             MOV dword ptr [ESP + 0x60],EAX
011037af  0bc2                 OR EAX,EDX
011037b1  e95fffffff           JMP 0x01103715
011037b6  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
011037ba  2b04a9               SUB EAX,dword ptr [ECX + EBP*0x4]
011037bd  0f88ed060000         JS 0x01103eb0
011037c3  3d02010000           CMP EAX,0x102
011037c8  0f8de2060000         JGE 0x01103eb0
011037ce  8b542444             MOV EDX,dword ptr [ESP + 0x44]
011037d2  8b1482               MOV EDX,dword ptr [EDX + EAX*0x4]
011037d5  85d2                 TEST EDX,EDX
011037d7  8954245c             MOV dword ptr [ESP + 0x5c],EDX
011037db  0f8428feffff         JZ 0x01103609
011037e1  83fa01               CMP EDX,0x1
011037e4  0f841ffeffff         JZ 0x01103609
011037ea  8b867c1e0000         MOV EAX,dword ptr [ESI + 0x1e7c]
011037f0  33c9                 XOR ECX,ECX
011037f2  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
011037f6  8a8c307c0e0000       MOV CL,byte ptr [EAX + ESI*0x1 + 0xe7c]
011037fd  47                   INC EDI
011037fe  897c2420             MOV dword ptr [ESP + 0x20],EDI
01103802  8a8c317c0d0000       MOV CL,byte ptr [ECX + ESI*0x1 + 0xd7c]
01103809  884c2428             MOV byte ptr [ESP + 0x28],CL
0110380d  8b442428             MOV EAX,dword ptr [ESP + 0x28]
01103811  25ff000000           AND EAX,0xff
01103816  8b5c8640             MOV EBX,dword ptr [ESI + EAX*0x4 + 0x40]
0110381a  03df                 ADD EBX,EDI
0110381c  895c8640             MOV dword ptr [ESI + EAX*0x4 + 0x40],EBX
01103820  8a5e28               MOV BL,byte ptr [ESI + 0x28]
01103823  84db                 TEST BL,BL
01103825  7446                 JZ 0x0110386d
01103827  85ff                 TEST EDI,EDI
01103829  0f8ed3faffff         JLE 0x01103302
0110382f  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
01103833  3b5c2458             CMP EBX,dword ptr [ESP + 0x58]
01103837  7d26                 JGE 0x0110385f
01103839  8bbe500c0000         MOV EDI,dword ptr [ESI + 0xc50]
0110383f  6633c0               XOR AX,AX
01103842  8ac1                 MOV AL,CL
01103844  6689045f             MOV word ptr [EDI + EBX*0x2],AX
01103848  8b442420             MOV EAX,dword ptr [ESP + 0x20]
0110384c  43                   INC EBX
0110384d  48                   DEC EAX
0110384e  85c0                 TEST EAX,EAX
01103850  89442420             MOV dword ptr [ESP + 0x20],EAX
01103854  7fdd                 JG 0x01103833
01103856  895c241c             MOV dword ptr [ESP + 0x1c],EBX
0110385a  e9a7faffff           JMP 0x01103306
0110385f  895c241c             MOV dword ptr [ESP + 0x1c],EBX
01103863  b8fcffffff           MOV EAX,0xfffffffc
01103868  e973080000           JMP 0x011040e0
0110386d  85ff                 TEST EDI,EDI
0110386f  0f8e8dfaffff         JLE 0x01103302
01103875  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
01103879  3b5c2458             CMP EBX,dword ptr [ESP + 0x58]
0110387d  0f8d2d060000         JGE 0x01103eb0
01103883  8b8e4c0c0000         MOV ECX,dword ptr [ESI + 0xc4c]
01103889  43                   INC EBX
0110388a  4f                   DEC EDI
0110388b  895c241c             MOV dword ptr [ESP + 0x1c],EBX
0110388f  894499fc             MOV dword ptr [ECX + EBX*0x4 + -0x4],EAX
01103893  897c2420             MOV dword ptr [ESP + 0x20],EDI
01103897  85ff                 TEST EDI,EDI
01103899  7fde                 JG 0x01103879
0110389b  e966faffff           JMP 0x01103306
011038a0  8b4634               MOV EAX,dword ptr [ESI + 0x34]
011038a3  33c9                 XOR ECX,ECX
011038a5  3bc1                 CMP EAX,ECX
011038a7  0f8c03060000         JL 0x01103eb0
011038ad  3bc3                 CMP EAX,EBX
011038af  0f8dfb050000         JGE 0x01103eb0
011038b5  8d8648040000         LEA EAX,[ESI + 0x448]
011038bb  894e0c               MOV dword ptr [ESI + 0xc],ECX
011038be  884e08               MOV byte ptr [ESI + 0x8],CL
011038c1  898e44040000         MOV dword ptr [ESI + 0x444],ECX
011038c7  c786600c0000ffffffff MOV dword ptr [ESI + 0xc60],0xffffffff
011038d1  c7460402000000       MOV dword ptr [ESI + 0x4],0x2
011038d8  8bc8                 MOV ECX,EAX
011038da  ba00010000           MOV EDX,0x100
011038df  8bb9f8fbffff         MOV EDI,dword ptr [ECX + 0xfffffbf8]
011038e5  8939                 MOV dword ptr [ECX],EDI
011038e7  83c104               ADD ECX,0x4
011038ea  4a                   DEC EDX
011038eb  75f2                 JNZ 0x011038df
011038ed  b900010000           MOV ECX,0x100
011038f2  8b50fc               MOV EDX,dword ptr [EAX + -0x4]
011038f5  8b38                 MOV EDI,dword ptr [EAX]
011038f7  03fa                 ADD EDI,EDX
011038f9  8938                 MOV dword ptr [EAX],EDI
011038fb  83c004               ADD EAX,0x4
011038fe  49                   DEC ECX
011038ff  75f1                 JNZ 0x011038f2
01103901  8a4628               MOV AL,byte ptr [ESI + 0x28]
01103904  84c0                 TEST AL,AL
01103906  0f8463020000         JZ 0x01103b6f
0110390c  8d8648080000         LEA EAX,[ESI + 0x848]
01103912  b901010000           MOV ECX,0x101
01103917  8b90fcfbffff         MOV EDX,dword ptr [EAX + 0xfffffbfc]
0110391d  8910                 MOV dword ptr [EAX],EDX
0110391f  83c004               ADD EAX,0x4
01103922  49                   DEC ECX
01103923  75f2                 JNZ 0x01103917
01103925  33c0                 XOR EAX,EAX
01103927  85db                 TEST EBX,EBX
01103929  7e76                 JLE 0x011039a1
0110392b  8b8e500c0000         MOV ECX,dword ptr [ESI + 0xc50]
01103931  8a1441               MOV DL,byte ptr [ECX + EAX*0x2]
01103934  8d0c41               LEA ECX,[ECX + EAX*0x2]
01103937  88542428             MOV byte ptr [ESP + 0x28],DL
0110393b  8b542428             MOV EDX,dword ptr [ESP + 0x28]
0110393f  81e2ff000000         AND EDX,0xff
01103945  a801                 TEST AL,0x1
01103947  8dbc9648080000       LEA EDI,[ESI + EDX*0x4 + 0x848]
0110394e  668b949648080000     MOV DX,word ptr [ESI + EDX*0x4 + 0x848]
01103956  668911               MOV word ptr [ECX],DX
01103959  8bc8                 MOV ECX,EAX
0110395b  751d                 JNZ 0x0110397a
0110395d  8b96540c0000         MOV EDX,dword ptr [ESI + 0xc54]
01103963  d1f9                 SAR ECX,0x1
01103965  8d2c0a               LEA EBP,[EDX + ECX*0x1]
01103968  8b0f                 MOV ECX,dword ptr [EDI]
0110396a  c1f910               SAR ECX,0x10
0110396d  8a5500               MOV DL,byte ptr [EBP]
01103970  80e2f0               AND DL,0xf0
01103973  0aca                 OR CL,DL
01103975  884d00               MOV byte ptr [EBP],CL
01103978  eb1d                 JMP 0x01103997
0110397a  8b96540c0000         MOV EDX,dword ptr [ESI + 0xc54]
01103980  d1f9                 SAR ECX,0x1
01103982  8d2c0a               LEA EBP,[EDX + ECX*0x1]
01103985  8b0f                 MOV ECX,dword ptr [EDI]
01103987  c1f90c               SAR ECX,0xc
0110398a  8a5500               MOV DL,byte ptr [EBP]
0110398d  32d1                 XOR DL,CL
0110398f  80e20f               AND DL,0xf
01103992  32d1                 XOR DL,CL
01103994  885500               MOV byte ptr [EBP],DL
01103997  8b2f                 MOV EBP,dword ptr [EDI]
01103999  45                   INC EBP
0110399a  40                   INC EAX
0110399b  3bc3                 CMP EAX,EBX
0110399d  892f                 MOV dword ptr [EDI],EBP
0110399f  7c8a                 JL 0x0110392b
011039a1  8b5634               MOV EDX,dword ptr [ESI + 0x34]
011039a4  8b8e540c0000         MOV ECX,dword ptr [ESI + 0xc54]
011039aa  8bc2                 MOV EAX,EDX
011039ac  33db                 XOR EBX,EBX
011039ae  d1f8                 SAR EAX,0x1
011039b0  33ff                 XOR EDI,EDI
011039b2  89542410             MOV dword ptr [ESP + 0x10],EDX
011039b6  8a1c08               MOV BL,byte ptr [EAX + ECX*0x1]
011039b9  8aca                 MOV CL,DL
011039bb  80e101               AND CL,0x1
011039be  8bc3                 MOV EAX,EBX
011039c0  c0e102               SHL CL,0x2
011039c3  d3e8                 SHR EAX,CL
011039c5  8b8e500c0000         MOV ECX,dword ptr [ESI + 0xc50]
011039cb  668b3c51             MOV DI,word ptr [ECX + EDX*0x2]
011039cf  83e00f               AND EAX,0xf
011039d2  c1e010               SHL EAX,0x10
011039d5  0bc7                 OR EAX,EDI
011039d7  89442418             MOV dword ptr [ESP + 0x18],EAX
011039db  8b442418             MOV EAX,dword ptr [ESP + 0x18]
011039df  8b8e500c0000         MOV ECX,dword ptr [ESI + 0xc50]
011039e5  8bd0                 MOV EDX,EAX
011039e7  8bd8                 MOV EBX,EAX
011039e9  8d3c41               LEA EDI,[ECX + EAX*0x2]
011039ec  8b86540c0000         MOV EAX,dword ptr [ESI + 0xc54]
011039f2  d1fa                 SAR EDX,0x1
011039f4  33c9                 XOR ECX,ECX
011039f6  83e301               AND EBX,0x1
011039f9  8a0c02               MOV CL,byte ptr [EDX + EAX*0x1]
011039fc  33ed                 XOR EBP,EBP
011039fe  8bc1                 MOV EAX,ECX
01103a00  8acb                 MOV CL,BL
01103a02  c0e102               SHL CL,0x2
01103a05  d3e8                 SHR EAX,CL
01103a07  33c9                 XOR ECX,ECX
01103a09  897c247c             MOV dword ptr [ESP + 0x7c],EDI
01103a0d  668b0f               MOV CX,word ptr [EDI]
01103a10  83e00f               AND EAX,0xf
01103a13  c1e010               SHL EAX,0x10
01103a16  0bc1                 OR EAX,ECX
01103a18  668b4c2410           MOV CX,word ptr [ESP + 0x10]
01103a1d  66890f               MOV word ptr [EDI],CX
01103a20  8b8e540c0000         MOV ECX,dword ptr [ESI + 0xc54]
01103a26  3bdd                 CMP EBX,EBP
01103a28  8d3c0a               LEA EDI,[EDX + ECX*0x1]
01103a2b  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
01103a2f  750e                 JNZ 0x01103a3f
01103a31  8a17                 MOV DL,byte ptr [EDI]
01103a33  c1f910               SAR ECX,0x10
01103a36  80e2f0               AND DL,0xf0
01103a39  0aca                 OR CL,DL
01103a3b  880f                 MOV byte ptr [EDI],CL
01103a3d  eb0e                 JMP 0x01103a4d
01103a3f  8a17                 MOV DL,byte ptr [EDI]
01103a41  c1f90c               SAR ECX,0xc
01103a44  32d1                 XOR DL,CL
01103a46  80e20f               AND DL,0xf
01103a49  32d1                 XOR DL,CL
01103a4b  8817                 MOV byte ptr [EDI],DL
01103a4d  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
01103a51  89442418             MOV dword ptr [ESP + 0x18],EAX
01103a55  8b4634               MOV EAX,dword ptr [ESI + 0x34]
01103a58  894c2410             MOV dword ptr [ESP + 0x10],ECX
01103a5c  3bc8                 CMP ECX,EAX
01103a5e  0f8577ffffff         JNZ 0x011039db
01103a64  8bc8                 MOV ECX,EAX
01103a66  8a4610               MOV AL,byte ptr [ESI + 0x10]
01103a69  84c0                 TEST AL,AL
01103a6b  894e38               MOV dword ptr [ESI + 0x38],ECX
01103a6e  89ae40040000         MOV dword ptr [ESI + 0x440],EBP
01103a74  0f849a000000         JZ 0x01103b14
01103a7a  8d8644040000         LEA EAX,[ESI + 0x444]
01103a80  896e14               MOV dword ptr [ESI + 0x14],EBP
01103a83  50                   PUSH EAX
01103a84  51                   PUSH ECX
01103a85  896e18               MOV dword ptr [ESI + 0x18],EBP
01103a88  e843d6ffff           CALL 0x011010d0
01103a8d  8b5638               MOV EDX,dword ptr [ESI + 0x38]
01103a90  8bbe540c0000         MOV EDI,dword ptr [ESI + 0xc54]
01103a96  8bca                 MOV ECX,EDX
01103a98  33db                 XOR EBX,EBX
01103a9a  d1e9                 SHR ECX,0x1
01103a9c  89463c               MOV dword ptr [ESI + 0x3c],EAX
01103a9f  8a1c39               MOV BL,byte ptr [ECX + EDI*0x1]
01103aa2  8aca                 MOV CL,DL
01103aa4  80e101               AND CL,0x1
01103aa7  33ff                 XOR EDI,EDI
01103aa9  c0e102               SHL CL,0x2
01103aac  d3eb                 SHR EBX,CL
01103aae  8b8e500c0000         MOV ECX,dword ptr [ESI + 0xc50]
01103ab4  668b3c51             MOV DI,word ptr [ECX + EDX*0x2]
01103ab8  8b9640040000         MOV EDX,dword ptr [ESI + 0x440]
01103abe  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
01103ac1  83e30f               AND EBX,0xf
01103ac4  c1e310               SHL EBX,0x10
01103ac7  0bdf                 OR EBX,EDI
01103ac9  42                   INC EDX
01103aca  3bcd                 CMP ECX,EBP
01103acc  895e38               MOV dword ptr [ESI + 0x38],EBX
01103acf  899640040000         MOV dword ptr [ESI + 0x440],EDX
01103ad5  751c                 JNZ 0x01103af3
01103ad7  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
01103ada  8b148d38641001       MOV EDX,dword ptr [ECX*0x4 + 0x1106438]
01103ae1  41                   INC ECX
01103ae2  81f900020000         CMP ECX,0x200
01103ae8  895614               MOV dword ptr [ESI + 0x14],EDX
01103aeb  894e18               MOV dword ptr [ESI + 0x18],ECX
01103aee  7503                 JNZ 0x01103af3
01103af0  896e18               MOV dword ptr [ESI + 0x18],EBP
01103af3  8b5e14               MOV EBX,dword ptr [ESI + 0x14]
01103af6  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
01103afa  4b                   DEC EBX
01103afb  33d2                 XOR EDX,EDX
01103afd  8bcb                 MOV ECX,EBX
01103aff  895e14               MOV dword ptr [ESI + 0x14],EBX
01103b02  83f901               CMP ECX,0x1
01103b05  0f94c2               SETZ DL
01103b08  33d0                 XOR EDX,EAX
01103b0a  33c0                 XOR EAX,EAX
01103b0c  89563c               MOV dword ptr [ESI + 0x3c],EDX
01103b0f  e9cc050000           JMP 0x011040e0
01103b14  8d8644040000         LEA EAX,[ESI + 0x444]
01103b1a  50                   PUSH EAX
01103b1b  51                   PUSH ECX
01103b1c  e8afd5ffff           CALL 0x011010d0
01103b21  8b96540c0000         MOV EDX,dword ptr [ESI + 0xc54]
01103b27  89463c               MOV dword ptr [ESI + 0x3c],EAX
01103b2a  8b4638               MOV EAX,dword ptr [ESI + 0x38]
01103b2d  33db                 XOR EBX,EBX
01103b2f  8bc8                 MOV ECX,EAX
01103b31  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
01103b35  d1e9                 SHR ECX,0x1
01103b37  8a1c11               MOV BL,byte ptr [ECX + EDX*0x1]
01103b3a  8ac8                 MOV CL,AL
01103b3c  80e101               AND CL,0x1
01103b3f  33d2                 XOR EDX,EDX
01103b41  c0e102               SHL CL,0x2
01103b44  d3eb                 SHR EBX,CL
01103b46  8b8e500c0000         MOV ECX,dword ptr [ESI + 0xc50]
01103b4c  668b1441             MOV DX,word ptr [ECX + EAX*0x2]
01103b50  8b8640040000         MOV EAX,dword ptr [ESI + 0x440]
01103b56  83e30f               AND EBX,0xf
01103b59  c1e310               SHL EBX,0x10
01103b5c  0bda                 OR EBX,EDX
01103b5e  40                   INC EAX
01103b5f  898640040000         MOV dword ptr [ESI + 0x440],EAX
01103b65  895e38               MOV dword ptr [ESI + 0x38],EBX
01103b68  33c0                 XOR EAX,EAX
01103b6a  e971050000           JMP 0x011040e0
01103b6f  33d2                 XOR EDX,EDX
01103b71  85db                 TEST EBX,EBX
01103b73  89542410             MOV dword ptr [ESP + 0x10],EDX
01103b77  7e3c                 JLE 0x01103bb5
01103b79  8b8e4c0c0000         MOV ECX,dword ptr [ESI + 0xc4c]
01103b7f  8a0491               MOV AL,byte ptr [ECX + EDX*0x4]
01103b82  88442428             MOV byte ptr [ESP + 0x28],AL
01103b86  8b442428             MOV EAX,dword ptr [ESP + 0x28]
01103b8a  25ff000000           AND EAX,0xff
01103b8f  8bbc8644040000       MOV EDI,dword ptr [ESI + EAX*0x4 + 0x444]
01103b96  8d848644040000       LEA EAX,[ESI + EAX*0x4 + 0x444]
01103b9d  8d0cb9               LEA ECX,[ECX + EDI*0x4]
01103ba0  8bfa                 MOV EDI,EDX
01103ba2  c1e708               SHL EDI,0x8
01103ba5  0939                 OR dword ptr [ECX],EDI
01103ba7  8b38                 MOV EDI,dword ptr [EAX]
01103ba9  47                   INC EDI
01103baa  42                   INC EDX
01103bab  3bd3                 CMP EDX,EBX
01103bad  8938                 MOV dword ptr [EAX],EDI
01103baf  7cc8                 JL 0x01103b79
01103bb1  89542410             MOV dword ptr [ESP + 0x10],EDX
01103bb5  8b864c0c0000         MOV EAX,dword ptr [ESI + 0xc4c]
01103bbb  8b4e34               MOV ECX,dword ptr [ESI + 0x34]
01103bbe  8b1488               MOV EDX,dword ptr [EAX + ECX*0x4]
01103bc1  33c9                 XOR ECX,ECX
01103bc3  c1ea08               SHR EDX,0x8
01103bc6  895638               MOV dword ptr [ESI + 0x38],EDX
01103bc9  8a5610               MOV DL,byte ptr [ESI + 0x10]
01103bcc  84d2                 TEST DL,DL
01103bce  898e40040000         MOV dword ptr [ESI + 0x440],ECX
01103bd4  7453                 JZ 0x01103c29
01103bd6  894e14               MOV dword ptr [ESI + 0x14],ECX
01103bd9  894e18               MOV dword ptr [ESI + 0x18],ECX
01103bdc  8b4e38               MOV ECX,dword ptr [ESI + 0x38]
01103bdf  8b1488               MOV EDX,dword ptr [EAX + ECX*0x4]
01103be2  33c0                 XOR EAX,EAX
01103be4  8ac2                 MOV AL,DL
01103be6  b901000000           MOV ECX,0x1
01103beb  89463c               MOV dword ptr [ESI + 0x3c],EAX
01103bee  8bc2                 MOV EAX,EDX
01103bf0  c1e808               SHR EAX,0x8
01103bf3  895638               MOV dword ptr [ESI + 0x38],EDX
01103bf6  894638               MOV dword ptr [ESI + 0x38],EAX
01103bf9  898e40040000         MOV dword ptr [ESI + 0x440],ECX
01103bff  8b1538641001         MOV EDX,dword ptr [0x01106438]
01103c05  8bda                 MOV EBX,EDX
01103c07  895614               MOV dword ptr [ESI + 0x14],EDX
01103c0a  4b                   DEC EBX
01103c0b  33d2                 XOR EDX,EDX
01103c0d  8bc3                 MOV EAX,EBX
01103c0f  894e18               MOV dword ptr [ESI + 0x18],ECX
01103c12  3bc1                 CMP EAX,ECX
01103c14  8b463c               MOV EAX,dword ptr [ESI + 0x3c]
01103c17  0f94c2               SETZ DL
01103c1a  33c2                 XOR EAX,EDX
01103c1c  895e14               MOV dword ptr [ESI + 0x14],EBX
01103c1f  89463c               MOV dword ptr [ESI + 0x3c],EAX
01103c22  33c0                 XOR EAX,EAX
01103c24  e9b7040000           JMP 0x011040e0
01103c29  8b4e38               MOV ECX,dword ptr [ESI + 0x38]
01103c2c  8b1488               MOV EDX,dword ptr [EAX + ECX*0x4]
01103c2f  33c0                 XOR EAX,EAX
01103c31  8ac2                 MOV AL,DL
01103c33  895638               MOV dword ptr [ESI + 0x38],EDX
01103c36  89463c               MOV dword ptr [ESI + 0x3c],EAX
01103c39  8bc2                 MOV EAX,EDX
01103c3b  c1e808               SHR EAX,0x8
01103c3e  894638               MOV dword ptr [ESI + 0x38],EAX
01103c41  c7864004000001000000 MOV dword ptr [ESI + 0x440],0x1
01103c4b  33c0                 XOR EAX,EAX
01103c4d  e98e040000           JMP 0x011040e0
switchD_01102004::caseD_2a:
01103c52  c746042a000000       MOV dword ptr [ESI + 0x4],0x2a
01103c59  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
01103c5c  83f908               CMP ECX,0x8
01103c5f  7d45                 JGE 0x01103ca6
01103c61  8b06                 MOV EAX,dword ptr [ESI]
01103c63  8b5004               MOV EDX,dword ptr [EAX + 0x4]
01103c66  85d2                 TEST EDX,EDX
01103c68  74e1                 JZ 0x01103c4b
01103c6a  8b38                 MOV EDI,dword ptr [EAX]
01103c6c  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
01103c6f  33db                 XOR EBX,EBX
01103c71  83c108               ADD ECX,0x8
01103c74  8a1f                 MOV BL,byte ptr [EDI]
01103c76  894e20               MOV dword ptr [ESI + 0x20],ECX
01103c79  c1e208               SHL EDX,0x8
01103c7c  0bd3                 OR EDX,EBX
01103c7e  89561c               MOV dword ptr [ESI + 0x1c],EDX
01103c81  8b18                 MOV EBX,dword ptr [EAX]
01103c83  43                   INC EBX
01103c84  8918                 MOV dword ptr [EAX],EBX
01103c86  8b06                 MOV EAX,dword ptr [ESI]
01103c88  8b7804               MOV EDI,dword ptr [EAX + 0x4]
01103c8b  4f                   DEC EDI
01103c8c  897804               MOV dword ptr [EAX + 0x4],EDI
01103c8f  8b06                 MOV EAX,dword ptr [ESI]
01103c91  8b5008               MOV EDX,dword ptr [EAX + 0x8]
01103c94  42                   INC EDX
01103c95  895008               MOV dword ptr [EAX + 0x8],EDX
01103c98  8b06                 MOV EAX,dword ptr [ESI]
01103c9a  8b4808               MOV ECX,dword ptr [EAX + 0x8]
01103c9d  85c9                 TEST ECX,ECX
01103c9f  75b8                 JNZ 0x01103c59
01103ca1  ff400c               INC dword ptr [EAX + 0xc]
01103ca4  ebb3                 JMP 0x01103c59
01103ca6  8b5620               MOV EDX,dword ptr [ESI + 0x20]
01103ca9  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
01103cac  8d4af8               LEA ECX,[EDX + -0x8]
01103caf  83c2f8               ADD EDX,-0x8
01103cb2  d3e8                 SHR EAX,CL
01103cb4  895620               MOV dword ptr [ESI + 0x20],EDX
01103cb7  25ff000000           AND EAX,0xff
01103cbc  3c72                 CMP AL,0x72
01103cbe  740a                 JZ 0x01103cca
01103cc0  b8fcffffff           MOV EAX,0xfffffffc
01103cc5  e916040000           JMP 0x011040e0
switchD_01102004::caseD_2b:
01103cca  c746042b000000       MOV dword ptr [ESI + 0x4],0x2b
01103cd1  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
01103cd4  83f908               CMP ECX,0x8
01103cd7  7d49                 JGE 0x01103d22
01103cd9  8b06                 MOV EAX,dword ptr [ESI]
01103cdb  8b5004               MOV EDX,dword ptr [EAX + 0x4]
01103cde  85d2                 TEST EDX,EDX
01103ce0  0f8465ffffff         JZ 0x01103c4b
01103ce6  8b38                 MOV EDI,dword ptr [EAX]
01103ce8  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
01103ceb  33db                 XOR EBX,EBX
01103ced  83c108               ADD ECX,0x8
01103cf0  8a1f                 MOV BL,byte ptr [EDI]
01103cf2  894e20               MOV dword ptr [ESI + 0x20],ECX
01103cf5  c1e208               SHL EDX,0x8
01103cf8  0bd3                 OR EDX,EBX
01103cfa  89561c               MOV dword ptr [ESI + 0x1c],EDX
01103cfd  8b18                 MOV EBX,dword ptr [EAX]
01103cff  43                   INC EBX
01103d00  8918                 MOV dword ptr [EAX],EBX
01103d02  8b06                 MOV EAX,dword ptr [ESI]
01103d04  8b7804               MOV EDI,dword ptr [EAX + 0x4]
01103d07  4f                   DEC EDI
01103d08  897804               MOV dword ptr [EAX + 0x4],EDI
01103d0b  8b06                 MOV EAX,dword ptr [ESI]
01103d0d  8b5008               MOV EDX,dword ptr [EAX + 0x8]
01103d10  42                   INC EDX
01103d11  895008               MOV dword ptr [EAX + 0x8],EDX
01103d14  8b06                 MOV EAX,dword ptr [ESI]
01103d16  8b4808               MOV ECX,dword ptr [EAX + 0x8]
01103d19  85c9                 TEST ECX,ECX
01103d1b  75b4                 JNZ 0x01103cd1
01103d1d  ff400c               INC dword ptr [EAX + 0xc]
01103d20  ebaf                 JMP 0x01103cd1
01103d22  8b5620               MOV EDX,dword ptr [ESI + 0x20]
01103d25  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
01103d28  8d4af8               LEA ECX,[EDX + -0x8]
01103d2b  83c2f8               ADD EDX,-0x8
01103d2e  d3e8                 SHR EAX,CL
01103d30  895620               MOV dword ptr [ESI + 0x20],EDX
01103d33  25ff000000           AND EAX,0xff
01103d38  3c45                 CMP AL,0x45
01103d3a  740a                 JZ 0x01103d46
01103d3c  b8fcffffff           MOV EAX,0xfffffffc
01103d41  e99a030000           JMP 0x011040e0
switchD_01102004::caseD_2c:
01103d46  c746042c000000       MOV dword ptr [ESI + 0x4],0x2c
01103d4d  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
01103d50  83f908               CMP ECX,0x8
01103d53  7d49                 JGE 0x01103d9e
01103d55  8b06                 MOV EAX,dword ptr [ESI]
01103d57  8b5004               MOV EDX,dword ptr [EAX + 0x4]
01103d5a  85d2                 TEST EDX,EDX
01103d5c  0f84e9feffff         JZ 0x01103c4b
01103d62  8b38                 MOV EDI,dword ptr [EAX]
01103d64  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
01103d67  33db                 XOR EBX,EBX
01103d69  83c108               ADD ECX,0x8
01103d6c  8a1f                 MOV BL,byte ptr [EDI]
01103d6e  894e20               MOV dword ptr [ESI + 0x20],ECX
01103d71  c1e208               SHL EDX,0x8
01103d74  0bd3                 OR EDX,EBX
01103d76  89561c               MOV dword ptr [ESI + 0x1c],EDX
01103d79  8b18                 MOV EBX,dword ptr [EAX]
01103d7b  43                   INC EBX
01103d7c  8918                 MOV dword ptr [EAX],EBX
01103d7e  8b06                 MOV EAX,dword ptr [ESI]
01103d80  8b7804               MOV EDI,dword ptr [EAX + 0x4]
01103d83  4f                   DEC EDI
01103d84  897804               MOV dword ptr [EAX + 0x4],EDI
01103d87  8b06                 MOV EAX,dword ptr [ESI]
01103d89  8b5008               MOV EDX,dword ptr [EAX + 0x8]
01103d8c  42                   INC EDX
01103d8d  895008               MOV dword ptr [EAX + 0x8],EDX
01103d90  8b06                 MOV EAX,dword ptr [ESI]
01103d92  8b4808               MOV ECX,dword ptr [EAX + 0x8]
01103d95  85c9                 TEST ECX,ECX
01103d97  75b4                 JNZ 0x01103d4d
01103d99  ff400c               INC dword ptr [EAX + 0xc]
01103d9c  ebaf                 JMP 0x01103d4d
01103d9e  8b5620               MOV EDX,dword ptr [ESI + 0x20]
01103da1  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
01103da4  8d4af8               LEA ECX,[EDX + -0x8]
01103da7  83c2f8               ADD EDX,-0x8
01103daa  d3e8                 SHR EAX,CL
01103dac  895620               MOV dword ptr [ESI + 0x20],EDX
01103daf  25ff000000           AND EAX,0xff
01103db4  3c38                 CMP AL,0x38
01103db6  740a                 JZ 0x01103dc2
01103db8  b8fcffffff           MOV EAX,0xfffffffc
01103dbd  e91e030000           JMP 0x011040e0
switchD_01102004::caseD_2d:
01103dc2  c746042d000000       MOV dword ptr [ESI + 0x4],0x2d
01103dc9  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
01103dcc  83f908               CMP ECX,0x8
01103dcf  7d49                 JGE 0x01103e1a
01103dd1  8b06                 MOV EAX,dword ptr [ESI]
01103dd3  8b5004               MOV EDX,dword ptr [EAX + 0x4]
01103dd6  85d2                 TEST EDX,EDX
01103dd8  0f846dfeffff         JZ 0x01103c4b
01103dde  8b38                 MOV EDI,dword ptr [EAX]
01103de0  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
01103de3  33db                 XOR EBX,EBX
01103de5  83c108               ADD ECX,0x8
01103de8  8a1f                 MOV BL,byte ptr [EDI]
01103dea  894e20               MOV dword ptr [ESI + 0x20],ECX
01103ded  c1e208               SHL EDX,0x8
01103df0  0bd3                 OR EDX,EBX
01103df2  89561c               MOV dword ptr [ESI + 0x1c],EDX
01103df5  8b18                 MOV EBX,dword ptr [EAX]
01103df7  43                   INC EBX
01103df8  8918                 MOV dword ptr [EAX],EBX
01103dfa  8b06                 MOV EAX,dword ptr [ESI]
01103dfc  8b7804               MOV EDI,dword ptr [EAX + 0x4]
01103dff  4f                   DEC EDI
01103e00  897804               MOV dword ptr [EAX + 0x4],EDI
01103e03  8b06                 MOV EAX,dword ptr [ESI]
01103e05  8b5008               MOV EDX,dword ptr [EAX + 0x8]
01103e08  42                   INC EDX
01103e09  895008               MOV dword ptr [EAX + 0x8],EDX
01103e0c  8b06                 MOV EAX,dword ptr [ESI]
01103e0e  8b4808               MOV ECX,dword ptr [EAX + 0x8]
01103e11  85c9                 TEST ECX,ECX
01103e13  75b4                 JNZ 0x01103dc9
01103e15  ff400c               INC dword ptr [EAX + 0xc]
01103e18  ebaf                 JMP 0x01103dc9
01103e1a  8b5620               MOV EDX,dword ptr [ESI + 0x20]
01103e1d  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
01103e20  8d4af8               LEA ECX,[EDX + -0x8]
01103e23  83c2f8               ADD EDX,-0x8
01103e26  d3e8                 SHR EAX,CL
01103e28  895620               MOV dword ptr [ESI + 0x20],EDX
01103e2b  25ff000000           AND EAX,0xff
01103e30  3c50                 CMP AL,0x50
01103e32  740a                 JZ 0x01103e3e
01103e34  b8fcffffff           MOV EAX,0xfffffffc
01103e39  e9a2020000           JMP 0x011040e0
switchD_01102004::caseD_2e:
01103e3e  c746042e000000       MOV dword ptr [ESI + 0x4],0x2e
01103e45  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
01103e48  83f908               CMP ECX,0x8
01103e4b  7d49                 JGE 0x01103e96
01103e4d  8b06                 MOV EAX,dword ptr [ESI]
01103e4f  8b5004               MOV EDX,dword ptr [EAX + 0x4]
01103e52  85d2                 TEST EDX,EDX
01103e54  0f84f1fdffff         JZ 0x01103c4b
01103e5a  8b38                 MOV EDI,dword ptr [EAX]
01103e5c  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
01103e5f  33db                 XOR EBX,EBX
01103e61  83c108               ADD ECX,0x8
01103e64  8a1f                 MOV BL,byte ptr [EDI]
01103e66  894e20               MOV dword ptr [ESI + 0x20],ECX
01103e69  c1e208               SHL EDX,0x8
01103e6c  0bd3                 OR EDX,EBX
01103e6e  89561c               MOV dword ptr [ESI + 0x1c],EDX
01103e71  8b18                 MOV EBX,dword ptr [EAX]
01103e73  43                   INC EBX
01103e74  8918                 MOV dword ptr [EAX],EBX
01103e76  8b06                 MOV EAX,dword ptr [ESI]
01103e78  8b7804               MOV EDI,dword ptr [EAX + 0x4]
01103e7b  4f                   DEC EDI
01103e7c  897804               MOV dword ptr [EAX + 0x4],EDI
01103e7f  8b06                 MOV EAX,dword ptr [ESI]
01103e81  8b5008               MOV EDX,dword ptr [EAX + 0x8]
01103e84  42                   INC EDX
01103e85  895008               MOV dword ptr [EAX + 0x8],EDX
01103e88  8b06                 MOV EAX,dword ptr [ESI]
01103e8a  8b4808               MOV ECX,dword ptr [EAX + 0x8]
01103e8d  85c9                 TEST ECX,ECX
01103e8f  75b4                 JNZ 0x01103e45
01103e91  ff400c               INC dword ptr [EAX + 0xc]
01103e94  ebaf                 JMP 0x01103e45
01103e96  8b5620               MOV EDX,dword ptr [ESI + 0x20]
01103e99  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
01103e9c  8d4af8               LEA ECX,[EDX + -0x8]
01103e9f  83c2f8               ADD EDX,-0x8
01103ea2  d3e8                 SHR EAX,CL
01103ea4  895620               MOV dword ptr [ESI + 0x20],EDX
01103ea7  25ff000000           AND EAX,0xff
01103eac  3c90                 CMP AL,0x90
01103eae  740a                 JZ 0x01103eba
01103eb0  b8fcffffff           MOV EAX,0xfffffffc
01103eb5  e926020000           JMP 0x011040e0
01103eba  c7865c0c000000000000 MOV dword ptr [ESI + 0xc5c],0x0
switchD_01102004::caseD_2f:
01103ec4  c746042f000000       MOV dword ptr [ESI + 0x4],0x2f
01103ecb  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
01103ece  83f908               CMP ECX,0x8
01103ed1  7d49                 JGE 0x01103f1c
01103ed3  8b06                 MOV EAX,dword ptr [ESI]
01103ed5  8b5004               MOV EDX,dword ptr [EAX + 0x4]
01103ed8  85d2                 TEST EDX,EDX
01103eda  0f846bfdffff         JZ 0x01103c4b
01103ee0  8b38                 MOV EDI,dword ptr [EAX]
01103ee2  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
01103ee5  33db                 XOR EBX,EBX
01103ee7  83c108               ADD ECX,0x8
01103eea  8a1f                 MOV BL,byte ptr [EDI]
01103eec  894e20               MOV dword ptr [ESI + 0x20],ECX
01103eef  c1e208               SHL EDX,0x8
01103ef2  0bd3                 OR EDX,EBX
01103ef4  89561c               MOV dword ptr [ESI + 0x1c],EDX
01103ef7  8b18                 MOV EBX,dword ptr [EAX]
01103ef9  43                   INC EBX
01103efa  8918                 MOV dword ptr [EAX],EBX
01103efc  8b06                 MOV EAX,dword ptr [ESI]
01103efe  8b7804               MOV EDI,dword ptr [EAX + 0x4]
01103f01  4f                   DEC EDI
01103f02  897804               MOV dword ptr [EAX + 0x4],EDI
01103f05  8b06                 MOV EAX,dword ptr [ESI]
01103f07  8b5008               MOV EDX,dword ptr [EAX + 0x8]
01103f0a  42                   INC EDX
01103f0b  895008               MOV dword ptr [EAX + 0x8],EDX
01103f0e  8b06                 MOV EAX,dword ptr [ESI]
01103f10  8b4808               MOV ECX,dword ptr [EAX + 0x8]
01103f13  85c9                 TEST ECX,ECX
01103f15  75b4                 JNZ 0x01103ecb
01103f17  ff400c               INC dword ptr [EAX + 0xc]
01103f1a  ebaf                 JMP 0x01103ecb
01103f1c  8b5620               MOV EDX,dword ptr [ESI + 0x20]
01103f1f  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
01103f22  8d4af8               LEA ECX,[EDX + -0x8]
01103f25  83c2f8               ADD EDX,-0x8
01103f28  d3e8                 SHR EAX,CL
01103f2a  8b8e5c0c0000         MOV ECX,dword ptr [ESI + 0xc5c]
01103f30  895620               MOV dword ptr [ESI + 0x20],EDX
01103f33  c1e108               SHL ECX,0x8
01103f36  25ff000000           AND EAX,0xff
01103f3b  25ff000000           AND EAX,0xff
01103f40  0bc8                 OR ECX,EAX
01103f42  898e5c0c0000         MOV dword ptr [ESI + 0xc5c],ECX
switchD_01102004::caseD_30:
01103f48  c7460430000000       MOV dword ptr [ESI + 0x4],0x30
01103f4f  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
01103f52  83f908               CMP ECX,0x8
01103f55  7d49                 JGE 0x01103fa0
01103f57  8b06                 MOV EAX,dword ptr [ESI]
01103f59  8b5004               MOV EDX,dword ptr [EAX + 0x4]
01103f5c  85d2                 TEST EDX,EDX
01103f5e  0f84e7fcffff         JZ 0x01103c4b
01103f64  8b38                 MOV EDI,dword ptr [EAX]
01103f66  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
01103f69  33db                 XOR EBX,EBX
01103f6b  83c108               ADD ECX,0x8
01103f6e  8a1f                 MOV BL,byte ptr [EDI]
01103f70  894e20               MOV dword ptr [ESI + 0x20],ECX
01103f73  c1e208               SHL EDX,0x8
01103f76  0bd3                 OR EDX,EBX
01103f78  89561c               MOV dword ptr [ESI + 0x1c],EDX
01103f7b  8b18                 MOV EBX,dword ptr [EAX]
01103f7d  43                   INC EBX
01103f7e  8918                 MOV dword ptr [EAX],EBX
01103f80  8b06                 MOV EAX,dword ptr [ESI]
01103f82  8b7804               MOV EDI,dword ptr [EAX + 0x4]
01103f85  4f                   DEC EDI
01103f86  897804               MOV dword ptr [EAX + 0x4],EDI
01103f89  8b06                 MOV EAX,dword ptr [ESI]
01103f8b  8b5008               MOV EDX,dword ptr [EAX + 0x8]
01103f8e  42                   INC EDX
01103f8f  895008               MOV dword ptr [EAX + 0x8],EDX
01103f92  8b06                 MOV EAX,dword ptr [ESI]
01103f94  8b4808               MOV ECX,dword ptr [EAX + 0x8]
01103f97  85c9                 TEST ECX,ECX
01103f99  75b4                 JNZ 0x01103f4f
01103f9b  ff400c               INC dword ptr [EAX + 0xc]
01103f9e  ebaf                 JMP 0x01103f4f
01103fa0  8b5620               MOV EDX,dword ptr [ESI + 0x20]
01103fa3  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
01103fa6  8d4af8               LEA ECX,[EDX + -0x8]
01103fa9  83c2f8               ADD EDX,-0x8
01103fac  d3e8                 SHR EAX,CL
01103fae  8b8e5c0c0000         MOV ECX,dword ptr [ESI + 0xc5c]
01103fb4  895620               MOV dword ptr [ESI + 0x20],EDX
01103fb7  c1e108               SHL ECX,0x8
01103fba  25ff000000           AND EAX,0xff
01103fbf  25ff000000           AND EAX,0xff
01103fc4  0bc8                 OR ECX,EAX
01103fc6  898e5c0c0000         MOV dword ptr [ESI + 0xc5c],ECX
switchD_01102004::caseD_31:
01103fcc  c7460431000000       MOV dword ptr [ESI + 0x4],0x31
01103fd3  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
01103fd6  83f908               CMP ECX,0x8
01103fd9  7d49                 JGE 0x01104024
01103fdb  8b06                 MOV EAX,dword ptr [ESI]
01103fdd  8b5004               MOV EDX,dword ptr [EAX + 0x4]
01103fe0  85d2                 TEST EDX,EDX
01103fe2  0f8463fcffff         JZ 0x01103c4b
01103fe8  8b38                 MOV EDI,dword ptr [EAX]
01103fea  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
01103fed  33db                 XOR EBX,EBX
01103fef  83c108               ADD ECX,0x8
01103ff2  8a1f                 MOV BL,byte ptr [EDI]
01103ff4  894e20               MOV dword ptr [ESI + 0x20],ECX
01103ff7  c1e208               SHL EDX,0x8
01103ffa  0bd3                 OR EDX,EBX
01103ffc  89561c               MOV dword ptr [ESI + 0x1c],EDX
01103fff  8b18                 MOV EBX,dword ptr [EAX]
01104001  43                   INC EBX
01104002  8918                 MOV dword ptr [EAX],EBX
01104004  8b06                 MOV EAX,dword ptr [ESI]
01104006  8b7804               MOV EDI,dword ptr [EAX + 0x4]
01104009  4f                   DEC EDI
0110400a  897804               MOV dword ptr [EAX + 0x4],EDI
0110400d  8b06                 MOV EAX,dword ptr [ESI]
0110400f  8b5008               MOV EDX,dword ptr [EAX + 0x8]
01104012  42                   INC EDX
01104013  895008               MOV dword ptr [EAX + 0x8],EDX
01104016  8b06                 MOV EAX,dword ptr [ESI]
01104018  8b4808               MOV ECX,dword ptr [EAX + 0x8]
0110401b  85c9                 TEST ECX,ECX
0110401d  75b4                 JNZ 0x01103fd3
0110401f  ff400c               INC dword ptr [EAX + 0xc]
01104022  ebaf                 JMP 0x01103fd3
01104024  8b5620               MOV EDX,dword ptr [ESI + 0x20]
01104027  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
0110402a  8d4af8               LEA ECX,[EDX + -0x8]
0110402d  83c2f8               ADD EDX,-0x8
01104030  d3e8                 SHR EAX,CL
01104032  8b8e5c0c0000         MOV ECX,dword ptr [ESI + 0xc5c]
01104038  895620               MOV dword ptr [ESI + 0x20],EDX
0110403b  c1e108               SHL ECX,0x8
0110403e  25ff000000           AND EAX,0xff
01104043  25ff000000           AND EAX,0xff
01104048  0bc8                 OR ECX,EAX
0110404a  898e5c0c0000         MOV dword ptr [ESI + 0xc5c],ECX
switchD_01102004::caseD_32:
01104050  c7460432000000       MOV dword ptr [ESI + 0x4],0x32
01104057  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
0110405a  83f908               CMP ECX,0x8
0110405d  7d49                 JGE 0x011040a8
0110405f  8b06                 MOV EAX,dword ptr [ESI]
01104061  8b5004               MOV EDX,dword ptr [EAX + 0x4]
01104064  85d2                 TEST EDX,EDX
01104066  0f84dffbffff         JZ 0x01103c4b
0110406c  8b38                 MOV EDI,dword ptr [EAX]
0110406e  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
01104071  33db                 XOR EBX,EBX
01104073  83c108               ADD ECX,0x8
01104076  8a1f                 MOV BL,byte ptr [EDI]
01104078  894e20               MOV dword ptr [ESI + 0x20],ECX
0110407b  c1e208               SHL EDX,0x8
0110407e  0bd3                 OR EDX,EBX
01104080  89561c               MOV dword ptr [ESI + 0x1c],EDX
01104083  8b18                 MOV EBX,dword ptr [EAX]
01104085  43                   INC EBX
01104086  8918                 MOV dword ptr [EAX],EBX
01104088  8b06                 MOV EAX,dword ptr [ESI]
0110408a  8b7804               MOV EDI,dword ptr [EAX + 0x4]
0110408d  4f                   DEC EDI
0110408e  897804               MOV dword ptr [EAX + 0x4],EDI
01104091  8b06                 MOV EAX,dword ptr [ESI]
01104093  8b5008               MOV EDX,dword ptr [EAX + 0x8]
01104096  42                   INC EDX
01104097  895008               MOV dword ptr [EAX + 0x8],EDX
0110409a  8b06                 MOV EAX,dword ptr [ESI]
0110409c  8b4808               MOV ECX,dword ptr [EAX + 0x8]
0110409f  85c9                 TEST ECX,ECX
011040a1  75b4                 JNZ 0x01104057
011040a3  ff400c               INC dword ptr [EAX + 0xc]
011040a6  ebaf                 JMP 0x01104057
011040a8  8b5620               MOV EDX,dword ptr [ESI + 0x20]
011040ab  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
011040ae  c7460401000000       MOV dword ptr [ESI + 0x4],0x1
011040b5  8d4af8               LEA ECX,[EDX + -0x8]
011040b8  83c2f8               ADD EDX,-0x8
011040bb  d3e8                 SHR EAX,CL
011040bd  8b8e5c0c0000         MOV ECX,dword ptr [ESI + 0xc5c]
011040c3  895620               MOV dword ptr [ESI + 0x20],EDX
011040c6  c1e108               SHL ECX,0x8
011040c9  25ff000000           AND EAX,0xff
011040ce  25ff000000           AND EAX,0xff
011040d3  0bc8                 OR ECX,EAX
011040d5  b804000000           MOV EAX,0x4
011040da  898e5c0c0000         MOV dword ptr [ESI + 0xc5c],ECX
switchD_01102004::default:
011040e0  8b542410             MOV EDX,dword ptr [ESP + 0x10]
011040e4  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
011040e8  899614fa0000         MOV dword ptr [ESI + 0xfa14],EDX
011040ee  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
011040f2  898e18fa0000         MOV dword ptr [ESI + 0xfa18],ECX
011040f8  8b4c2448             MOV ECX,dword ptr [ESP + 0x48]
011040fc  89961cfa0000         MOV dword ptr [ESI + 0xfa1c],EDX
01104102  8b54244c             MOV EDX,dword ptr [ESP + 0x4c]
01104106  898e20fa0000         MOV dword ptr [ESI + 0xfa20],ECX
0110410c  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
01104110  899624fa0000         MOV dword ptr [ESI + 0xfa24],EDX
01104116  8b542468             MOV EDX,dword ptr [ESP + 0x68]
0110411a  898e28fa0000         MOV dword ptr [ESI + 0xfa28],ECX
01104120  8b4c2450             MOV ECX,dword ptr [ESP + 0x50]
01104124  89962cfa0000         MOV dword ptr [ESI + 0xfa2c],EDX
0110412a  8b542438             MOV EDX,dword ptr [ESP + 0x38]
0110412e  898e30fa0000         MOV dword ptr [ESI + 0xfa30],ECX
01104134  8b4c245c             MOV ECX,dword ptr [ESP + 0x5c]
01104138  899634fa0000         MOV dword ptr [ESI + 0xfa34],EDX
0110413e  8b542458             MOV EDX,dword ptr [ESP + 0x58]
01104142  898e38fa0000         MOV dword ptr [ESI + 0xfa38],ECX
01104148  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
0110414c  89963cfa0000         MOV dword ptr [ESI + 0xfa3c],EDX
01104152  8b542420             MOV EDX,dword ptr [ESP + 0x20]
01104156  898e40fa0000         MOV dword ptr [ESI + 0xfa40],ECX
0110415c  8b4c246c             MOV ECX,dword ptr [ESP + 0x6c]
01104160  899644fa0000         MOV dword ptr [ESI + 0xfa44],EDX
01104166  8b542430             MOV EDX,dword ptr [ESP + 0x30]
0110416a  898e48fa0000         MOV dword ptr [ESI + 0xfa48],ECX
01104170  8b8c2484000000       MOV ECX,dword ptr [ESP + 0x84]
01104177  89964cfa0000         MOV dword ptr [ESI + 0xfa4c],EDX
0110417d  8b542424             MOV EDX,dword ptr [ESP + 0x24]
01104181  898e50fa0000         MOV dword ptr [ESI + 0xfa50],ECX
01104187  8b4c2460             MOV ECX,dword ptr [ESP + 0x60]
0110418b  899658fa0000         MOV dword ptr [ESI + 0xfa58],EDX
01104191  8b542464             MOV EDX,dword ptr [ESP + 0x64]
01104195  898e5cfa0000         MOV dword ptr [ESI + 0xfa5c],ECX
0110419b  8b4c2454             MOV ECX,dword ptr [ESP + 0x54]
0110419f  899660fa0000         MOV dword ptr [ESI + 0xfa60],EDX
011041a5  8b54243c             MOV EDX,dword ptr [ESP + 0x3c]
011041a9  898e64fa0000         MOV dword ptr [ESI + 0xfa64],ECX
011041af  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
011041b3  899668fa0000         MOV dword ptr [ESI + 0xfa68],EDX
011041b9  8b542444             MOV EDX,dword ptr [ESP + 0x44]
011041bd  89ae54fa0000         MOV dword ptr [ESI + 0xfa54],EBP
011041c3  898e6cfa0000         MOV dword ptr [ESI + 0xfa6c],ECX
011041c9  899670fa0000         MOV dword ptr [ESI + 0xfa70],EDX
011041cf  5f                   POP EDI
011041d0  5e                   POP ESI
011041d1  5d                   POP EBP
011041d2  5b                   POP EBX
011041d3  83c478               ADD ESP,0x78
011041d6  c20400               RET 0x4
compiler_data_011041d9:
011041d9  db[3] 
switchD_01102004::switchdataD_011041dc:
011041dc  addr 0110200b
011041e0  addr 01102089
011041e4  addr 0110210b
011041e8  addr 0110218d
011041ec  addr 011022a7
011041f0  addr 0110232b
011041f4  addr 011023a7
011041f8  addr 01102423
011041fc  addr 0110249f
01104200  addr 0110251b
01104204  addr 011025a8
01104208  addr 0110262c
0110420c  addr 011026b0
01104210  addr 01102734
01104214  addr 011027b8
01104218  addr 0110282c
0110421c  addr 011028aa
01104220  addr 01102928
01104224  addr 011029e5
01104228  addr 01102aa1
0110422c  addr 01102b7f
01104230  addr 01102c03
01104234  addr 01102c91
01104238  addr 01102f0a
0110423c  addr 01102e56
01104240  addr 01102dc6
01104244  addr 01103114
01104248  addr 01103188
0110424c  addr 011036a3
01104250  addr 0110373a
01104254  addr 01103583
01104258  addr 01103242
0110425c  addr 01103c52
01104260  addr 01103cca
01104264  addr 01103d46
01104268  addr 01103dc2
0110426c  addr 01103e3e
01104270  addr 01103ec4
01104274  addr 01103f48
01104278  addr 01103fcc
0110427c  addr 01104050

; ==== FUNCTION FUN_01104280 entry=01104280 sig=undefined __stdcall FUN_01104280(int param_1)
01104280  8b442404             MOV EAX,dword ptr [ESP + 0x4]
01104284  33c9                 XOR ECX,ECX
01104286  c780680c000000000000 MOV dword ptr [EAX + 0xc68],0x0
01104290  8a94086c0c0000       MOV DL,byte ptr [EAX + ECX*0x1 + 0xc6c]
01104297  84d2                 TEST DL,DL
01104299  741a                 JZ 0x011042b5
0110429b  8b90680c0000         MOV EDX,dword ptr [EAX + 0xc68]
011042a1  888c107c0d0000       MOV byte ptr [EAX + EDX*0x1 + 0xd7c],CL
011042a8  8b90680c0000         MOV EDX,dword ptr [EAX + 0xc68]
011042ae  42                   INC EDX
011042af  8990680c0000         MOV dword ptr [EAX + 0xc68],EDX
011042b5  41                   INC ECX
011042b6  81f900010000         CMP ECX,0x100
011042bc  7cd2                 JL 0x01104290
011042be  c20400               RET 0x4
compiler_data_011042c1:
011042c1  db[15] 

; ==== FUNCTION FUN_011042d0 entry=011042d0 sig=undefined __stdcall FUN_011042d0(undefined4 * param_1, int * param_2, int param_3, int param_4, uint param_5, int param_6, int param_7)
011042d0  8b442414             MOV EAX,dword ptr [ESP + 0x14]
011042d4  53                   PUSH EBX
011042d5  8b5c2420             MOV EBX,dword ptr [ESP + 0x20]
011042d9  55                   PUSH EBP
011042da  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
011042de  56                   PUSH ESI
011042df  33f6                 XOR ESI,ESI
011042e1  57                   PUSH EDI
011042e2  3bc5                 CMP EAX,EBP
011042e4  8bf8                 MOV EDI,EAX
011042e6  7f2e                 JG 0x01104316
011042e8  33c0                 XOR EAX,EAX
011042ea  85db                 TEST EBX,EBX
011042ec  7e23                 JLE 0x01104311
011042ee  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
011042f2  8d0cb1               LEA ECX,[ECX + ESI*0x4]
011042f5  8b5c2420             MOV EBX,dword ptr [ESP + 0x20]
011042f9  33d2                 XOR EDX,EDX
011042fb  8a1418               MOV DL,byte ptr [EAX + EBX*0x1]
011042fe  3bd7                 CMP EDX,EDI
01104300  7506                 JNZ 0x01104308
01104302  8901                 MOV dword ptr [ECX],EAX
01104304  46                   INC ESI
01104305  83c104               ADD ECX,0x4
01104308  8b5c242c             MOV EBX,dword ptr [ESP + 0x2c]
0110430c  40                   INC EAX
0110430d  3bc3                 CMP EAX,EBX
0110430f  7ce4                 JL 0x011042f5
01104311  47                   INC EDI
01104312  3bfd                 CMP EDI,EBP
01104314  7ed2                 JLE 0x011042e8
01104316  8b542418             MOV EDX,dword ptr [ESP + 0x18]
0110431a  b917000000           MOV ECX,0x17
0110431f  33c0                 XOR EAX,EAX
01104321  8bfa                 MOV EDI,EDX
01104323  85db                 TEST EBX,EBX
01104325  f3ab                 STOSD.REP ES:EDI
01104327  7e19                 JLE 0x01104342
01104329  8b742420             MOV ESI,dword ptr [ESP + 0x20]
0110432d  33c9                 XOR ECX,ECX
0110432f  8a0c30               MOV CL,byte ptr [EAX + ESI*0x1]
01104332  8b7c8a04             MOV EDI,dword ptr [EDX + ECX*0x4 + 0x4]
01104336  8d4c8a04             LEA ECX,[EDX + ECX*0x4 + 0x4]
0110433a  47                   INC EDI
0110433b  40                   INC EAX
0110433c  3bc3                 CMP EAX,EBX
0110433e  8939                 MOV dword ptr [ECX],EDI
01104340  7ce7                 JL 0x01104329
01104342  8d4204               LEA EAX,[EDX + 0x4]
01104345  b916000000           MOV ECX,0x16
0110434a  8b70fc               MOV ESI,dword ptr [EAX + -0x4]
0110434d  8b18                 MOV EBX,dword ptr [EAX]
0110434f  03de                 ADD EBX,ESI
01104351  8918                 MOV dword ptr [EAX],EBX
01104353  83c004               ADD EAX,0x4
01104356  49                   DEC ECX
01104357  75f1                 JNZ 0x0110434a
01104359  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
0110435d  b917000000           MOV ECX,0x17
01104362  33c0                 XOR EAX,EAX
01104364  8bfb                 MOV EDI,EBX
01104366  f3ab                 STOSD.REP ES:EDI
01104368  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
0110436c  33f6                 XOR ESI,ESI
0110436e  3bcd                 CMP ECX,EBP
01104370  7f2e                 JG 0x011043a0
01104372  8d048a               LEA EAX,[EDX + ECX*0x4]
01104375  8bfb                 MOV EDI,EBX
01104377  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
0110437b  8bcd                 MOV ECX,EBP
0110437d  2bcb                 SUB ECX,EBX
0110437f  2bfa                 SUB EDI,EDX
01104381  41                   INC ECX
01104382  8b5804               MOV EBX,dword ptr [EAX + 0x4]
01104385  2b18                 SUB EBX,dword ptr [EAX]
01104387  83c004               ADD EAX,0x4
0110438a  03f3                 ADD ESI,EBX
0110438c  8d5eff               LEA EBX,[ESI + -0x1]
0110438f  895c07fc             MOV dword ptr [EDI + EAX*0x1 + -0x4],EBX
01104393  d1e6                 SHL ESI,0x1
01104395  49                   DEC ECX
01104396  75ea                 JNZ 0x01104382
01104398  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
0110439c  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
011043a0  41                   INC ECX
011043a1  3bcd                 CMP ECX,EBP
011043a3  7f20                 JG 0x011043c5
011043a5  2be9                 SUB EBP,ECX
011043a7  8d048a               LEA EAX,[EDX + ECX*0x4]
011043aa  8d548bfc             LEA EDX,[EBX + ECX*0x4 + -0x4]
011043ae  45                   INC EBP
011043af  8b0a                 MOV ECX,dword ptr [EDX]
011043b1  8b18                 MOV EBX,dword ptr [EAX]
011043b3  83c204               ADD EDX,0x4
011043b6  83c004               ADD EAX,0x4
011043b9  8d4c0902             LEA ECX,[ECX + ECX*0x1 + 0x2]
011043bd  2bcb                 SUB ECX,EBX
011043bf  4d                   DEC EBP
011043c0  8948fc               MOV dword ptr [EAX + -0x4],ECX
011043c3  75ea                 JNZ 0x011043af
011043c5  5f                   POP EDI
011043c6  5e                   POP ESI
011043c7  5d                   POP EBP
011043c8  5b                   POP EBX
011043c9  c21c00               RET 0x1c
compiler_data_011043cc:
011043cc  db[4] 

; ==== FUNCTION entry entry=011043d0 sig=undefined4 __stdcall entry(HMODULE param_1, int param_2)
011043d0  837c240801           CMP dword ptr [ESP + 0x8],0x1
011043d5  750b                 JNZ 0x011043e2
011043d7  8b442404             MOV EAX,dword ptr [ESP + 0x4]
011043db  50                   PUSH EAX
011043dc  ff1500501001         CALL dword ptr [0x01105000]
011043e2  b801000000           MOV EAX,0x1
011043e7  c20c00               RET 0xc
; undefined 6 bytes at 011043ea

; ==== FUNCTION recovered_code_011043f0 entry=011043f0 sig=undefined recovered_code_011043f0(void)
011043f0  51                   PUSH ECX
011043f1  3d00100000           CMP EAX,0x1000
011043f6  8d4c2408             LEA ECX,[ESP + 0x8]
011043fa  7214                 JC 0x01104410
011043fc  81e900100000         SUB ECX,0x1000
01104402  2d00100000           SUB EAX,0x1000
01104407  8501                 TEST dword ptr [ECX],EAX
01104409  3d00100000           CMP EAX,0x1000
0110440e  73ec                 JNC 0x011043fc
01104410  2bc8                 SUB ECX,EAX
01104412  8bc4                 MOV EAX,ESP
01104414  8501                 TEST dword ptr [ECX],EAX
01104416  8be1                 MOV ESP,ECX
01104418  8b08                 MOV ECX,dword ptr [EAX]
0110441a  8b4004               MOV EAX,dword ptr [EAX + 0x4]
0110441d  50                   PUSH EAX
0110441e  c3                   RET
; undefined 3041 bytes at 0110441f
01105000  addr 00005038
; undefined 4 bytes at 01105004
01105008  ddw 5030h
0110500c  ddw 0h
01105010  ddw 0h
01105014  ddw 5054h
01105018  ddw 5000h
; undefined 20 bytes at 0110501c
01105030  ddw 5038h
; undefined 4 bytes at 01105034
01105038  dw 5Dh
0110503a  ds "DisableThreadLibraryCalls"
01105054  ds "KERNEL32.dll"
; undefined 15 bytes at 01105061
01105070  IMAGE_DIRECTORY_ENTRY_EXPORT 
01105098  ibo32 01101100
0110509c  ibo32 01101dc0
011050a0  ibo32 01101010
011050a4  ibo32 011050c3
011050a8  ibo32 011050d4
011050ac  ibo32 011050e8
011050b0  dw 0h
011050b2  dw 1h
011050b4  dw 2h
011050b6  ds "isbunzip.dll"
011050c3  ds "BZ2_bzDecompress"
011050d4  ds "BZ2_bzDecompressEnd"
011050e8  ds "BZ2_bzDecompressInit"
; undefined 4923 bytes at 011050fd
01106438  undefined4 0000026Bh
; undefined 3012 bytes at 0110643c
01107000  IMAGE_BASE_RELOCATION 
01107008  dw 323Dh
0110700a  dw 32BFh
0110700c  dw 3337h
0110700e  dw 33AFh
01107010  dw 3426h
01107012  dw 348Ch
01107014  dw 354Fh
01107016  dw 3644h
01107018  dw 375Ch
0110701a  dw 3808h
0110701c  dw 38C2h
0110701e  dw 397Ch
01107020  dw 3A32h
01107022  dw 3AC9h
01107024  dw 3B41h
01107026  dw 0h
01107028  IMAGE_BASE_RELOCATION 
01107030  dw 3007h
01107032  dw 0h
01107034  IMAGE_BASE_RELOCATION 
0110703c  dw 3ADDh
0110703e  dw 3C01h
01107040  IMAGE_BASE_RELOCATION 
01107048  dw 31DCh
0110704a  dw 31E0h
0110704c  dw 31E4h
0110704e  dw 31E8h
01107050  dw 31ECh
01107052  dw 31F0h
01107054  dw 31F4h
01107056  dw 31F8h
01107058  dw 31FCh
0110705a  dw 3200h
0110705c  dw 3204h
0110705e  dw 3208h
01107060  dw 320Ch
01107062  dw 3210h
01107064  dw 3214h
01107066  dw 3218h
01107068  dw 321Ch
0110706a  dw 3220h
0110706c  dw 3224h
0110706e  dw 3228h
01107070  dw 322Ch
01107072  dw 3230h
01107074  dw 3234h
01107076  dw 3238h
01107078  dw 323Ch
0110707a  dw 3240h
0110707c  dw 3244h
0110707e  dw 3248h
01107080  dw 324Ch
01107082  dw 3250h
01107084  dw 3254h
01107086  dw 3258h
01107088  dw 325Ch
0110708a  dw 3260h
0110708c  dw 3264h
0110708e  dw 3268h
01107090  dw 326Ch
01107092  dw 3270h
01107094  dw 3274h
01107096  dw 3278h
01107098  dw 327Ch
0110709a  dw 33DEh
; undefined 3940 bytes at 0110709c
ExceptionList:
ffdff000  void * 00000000
StackBase:
ffdff004  void * 00000000
StackLimit:
ffdff008  void * 00000000
SubSystemTib:
ffdff00c  void * 00000000
FiberData:
ffdff010  void * 00000000
ArbitraryUserPointer:
ffdff014  void * 00000000
Self:
ffdff018  void * ffdff000
EnvironmentPointer:
ffdff01c  void * 00000000
ClientId:
ffdff020  CLIENT_ID 
ActiveRpcHandle:
ffdff028  void * 00000000
ThreadLocalStoragePointer:
ffdff02c  void * 00000000
ProcessEnvironmentBlock:
ffdff030  void * 00000000
LastErrorValue:
ffdff034  ddw 0h
CountOfOwnedCriticalSections:
ffdff038  ddw 0h
CsrClientThread:
ffdff03c  void * 00000000
Win32ThreadInfo:
ffdff040  void * 00000000
User32Reserved:
ffdff044  ddw[26] 
UserReserved:
ffdff0ac  ddw[5] 
WOW32Reserved:
ffdff0c0  void * 00000000
CurrentLocale:
ffdff0c4  ddw 0h
FpSoftwareStatusRegister:
ffdff0c8  ddw 0h
SystemReserved1:
ffdff0cc  void *[54] 
ExceptionCode:
ffdff1a4  ddw 0h
ActivationContextStackPointer:
ffdff1a8  void * 00000000
SpareBytes:
ffdff1ac  uchar[36] ""
TxFsContext:
ffdff1d0  ddw 0h
GdiTebBatch:
ffdff1d4  ddw 0h
; undefined 1244 bytes at ffdff1d8
RealClientId:
ffdff6b4  CLIENT_ID 
GdiCachedProcessHandle:
ffdff6bc  void * 00000000
GdiClientPID:
ffdff6c0  ddw 0h
GdiCLientTID:
ffdff6c4  ddw 0h
GdiThreadLocalInfo:
ffdff6c8  void * 00000000
Win32ClientInfo:
ffdff6cc  void *[62] 
glDispatchTable:
ffdff7c4  void *[233] 
glReserved1:
ffdffb68  void *[29] 
glReserved2:
ffdffbdc  void * 00000000
glSectionInfo:
ffdffbe0  void * 00000000
glSection:
ffdffbe4  void * 00000000
glTable:
ffdffbe8  void * 00000000
glCurrentRC:
ffdffbec  void * 00000000
glContext:
ffdffbf0  void * 00000000
LastStatusValue:
ffdffbf4  ddw 0h
; undefined 8 bytes at ffdffbf8
StaticUnicodeBuffer:
ffdffc00  wchar16[261] u""
; undefined 2 bytes at ffdffe0a
DeallocationStack:
ffdffe0c  void * 00000000
TlsSlots:
ffdffe10  void *[64] 
TlsLinks.Flink:
ffdfff10  void * 00000000
TlsLinks.Blink:
ffdfff14  void * 00000000
Vdm:
ffdfff18  void * 00000000
ReservedForNtRpc:
ffdfff1c  void * 00000000
DbgSsReserved:
ffdfff20  void *[2] 
HardErrorMode:
ffdfff28  ddw 0h
Instrumentation:
ffdfff2c  void *[9] 
ActivityId:
ffdfff50  GUID 00000000-0000-0000-0000-000000000000
SubProcessTag:
ffdfff60  void * 00000000
EtwLocalData:
ffdfff64  void * 00000000
EtwTraceData:
ffdfff68  void * 00000000
WinSockData:
ffdfff6c  void * 00000000
GdiBatchCount:
ffdfff70  ddw 0h
IdealProcessorValue:
ffdfff74  ddw 0h
GuaranteedStackBytes:
ffdfff78  ddw 0h
ReservedForPerf:
ffdfff7c  void * 00000000
ReservedForOle:
ffdfff80  void * 00000000
WaitingOnLoaderLock:
ffdfff84  ddw 0h
SavedPriorityState:
ffdfff88  void * 00000000
SoftPatchPtr1:
ffdfff8c  void * 00000000
ThreadPoolData:
ffdfff90  void * 00000000
TlsExpansionSlots:
ffdfff94  void * 00000000
MuiGeneration:
ffdfff98  ddw 0h
IsImpersonating:
ffdfff9c  ddw 0h
NlsCache:
ffdfffa0  void * 00000000
pShimData:
ffdfffa4  void * 00000000
HeapVirtualAffinity:
ffdfffa8  ddw 0h
CurrentTransactionHandle:
ffdfffac  void * 00000000
ActiveFrame:
ffdfffb0  void * 00000000
FlsData:
ffdfffb4  void * 00000000
PreferredLanguages:
ffdfffb8  void * 00000000
UserPrefLanguages:
ffdfffbc  void * 00000000
MergedPrefLanguages:
ffdfffc0  void * 00000000
MuiImpersonation:
ffdfffc4  ddw 0h
CrossTebFlags:
ffdfffc8  ushort 0h
SameTebFlags:
ffdfffca  ushort 0h
TxnScopeEnterCallback:
ffdfffcc  void * 00000000
TxnScopeExitCallback:
ffdfffd0  void * 00000000
TxnScopeContext:
ffdfffd4  void * 00000000
LockCount:
ffdfffd8  ddw 0h
; undefined 4 bytes at ffdfffdc
ResourceRetValue:
ffdfffe0  void * 00000000
; undefined 28 bytes at ffdfffe4
