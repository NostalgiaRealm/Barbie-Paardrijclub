; Ghidra listing for dpwsockx.dll (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
70020000  IMAGE_DOS_HEADER 
70020080  IMAGE_NT_HEADERS32 
70020178  IMAGE_SECTION_HEADER 
700201a0  IMAGE_SECTION_HEADER 
700201c8  IMAGE_SECTION_HEADER 
700201f0  IMAGE_SECTION_HEADER 
70020218  IMAGE_SECTION_HEADER 
70020240  IMAGE_SECTION_HEADER 
; undefined 408 bytes at 70020268

; ==== FUNCTION DPWS_GetEnumPort entry=70021000 sig=undefined4 __cdecl DPWS_GetEnumPort(int * param_1)
70021000  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
70021004  83ec1c               SUB ESP,0x1c
70021007  85c9                 TEST ECX,ECX
70021009  c744240810000000     MOV dword ptr [ESP + 0x8],0x10
70021011  c7442400f4000000     MOV dword ptr [ESP],0xf4
70021019  53                   PUSH EBX
7002101a  750a                 JNZ 0x70021026
7002101c  b805400080           MOV EAX,0x80004005
70021021  5b                   POP EBX
70021022  83c41c               ADD ESP,0x1c
70021025  c3                   RET
70021026  8d442404             LEA EAX,[ESP + 0x4]
7002102a  6a01                 PUSH 0x1
7002102c  8d54240c             LEA EDX,[ESP + 0xc]
70021030  50                   PUSH EAX
70021031  52                   PUSH EDX
70021032  8b19                 MOV EBX,dword ptr [ECX]
70021034  51                   PUSH ECX
70021035  ff5330               CALL dword ptr [EBX + 0x30]
70021038  85c0                 TEST EAX,EAX
7002103a  7c5f                 JL 0x7002109b
7002103c  8b442404             MOV EAX,dword ptr [ESP + 0x4]
70021040  3df4000000           CMP EAX,0xf4
70021045  7554                 JNZ 0x7002109b
70021047  8b442408             MOV EAX,dword ptr [ESP + 0x8]
7002104b  8b4840               MOV ECX,dword ptr [EAX + 0x40]
7002104e  83f906               CMP ECX,0x6
70021051  750a                 JNZ 0x7002105d
70021053  b805400080           MOV EAX,0x80004005
70021058  5b                   POP EBX
70021059  83c41c               ADD ESP,0x1c
7002105c  c3                   RET
7002105d  8d44240c             LEA EAX,[ESP + 0xc]
70021061  8d4c2410             LEA ECX,[ESP + 0x10]
70021065  8b542408             MOV EDX,dword ptr [ESP + 0x8]
70021069  50                   PUSH EAX
7002106a  51                   PUSH ECX
7002106b  8b4204               MOV EAX,dword ptr [EDX + 0x4]
7002106e  50                   PUSH EAX
7002106f  e8be330000           CALL 0x70024432
70021074  83f8ff               CMP EAX,-0x1
70021077  750f                 JNZ 0x70021088
70021079  e8ae330000           CALL 0x7002442c
7002107e  b805400080           MOV EAX,0x80004005
70021083  5b                   POP EBX
70021084  83c41c               ADD ESP,0x1c
70021087  c3                   RET
70021088  668b4c2412           MOV CX,word ptr [ESP + 0x12]
7002108d  8b442428             MOV EAX,dword ptr [ESP + 0x28]
70021091  668908               MOV word ptr [EAX],CX
70021094  5b                   POP EBX
70021095  33c0                 XOR EAX,EAX
70021097  83c41c               ADD ESP,0x1c
7002109a  c3                   RET
7002109b  6a00                 PUSH 0x0
7002109d  ff15d0710270         CALL dword ptr [0x700271d0]
700210a3  33c0                 XOR EAX,EAX
700210a5  5b                   POP EBX
700210a6  83c41c               ADD ESP,0x1c
700210a9  c3                   RET
compiler_data_700210aa:
700210aa  db[6] 

; ==== FUNCTION DPWS_BuildIPMessageHeader entry=700210b0 sig=undefined4 __cdecl DPWS_BuildIPMessageHeader(int * param_1)
700210b0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
700210b4  83ec08               SUB ESP,0x8
700210b7  85c9                 TEST ECX,ECX
700210b9  c7442400f4000000     MOV dword ptr [ESP],0xf4
700210c1  53                   PUSH EBX
700210c2  750a                 JNZ 0x700210ce
700210c4  b805400080           MOV EAX,0x80004005
700210c9  5b                   POP EBX
700210ca  83c408               ADD ESP,0x8
700210cd  c3                   RET
700210ce  8d442404             LEA EAX,[ESP + 0x4]
700210d2  6a01                 PUSH 0x1
700210d4  8d54240c             LEA EDX,[ESP + 0xc]
700210d8  50                   PUSH EAX
700210d9  52                   PUSH EDX
700210da  8b19                 MOV EBX,dword ptr [ECX]
700210dc  51                   PUSH ECX
700210dd  ff5330               CALL dword ptr [EBX + 0x30]
700210e0  85c0                 TEST EAX,EAX
700210e2  7c5f                 JL 0x70021143
700210e4  8b442404             MOV EAX,dword ptr [ESP + 0x4]
700210e8  3df4000000           CMP EAX,0xf4
700210ed  7554                 JNZ 0x70021143
700210ef  8b442418             MOV EAX,dword ptr [ESP + 0x18]
700210f3  833814               CMP dword ptr [EAX],0x14
700210f6  723b                 JC 0x70021133
700210f8  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
700210fc  85c9                 TEST ECX,ECX
700210fe  7433                 JZ 0x70021133
70021100  8b442408             MOV EAX,dword ptr [ESP + 0x8]
70021104  8b5040               MOV EDX,dword ptr [EAX + 0x40]
70021107  83fa06               CMP EDX,0x6
7002110a  750a                 JNZ 0x70021116
7002110c  b801400080           MOV EAX,0x80004001
70021111  5b                   POP EBX
70021112  83c408               ADD ESP,0x8
70021115  c3                   RET
70021116  668b54241c           MOV DX,word ptr [ESP + 0x1c]
7002111b  8b442420             MOV EAX,dword ptr [ESP + 0x20]
7002111f  66c741040200         MOV word ptr [ECX + 0x4],0x2
70021125  5b                   POP EBX
70021126  894108               MOV dword ptr [ECX + 0x8],EAX
70021129  66895106             MOV word ptr [ECX + 0x6],DX
7002112d  33c0                 XOR EAX,EAX
7002112f  83c408               ADD ESP,0x8
70021132  c3                   RET
70021133  5b                   POP EBX
70021134  c70014000000         MOV dword ptr [EAX],0x14
7002113a  b81e007788           MOV EAX,0x8877001e
7002113f  83c408               ADD ESP,0x8
70021142  c3                   RET
70021143  6a00                 PUSH 0x0
70021145  ff15d0710270         CALL dword ptr [0x700271d0]
7002114b  33c0                 XOR EAX,EAX
7002114d  5b                   POP EBX
7002114e  83c408               ADD ESP,0x8
70021151  c3                   RET
compiler_data_70021152:
70021152  db[14] 

; ==== FUNCTION FUN_70021160 entry=70021160 sig=undefined4 __stdcall FUN_70021160(void)
70021160  56                   PUSH ESI
70021161  6800600270           PUSH 0x70026000
70021166  6a00                 PUSH 0x0
70021168  6a01                 PUSH 0x1
7002116a  6a00                 PUSH 0x0
7002116c  ff156c710270         CALL dword ptr [0x7002716c]
70021172  8bf0                 MOV ESI,EAX
70021174  85f6                 TEST ESI,ESI
70021176  7504                 JNZ 0x7002117c
70021178  33c0                 XOR EAX,EAX
7002117a  5e                   POP ESI
7002117b  c3                   RET
7002117c  6aff                 PUSH -0x1
7002117e  56                   PUSH ESI
7002117f  ff1570710270         CALL dword ptr [0x70027170]
70021185  56                   PUSH ESI
70021186  ff157c710270         CALL dword ptr [0x7002717c]
7002118c  b801000000           MOV EAX,0x1
70021191  5e                   POP ESI
70021192  c3                   RET
compiler_data_70021193:
70021193  db[13] 

; ==== FUNCTION FUN_700211a0 entry=700211a0 sig=undefined4 __cdecl FUN_700211a0(DWORD * param_1)
700211a0  83ec64               SUB ESP,0x64
700211a3  a130620270           MOV EAX,[0x70026230]
700211a8  53                   PUSH EBX
700211a9  56                   PUSH ESI
700211aa  57                   PUSH EDI
700211ab  33f6                 XOR ESI,ESI
700211ad  3bc6                 CMP EAX,ESI
700211af  0f85ad000000         JNZ 0x70021262
700211b5  6800600270           PUSH 0x70026000
700211ba  56                   PUSH ESI
700211bb  6800001000           PUSH 0x100000
700211c0  ff1574710270         CALL dword ptr [0x70027174]
700211c6  8bf8                 MOV EDI,EAX
700211c8  85ff                 TEST EDI,EDI
700211ca  7551                 JNZ 0x7002121d
700211cc  89742430             MOV dword ptr [ESP + 0x30],ESI
700211d0  89742434             MOV dword ptr [ESP + 0x34],ESI
700211d4  668974245e           MOV word ptr [ESP + 0x5e],SI
700211d9  89742438             MOV dword ptr [ESP + 0x38],ESI
700211dd  8d44241c             LEA EAX,[ESP + 0x1c]
700211e1  8d4c242c             LEA ECX,[ESP + 0x2c]
700211e5  89742458             MOV dword ptr [ESP + 0x58],ESI
700211e9  50                   PUSH EAX
700211ea  89742464             MOV dword ptr [ESP + 0x64],ESI
700211ee  51                   PUSH ECX
700211ef  c744243444000000     MOV dword ptr [ESP + 0x34],0x44
700211f7  56                   PUSH ESI
700211f8  56                   PUSH ESI
700211f9  6a20                 PUSH 0x20
700211fb  56                   PUSH ESI
700211fc  56                   PUSH ESI
700211fd  56                   PUSH ESI
700211fe  6818600270           PUSH 0x70026018
70021203  56                   PUSH ESI
70021204  ff1580710270         CALL dword ptr [0x70027180]
7002120a  85c0                 TEST EAX,EAX
7002120c  7509                 JNZ 0x70021217
7002120e  33c0                 XOR EAX,EAX
70021210  5f                   POP EDI
70021211  5e                   POP ESI
70021212  5b                   POP EBX
70021213  83c464               ADD ESP,0x64
70021216  c3                   RET
70021217  8b442424             MOV EAX,dword ptr [ESP + 0x24]
7002121b  eb29                 JMP 0x70021246
7002121d  6aff                 PUSH -0x1
7002121f  57                   PUSH EDI
70021220  ff1570710270         CALL dword ptr [0x70027170]
70021226  57                   PUSH EDI
70021227  ff157c710270         CALL dword ptr [0x7002717c]
7002122d  c744240c04000000     MOV dword ptr [ESP + 0xc],0x4
70021235  8d44240c             LEA EAX,[ESP + 0xc]
70021239  50                   PUSH EAX
7002123a  e841000000           CALL 0x70021280
7002123f  8b442414             MOV EAX,dword ptr [ESP + 0x14]
70021243  83c404               ADD ESP,0x4
70021246  8b4c2474             MOV ECX,dword ptr [ESP + 0x74]
7002124a  a330620270           MOV [0x70026230],EAX
7002124f  a130620270           MOV EAX,[0x70026230]
70021254  5f                   POP EDI
70021255  5e                   POP ESI
70021256  8901                 MOV dword ptr [ECX],EAX
70021258  b801000000           MOV EAX,0x1
7002125d  5b                   POP EBX
7002125e  83c464               ADD ESP,0x64
70021261  c3                   RET
70021262  a130620270           MOV EAX,[0x70026230]
70021267  8b4c2474             MOV ECX,dword ptr [ESP + 0x74]
7002126b  5f                   POP EDI
7002126c  5e                   POP ESI
7002126d  5b                   POP EBX
7002126e  8901                 MOV dword ptr [ECX],EAX
70021270  33c0                 XOR EAX,EAX
70021272  83c464               ADD ESP,0x64
70021275  c3                   RET
compiler_data_70021276:
70021276  db[10] 

; ==== FUNCTION FUN_70021280 entry=70021280 sig=bool __cdecl FUN_70021280(undefined4 * param_1)
70021280  83ec0c               SUB ESP,0xc
70021283  53                   PUSH EBX
70021284  56                   PUSH ESI
70021285  57                   PUSH EDI
70021286  8b356c710270         MOV ESI,dword ptr [0x7002716c]
7002128c  55                   PUSH EBP
7002128d  6860600270           PUSH 0x70026060
70021292  6a00                 PUSH 0x0
70021294  6a00                 PUSH 0x0
70021296  6a00                 PUSH 0x0
70021298  ffd6                 CALL ESI
7002129a  8bf8                 MOV EDI,EAX
7002129c  85ff                 TEST EDI,EDI
7002129e  750a                 JNZ 0x700212aa
700212a0  33c0                 XOR EAX,EAX
700212a2  5d                   POP EBP
700212a3  5f                   POP EDI
700212a4  5e                   POP ESI
700212a5  5b                   POP EBX
700212a6  83c40c               ADD ESP,0xc
700212a9  c3                   RET
700212aa  684c600270           PUSH 0x7002604c
700212af  6a00                 PUSH 0x0
700212b1  6a00                 PUSH 0x0
700212b3  6a00                 PUSH 0x0
700212b5  ffd6                 CALL ESI
700212b7  8bf0                 MOV ESI,EAX
700212b9  85f6                 TEST ESI,ESI
700212bb  7511                 JNZ 0x700212ce
700212bd  57                   PUSH EDI
700212be  ff157c710270         CALL dword ptr [0x7002717c]
700212c4  33c0                 XOR EAX,EAX
700212c6  5d                   POP EBP
700212c7  5f                   POP EDI
700212c8  5e                   POP ESI
700212c9  5b                   POP EBX
700212ca  83c40c               ADD ESP,0xc
700212cd  c3                   RET
700212ce  6838600270           PUSH 0x70026038
700212d3  6a0e                 PUSH 0xe
700212d5  6a00                 PUSH 0x0
700212d7  6a04                 PUSH 0x4
700212d9  6a00                 PUSH 0x0
700212db  6aff                 PUSH -0x1
700212dd  ff1590710270         CALL dword ptr [0x70027190]
700212e3  89442410             MOV dword ptr [ESP + 0x10],EAX
700212e7  85c0                 TEST EAX,EAX
700212e9  7516                 JNZ 0x70021301
700212eb  57                   PUSH EDI
700212ec  8b1d7c710270         MOV EBX,dword ptr [0x7002717c]
700212f2  ffd3                 CALL EBX
700212f4  56                   PUSH ESI
700212f5  ffd3                 CALL EBX
700212f7  33c0                 XOR EAX,EAX
700212f9  5d                   POP EBP
700212fa  5f                   POP EDI
700212fb  5e                   POP ESI
700212fc  5b                   POP EBX
700212fd  83c40c               ADD ESP,0xc
70021300  c3                   RET
70021301  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70021305  6a00                 PUSH 0x0
70021307  6a00                 PUSH 0x0
70021309  6a00                 PUSH 0x0
7002130b  681f000f00           PUSH 0xf001f
70021310  50                   PUSH EAX
70021311  ff158c710270         CALL dword ptr [0x7002718c]
70021317  8be8                 MOV EBP,EAX
70021319  85ed                 TEST EBP,EBP
7002131b  751d                 JNZ 0x7002133a
7002131d  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70021321  8b1d7c710270         MOV EBX,dword ptr [0x7002717c]
70021327  50                   PUSH EAX
70021328  ffd3                 CALL EBX
7002132a  57                   PUSH EDI
7002132b  ffd3                 CALL EBX
7002132d  56                   PUSH ESI
7002132e  ffd3                 CALL EBX
70021330  33c0                 XOR EAX,EAX
70021332  5d                   POP EBP
70021333  5f                   POP EDI
70021334  5e                   POP ESI
70021335  5b                   POP EBX
70021336  83c40c               ADD ESP,0xc
70021339  c3                   RET
7002133a  6828600270           PUSH 0x70026028
7002133f  6a00                 PUSH 0x0
70021341  6800001000           PUSH 0x100000
70021346  ff159c710270         CALL dword ptr [0x7002719c]
7002134c  89442414             MOV dword ptr [ESP + 0x14],EAX
70021350  85c0                 TEST EAX,EAX
70021352  7524                 JNZ 0x70021378
70021354  55                   PUSH EBP
70021355  ff1578710270         CALL dword ptr [0x70027178]
7002135b  8b442410             MOV EAX,dword ptr [ESP + 0x10]
7002135f  8b1d7c710270         MOV EBX,dword ptr [0x7002717c]
70021365  50                   PUSH EAX
70021366  ffd3                 CALL EBX
70021368  57                   PUSH EDI
70021369  ffd3                 CALL EBX
7002136b  56                   PUSH ESI
7002136c  ffd3                 CALL EBX
7002136e  33c0                 XOR EAX,EAX
70021370  5d                   POP EBP
70021371  5f                   POP EDI
70021372  5e                   POP ESI
70021373  5b                   POP EBX
70021374  83c40c               ADD ESP,0xc
70021377  c3                   RET
70021378  8b442414             MOV EAX,dword ptr [ESP + 0x14]
7002137c  6aff                 PUSH -0x1
7002137e  50                   PUSH EAX
7002137f  ff1570710270         CALL dword ptr [0x70027170]
70021385  8b5c2420             MOV EBX,dword ptr [ESP + 0x20]
70021389  8b03                 MOV EAX,dword ptr [EBX]
7002138b  894500               MOV dword ptr [EBP],EAX
7002138e  57                   PUSH EDI
7002138f  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
70021392  894d04               MOV dword ptr [EBP + 0x4],ECX
70021395  8b5308               MOV EDX,dword ptr [EBX + 0x8]
70021398  895508               MOV dword ptr [EBP + 0x8],EDX
7002139b  668b430c             MOV AX,word ptr [EBX + 0xc]
7002139f  6689450c             MOV word ptr [EBP + 0xc],AX
700213a3  ff1584710270         CALL dword ptr [0x70027184]
700213a9  85c0                 TEST EAX,EAX
700213ab  742c                 JZ 0x700213d9
700213ad  6aff                 PUSH -0x1
700213af  56                   PUSH ESI
700213b0  ff1570710270         CALL dword ptr [0x70027170]
700213b6  8b4500               MOV EAX,dword ptr [EBP]
700213b9  8903                 MOV dword ptr [EBX],EAX
700213bb  c744241801000000     MOV dword ptr [ESP + 0x18],0x1
700213c3  8b4d04               MOV ECX,dword ptr [EBP + 0x4]
700213c6  894b04               MOV dword ptr [EBX + 0x4],ECX
700213c9  8b5508               MOV EDX,dword ptr [EBP + 0x8]
700213cc  895308               MOV dword ptr [EBX + 0x8],EDX
700213cf  668b450c             MOV AX,word ptr [EBP + 0xc]
700213d3  6689430c             MOV word ptr [EBX + 0xc],AX
700213d7  eb08                 JMP 0x700213e1
700213d9  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
700213e1  8b442414             MOV EAX,dword ptr [ESP + 0x14]
700213e5  50                   PUSH EAX
700213e6  ff1588710270         CALL dword ptr [0x70027188]
700213ec  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
700213f0  8b1d7c710270         MOV EBX,dword ptr [0x7002717c]
700213f6  51                   PUSH ECX
700213f7  ffd3                 CALL EBX
700213f9  57                   PUSH EDI
700213fa  ffd3                 CALL EBX
700213fc  56                   PUSH ESI
700213fd  ffd3                 CALL EBX
700213ff  55                   PUSH EBP
70021400  8b2d78710270         MOV EBP,dword ptr [0x70027178]
70021406  ffd5                 CALL EBP
70021408  8b442410             MOV EAX,dword ptr [ESP + 0x10]
7002140c  50                   PUSH EAX
7002140d  ffd3                 CALL EBX
7002140f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
70021413  5d                   POP EBP
70021414  5f                   POP EDI
70021415  5e                   POP ESI
70021416  5b                   POP EBX
70021417  83c40c               ADD ESP,0xc
7002141a  c3                   RET
compiler_data_7002141b:
7002141b  db[5] 

; ==== FUNCTION FUN_70021420 entry=70021420 sig=undefined4 __cdecl FUN_70021420(undefined2 param_1)
70021420  83ec10               SUB ESP,0x10
70021423  ff1594710270         CALL dword ptr [0x70027194]
70021429  8d542400             LEA EDX,[ESP]
7002142d  33c9                 XOR ECX,ECX
7002142f  890a                 MOV dword ptr [EDX],ECX
70021431  894a04               MOV dword ptr [EDX + 0x4],ECX
70021434  52                   PUSH EDX
70021435  894a08               MOV dword ptr [EDX + 0x8],ECX
70021438  66894a0c             MOV word ptr [EDX + 0xc],CX
7002143c  c744240402000000     MOV dword ptr [ESP + 0x4],0x2
70021444  89442408             MOV dword ptr [ESP + 0x8],EAX
70021448  668b442418           MOV AX,word ptr [ESP + 0x18]
7002144d  668944240c           MOV word ptr [ESP + 0xc],AX
70021452  e829feffff           CALL 0x70021280
70021457  83c404               ADD ESP,0x4
7002145a  85c0                 TEST EAX,EAX
7002145c  7408                 JZ 0x70021466
7002145e  8b44240a             MOV EAX,dword ptr [ESP + 0xa]
70021462  83c410               ADD ESP,0x10
70021465  c3                   RET
70021466  b805400080           MOV EAX,0x80004005
7002146b  83c410               ADD ESP,0x10
7002146e  c3                   RET
compiler_data_7002146f:
7002146f  db[1] 

; ==== FUNCTION FUN_70021470 entry=70021470 sig=undefined __cdecl FUN_70021470(undefined2 param_1)
70021470  83ec10               SUB ESP,0x10
70021473  ff1594710270         CALL dword ptr [0x70027194]
70021479  8d4c2400             LEA ECX,[ESP]
7002147d  89442404             MOV dword ptr [ESP + 0x4],EAX
70021481  668b442414           MOV AX,word ptr [ESP + 0x14]
70021486  51                   PUSH ECX
70021487  c744240403000000     MOV dword ptr [ESP + 0x4],0x3
7002148f  668944240c           MOV word ptr [ESP + 0xc],AX
70021494  e8e7fdffff           CALL 0x70021280
70021499  83c414               ADD ESP,0x14
7002149c  c3                   RET
compiler_data_7002149d:
7002149d  db[3] 

; ==== FUNCTION FUN_700214a0 entry=700214a0 sig=undefined __cdecl FUN_700214a0(uint * param_1, uint param_2)
700214a0  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
700214a4  8b442404             MOV EAX,dword ptr [ESP + 0x4]
700214a8  81c90000b0fa         OR ECX,0xfab00000
700214ae  8908                 MOV dword ptr [EAX],ECX
700214b0  c3                   RET
compiler_data_700214b1:
700214b1  db[15] 

; ==== FUNCTION FUN_700214c0 entry=700214c0 sig=undefined __stdcall FUN_700214c0(int * param_1)
700214c0  83ec20               SUB ESP,0x20
700214c3  c744240810000000     MOV dword ptr [ESP + 0x8],0x10
700214cb  53                   PUSH EBX
700214cc  56                   PUSH ESI
700214cd  57                   PUSH EDI
700214ce  be00040000           MOV ESI,0x400
700214d3  55                   PUSH EBP
700214d4  bff4000000           MOV EDI,0xf4
700214d9  8d442410             LEA EAX,[ESP + 0x10]
700214dd  6a01                 PUSH 0x1
700214df  8d4c2418             LEA ECX,[ESP + 0x18]
700214e3  50                   PUSH EAX
700214e4  8b5c243c             MOV EBX,dword ptr [ESP + 0x3c]
700214e8  51                   PUSH ECX
700214e9  897c241c             MOV dword ptr [ESP + 0x1c],EDI
700214ed  53                   PUSH EBX
700214ee  8b03                 MOV EAX,dword ptr [EBX]
700214f0  ff5030               CALL dword ptr [EAX + 0x30]
700214f3  85c0                 TEST EAX,EAX
700214f5  0f8c6a010000         JL 0x70021665
700214fb  8b442410             MOV EAX,dword ptr [ESP + 0x10]
700214ff  3bc7                 CMP EAX,EDI
70021501  0f855e010000         JNZ 0x70021665
70021507  8b442414             MOV EAX,dword ptr [ESP + 0x14]
7002150b  6880600270           PUSH 0x70026080
70021510  8b08                 MOV ECX,dword ptr [EAX]
70021512  894c2420             MOV dword ptr [ESP + 0x20],ECX
70021516  ff15b0710270         CALL dword ptr [0x700271b0]
7002151c  56                   PUSH ESI
7002151d  e85e2e0000           CALL 0x70024380
70021522  83c404               ADD ESP,0x4
70021525  8bf8                 MOV EDI,EAX
70021527  6880600270           PUSH 0x70026080
7002152c  ff1598710270         CALL dword ptr [0x70027198]
70021532  85ff                 TEST EDI,EDI
70021534  753e                 JNZ 0x70021574
70021536  6a00                 PUSH 0x0
70021538  ff15d0710270         CALL dword ptr [0x700271d0]
7002153e  33c0                 XOR EAX,EAX
70021540  5d                   POP EBP
70021541  5f                   POP EDI
70021542  5e                   POP ESI
70021543  5b                   POP EBX
70021544  83c420               ADD ESP,0x20
70021547  c20400               RET 0x4
7002154a  8d442420             LEA EAX,[ESP + 0x20]
7002154e  50                   PUSH EAX
7002154f  57                   PUSH EDI
70021550  e8cb290000           CALL 0x70023f20
70021555  eb0b                 JMP 0x70021562
70021557  8d442420             LEA EAX,[ESP + 0x20]
7002155b  50                   PUSH EAX
7002155c  57                   PUSH EDI
7002155d  e8ee290000           CALL 0x70023f50
70021562  83c408               ADD ESP,0x8
70021565  57                   PUSH EDI
70021566  83ed14               SUB EBP,0x14
70021569  55                   PUSH EBP
7002156a  8d4714               LEA EAX,[EDI + 0x14]
7002156d  50                   PUSH EAX
7002156e  8b2b                 MOV EBP,dword ptr [EBX]
70021570  53                   PUSH EBX
70021571  ff5524               CALL dword ptr [EBP + 0x24]
70021574  8d442418             LEA EAX,[ESP + 0x18]
70021578  8d4c2420             LEA ECX,[ESP + 0x20]
7002157c  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
70021580  50                   PUSH EAX
70021581  51                   PUSH ECX
70021582  6a00                 PUSH 0x0
70021584  56                   PUSH ESI
70021585  57                   PUSH EDI
70021586  52                   PUSH EDX
70021587  e8ac2e0000           CALL 0x70024438
7002158c  83f8ff               CMP EAX,-0x1
7002158f  8be8                 MOV EBP,EAX
70021591  7444                 JZ 0x700215d7
70021593  3bf5                 CMP ESI,EBP
70021595  7444                 JZ 0x700215db
70021597  83fd04               CMP EBP,0x4
7002159a  722f                 JC 0x700215cb
7002159c  8b07                 MOV EAX,dword ptr [EDI]
7002159e  250000f0ff           AND EAX,0xfff00000
700215a3  3d0000b0fa           CMP EAX,0xfab00000
700215a8  740e                 JZ 0x700215b8
700215aa  3d0000b0ca           CMP EAX,0xcab00000
700215af  751a                 JNZ 0x700215cb
700215b1  3d0000b0fa           CMP EAX,0xfab00000
700215b6  75ad                 JNZ 0x70021565
700215b8  8b442414             MOV EAX,dword ptr [ESP + 0x14]
700215bc  8b4040               MOV EAX,dword ptr [EAX + 0x40]
700215bf  83f802               CMP EAX,0x2
700215c2  7486                 JZ 0x7002154a
700215c4  83f806               CMP EAX,0x6
700215c7  748e                 JZ 0x70021557
700215c9  eb9a                 JMP 0x70021565
700215cb  6a00                 PUSH 0x0
700215cd  8b03                 MOV EAX,dword ptr [EBX]
700215cf  55                   PUSH EBP
700215d0  57                   PUSH EDI
700215d1  53                   PUSH EBX
700215d2  ff5024               CALL dword ptr [EAX + 0x24]
700215d5  eb9d                 JMP 0x70021574
700215d7  3bf5                 CMP ESI,EBP
700215d9  7507                 JNZ 0x700215e2
700215db  b838270000           MOV EAX,0x2738
700215e0  eb05                 JMP 0x700215e7
700215e2  e8452e0000           CALL 0x7002442c
700215e7  3d38270000           CMP EAX,0x2738
700215ec  7540                 JNZ 0x7002162e
700215ee  03f6                 ADD ESI,ESI
700215f0  6880600270           PUSH 0x70026080
700215f5  ff15b0710270         CALL dword ptr [0x700271b0]
700215fb  56                   PUSH ESI
700215fc  57                   PUSH EDI
700215fd  e8be2d0000           CALL 0x700243c0
70021602  83c408               ADD ESP,0x8
70021605  8bf8                 MOV EDI,EAX
70021607  6880600270           PUSH 0x70026080
7002160c  ff1598710270         CALL dword ptr [0x70027198]
70021612  85ff                 TEST EDI,EDI
70021614  0f855affffff         JNZ 0x70021574
7002161a  6a00                 PUSH 0x0
7002161c  ff15d0710270         CALL dword ptr [0x700271d0]
70021622  33c0                 XOR EAX,EAX
70021624  5d                   POP EBP
70021625  5f                   POP EDI
70021626  5e                   POP ESI
70021627  5b                   POP EBX
70021628  83c420               ADD ESP,0x20
7002162b  c20400               RET 0x4
7002162e  6880600270           PUSH 0x70026080
70021633  ff15b0710270         CALL dword ptr [0x700271b0]
70021639  85ff                 TEST EDI,EDI
7002163b  7409                 JZ 0x70021646
7002163d  57                   PUSH EDI
7002163e  e85d2d0000           CALL 0x700243a0
70021643  83c404               ADD ESP,0x4
70021646  6880600270           PUSH 0x70026080
7002164b  ff1598710270         CALL dword ptr [0x70027198]
70021651  6a00                 PUSH 0x0
70021653  ff15d0710270         CALL dword ptr [0x700271d0]
70021659  33c0                 XOR EAX,EAX
7002165b  5d                   POP EBP
7002165c  5f                   POP EDI
7002165d  5e                   POP ESI
7002165e  5b                   POP EBX
7002165f  83c420               ADD ESP,0x20
70021662  c20400               RET 0x4
70021665  6a00                 PUSH 0x0
70021667  ff15d0710270         CALL dword ptr [0x700271d0]
7002166d  33c0                 XOR EAX,EAX
7002166f  5d                   POP EBP
70021670  5f                   POP EDI
70021671  5e                   POP ESI
70021672  5b                   POP EBX
70021673  83c420               ADD ESP,0x20
70021676  c20400               RET 0x4
compiler_data_70021679:
70021679  db[7] 

; ==== FUNCTION FUN_70021680 entry=70021680 sig=undefined4 __cdecl FUN_70021680(int * param_1, uint * param_2, uint param_3)
70021680  53                   PUSH EBX
70021681  56                   PUSH ESI
70021682  57                   PUSH EDI
70021683  55                   PUSH EBP
70021684  33ff                 XOR EDI,EDI
70021686  6880600270           PUSH 0x70026080
7002168b  ff15b0710270         CALL dword ptr [0x700271b0]
70021691  8b742414             MOV ESI,dword ptr [ESP + 0x14]
70021695  8b06                 MOV EAX,dword ptr [ESI]
70021697  85c0                 TEST EAX,EAX
70021699  7520                 JNZ 0x700216bb
7002169b  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
7002169f  55                   PUSH EBP
700216a0  e8db2c0000           CALL 0x70024380
700216a5  83c404               ADD ESP,0x4
700216a8  8906                 MOV dword ptr [ESI],EAX
700216aa  85c0                 TEST EAX,EAX
700216ac  7507                 JNZ 0x700216b5
700216ae  bf0e000780           MOV EDI,0x8007000e
700216b3  eb2b                 JMP 0x700216e0
700216b5  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
700216b9  eb23                 JMP 0x700216de
700216bb  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
700216bf  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
700216c3  392b                 CMP dword ptr [EBX],EBP
700216c5  7319                 JNC 0x700216e0
700216c7  55                   PUSH EBP
700216c8  50                   PUSH EAX
700216c9  e8f22c0000           CALL 0x700243c0
700216ce  83c408               ADD ESP,0x8
700216d1  85c0                 TEST EAX,EAX
700216d3  7507                 JNZ 0x700216dc
700216d5  bf0e000780           MOV EDI,0x8007000e
700216da  eb04                 JMP 0x700216e0
700216dc  8906                 MOV dword ptr [ESI],EAX
700216de  892b                 MOV dword ptr [EBX],EBP
700216e0  6880600270           PUSH 0x70026080
700216e5  ff1598710270         CALL dword ptr [0x70027198]
700216eb  8bc7                 MOV EAX,EDI
700216ed  5d                   POP EBP
700216ee  5f                   POP EDI
700216ef  5e                   POP ESI
700216f0  5b                   POP EBX
700216f1  c3                   RET
compiler_data_700216f2:
700216f2  db[14] 

; ==== FUNCTION FUN_70021700 entry=70021700 sig=undefined4 __stdcall FUN_70021700(void)
70021700  83ec38               SUB ESP,0x38
70021703  8d442404             LEA EAX,[ESP + 0x4]
70021707  53                   PUSH EBX
70021708  55                   PUSH EBP
70021709  6a32                 PUSH 0x32
7002170b  50                   PUSH EAX
7002170c  e8332d0000           CALL 0x70024444
70021711  85c0                 TEST EAX,EAX
70021713  740d                 JZ 0x70021722
70021715  e8122d0000           CALL 0x7002442c
7002171a  33c0                 XOR EAX,EAX
7002171c  5d                   POP EBP
7002171d  5b                   POP EBX
7002171e  83c438               ADD ESP,0x38
70021721  c3                   RET
70021722  8d44240c             LEA EAX,[ESP + 0xc]
70021726  50                   PUSH EAX
70021727  e8122d0000           CALL 0x7002443e
7002172c  85c0                 TEST EAX,EAX
7002172e  750d                 JNZ 0x7002173d
70021730  e8f72c0000           CALL 0x7002442c
70021735  33c0                 XOR EAX,EAX
70021737  5d                   POP EBP
70021738  5b                   POP EBX
70021739  83c438               ADD ESP,0x38
7002173c  c3                   RET
7002173d  8b480c               MOV ECX,dword ptr [EAX + 0xc]
70021740  833900               CMP dword ptr [ECX],0x0
70021743  741e                 JZ 0x70021763
70021745  33d2                 XOR EDX,EDX
70021747  8b480c               MOV ECX,dword ptr [EAX + 0xc]
7002174a  8b1c11               MOV EBX,dword ptr [ECX + EDX*0x1]
7002174d  8b4c2448             MOV ECX,dword ptr [ESP + 0x48]
70021751  8b2b                 MOV EBP,dword ptr [EBX]
70021753  3be9                 CMP EBP,ECX
70021755  7414                 JZ 0x7002176b
70021757  83c204               ADD EDX,0x4
7002175a  8b480c               MOV ECX,dword ptr [EAX + 0xc]
7002175d  833c1100             CMP dword ptr [ECX + EDX*0x1],0x0
70021761  75e4                 JNZ 0x70021747
70021763  33c0                 XOR EAX,EAX
70021765  5d                   POP EBP
70021766  5b                   POP EBX
70021767  83c438               ADD ESP,0x38
7002176a  c3                   RET
7002176b  b801000000           MOV EAX,0x1
70021770  5d                   POP EBP
70021771  5b                   POP EBX
70021772  83c438               ADD ESP,0x38
70021775  c3                   RET
compiler_data_70021776:
70021776  db[10] 

; ==== FUNCTION FUN_70021780 entry=70021780 sig=undefined4 __cdecl FUN_70021780(undefined4 param_1, undefined4 param_2)
70021780  8b542408             MOV EDX,dword ptr [ESP + 0x8]
70021784  83ec14               SUB ESP,0x14
70021787  8d442400             LEA EAX,[ESP]
7002178b  8d4c2404             LEA ECX,[ESP + 0x4]
7002178f  c744240010000000     MOV dword ptr [ESP],0x10
70021797  50                   PUSH EAX
70021798  51                   PUSH ECX
70021799  52                   PUSH EDX
7002179a  e8ab2c0000           CALL 0x7002444a
7002179f  83f8ff               CMP EAX,-0x1
700217a2  7505                 JNZ 0x700217a9
700217a4  e8832c0000           CALL 0x7002442c
700217a9  668b4c2406           MOV CX,word ptr [ESP + 0x6]
700217ae  8b442418             MOV EAX,dword ptr [ESP + 0x18]
700217b2  6639485e             CMP word ptr [EAX + 0x5e],CX
700217b6  7529                 JNZ 0x700217e1
700217b8  8b442410             MOV EAX,dword ptr [ESP + 0x10]
700217bc  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
700217c0  8b542408             MOV EDX,dword ptr [ESP + 0x8]
700217c4  50                   PUSH EAX
700217c5  8b442408             MOV EAX,dword ptr [ESP + 0x8]
700217c9  51                   PUSH ECX
700217ca  52                   PUSH EDX
700217cb  50                   PUSH EAX
700217cc  e82fffffff           CALL 0x70021700
700217d1  83c410               ADD ESP,0x10
700217d4  85c0                 TEST EAX,EAX
700217d6  7409                 JZ 0x700217e1
700217d8  b801000000           MOV EAX,0x1
700217dd  83c414               ADD ESP,0x14
700217e0  c3                   RET
700217e1  33c0                 XOR EAX,EAX
700217e3  83c414               ADD ESP,0x14
700217e6  c3                   RET
compiler_data_700217e7:
700217e7  db[9] 

; ==== FUNCTION FUN_700217f0 entry=700217f0 sig=int __cdecl FUN_700217f0(int param_1, int param_2)
700217f0  83ec08               SUB ESP,0x8
700217f3  53                   PUSH EBX
700217f4  56                   PUSH ESI
700217f5  57                   PUSH EDI
700217f6  33db                 XOR EBX,EBX
700217f8  55                   PUSH EBP
700217f9  33ff                 XOR EDI,EDI
700217fb  897c2410             MOV dword ptr [ESP + 0x10],EDI
700217ff  6880600270           PUSH 0x70026080
70021804  ff15b0710270         CALL dword ptr [0x700271b0]
7002180a  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
7002180e  395e18               CMP dword ptr [ESI + 0x18],EBX
70021811  742e                 JZ 0x70021841
70021813  33c9                 XOR ECX,ECX
70021815  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
70021819  85db                 TEST EBX,EBX
7002181b  0f858c000000         JNZ 0x700218ad
70021821  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
70021824  03c1                 ADD EAX,ECX
70021826  8338ff               CMP dword ptr [EAX],-0x1
70021829  7509                 JNZ 0x70021834
7002182b  bb01000000           MOV EBX,0x1
70021830  8928                 MOV dword ptr [EAX],EBP
70021832  eb04                 JMP 0x70021838
70021834  83c104               ADD ECX,0x4
70021837  47                   INC EDI
70021838  8b4618               MOV EAX,dword ptr [ESI + 0x18]
7002183b  3bc7                 CMP EAX,EDI
7002183d  77da                 JA 0x70021819
7002183f  eb04                 JMP 0x70021845
70021841  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
70021845  85db                 TEST EBX,EBX
70021847  7564                 JNZ 0x700218ad
70021849  8b4618               MOV EAX,dword ptr [ESI + 0x18]
7002184c  8d7e1c               LEA EDI,[ESI + 0x1c]
7002184f  c1e002               SHL EAX,0x2
70021852  8d4c2414             LEA ECX,[ESP + 0x14]
70021856  89442414             MOV dword ptr [ESP + 0x14],EAX
7002185a  83c040               ADD EAX,0x40
7002185d  50                   PUSH EAX
7002185e  51                   PUSH ECX
7002185f  57                   PUSH EDI
70021860  e81bfeffff           CALL 0x70021680
70021865  8944241c             MOV dword ptr [ESP + 0x1c],EAX
70021869  83c40c               ADD ESP,0xc
7002186c  85c0                 TEST EAX,EAX
7002186e  7c5c                 JL 0x700218cc
70021870  8b4618               MOV EAX,dword ptr [ESI + 0x18]
70021873  8d4801               LEA ECX,[EAX + 0x1]
70021876  83c010               ADD EAX,0x10
70021879  3bc1                 CMP EAX,ECX
7002187b  761f                 JBE 0x7002189c
7002187d  8d148d00000000       LEA EDX,[ECX*0x4 + 0x0]
70021884  8b07                 MOV EAX,dword ptr [EDI]
70021886  83c204               ADD EDX,0x4
70021889  41                   INC ECX
7002188a  c74410fcffffffff     MOV dword ptr [EAX + EDX*0x1 + -0x4],0xffffffff
70021892  8b4618               MOV EAX,dword ptr [ESI + 0x18]
70021895  83c010               ADD EAX,0x10
70021898  3bc1                 CMP EAX,ECX
7002189a  77e8                 JA 0x70021884
7002189c  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
7002189f  8b07                 MOV EAX,dword ptr [EDI]
700218a1  892c88               MOV dword ptr [EAX + ECX*0x4],EBP
700218a4  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
700218a7  83c110               ADD ECX,0x10
700218aa  894e18               MOV dword ptr [ESI + 0x18],ECX
700218ad  8b4630               MOV EAX,dword ptr [ESI + 0x30]
700218b0  85c0                 TEST EAX,EAX
700218b2  7418                 JZ 0x700218cc
700218b4  55                   PUSH EBP
700218b5  56                   PUSH ESI
700218b6  e8c5feffff           CALL 0x70021780
700218bb  83c408               ADD ESP,0x8
700218be  85c0                 TEST EAX,EAX
700218c0  740a                 JZ 0x700218cc
700218c2  8b4630               MOV EAX,dword ptr [ESI + 0x30]
700218c5  50                   PUSH EAX
700218c6  ff1584710270         CALL dword ptr [0x70027184]
700218cc  6880600270           PUSH 0x70026080
700218d1  ff1598710270         CALL dword ptr [0x70027198]
700218d7  8b442410             MOV EAX,dword ptr [ESP + 0x10]
700218db  5d                   POP EBP
700218dc  5f                   POP EDI
700218dd  5e                   POP ESI
700218de  5b                   POP EBX
700218df  83c408               ADD ESP,0x8
700218e2  c3                   RET
compiler_data_700218e3:
700218e3  db[13] 

; ==== FUNCTION FUN_700218f0 entry=700218f0 sig=undefined __cdecl FUN_700218f0(int param_1, int param_2)
700218f0  53                   PUSH EBX
700218f1  56                   PUSH ESI
700218f2  57                   PUSH EDI
700218f3  33db                 XOR EBX,EBX
700218f5  55                   PUSH EBP
700218f6  33ff                 XOR EDI,EDI
700218f8  6880600270           PUSH 0x70026080
700218fd  ff15b0710270         CALL dword ptr [0x700271b0]
70021903  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
70021907  395918               CMP dword ptr [ECX + 0x18],EBX
7002190a  742d                 JZ 0x70021939
7002190c  33d2                 XOR EDX,EDX
7002190e  8b742418             MOV ESI,dword ptr [ESP + 0x18]
70021912  85db                 TEST EBX,EBX
70021914  7527                 JNZ 0x7002193d
70021916  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
70021919  03c2                 ADD EAX,EDX
7002191b  3930                 CMP dword ptr [EAX],ESI
7002191d  750d                 JNZ 0x7002192c
7002191f  bb01000000           MOV EBX,0x1
70021924  c700ffffffff         MOV dword ptr [EAX],0xffffffff
7002192a  eb04                 JMP 0x70021930
7002192c  83c204               ADD EDX,0x4
7002192f  47                   INC EDI
70021930  8b4118               MOV EAX,dword ptr [ECX + 0x18]
70021933  3bc7                 CMP EAX,EDI
70021935  77db                 JA 0x70021912
70021937  eb04                 JMP 0x7002193d
70021939  8b742418             MOV ESI,dword ptr [ESP + 0x18]
7002193d  6880600270           PUSH 0x70026080
70021942  ff1598710270         CALL dword ptr [0x70027198]
70021948  6a00                 PUSH 0x0
7002194a  6a01                 PUSH 0x1
7002194c  56                   PUSH ESI
7002194d  e89e210000           CALL 0x70023af0
70021952  83c40c               ADD ESP,0xc
70021955  5d                   POP EBP
70021956  5f                   POP EDI
70021957  5e                   POP ESI
70021958  5b                   POP EBX
70021959  c3                   RET
compiler_data_7002195a:
7002195a  db[6] 

; ==== FUNCTION FUN_70021960 entry=70021960 sig=int __cdecl FUN_70021960(int * param_1, int param_2, int param_3, int * param_4, uint * param_5)
70021960  83ec20               SUB ESP,0x20
70021963  c744240810000000     MOV dword ptr [ESP + 0x8],0x10
7002196b  53                   PUSH EBX
7002196c  56                   PUSH ESI
7002196d  8d74240c             LEA ESI,[ESP + 0xc]
70021971  57                   PUSH EDI
70021972  8b5c2438             MOV EBX,dword ptr [ESP + 0x38]
70021976  55                   PUSH EBP
70021977  33ed                 XOR EBP,EBP
70021979  6a00                 PUSH 0x0
7002197b  6a04                 PUSH 0x4
7002197d  56                   PUSH ESI
7002197e  53                   PUSH EBX
7002197f  e8cc2a0000           CALL 0x70024450
70021984  85c0                 TEST EAX,EAX
70021986  7418                 JZ 0x700219a0
70021988  03e8                 ADD EBP,EAX
7002198a  83f8ff               CMP EAX,-0x1
7002198d  7402                 JZ 0x70021991
7002198f  03f0                 ADD ESI,EAX
70021991  83fd04               CMP EBP,0x4
70021994  72e3                 JC 0x70021979
70021996  83f8ff               CMP EAX,-0x1
70021999  750c                 JNZ 0x700219a7
7002199b  e964010000           JMP 0x70021b04
700219a0  33f6                 XOR ESI,ESI
700219a2  e967010000           JMP 0x70021b0e
700219a7  8b442414             MOV EAX,dword ptr [ESP + 0x14]
700219ab  250000f0ff           AND EAX,0xfff00000
700219b0  3d0000b0fa           CMP EAX,0xfab00000
700219b5  740b                 JZ 0x700219c2
700219b7  3d0000b0ca           CMP EAX,0xcab00000
700219bc  0f8547010000         JNZ 0x70021b09
700219c2  8b442414             MOV EAX,dword ptr [ESP + 0x14]
700219c6  25ffff0f00           AND EAX,0xfffff
700219cb  89442410             MOV dword ptr [ESP + 0x10],EAX
700219cf  8944241c             MOV dword ptr [ESP + 0x1c],EAX
700219d3  750a                 JNZ 0x700219df
700219d5  33c0                 XOR EAX,EAX
700219d7  5d                   POP EBP
700219d8  5f                   POP EDI
700219d9  5e                   POP ESI
700219da  5b                   POP EBX
700219db  83c420               ADD ESP,0x20
700219de  c3                   RET
700219df  8b442410             MOV EAX,dword ptr [ESP + 0x10]
700219e3  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
700219e7  8b542440             MOV EDX,dword ptr [ESP + 0x40]
700219eb  50                   PUSH EAX
700219ec  51                   PUSH ECX
700219ed  52                   PUSH EDX
700219ee  e88dfcffff           CALL 0x70021680
700219f3  83c40c               ADD ESP,0xc
700219f6  8bf0                 MOV ESI,EAX
700219f8  85f6                 TEST ESI,ESI
700219fa  0f8c0e010000         JL 0x70021b0e
70021a00  8d742414             LEA ESI,[ESP + 0x14]
70021a04  8b442440             MOV EAX,dword ptr [ESP + 0x40]
70021a08  8bcd                 MOV ECX,EBP
70021a0a  c1e902               SHR ECX,0x2
70021a0d  8b38                 MOV EDI,dword ptr [EAX]
70021a0f  f3a5                 MOVSD.REP ES:EDI,ESI
70021a11  8bcd                 MOV ECX,EBP
70021a13  83e103               AND ECX,0x3
70021a16  f3a4                 MOVSB.REP ES:EDI,ESI
70021a18  8b442440             MOV EAX,dword ptr [ESP + 0x40]
70021a1c  8b542410             MOV EDX,dword ptr [ESP + 0x10]
70021a20  2bd5                 SUB EDX,EBP
70021a22  33ff                 XOR EDI,EDI
70021a24  8b30                 MOV ESI,dword ptr [EAX]
70021a26  89542410             MOV dword ptr [ESP + 0x10],EDX
70021a2a  03f5                 ADD ESI,EBP
70021a2c  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70021a30  6a00                 PUSH 0x0
70021a32  2bc7                 SUB EAX,EDI
70021a34  50                   PUSH EAX
70021a35  56                   PUSH ESI
70021a36  53                   PUSH EBX
70021a37  e8142a0000           CALL 0x70024450
70021a3c  85c0                 TEST EAX,EAX
70021a3e  0f84c5000000         JZ 0x70021b09
70021a44  03f8                 ADD EDI,EAX
70021a46  83f8ff               CMP EAX,-0x1
70021a49  0f84b5000000         JZ 0x70021b04
70021a4f  03f0                 ADD ESI,EAX
70021a51  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70021a55  3bc7                 CMP EAX,EDI
70021a57  77d3                 JA 0x70021a2c
70021a59  8b442440             MOV EAX,dword ptr [ESP + 0x40]
70021a5d  8b08                 MOV ECX,dword ptr [EAX]
70021a5f  8b01                 MOV EAX,dword ptr [ECX]
70021a61  250000f0ff           AND EAX,0xfff00000
70021a66  3d0000b0fa           CMP EAX,0xfab00000
70021a6b  0f8589000000         JNZ 0x70021afa
70021a71  8d442418             LEA EAX,[ESP + 0x18]
70021a75  8d4c2420             LEA ECX,[ESP + 0x20]
70021a79  50                   PUSH EAX
70021a7a  51                   PUSH ECX
70021a7b  53                   PUSH EBX
70021a7c  e8c9290000           CALL 0x7002444a
70021a81  83f8ff               CMP EAX,-0x1
70021a84  7505                 JNZ 0x70021a8b
70021a86  e8a1290000           CALL 0x7002442c
70021a8b  8b442438             MOV EAX,dword ptr [ESP + 0x38]
70021a8f  8b4040               MOV EAX,dword ptr [EAX + 0x40]
70021a92  83f802               CMP EAX,0x2
70021a95  7407                 JZ 0x70021a9e
70021a97  83f806               CMP EAX,0x6
70021a9a  7415                 JZ 0x70021ab1
70021a9c  eb27                 JMP 0x70021ac5
70021a9e  8d442420             LEA EAX,[ESP + 0x20]
70021aa2  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
70021aa6  50                   PUSH EAX
70021aa7  8b11                 MOV EDX,dword ptr [ECX]
70021aa9  52                   PUSH EDX
70021aaa  e871240000           CALL 0x70023f20
70021aaf  eb11                 JMP 0x70021ac2
70021ab1  8d442420             LEA EAX,[ESP + 0x20]
70021ab5  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
70021ab9  50                   PUSH EAX
70021aba  8b11                 MOV EDX,dword ptr [ECX]
70021abc  52                   PUSH EDX
70021abd  e88e240000           CALL 0x70023f50
70021ac2  83c408               ADD ESP,0x8
70021ac5  6880600270           PUSH 0x70026080
70021aca  ff1598710270         CALL dword ptr [0x70027198]
70021ad0  8b442440             MOV EAX,dword ptr [ESP + 0x40]
70021ad4  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
70021ad8  83e914               SUB ECX,0x14
70021adb  8b00                 MOV EAX,dword ptr [EAX]
70021add  50                   PUSH EAX
70021ade  51                   PUSH ECX
70021adf  83c014               ADD EAX,0x14
70021ae2  50                   PUSH EAX
70021ae3  8b442440             MOV EAX,dword ptr [ESP + 0x40]
70021ae7  50                   PUSH EAX
70021ae8  8b18                 MOV EBX,dword ptr [EAX]
70021aea  ff5324               CALL dword ptr [EBX + 0x24]
70021aed  6880600270           PUSH 0x70026080
70021af2  8b2db0710270         MOV EBP,dword ptr [0x700271b0]
70021af8  ffd5                 CALL EBP
70021afa  33c0                 XOR EAX,EAX
70021afc  5d                   POP EBP
70021afd  5f                   POP EDI
70021afe  5e                   POP ESI
70021aff  5b                   POP EBX
70021b00  83c420               ADD ESP,0x20
70021b03  c3                   RET
70021b04  e823290000           CALL 0x7002442c
70021b09  beffff0080           MOV ESI,0x8000ffff
70021b0e  8b442438             MOV EAX,dword ptr [ESP + 0x38]
70021b12  53                   PUSH EBX
70021b13  50                   PUSH EAX
70021b14  e8d7fdffff           CALL 0x700218f0
70021b19  83c408               ADD ESP,0x8
70021b1c  8bc6                 MOV EAX,ESI
70021b1e  5d                   POP EBP
70021b1f  5f                   POP EDI
70021b20  5e                   POP ESI
70021b21  5b                   POP EBX
70021b22  83c420               ADD ESP,0x20
70021b25  c3                   RET
compiler_data_70021b26:
70021b26  db[10] 

; ==== FUNCTION FUN_70021b30 entry=70021b30 sig=undefined __cdecl FUN_70021b30(int param_1)
70021b30  53                   PUSH EBX
70021b31  56                   PUSH ESI
70021b32  57                   PUSH EDI
70021b33  6880600270           PUSH 0x70026080
70021b38  33ff                 XOR EDI,EDI
70021b3a  ff15b0710270         CALL dword ptr [0x700271b0]
70021b40  8b742410             MOV ESI,dword ptr [ESP + 0x10]
70021b44  397e18               CMP dword ptr [ESI + 0x18],EDI
70021b47  742d                 JZ 0x70021b76
70021b49  33db                 XOR EBX,EBX
70021b4b  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
70021b4e  8b0418               MOV EAX,dword ptr [EAX + EBX*0x1]
70021b51  83f8ff               CMP EAX,-0x1
70021b54  7417                 JZ 0x70021b6d
70021b56  6a00                 PUSH 0x0
70021b58  6a01                 PUSH 0x1
70021b5a  50                   PUSH EAX
70021b5b  e8901f0000           CALL 0x70023af0
70021b60  83c40c               ADD ESP,0xc
70021b63  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
70021b66  c70418ffffffff       MOV dword ptr [EAX + EBX*0x1],0xffffffff
70021b6d  83c304               ADD EBX,0x4
70021b70  47                   INC EDI
70021b71  397e18               CMP dword ptr [ESI + 0x18],EDI
70021b74  77d5                 JA 0x70021b4b
70021b76  6880600270           PUSH 0x70026080
70021b7b  ff1598710270         CALL dword ptr [0x70027198]
70021b81  5f                   POP EDI
70021b82  5e                   POP ESI
70021b83  5b                   POP EBX
70021b84  c3                   RET
compiler_data_70021b85:
70021b85  db[11] 

; ==== FUNCTION FUN_70021b90 entry=70021b90 sig=undefined4 __cdecl FUN_70021b90(int param_1)
70021b90  83ec38               SUB ESP,0x38
70021b93  8d442404             LEA EAX,[ESP + 0x4]
70021b97  56                   PUSH ESI
70021b98  8b742440             MOV ESI,dword ptr [ESP + 0x40]
70021b9c  6a32                 PUSH 0x32
70021b9e  50                   PUSH EAX
70021b9f  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
70021ba6  e899280000           CALL 0x70024444
70021bab  85c0                 TEST EAX,EAX
70021bad  740f                 JZ 0x70021bbe
70021baf  e878280000           CALL 0x7002442c
70021bb4  b805400080           MOV EAX,0x80004005
70021bb9  5e                   POP ESI
70021bba  83c438               ADD ESP,0x38
70021bbd  c3                   RET
70021bbe  8d442408             LEA EAX,[ESP + 0x8]
70021bc2  50                   PUSH EAX
70021bc3  e876280000           CALL 0x7002443e
70021bc8  85c0                 TEST EAX,EAX
70021bca  750f                 JNZ 0x70021bdb
70021bcc  e85b280000           CALL 0x7002442c
70021bd1  b805400080           MOV EAX,0x80004005
70021bd6  5e                   POP ESI
70021bd7  83c438               ADD ESP,0x38
70021bda  c3                   RET
70021bdb  8b400c               MOV EAX,dword ptr [EAX + 0xc]
70021bde  8b08                 MOV ECX,dword ptr [EAX]
70021be0  33c0                 XOR EAX,EAX
70021be2  8b11                 MOV EDX,dword ptr [ECX]
70021be4  895604               MOV dword ptr [ESI + 0x4],EDX
70021be7  5e                   POP ESI
70021be8  83c438               ADD ESP,0x38
70021beb  c3                   RET
compiler_data_70021bec:
70021bec  db[4] 

; ==== FUNCTION FUN_70021bf0 entry=70021bf0 sig=int __cdecl FUN_70021bf0(int param_1)
70021bf0  83ec18               SUB ESP,0x18
70021bf3  c744240410000000     MOV dword ptr [ESP + 0x4],0x10
70021bfb  53                   PUSH EBX
70021bfc  56                   PUSH ESI
70021bfd  57                   PUSH EDI
70021bfe  6880600270           PUSH 0x70026080
70021c03  ff15b0710270         CALL dword ptr [0x700271b0]
70021c09  8d442410             LEA EAX,[ESP + 0x10]
70021c0d  8d4c2414             LEA ECX,[ESP + 0x14]
70021c11  8b742428             MOV ESI,dword ptr [ESP + 0x28]
70021c15  50                   PUSH EAX
70021c16  51                   PUSH ECX
70021c17  8b4604               MOV EAX,dword ptr [ESI + 0x4]
70021c1a  50                   PUSH EAX
70021c1b  e812280000           CALL 0x70024432
70021c20  8944240c             MOV dword ptr [ESP + 0xc],EAX
70021c24  83f8ff               CMP EAX,-0x1
70021c27  7522                 JNZ 0x70021c4b
70021c29  bb05400080           MOV EBX,0x80004005
70021c2e  e8f9270000           CALL 0x7002442c
70021c33  8944240c             MOV dword ptr [ESP + 0xc],EAX
70021c37  6880600270           PUSH 0x70026080
70021c3c  ff1598710270         CALL dword ptr [0x70027198]
70021c42  8bc3                 MOV EAX,EBX
70021c44  5f                   POP EDI
70021c45  5e                   POP ESI
70021c46  5b                   POP EBX
70021c47  83c418               ADD ESP,0x18
70021c4a  c3                   RET
70021c4b  8d442414             LEA EAX,[ESP + 0x14]
70021c4f  50                   PUSH EAX
70021c50  e83bffffff           CALL 0x70021b90
70021c55  83c404               ADD ESP,0x4
70021c58  8bd8                 MOV EBX,EAX
70021c5a  85db                 TEST EBX,EBX
70021c5c  7cd9                 JL 0x70021c37
70021c5e  8d7e24               LEA EDI,[ESI + 0x24]
70021c61  8d44240c             LEA EAX,[ESP + 0xc]
70021c65  50                   PUSH EAX
70021c66  6a00                 PUSH 0x0
70021c68  6a00                 PUSH 0x0
70021c6a  6a01                 PUSH 0x1
70021c6c  57                   PUSH EDI
70021c6d  56                   PUSH ESI
70021c6e  e87d1d0000           CALL 0x700239f0
70021c73  8bd8                 MOV EBX,EAX
70021c75  85db                 TEST EBX,EBX
70021c77  7cbe                 JL 0x70021c37
70021c79  8d442410             LEA EAX,[ESP + 0x10]
70021c7d  8d4e5c               LEA ECX,[ESI + 0x5c]
70021c80  50                   PUSH EAX
70021c81  8b17                 MOV EDX,dword ptr [EDI]
70021c83  51                   PUSH ECX
70021c84  52                   PUSH EDX
70021c85  e8a8270000           CALL 0x70024432
70021c8a  8944240c             MOV dword ptr [ESP + 0xc],EAX
70021c8e  83f8ff               CMP EAX,-0x1
70021c91  7496                 JZ 0x70021c29
70021c93  8d442414             LEA EAX,[ESP + 0x14]
70021c97  6a10                 PUSH 0x10
70021c99  50                   PUSH EAX
70021c9a  8b0f                 MOV ECX,dword ptr [EDI]
70021c9c  51                   PUSH ECX
70021c9d  e87e1f0000           CALL 0x70023c20
70021ca2  83c40c               ADD ESP,0xc
70021ca5  8bd8                 MOV EBX,EAX
70021ca7  85db                 TEST EBX,EBX
70021ca9  7c8c                 JL 0x70021c37
70021cab  6880600270           PUSH 0x70026080
70021cb0  ff1598710270         CALL dword ptr [0x70027198]
70021cb6  6aff                 PUSH -0x1
70021cb8  8b4630               MOV EAX,dword ptr [ESI + 0x30]
70021cbb  50                   PUSH EAX
70021cbc  ff1570710270         CALL dword ptr [0x70027170]
70021cc2  8b4e30               MOV ECX,dword ptr [ESI + 0x30]
70021cc5  51                   PUSH ECX
70021cc6  ff157c710270         CALL dword ptr [0x7002717c]
70021ccc  33c0                 XOR EAX,EAX
70021cce  5f                   POP EDI
70021ccf  c7463000000000       MOV dword ptr [ESI + 0x30],0x0
70021cd6  5e                   POP ESI
70021cd7  5b                   POP EBX
70021cd8  83c418               ADD ESP,0x18
70021cdb  c3                   RET
compiler_data_70021cdc:
70021cdc  db[4] 

; ==== FUNCTION FUN_70021ce0 entry=70021ce0 sig=undefined4 __stdcall FUN_70021ce0(int * param_1)
70021ce0  81ec14020000         SUB ESP,0x214
70021ce6  53                   PUSH EBX
70021ce7  56                   PUSH ESI
70021ce8  57                   PUSH EDI
70021ce9  33f6                 XOR ESI,ESI
70021ceb  55                   PUSH EBP
70021cec  bff4000000           MOV EDI,0xf4
70021cf1  8d442418             LEA EAX,[ESP + 0x18]
70021cf5  6a01                 PUSH 0x1
70021cf7  8d4c2414             LEA ECX,[ESP + 0x14]
70021cfb  50                   PUSH EAX
70021cfc  8b942430020000       MOV EDX,dword ptr [ESP + 0x230]
70021d03  51                   PUSH ECX
70021d04  89742420             MOV dword ptr [ESP + 0x20],ESI
70021d08  52                   PUSH EDX
70021d09  8974242c             MOV dword ptr [ESP + 0x2c],ESI
70021d0d  897c2428             MOV dword ptr [ESP + 0x28],EDI
70021d11  8b02                 MOV EAX,dword ptr [EDX]
70021d13  ff5030               CALL dword ptr [EAX + 0x30]
70021d16  85c0                 TEST EAX,EAX
70021d18  0f8c7c010000         JL 0x70021e9a
70021d1e  8b442418             MOV EAX,dword ptr [ESP + 0x18]
70021d22  3bc7                 CMP EAX,EDI
70021d24  0f8570010000         JNZ 0x70021e9a
70021d2a  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70021d2e  8b4824               MOV ECX,dword ptr [EAX + 0x24]
70021d31  83f9ff               CMP ECX,-0x1
70021d34  754d                 JNZ 0x70021d83
70021d36  50                   PUSH EAX
70021d37  e8b4feffff           CALL 0x70021bf0
70021d3c  83c404               ADD ESP,0x4
70021d3f  85c0                 TEST EAX,EAX
70021d41  7d40                 JGE 0x70021d83
70021d43  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70021d47  397058               CMP dword ptr [EAX + 0x58],ESI
70021d4a  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70021d4e  50                   PUSH EAX
70021d4f  e8dcfdffff           CALL 0x70021b30
70021d54  83c404               ADD ESP,0x4
70021d57  6880600270           PUSH 0x70026080
70021d5c  ff15b0710270         CALL dword ptr [0x700271b0]
70021d62  8b442414             MOV EAX,dword ptr [ESP + 0x14]
70021d66  85c0                 TEST EAX,EAX
70021d68  7409                 JZ 0x70021d73
70021d6a  50                   PUSH EAX
70021d6b  e830260000           CALL 0x700243a0
70021d70  83c404               ADD ESP,0x4
70021d73  6880600270           PUSH 0x70026080
70021d78  ff1598710270         CALL dword ptr [0x70027198]
70021d7e  e91f010000           JMP 0x70021ea2
70021d83  6880600270           PUSH 0x70026080
70021d88  33f6                 XOR ESI,ESI
70021d8a  ff15b0710270         CALL dword ptr [0x700271b0]
70021d90  33d2                 XOR EDX,EDX
70021d92  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
70021d96  c744242000000000     MOV dword ptr [ESP + 0x20],0x0
70021d9e  8b4118               MOV EAX,dword ptr [ECX + 0x18]
70021da1  83c118               ADD ECX,0x18
70021da4  3bc2                 CMP EAX,EDX
70021da6  7435                 JZ 0x70021ddd
70021da8  33db                 XOR EBX,EBX
70021daa  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
70021dae  83c71c               ADD EDI,0x1c
70021db1  8b07                 MOV EAX,dword ptr [EDI]
70021db3  8b0418               MOV EAX,dword ptr [EAX + EBX*0x1]
70021db6  83f8ff               CMP EAX,-0x1
70021db9  741a                 JZ 0x70021dd5
70021dbb  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
70021dbf  81fd80000000         CMP EBP,0x80
70021dc5  730d                 JNC 0x70021dd4
70021dc7  8944ac24             MOV dword ptr [ESP + EBP*0x4 + 0x24],EAX
70021dcb  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
70021dcf  45                   INC EBP
70021dd0  896c2420             MOV dword ptr [ESP + 0x20],EBP
70021dd4  46                   INC ESI
70021dd5  83c304               ADD EBX,0x4
70021dd8  42                   INC EDX
70021dd9  3911                 CMP dword ptr [ECX],EDX
70021ddb  77d4                 JA 0x70021db1
70021ddd  6880600270           PUSH 0x70026080
70021de2  ff1598710270         CALL dword ptr [0x70027198]
70021de8  85f6                 TEST ESI,ESI
70021dea  0f845affffff         JZ 0x70021d4a
70021df0  8d442420             LEA EAX,[ESP + 0x20]
70021df4  6a00                 PUSH 0x0
70021df6  6a00                 PUSH 0x0
70021df8  6a00                 PUSH 0x0
70021dfa  50                   PUSH EAX
70021dfb  6a00                 PUSH 0x0
70021dfd  e85a260000           CALL 0x7002445c
70021e02  83f8ff               CMP EAX,-0x1
70021e05  8bf8                 MOV EDI,EAX
70021e07  7507                 JNZ 0x70021e10
70021e09  33ff                 XOR EDI,EDI
70021e0b  e81c260000           CALL 0x7002442c
70021e10  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70021e14  8b4858               MOV ECX,dword ptr [EAX + 0x58]
70021e17  85c9                 TEST ECX,ECX
70021e19  0f852bffffff         JNZ 0x70021d4a
70021e1f  33db                 XOR EBX,EBX
70021e21  6880600270           PUSH 0x70026080
70021e26  ff15b0710270         CALL dword ptr [0x700271b0]
70021e2c  85ff                 TEST EDI,EDI
70021e2e  7e5a                 JLE 0x70021e8a
70021e30  33f6                 XOR ESI,ESI
70021e32  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70021e36  395818               CMP dword ptr [EAX + 0x18],EBX
70021e39  7702                 JA 0x70021e3d
70021e3b  33ff                 XOR EDI,EDI
70021e3d  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70021e41  8b481c               MOV ECX,dword ptr [EAX + 0x1c]
70021e44  8b0431               MOV EAX,dword ptr [ECX + ESI*0x1]
70021e47  83f8ff               CMP EAX,-0x1
70021e4a  7436                 JZ 0x70021e82
70021e4c  8d4c2420             LEA ECX,[ESP + 0x20]
70021e50  51                   PUSH ECX
70021e51  50                   PUSH EAX
70021e52  e8ff250000           CALL 0x70024456
70021e57  85c0                 TEST EAX,EAX
70021e59  7427                 JZ 0x70021e82
70021e5b  8d44241c             LEA EAX,[ESP + 0x1c]
70021e5f  8d4c2414             LEA ECX,[ESP + 0x14]
70021e63  8b542410             MOV EDX,dword ptr [ESP + 0x10]
70021e67  50                   PUSH EAX
70021e68  8b421c               MOV EAX,dword ptr [EDX + 0x1c]
70021e6b  51                   PUSH ECX
70021e6c  4f                   DEC EDI
70021e6d  8b0c30               MOV ECX,dword ptr [EAX + ESI*0x1]
70021e70  8b842430020000       MOV EAX,dword ptr [ESP + 0x230]
70021e77  51                   PUSH ECX
70021e78  52                   PUSH EDX
70021e79  50                   PUSH EAX
70021e7a  e8e1faffff           CALL 0x70021960
70021e7f  83c414               ADD ESP,0x14
70021e82  83c604               ADD ESI,0x4
70021e85  43                   INC EBX
70021e86  85ff                 TEST EDI,EDI
70021e88  7fa8                 JG 0x70021e32
70021e8a  6880600270           PUSH 0x70026080
70021e8f  ff1598710270         CALL dword ptr [0x70027198]
70021e95  e9e9feffff           JMP 0x70021d83
70021e9a  6a00                 PUSH 0x0
70021e9c  ff15d0710270         CALL dword ptr [0x700271d0]
70021ea2  33c0                 XOR EAX,EAX
70021ea4  5d                   POP EBP
70021ea5  5f                   POP EDI
70021ea6  5e                   POP ESI
70021ea7  5b                   POP EBX
70021ea8  81c414020000         ADD ESP,0x214
70021eae  c20400               RET 0x4
compiler_data_70021eb1:
70021eb1  db[15] 

; ==== FUNCTION FUN_70021ec0 entry=70021ec0 sig=undefined4 __cdecl FUN_70021ec0(int param_1)
70021ec0  83ec04               SUB ESP,0x4
70021ec3  56                   PUSH ESI
70021ec4  57                   PUSH EDI
70021ec5  33f6                 XOR ESI,ESI
70021ec7  6880600270           PUSH 0x70026080
70021ecc  ff15b0710270         CALL dword ptr [0x700271b0]
70021ed2  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
70021ed6  6880600270           PUSH 0x70026080
70021edb  8b4724               MOV EAX,dword ptr [EDI + 0x24]
70021ede  83f8ff               CMP EAX,-0x1
70021ee1  750e                 JNZ 0x70021ef1
70021ee3  ff1598710270         CALL dword ptr [0x70027198]
70021ee9  33c0                 XOR EAX,EAX
70021eeb  5f                   POP EDI
70021eec  5e                   POP ESI
70021eed  83c404               ADD ESP,0x4
70021ef0  c3                   RET
70021ef1  ff1598710270         CALL dword ptr [0x70027198]
70021ef7  8d442408             LEA EAX,[ESP + 0x8]
70021efb  6a00                 PUSH 0x0
70021efd  50                   PUSH EAX
70021efe  e89df5ffff           CALL 0x700214a0
70021f03  8d442410             LEA EAX,[ESP + 0x10]
70021f07  83c408               ADD ESP,0x8
70021f0a  8b4f24               MOV ECX,dword ptr [EDI + 0x24]
70021f0d  90                   NOP
70021f0e  6a00                 PUSH 0x0
70021f10  6a04                 PUSH 0x4
70021f12  50                   PUSH EAX
70021f13  51                   PUSH ECX
70021f14  e849250000           CALL 0x70024462
70021f19  83f8ff               CMP EAX,-0x1
70021f1c  750a                 JNZ 0x70021f28
70021f1e  be05400080           MOV ESI,0x80004005
70021f23  e804250000           CALL 0x7002442c
70021f28  8bc6                 MOV EAX,ESI
70021f2a  5f                   POP EDI
70021f2b  5e                   POP ESI
70021f2c  83c404               ADD ESP,0x4
70021f2f  c3                   RET

; ==== FUNCTION FUN_70021f30 entry=70021f30 sig=undefined __stdcall FUN_70021f30(int * param_1)
70021f30  83ec20               SUB ESP,0x20
70021f33  c744240810000000     MOV dword ptr [ESP + 0x8],0x10
70021f3b  8d442404             LEA EAX,[ESP + 0x4]
70021f3f  53                   PUSH EBX
70021f40  8d4c2404             LEA ECX,[ESP + 0x4]
70021f44  56                   PUSH ESI
70021f45  57                   PUSH EDI
70021f46  bef4000000           MOV ESI,0xf4
70021f4b  8b7c2430             MOV EDI,dword ptr [ESP + 0x30]
70021f4f  6a01                 PUSH 0x1
70021f51  89742414             MOV dword ptr [ESP + 0x14],ESI
70021f55  50                   PUSH EAX
70021f56  51                   PUSH ECX
70021f57  8b07                 MOV EAX,dword ptr [EDI]
70021f59  57                   PUSH EDI
70021f5a  ff5030               CALL dword ptr [EAX + 0x30]
70021f5d  85c0                 TEST EAX,EAX
70021f5f  0f8c97000000         JL 0x70021ffc
70021f65  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70021f69  3bc6                 CMP EAX,ESI
70021f6b  0f858b000000         JNZ 0x70021ffc
70021f71  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
70021f75  8b7004               MOV ESI,dword ptr [EAX + 0x4]
70021f78  8b480c               MOV ECX,dword ptr [EAX + 0xc]
70021f7b  85c9                 TEST ECX,ECX
70021f7d  7533                 JNZ 0x70021fb2
70021f7f  6a00                 PUSH 0x0
70021f81  6a00                 PUSH 0x0
70021f83  6a00                 PUSH 0x0
70021f85  6a00                 PUSH 0x0
70021f87  ff156c710270         CALL dword ptr [0x7002716c]
70021f8d  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
70021f91  894130               MOV dword ptr [ECX + 0x30],EAX
70021f94  8d442418             LEA EAX,[ESP + 0x18]
70021f98  50                   PUSH EAX
70021f99  6a00                 PUSH 0x0
70021f9b  57                   PUSH EDI
70021f9c  68e01c0270           PUSH 0x70021ce0
70021fa1  6a00                 PUSH 0x0
70021fa3  6a00                 PUSH 0x0
70021fa5  ff15a0710270         CALL dword ptr [0x700271a0]
70021fab  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
70021faf  89410c               MOV dword ptr [ECX + 0xc],EAX
70021fb2  8d442414             LEA EAX,[ESP + 0x14]
70021fb6  8d4c241c             LEA ECX,[ESP + 0x1c]
70021fba  50                   PUSH EAX
70021fbb  51                   PUSH ECX
70021fbc  56                   PUSH ESI
70021fbd  e8a6240000           CALL 0x70024468
70021fc2  83f8ff               CMP EAX,-0x1
70021fc5  741d                 JZ 0x70021fe4
70021fc7  50                   PUSH EAX
70021fc8  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70021fcc  50                   PUSH EAX
70021fcd  e81ef8ffff           CALL 0x700217f0
70021fd2  8b442414             MOV EAX,dword ptr [ESP + 0x14]
70021fd6  83c408               ADD ESP,0x8
70021fd9  50                   PUSH EAX
70021fda  e8e1feffff           CALL 0x70021ec0
70021fdf  83c404               ADD ESP,0x4
70021fe2  ebce                 JMP 0x70021fb2
70021fe4  e843240000           CALL 0x7002442c
70021fe9  6a00                 PUSH 0x0
70021feb  ff15d0710270         CALL dword ptr [0x700271d0]
70021ff1  33c0                 XOR EAX,EAX
70021ff3  5f                   POP EDI
70021ff4  5e                   POP ESI
70021ff5  5b                   POP EBX
70021ff6  83c420               ADD ESP,0x20
70021ff9  c20400               RET 0x4
70021ffc  6a00                 PUSH 0x0
70021ffe  ff15d0710270         CALL dword ptr [0x700271d0]
70022004  33c0                 XOR EAX,EAX
70022006  5f                   POP EDI
70022007  5e                   POP ESI
70022008  5b                   POP EBX
70022009  83c420               ADD ESP,0x20
7002200c  c20400               RET 0x4
compiler_data_7002200f:
7002200f  db[1] 

; ==== FUNCTION FUN_70022010 entry=70022010 sig=int __cdecl FUN_70022010(LPVOID param_1, int param_2)
70022010  83ec08               SUB ESP,0x8
70022013  53                   PUSH EBX
70022014  56                   PUSH ESI
70022015  8b742418             MOV ESI,dword ptr [ESP + 0x18]
70022019  8b4640               MOV EAX,dword ptr [ESI + 0x40]
7002201c  83f806               CMP EAX,0x6
7002201f  754b                 JNZ 0x7002206c
70022021  8b4610               MOV EAX,dword ptr [ESI + 0x10]
70022024  85c0                 TEST EAX,EAX
70022026  7408                 JZ 0x70022030
70022028  33c0                 XOR EAX,EAX
7002202a  5e                   POP ESI
7002202b  5b                   POP EBX
7002202c  83c408               ADD ESP,0x8
7002202f  c3                   RET
70022030  8d44240c             LEA EAX,[ESP + 0xc]
70022034  50                   PUSH EAX
70022035  6a00                 PUSH 0x0
70022037  6a00                 PUSH 0x0
70022039  6a02                 PUSH 0x2
7002203b  56                   PUSH ESI
7002203c  56                   PUSH ESI
7002203d  e8ae190000           CALL 0x700239f0
70022042  85c0                 TEST EAX,EAX
70022044  7c62                 JL 0x700220a8
70022046  8d442408             LEA EAX,[ESP + 0x8]
7002204a  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
7002204e  50                   PUSH EAX
7002204f  6a00                 PUSH 0x0
70022051  51                   PUSH ECX
70022052  68c0140270           PUSH 0x700214c0
70022057  6a00                 PUSH 0x0
70022059  6a00                 PUSH 0x0
7002205b  ff15a0710270         CALL dword ptr [0x700271a0]
70022061  894610               MOV dword ptr [ESI + 0x10],EAX
70022064  33c0                 XOR EAX,EAX
70022066  5e                   POP ESI
70022067  5b                   POP EBX
70022068  83c408               ADD ESP,0x8
7002206b  c3                   RET
7002206c  8b4608               MOV EAX,dword ptr [ESI + 0x8]
7002206f  85c0                 TEST EAX,EAX
70022071  7408                 JZ 0x7002207b
70022073  33c0                 XOR EAX,EAX
70022075  5e                   POP ESI
70022076  5b                   POP EBX
70022077  83c408               ADD ESP,0x8
7002207a  c3                   RET
7002207b  56                   PUSH ESI
7002207c  e81f1b0000           CALL 0x70023ba0
70022081  83c404               ADD ESP,0x4
70022084  85c0                 TEST EAX,EAX
70022086  7c20                 JL 0x700220a8
70022088  8d442408             LEA EAX,[ESP + 0x8]
7002208c  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
70022090  50                   PUSH EAX
70022091  6a00                 PUSH 0x0
70022093  51                   PUSH ECX
70022094  68301f0270           PUSH 0x70021f30
70022099  6a00                 PUSH 0x0
7002209b  6a00                 PUSH 0x0
7002209d  ff15a0710270         CALL dword ptr [0x700271a0]
700220a3  894608               MOV dword ptr [ESI + 0x8],EAX
700220a6  33c0                 XOR EAX,EAX
700220a8  5e                   POP ESI
700220a9  5b                   POP EBX
700220aa  83c408               ADD ESP,0x8
700220ad  c3                   RET
compiler_data_700220ae:
700220ae  db[2] 

; ==== FUNCTION FUN_700220b0 entry=700220b0 sig=uint __stdcall FUN_700220b0(undefined4 * param_1)
700220b0  83ec24               SUB ESP,0x24
700220b3  c744241001000000     MOV dword ptr [ESP + 0x10],0x1
700220bb  53                   PUSH EBX
700220bc  56                   PUSH ESI
700220bd  8b742430             MOV ESI,dword ptr [ESP + 0x30]
700220c1  57                   PUSH EDI
700220c2  bff4000000           MOV EDI,0xf4
700220c7  6a01                 PUSH 0x1
700220c9  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
700220cc  8d44241c             LEA EAX,[ESP + 0x1c]
700220d0  8d542410             LEA EDX,[ESP + 0x10]
700220d4  50                   PUSH EAX
700220d5  897c2420             MOV dword ptr [ESP + 0x20],EDI
700220d9  52                   PUSH EDX
700220da  51                   PUSH ECX
700220db  8b19                 MOV EBX,dword ptr [ECX]
700220dd  ff5330               CALL dword ptr [EBX + 0x30]
700220e0  85c0                 TEST EAX,EAX
700220e2  0f8c0f010000         JL 0x700221f7
700220e8  8b442418             MOV EAX,dword ptr [ESP + 0x18]
700220ec  3bc7                 CMP EAX,EDI
700220ee  0f8503010000         JNZ 0x700221f7
700220f4  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
700220f8  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
700220fb  50                   PUSH EAX
700220fc  51                   PUSH ECX
700220fd  e80effffff           CALL 0x70022010
70022102  83c408               ADD ESP,0x8
70022105  85c0                 TEST EAX,EAX
70022107  0f8cef000000         JL 0x700221fc
7002210d  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
70022111  8b4840               MOV ECX,dword ptr [EAX + 0x40]
70022114  83f906               CMP ECX,0x6
70022117  7504                 JNZ 0x7002211d
70022119  8b00                 MOV EAX,dword ptr [EAX]
7002211b  eb07                 JMP 0x70022124
7002211d  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
70022121  8b4004               MOV EAX,dword ptr [EAX + 0x4]
70022124  50                   PUSH EAX
70022125  33ff                 XOR EDI,EDI
70022127  8b06                 MOV EAX,dword ptr [ESI]
70022129  50                   PUSH EAX
7002212a  e8911e0000           CALL 0x70023fc0
7002212f  8d442428             LEA EAX,[ESP + 0x28]
70022133  83c408               ADD ESP,0x8
70022136  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
7002213a  50                   PUSH EAX
7002213b  51                   PUSH ECX
7002213c  8938                 MOV dword ptr [EAX],EDI
7002213e  897804               MOV dword ptr [EAX + 0x4],EDI
70022141  897808               MOV dword ptr [EAX + 0x8],EDI
70022144  89780c               MOV dword ptr [EAX + 0xc],EDI
70022147  e8c4200000           CALL 0x70024210
7002214c  83c408               ADD ESP,0x8
7002214f  85c0                 TEST EAX,EAX
70022151  0f8ca5000000         JL 0x700221fc
70022157  8d442410             LEA EAX,[ESP + 0x10]
7002215b  8d4c2414             LEA ECX,[ESP + 0x14]
7002215f  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
70022163  50                   PUSH EAX
70022164  6a00                 PUSH 0x0
70022166  6a00                 PUSH 0x0
70022168  6a02                 PUSH 0x2
7002216a  51                   PUSH ECX
7002216b  52                   PUSH EDX
7002216c  e87f180000           CALL 0x700239f0
70022171  85c0                 TEST EAX,EAX
70022173  7d0e                 JGE 0x70022183
70022175  b805400080           MOV EAX,0x80004005
7002217a  5f                   POP EDI
7002217b  5e                   POP ESI
7002217c  5b                   POP EBX
7002217d  83c424               ADD ESP,0x24
70022180  c20400               RET 0x4
70022183  8d44241c             LEA EAX,[ESP + 0x1c]
70022187  6a04                 PUSH 0x4
70022189  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
7002218d  50                   PUSH EAX
7002218e  6a20                 PUSH 0x20
70022190  68ffff0000           PUSH 0xffff
70022195  51                   PUSH ECX
70022196  e8d9220000           CALL 0x70024474
7002219b  83f8ff               CMP EAX,-0x1
7002219e  7432                 JZ 0x700221d2
700221a0  8b4604               MOV EAX,dword ptr [ESI + 0x4]
700221a3  8b0e                 MOV ECX,dword ptr [ESI]
700221a5  50                   PUSH EAX
700221a6  51                   PUSH ECX
700221a7  e8f4f2ffff           CALL 0x700214a0
700221ac  8d4c2428             LEA ECX,[ESP + 0x28]
700221b0  83c408               ADD ESP,0x8
700221b3  8b5604               MOV EDX,dword ptr [ESI + 0x4]
700221b6  8b06                 MOV EAX,dword ptr [ESI]
700221b8  6a10                 PUSH 0x10
700221ba  51                   PUSH ECX
700221bb  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
700221bf  6a00                 PUSH 0x0
700221c1  52                   PUSH EDX
700221c2  50                   PUSH EAX
700221c3  51                   PUSH ECX
700221c4  e8a5220000           CALL 0x7002446e
700221c9  89442410             MOV dword ptr [ESP + 0x10],EAX
700221cd  83f8ff               CMP EAX,-0x1
700221d0  7509                 JNZ 0x700221db
700221d2  e855220000           CALL 0x7002442c
700221d7  89442410             MOV dword ptr [ESP + 0x10],EAX
700221db  8b442414             MOV EAX,dword ptr [ESP + 0x14]
700221df  6a00                 PUSH 0x0
700221e1  6a01                 PUSH 0x1
700221e3  50                   PUSH EAX
700221e4  e807190000           CALL 0x70023af0
700221e9  83c40c               ADD ESP,0xc
700221ec  33c0                 XOR EAX,EAX
700221ee  5f                   POP EDI
700221ef  5e                   POP ESI
700221f0  5b                   POP EBX
700221f1  83c424               ADD ESP,0x24
700221f4  c20400               RET 0x4
700221f7  b805400080           MOV EAX,0x80004005
700221fc  5f                   POP EDI
700221fd  5e                   POP ESI
700221fe  5b                   POP EBX
700221ff  83c424               ADD ESP,0x24
70022202  c20400               RET 0x4
compiler_data_70022205:
70022205  db[11] 

; ==== FUNCTION FUN_70022210 entry=70022210 sig=int __stdcall FUN_70022210(undefined4 * param_1)
70022210  81ecbc000000         SUB ESP,0xbc
70022216  c744240820000000     MOV dword ptr [ESP + 0x8],0x20
7002221e  53                   PUSH EBX
7002221f  56                   PUSH ESI
70022220  8bb424c8000000       MOV ESI,dword ptr [ESP + 0xc8]
70022227  57                   PUSH EDI
70022228  55                   PUSH EBP
70022229  bff4000000           MOV EDI,0xf4
7002222e  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
70022231  6a01                 PUSH 0x1
70022233  8d442414             LEA EAX,[ESP + 0x14]
70022237  8d542418             LEA EDX,[ESP + 0x18]
7002223b  897c2414             MOV dword ptr [ESP + 0x14],EDI
7002223f  50                   PUSH EAX
70022240  52                   PUSH EDX
70022241  8b19                 MOV EBX,dword ptr [ECX]
70022243  51                   PUSH ECX
70022244  ff5330               CALL dword ptr [EBX + 0x30]
70022247  85c0                 TEST EAX,EAX
70022249  0f8c4c010000         JL 0x7002239b
7002224f  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70022253  3bc7                 CMP EAX,EDI
70022255  0f8540010000         JNZ 0x7002239b
7002225b  8b442414             MOV EAX,dword ptr [ESP + 0x14]
7002225f  8b4840               MOV ECX,dword ptr [EAX + 0x40]
70022262  83f906               CMP ECX,0x6
70022265  750a                 JNZ 0x70022271
70022267  b801400080           MOV EAX,0x80004001
7002226c  e92f010000           JMP 0x700223a0
70022271  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
70022274  6a00                 PUSH 0x0
70022276  8d44241c             LEA EAX,[ESP + 0x1c]
7002227a  8d542420             LEA EDX,[ESP + 0x20]
7002227e  50                   PUSH EAX
7002227f  8b1e                 MOV EBX,dword ptr [ESI]
70022281  52                   PUSH EDX
70022282  8b01                 MOV EAX,dword ptr [ECX]
70022284  53                   PUSH EBX
70022285  51                   PUSH ECX
70022286  ff5020               CALL dword ptr [EAX + 0x20]
70022289  85c0                 TEST EAX,EAX
7002228b  0f8c0f010000         JL 0x700223a0
70022291  8b4604               MOV EAX,dword ptr [ESI + 0x4]
70022294  a808                 TEST AL,0x8
70022296  740a                 JZ 0x700222a2
70022298  b8fa007788           MOV EAX,0x887700fa
7002229d  e9fe000000           JMP 0x700223a0
700222a2  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
700222a6  8b4814               MOV ECX,dword ptr [EAX + 0x14]
700222a9  51                   PUSH ECX
700222aa  e8cb210000           CALL 0x7002447a
700222af  8bd8                 MOV EBX,EAX
700222b1  85db                 TEST EBX,EBX
700222b3  0f84e2000000         JZ 0x7002239b
700222b9  8bfb                 MOV EDI,EBX
700222bb  b9ffffffff           MOV ECX,0xffffffff
700222c0  2bc0                 SUB EAX,EAX
700222c2  6a32                 PUSH 0x32
700222c4  f2ae                 SCASB.REPNE ES:EDI
700222c6  8d44246c             LEA EAX,[ESP + 0x6c]
700222ca  53                   PUSH EBX
700222cb  f7d1                 NOT ECX
700222cd  8bf9                 MOV EDI,ECX
700222cf  50                   PUSH EAX
700222d0  e87b200000           CALL 0x70024350
700222d5  83c40c               ADD ESP,0xc
700222d8  85c0                 TEST EAX,EAX
700222da  0f84bb000000         JZ 0x7002239b
700222e0  a140510270           MOV EAX,[0x70025140]
700222e5  8b2d44510270         MOV EBP,dword ptr [0x70025144]
700222eb  89442420             MOV dword ptr [ESP + 0x20],EAX
700222ef  ba40510270           MOV EDX,0x70025140
700222f4  896c2424             MOV dword ptr [ESP + 0x24],EBP
700222f8  8d4c2420             LEA ECX,[ESP + 0x20]
700222fc  c744243010000000     MOV dword ptr [ESP + 0x30],0x10
70022304  c7442434f0510270     MOV dword ptr [ESP + 0x34],0x700251f0
7002230c  8b4208               MOV EAX,dword ptr [EDX + 0x8]
7002230f  8b520c               MOV EDX,dword ptr [EDX + 0xc]
70022312  894108               MOV dword ptr [ECX + 0x8],EAX
70022315  8b2da4510270         MOV EBP,dword ptr [0x700251a4]
7002231b  a1a0510270           MOV EAX,[0x700251a0]
70022320  89510c               MOV dword ptr [ECX + 0xc],EDX
70022323  89442438             MOV dword ptr [ESP + 0x38],EAX
70022327  a1a8510270           MOV EAX,[0x700251a8]
7002232c  896c243c             MOV dword ptr [ESP + 0x3c],EBP
70022330  89442440             MOV dword ptr [ESP + 0x40],EAX
70022334  baa0510270           MOV EDX,0x700251a0
70022339  8d4c2438             LEA ECX,[ESP + 0x38]
7002233d  897c2448             MOV dword ptr [ESP + 0x48],EDI
70022341  8b520c               MOV EDX,dword ptr [EDX + 0xc]
70022344  895c244c             MOV dword ptr [ESP + 0x4c],EBX
70022348  89510c               MOV dword ptr [ECX + 0xc],EDX
7002234b  8d4c2450             LEA ECX,[ESP + 0x50]
7002234f  a1b0510270           MOV EAX,[0x700251b0]
70022354  8b2db4510270         MOV EBP,dword ptr [0x700251b4]
7002235a  8b1db8510270         MOV EBX,dword ptr [0x700251b8]
70022360  bab0510270           MOV EDX,0x700251b0
70022365  03ff                 ADD EDI,EDI
70022367  8901                 MOV dword ptr [ECX],EAX
70022369  8b420c               MOV EAX,dword ptr [EDX + 0xc]
7002236c  896904               MOV dword ptr [ECX + 0x4],EBP
7002236f  895908               MOV dword ptr [ECX + 0x8],EBX
70022372  897c2460             MOV dword ptr [ESP + 0x60],EDI
70022376  8b5608               MOV EDX,dword ptr [ESI + 0x8]
70022379  89410c               MOV dword ptr [ECX + 0xc],EAX
7002237c  8d4c2468             LEA ECX,[ESP + 0x68]
70022380  8b460c               MOV EAX,dword ptr [ESI + 0xc]
70022383  8d5c2420             LEA EBX,[ESP + 0x20]
70022387  50                   PUSH EAX
70022388  894c2468             MOV dword ptr [ESP + 0x68],ECX
7002238c  52                   PUSH EDX
7002238d  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
70022390  6a03                 PUSH 0x3
70022392  8b01                 MOV EAX,dword ptr [ECX]
70022394  53                   PUSH EBX
70022395  51                   PUSH ECX
70022396  ff502c               CALL dword ptr [EAX + 0x2c]
70022399  eb05                 JMP 0x700223a0
7002239b  b805400080           MOV EAX,0x80004005
700223a0  5d                   POP EBP
700223a1  5f                   POP EDI
700223a2  5e                   POP ESI
700223a3  5b                   POP EBX
700223a4  81c4bc000000         ADD ESP,0xbc
700223aa  c20400               RET 0x4
compiler_data_700223ad:
700223ad  db[3] 

; ==== FUNCTION FUN_700223b0 entry=700223b0 sig=int __cdecl FUN_700223b0(undefined4 * param_1, int param_2)
700223b0  83ec08               SUB ESP,0x8
700223b3  53                   PUSH EBX
700223b4  56                   PUSH ESI
700223b5  57                   PUSH EDI
700223b6  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
700223ba  8b4740               MOV EAX,dword ptr [EDI + 0x40]
700223bd  83f802               CMP EAX,0x2
700223c0  740c                 JZ 0x700223ce
700223c2  83f806               CMP EAX,0x6
700223c5  7414                 JZ 0x700223db
700223c7  bb05400080           MOV EBX,0x80004005
700223cc  eb25                 JMP 0x700223f3
700223ce  8d442410             LEA EAX,[ESP + 0x10]
700223d2  50                   PUSH EAX
700223d3  6a00                 PUSH 0x0
700223d5  6a00                 PUSH 0x0
700223d7  6a01                 PUSH 0x1
700223d9  eb0b                 JMP 0x700223e6
700223db  8d442410             LEA EAX,[ESP + 0x10]
700223df  50                   PUSH EAX
700223e0  6a00                 PUSH 0x0
700223e2  6a00                 PUSH 0x0
700223e4  6a02                 PUSH 0x2
700223e6  8d4c241c             LEA ECX,[ESP + 0x1c]
700223ea  51                   PUSH ECX
700223eb  57                   PUSH EDI
700223ec  e8ff150000           CALL 0x700239f0
700223f1  8bd8                 MOV EBX,EAX
700223f3  85db                 TEST EBX,EBX
700223f5  7d09                 JGE 0x70022400
700223f7  8bc3                 MOV EAX,EBX
700223f9  5f                   POP EDI
700223fa  5e                   POP ESI
700223fb  5b                   POP EBX
700223fc  83c408               ADD ESP,0x8
700223ff  c3                   RET
70022400  8b4740               MOV EAX,dword ptr [EDI + 0x40]
70022403  83f802               CMP EAX,0x2
70022406  740f                 JZ 0x70022417
70022408  83f806               CMP EAX,0x6
7002240b  7465                 JZ 0x70022472
7002240d  bb05400080           MOV EBX,0x80004005
70022412  e99d000000           JMP 0x700224b4
70022417  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
7002241b  8b4704               MOV EAX,dword ptr [EDI + 0x4]
7002241e  50                   PUSH EAX
7002241f  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
70022422  51                   PUSH ECX
70022423  e8981b0000           CALL 0x70023fc0
70022428  8b542414             MOV EDX,dword ptr [ESP + 0x14]
7002242c  83c408               ADD ESP,0x8
7002242f  8d4e08               LEA ECX,[ESI + 0x8]
70022432  90                   NOP
70022433  6a10                 PUSH 0x10
70022435  51                   PUSH ECX
70022436  52                   PUSH EDX
70022437  e8e4170000           CALL 0x70023c20
7002243c  83c40c               ADD ESP,0xc
7002243f  8bd8                 MOV EBX,EAX
70022441  85db                 TEST EBX,EBX
70022443  7d0a                 JGE 0x7002244f
70022445  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
7002244d  eb18                 JMP 0x70022467
7002244f  6a00                 PUSH 0x0
70022451  8b4618               MOV EAX,dword ptr [ESI + 0x18]
70022454  50                   PUSH EAX
70022455  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
70022458  8b542414             MOV EDX,dword ptr [ESP + 0x14]
7002245c  51                   PUSH ECX
7002245d  52                   PUSH EDX
7002245e  e8ff1f0000           CALL 0x70024462
70022463  89442410             MOV dword ptr [ESP + 0x10],EAX
70022467  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
7002246b  6a00                 PUSH 0x0
7002246d  6a01                 PUSH 0x1
7002246f  50                   PUSH EAX
70022470  eb3a                 JMP 0x700224ac
70022472  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
70022476  8b07                 MOV EAX,dword ptr [EDI]
70022478  50                   PUSH EAX
70022479  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
7002247c  51                   PUSH ECX
7002247d  e83e1b0000           CALL 0x70023fc0
70022482  83c408               ADD ESP,0x8
70022485  8d4e08               LEA ECX,[ESI + 0x8]
70022488  8b5618               MOV EDX,dword ptr [ESI + 0x18]
7002248b  8b4604               MOV EAX,dword ptr [ESI + 0x4]
7002248e  6a10                 PUSH 0x10
70022490  51                   PUSH ECX
70022491  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
70022495  6a00                 PUSH 0x0
70022497  52                   PUSH EDX
70022498  50                   PUSH EAX
70022499  51                   PUSH ECX
7002249a  e8cf1f0000           CALL 0x7002446e
7002249f  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
700224a3  6a00                 PUSH 0x0
700224a5  89442414             MOV dword ptr [ESP + 0x14],EAX
700224a9  6a00                 PUSH 0x0
700224ab  51                   PUSH ECX
700224ac  e83f160000           CALL 0x70023af0
700224b1  83c40c               ADD ESP,0xc
700224b4  8b442410             MOV EAX,dword ptr [ESP + 0x10]
700224b8  83f8ff               CMP EAX,-0x1
700224bb  750a                 JNZ 0x700224c7
700224bd  bb05400080           MOV EBX,0x80004005
700224c2  e8651f0000           CALL 0x7002442c
700224c7  8bc3                 MOV EAX,EBX
700224c9  5f                   POP EDI
700224ca  5e                   POP ESI
700224cb  5b                   POP EBX
700224cc  83c408               ADD ESP,0x8
700224cf  c3                   RET

; ==== FUNCTION FUN_700224d0 entry=700224d0 sig=undefined4 __stdcall FUN_700224d0(int * param_1)
700224d0  83ec08               SUB ESP,0x8
700224d3  53                   PUSH EBX
700224d4  56                   PUSH ESI
700224d5  57                   PUSH EDI
700224d6  bef4000000           MOV ESI,0xf4
700224db  8d442410             LEA EAX,[ESP + 0x10]
700224df  55                   PUSH EBP
700224e0  8d4c2410             LEA ECX,[ESP + 0x10]
700224e4  6a01                 PUSH 0x1
700224e6  89742418             MOV dword ptr [ESP + 0x18],ESI
700224ea  50                   PUSH EAX
700224eb  8b442424             MOV EAX,dword ptr [ESP + 0x24]
700224ef  51                   PUSH ECX
700224f0  50                   PUSH EAX
700224f1  8b18                 MOV EBX,dword ptr [EAX]
700224f3  ff5330               CALL dword ptr [EBX + 0x30]
700224f6  85c0                 TEST EAX,EAX
700224f8  0f8c17010000         JL 0x70022615
700224fe  8b442414             MOV EAX,dword ptr [ESP + 0x14]
70022502  3bc6                 CMP EAX,ESI
70022504  0f850b010000         JNZ 0x70022615
7002250a  8b3db0710270         MOV EDI,dword ptr [0x700271b0]
70022510  8b3598710270         MOV ESI,dword ptr [0x70027198]
70022516  8b1d70710270         MOV EBX,dword ptr [0x70027170]
7002251c  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70022520  6aff                 PUSH -0x1
70022522  8b482c               MOV ECX,dword ptr [EAX + 0x2c]
70022525  51                   PUSH ECX
70022526  ffd3                 CALL EBX
70022528  85c0                 TEST EAX,EAX
7002252a  0f8581000000         JNZ 0x700225b1
70022530  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70022534  8b4858               MOV ECX,dword ptr [EAX + 0x58]
70022537  85c9                 TEST ECX,ECX
70022539  7576                 JNZ 0x700225b1
7002253b  6880600270           PUSH 0x70026080
70022540  ffd7                 CALL EDI
70022542  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70022546  8b6828               MOV EBP,dword ptr [EAX + 0x28]
70022549  83c028               ADD EAX,0x28
7002254c  85ed                 TEST EBP,EBP
7002254e  7405                 JZ 0x70022555
70022550  8b4d00               MOV ECX,dword ptr [EBP]
70022553  8908                 MOV dword ptr [EAX],ECX
70022555  6880600270           PUSH 0x70026080
7002255a  ffd6                 CALL ESI
7002255c  85ed                 TEST EBP,EBP
7002255e  74bc                 JZ 0x7002251c
70022560  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70022564  55                   PUSH EBP
70022565  50                   PUSH EAX
70022566  e845feffff           CALL 0x700223b0
7002256b  83c408               ADD ESP,0x8
7002256e  6880600270           PUSH 0x70026080
70022573  ffd7                 CALL EDI
70022575  8b4504               MOV EAX,dword ptr [EBP + 0x4]
70022578  85c0                 TEST EAX,EAX
7002257a  7409                 JZ 0x70022585
7002257c  50                   PUSH EAX
7002257d  e81e1e0000           CALL 0x700243a0
70022582  83c404               ADD ESP,0x4
70022585  55                   PUSH EBP
70022586  e8151e0000           CALL 0x700243a0
7002258b  8b442414             MOV EAX,dword ptr [ESP + 0x14]
7002258f  83c404               ADD ESP,0x4
70022592  8b6828               MOV EBP,dword ptr [EAX + 0x28]
70022595  83c028               ADD EAX,0x28
70022598  85ed                 TEST EBP,EBP
7002259a  7405                 JZ 0x700225a1
7002259c  8b4d00               MOV ECX,dword ptr [EBP]
7002259f  8908                 MOV dword ptr [EAX],ECX
700225a1  6880600270           PUSH 0x70026080
700225a6  ffd6                 CALL ESI
700225a8  85ed                 TEST EBP,EBP
700225aa  75b4                 JNZ 0x70022560
700225ac  e96bffffff           JMP 0x7002251c
700225b1  6880600270           PUSH 0x70026080
700225b6  ffd7                 CALL EDI
700225b8  8b442410             MOV EAX,dword ptr [ESP + 0x10]
700225bc  8b7828               MOV EDI,dword ptr [EAX + 0x28]
700225bf  85ff                 TEST EDI,EDI
700225c1  7421                 JZ 0x700225e4
700225c3  8b1f                 MOV EBX,dword ptr [EDI]
700225c5  8b4704               MOV EAX,dword ptr [EDI + 0x4]
700225c8  85c0                 TEST EAX,EAX
700225ca  7409                 JZ 0x700225d5
700225cc  50                   PUSH EAX
700225cd  e8ce1d0000           CALL 0x700243a0
700225d2  83c404               ADD ESP,0x4
700225d5  57                   PUSH EDI
700225d6  e8c51d0000           CALL 0x700243a0
700225db  83c404               ADD ESP,0x4
700225de  8bfb                 MOV EDI,EBX
700225e0  85db                 TEST EBX,EBX
700225e2  75df                 JNZ 0x700225c3
700225e4  8b442410             MOV EAX,dword ptr [ESP + 0x10]
700225e8  33ff                 XOR EDI,EDI
700225ea  897828               MOV dword ptr [EAX + 0x28],EDI
700225ed  8b442410             MOV EAX,dword ptr [ESP + 0x10]
700225f1  8b482c               MOV ECX,dword ptr [EAX + 0x2c]
700225f4  51                   PUSH ECX
700225f5  ff157c710270         CALL dword ptr [0x7002717c]
700225fb  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
700225ff  6880600270           PUSH 0x70026080
70022604  89792c               MOV dword ptr [ECX + 0x2c],EDI
70022607  ffd6                 CALL ESI
70022609  33c0                 XOR EAX,EAX
7002260b  5d                   POP EBP
7002260c  5f                   POP EDI
7002260d  5e                   POP ESI
7002260e  5b                   POP EBX
7002260f  83c408               ADD ESP,0x8
70022612  c20400               RET 0x4
70022615  6a00                 PUSH 0x0
70022617  ff15d0710270         CALL dword ptr [0x700271d0]
7002261d  33c0                 XOR EAX,EAX
7002261f  5d                   POP EBP
70022620  5f                   POP EDI
70022621  5e                   POP ESI
70022622  5b                   POP EBX
70022623  83c408               ADD ESP,0x8
70022626  c20400               RET 0x4
compiler_data_70022629:
70022629  db[7] 

; ==== FUNCTION FUN_70022630 entry=70022630 sig=undefined4 __cdecl FUN_70022630(LPVOID param_1, int param_2)
70022630  83ec04               SUB ESP,0x4
70022633  53                   PUSH EBX
70022634  56                   PUSH ESI
70022635  8b742414             MOV ESI,dword ptr [ESP + 0x14]
70022639  6a00                 PUSH 0x0
7002263b  6a00                 PUSH 0x0
7002263d  6a00                 PUSH 0x0
7002263f  6a00                 PUSH 0x0
70022641  ff156c710270         CALL dword ptr [0x7002716c]
70022647  89462c               MOV dword ptr [ESI + 0x2c],EAX
7002264a  85c0                 TEST EAX,EAX
7002264c  750b                 JNZ 0x70022659
7002264e  b805400080           MOV EAX,0x80004005
70022653  5e                   POP ESI
70022654  5b                   POP EBX
70022655  83c404               ADD ESP,0x4
70022658  c3                   RET
70022659  8d442408             LEA EAX,[ESP + 0x8]
7002265d  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
70022661  50                   PUSH EAX
70022662  6a00                 PUSH 0x0
70022664  51                   PUSH ECX
70022665  68d0240270           PUSH 0x700224d0
7002266a  6a00                 PUSH 0x0
7002266c  6a00                 PUSH 0x0
7002266e  ff15a0710270         CALL dword ptr [0x700271a0]
70022674  85c0                 TEST EAX,EAX
70022676  750b                 JNZ 0x70022683
70022678  b805400080           MOV EAX,0x80004005
7002267d  5e                   POP ESI
7002267e  5b                   POP EBX
7002267f  83c404               ADD ESP,0x4
70022682  c3                   RET
70022683  894614               MOV dword ptr [ESI + 0x14],EAX
70022686  33c0                 XOR EAX,EAX
70022688  5e                   POP ESI
70022689  5b                   POP EBX
7002268a  83c404               ADD ESP,0x4
7002268d  c3                   RET
compiler_data_7002268e:
7002268e  db[2] 

; ==== FUNCTION FUN_70022690 entry=70022690 sig=undefined4 __stdcall FUN_70022690(int * param_1)
70022690  83ec0c               SUB ESP,0xc
70022693  c7442404f4000000     MOV dword ptr [ESP + 0x4],0xf4
7002269b  53                   PUSH EBX
7002269c  56                   PUSH ESI
7002269d  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
700226a1  57                   PUSH EDI
700226a2  8d442410             LEA EAX,[ESP + 0x10]
700226a6  55                   PUSH EBP
700226a7  8b4b10               MOV ECX,dword ptr [EBX + 0x10]
700226aa  6a01                 PUSH 0x1
700226ac  8d542414             LEA EDX,[ESP + 0x14]
700226b0  50                   PUSH EAX
700226b1  52                   PUSH EDX
700226b2  8b29                 MOV EBP,dword ptr [ECX]
700226b4  51                   PUSH ECX
700226b5  ff5530               CALL dword ptr [EBP + 0x30]
700226b8  85c0                 TEST EAX,EAX
700226ba  0f8c73010000         JL 0x70022833
700226c0  8b442414             MOV EAX,dword ptr [ESP + 0x14]
700226c4  3df4000000           CMP EAX,0xf4
700226c9  0f8564010000         JNZ 0x70022833
700226cf  8b5308               MOV EDX,dword ptr [EBX + 0x8]
700226d2  81faffff0f00         CMP EDX,0xfffff
700226d8  760f                 JBE 0x700226e9
700226da  b8e6007788           MOV EAX,0x887700e6
700226df  5d                   POP EBP
700226e0  5f                   POP EDI
700226e1  5e                   POP ESI
700226e2  5b                   POP EBX
700226e3  83c40c               ADD ESP,0xc
700226e6  c20400               RET 0x4
700226e9  8b0b                 MOV ECX,dword ptr [EBX]
700226eb  85c9                 TEST ECX,ECX
700226ed  0f8431010000         JZ 0x70022824
700226f3  8b01                 MOV EAX,dword ptr [ECX]
700226f5  250000f0ff           AND EAX,0xfff00000
700226fa  3d0000b0fa           CMP EAX,0xfab00000
700226ff  740b                 JZ 0x7002270c
70022701  3d0000b0ca           CMP EAX,0xcab00000
70022706  0f8518010000         JNZ 0x70022824
7002270c  83c104               ADD ECX,0x4
7002270f  52                   PUSH EDX
70022710  8b4304               MOV EAX,dword ptr [EBX + 0x4]
70022713  894c241c             MOV dword ptr [ESP + 0x1c],ECX
70022717  50                   PUSH EAX
70022718  e883edffff           CALL 0x700214a0
7002271d  83c408               ADD ESP,0x8
70022720  8b2db0710270         MOV EBP,dword ptr [0x700271b0]
70022726  6880600270           PUSH 0x70026080
7002272b  ffd5                 CALL EBP
7002272d  6a1c                 PUSH 0x1c
7002272f  e84c1c0000           CALL 0x70024380
70022734  83c404               ADD ESP,0x4
70022737  8be8                 MOV EBP,EAX
70022739  85ed                 TEST EBP,EBP
7002273b  751a                 JNZ 0x70022757
7002273d  6880600270           PUSH 0x70026080
70022742  ff1598710270         CALL dword ptr [0x70027198]
70022748  b80e000780           MOV EAX,0x8007000e
7002274d  5d                   POP EBP
7002274e  5f                   POP EDI
7002274f  5e                   POP ESI
70022750  5b                   POP EBX
70022751  83c40c               ADD ESP,0xc
70022754  c20400               RET 0x4
70022757  8b4308               MOV EAX,dword ptr [EBX + 0x8]
7002275a  50                   PUSH EAX
7002275b  e8201c0000           CALL 0x70024380
70022760  83c404               ADD ESP,0x4
70022763  85c0                 TEST EAX,EAX
70022765  7523                 JNZ 0x7002278a
70022767  55                   PUSH EBP
70022768  e8331c0000           CALL 0x700243a0
7002276d  83c404               ADD ESP,0x4
70022770  6880600270           PUSH 0x70026080
70022775  ff1598710270         CALL dword ptr [0x70027198]
7002277b  b80e000780           MOV EAX,0x8007000e
70022780  5d                   POP EBP
70022781  5f                   POP EDI
70022782  5e                   POP ESI
70022783  5b                   POP EBX
70022784  83c40c               ADD ESP,0xc
70022787  c20400               RET 0x4
7002278a  8b5308               MOV EDX,dword ptr [EBX + 0x8]
7002278d  8bf8                 MOV EDI,EAX
7002278f  8b7304               MOV ESI,dword ptr [EBX + 0x4]
70022792  8bca                 MOV ECX,EDX
70022794  c1e902               SHR ECX,0x2
70022797  f3a5                 MOVSD.REP ES:EDI,ESI
70022799  8bca                 MOV ECX,EDX
7002279b  83e103               AND ECX,0x3
7002279e  f3a4                 MOVSB.REP ES:EDI,ESI
700227a0  8d4d08               LEA ECX,[EBP + 0x8]
700227a3  894504               MOV dword ptr [EBP + 0x4],EAX
700227a6  8b5308               MOV EDX,dword ptr [EBX + 0x8]
700227a9  895518               MOV dword ptr [EBP + 0x18],EDX
700227ac  8b542418             MOV EDX,dword ptr [ESP + 0x18]
700227b0  8b02                 MOV EAX,dword ptr [EDX]
700227b2  8901                 MOV dword ptr [ECX],EAX
700227b4  8b7204               MOV ESI,dword ptr [EDX + 0x4]
700227b7  897104               MOV dword ptr [ECX + 0x4],ESI
700227ba  8b7a08               MOV EDI,dword ptr [EDX + 0x8]
700227bd  897908               MOV dword ptr [ECX + 0x8],EDI
700227c0  8b420c               MOV EAX,dword ptr [EDX + 0xc]
700227c3  89410c               MOV dword ptr [ECX + 0xc],EAX
700227c6  8b442410             MOV EAX,dword ptr [ESP + 0x10]
700227ca  8b4828               MOV ECX,dword ptr [EAX + 0x28]
700227cd  83c028               ADD EAX,0x28
700227d0  85c9                 TEST ECX,ECX
700227d2  7504                 JNZ 0x700227d8
700227d4  8928                 MOV dword ptr [EAX],EBP
700227d6  eb0f                 JMP 0x700227e7
700227d8  8b01                 MOV EAX,dword ptr [ECX]
700227da  85c0                 TEST EAX,EAX
700227dc  7407                 JZ 0x700227e5
700227de  8b09                 MOV ECX,dword ptr [ECX]
700227e0  833900               CMP dword ptr [ECX],0x0
700227e3  75f9                 JNZ 0x700227de
700227e5  8929                 MOV dword ptr [ECX],EBP
700227e7  8b442410             MOV EAX,dword ptr [ESP + 0x10]
700227eb  8b4814               MOV ECX,dword ptr [EAX + 0x14]
700227ee  85c9                 TEST ECX,ECX
700227f0  750d                 JNZ 0x700227ff
700227f2  50                   PUSH EAX
700227f3  8b4b10               MOV ECX,dword ptr [EBX + 0x10]
700227f6  51                   PUSH ECX
700227f7  e834feffff           CALL 0x70022630
700227fc  83c408               ADD ESP,0x8
700227ff  6880600270           PUSH 0x70026080
70022804  ff1598710270         CALL dword ptr [0x70027198]
7002280a  8b442410             MOV EAX,dword ptr [ESP + 0x10]
7002280e  8b482c               MOV ECX,dword ptr [EAX + 0x2c]
70022811  51                   PUSH ECX
70022812  ff1584710270         CALL dword ptr [0x70027184]
70022818  33c0                 XOR EAX,EAX
7002281a  5d                   POP EBP
7002281b  5f                   POP EDI
7002281c  5e                   POP ESI
7002281d  5b                   POP EBX
7002281e  83c40c               ADD ESP,0xc
70022821  c20400               RET 0x4
70022824  b805400080           MOV EAX,0x80004005
70022829  5d                   POP EBP
7002282a  5f                   POP EDI
7002282b  5e                   POP ESI
7002282c  5b                   POP EBX
7002282d  83c40c               ADD ESP,0xc
70022830  c20400               RET 0x4
70022833  b805400080           MOV EAX,0x80004005
70022838  5d                   POP EBP
70022839  5f                   POP EDI
7002283a  5e                   POP ESI
7002283b  5b                   POP EBX
7002283c  83c40c               ADD ESP,0xc
7002283f  c20400               RET 0x4
compiler_data_70022842:
70022842  db[14] 

; ==== FUNCTION FUN_70022850 entry=70022850 sig=undefined4 __cdecl FUN_70022850(undefined2 param_1)
70022850  83ec04               SUB ESP,0x4
70022853  c744240000000000     MOV dword ptr [ESP],0x0
7002285b  8d442400             LEA EAX,[ESP]
7002285f  50                   PUSH EAX
70022860  e83be9ffff           CALL 0x700211a0
70022865  8b442404             MOV EAX,dword ptr [ESP + 0x4]
70022869  83c404               ADD ESP,0x4
7002286c  85c0                 TEST EAX,EAX
7002286e  7509                 JNZ 0x70022879
70022870  b8fa007788           MOV EAX,0x887700fa
70022875  83c404               ADD ESP,0x4
70022878  c3                   RET
70022879  e8e2e8ffff           CALL 0x70021160
7002287e  85c0                 TEST EAX,EAX
70022880  7509                 JNZ 0x7002288b
70022882  b8fa007788           MOV EAX,0x887700fa
70022887  83c404               ADD ESP,0x4
7002288a  c3                   RET
7002288b  8b442408             MOV EAX,dword ptr [ESP + 0x8]
7002288f  50                   PUSH EAX
70022890  e88bebffff           CALL 0x70021420
70022895  83c408               ADD ESP,0x8
70022898  c3                   RET
compiler_data_70022899:
70022899  db[7] 

; ==== FUNCTION FUN_700228a0 entry=700228a0 sig=undefined4 __stdcall FUN_700228a0(LPVOID param_1, int param_2, uint param_3)
700228a0  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
700228a4  83ec04               SUB ESP,0x4
700228a7  a801                 TEST AL,0x1
700228a9  90                   NOP

; ==== FUNCTION FUN_700228aa entry=700228aa sig=undefined4 __cdecl FUN_700228aa(undefined4 param_1, LPVOID param_2, int param_3)
700228aa  53                   PUSH EBX
700228ab  56                   PUSH ESI
700228ac  57                   PUSH EDI
700228ad  7509                 JNZ 0x700228b8
700228af  33c0                 XOR EAX,EAX
700228b1  5f                   POP EDI
700228b2  5e                   POP ESI
700228b3  5b                   POP EBX
700228b4  83c404               ADD ESP,0x4
700228b7  c3                   RET
700228b8  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
700228bc  8b4710               MOV EAX,dword ptr [EDI + 0x10]
700228bf  85c0                 TEST EAX,EAX
700228c1  7522                 JNZ 0x700228e5
700228c3  8d44240c             LEA EAX,[ESP + 0xc]
700228c7  8b742414             MOV ESI,dword ptr [ESP + 0x14]
700228cb  50                   PUSH EAX
700228cc  8b1da0710270         MOV EBX,dword ptr [0x700271a0]
700228d2  6a00                 PUSH 0x0
700228d4  56                   PUSH ESI
700228d5  68c0140270           PUSH 0x700214c0
700228da  6a00                 PUSH 0x0
700228dc  6a00                 PUSH 0x0
700228de  ffd3                 CALL EBX
700228e0  894710               MOV dword ptr [EDI + 0x10],EAX
700228e3  eb0a                 JMP 0x700228ef
700228e5  8b742414             MOV ESI,dword ptr [ESP + 0x14]
700228e9  8b1da0710270         MOV EBX,dword ptr [0x700271a0]
700228ef  8b4740               MOV EAX,dword ptr [EDI + 0x40]
700228f2  83f806               CMP EAX,0x6
700228f5  741d                 JZ 0x70022914
700228f7  8b4708               MOV EAX,dword ptr [EDI + 0x8]
700228fa  85c0                 TEST EAX,EAX
700228fc  7516                 JNZ 0x70022914
700228fe  8d44240c             LEA EAX,[ESP + 0xc]
70022902  50                   PUSH EAX
70022903  6a00                 PUSH 0x0
70022905  56                   PUSH ESI
70022906  68301f0270           PUSH 0x70021f30
7002290b  6a00                 PUSH 0x0
7002290d  6a00                 PUSH 0x0
7002290f  ffd3                 CALL EBX
70022911  894708               MOV dword ptr [EDI + 0x8],EAX
70022914  33c0                 XOR EAX,EAX
70022916  5f                   POP EDI
70022917  5e                   POP ESI
70022918  5b                   POP EBX
70022919  83c404               ADD ESP,0x4
7002291c  c3                   RET
compiler_data_7002291d:
7002291d  db[3] 

; ==== FUNCTION FUN_70022920 entry=70022920 sig=int __stdcall FUN_70022920(undefined4 * param_1)
70022920  83ec10               SUB ESP,0x10
70022923  53                   PUSH EBX
70022924  56                   PUSH ESI
70022925  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
70022929  57                   PUSH EDI
7002292a  55                   PUSH EBP
7002292b  bff4000000           MOV EDI,0xf4
70022930  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
70022933  6a01                 PUSH 0x1
70022935  8d44241c             LEA EAX,[ESP + 0x1c]
70022939  8d542418             LEA EDX,[ESP + 0x18]
7002293d  897c241c             MOV dword ptr [ESP + 0x1c],EDI
70022941  50                   PUSH EAX
70022942  52                   PUSH EDX
70022943  8b19                 MOV EBX,dword ptr [ECX]
70022945  51                   PUSH ECX
70022946  ff5330               CALL dword ptr [EBX + 0x30]
70022949  85c0                 TEST EAX,EAX
7002294b  0f8cdf010000         JL 0x70022b30
70022951  8b442418             MOV EAX,dword ptr [ESP + 0x18]
70022955  3bc7                 CMP EAX,EDI
70022957  0f85d3010000         JNZ 0x70022b30
7002295d  8b4604               MOV EAX,dword ptr [ESI + 0x4]
70022960  a808                 TEST AL,0x8
70022962  0f85bd000000         JNZ 0x70022a25
70022968  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
7002296b  6a00                 PUSH 0x0
7002296d  8d442420             LEA EAX,[ESP + 0x20]
70022971  8d542414             LEA EDX,[ESP + 0x14]
70022975  50                   PUSH EAX
70022976  8b1e                 MOV EBX,dword ptr [ESI]
70022978  c744242420000000     MOV dword ptr [ESP + 0x24],0x20
70022980  52                   PUSH EDX
70022981  8b01                 MOV EAX,dword ptr [ECX]
70022983  53                   PUSH EBX
70022984  51                   PUSH ECX
70022985  ff5020               CALL dword ptr [EAX + 0x20]
70022988  85c0                 TEST EAX,EAX
7002298a  0f8ca5010000         JL 0x70022b35
70022990  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
70022994  83f820               CMP EAX,0x20
70022997  740c                 JZ 0x700229a5
70022999  33c0                 XOR EAX,EAX
7002299b  5d                   POP EBP
7002299c  5f                   POP EDI
7002299d  5e                   POP ESI
7002299e  5b                   POP EBX
7002299f  83c410               ADD ESP,0x10
700229a2  c20400               RET 0x4
700229a5  8b7608               MOV ESI,dword ptr [ESI + 0x8]
700229a8  85f6                 TEST ESI,ESI
700229aa  750c                 JNZ 0x700229b8
700229ac  33c0                 XOR EAX,EAX
700229ae  5d                   POP EBP
700229af  5f                   POP EDI
700229b0  5e                   POP ESI
700229b1  5b                   POP EBX
700229b2  83c410               ADD ESP,0x10
700229b5  c20400               RET 0x4
700229b8  8b442414             MOV EAX,dword ptr [ESP + 0x14]
700229bc  8b4040               MOV EAX,dword ptr [EAX + 0x40]
700229bf  83f802               CMP EAX,0x2
700229c2  752e                 JNZ 0x700229f2
700229c4  83c604               ADD ESI,0x4
700229c7  8b442410             MOV EAX,dword ptr [ESP + 0x10]
700229cb  56                   PUSH ESI
700229cc  83c010               ADD EAX,0x10
700229cf  50                   PUSH EAX
700229d0  e85b150000           CALL 0x70023f30
700229d5  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
700229d9  83c408               ADD ESP,0x8
700229dc  56                   PUSH ESI
700229dd  51                   PUSH ECX
700229de  e84d150000           CALL 0x70023f30
700229e3  83c408               ADD ESP,0x8
700229e6  33c0                 XOR EAX,EAX
700229e8  5d                   POP EBP
700229e9  5f                   POP EDI
700229ea  5e                   POP ESI
700229eb  5b                   POP EBX
700229ec  83c410               ADD ESP,0x10
700229ef  c20400               RET 0x4
700229f2  83f806               CMP EAX,0x6
700229f5  7522                 JNZ 0x70022a19
700229f7  83c604               ADD ESI,0x4
700229fa  8b442410             MOV EAX,dword ptr [ESP + 0x10]
700229fe  56                   PUSH ESI
700229ff  83c010               ADD EAX,0x10
70022a02  50                   PUSH EAX
70022a03  e868150000           CALL 0x70023f70
70022a08  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
70022a0c  83c408               ADD ESP,0x8
70022a0f  56                   PUSH ESI
70022a10  51                   PUSH ECX
70022a11  e85a150000           CALL 0x70023f70
70022a16  83c408               ADD ESP,0x8
70022a19  33c0                 XOR EAX,EAX
70022a1b  5d                   POP EBP
70022a1c  5f                   POP EDI
70022a1d  5e                   POP ESI
70022a1e  5b                   POP EBX
70022a1f  83c410               ADD ESP,0x10
70022a22  c20400               RET 0x4
70022a25  6880600270           PUSH 0x70026080
70022a2a  8b3db0710270         MOV EDI,dword ptr [0x700271b0]
70022a30  ffd7                 CALL EDI
70022a32  6a20                 PUSH 0x20
70022a34  e847190000           CALL 0x70024380
70022a39  89442414             MOV dword ptr [ESP + 0x14],EAX
70022a3d  83c404               ADD ESP,0x4
70022a40  8b1d98710270         MOV EBX,dword ptr [0x70027198]
70022a46  90                   NOP
70022a47  6880600270           PUSH 0x70026080
70022a4c  ffd3                 CALL EBX
70022a4e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70022a52  85c0                 TEST EAX,EAX
70022a54  750f                 JNZ 0x70022a65
70022a56  b80e000780           MOV EAX,0x8007000e
70022a5b  5d                   POP EBP
70022a5c  5f                   POP EDI
70022a5d  5e                   POP ESI
70022a5e  5b                   POP EBX
70022a5f  83c410               ADD ESP,0x10
70022a62  c20400               RET 0x4
70022a65  8b4604               MOV EAX,dword ptr [ESI + 0x4]
70022a68  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
70022a6c  8b542414             MOV EDX,dword ptr [ESP + 0x14]
70022a70  50                   PUSH EAX
70022a71  51                   PUSH ECX
70022a72  52                   PUSH EDX
70022a73  e898130000           CALL 0x70023e10
70022a78  83c40c               ADD ESP,0xc
70022a7b  8be8                 MOV EBP,EAX
70022a7d  85ed                 TEST EBP,EBP
70022a7f  0f8c80000000         JL 0x70022b05
70022a85  8b442414             MOV EAX,dword ptr [ESP + 0x14]
70022a89  8b4840               MOV ECX,dword ptr [EAX + 0x40]
70022a8c  83f906               CMP ECX,0x6
70022a8f  741c                 JZ 0x70022aad
70022a91  8b4604               MOV EAX,dword ptr [ESI + 0x4]
70022a94  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
70022a98  8b542414             MOV EDX,dword ptr [ESP + 0x14]
70022a9c  50                   PUSH EAX
70022a9d  51                   PUSH ECX
70022a9e  52                   PUSH EDX
70022a9f  e8ec130000           CALL 0x70023e90
70022aa4  83c40c               ADD ESP,0xc
70022aa7  8be8                 MOV EBP,EAX
70022aa9  85ed                 TEST EBP,EBP
70022aab  7c58                 JL 0x70022b05
70022aad  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
70022ab0  6a00                 PUSH 0x0
70022ab2  8b442414             MOV EAX,dword ptr [ESP + 0x14]
70022ab6  6a20                 PUSH 0x20
70022ab8  50                   PUSH EAX
70022ab9  8b16                 MOV EDX,dword ptr [ESI]
70022abb  52                   PUSH EDX
70022abc  8b29                 MOV EBP,dword ptr [ECX]
70022abe  51                   PUSH ECX
70022abf  ff5528               CALL dword ptr [EBP + 0x28]
70022ac2  8be8                 MOV EBP,EAX
70022ac4  85ed                 TEST EBP,EBP
70022ac6  7c3d                 JL 0x70022b05
70022ac8  8b4604               MOV EAX,dword ptr [ESI + 0x4]
70022acb  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
70022acf  50                   PUSH EAX
70022ad0  8b560c               MOV EDX,dword ptr [ESI + 0xc]
70022ad3  51                   PUSH ECX
70022ad4  52                   PUSH EDX
70022ad5  e8c6fdffff           CALL 0x700228a0
70022ada  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
70022ade  83c40c               ADD ESP,0xc
70022ae1  8be8                 MOV EBP,EAX
70022ae3  8b4140               MOV EAX,dword ptr [ECX + 0x40]
70022ae6  83f806               CMP EAX,0x6
70022ae9  741a                 JZ 0x70022b05
70022aeb  8b4604               MOV EAX,dword ptr [ESI + 0x4]
70022aee  a802                 TEST AL,0x2
70022af0  7413                 JZ 0x70022b05
70022af2  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70022af6  668b4012             MOV AX,word ptr [EAX + 0x12]
70022afa  50                   PUSH EAX
70022afb  e850fdffff           CALL 0x70022850
70022b00  83c404               ADD ESP,0x4
70022b03  8be8                 MOV EBP,EAX
70022b05  6880600270           PUSH 0x70026080
70022b0a  ffd7                 CALL EDI
70022b0c  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70022b10  85c0                 TEST EAX,EAX
70022b12  7409                 JZ 0x70022b1d
70022b14  50                   PUSH EAX
70022b15  e886180000           CALL 0x700243a0
70022b1a  83c404               ADD ESP,0x4
70022b1d  6880600270           PUSH 0x70026080
70022b22  ffd3                 CALL EBX
70022b24  8bc5                 MOV EAX,EBP
70022b26  5d                   POP EBP
70022b27  5f                   POP EDI
70022b28  5e                   POP ESI
70022b29  5b                   POP EBX
70022b2a  83c410               ADD ESP,0x10
70022b2d  c20400               RET 0x4
70022b30  b805400080           MOV EAX,0x80004005
70022b35  5d                   POP EBP
70022b36  5f                   POP EDI
70022b37  5e                   POP ESI
70022b38  5b                   POP EBX
70022b39  83c410               ADD ESP,0x10
70022b3c  c20400               RET 0x4
compiler_data_70022b3f:
70022b3f  db[1] 

; ==== FUNCTION FUN_70022b40 entry=70022b40 sig=undefined __cdecl FUN_70022b40(int param_1, int param_2)
70022b40  53                   PUSH EBX
70022b41  33d2                 XOR EDX,EDX
70022b43  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
70022b47  56                   PUSH ESI
70022b48  57                   PUSH EDI
70022b49  33f6                 XOR ESI,ESI
70022b4b  55                   PUSH EBP
70022b4c  3bc2                 CMP EAX,EDX
70022b4e  7455                 JZ 0x70022ba5
70022b50  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
70022b54  8b4f38               MOV ECX,dword ptr [EDI + 0x38]
70022b57  85c9                 TEST ECX,ECX
70022b59  7419                 JZ 0x70022b74
70022b5b  85d2                 TEST EDX,EDX
70022b5d  7519                 JNZ 0x70022b78
70022b5f  8b5f34               MOV EBX,dword ptr [EDI + 0x34]
70022b62  3944f304             CMP dword ptr [EBX + ESI*0x8 + 0x4],EAX
70022b66  7507                 JNZ 0x70022b6f
70022b68  ba01000000           MOV EDX,0x1
70022b6d  eb01                 JMP 0x70022b70
70022b6f  46                   INC ESI
70022b70  3bf1                 CMP ESI,ECX
70022b72  72e7                 JC 0x70022b5b
70022b74  85d2                 TEST EDX,EDX
70022b76  742d                 JZ 0x70022ba5
70022b78  8b4734               MOV EAX,dword ptr [EDI + 0x34]
70022b7b  8b04f0               MOV EAX,dword ptr [EAX + ESI*0x8]
70022b7e  83f8ff               CMP EAX,-0x1
70022b81  7422                 JZ 0x70022ba5
70022b83  6a00                 PUSH 0x0
70022b85  6a01                 PUSH 0x1
70022b87  50                   PUSH EAX
70022b88  e8630f0000           CALL 0x70023af0
70022b8d  83c40c               ADD ESP,0xc
70022b90  8b4734               MOV EAX,dword ptr [EDI + 0x34]
70022b93  c704f0ffffffff       MOV dword ptr [EAX + ESI*0x8],0xffffffff
70022b9a  8b4734               MOV EAX,dword ptr [EDI + 0x34]
70022b9d  c744f00400000000     MOV dword ptr [EAX + ESI*0x8 + 0x4],0x0
70022ba5  5d                   POP EBP
70022ba6  5f                   POP EDI
70022ba7  5e                   POP ESI
70022ba8  5b                   POP EBX
70022ba9  c3                   RET
compiler_data_70022baa:
70022baa  db[6] 

; ==== FUNCTION FUN_70022bb0 entry=70022bb0 sig=undefined4 __stdcall FUN_70022bb0(int * param_1)
70022bb0  83ec10               SUB ESP,0x10
70022bb3  8d442400             LEA EAX,[ESP]
70022bb7  53                   PUSH EBX
70022bb8  8d542408             LEA EDX,[ESP + 0x8]
70022bbc  56                   PUSH ESI
70022bbd  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
70022bc1  6a01                 PUSH 0x1
70022bc3  c744240cf4000000     MOV dword ptr [ESP + 0xc],0xf4
70022bcb  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
70022bce  50                   PUSH EAX
70022bcf  8b19                 MOV EBX,dword ptr [ECX]
70022bd1  52                   PUSH EDX
70022bd2  51                   PUSH ECX
70022bd3  ff5330               CALL dword ptr [EBX + 0x30]
70022bd6  85c0                 TEST EAX,EAX
70022bd8  0f8c96000000         JL 0x70022c74
70022bde  8b442408             MOV EAX,dword ptr [ESP + 0x8]
70022be2  3df4000000           CMP EAX,0xf4
70022be7  0f8587000000         JNZ 0x70022c74
70022bed  8b4604               MOV EAX,dword ptr [ESI + 0x4]
70022bf0  a808                 TEST AL,0x8
70022bf2  751a                 JNZ 0x70022c0e
70022bf4  8b06                 MOV EAX,dword ptr [ESI]
70022bf6  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
70022bfa  50                   PUSH EAX
70022bfb  51                   PUSH ECX
70022bfc  e83fffffff           CALL 0x70022b40
70022c01  83c408               ADD ESP,0x8
70022c04  33c0                 XOR EAX,EAX
70022c06  5e                   POP ESI
70022c07  5b                   POP EBX
70022c08  83c410               ADD ESP,0x10
70022c0b  c20400               RET 0x4
70022c0e  a801                 TEST AL,0x1
70022c10  750a                 JNZ 0x70022c1c
70022c12  33c0                 XOR EAX,EAX
70022c14  5e                   POP ESI
70022c15  5b                   POP EBX
70022c16  83c410               ADD ESP,0x10
70022c19  c20400               RET 0x4
70022c1c  a802                 TEST AL,0x2
70022c1e  744a                 JZ 0x70022c6a
70022c20  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
70022c24  8b4840               MOV ECX,dword ptr [EAX + 0x40]
70022c27  83f906               CMP ECX,0x6
70022c2a  743e                 JZ 0x70022c6a
70022c2c  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
70022c2f  6a00                 PUSH 0x0
70022c31  8d442414             LEA EAX,[ESP + 0x14]
70022c35  8d542418             LEA EDX,[ESP + 0x18]
70022c39  50                   PUSH EAX
70022c3a  8b1e                 MOV EBX,dword ptr [ESI]
70022c3c  c744241820000000     MOV dword ptr [ESP + 0x18],0x20
70022c44  52                   PUSH EDX
70022c45  8b01                 MOV EAX,dword ptr [ECX]
70022c47  53                   PUSH EBX
70022c48  51                   PUSH ECX
70022c49  ff5020               CALL dword ptr [EAX + 0x20]
70022c4c  85c0                 TEST EAX,EAX
70022c4e  7c1a                 JL 0x70022c6a
70022c50  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70022c54  83f820               CMP EAX,0x20
70022c57  7511                 JNZ 0x70022c6a
70022c59  8b442414             MOV EAX,dword ptr [ESP + 0x14]
70022c5d  668b4012             MOV AX,word ptr [EAX + 0x12]
70022c61  50                   PUSH EAX
70022c62  e809e8ffff           CALL 0x70021470
70022c67  83c404               ADD ESP,0x4
70022c6a  33c0                 XOR EAX,EAX
70022c6c  5e                   POP ESI
70022c6d  5b                   POP EBX
70022c6e  83c410               ADD ESP,0x10
70022c71  c20400               RET 0x4
70022c74  b805400080           MOV EAX,0x80004005
70022c79  5e                   POP ESI
70022c7a  5b                   POP EBX
70022c7b  83c410               ADD ESP,0x10
70022c7e  c20400               RET 0x4
compiler_data_70022c81:
70022c81  db[15] 

; ==== FUNCTION FUN_70022c90 entry=70022c90 sig=int __cdecl FUN_70022c90(int param_1)
70022c90  83ec24               SUB ESP,0x24
70022c93  c744240c20000000     MOV dword ptr [ESP + 0xc],0x20
70022c9b  c7442404f4000000     MOV dword ptr [ESP + 0x4],0xf4
70022ca3  53                   PUSH EBX
70022ca4  56                   PUSH ESI
70022ca5  8b742430             MOV ESI,dword ptr [ESP + 0x30]
70022ca9  57                   PUSH EDI
70022caa  8d442410             LEA EAX,[ESP + 0x10]
70022cae  55                   PUSH EBP
70022caf  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
70022cb2  6a01                 PUSH 0x1
70022cb4  8d542414             LEA EDX,[ESP + 0x14]
70022cb8  50                   PUSH EAX
70022cb9  52                   PUSH EDX
70022cba  8b19                 MOV EBX,dword ptr [ECX]
70022cbc  51                   PUSH ECX
70022cbd  ff5330               CALL dword ptr [EBX + 0x30]
70022cc0  8bf8                 MOV EDI,EAX
70022cc2  85ff                 TEST EDI,EDI
70022cc4  0f8c4b010000         JL 0x70022e15
70022cca  8b442414             MOV EAX,dword ptr [ESP + 0x14]
70022cce  3df4000000           CMP EAX,0xf4
70022cd3  0f853c010000         JNZ 0x70022e15
70022cd9  33c0                 XOR EAX,EAX
70022cdb  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
70022cde  66a128620270         MOV AX,[0x70026228]
70022ce4  3bc1                 CMP EAX,ECX
70022ce6  770d                 JA 0x70022cf5
70022ce8  b8e6007788           MOV EAX,0x887700e6
70022ced  5d                   POP EBP
70022cee  5f                   POP EDI
70022cef  5e                   POP ESI
70022cf0  5b                   POP EBX
70022cf1  83c424               ADD ESP,0x24
70022cf4  c3                   RET
70022cf5  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
70022cf9  8b4120               MOV EAX,dword ptr [ECX + 0x20]
70022cfc  83c120               ADD ECX,0x20
70022cff  83f8ff               CMP EAX,-0x1
70022d02  7520                 JNZ 0x70022d24
70022d04  8d442418             LEA EAX,[ESP + 0x18]
70022d08  50                   PUSH EAX
70022d09  6a00                 PUSH 0x0
70022d0b  6a00                 PUSH 0x0
70022d0d  6a02                 PUSH 0x2
70022d0f  51                   PUSH ECX
70022d10  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
70022d14  51                   PUSH ECX
70022d15  e8d60c0000           CALL 0x700239f0
70022d1a  8bf8                 MOV EDI,EAX
70022d1c  85ff                 TEST EDI,EDI
70022d1e  0f8cf6000000         JL 0x70022e1a
70022d24  8b5604               MOV EDX,dword ptr [ESI + 0x4]
70022d27  85d2                 TEST EDX,EDX
70022d29  7509                 JNZ 0x70022d34
70022d2b  8b542410             MOV EDX,dword ptr [ESP + 0x10]
70022d2f  83c244               ADD EDX,0x44
70022d32  eb27                 JMP 0x70022d5b
70022d34  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
70022d37  6a00                 PUSH 0x0
70022d39  8d442420             LEA EAX,[ESP + 0x20]
70022d3d  8d5c2424             LEA EBX,[ESP + 0x24]
70022d41  50                   PUSH EAX
70022d42  8b29                 MOV EBP,dword ptr [ECX]
70022d44  53                   PUSH EBX
70022d45  52                   PUSH EDX
70022d46  51                   PUSH ECX
70022d47  ff5520               CALL dword ptr [EBP + 0x20]
70022d4a  8bf8                 MOV EDI,EAX
70022d4c  85ff                 TEST EDI,EDI
70022d4e  0f8cc6000000         JL 0x70022e1a
70022d54  8b542420             MOV EDX,dword ptr [ESP + 0x20]
70022d58  83c210               ADD EDX,0x10
70022d5b  8d4c2424             LEA ECX,[ESP + 0x24]
70022d5f  8b02                 MOV EAX,dword ptr [EDX]
70022d61  8901                 MOV dword ptr [ECX],EAX
70022d63  8b5a04               MOV EBX,dword ptr [EDX + 0x4]
70022d66  895904               MOV dword ptr [ECX + 0x4],EBX
70022d69  8b6a08               MOV EBP,dword ptr [EDX + 0x8]
70022d6c  896908               MOV dword ptr [ECX + 0x8],EBP
70022d6f  8b420c               MOV EAX,dword ptr [EDX + 0xc]
70022d72  89410c               MOV dword ptr [ECX + 0xc],EAX
70022d75  8b4610               MOV EAX,dword ptr [ESI + 0x10]
70022d78  50                   PUSH EAX
70022d79  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
70022d7c  51                   PUSH ECX
70022d7d  e81ee7ffff           CALL 0x700214a0
70022d82  83c408               ADD ESP,0x8
70022d85  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
70022d88  85c9                 TEST ECX,ECX
70022d8a  7426                 JZ 0x70022db2
70022d8c  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70022d90  8b4840               MOV ECX,dword ptr [EAX + 0x40]
70022d93  83f906               CMP ECX,0x6
70022d96  7504                 JNZ 0x70022d9c
70022d98  8b00                 MOV EAX,dword ptr [EAX]
70022d9a  eb07                 JMP 0x70022da3
70022d9c  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70022da0  8b4004               MOV EAX,dword ptr [EAX + 0x4]
70022da3  50                   PUSH EAX
70022da4  8b460c               MOV EAX,dword ptr [ESI + 0xc]
70022da7  50                   PUSH EAX
70022da8  e813120000           CALL 0x70023fc0
70022dad  83c408               ADD ESP,0x8
70022db0  eb28                 JMP 0x70022dda
70022db2  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
70022db5  83f904               CMP ECX,0x4
70022db8  7211                 JC 0x70022dcb
70022dba  8b460c               MOV EAX,dword ptr [ESI + 0xc]
70022dbd  8b00                 MOV EAX,dword ptr [EAX]
70022dbf  250000f0ff           AND EAX,0xfff00000
70022dc4  3d0000b0fa           CMP EAX,0xfab00000
70022dc9  750f                 JNZ 0x70022dda
70022dcb  8b460c               MOV EAX,dword ptr [ESI + 0xc]
70022dce  83e914               SUB ECX,0x14
70022dd1  83c014               ADD EAX,0x14
70022dd4  894e10               MOV dword ptr [ESI + 0x10],ECX
70022dd7  89460c               MOV dword ptr [ESI + 0xc],EAX
70022dda  8d442424             LEA EAX,[ESP + 0x24]
70022dde  6a10                 PUSH 0x10
70022de0  50                   PUSH EAX
70022de1  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
70022de4  6a00                 PUSH 0x0
70022de6  8b560c               MOV EDX,dword ptr [ESI + 0xc]
70022de9  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
70022ded  51                   PUSH ECX
70022dee  52                   PUSH EDX
70022def  8b4820               MOV ECX,dword ptr [EAX + 0x20]
70022df2  51                   PUSH ECX
70022df3  e876160000           CALL 0x7002446e
70022df8  89442418             MOV dword ptr [ESP + 0x18],EAX
70022dfc  83f8ff               CMP EAX,-0x1
70022dff  750a                 JNZ 0x70022e0b
70022e01  bfffff0080           MOV EDI,0x8000ffff
70022e06  e821160000           CALL 0x7002442c
70022e0b  8bc7                 MOV EAX,EDI
70022e0d  5d                   POP EBP
70022e0e  5f                   POP EDI
70022e0f  5e                   POP ESI
70022e10  5b                   POP EBX
70022e11  83c424               ADD ESP,0x24
70022e14  c3                   RET
70022e15  b805400080           MOV EAX,0x80004005
70022e1a  5d                   POP EBP
70022e1b  5f                   POP EDI
70022e1c  5e                   POP ESI
70022e1d  5b                   POP EBX
70022e1e  83c424               ADD ESP,0x24
70022e21  c3                   RET
compiler_data_70022e22:
70022e22  db[14] 

; ==== FUNCTION FUN_70022e30 entry=70022e30 sig=int __cdecl FUN_70022e30(int param_1, int * param_2, undefined4 * param_3, undefined4 param_4)
70022e30  83ec04               SUB ESP,0x4
70022e33  8d442400             LEA EAX,[ESP]
70022e37  56                   PUSH ESI
70022e38  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
70022e3c  57                   PUSH EDI
70022e3d  8b742414             MOV ESI,dword ptr [ESP + 0x14]
70022e41  50                   PUSH EAX
70022e42  8b442414             MOV EAX,dword ptr [ESP + 0x14]
70022e46  6a00                 PUSH 0x0
70022e48  6a00                 PUSH 0x0
70022e4a  51                   PUSH ECX
70022e4b  56                   PUSH ESI
70022e4c  50                   PUSH EAX
70022e4d  e89e0b0000           CALL 0x700239f0
70022e52  85c0                 TEST EAX,EAX
70022e54  7c41                 JL 0x70022e97
70022e56  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
70022e5a  6a10                 PUSH 0x10
70022e5c  50                   PUSH EAX
70022e5d  8b0e                 MOV ECX,dword ptr [ESI]
70022e5f  51                   PUSH ECX
70022e60  e8bb0d0000           CALL 0x70023c20
70022e65  83c40c               ADD ESP,0xc
70022e68  8bf8                 MOV EDI,EAX
70022e6a  85ff                 TEST EDI,EDI
70022e6c  7d27                 JGE 0x70022e95
70022e6e  8b06                 MOV EAX,dword ptr [ESI]
70022e70  50                   PUSH EAX
70022e71  e80a160000           CALL 0x70024480
70022e76  89442408             MOV dword ptr [ESP + 0x8],EAX
70022e7a  83f8ff               CMP EAX,-0x1
70022e7d  7510                 JNZ 0x70022e8f
70022e7f  e8a8150000           CALL 0x7002442c
70022e84  b8ffff0080           MOV EAX,0x8000ffff
70022e89  5f                   POP EDI
70022e8a  5e                   POP ESI
70022e8b  83c404               ADD ESP,0x4
70022e8e  c3                   RET
70022e8f  c706ffffffff         MOV dword ptr [ESI],0xffffffff
70022e95  8bc7                 MOV EAX,EDI
70022e97  5f                   POP EDI
70022e98  5e                   POP ESI
70022e99  83c404               ADD ESP,0x4
70022e9c  c3                   RET
compiler_data_70022e9d:
70022e9d  db[3] 

; ==== FUNCTION FUN_70022ea0 entry=70022ea0 sig=int __cdecl FUN_70022ea0(int param_1, undefined4 * param_2, int param_3, undefined4 param_4)
70022ea0  83ec04               SUB ESP,0x4
70022ea3  33c9                 XOR ECX,ECX
70022ea5  c744240001000000     MOV dword ptr [ESP],0x1
70022ead  53                   PUSH EBX
70022eae  56                   PUSH ESI
70022eaf  57                   PUSH EDI
70022eb0  33db                 XOR EBX,EBX
70022eb2  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
70022eb6  55                   PUSH EBP
70022eb7  3bf9                 CMP EDI,ECX
70022eb9  750d                 JNZ 0x70022ec8
70022ebb  b805400080           MOV EAX,0x80004005
70022ec0  5d                   POP EBP
70022ec1  5f                   POP EDI
70022ec2  5e                   POP ESI
70022ec3  5b                   POP EBX
70022ec4  83c404               ADD ESP,0x4
70022ec7  c3                   RET
70022ec8  8b742418             MOV ESI,dword ptr [ESP + 0x18]
70022ecc  8b5638               MOV EDX,dword ptr [ESI + 0x38]
70022ecf  85d2                 TEST EDX,EDX
70022ed1  7427                 JZ 0x70022efa
70022ed3  85db                 TEST EBX,EBX
70022ed5  7527                 JNZ 0x70022efe
70022ed7  8b6e34               MOV EBP,dword ptr [ESI + 0x34]
70022eda  8d44cd00             LEA EAX,[EBP + ECX*0x8]
70022ede  8b6ccd00             MOV EBP,dword ptr [EBP + ECX*0x8]
70022ee2  83fdff               CMP EBP,-0x1
70022ee5  740e                 JZ 0x70022ef5
70022ee7  8b6804               MOV EBP,dword ptr [EAX + 0x4]
70022eea  3bef                 CMP EBP,EDI
70022eec  7507                 JNZ 0x70022ef5
70022eee  bb01000000           MOV EBX,0x1
70022ef3  eb01                 JMP 0x70022ef6
70022ef5  41                   INC ECX
70022ef6  3bca                 CMP ECX,EDX
70022ef8  72d9                 JC 0x70022ed3
70022efa  85db                 TEST EBX,EBX
70022efc  7416                 JZ 0x70022f14
70022efe  8b4634               MOV EAX,dword ptr [ESI + 0x34]
70022f01  8b14c8               MOV EDX,dword ptr [EAX + ECX*0x8]
70022f04  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
70022f08  33c0                 XOR EAX,EAX
70022f0a  5d                   POP EBP
70022f0b  5f                   POP EDI
70022f0c  8911                 MOV dword ptr [ECX],EDX
70022f0e  5e                   POP ESI
70022f0f  5b                   POP EBX
70022f10  83c404               ADD ESP,0x4
70022f13  c3                   RET
70022f14  33c0                 XOR EAX,EAX
70022f16  85d2                 TEST EDX,EDX
70022f18  7419                 JZ 0x70022f33
70022f1a  85db                 TEST EBX,EBX
70022f1c  7526                 JNZ 0x70022f44
70022f1e  8b4e34               MOV ECX,dword ptr [ESI + 0x34]
70022f21  833cc1ff             CMP dword ptr [ECX + EAX*0x8],-0x1
70022f25  7507                 JNZ 0x70022f2e
70022f27  bb01000000           MOV EBX,0x1
70022f2c  eb01                 JMP 0x70022f2f
70022f2e  40                   INC EAX
70022f2f  3bc2                 CMP EAX,EDX
70022f31  72e7                 JC 0x70022f1a
70022f33  85db                 TEST EBX,EBX
70022f35  750d                 JNZ 0x70022f44
70022f37  b805400080           MOV EAX,0x80004005
70022f3c  5d                   POP EBP
70022f3d  5f                   POP EDI
70022f3e  5e                   POP ESI
70022f3f  5b                   POP EBX
70022f40  83c404               ADD ESP,0x4
70022f43  c3                   RET
70022f44  8d1cc500000000       LEA EBX,[EAX*0x8 + 0x0]
70022f4b  8b442424             MOV EAX,dword ptr [ESP + 0x24]
70022f4f  50                   PUSH EAX
70022f50  6a01                 PUSH 0x1
70022f52  8b4634               MOV EAX,dword ptr [ESI + 0x34]
70022f55  03c3                 ADD EAX,EBX
70022f57  50                   PUSH EAX
70022f58  56                   PUSH ESI
70022f59  e8d2feffff           CALL 0x70022e30
70022f5e  83c410               ADD ESP,0x10
70022f61  85c0                 TEST EAX,EAX
70022f63  7c39                 JL 0x70022f9e
70022f65  8d442410             LEA EAX,[ESP + 0x10]
70022f69  6a04                 PUSH 0x4
70022f6b  50                   PUSH EAX
70022f6c  8b4e34               MOV ECX,dword ptr [ESI + 0x34]
70022f6f  6a08                 PUSH 0x8
70022f71  68ffff0000           PUSH 0xffff
70022f76  8b1419               MOV EDX,dword ptr [ECX + EBX*0x1]
70022f79  52                   PUSH EDX
70022f7a  e8f5140000           CALL 0x70024474
70022f7f  83f8ff               CMP EAX,-0x1
70022f82  7505                 JNZ 0x70022f89
70022f84  e8a3140000           CALL 0x7002442c
70022f89  8b4634               MOV EAX,dword ptr [ESI + 0x34]
70022f8c  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
70022f90  897c1804             MOV dword ptr [EAX + EBX*0x1 + 0x4],EDI
70022f94  8b4634               MOV EAX,dword ptr [ESI + 0x34]
70022f97  8b1418               MOV EDX,dword ptr [EAX + EBX*0x1]
70022f9a  33c0                 XOR EAX,EAX
70022f9c  8911                 MOV dword ptr [ECX],EDX
70022f9e  5d                   POP EBP
70022f9f  5f                   POP EDI
70022fa0  5e                   POP ESI
70022fa1  5b                   POP EBX
70022fa2  83c404               ADD ESP,0x4
70022fa5  c3                   RET
compiler_data_70022fa6:
70022fa6  db[10] 

; ==== FUNCTION FUN_70022fb0 entry=70022fb0 sig=int __cdecl FUN_70022fb0(int param_1)
70022fb0  83ec24               SUB ESP,0x24
70022fb3  c7442404ffffffff     MOV dword ptr [ESP + 0x4],0xffffffff
70022fbb  c744240c20000000     MOV dword ptr [ESP + 0xc],0x20
70022fc3  53                   PUSH EBX
70022fc4  56                   PUSH ESI
70022fc5  57                   PUSH EDI
70022fc6  bbf4000000           MOV EBX,0xf4
70022fcb  55                   PUSH EBP
70022fcc  33ff                 XOR EDI,EDI
70022fce  8b742438             MOV ESI,dword ptr [ESP + 0x38]
70022fd2  6a01                 PUSH 0x1
70022fd4  8d44241c             LEA EAX,[ESP + 0x1c]
70022fd8  8d542414             LEA EDX,[ESP + 0x14]
70022fdc  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
70022fdf  50                   PUSH EAX
70022fe0  895c2420             MOV dword ptr [ESP + 0x20],EBX
70022fe4  52                   PUSH EDX
70022fe5  51                   PUSH ECX
70022fe6  8b29                 MOV EBP,dword ptr [ECX]
70022fe8  ff5530               CALL dword ptr [EBP + 0x30]
70022feb  85c0                 TEST EAX,EAX
70022fed  0f8c2f010000         JL 0x70023122
70022ff3  8b442418             MOV EAX,dword ptr [ESP + 0x18]
70022ff7  3bc3                 CMP EAX,EBX
70022ff9  0f8523010000         JNZ 0x70023122
70022fff  8b5604               MOV EDX,dword ptr [ESI + 0x4]
70023002  85d2                 TEST EDX,EDX
70023004  7509                 JNZ 0x7002300f
70023006  8b542410             MOV EDX,dword ptr [ESP + 0x10]
7002300a  83c244               ADD EDX,0x44
7002300d  eb22                 JMP 0x70023031
7002300f  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
70023012  6a00                 PUSH 0x0
70023014  8d442420             LEA EAX,[ESP + 0x20]
70023018  8d5c2424             LEA EBX,[ESP + 0x24]
7002301c  50                   PUSH EAX
7002301d  8b29                 MOV EBP,dword ptr [ECX]
7002301f  53                   PUSH EBX
70023020  52                   PUSH EDX
70023021  51                   PUSH ECX
70023022  ff5520               CALL dword ptr [EBP + 0x20]
70023025  85c0                 TEST EAX,EAX
70023027  0f8cfa000000         JL 0x70023127
7002302d  8b542420             MOV EDX,dword ptr [ESP + 0x20]
70023031  8d4c2424             LEA ECX,[ESP + 0x24]
70023035  8b02                 MOV EAX,dword ptr [EDX]
70023037  8901                 MOV dword ptr [ECX],EAX
70023039  8b5a04               MOV EBX,dword ptr [EDX + 0x4]
7002303c  895904               MOV dword ptr [ECX + 0x4],EBX
7002303f  8b6a08               MOV EBP,dword ptr [EDX + 0x8]
70023042  896908               MOV dword ptr [ECX + 0x8],EBP
70023045  8b420c               MOV EAX,dword ptr [EDX + 0xc]
70023048  89410c               MOV dword ptr [ECX + 0xc],EAX
7002304b  8b4614               MOV EAX,dword ptr [ESI + 0x14]
7002304e  85c0                 TEST EAX,EAX
70023050  7424                 JZ 0x70023076
70023052  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70023056  8b4840               MOV ECX,dword ptr [EAX + 0x40]
70023059  83f906               CMP ECX,0x6
7002305c  7504                 JNZ 0x70023062
7002305e  8b00                 MOV EAX,dword ptr [EAX]
70023060  eb07                 JMP 0x70023069
70023062  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70023066  8b4004               MOV EAX,dword ptr [EAX + 0x4]
70023069  50                   PUSH EAX
7002306a  8b460c               MOV EAX,dword ptr [ESI + 0xc]
7002306d  50                   PUSH EAX
7002306e  e84d0f0000           CALL 0x70023fc0
70023073  83c408               ADD ESP,0x8
70023076  8b4610               MOV EAX,dword ptr [ESI + 0x10]
70023079  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
7002307c  50                   PUSH EAX
7002307d  51                   PUSH ECX
7002307e  e81de4ffff           CALL 0x700214a0
70023083  8d4c242c             LEA ECX,[ESP + 0x2c]
70023087  8d44241c             LEA EAX,[ESP + 0x1c]
7002308b  83c408               ADD ESP,0x8
7002308e  8b5604               MOV EDX,dword ptr [ESI + 0x4]
70023091  51                   PUSH ECX
70023092  52                   PUSH EDX
70023093  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
70023097  50                   PUSH EAX
70023098  51                   PUSH ECX
70023099  e802feffff           CALL 0x70022ea0
7002309e  83c410               ADD ESP,0x10
700230a1  8bd8                 MOV EBX,EAX
700230a3  85db                 TEST EBX,EBX
700230a5  7d24                 JGE 0x700230cb
700230a7  8d442424             LEA EAX,[ESP + 0x24]
700230ab  8d4c2414             LEA ECX,[ESP + 0x14]
700230af  8b542410             MOV EDX,dword ptr [ESP + 0x10]
700230b3  50                   PUSH EAX
700230b4  6a01                 PUSH 0x1
700230b6  51                   PUSH ECX
700230b7  52                   PUSH EDX
700230b8  e873fdffff           CALL 0x70022e30
700230bd  83c410               ADD ESP,0x10
700230c0  8bd8                 MOV EBX,EAX
700230c2  85db                 TEST EBX,EBX
700230c4  7c61                 JL 0x70023127
700230c6  bf01000000           MOV EDI,0x1
700230cb  6a00                 PUSH 0x0
700230cd  8b4610               MOV EAX,dword ptr [ESI + 0x10]
700230d0  50                   PUSH EAX
700230d1  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
700230d4  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
700230d8  51                   PUSH ECX
700230d9  52                   PUSH EDX
700230da  e883130000           CALL 0x70024462
700230df  83f8ff               CMP EAX,-0x1
700230e2  751f                 JNZ 0x70023103
700230e4  e843130000           CALL 0x7002442c
700230e9  85ff                 TEST EDI,EDI
700230eb  7511                 JNZ 0x700230fe
700230ed  8b4604               MOV EAX,dword ptr [ESI + 0x4]
700230f0  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
700230f4  50                   PUSH EAX
700230f5  51                   PUSH ECX
700230f6  e845faffff           CALL 0x70022b40
700230fb  83c408               ADD ESP,0x8
700230fe  bb05400080           MOV EBX,0x80004005
70023103  85ff                 TEST EDI,EDI
70023105  7411                 JZ 0x70023118
70023107  8b442414             MOV EAX,dword ptr [ESP + 0x14]
7002310b  6a00                 PUSH 0x0
7002310d  6a01                 PUSH 0x1
7002310f  50                   PUSH EAX
70023110  e8db090000           CALL 0x70023af0
70023115  83c40c               ADD ESP,0xc
70023118  8bc3                 MOV EAX,EBX
7002311a  5d                   POP EBP
7002311b  5f                   POP EDI
7002311c  5e                   POP ESI
7002311d  5b                   POP EBX
7002311e  83c424               ADD ESP,0x24
70023121  c3                   RET
70023122  b805400080           MOV EAX,0x80004005
70023127  5d                   POP EBP
70023128  5f                   POP EDI
70023129  5e                   POP ESI
7002312a  5b                   POP EBX
7002312b  83c424               ADD ESP,0x24
7002312e  c3                   RET
compiler_data_7002312f:
7002312f  db[1] 

; ==== FUNCTION FUN_70023130 entry=70023130 sig=int __stdcall FUN_70023130(uint * param_1)
70023130  83ec08               SUB ESP,0x8
70023133  8d442400             LEA EAX,[ESP]
70023137  53                   PUSH EBX
70023138  8d542408             LEA EDX,[ESP + 0x8]
7002313c  56                   PUSH ESI
7002313d  8b742414             MOV ESI,dword ptr [ESP + 0x14]
70023141  6a01                 PUSH 0x1
70023143  c744240cf4000000     MOV dword ptr [ESP + 0xc],0xf4
7002314b  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
7002314e  50                   PUSH EAX
7002314f  8b19                 MOV EBX,dword ptr [ECX]
70023151  52                   PUSH EDX
70023152  51                   PUSH ECX
70023153  ff5330               CALL dword ptr [EBX + 0x30]
70023156  85c0                 TEST EAX,EAX
70023158  7c56                 JL 0x700231b0
7002315a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
7002315e  3df4000000           CMP EAX,0xf4
70023163  754b                 JNZ 0x700231b0
70023165  8b4610               MOV EAX,dword ptr [ESI + 0x10]
70023168  3dffff0f00           CMP EAX,0xfffff
7002316d  720d                 JC 0x7002317c
7002316f  b8e6007788           MOV EAX,0x887700e6
70023174  5e                   POP ESI
70023175  5b                   POP EBX
70023176  83c408               ADD ESP,0x8
70023179  c20400               RET 0x4
7002317c  8b06                 MOV EAX,dword ptr [ESI]
7002317e  a801                 TEST AL,0x1
70023180  741d                 JZ 0x7002319f
70023182  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
70023186  8b4840               MOV ECX,dword ptr [EAX + 0x40]
70023189  83f906               CMP ECX,0x6
7002318c  7411                 JZ 0x7002319f
7002318e  56                   PUSH ESI
7002318f  e81cfeffff           CALL 0x70022fb0
70023194  83c404               ADD ESP,0x4
70023197  5e                   POP ESI
70023198  5b                   POP EBX
70023199  83c408               ADD ESP,0x8
7002319c  c20400               RET 0x4
7002319f  56                   PUSH ESI
700231a0  e8ebfaffff           CALL 0x70022c90
700231a5  83c404               ADD ESP,0x4
700231a8  5e                   POP ESI
700231a9  5b                   POP EBX
700231aa  83c408               ADD ESP,0x8
700231ad  c20400               RET 0x4
700231b0  b805400080           MOV EAX,0x80004005
700231b5  5e                   POP ESI
700231b6  5b                   POP EBX
700231b7  83c408               ADD ESP,0x8
700231ba  c20400               RET 0x4
compiler_data_700231bd:
700231bd  db[3] 

; ==== FUNCTION FUN_700231c0 entry=700231c0 sig=undefined __cdecl FUN_700231c0(undefined4 * param_1)
700231c0  53                   PUSH EBX
700231c1  56                   PUSH ESI
700231c2  57                   PUSH EDI
700231c3  6880600270           PUSH 0x70026080
700231c8  ff15b0710270         CALL dword ptr [0x700271b0]
700231ce  8b742410             MOV ESI,dword ptr [ESP + 0x10]
700231d2  8b4634               MOV EAX,dword ptr [ESI + 0x34]
700231d5  85c0                 TEST EAX,EAX
700231d7  7409                 JZ 0x700231e2
700231d9  50                   PUSH EAX
700231da  e8c1110000           CALL 0x700243a0
700231df  83c404               ADD ESP,0x4
700231e2  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
700231e5  85c0                 TEST EAX,EAX
700231e7  7409                 JZ 0x700231f2
700231e9  50                   PUSH EAX
700231ea  e8b1110000           CALL 0x700243a0
700231ef  83c404               ADD ESP,0x4
700231f2  8bfe                 MOV EDI,ESI
700231f4  33c0                 XOR EAX,EAX
700231f6  b93d000000           MOV ECX,0x3d
700231fb  f3ab                 STOSD.REP ES:EDI
700231fd  b8ffffffff           MOV EAX,0xffffffff
70023202  6880600270           PUSH 0x70026080
70023207  8906                 MOV dword ptr [ESI],EAX
70023209  894604               MOV dword ptr [ESI + 0x4],EAX
7002320c  894624               MOV dword ptr [ESI + 0x24],EAX
7002320f  894620               MOV dword ptr [ESI + 0x20],EAX
70023212  c7463c00000000       MOV dword ptr [ESI + 0x3c],0x0
70023219  ff1598710270         CALL dword ptr [0x70027198]
7002321f  5f                   POP EDI
70023220  5e                   POP ESI
70023221  5b                   POP EBX
70023222  c3                   RET
compiler_data_70023223:
70023223  db[13] 

; ==== FUNCTION FUN_70023230 entry=70023230 sig=undefined4 __cdecl FUN_70023230(HANDLE param_1)
70023230  56                   PUSH ESI
70023231  8b742408             MOV ESI,dword ptr [ESP + 0x8]
70023235  85f6                 TEST ESI,ESI
70023237  7504                 JNZ 0x7002323d
70023239  33c0                 XOR EAX,EAX
7002323b  5e                   POP ESI
7002323c  c3                   RET
7002323d  6aff                 PUSH -0x1
7002323f  56                   PUSH ESI
70023240  ff1570710270         CALL dword ptr [0x70027170]
70023246  85c0                 TEST EAX,EAX
70023248  7407                 JZ 0x70023251
7002324a  b805400080           MOV EAX,0x80004005
7002324f  5e                   POP ESI
70023250  c3                   RET
70023251  56                   PUSH ESI
70023252  ff157c710270         CALL dword ptr [0x7002717c]
70023258  33c0                 XOR EAX,EAX
7002325a  5e                   POP ESI
7002325b  c3                   RET
compiler_data_7002325c:
7002325c  db[4] 

; ==== FUNCTION FUN_70023260 entry=70023260 sig=undefined4 __stdcall FUN_70023260(undefined4 * param_1)
70023260  83ec0c               SUB ESP,0xc
70023263  8d442400             LEA EAX,[ESP]
70023267  53                   PUSH EBX
70023268  8d54240c             LEA EDX,[ESP + 0xc]
7002326c  56                   PUSH ESI
7002326d  8b742418             MOV ESI,dword ptr [ESP + 0x18]
70023271  6a01                 PUSH 0x1
70023273  c744240cf4000000     MOV dword ptr [ESP + 0xc],0xf4
7002327b  8b0e                 MOV ECX,dword ptr [ESI]
7002327d  50                   PUSH EAX
7002327e  8b19                 MOV EBX,dword ptr [ECX]
70023280  52                   PUSH EDX
70023281  51                   PUSH ECX
70023282  ff5330               CALL dword ptr [EBX + 0x30]
70023285  85c0                 TEST EAX,EAX
70023287  7c4b                 JL 0x700232d4
70023289  8b442408             MOV EAX,dword ptr [ESP + 0x8]
7002328d  3df4000000           CMP EAX,0xf4
70023292  7540                 JNZ 0x700232d4
70023294  8b06                 MOV EAX,dword ptr [ESI]
70023296  8944240c             MOV dword ptr [ESP + 0xc],EAX
7002329a  8d44240c             LEA EAX,[ESP + 0xc]
7002329e  50                   PUSH EAX
7002329f  e8cc010000           CALL 0x70023470
700232a4  e8dd110000           CALL 0x70024486
700232a9  83f8ff               CMP EAX,-0x1
700232ac  7505                 JNZ 0x700232b3
700232ae  e879110000           CALL 0x7002442c
700232b3  8b442410             MOV EAX,dword ptr [ESP + 0x10]
700232b7  50                   PUSH EAX
700232b8  e803ffffff           CALL 0x700231c0
700232bd  83c404               ADD ESP,0x4
700232c0  a164710270           MOV EAX,[0x70027164]
700232c5  8b08                 MOV ECX,dword ptr [EAX]
700232c7  5e                   POP ESI
700232c8  49                   DEC ECX
700232c9  5b                   POP EBX
700232ca  8908                 MOV dword ptr [EAX],ECX
700232cc  33c0                 XOR EAX,EAX
700232ce  83c40c               ADD ESP,0xc
700232d1  c20400               RET 0x4
700232d4  b805400080           MOV EAX,0x80004005
700232d9  5e                   POP ESI
700232da  5b                   POP EBX
700232db  83c40c               ADD ESP,0xc
700232de  c20400               RET 0x4
compiler_data_700232e1:
700232e1  db[15] 

; ==== FUNCTION FUN_700232f0 entry=700232f0 sig=undefined4 __stdcall FUN_700232f0(int param_1)
700232f0  83ec08               SUB ESP,0x8
700232f3  8d442404             LEA EAX,[ESP + 0x4]
700232f7  53                   PUSH EBX
700232f8  8d542404             LEA EDX,[ESP + 0x4]
700232fc  56                   PUSH ESI
700232fd  8b742414             MOV ESI,dword ptr [ESP + 0x14]
70023301  6a01                 PUSH 0x1
70023303  c7442410f4000000     MOV dword ptr [ESP + 0x10],0xf4
7002330b  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
7002330e  50                   PUSH EAX
7002330f  8b19                 MOV EBX,dword ptr [ECX]
70023311  52                   PUSH EDX
70023312  51                   PUSH ECX
FUN_700232f0::override::prt_70023313_8e703bbe:
70023313  ff5330               CALL dword ptr [EBX + 0x30]
70023316  85c0                 TEST EAX,EAX
70023318  0f8c9c000000         JL 0x700233ba
7002331e  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
70023322  3df4000000           CMP EAX,0xf4
70023327  0f858d000000         JNZ 0x700233ba
7002332d  8b442408             MOV EAX,dword ptr [ESP + 0x8]
70023331  8b4840               MOV ECX,dword ptr [EAX + 0x40]
70023334  83f906               CMP ECX,0x6
70023337  8d4e04               LEA ECX,[ESI + 0x4]
7002333a  8b4604               MOV EAX,dword ptr [ESI + 0x4]
7002333d  7512                 JNZ 0x70023351
7002333f  c7402000000000       MOV dword ptr [EAX + 0x20],0x0
70023346  8b01                 MOV EAX,dword ptr [ECX]
70023348  c7400800040000       MOV dword ptr [EAX + 0x8],0x400
7002334f  eb46                 JMP 0x70023397
70023351  8b5004               MOV EDX,dword ptr [EAX + 0x4]
70023354  83ca20               OR EDX,0x20
70023357  895004               MOV dword ptr [EAX + 0x4],EDX
7002335a  8b01                 MOV EAX,dword ptr [ECX]
7002335c  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
7002335f  f6c301               TEST BL,0x1
70023362  741e                 JZ 0x70023382
70023364  c7402014000000       MOV dword ptr [EAX + 0x20],0x14
7002336b  8b01                 MOV EAX,dword ptr [ECX]
7002336d  c74008ffff0f00       MOV dword ptr [EAX + 0x8],0xfffff
70023374  8b542408             MOV EDX,dword ptr [ESP + 0x8]
70023378  8b01                 MOV EAX,dword ptr [ECX]
7002337a  8b5a38               MOV EBX,dword ptr [EDX + 0x38]
7002337d  895810               MOV dword ptr [EAX + 0x10],EBX
70023380  eb15                 JMP 0x70023397
70023382  c7402000000000       MOV dword ptr [EAX + 0x20],0x0
70023389  33d2                 XOR EDX,EDX
7002338b  8b01                 MOV EAX,dword ptr [ECX]
7002338d  668b1528620270       MOV DX,word ptr [0x70026228]
70023394  895008               MOV dword ptr [EAX + 0x8],EDX
70023397  8b442408             MOV EAX,dword ptr [ESP + 0x8]
7002339b  8b11                 MOV EDX,dword ptr [ECX]
7002339d  8b5854               MOV EBX,dword ptr [EAX + 0x54]
700233a0  895a18               MOV dword ptr [EDX + 0x18],EBX
700233a3  5e                   POP ESI
700233a4  8b01                 MOV EAX,dword ptr [ECX]
700233a6  5b                   POP EBX
700233a7  8b4818               MOV ECX,dword ptr [EAX + 0x18]
700233aa  8d0c89               LEA ECX,[ECX + ECX*0x4]
700233ad  03c9                 ADD ECX,ECX
700233af  894824               MOV dword ptr [EAX + 0x24],ECX
700233b2  33c0                 XOR EAX,EAX
700233b4  83c408               ADD ESP,0x8
700233b7  c20400               RET 0x4
700233ba  b805400080           MOV EAX,0x80004005
700233bf  5e                   POP ESI
700233c0  5b                   POP EBX
700233c1  83c408               ADD ESP,0x8
700233c4  c20400               RET 0x4
compiler_data_700233c7:
700233c7  db[9] 

; ==== FUNCTION FUN_700233d0 entry=700233d0 sig=uint __stdcall FUN_700233d0(int * param_1)
700233d0  83ec08               SUB ESP,0x8
700233d3  c7442400f4000000     MOV dword ptr [ESP],0xf4
700233db  53                   PUSH EBX
700233dc  56                   PUSH ESI
700233dd  8b742414             MOV ESI,dword ptr [ESP + 0x14]
700233e1  55                   PUSH EBP
700233e2  833e00               CMP dword ptr [ESI],0x0
700233e5  740b                 JZ 0x700233f2
700233e7  33c0                 XOR EAX,EAX
700233e9  5d                   POP EBP
700233ea  5e                   POP ESI
700233eb  5b                   POP EBX
700233ec  83c408               ADD ESP,0x8
700233ef  c20400               RET 0x4
700233f2  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
700233f5  6a01                 PUSH 0x1
700233f7  8d442410             LEA EAX,[ESP + 0x10]
700233fb  8d542414             LEA EDX,[ESP + 0x14]
700233ff  50                   PUSH EAX
70023400  8b19                 MOV EBX,dword ptr [ECX]
70023402  52                   PUSH EDX
70023403  51                   PUSH ECX
FUN_700233d0::override::prt_70023404_8e703bbe:
70023404  ff5330               CALL dword ptr [EBX + 0x30]
70023407  85c0                 TEST EAX,EAX
70023409  7c56                 JL 0x70023461
7002340b  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
7002340f  3df4000000           CMP EAX,0xf4
70023414  754b                 JNZ 0x70023461
70023416  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
70023419  8b542410             MOV EDX,dword ptr [ESP + 0x10]
7002341d  8b4104               MOV EAX,dword ptr [ECX + 0x4]
70023420  83c104               ADD ECX,0x4
70023423  894244               MOV dword ptr [EDX + 0x44],EAX
70023426  83c244               ADD EDX,0x44
70023429  8b5904               MOV EBX,dword ptr [ECX + 0x4]
7002342c  895a04               MOV dword ptr [EDX + 0x4],EBX
7002342f  8b6908               MOV EBP,dword ptr [ECX + 0x8]
70023432  896a08               MOV dword ptr [EDX + 0x8],EBP
70023435  8b410c               MOV EAX,dword ptr [ECX + 0xc]
70023438  89420c               MOV dword ptr [EDX + 0xc],EAX
7002343b  8b542410             MOV EDX,dword ptr [ESP + 0x10]
7002343f  52                   PUSH EDX
70023440  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
70023443  51                   PUSH ECX
70023444  e8c7ebffff           CALL 0x70022010
70023449  83c408               ADD ESP,0x8
7002344c  33c9                 XOR ECX,ECX
7002344e  85c0                 TEST EAX,EAX
70023450  0f9dc1               SETGE CL
70023453  49                   DEC ECX
70023454  5d                   POP EBP
70023455  23c8                 AND ECX,EAX
70023457  5e                   POP ESI
70023458  8bc1                 MOV EAX,ECX
7002345a  5b                   POP EBX
7002345b  83c408               ADD ESP,0x8
7002345e  c20400               RET 0x4
70023461  b805400080           MOV EAX,0x80004005
70023466  5d                   POP EBP
70023467  5e                   POP ESI
70023468  5b                   POP EBX
70023469  83c408               ADD ESP,0x8
7002346c  c20400               RET 0x4
compiler_data_7002346f:
7002346f  db[1] 

; ==== FUNCTION FUN_70023470 entry=70023470 sig=undefined4 __stdcall FUN_70023470(undefined4 * param_1)
70023470  8b442404             MOV EAX,dword ptr [ESP + 0x4]
70023474  83ec08               SUB ESP,0x8
70023477  53                   PUSH EBX
70023478  8b08                 MOV ECX,dword ptr [EAX]
7002347a  8d542408             LEA EDX,[ESP + 0x8]
7002347e  56                   PUSH ESI
7002347f  57                   PUSH EDI
70023480  bef4000000           MOV ESI,0xf4
70023485  8d44240c             LEA EAX,[ESP + 0xc]
70023489  6a01                 PUSH 0x1
7002348b  89742414             MOV dword ptr [ESP + 0x14],ESI
7002348f  52                   PUSH EDX
70023490  50                   PUSH EAX
70023491  8b19                 MOV EBX,dword ptr [ECX]
70023493  51                   PUSH ECX
70023494  ff5330               CALL dword ptr [EBX + 0x30]
70023497  85c0                 TEST EAX,EAX
70023499  0f8c8a010000         JL 0x70023629
7002349f  8b442410             MOV EAX,dword ptr [ESP + 0x10]
700234a3  3bc6                 CMP EAX,ESI
700234a5  0f857e010000         JNZ 0x70023629
700234ab  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
700234af  33f6                 XOR ESI,ESI
700234b1  83c044               ADD EAX,0x44
700234b4  6a01                 PUSH 0x1
700234b6  56                   PUSH ESI
700234b7  8930                 MOV dword ptr [EAX],ESI
700234b9  897004               MOV dword ptr [EAX + 0x4],ESI
700234bc  897008               MOV dword ptr [EAX + 0x8],ESI
700234bf  89700c               MOV dword ptr [EAX + 0xc],ESI
700234c2  8b442414             MOV EAX,dword ptr [ESP + 0x14]
700234c6  c7405801000000       MOV dword ptr [EAX + 0x58],0x1
700234cd  8b442414             MOV EAX,dword ptr [ESP + 0x14]
700234d1  bfffffffff           MOV EDI,0xffffffff
700234d6  8b08                 MOV ECX,dword ptr [EAX]
700234d8  51                   PUSH ECX
700234d9  e812060000           CALL 0x70023af0
700234de  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
700234e2  83c40c               ADD ESP,0xc
700234e5  6a01                 PUSH 0x1
700234e7  8939                 MOV dword ptr [ECX],EDI
700234e9  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
700234ed  6a01                 PUSH 0x1
700234ef  8b4104               MOV EAX,dword ptr [ECX + 0x4]
700234f2  50                   PUSH EAX
700234f3  e8f8050000           CALL 0x70023af0
700234f8  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
700234fc  83c40c               ADD ESP,0xc
700234ff  6a01                 PUSH 0x1
70023501  897904               MOV dword ptr [ECX + 0x4],EDI
70023504  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
70023508  56                   PUSH ESI
70023509  8b4120               MOV EAX,dword ptr [ECX + 0x20]
7002350c  50                   PUSH EAX
7002350d  e8de050000           CALL 0x70023af0
70023512  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
70023516  83c40c               ADD ESP,0xc
70023519  897920               MOV dword ptr [ECX + 0x20],EDI
7002351c  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
70023520  8b412c               MOV EAX,dword ptr [ECX + 0x2c]
70023523  85c0                 TEST EAX,EAX
70023525  740b                 JZ 0x70023532
70023527  50                   PUSH EAX
70023528  8b3d84710270         MOV EDI,dword ptr [0x70027184]
7002352e  ffd7                 CALL EDI
70023530  eb06                 JMP 0x70023538
70023532  8b3d84710270         MOV EDI,dword ptr [0x70027184]
70023538  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
7002353c  33f6                 XOR ESI,ESI
7002353e  8b4808               MOV ECX,dword ptr [EAX + 0x8]
70023541  51                   PUSH ECX
70023542  e8e9fcffff           CALL 0x70023230
70023547  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
7002354b  83c404               ADD ESP,0x4
7002354e  897108               MOV dword ptr [ECX + 0x8],ESI
70023551  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
70023555  8b4130               MOV EAX,dword ptr [ECX + 0x30]
70023558  85c0                 TEST EAX,EAX
7002355a  7418                 JZ 0x70023574
7002355c  50                   PUSH EAX
7002355d  ffd7                 CALL EDI
7002355f  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
70023563  8b4830               MOV ECX,dword ptr [EAX + 0x30]
70023566  51                   PUSH ECX
70023567  ff157c710270         CALL dword ptr [0x7002717c]
7002356d  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
70023571  897130               MOV dword ptr [ECX + 0x30],ESI
70023574  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
70023578  8b4824               MOV ECX,dword ptr [EAX + 0x24]
7002357b  83f9ff               CMP ECX,-0x1
7002357e  7409                 JZ 0x70023589
70023580  50                   PUSH EAX
70023581  e83ae9ffff           CALL 0x70021ec0
70023586  83c404               ADD ESP,0x4
70023589  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
7002358d  33f6                 XOR ESI,ESI
7002358f  8b480c               MOV ECX,dword ptr [EAX + 0xc]
70023592  51                   PUSH ECX
70023593  e898fcffff           CALL 0x70023230
70023598  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
7002359c  83c404               ADD ESP,0x4
7002359f  56                   PUSH ESI
700235a0  89710c               MOV dword ptr [ECX + 0xc],ESI
700235a3  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
700235a7  6a01                 PUSH 0x1
700235a9  8b4124               MOV EAX,dword ptr [ECX + 0x24]
700235ac  50                   PUSH EAX
700235ad  e83e050000           CALL 0x70023af0
700235b2  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
700235b6  83c40c               ADD ESP,0xc
700235b9  c74124ffffffff       MOV dword ptr [ECX + 0x24],0xffffffff
700235c0  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
700235c4  8b4110               MOV EAX,dword ptr [ECX + 0x10]
700235c7  50                   PUSH EAX
700235c8  e863fcffff           CALL 0x70023230
700235cd  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
700235d1  83c404               ADD ESP,0x4
700235d4  897110               MOV dword ptr [ECX + 0x10],ESI
700235d7  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
700235db  8b4114               MOV EAX,dword ptr [ECX + 0x14]
700235de  50                   PUSH EAX
700235df  e84cfcffff           CALL 0x70023230
700235e4  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
700235e8  83c404               ADD ESP,0x4
700235eb  897114               MOV dword ptr [ECX + 0x14],ESI
700235ee  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
700235f2  8b4140               MOV EAX,dword ptr [ECX + 0x40]
700235f5  83f806               CMP EAX,0x6
700235f8  7519                 JNZ 0x70023613
700235fa  8b89f0000000         MOV ECX,dword ptr [ECX + 0xf0]
70023600  51                   PUSH ECX
70023601  e82afcffff           CALL 0x70023230
70023606  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
7002360a  83c404               ADD ESP,0x4
7002360d  89b1f0000000         MOV dword ptr [ECX + 0xf0],ESI
70023613  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
70023617  5f                   POP EDI
70023618  5e                   POP ESI
70023619  5b                   POP EBX
7002361a  c7405800000000       MOV dword ptr [EAX + 0x58],0x0
70023621  33c0                 XOR EAX,EAX
70023623  83c408               ADD ESP,0x8
70023626  c20400               RET 0x4
70023629  b805400080           MOV EAX,0x80004005
7002362e  5f                   POP EDI
7002362f  5e                   POP ESI
70023630  5b                   POP EBX
70023631  83c408               ADD ESP,0x8
70023634  c20400               RET 0x4
compiler_data_70023637:
70023637  db[9] 

; ==== FUNCTION FUN_70023640 entry=70023640 sig=undefined4 __stdcall FUN_70023640(char * param_1, uint param_2, LPCWSTR param_3, int param_4)
70023640  53                   PUSH EBX
70023641  b910000000           MOV ECX,0x10
70023646  8b442408             MOV EAX,dword ptr [ESP + 0x8]
7002364a  56                   PUSH ESI
7002364b  57                   PUSH EDI
7002364c  8bf0                 MOV ESI,EAX
7002364e  bfa0510270           MOV EDI,0x700251a0
70023653  f3a6                 CMPSB.REPE ES:EDI,ESI
70023655  753b                 JNZ 0x70023692
70023657  8b442414             MOV EAX,dword ptr [ESP + 0x14]
7002365b  3d80000000           CMP EAX,0x80
70023660  7605                 JBE 0x70023667
70023662  b87f000000           MOV EAX,0x7f
70023667  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
7002366b  8b742418             MOV ESI,dword ptr [ESP + 0x18]
7002366f  8bc8                 MOV ECX,EAX
70023671  c1e902               SHR ECX,0x2
70023674  8d7b70               LEA EDI,[EBX + 0x70]
70023677  f3a5                 MOVSD.REP ES:EDI,ESI
70023679  8bc8                 MOV ECX,EAX
7002367b  83e103               AND ECX,0x3
7002367e  f3a4                 MOVSB.REP ES:EDI,ESI
70023680  b801000000           MOV EAX,0x1
70023685  5f                   POP EDI
70023686  c7436c01000000       MOV dword ptr [EBX + 0x6c],0x1
7002368d  5e                   POP ESI
7002368e  5b                   POP EBX
7002368f  c21000               RET 0x10
70023692  bfb0510270           MOV EDI,0x700251b0
70023697  b910000000           MOV ECX,0x10
7002369c  8bf0                 MOV ESI,EAX
7002369e  f3a6                 CMPSB.REPE ES:EDI,ESI
700236a0  7525                 JNZ 0x700236c7
700236a2  8b742418             MOV ESI,dword ptr [ESP + 0x18]
700236a6  6880000000           PUSH 0x80
700236ab  8b5c2420             MOV EBX,dword ptr [ESP + 0x20]
700236af  56                   PUSH ESI
700236b0  8d4370               LEA EAX,[EBX + 0x70]
700236b3  50                   PUSH EAX
700236b4  e8570c0000           CALL 0x70024310
700236b9  83c40c               ADD ESP,0xc
700236bc  85c0                 TEST EAX,EAX
700236be  7407                 JZ 0x700236c7
700236c0  c7436c01000000       MOV dword ptr [EBX + 0x6c],0x1
700236c7  b801000000           MOV EAX,0x1
700236cc  5f                   POP EDI
700236cd  5e                   POP ESI
700236ce  5b                   POP EBX
700236cf  c21000               RET 0x10
compiler_data_700236d2:
700236d2  db[14] 

; ==== FUNCTION FUN_700236e0 entry=700236e0 sig=undefined4 __cdecl FUN_700236e0(int param_1, int param_2)
700236e0  53                   PUSH EBX
700236e1  56                   PUSH ESI
700236e2  6880600270           PUSH 0x70026080
700236e7  ff15b0710270         CALL dword ptr [0x700271b0]
700236ed  8b442410             MOV EAX,dword ptr [ESP + 0x10]
700236f1  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
700236f5  85c0                 TEST EAX,EAX
700236f7  7509                 JNZ 0x70023702
700236f9  c7463840000000       MOV dword ptr [ESI + 0x38],0x40
70023700  eb03                 JMP 0x70023705
70023702  894638               MOV dword ptr [ESI + 0x38],EAX
70023705  8b4638               MOV EAX,dword ptr [ESI + 0x38]
70023708  c1e003               SHL EAX,0x3
7002370b  50                   PUSH EAX
7002370c  e86f0c0000           CALL 0x70024380
70023711  83c404               ADD ESP,0x4
70023714  894634               MOV dword ptr [ESI + 0x34],EAX
70023717  6880600270           PUSH 0x70026080
7002371c  ff1598710270         CALL dword ptr [0x70027198]
70023722  8b4634               MOV EAX,dword ptr [ESI + 0x34]
70023725  85c0                 TEST EAX,EAX
70023727  750f                 JNZ 0x70023738
70023729  c7463800000000       MOV dword ptr [ESI + 0x38],0x0
70023730  b80e000780           MOV EAX,0x8007000e
70023735  5e                   POP ESI
70023736  5b                   POP EBX
70023737  c3                   RET
70023738  33c9                 XOR ECX,ECX
7002373a  8b4638               MOV EAX,dword ptr [ESI + 0x38]
7002373d  3bc1                 CMP EAX,ECX
7002373f  7416                 JZ 0x70023757
70023741  33c0                 XOR EAX,EAX
70023743  8b5634               MOV EDX,dword ptr [ESI + 0x34]
70023746  83c008               ADD EAX,0x8
70023749  41                   INC ECX
7002374a  c74402f8ffffffff     MOV dword ptr [EDX + EAX*0x1 + -0x8],0xffffffff
70023752  394e38               CMP dword ptr [ESI + 0x38],ECX
70023755  77ec                 JA 0x70023743
70023757  33c0                 XOR EAX,EAX
70023759  5e                   POP ESI
7002375a  5b                   POP EBX
7002375b  c3                   RET
compiler_data_7002375c:
7002375c  db[4] 

; ==== FUNCTION FUN_70023760 entry=70023760 sig=uint __cdecl FUN_70023760(int param_1)
70023760  8b542404             MOV EDX,dword ptr [ESP + 0x4]
70023764  83ec24               SUB ESP,0x24
70023767  83faff               CMP EDX,-0x1
7002376a  90                   NOP
7002376b  53                   PUSH EBX
7002376c  56                   PUSH ESI
7002376d  57                   PUSH EDI
7002376e  750c                 JNZ 0x7002377c
70023770  b805400080           MOV EAX,0x80004005
70023775  5f                   POP EDI
70023776  5e                   POP ESI
70023777  5b                   POP EBX
70023778  83c424               ADD ESP,0x24
7002377b  c3                   RET
7002377c  8d7c2418             LEA EDI,[ESP + 0x18]
70023780  33c0                 XOR EAX,EAX
70023782  b906000000           MOV ECX,0x6
70023787  f3ab                 STOSD.REP ES:EDI
70023789  8d44240c             LEA EAX,[ESP + 0xc]
7002378d  8d4c2418             LEA ECX,[ESP + 0x18]
70023791  c744240c18000000     MOV dword ptr [ESP + 0xc],0x18
70023799  50                   PUSH EAX
7002379a  51                   PUSH ECX
7002379b  6807400000           PUSH 0x4007
700237a0  68e8030000           PUSH 0x3e8
700237a5  52                   PUSH EDX
700237a6  e8e10c0000           CALL 0x7002448c
700237ab  83f8ff               CMP EAX,-0x1
700237ae  7511                 JNZ 0x700237c1
700237b0  e8770c0000           CALL 0x7002442c
700237b5  b805400080           MOV EAX,0x80004005
700237ba  5f                   POP EDI
700237bb  5e                   POP ESI
700237bc  5b                   POP EBX
700237bd  83c424               ADD ESP,0x24
700237c0  c3                   RET
700237c1  8d442410             LEA EAX,[ESP + 0x10]
700237c5  ba05400080           MOV EDX,0x80004005
700237ca  8bf0                 MOV ESI,EAX
700237cc  8d7c2420             LEA EDI,[ESP + 0x20]
700237d0  b906000000           MOV ECX,0x6
700237d5  2bdb                 SUB EBX,EBX
700237d7  c70000000000         MOV dword ptr [EAX],0x0
700237dd  66c740040000         MOV word ptr [EAX + 0x4],0x0
700237e3  f3a6                 CMPSB.REPE ES:EDI,ESI
700237e5  7405                 JZ 0x700237ec
700237e7  1bdb                 SBB EBX,EBX
700237e9  83dbff               SBB EBX,-0x1
700237ec  33c0                 XOR EAX,EAX
700237ee  5f                   POP EDI
700237ef  5e                   POP ESI
700237f0  85db                 TEST EBX,EBX
700237f2  0f95c0               SETNZ AL
700237f5  48                   DEC EAX
700237f6  5b                   POP EBX
700237f7  23c2                 AND EAX,EDX
700237f9  83c424               ADD ESP,0x24
700237fc  c3                   RET
compiler_data_700237fd:
700237fd  db[3] 

; ==== FUNCTION SPInit entry=70023800 sig=int __stdcall SPInit(void)
70023800  81ecfc000000         SUB ESP,0xfc
70023806  33c0                 XOR EAX,EAX
70023808  b93d000000           MOV ECX,0x3d
7002380d  90                   NOP
7002380e  53                   PUSH EBX
7002380f  56                   PUSH ESI
70023810  57                   PUSH EDI
70023811  55                   PUSH EBP
70023812  8d7c2418             LEA EDI,[ESP + 0x18]
70023816  68a0600270           PUSH 0x700260a0
7002381b  f3ab                 STOSD.REP ES:EDI
7002381d  6801010000           PUSH 0x101
70023822  e86b0c0000           CALL 0x70024492
70023827  89442414             MOV dword ptr [ESP + 0x14],EAX
7002382b  85c0                 TEST EAX,EAX
7002382d  740a                 JZ 0x70023839
7002382f  b805400080           MOV EAX,0x80004005
70023834  e9b0000000           JMP 0x700238e9
70023839  8d442418             LEA EAX,[ESP + 0x18]
7002383d  50                   PUSH EAX
7002383e  e87df9ffff           CALL 0x700231c0
70023843  8b9c2414010000       MOV EBX,dword ptr [ESP + 0x114]
7002384a  8d54241c             LEA EDX,[ESP + 0x1c]
7002384e  83c404               ADD ESP,0x4
70023851  90                   NOP
70023852  8b4b14               MOV ECX,dword ptr [EBX + 0x14]
70023855  8b4310               MOV EAX,dword ptr [EBX + 0x10]
70023858  8944246c             MOV dword ptr [ESP + 0x6c],EAX
7002385c  51                   PUSH ECX
7002385d  52                   PUSH EDX
7002385e  e87dfeffff           CALL 0x700236e0
70023863  83c408               ADD ESP,0x8
70023866  8bf0                 MOV ESI,EAX
70023868  85f6                 TEST ESI,ESI
7002386a  7c5f                 JL 0x700238cb
7002386c  bfe0510270           MOV EDI,0x700251e0
70023871  b910000000           MOV ECX,0x10
70023876  8b730c               MOV ESI,dword ptr [EBX + 0xc]
70023879  f3a6                 CMPSB.REPE ES:EDI,ESI
7002387b  750a                 JNZ 0x70023887
7002387d  c744245806000000     MOV dword ptr [ESP + 0x58],0x6
70023885  eb21                 JMP 0x700238a8
70023887  bf00520270           MOV EDI,0x70025200
7002388c  b910000000           MOV ECX,0x10
70023891  8b730c               MOV ESI,dword ptr [EBX + 0xc]
70023894  f3a6                 CMPSB.REPE ES:EDI,ESI
70023896  7508                 JNZ 0x700238a0
70023898  c7442454ffffffff     MOV dword ptr [ESP + 0x54],0xffffffff
700238a0  c744245802000000     MOV dword ptr [ESP + 0x58],0x2
700238a8  8d442414             LEA EAX,[ESP + 0x14]
700238ac  8d4c2410             LEA ECX,[ESP + 0x10]
700238b0  8d542418             LEA EDX,[ESP + 0x18]
700238b4  50                   PUSH EAX
700238b5  6a00                 PUSH 0x0
700238b7  6a00                 PUSH 0x0
700238b9  6a02                 PUSH 0x2
700238bb  51                   PUSH ECX
700238bc  52                   PUSH EDX
700238bd  e82e010000           CALL 0x700239f0
700238c2  85c0                 TEST EAX,EAX
700238c4  7d30                 JGE 0x700238f6
700238c6  befa007788           MOV ESI,0x887700fa
700238cb  8d442418             LEA EAX,[ESP + 0x18]
700238cf  50                   PUSH EAX
700238d0  e8ebf8ffff           CALL 0x700231c0
700238d5  83c404               ADD ESP,0x4
700238d8  e8a90b0000           CALL 0x70024486
700238dd  83f8ff               CMP EAX,-0x1
700238e0  7505                 JNZ 0x700238e7
700238e2  e8450b0000           CALL 0x7002442c
700238e7  8bc6                 MOV EAX,ESI
700238e9  5d                   POP EBP
700238ea  5f                   POP EDI
700238eb  5e                   POP ESI
700238ec  5b                   POP EBX
700238ed  81c4fc000000         ADD ESP,0xfc
700238f3  c20400               RET 0x4
700238f6  8b442458             MOV EAX,dword ptr [ESP + 0x58]
700238fa  83f806               CMP EAX,0x6
700238fd  7529                 JNZ 0x70023928
700238ff  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70023903  50                   PUSH EAX
70023904  e857feffff           CALL 0x70023760
70023909  83c404               ADD ESP,0x4
7002390c  85c0                 TEST EAX,EAX
7002390e  7d18                 JGE 0x70023928
70023910  befa007788           MOV ESI,0x887700fa
70023915  6a01                 PUSH 0x1
70023917  8b442414             MOV EAX,dword ptr [ESP + 0x14]
7002391b  6a00                 PUSH 0x0
7002391d  50                   PUSH EAX
7002391e  e8cd010000           CALL 0x70023af0
70023923  83c40c               ADD ESP,0xc
70023926  eba3                 JMP 0x700238cb
70023928  8b442410             MOV EAX,dword ptr [ESP + 0x10]
7002392c  6a01                 PUSH 0x1
7002392e  6a00                 PUSH 0x0
70023930  50                   PUSH EAX
70023931  e8ba010000           CALL 0x70023af0
70023936  83c40c               ADD ESP,0xc
70023939  8b03                 MOV EAX,dword ptr [EBX]
7002393b  c7402020290270       MOV dword ptr [EAX + 0x20],0x70022920
70023942  8b03                 MOV EAX,dword ptr [EBX]
70023944  c74028b02b0270       MOV dword ptr [EAX + 0x28],0x70022bb0
7002394b  8b03                 MOV EAX,dword ptr [EBX]
7002394d  c7401030310270       MOV dword ptr [EAX + 0x10],0x70023130
70023954  8b03                 MOV EAX,dword ptr [EBX]
70023956  c74008b0200270       MOV dword ptr [EAX + 0x8],0x700220b0
7002395d  8b03                 MOV EAX,dword ptr [EBX]
7002395f  c7400c90260270       MOV dword ptr [EAX + 0xc],0x70022690
70023966  8b03                 MOV EAX,dword ptr [EBX]
70023968  c7404860320270       MOV dword ptr [EAX + 0x48],0x70023260
7002396f  8b03                 MOV EAX,dword ptr [EBX]
70023971  c74030f0320270       MOV dword ptr [EAX + 0x30],0x700232f0
70023978  8b03                 MOV EAX,dword ptr [EBX]
7002397a  c74034d0330270       MOV dword ptr [EAX + 0x34],0x700233d0
70023981  8b03                 MOV EAX,dword ptr [EBX]
70023983  c7404470340270       MOV dword ptr [EAX + 0x44],0x70023470
7002398a  8b03                 MOV EAX,dword ptr [EBX]
7002398c  c7402c10220270       MOV dword ptr [EAX + 0x2c],0x70022210
70023993  c7431814000000       MOV dword ptr [EBX + 0x18],0x14
7002399a  c7432400000500       MOV dword ptr [EBX + 0x24],0x50000
700239a1  8b4320               MOV EAX,dword ptr [EBX + 0x20]
700239a4  85c0                 TEST EAX,EAX
700239a6  7418                 JZ 0x700239c0
700239a8  8b5304               MOV EDX,dword ptr [EBX + 0x4]
700239ab  8d4c2418             LEA ECX,[ESP + 0x18]
700239af  51                   PUSH ECX
700239b0  50                   PUSH EAX
700239b1  8b431c               MOV EAX,dword ptr [EBX + 0x1c]
700239b4  8b2a                 MOV EBP,dword ptr [EDX]
700239b6  50                   PUSH EAX
700239b7  6840360270           PUSH 0x70023640
700239bc  52                   PUSH EDX
700239bd  ff5514               CALL dword ptr [EBP + 0x14]
700239c0  8b4304               MOV EAX,dword ptr [EBX + 0x4]
700239c3  6a01                 PUSH 0x1
700239c5  8d4c241c             LEA ECX,[ESP + 0x1c]
700239c9  68f4000000           PUSH 0xf4
700239ce  51                   PUSH ECX
700239cf  8b18                 MOV EBX,dword ptr [EAX]
700239d1  50                   PUSH EAX
700239d2  ff5334               CALL dword ptr [EBX + 0x34]
700239d5  8bf0                 MOV ESI,EAX
700239d7  85f6                 TEST ESI,ESI
700239d9  0f8cecfeffff         JL 0x700238cb
700239df  a164710270           MOV EAX,[0x70027164]
700239e4  ff00                 INC dword ptr [EAX]
700239e6  33c0                 XOR EAX,EAX
700239e8  e9fcfeffff           JMP 0x700238e9
compiler_data_700239ed:
700239ed  db[3] 

; ==== FUNCTION FUN_700239f0 entry=700239f0 sig=undefined4 __stdcall FUN_700239f0(int param_1, int * param_2, undefined4 * param_3)
700239f0  83ec10               SUB ESP,0x10
700239f3  33c0                 XOR EAX,EAX
700239f5  53                   PUSH EBX
700239f6  56                   PUSH ESI
700239f7  8b742420             MOV ESI,dword ptr [ESP + 0x20]
700239fb  57                   PUSH EDI
700239fc  8b5c2420             MOV EBX,dword ptr [ESP + 0x20]
70023a00  8b542428             MOV EDX,dword ptr [ESP + 0x28]
70023a04  c706ffffffff         MOV dword ptr [ESI],0xffffffff
70023a0a  8b4b40               MOV ECX,dword ptr [EBX + 0x40]
70023a0d  83f906               CMP ECX,0x6
70023a10  7512                 JNZ 0x70023a24
70023a12  8d42ff               LEA EAX,[EDX + -0x1]
70023a15  83f801               CMP EAX,0x1
70023a18  1bc0                 SBB EAX,EAX
70023a1a  2501010000           AND EAX,0x101
70023a1f  05e8030000           ADD EAX,0x3e8
70023a24  50                   PUSH EAX
70023a25  52                   PUSH EDX
70023a26  51                   PUSH ECX
70023a27  e8720a0000           CALL 0x7002449e
70023a2c  83f8ff               CMP EAX,-0x1
70023a2f  8bf8                 MOV EDI,EAX
70023a31  7519                 JNZ 0x70023a4c
70023a33  e8f4090000           CALL 0x7002442c
70023a38  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
70023a3c  5f                   POP EDI
70023a3d  5e                   POP ESI
70023a3e  5b                   POP EBX
70023a3f  8901                 MOV dword ptr [ECX],EAX
70023a41  b805400080           MOV EAX,0x80004005
70023a46  83c410               ADD ESP,0x10
70023a49  c21800               RET 0x18
70023a4c  8d4c240c             LEA ECX,[ESP + 0xc]
70023a50  33c0                 XOR EAX,EAX
70023a52  8901                 MOV dword ptr [ECX],EAX
70023a54  894104               MOV dword ptr [ECX + 0x4],EAX
70023a57  894108               MOV dword ptr [ECX + 0x8],EAX
70023a5a  89410c               MOV dword ptr [ECX + 0xc],EAX
70023a5d  8b4340               MOV EAX,dword ptr [EBX + 0x40]
70023a60  83f802               CMP EAX,0x2
70023a63  7407                 JZ 0x70023a6c
70023a65  83f806               CMP EAX,0x6
70023a68  741d                 JZ 0x70023a87
70023a6a  eb3a                 JMP 0x70023aa6
70023a6c  668b4c242c           MOV CX,word ptr [ESP + 0x2c]
70023a71  8b442430             MOV EAX,dword ptr [ESP + 0x30]
70023a75  66894c240e           MOV word ptr [ESP + 0xe],CX
70023a7a  89442410             MOV dword ptr [ESP + 0x10],EAX
70023a7e  66c744240c0200       MOV word ptr [ESP + 0xc],0x2
70023a85  eb1f                 JMP 0x70023aa6
70023a87  668944240c           MOV word ptr [ESP + 0xc],AX
70023a8c  668b44242c           MOV AX,word ptr [ESP + 0x2c]
70023a91  6689442418           MOV word ptr [ESP + 0x18],AX
70023a96  8d442412             LEA EAX,[ESP + 0x12]
70023a9a  c70000000000         MOV dword ptr [EAX],0x0
70023aa0  66c740040000         MOV word ptr [EAX + 0x4],0x0
70023aa6  8d44240c             LEA EAX,[ESP + 0xc]
70023aaa  6a10                 PUSH 0x10
70023aac  50                   PUSH EAX
70023aad  57                   PUSH EDI
70023aae  e8e5090000           CALL 0x70024498
70023ab3  83f8ff               CMP EAX,-0x1
70023ab6  751f                 JNZ 0x70023ad7
70023ab8  e86f090000           CALL 0x7002442c
70023abd  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
70023ac1  57                   PUSH EDI
70023ac2  8901                 MOV dword ptr [ECX],EAX
70023ac4  e8b7090000           CALL 0x70024480
70023ac9  b805400080           MOV EAX,0x80004005
70023ace  5f                   POP EDI
70023acf  5e                   POP ESI
70023ad0  5b                   POP EBX
70023ad1  83c410               ADD ESP,0x10
70023ad4  c21800               RET 0x18
70023ad7  33c0                 XOR EAX,EAX
70023ad9  893e                 MOV dword ptr [ESI],EDI
70023adb  5f                   POP EDI
70023adc  5e                   POP ESI
70023add  5b                   POP EBX
70023ade  83c410               ADD ESP,0x10
70023ae1  c21800               RET 0x18
compiler_data_70023ae4:
70023ae4  db[12] 

; ==== FUNCTION FUN_70023af0 entry=70023af0 sig=undefined4 __cdecl FUN_70023af0(int param_1, int param_2, int param_3)
70023af0  83ec04               SUB ESP,0x4
70023af3  56                   PUSH ESI
70023af4  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
70023af8  83feff               CMP ESI,-0x1
70023afb  750a                 JNZ 0x70023b07
70023afd  b805400080           MOV EAX,0x80004005
70023b02  5e                   POP ESI
70023b03  83c404               ADD ESP,0x4
70023b06  c3                   RET
70023b07  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70023b0b  85c0                 TEST EAX,EAX
70023b0d  751a                 JNZ 0x70023b29
70023b0f  56                   PUSH ESI
70023b10  e86b090000           CALL 0x70024480
70023b15  83f8ff               CMP EAX,-0x1
70023b18  7572                 JNZ 0x70023b8c
70023b1a  e80d090000           CALL 0x7002442c
70023b1f  b805400080           MOV EAX,0x80004005
70023b24  5e                   POP ESI
70023b25  83c404               ADD ESP,0x4
70023b28  c3                   RET
70023b29  8b442414             MOV EAX,dword ptr [ESP + 0x14]
70023b2d  85c0                 TEST EAX,EAX
70023b2f  742f                 JZ 0x70023b60
70023b31  8d442404             LEA EAX,[ESP + 0x4]
70023b35  6a04                 PUSH 0x4
70023b37  66c74424080100       MOV word ptr [ESP + 0x8],0x1
70023b3e  66c744240a0000       MOV word ptr [ESP + 0xa],0x0
70023b45  50                   PUSH EAX
70023b46  6880000000           PUSH 0x80
70023b4b  68ffff0000           PUSH 0xffff
70023b50  56                   PUSH ESI
70023b51  e81e090000           CALL 0x70024474
70023b56  83f8ff               CMP EAX,-0x1
70023b59  7505                 JNZ 0x70023b60
70023b5b  e8cc080000           CALL 0x7002442c
70023b60  6a02                 PUSH 0x2
70023b62  56                   PUSH ESI
70023b63  e83c090000           CALL 0x700244a4
70023b68  83f8ff               CMP EAX,-0x1
70023b6b  7505                 JNZ 0x70023b72
70023b6d  e8ba080000           CALL 0x7002442c
70023b72  56                   PUSH ESI
70023b73  e808090000           CALL 0x70024480
70023b78  83f8ff               CMP EAX,-0x1
70023b7b  750f                 JNZ 0x70023b8c
70023b7d  e8aa080000           CALL 0x7002442c
70023b82  b805400080           MOV EAX,0x80004005
70023b87  5e                   POP ESI
70023b88  83c404               ADD ESP,0x4
70023b8b  c3                   RET
70023b8c  33c0                 XOR EAX,EAX
70023b8e  5e                   POP ESI
70023b8f  83c404               ADD ESP,0x4
70023b92  c3                   RET
compiler_data_70023b93:
70023b93  db[13] 

; ==== FUNCTION FUN_70023ba0 entry=70023ba0 sig=int __cdecl FUN_70023ba0(int param_1)
70023ba0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
70023ba4  83ec08               SUB ESP,0x8
70023ba7  8d4c2400             LEA ECX,[ESP]
70023bab  56                   PUSH ESI
70023bac  8d7004               LEA ESI,[EAX + 0x4]
70023baf  51                   PUSH ECX
70023bb0  6a00                 PUSH 0x0
70023bb2  6a00                 PUSH 0x0
70023bb4  6a01                 PUSH 0x1
70023bb6  56                   PUSH ESI
70023bb7  50                   PUSH EAX
70023bb8  e833feffff           CALL 0x700239f0
70023bbd  85c0                 TEST EAX,EAX
70023bbf  7c55                 JL 0x70023c16
70023bc1  6a3c                 PUSH 0x3c
70023bc3  8b06                 MOV EAX,dword ptr [ESI]
70023bc5  50                   PUSH EAX
70023bc6  e8df080000           CALL 0x700244aa
70023bcb  89442404             MOV dword ptr [ESP + 0x4],EAX
70023bcf  83f8ff               CMP EAX,-0x1
70023bd2  750f                 JNZ 0x70023be3
70023bd4  e853080000           CALL 0x7002442c
70023bd9  b805400080           MOV EAX,0x80004005
70023bde  5e                   POP ESI
70023bdf  83c408               ADD ESP,0x8
70023be2  c3                   RET
70023be3  8d442408             LEA EAX,[ESP + 0x8]
70023be7  6a04                 PUSH 0x4
70023be9  50                   PUSH EAX
70023bea  8b0e                 MOV ECX,dword ptr [ESI]
70023bec  66c74424100100       MOV word ptr [ESP + 0x10],0x1
70023bf3  66c74424120000       MOV word ptr [ESP + 0x12],0x0
70023bfa  6880000000           PUSH 0x80
70023bff  68ffff0000           PUSH 0xffff
70023c04  51                   PUSH ECX
70023c05  e86a080000           CALL 0x70024474
70023c0a  83f8ff               CMP EAX,-0x1
70023c0d  7505                 JNZ 0x70023c14
70023c0f  e818080000           CALL 0x7002442c
70023c14  33c0                 XOR EAX,EAX
70023c16  5e                   POP ESI
70023c17  83c408               ADD ESP,0x8
70023c1a  c3                   RET
compiler_data_70023c1b:
70023c1b  db[5] 

; ==== FUNCTION FUN_70023c20 entry=70023c20 sig=undefined4 __cdecl FUN_70023c20(undefined4 param_1, undefined4 param_2, undefined4 param_3)
70023c20  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
70023c24  56                   PUSH ESI
70023c25  33f6                 XOR ESI,ESI
70023c27  50                   PUSH EAX
70023c28  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
70023c2c  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
70023c30  51                   PUSH ECX
70023c31  52                   PUSH EDX
70023c32  e879080000           CALL 0x700244b0
70023c37  83f8ff               CMP EAX,-0x1
70023c3a  7521                 JNZ 0x70023c5d
70023c3c  e8eb070000           CALL 0x7002442c
70023c41  3d4c270000           CMP EAX,0x274c
70023c46  7410                 JZ 0x70023c58
70023c48  3d47270000           CMP EAX,0x2747
70023c4d  7409                 JZ 0x70023c58
70023c4f  be05400080           MOV ESI,0x80004005
70023c54  8bc6                 MOV EAX,ESI
70023c56  5e                   POP ESI
70023c57  c3                   RET
70023c58  bef0007788           MOV ESI,0x887700f0
70023c5d  8bc6                 MOV EAX,ESI
70023c5f  5e                   POP ESI
70023c60  c3                   RET
compiler_data_70023c61:
70023c61  db[15] 

; ==== FUNCTION FUN_70023c70 entry=70023c70 sig=undefined4 __cdecl FUN_70023c70(int param_1, undefined4 param_2, undefined4 param_3)
70023c70  83ec14               SUB ESP,0x14
70023c73  8d442400             LEA EAX,[ESP]
70023c77  56                   PUSH ESI
70023c78  8d4c2408             LEA ECX,[ESP + 0x8]
70023c7c  50                   PUSH EAX
70023c7d  8b742428             MOV ESI,dword ptr [ESP + 0x28]
70023c81  51                   PUSH ECX
70023c82  c744240c10000000     MOV dword ptr [ESP + 0xc],0x10
70023c8a  56                   PUSH ESI
70023c8b  e8a2070000           CALL 0x70024432
70023c90  83f8ff               CMP EAX,-0x1
70023c93  7515                 JNZ 0x70023caa
70023c95  e892070000           CALL 0x7002442c
70023c9a  56                   PUSH ESI
70023c9b  e8e0070000           CALL 0x70024480
70023ca0  b805400080           MOV EAX,0x80004005
70023ca5  5e                   POP ESI
70023ca6  83c414               ADD ESP,0x14
70023ca9  c3                   RET
70023caa  8b442428             MOV EAX,dword ptr [ESP + 0x28]
70023cae  85c0                 TEST EAX,EAX
70023cb0  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
70023cb4  8b4040               MOV EAX,dword ptr [EAX + 0x40]
70023cb7  7459                 JZ 0x70023d12
70023cb9  83f802               CMP EAX,0x2
70023cbc  740c                 JZ 0x70023cca
70023cbe  83f806               CMP EAX,0x6
70023cc1  7427                 JZ 0x70023cea
70023cc3  33c0                 XOR EAX,EAX
70023cc5  5e                   POP ESI
70023cc6  83c414               ADD ESP,0x14
70023cc9  c3                   RET
70023cca  668b44240a           MOV AX,word ptr [ESP + 0xa]
70023ccf  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
70023cd3  66c7010200           MOV word ptr [ECX],0x2
70023cd8  5e                   POP ESI
70023cd9  c7410400000000       MOV dword ptr [ECX + 0x4],0x0
70023ce0  66894102             MOV word ptr [ECX + 0x2],AX
70023ce4  33c0                 XOR EAX,EAX
70023ce6  83c414               ADD ESP,0x14
70023ce9  c3                   RET
70023cea  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
70023cee  66c7010600           MOV word ptr [ECX],0x6
70023cf3  83c106               ADD ECX,0x6
70023cf6  668b442414           MOV AX,word ptr [ESP + 0x14]
70023cfb  5e                   POP ESI
70023cfc  66894106             MOV word ptr [ECX + 0x6],AX
70023d00  33c0                 XOR EAX,EAX
70023d02  c70100000000         MOV dword ptr [ECX],0x0
70023d08  66c741040000         MOV word ptr [ECX + 0x4],0x0
70023d0e  83c414               ADD ESP,0x14
70023d11  c3                   RET
70023d12  83f802               CMP EAX,0x2
70023d15  740c                 JZ 0x70023d23
70023d17  83f806               CMP EAX,0x6
70023d1a  7428                 JZ 0x70023d44
70023d1c  33c0                 XOR EAX,EAX
70023d1e  5e                   POP ESI
70023d1f  83c414               ADD ESP,0x14
70023d22  c3                   RET
70023d23  668b44240a           MOV AX,word ptr [ESP + 0xa]
70023d28  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
70023d2c  66894112             MOV word ptr [ECX + 0x12],AX
70023d30  5e                   POP ESI
70023d31  c7411400000000       MOV dword ptr [ECX + 0x14],0x0
70023d38  66c741100200         MOV word ptr [ECX + 0x10],0x2
70023d3e  33c0                 XOR EAX,EAX
70023d40  83c414               ADD ESP,0x14
70023d43  c3                   RET
70023d44  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
70023d48  66c741100600         MOV word ptr [ECX + 0x10],0x6
70023d4e  83c110               ADD ECX,0x10
70023d51  668b442414           MOV AX,word ptr [ESP + 0x14]
70023d56  83c106               ADD ECX,0x6
70023d59  66894106             MOV word ptr [ECX + 0x6],AX
70023d5d  5e                   POP ESI
70023d5e  33c0                 XOR EAX,EAX
70023d60  c70100000000         MOV dword ptr [ECX],0x0
70023d66  66c741040000         MOV word ptr [ECX + 0x4],0x0
70023d6c  83c414               ADD ESP,0x14
70023d6f  c3                   RET

; ==== FUNCTION FUN_70023d70 entry=70023d70 sig=undefined4 __cdecl FUN_70023d70(int * param_1)
70023d70  83ec0c               SUB ESP,0xc
70023d73  c744240401000000     MOV dword ptr [ESP + 0x4],0x1
70023d7b  56                   PUSH ESI
70023d7c  8b742414             MOV ESI,dword ptr [ESP + 0x14]
70023d80  8b4610               MOV EAX,dword ptr [ESI + 0x10]
70023d83  85c0                 TEST EAX,EAX
70023d85  7425                 JZ 0x70023dac
70023d87  6a01                 PUSH 0x1
70023d89  8b06                 MOV EAX,dword ptr [ESI]
70023d8b  6a00                 PUSH 0x0
70023d8d  50                   PUSH EAX
70023d8e  e85dfdffff           CALL 0x70023af0
70023d93  83c40c               ADD ESP,0xc
70023d96  8b4610               MOV EAX,dword ptr [ESI + 0x10]
70023d99  c706ffffffff         MOV dword ptr [ESI],0xffffffff
70023d9f  8986f0000000         MOV dword ptr [ESI + 0xf0],EAX
70023da5  c7461000000000       MOV dword ptr [ESI + 0x10],0x0
70023dac  8d44240c             LEA EAX,[ESP + 0xc]
70023db0  8d4c2404             LEA ECX,[ESP + 0x4]
70023db4  50                   PUSH EAX
70023db5  6a00                 PUSH 0x0
70023db7  68ba080000           PUSH 0x8ba
70023dbc  6a02                 PUSH 0x2
70023dbe  51                   PUSH ECX
70023dbf  56                   PUSH ESI
70023dc0  e82bfcffff           CALL 0x700239f0
70023dc5  85c0                 TEST EAX,EAX
70023dc7  7d0a                 JGE 0x70023dd3
70023dc9  b822017788           MOV EAX,0x88770122
70023dce  5e                   POP ESI
70023dcf  83c40c               ADD ESP,0xc
70023dd2  c3                   RET
70023dd3  8d442408             LEA EAX,[ESP + 0x8]
70023dd7  6a04                 PUSH 0x4
70023dd9  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
70023ddd  50                   PUSH EAX
70023dde  6a20                 PUSH 0x20
70023de0  68ffff0000           PUSH 0xffff
70023de5  51                   PUSH ECX
70023de6  e889060000           CALL 0x70024474
70023deb  83f8ff               CMP EAX,-0x1
70023dee  7505                 JNZ 0x70023df5
70023df0  e837060000           CALL 0x7002442c
70023df5  8b442404             MOV EAX,dword ptr [ESP + 0x4]
70023df9  8906                 MOV dword ptr [ESI],EAX
70023dfb  33c0                 XOR EAX,EAX
70023dfd  5e                   POP ESI
70023dfe  83c40c               ADD ESP,0xc
70023e01  c3                   RET
compiler_data_70023e02:
70023e02  db[14] 

; ==== FUNCTION FUN_70023e10 entry=70023e10 sig=undefined __cdecl FUN_70023e10(int * param_1, undefined4 param_2, uint param_3)
70023e10  83ec08               SUB ESP,0x8
70023e13  56                   PUSH ESI
70023e14  8b742410             MOV ESI,dword ptr [ESP + 0x10]
70023e18  8b4640               MOV EAX,dword ptr [ESI + 0x40]
70023e1b  83f806               CMP EAX,0x6
70023e1e  8b442418             MOV EAX,dword ptr [ESP + 0x18]
70023e22  7513                 JNZ 0x70023e37
70023e24  a802                 TEST AL,0x2
70023e26  740f                 JZ 0x70023e37
70023e28  56                   PUSH ESI
70023e29  e842ffffff           CALL 0x70023d70
70023e2e  83c404               ADD ESP,0x4
70023e31  85c0                 TEST EAX,EAX
70023e33  7c4a                 JL 0x70023e7f
70023e35  eb2d                 JMP 0x70023e64
70023e37  a801                 TEST AL,0x1
70023e39  7429                 JZ 0x70023e64
70023e3b  8b06                 MOV EAX,dword ptr [ESI]
70023e3d  83f8ff               CMP EAX,-0x1
70023e40  7524                 JNZ 0x70023e66
70023e42  8d442408             LEA EAX,[ESP + 0x8]
70023e46  8d4c2404             LEA ECX,[ESP + 0x4]
70023e4a  50                   PUSH EAX
70023e4b  6a00                 PUSH 0x0
70023e4d  6a00                 PUSH 0x0
70023e4f  6a02                 PUSH 0x2
70023e51  51                   PUSH ECX
70023e52  56                   PUSH ESI
70023e53  e898fbffff           CALL 0x700239f0
70023e58  85c0                 TEST EAX,EAX
70023e5a  7c23                 JL 0x70023e7f
70023e5c  8b442404             MOV EAX,dword ptr [ESP + 0x4]
70023e60  8906                 MOV dword ptr [ESI],EAX
70023e62  eb06                 JMP 0x70023e6a
70023e64  8b06                 MOV EAX,dword ptr [ESI]
70023e66  89442404             MOV dword ptr [ESP + 0x4],EAX
70023e6a  8b442404             MOV EAX,dword ptr [ESP + 0x4]
70023e6e  6a00                 PUSH 0x0
70023e70  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
70023e74  50                   PUSH EAX
70023e75  51                   PUSH ECX
70023e76  56                   PUSH ESI
70023e77  e8f4fdffff           CALL 0x70023c70
70023e7c  83c410               ADD ESP,0x10
70023e7f  5e                   POP ESI
70023e80  83c408               ADD ESP,0x8
70023e83  c3                   RET
compiler_data_70023e84:
70023e84  db[12] 

; ==== FUNCTION FUN_70023e90 entry=70023e90 sig=undefined __cdecl FUN_70023e90(int param_1, undefined4 param_2, uint param_3)
70023e90  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
70023e94  83ec08               SUB ESP,0x8
70023e97  56                   PUSH ESI
70023e98  57                   PUSH EDI
70023e99  bf01000000           MOV EDI,0x1
70023e9e  8b742414             MOV ESI,dword ptr [ESP + 0x14]
70023ea2  85c7                 TEST EDI,EAX
70023ea4  90                   NOP
70023ea5  8b4604               MOV EAX,dword ptr [ESI + 0x4]
70023ea8  7427                 JZ 0x70023ed1
70023eaa  83f8ff               CMP EAX,-0x1
70023ead  7522                 JNZ 0x70023ed1
70023eaf  8d44240c             LEA EAX,[ESP + 0xc]
70023eb3  8d4c2408             LEA ECX,[ESP + 0x8]
70023eb7  50                   PUSH EAX
70023eb8  6a00                 PUSH 0x0
70023eba  6a00                 PUSH 0x0
70023ebc  57                   PUSH EDI
70023ebd  51                   PUSH ECX
70023ebe  56                   PUSH ESI
70023ebf  e82cfbffff           CALL 0x700239f0
70023ec4  85c0                 TEST EAX,EAX
70023ec6  7c46                 JL 0x70023f0e
70023ec8  8b442408             MOV EAX,dword ptr [ESP + 0x8]
70023ecc  894604               MOV dword ptr [ESI + 0x4],EAX
70023ecf  eb06                 JMP 0x70023ed7
70023ed1  33ff                 XOR EDI,EDI
70023ed3  89442408             MOV dword ptr [ESP + 0x8],EAX
70023ed7  85ff                 TEST EDI,EDI
70023ed9  741e                 JZ 0x70023ef9
70023edb  8b442408             MOV EAX,dword ptr [ESP + 0x8]
70023edf  6a3c                 PUSH 0x3c
70023ee1  50                   PUSH EAX
70023ee2  e8c3050000           CALL 0x700244aa
70023ee7  8944240c             MOV dword ptr [ESP + 0xc],EAX
70023eeb  83f8ff               CMP EAX,-0x1
70023eee  7509                 JNZ 0x70023ef9
70023ef0  e837050000           CALL 0x7002442c
70023ef5  8944240c             MOV dword ptr [ESP + 0xc],EAX
70023ef9  8b442408             MOV EAX,dword ptr [ESP + 0x8]
70023efd  6a01                 PUSH 0x1
70023eff  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
70023f03  50                   PUSH EAX
70023f04  51                   PUSH ECX
70023f05  56                   PUSH ESI
70023f06  e865fdffff           CALL 0x70023c70
70023f0b  83c410               ADD ESP,0x10
70023f0e  5f                   POP EDI
70023f0f  5e                   POP ESI
70023f10  83c408               ADD ESP,0x8
70023f13  c3                   RET
compiler_data_70023f14:
70023f14  db[12] 

; ==== FUNCTION FUN_70023f20 entry=70023f20 sig=undefined __cdecl FUN_70023f20(int param_1, int param_2)
70023f20  8b442408             MOV EAX,dword ptr [ESP + 0x8]
70023f24  8b542404             MOV EDX,dword ptr [ESP + 0x4]
70023f28  8b4804               MOV ECX,dword ptr [EAX + 0x4]
70023f2b  894a08               MOV dword ptr [EDX + 0x8],ECX
70023f2e  c3                   RET
compiler_data_70023f2f:
70023f2f  db[1] 

; ==== FUNCTION FUN_70023f30 entry=70023f30 sig=undefined __cdecl FUN_70023f30(int param_1, int param_2)
70023f30  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
70023f34  8b4104               MOV EAX,dword ptr [ECX + 0x4]
70023f37  85c0                 TEST EAX,EAX
70023f39  750a                 JNZ 0x70023f45
70023f3b  8b442408             MOV EAX,dword ptr [ESP + 0x8]
70023f3f  8b5004               MOV EDX,dword ptr [EAX + 0x4]
70023f42  895104               MOV dword ptr [ECX + 0x4],EDX
70023f45  c3                   RET
compiler_data_70023f46:
70023f46  db[10] 

; ==== FUNCTION FUN_70023f50 entry=70023f50 sig=undefined __cdecl FUN_70023f50(int param_1, int param_2)
70023f50  8b442408             MOV EAX,dword ptr [ESP + 0x8]
70023f54  8b542404             MOV EDX,dword ptr [ESP + 0x4]
70023f58  8b4806               MOV ECX,dword ptr [EAX + 0x6]
70023f5b  83c006               ADD EAX,0x6
70023f5e  894a0a               MOV dword ptr [EDX + 0xa],ECX
70023f61  83c20a               ADD EDX,0xa
70023f64  668b4004             MOV AX,word ptr [EAX + 0x4]
70023f68  66894204             MOV word ptr [EDX + 0x4],AX
70023f6c  c3                   RET
compiler_data_70023f6d:
70023f6d  db[3] 

; ==== FUNCTION FUN_70023f70 entry=70023f70 sig=undefined __cdecl FUN_70023f70(int param_1, int param_2)
70023f70  8b542404             MOV EDX,dword ptr [ESP + 0x4]
70023f74  83ec08               SUB ESP,0x8
70023f77  8d442400             LEA EAX,[ESP]
70023f7b  56                   PUSH ESI
70023f7c  57                   PUSH EDI
70023f7d  8d5206               LEA EDX,[EDX + 0x6]
70023f80  8bf8                 MOV EDI,EAX
70023f82  b906000000           MOV ECX,0x6
70023f87  8bf2                 MOV ESI,EDX
70023f89  c70000000000         MOV dword ptr [EAX],0x0
70023f8f  66c740040000         MOV word ptr [EAX + 0x4],0x0
70023f95  f3a6                 CMPSB.REPE ES:EDI,ESI
70023f97  7514                 JNZ 0x70023fad
70023f99  8b442418             MOV EAX,dword ptr [ESP + 0x18]
70023f9d  8b4806               MOV ECX,dword ptr [EAX + 0x6]
70023fa0  83c006               ADD EAX,0x6
70023fa3  890a                 MOV dword ptr [EDX],ECX
70023fa5  668b4004             MOV AX,word ptr [EAX + 0x4]
70023fa9  66894204             MOV word ptr [EDX + 0x4],AX
70023fad  5f                   POP EDI
70023fae  5e                   POP ESI
70023faf  83c408               ADD ESP,0x8
70023fb2  c3                   RET
compiler_data_70023fb3:
70023fb3  db[13] 

; ==== FUNCTION FUN_70023fc0 entry=70023fc0 sig=undefined4 __cdecl FUN_70023fc0(undefined4 param_1, undefined4 param_2)
70023fc0  83ec14               SUB ESP,0x14
70023fc3  8d442400             LEA EAX,[ESP]
70023fc7  53                   PUSH EBX
70023fc8  8d4c2408             LEA ECX,[ESP + 0x8]
70023fcc  55                   PUSH EBP
70023fcd  8b542424             MOV EDX,dword ptr [ESP + 0x24]
70023fd1  50                   PUSH EAX
70023fd2  c744240c10000000     MOV dword ptr [ESP + 0xc],0x10
70023fda  51                   PUSH ECX
70023fdb  52                   PUSH EDX
70023fdc  e851040000           CALL 0x70024432
70023fe1  83f8ff               CMP EAX,-0x1
70023fe4  750d                 JNZ 0x70023ff3
70023fe6  e841040000           CALL 0x7002442c
70023feb  33c0                 XOR EAX,EAX
70023fed  5d                   POP EBP
70023fee  5b                   POP EBX
70023fef  83c414               ADD ESP,0x14
70023ff2  c3                   RET
70023ff3  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
70023ff7  8d4c240c             LEA ECX,[ESP + 0xc]
70023ffb  8b542420             MOV EDX,dword ptr [ESP + 0x20]
70023fff  894204               MOV dword ptr [EDX + 0x4],EAX
70024002  83c204               ADD EDX,0x4
70024005  8b5904               MOV EBX,dword ptr [ECX + 0x4]
70024008  895a04               MOV dword ptr [EDX + 0x4],EBX
7002400b  8b6908               MOV EBP,dword ptr [ECX + 0x8]
7002400e  896a08               MOV dword ptr [EDX + 0x8],EBP
70024011  5d                   POP EBP
70024012  8b410c               MOV EAX,dword ptr [ECX + 0xc]
70024015  5b                   POP EBX
70024016  89420c               MOV dword ptr [EDX + 0xc],EAX
70024019  33c0                 XOR EAX,EAX
7002401b  83c414               ADD ESP,0x14
7002401e  c3                   RET
compiler_data_7002401f:
7002401f  db[1] 

; ==== FUNCTION FUN_70024020 entry=70024020 sig=undefined4 __cdecl FUN_70024020(undefined4 * param_1, char * param_2, int param_3)
70024020  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
70024024  83ec04               SUB ESP,0x4
70024027  85c0                 TEST EAX,EAX
70024029  90                   NOP
7002402a  56                   PUSH ESI
7002402b  57                   PUSH EDI
7002402c  7461                 JZ 0x7002408f
7002402e  8b742414             MOV ESI,dword ptr [ESP + 0x14]
70024032  85f6                 TEST ESI,ESI
70024034  7459                 JZ 0x7002408f
70024036  8bfe                 MOV EDI,ESI
70024038  b9ffffffff           MOV ECX,0xffffffff
7002403d  2bc0                 SUB EAX,EAX
7002403f  f2ae                 SCASB.REPNE ES:EDI
70024041  f7d1                 NOT ECX
70024043  49                   DEC ECX
70024044  7449                 JZ 0x7002408f
70024046  56                   PUSH ESI
70024047  e86a040000           CALL 0x700244b6
7002404c  83f8ff               CMP EAX,-0x1
7002404f  740f                 JZ 0x70024060
70024051  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
70024055  5f                   POP EDI
70024056  5e                   POP ESI
70024057  90                   NOP
70024058  8901                 MOV dword ptr [ECX],EAX
7002405a  33c0                 XOR EAX,EAX
7002405c  83c404               ADD ESP,0x4
7002405f  c3                   RET
70024060  56                   PUSH ESI
70024061  e8d8030000           CALL 0x7002443e
70024066  85c0                 TEST EAX,EAX
70024068  7510                 JNZ 0x7002407a
7002406a  e8bd030000           CALL 0x7002442c
7002406f  b857000780           MOV EAX,0x80070057
70024074  5f                   POP EDI
70024075  5e                   POP ESI
70024076  83c404               ADD ESP,0x4
70024079  c3                   RET
7002407a  8b400c               MOV EAX,dword ptr [EAX + 0xc]
7002407d  8b08                 MOV ECX,dword ptr [EAX]
7002407f  33c0                 XOR EAX,EAX
70024081  8b11                 MOV EDX,dword ptr [ECX]
70024083  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
70024087  5f                   POP EDI
70024088  5e                   POP ESI
70024089  8911                 MOV dword ptr [ECX],EDX
7002408b  83c404               ADD ESP,0x4
7002408e  c3                   RET
7002408f  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
70024093  33c0                 XOR EAX,EAX
70024095  5f                   POP EDI
70024096  5e                   POP ESI
70024097  c701ffffffff         MOV dword ptr [ECX],0xffffffff
7002409d  83c404               ADD ESP,0x4
700240a0  c3                   RET
compiler_data_700240a1:
700240a1  db[15] 

; ==== FUNCTION FUN_700240b0 entry=700240b0 sig=undefined4 __stdcall FUN_700240b0(HWND param_1, int param_2, short param_3, LONG param_4)
700240b0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
700240b4  81ec80000000         SUB ESP,0x80
700240ba  3d10010000           CMP EAX,0x110
700240bf  90                   NOP

; ==== FUNCTION FUN_700240c0 entry=700240c0 sig=undefined4 __stdcall FUN_700240c0(void)
700240c0  53                   PUSH EBX
700240c1  56                   PUSH ESI
700240c2  57                   PUSH EDI
700240c3  7415                 JZ 0x700240da
700240c5  3d11010000           CMP EAX,0x111
700240ca  7461                 JZ 0x7002412d
700240cc  33c0                 XOR EAX,EAX
700240ce  5f                   POP EDI
700240cf  5e                   POP ESI
700240d0  5b                   POP EBX
700240d1  81c480000000         ADD ESP,0x80
700240d7  c21000               RET 0x10
700240da  8bb42490000000       MOV ESI,dword ptr [ESP + 0x90]
700240e1  68e8030000           PUSH 0x3e8
700240e6  56                   PUSH ESI
700240e7  ff15e0710270         CALL dword ptr [0x700271e0]
700240ed  8bf8                 MOV EDI,EAX
700240ef  85ff                 TEST EDI,EDI
700240f1  7510                 JNZ 0x70024103
700240f3  6a00                 PUSH 0x0
700240f5  56                   PUSH ESI
700240f6  ff15f4710270         CALL dword ptr [0x700271f4]
700240fc  b801000000           MOV EAX,0x1
70024101  ebcb                 JMP 0x700240ce
70024103  57                   PUSH EDI
70024104  ff15e4710270         CALL dword ptr [0x700271e4]
7002410a  6a00                 PUSH 0x0
7002410c  6a00                 PUSH 0x0
7002410e  6886010000           PUSH 0x186
70024113  57                   PUSH EDI
70024114  ff15f8710270         CALL dword ptr [0x700271f8]
7002411a  8b84249c000000       MOV EAX,dword ptr [ESP + 0x9c]
70024121  50                   PUSH EAX
70024122  6a08                 PUSH 0x8
70024124  56                   PUSH ESI
70024125  ff15d8710270         CALL dword ptr [0x700271d8]
7002412b  eb9f                 JMP 0x700240cc
7002412d  8b842498000000       MOV EAX,dword ptr [ESP + 0x98]
70024134  25ffff0000           AND EAX,0xffff
70024139  83f801               CMP EAX,0x1
7002413c  7407                 JZ 0x70024145
7002413e  83f802               CMP EAX,0x2
70024141  7462                 JZ 0x700241a5
70024143  eb87                 JMP 0x700240cc
70024145  8d44240c             LEA EAX,[ESP + 0xc]
70024149  6880000000           PUSH 0x80
7002414e  8bb42494000000       MOV ESI,dword ptr [ESP + 0x94]
70024155  50                   PUSH EAX
70024156  68e8030000           PUSH 0x3e8
7002415b  56                   PUSH ESI
7002415c  ff15dc710270         CALL dword ptr [0x700271dc]
70024162  8bf8                 MOV EDI,EAX
70024164  6a08                 PUSH 0x8
70024166  56                   PUSH ESI
70024167  ff15e8710270         CALL dword ptr [0x700271e8]
7002416d  8d4c240c             LEA ECX,[ESP + 0xc]
70024171  57                   PUSH EDI
70024172  51                   PUSH ECX
70024173  50                   PUSH EAX
70024174  e8a7feffff           CALL 0x70024020
70024179  83c40c               ADD ESP,0xc
7002417c  85c0                 TEST EAX,EAX
7002417e  7d12                 JGE 0x70024192
70024180  50                   PUSH EAX
70024181  56                   PUSH ESI
70024182  ff15f4710270         CALL dword ptr [0x700271f4]
70024188  b801000000           MOV EAX,0x1
7002418d  e93cffffff           JMP 0x700240ce
70024192  6a01                 PUSH 0x1
70024194  56                   PUSH ESI
70024195  ff15f4710270         CALL dword ptr [0x700271f4]
7002419b  b801000000           MOV EAX,0x1
700241a0  e929ffffff           JMP 0x700240ce
700241a5  8bb42490000000       MOV ESI,dword ptr [ESP + 0x90]
700241ac  6a00                 PUSH 0x0
700241ae  56                   PUSH ESI
700241af  ff15f4710270         CALL dword ptr [0x700271f4]
700241b5  b801000000           MOV EAX,0x1
700241ba  e90fffffff           JMP 0x700240ce
compiler_data_700241bf:
700241bf  db[1] 

; ==== FUNCTION FUN_700241c0 entry=700241c0 sig=uint __cdecl FUN_700241c0(int * param_1)
700241c0  53                   PUSH EBX
700241c1  56                   PUSH ESI
700241c2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
700241c6  833e00               CMP dword ptr [ESI],0x0
700241c9  7405                 JZ 0x700241d0
700241cb  33c0                 XOR EAX,EAX
700241cd  5e                   POP ESI
700241ce  5b                   POP EBX
700241cf  c3                   RET
700241d0  ff15f0710270         CALL dword ptr [0x700271f0]
700241d6  56                   PUSH ESI
700241d7  68b0400270           PUSH 0x700240b0
700241dc  50                   PUSH EAX
700241dd  6a65                 PUSH 0x65
700241df  a17c600270           MOV EAX,[0x7002607c]
700241e4  50                   PUSH EAX
700241e5  ff15ec710270         CALL dword ptr [0x700271ec]
700241eb  83f8ff               CMP EAX,-0x1
700241ee  7508                 JNZ 0x700241f8
700241f0  b805400080           MOV EAX,0x80004005
700241f5  5e                   POP ESI
700241f6  5b                   POP EBX
700241f7  c3                   RET
700241f8  85c0                 TEST EAX,EAX
700241fa  7c0a                 JL 0x70024206
700241fc  83f801               CMP EAX,0x1
700241ff  1bc0                 SBB EAX,EAX
70024201  2518017788           AND EAX,0x88770118
70024206  5e                   POP ESI
70024207  5b                   POP EBX
70024208  c3                   RET
compiler_data_70024209:
70024209  db[7] 

; ==== FUNCTION FUN_70024210 entry=70024210 sig=uint __cdecl FUN_70024210(int param_1, undefined2 * param_2)
70024210  56                   PUSH ESI
70024211  57                   PUSH EDI
70024212  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
70024216  8b4640               MOV EAX,dword ptr [ESI + 0x40]
70024219  83f806               CMP EAX,0x6
7002421c  7523                 JNZ 0x70024241
7002421e  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
70024222  33c0                 XOR EAX,EAX
70024224  66c7010600           MOV word ptr [ECX],0x6
70024229  5f                   POP EDI
7002422a  83c106               ADD ECX,0x6
7002422d  5e                   POP ESI
7002422e  66c74106ba08         MOV word ptr [ECX + 0x6],0x8ba
70024234  c701ffffffff         MOV dword ptr [ECX],0xffffffff
7002423a  66c74104ffff         MOV word ptr [ECX + 0x4],0xffff
70024240  c3                   RET
70024241  8b466c               MOV EAX,dword ptr [ESI + 0x6c]
70024244  85c0                 TEST EAX,EAX
70024246  7421                 JZ 0x70024269
70024248  8d5670               LEA EDX,[ESI + 0x70]
7002424b  83c63c               ADD ESI,0x3c
7002424e  8bfa                 MOV EDI,EDX
70024250  b9ffffffff           MOV ECX,0xffffffff
70024255  2bc0                 SUB EAX,EAX
70024257  f2ae                 SCASB.REPNE ES:EDI
70024259  f7d1                 NOT ECX
7002425b  49                   DEC ECX
7002425c  51                   PUSH ECX
7002425d  52                   PUSH EDX
7002425e  56                   PUSH ESI
7002425f  e8bcfdffff           CALL 0x70024020
70024264  83c40c               ADD ESP,0xc
70024267  eb0c                 JMP 0x70024275
70024269  83c63c               ADD ESI,0x3c
7002426c  56                   PUSH ESI
7002426d  e84effffff           CALL 0x700241c0
70024272  83c404               ADD ESP,0x4
70024275  85c0                 TEST EAX,EAX
70024277  7c14                 JL 0x7002428d
70024279  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
7002427d  66c7010200           MOV word ptr [ECX],0x2
70024282  8b16                 MOV EDX,dword ptr [ESI]
70024284  66c74102ba08         MOV word ptr [ECX + 0x2],0x8ba
7002428a  895104               MOV dword ptr [ECX + 0x4],EDX
7002428d  5f                   POP EDI
7002428e  5e                   POP ESI
7002428f  c3                   RET

; ==== FUNCTION entry entry=70024290 sig=undefined4 __stdcall entry(HMODULE param_1, int param_2)
70024290  8b442408             MOV EAX,dword ptr [ESP + 0x8]
70024294  56                   PUSH ESI
70024295  85c0                 TEST EAX,EAX
70024297  740e                 JZ 0x700242a7
70024299  83f801               CMP EAX,0x1
7002429c  742a                 JZ 0x700242c8
7002429e  b801000000           MOV EAX,0x1
700242a3  5e                   POP ESI
700242a4  c20c00               RET 0xc
700242a7  ff0d70600270         DEC dword ptr [0x70026070]
700242ad  7558                 JNZ 0x70024307
700242af  e85c010000           CALL 0x70024410
700242b4  6880600270           PUSH 0x70026080
700242b9  ff15ac710270         CALL dword ptr [0x700271ac]
700242bf  b801000000           MOV EAX,0x1
700242c4  5e                   POP ESI
700242c5  c20c00               RET 0xc
700242c8  8b742408             MOV ESI,dword ptr [ESP + 0x8]
700242cc  56                   PUSH ESI
700242cd  ff15a8710270         CALL dword ptr [0x700271a8]
700242d3  a170600270           MOV EAX,[0x70026070]
700242d8  85c0                 TEST EAX,EAX
700242da  7525                 JNZ 0x70024301
700242dc  6880600270           PUSH 0x70026080
700242e1  ff15a4710270         CALL dword ptr [0x700271a4]
700242e7  e8f4000000           CALL 0x700243e0
700242ec  85c0                 TEST EAX,EAX
700242ee  a170600270           MOV EAX,[0x70026070]
700242f3  7506                 JNZ 0x700242fb
700242f5  33c0                 XOR EAX,EAX
700242f7  5e                   POP ESI
700242f8  c20c00               RET 0xc
700242fb  89357c600270         MOV dword ptr [0x7002607c],ESI
70024301  40                   INC EAX
70024302  a370600270           MOV [0x70026070],EAX
70024307  b801000000           MOV EAX,0x1
7002430c  5e                   POP ESI
7002430d  c20c00               RET 0xc

; ==== FUNCTION FUN_70024310 entry=70024310 sig=int __cdecl FUN_70024310(LPSTR param_1, LPCWSTR param_2, int param_3)
70024310  8b542408             MOV EDX,dword ptr [ESP + 0x8]
70024314  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
70024318  83ec04               SUB ESP,0x4
7002431b  85d2                 TEST EDX,EDX
7002431d  53                   PUSH EBX
7002431e  750b                 JNZ 0x7002432b
70024320  85c0                 TEST EAX,EAX
70024322  7407                 JZ 0x7002432b
70024324  33c0                 XOR EAX,EAX
70024326  5b                   POP EBX
70024327  83c404               ADD ESP,0x4
7002432a  c3                   RET
7002432b  8d4c2404             LEA ECX,[ESP + 0x4]
7002432f  51                   PUSH ECX
70024330  6874600270           PUSH 0x70026074
70024335  50                   PUSH EAX
70024336  8b442418             MOV EAX,dword ptr [ESP + 0x18]
7002433a  50                   PUSH EAX
7002433b  6aff                 PUSH -0x1
7002433d  52                   PUSH EDX
7002433e  6a00                 PUSH 0x0
70024340  6a00                 PUSH 0x0
70024342  ff15cc710270         CALL dword ptr [0x700271cc]
70024348  5b                   POP EBX
70024349  83c404               ADD ESP,0x4
7002434c  c3                   RET
compiler_data_7002434d:
7002434d  db[3] 

; ==== FUNCTION FUN_70024350 entry=70024350 sig=int __cdecl FUN_70024350(LPWSTR param_1, LPCSTR param_2, int param_3)
70024350  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
70024354  53                   PUSH EBX
70024355  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70024359  85c9                 TEST ECX,ECX
7002435b  7508                 JNZ 0x70024365
7002435d  85c0                 TEST EAX,EAX
7002435f  7404                 JZ 0x70024365
70024361  33c0                 XOR EAX,EAX
70024363  5b                   POP EBX
70024364  c3                   RET
70024365  50                   PUSH EAX
70024366  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
7002436a  50                   PUSH EAX
7002436b  6aff                 PUSH -0x1
7002436d  51                   PUSH ECX
7002436e  6a00                 PUSH 0x0
70024370  6a00                 PUSH 0x0
70024372  ff15b4710270         CALL dword ptr [0x700271b4]
70024378  5b                   POP EBX
70024379  c3                   RET
compiler_data_7002437a:
7002437a  db[6] 

; ==== FUNCTION FUN_70024380 entry=70024380 sig=undefined __cdecl FUN_70024380(SIZE_T param_1)
70024380  8b442404             MOV EAX,dword ptr [ESP + 0x4]
70024384  53                   PUSH EBX
70024385  50                   PUSH EAX
70024386  8b0d78600270         MOV ECX,dword ptr [0x70026078]
7002438c  6a08                 PUSH 0x8
7002438e  51                   PUSH ECX
7002438f  ff15b8710270         CALL dword ptr [0x700271b8]
70024395  5b                   POP EBX
70024396  c3                   RET
compiler_data_70024397:
70024397  db[9] 

; ==== FUNCTION FUN_700243a0 entry=700243a0 sig=undefined __cdecl FUN_700243a0(LPVOID param_1)
700243a0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
700243a4  53                   PUSH EBX
700243a5  85c0                 TEST EAX,EAX
700243a7  740f                 JZ 0x700243b8
700243a9  50                   PUSH EAX
700243aa  6a00                 PUSH 0x0
700243ac  a178600270           MOV EAX,[0x70026078]
700243b1  50                   PUSH EAX
700243b2  ff15bc710270         CALL dword ptr [0x700271bc]
700243b8  5b                   POP EBX
700243b9  c3                   RET
compiler_data_700243ba:
700243ba  db[6] 

; ==== FUNCTION FUN_700243c0 entry=700243c0 sig=undefined __cdecl FUN_700243c0(LPVOID param_1, SIZE_T param_2)
700243c0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
700243c4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
700243c8  50                   PUSH EAX
700243c9  8b1578600270         MOV EDX,dword ptr [0x70026078]
700243cf  51                   PUSH ECX
700243d0  6a08                 PUSH 0x8
700243d2  52                   PUSH EDX
700243d3  ff15c0710270         CALL dword ptr [0x700271c0]
700243d9  c3                   RET
compiler_data_700243da:
700243da  db[6] 

; ==== FUNCTION FUN_700243e0 entry=700243e0 sig=undefined4 __stdcall FUN_700243e0(void)
700243e0  a178600270           MOV EAX,[0x70026078]
700243e5  85c0                 TEST EAX,EAX
700243e7  751b                 JNZ 0x70024404
700243e9  6a00                 PUSH 0x0
700243eb  6800200000           PUSH 0x2000
700243f0  6a00                 PUSH 0x0
700243f2  ff15c4710270         CALL dword ptr [0x700271c4]
700243f8  a378600270           MOV [0x70026078],EAX
700243fd  85c0                 TEST EAX,EAX
700243ff  7503                 JNZ 0x70024404
70024401  33c0                 XOR EAX,EAX
70024403  c3                   RET
70024404  b801000000           MOV EAX,0x1
70024409  c3                   RET
compiler_data_7002440a:
7002440a  db[6] 

; ==== FUNCTION FUN_70024410 entry=70024410 sig=undefined __stdcall FUN_70024410(void)
70024410  a178600270           MOV EAX,[0x70026078]
70024415  85c0                 TEST EAX,EAX
70024417  7411                 JZ 0x7002442a
70024419  50                   PUSH EAX
7002441a  ff15c8710270         CALL dword ptr [0x700271c8]
70024420  c7057860027000000000 MOV dword ptr [0x70026078],0x0
7002442a  c3                   RET
compiler_data_7002442b:
7002442b  db[1] 

; ==== FUNCTION WSOCK32.DLL::Ordinal_111 entry=7002442c sig=undefined Ordinal_111(void)
7002442c  ff255c720270         JMP dword ptr [0x7002725c]

; ==== FUNCTION WSOCK32.DLL::Ordinal_6 entry=70024432 sig=undefined Ordinal_6(void)
70024432  ff2558720270         JMP dword ptr [0x70027258]

; ==== FUNCTION WSOCK32.DLL::Ordinal_17 entry=70024438 sig=undefined Ordinal_17(void)
70024438  ff2530720270         JMP dword ptr [0x70027230]

; ==== FUNCTION WSOCK32.DLL::Ordinal_52 entry=7002443e sig=undefined Ordinal_52(void)
7002443e  ff2504720270         JMP dword ptr [0x70027204]

; ==== FUNCTION WSOCK32.DLL::Ordinal_57 entry=70024444 sig=undefined Ordinal_57(void)
70024444  ff2508720270         JMP dword ptr [0x70027208]

; ==== FUNCTION WSOCK32.DLL::Ordinal_5 entry=7002444a sig=undefined Ordinal_5(void)
7002444a  ff250c720270         JMP dword ptr [0x7002720c]

; ==== FUNCTION WSOCK32.DLL::Ordinal_16 entry=70024450 sig=undefined Ordinal_16(void)
70024450  ff2510720270         JMP dword ptr [0x70027210]

; ==== FUNCTION WSOCK32.DLL::Ordinal_151 entry=70024456 sig=undefined Ordinal_151(void)
70024456  ff2514720270         JMP dword ptr [0x70027214]

; ==== FUNCTION WSOCK32.DLL::Ordinal_18 entry=7002445c sig=undefined Ordinal_18(void)
7002445c  ff2518720270         JMP dword ptr [0x70027218]

; ==== FUNCTION WSOCK32.DLL::Ordinal_19 entry=70024462 sig=undefined Ordinal_19(void)
70024462  ff251c720270         JMP dword ptr [0x7002721c]

; ==== FUNCTION WSOCK32.DLL::Ordinal_1 entry=70024468 sig=undefined Ordinal_1(void)
70024468  ff2520720270         JMP dword ptr [0x70027220]

; ==== FUNCTION WSOCK32.DLL::Ordinal_20 entry=7002446e sig=undefined Ordinal_20(void)
7002446e  ff2524720270         JMP dword ptr [0x70027224]

; ==== FUNCTION WSOCK32.DLL::Ordinal_21 entry=70024474 sig=undefined Ordinal_21(void)
70024474  ff2528720270         JMP dword ptr [0x70027228]

; ==== FUNCTION WSOCK32.DLL::Ordinal_11 entry=7002447a sig=undefined Ordinal_11(void)
7002447a  ff252c720270         JMP dword ptr [0x7002722c]

; ==== FUNCTION WSOCK32.DLL::Ordinal_3 entry=70024480 sig=undefined Ordinal_3(void)
70024480  ff2500720270         JMP dword ptr [0x70027200]

; ==== FUNCTION WSOCK32.DLL::Ordinal_116 entry=70024486 sig=undefined Ordinal_116(void)
70024486  ff2534720270         JMP dword ptr [0x70027234]

; ==== FUNCTION WSOCK32.DLL::Ordinal_7 entry=7002448c sig=undefined Ordinal_7(void)
7002448c  ff2538720270         JMP dword ptr [0x70027238]

; ==== FUNCTION WSOCK32.DLL::Ordinal_115 entry=70024492 sig=undefined Ordinal_115(void)
70024492  ff253c720270         JMP dword ptr [0x7002723c]

; ==== FUNCTION WSOCK32.DLL::Ordinal_2 entry=70024498 sig=undefined Ordinal_2(void)
70024498  ff2540720270         JMP dword ptr [0x70027240]

; ==== FUNCTION WSOCK32.DLL::Ordinal_23 entry=7002449e sig=undefined Ordinal_23(void)
7002449e  ff2544720270         JMP dword ptr [0x70027244]

; ==== FUNCTION WSOCK32.DLL::Ordinal_22 entry=700244a4 sig=undefined Ordinal_22(void)
700244a4  ff2548720270         JMP dword ptr [0x70027248]

; ==== FUNCTION WSOCK32.DLL::Ordinal_13 entry=700244aa sig=undefined Ordinal_13(void)
700244aa  ff254c720270         JMP dword ptr [0x7002724c]

; ==== FUNCTION WSOCK32.DLL::Ordinal_4 entry=700244b0 sig=undefined Ordinal_4(void)
700244b0  ff2550720270         JMP dword ptr [0x70027250]

; ==== FUNCTION WSOCK32.DLL::Ordinal_10 entry=700244b6 sig=undefined Ordinal_10(void)
700244b6  ff2554720270         JMP dword ptr [0x70027254]
; undefined 644 bytes at 700244bc
70025140  undefined4 07D916C0h
70025144  undefined4 11CFE0AFh
70025148  undefined4 A0004E9Ch
7002514c  undefined4 5E4205C9h
; undefined 80 bytes at 70025150
700251a0  undefined1 A0h
700251a1  undefined1 4Dh
; undefined 2 bytes at 700251a2
700251a4  undefined4 11CFE0AFh
700251a8  undefined4 A0004E9Ch
700251ac  undefined4 5E4205C9h
700251b0  undefined1 A0h
700251b1  undefined1 32h
; undefined 2 bytes at 700251b2
700251b4  undefined4 11D09DBFh
700251b8  undefined4 A000C19Ch
700251bc  undefined4 5E4205C9h
; undefined 32 bytes at 700251c0
700251e0  undefined1 00h
700251e1  undefined1 C4h
; undefined 30 bytes at 700251e2
70025200  undefined1 00h
70025201  undefined1 6Eh
; undefined 14 bytes at 70025202
70025210  ds "TCP/IP & IPX Connection for DirectPlay (C) Microsoft 1996-1997"
70025250  IMAGE_DIRECTORY_ENTRY_EXPORT 
70025278  ibo32 70023800
7002527c  ibo32 NaP
; undefined 8 bytes at 70025280
70025288  ibo32 700252a7
7002528c  ibo32 700252c1
70025290  ibo32 700252d2
70025294  dw 3h
70025296  dw 2h
70025298  dw 0h
7002529a  ds "DPWSOCKX.dll"
700252a7  ds "DPWS_BuildIPMessageHeader"
700252c1  ds "DPWS_GetEnumPort"
700252d2  ds "SPInit"
; undefined 295 bytes at 700252d9
70026000  ds "__DPHelpStartupEvent__"
; undefined 1 bytes at 70026017
70026018  ds "dplaysvr.exe"
; undefined 3 bytes at 70026025
70026028  ds "__DPHelpMutex__"
70026038  ds "__DPHelpShared__"
; undefined 3 bytes at 70026049
7002604c  ds "__DPHelpAckEvent__"
; undefined 1 bytes at 7002605f
70026060  ds "__DPHelpEvent__"
70026070  undefined4 00000000h
; undefined 4 bytes at 70026074
70026078  undefined4 00000000h
7002607c  undefined4 00000000h
; undefined 424 bytes at 70026080
70026228  undefined2 0000h
; undefined 6 bytes at 7002622a
70026230  undefined4 00000000h
70027000  ddw 706Ch
70027004  ddw 0h
70027008  ddw 0h
7002700c  ddw 743Ch
70027010  ddw 716Ch
70027014  ddw 70D8h
70027018  ddw 0h
7002701c  ddw 0h
70027020  ddw 74DEh
70027024  ddw 71D8h
70027028  ddw 7100h
7002702c  ddw 0h
70027030  ddw 0h
70027034  ddw 74EAh
70027038  ddw 7200h
7002703c  ddw 7064h
70027040  ddw 0h
70027044  ddw 0h
70027048  ddw 750Ch
7002704c  ddw 7164h
; undefined 20 bytes at 70027050
70027064  ddw 74F6h
; undefined 4 bytes at 70027068
7002706c  ddw 7296h
70027070  ddw 7280h
70027074  ddw 72B8h
70027078  ddw 72C6h
7002707c  ddw 7272h
70027080  ddw 72A6h
70027084  ddw 72E8h
70027088  ddw 72D8h
7002708c  ddw 7302h
70027090  ddw 7312h
70027094  ddw 7328h
70027098  ddw 733Eh
7002709c  ddw 72F4h
700270a0  ddw 736Eh
700270a4  ddw 737Eh
700270a8  ddw 739Ah
700270ac  ddw 73B6h
700270b0  ddw 7356h
700270b4  ddw 73E4h
700270b8  ddw 73FAh
700270bc  ddw 7406h
700270c0  ddw 7412h
700270c4  ddw 7420h
700270c8  ddw 742Eh
700270cc  ddw 73CEh
700270d0  ddw 7264h
; undefined 4 bytes at 700270d4
700270d8  ddw 747Ah
700270dc  ddw 7468h
700270e0  ddw 74A8h
700270e4  ddw 749Ch
700270e8  ddw 7456h
700270ec  ddw 74B6h
700270f0  ddw 74C8h
700270f4  ddw 744Ah
700270f8  ddw 748Ch
; undefined 4 bytes at 700270fc
70027100  ddw 80000003h
70027104  ddw 80000034h
70027108  ddw 80000039h
7002710c  ddw 80000005h
70027110  ddw 80000010h
70027114  ddw 80000097h
70027118  ddw 80000012h
7002711c  ddw 80000013h
70027120  ddw 80000001h
70027124  ddw 80000014h
70027128  ddw 80000015h
7002712c  ddw 8000000Bh
70027130  ddw 80000011h
70027134  ddw 80000074h
70027138  ddw 80000007h
7002713c  ddw 80000073h
70027140  ddw 80000002h
70027144  ddw 80000017h
70027148  ddw 80000016h
7002714c  ddw 8000000Dh
70027150  ddw 80000004h
70027154  ddw 8000000Ah
70027158  ddw 80000006h
7002715c  ddw 8000006Fh
; undefined 4 bytes at 70027160
70027164  addr 000074f6
; undefined 4 bytes at 70027168
7002716c  addr 00007296
70027170  addr 00007280
70027174  addr 000072b8
70027178  addr 000072c6
7002717c  addr 00007272
70027180  addr 000072a6
70027184  addr 000072e8
70027188  addr 000072d8
7002718c  addr 00007302
70027190  addr 00007312
70027194  addr 00007328
70027198  addr 0000733e
7002719c  addr 000072f4
700271a0  addr 0000736e
700271a4  addr 0000737e
700271a8  addr 0000739a
700271ac  addr 000073b6
700271b0  addr 00007356
700271b4  addr 000073e4
700271b8  addr 000073fa
700271bc  addr 00007406
700271c0  addr 00007412
700271c4  addr 00007420
700271c8  addr 0000742e
700271cc  addr 000073ce
700271d0  addr 00007264
; undefined 4 bytes at 700271d4
700271d8  addr 0000747a
700271dc  addr 00007468
700271e0  addr 000074a8
700271e4  addr 0000749c
700271e8  addr 00007456
700271ec  addr 000074b6
700271f0  addr 000074c8
700271f4  addr 0000744a
700271f8  addr 0000748c
; undefined 4 bytes at 700271fc
70027200  addr 80000003
70027204  addr 80000034
70027208  addr 80000039
7002720c  addr 80000005
70027210  addr 80000010
70027214  addr 80000097
70027218  addr 80000012
7002721c  addr 80000013
70027220  addr 80000001
70027224  addr 80000014
70027228  addr 80000015
7002722c  addr 8000000b
70027230  addr 80000011
70027234  addr 80000074
70027238  addr 80000007
7002723c  addr 80000073
70027240  addr 80000002
70027244  addr 80000017
70027248  addr 80000016
7002724c  addr 8000000d
70027250  addr 80000004
70027254  addr 8000000a
70027258  addr 80000006
7002725c  addr 8000006f
; undefined 4 bytes at 70027260
70027264  dw 7Dh
70027266  ds "ExitThread"
; undefined 1 bytes at 70027271
70027272  dw 26h
70027274  ds "CloseHandle"
70027280  dw 291h
70027282  ds "WaitForSingleObject"
70027296  dw 3Ah
70027298  ds "CreateEventA"
; undefined 1 bytes at 700272a5
700272a6  dw 4Ah
700272a8  ds "CreateProcessA"
; undefined 1 bytes at 700272b7
700272b8  dw 1CCh
700272ba  ds "OpenEventA"
; undefined 1 bytes at 700272c5
700272c6  dw 280h
700272c8  ds "UnmapViewOfFile"
700272d8  dw 1FDh
700272da  ds "ReleaseMutex"
; undefined 1 bytes at 700272e7
700272e8  dw 23Eh
700272ea  ds "SetEvent"
; undefined 1 bytes at 700272f3
700272f4  dw 1D1h
700272f6  ds "OpenMutexA"
; undefined 1 bytes at 70027301
70027302  dw 1C1h
70027304  ds "MapViewOfFile"
70027312  dw 3Eh
70027314  ds "CreateFileMappingA"
; undefined 1 bytes at 70027327
70027328  dw DBh
7002732a  ds "GetCurrentProcessId"
7002733e  dw 1A2h
70027340  ds "LeaveCriticalSection"
; undefined 1 bytes at 70027355
70027356  dw 65h
70027358  ds "EnterCriticalSection"
; undefined 1 bytes at 7002736d
7002736e  dw 51h
70027370  ds "CreateThread"
; undefined 1 bytes at 7002737d
7002737e  dw 187h
70027380  ds "InitializeCriticalSection"
7002739a  dw 5Fh
7002739c  ds "DisableThreadLibraryCalls"
700273b6  dw 5Ah
700273b8  ds "DeleteCriticalSection"
700273ce  dw 295h
700273d0  ds "WideCharToMultiByte"
700273e4  dw 1CAh
700273e6  ds "MultiByteToWideChar"
700273fa  dw 17Ah
700273fc  ds "HeapAlloc"
70027406  dw 17Eh
70027408  ds "HeapFree"
; undefined 1 bytes at 70027411
70027412  dw 180h
70027414  ds "HeapReAlloc"
70027420  dw 17Ch
70027422  ds "HeapCreate"
; undefined 1 bytes at 7002742d
7002742e  dw 17Dh
70027430  ds "HeapDestroy"
7002743c  ds "KERNEL32.dll"
; undefined 1 bytes at 70027449
7002744a  dw B5h
7002744c  ds "EndDialog"
70027456  dw 149h
70027458  ds "GetWindowLongA"
; undefined 1 bytes at 70027467
70027468  dw FBh
7002746a  ds "GetDlgItemTextA"
7002747a  dw 226h
7002747c  ds "SetWindowLongA"
; undefined 1 bytes at 7002748b
7002748c  dw 1E8h
7002748e  ds "SendMessageA"
; undefined 1 bytes at 7002749b
7002749c  dw 202h
7002749e  ds "SetFocus"
; undefined 1 bytes at 700274a7
700274a8  dw F9h
700274aa  ds "GetDlgItem"
; undefined 1 bytes at 700274b5
700274b6  dw 8Fh
700274b8  ds "DialogBoxParamA"
700274c8  dw FFh
700274ca  ds "GetForegroundWindow"
700274de  ds "USER32.dll"
; undefined 1 bytes at 700274e9
700274ea  ds "WSOCK32.dll"
700274f6  dw 8h
700274f8  ds "gdwDPlaySPRefCount"
; undefined 1 bytes at 7002750b
7002750c  ds "DPLAYX.dll"
; undefined 233 bytes at 70027517
70028000  IMAGE_RESOURCE_DIRECTORY 
70028010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70028018  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70028020  IMAGE_RESOURCE_DIRECTORY 
70028030  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70028038  IMAGE_RESOURCE_DIRECTORY 
70028048  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70028050  IMAGE_RESOURCE_DIRECTORY 
70028060  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70028068  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70028070  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70028078  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70028080  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70028088  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70028090  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70028098  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700280a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700280a8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700280b0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700280b8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700280c0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700280c8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700280d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700280d8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700280e0  IMAGE_RESOURCE_DIRECTORY 
700280f0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700280f8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70028100  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70028108  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70028110  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70028118  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70028120  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70028128  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70028130  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70028138  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70028140  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70028148  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70028150  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70028158  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70028160  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70028168  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70028170  IMAGE_RESOURCE_DATA_ENTRY 
70028180  IMAGE_RESOURCE_DATA_ENTRY 
70028190  IMAGE_RESOURCE_DATA_ENTRY 
700281a0  IMAGE_RESOURCE_DATA_ENTRY 
700281b0  IMAGE_RESOURCE_DATA_ENTRY 
700281c0  IMAGE_RESOURCE_DATA_ENTRY 
700281d0  IMAGE_RESOURCE_DATA_ENTRY 
700281e0  IMAGE_RESOURCE_DATA_ENTRY 
700281f0  IMAGE_RESOURCE_DATA_ENTRY 
70028200  IMAGE_RESOURCE_DATA_ENTRY 
70028210  IMAGE_RESOURCE_DATA_ENTRY 
70028220  IMAGE_RESOURCE_DATA_ENTRY 
70028230  IMAGE_RESOURCE_DATA_ENTRY 
70028240  IMAGE_RESOURCE_DATA_ENTRY 
70028250  IMAGE_RESOURCE_DATA_ENTRY 
70028260  IMAGE_RESOURCE_DATA_ENTRY 
70028270  IMAGE_RESOURCE_DATA_ENTRY 
70028280  IMAGE_RESOURCE_DATA_ENTRY 
70028290  IMAGE_RESOURCE_DATA_ENTRY 
700282a0  IMAGE_RESOURCE_DATA_ENTRY 
700282b0  IMAGE_RESOURCE_DATA_ENTRY 
700282c0  IMAGE_RESOURCE_DATA_ENTRY 
700282d0  IMAGE_RESOURCE_DATA_ENTRY 
700282e0  IMAGE_RESOURCE_DATA_ENTRY 
700282f0  IMAGE_RESOURCE_DATA_ENTRY 
70028300  IMAGE_RESOURCE_DATA_ENTRY 
70028310  IMAGE_RESOURCE_DATA_ENTRY 
70028320  IMAGE_RESOURCE_DATA_ENTRY 
70028330  IMAGE_RESOURCE_DATA_ENTRY 
70028340  IMAGE_RESOURCE_DATA_ENTRY 
70028350  IMAGE_RESOURCE_DATA_ENTRY 
70028360  IMAGE_RESOURCE_DATA_ENTRY 
Rsrc_Dialog_65_404:
70028370  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7002844e
Rsrc_Dialog_65_405:
70028450  DialogRes <Dialog-Resource>
; undefined 2 bytes at 700285ce
Rsrc_Dialog_65_407:
700285d0  DialogRes <Dialog-Resource>
Rsrc_Dialog_65_409:
70028770  DialogRes <Dialog-Resource>
; undefined 2 bytes at 700288ea
Rsrc_Dialog_65_40c:
700288ec  DialogRes <Dialog-Resource>
Rsrc_Dialog_65_410:
70028a6c  DialogRes <Dialog-Resource>
Rsrc_Dialog_65_411:
70028c34  DialogRes <Dialog-Resource>
Rsrc_Dialog_65_412:
70028d4c  DialogRes <Dialog-Resource>
; undefined 2 bytes at 70028e52
Rsrc_Dialog_65_413:
70028e54  DialogRes <Dialog-Resource>
Rsrc_Dialog_65_415:
70028fd8  DialogRes <Dialog-Resource>
; undefined 2 bytes at 70029182
Rsrc_Dialog_65_416:
70029184  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7002931e
Rsrc_Dialog_65_419:
70029320  DialogRes <Dialog-Resource>
; undefined 2 bytes at 700294a6
Rsrc_Dialog_65_41d:
700294a8  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7002962a
Rsrc_Dialog_65_804:
7002962c  DialogRes <Dialog-Resource>
; undefined 2 bytes at 70029702
Rsrc_Dialog_65_80a:
70029704  DialogRes <Dialog-Resource>
; undefined 2 bytes at 700298aa
Rsrc_Dialog_65_c0a:
700298ac  DialogRes <Dialog-Resource>
; undefined 2 bytes at 70029a52
Rsrc_Version_1_404:
70029a54  VS_VERSION_INFO 
70029ab0  StringFileInfo 
70029ab6  unicode u"StringFileInfo"
70029ad4  StringTable 
70029ada  unicode u"040404B0"
70029aec  StringInfo 
70029af2  unicode u"CompanyName"
; undefined 2 bytes at 70029b0a
70029b0c  unicode u"Microsoft Corporation"
70029b38  StringInfo 
70029b3e  unicode u"FileDescription"
; undefined 2 bytes at 70029b5e
70029b60  unicode u"Internet TCP/IP and IPX Connection For DirectPlay"
70029bc4  StringInfo 
70029bca  unicode u"FileVersion"
; undefined 2 bytes at 70029be2
70029be4  unicode u"4.05.00.0155"
; undefined 2 bytes at 70029bfe
70029c00  StringInfo 
70029c06  unicode u"InternalName"
70029c20  unicode u"dpwsockx.dll"
; undefined 2 bytes at 70029c3a
70029c3c  StringInfo 
70029c42  unicode u"LegalCopyright"
70029c60  unicode u"Copyright c Microsoft Corp. 1994-1997"
70029cac  StringInfo 
70029cb2  unicode u"OriginalFilename"
70029cd4  unicode u"dpwsockx.dll"
; undefined 2 bytes at 70029cee
70029cf0  StringInfo 
70029cf6  unicode u"ProductName"
; undefined 2 bytes at 70029d0e
70029d10  unicode u"MicrosoftR DirectX for WindowsR  95"
70029d58  StringInfo 
70029d5e  unicode u"ProductVersion"
70029d7c  unicode u"4.05.00.0155"
; undefined 2 bytes at 70029d96
70029d98  VarFileInfo 
70029d9e  unicode u"VarFileInfo"
; undefined 2 bytes at 70029db6
70029db8  Var 
70029dbe  unicode u"Translation"
; undefined 2 bytes at 70029dd6
70029dd8  ddw 4B00404h
; undefined 8 bytes at 70029ddc
Rsrc_Version_1_405:
70029de4  VS_VERSION_INFO 
70029e40  StringFileInfo 
70029e46  unicode u"StringFileInfo"
70029e64  StringTable 
70029e6a  unicode u"040504B0"
70029e7c  StringInfo 
70029e82  unicode u"CompanyName"
; undefined 2 bytes at 70029e9a
70029e9c  unicode u"Microsoft Corporation"
70029ec8  StringInfo 
70029ece  unicode u"FileDescription"
; undefined 2 bytes at 70029eee
70029ef0  unicode u"Internet TCP/IP a IPX připojení pro DirectPlay"
; undefined 2 bytes at 70029f4e
70029f50  StringInfo 
70029f56  unicode u"FileVersion"
; undefined 2 bytes at 70029f6e
70029f70  unicode u"4.05.00.0155"
; undefined 2 bytes at 70029f8a
70029f8c  StringInfo 
70029f92  unicode u"InternalName"
70029fac  unicode u"dpwsockx.dll"
; undefined 2 bytes at 70029fc6
70029fc8  StringInfo 
70029fce  unicode u"LegalCopyright"
70029fec  unicode u"Copyright © Microsoft Corp. 1994-1997"
7002a038  StringInfo 
7002a03e  unicode u"OriginalFilename"
7002a060  unicode u"dpwsockx.dll"
; undefined 2 bytes at 7002a07a
7002a07c  StringInfo 
7002a082  unicode u"ProductName"
; undefined 2 bytes at 7002a09a
7002a09c  unicode u"Microsoft® DirectX for Windows®  95"
7002a0e4  StringInfo 
7002a0ea  unicode u"ProductVersion"
7002a108  unicode u"4.05.00.0155"
; undefined 2 bytes at 7002a122
7002a124  VarFileInfo 
7002a12a  unicode u"VarFileInfo"
; undefined 2 bytes at 7002a142
7002a144  Var 
7002a14a  unicode u"Translation"
; undefined 2 bytes at 7002a162
7002a164  ddw 4B00405h
; undefined 12 bytes at 7002a168
Rsrc_Version_1_407:
7002a174  VS_VERSION_INFO 
7002a1d0  StringFileInfo 
7002a1d6  unicode u"StringFileInfo"
7002a1f4  StringTable 
7002a1fa  unicode u"040704B0"
7002a20c  StringInfo 
7002a212  unicode u"CompanyName"
; undefined 2 bytes at 7002a22a
7002a22c  unicode u"Microsoft Corporation"
7002a258  StringInfo 
7002a25e  unicode u"FileDescription"
; undefined 2 bytes at 7002a27e
7002a280  unicode u"Internet TCP/IP und IPX-Verbindung für DirectPlay"
7002a2e4  StringInfo 
7002a2ea  unicode u"FileVersion"
; undefined 2 bytes at 7002a302
7002a304  unicode u"4.05.00.0155"
; undefined 2 bytes at 7002a31e
7002a320  StringInfo 
7002a326  unicode u"InternalName"
7002a340  unicode u"dpwsockx.dll"
; undefined 2 bytes at 7002a35a
7002a35c  StringInfo 
7002a362  unicode u"LegalCopyright"
7002a380  unicode u"Copyright © Microsoft Corp. 1994-1997"
7002a3cc  StringInfo 
7002a3d2  unicode u"OriginalFilename"
7002a3f4  unicode u"dpwsockx.dll"
; undefined 2 bytes at 7002a40e
7002a410  StringInfo 
7002a416  unicode u"ProductName"
; undefined 2 bytes at 7002a42e
7002a430  unicode u"Microsoft® DirectX für Windows®  95"
7002a478  StringInfo 
7002a47e  unicode u"ProductVersion"
7002a49c  unicode u"4.05.00.0155"
; undefined 2 bytes at 7002a4b6
7002a4b8  VarFileInfo 
7002a4be  unicode u"VarFileInfo"
; undefined 2 bytes at 7002a4d6
7002a4d8  Var 
7002a4de  unicode u"Translation"
; undefined 2 bytes at 7002a4f6
7002a4f8  ddw 4B00407h
; undefined 8 bytes at 7002a4fc
Rsrc_Version_1_409:
7002a504  VS_VERSION_INFO 
7002a560  StringFileInfo 
7002a566  unicode u"StringFileInfo"
7002a584  StringTable 
7002a58a  unicode u"040904E4"
7002a59c  StringInfo 
7002a5a2  unicode u"CompanyName"
; undefined 2 bytes at 7002a5ba
7002a5bc  unicode u"Microsoft Corporation"
7002a5e8  StringInfo 
7002a5ee  unicode u"FileDescription"
; undefined 2 bytes at 7002a60e
7002a610  unicode u"Internet TCP/IP and IPX Connection For DirectPlay"
7002a674  StringInfo 
7002a67a  unicode u"FileVersion"
; undefined 2 bytes at 7002a692
7002a694  unicode u"4.05.00.0155"
; undefined 2 bytes at 7002a6ae
7002a6b0  StringInfo 
7002a6b6  unicode u"InternalName"
7002a6d0  unicode u"dpwsockx.dll"
; undefined 2 bytes at 7002a6ea
7002a6ec  StringInfo 
7002a6f2  unicode u"LegalCopyright"
7002a710  unicode u"Copyright © Microsoft Corp. 1994-1997"
7002a75c  StringInfo 
7002a762  unicode u"OriginalFilename"
7002a784  unicode u"dpwsockx.dll"
; undefined 2 bytes at 7002a79e
7002a7a0  StringInfo 
7002a7a6  unicode u"ProductName"
; undefined 2 bytes at 7002a7be
7002a7c0  unicode u"Microsoft® DirectX for Windows®  95"
7002a808  StringInfo 
7002a80e  unicode u"ProductVersion"
7002a82c  unicode u"4.05.00.0155"
; undefined 2 bytes at 7002a846
7002a848  VarFileInfo 
7002a84e  unicode u"VarFileInfo"
; undefined 2 bytes at 7002a866
7002a868  Var 
7002a86e  unicode u"Translation"
; undefined 2 bytes at 7002a886
7002a888  ddw 4E40409h
Rsrc_Version_1_40c:
7002a88c  VS_VERSION_INFO 
7002a8e8  StringFileInfo 
7002a8ee  unicode u"StringFileInfo"
7002a90c  StringTable 
7002a912  unicode u"040C04B0"
7002a924  StringInfo 
7002a92a  unicode u"CompanyName"
; undefined 2 bytes at 7002a942
7002a944  unicode u"Microsoft Corporation"
7002a970  StringInfo 
7002a976  unicode u"FileDescription"
; undefined 2 bytes at 7002a996
7002a998  unicode u"Connexion TCP/IP Internet et IPX pour DirectPlay"
; undefined 2 bytes at 7002a9fa
7002a9fc  StringInfo 
7002aa02  unicode u"FileVersion"
; undefined 2 bytes at 7002aa1a
7002aa1c  unicode u"4.05.00.0155"
; undefined 2 bytes at 7002aa36
7002aa38  StringInfo 
7002aa3e  unicode u"InternalName"
7002aa58  unicode u"dpwsockx.dll"
; undefined 2 bytes at 7002aa72
7002aa74  StringInfo 
7002aa7a  unicode u"LegalCopyright"
7002aa98  unicode u"Copyright © Microsoft Corp. 1994-1997"
7002aae4  StringInfo 
7002aaea  unicode u"OriginalFilename"
7002ab0c  unicode u"dpwsockx.dll"
; undefined 2 bytes at 7002ab26
7002ab28  StringInfo 
7002ab2e  unicode u"ProductName"
; undefined 2 bytes at 7002ab46
7002ab48  unicode u"Microsoft® DirectX pour Windows® 95"
7002ab90  StringInfo 
7002ab96  unicode u"ProductVersion"
7002abb4  unicode u"4.05.00.0155"
; undefined 2 bytes at 7002abce
7002abd0  VarFileInfo 
7002abd6  unicode u"VarFileInfo"
; undefined 2 bytes at 7002abee
7002abf0  Var 
7002abf6  unicode u"Translation"
; undefined 2 bytes at 7002ac0e
7002ac10  ddw 4B0040Ch
; undefined 8 bytes at 7002ac14
Rsrc_Version_1_410:
7002ac1c  VS_VERSION_INFO 
7002ac78  StringFileInfo 
7002ac7e  unicode u"StringFileInfo"
7002ac9c  StringTable 
7002aca2  unicode u"041004B0"
7002acb4  StringInfo 
7002acba  unicode u"CompanyName"
; undefined 2 bytes at 7002acd2
7002acd4  unicode u"Microsoft Corporation"
7002ad00  StringInfo 
7002ad06  unicode u"FileDescription"
; undefined 2 bytes at 7002ad26
7002ad28  unicode u"Connessione IPX e TCP/IP Internet per DirectPlay"
; undefined 2 bytes at 7002ad8a
7002ad8c  StringInfo 
7002ad92  unicode u"FileVersion"
; undefined 2 bytes at 7002adaa
7002adac  unicode u"4.05.00.0155"
; undefined 2 bytes at 7002adc6
7002adc8  StringInfo 
7002adce  unicode u"InternalName"
7002ade8  unicode u"dpwsockx.dll"
; undefined 2 bytes at 7002ae02
7002ae04  StringInfo 
7002ae0a  unicode u"LegalCopyright"
7002ae28  unicode u"Copyright © Microsoft Corp. 1994-1997"
7002ae74  StringInfo 
7002ae7a  unicode u"OriginalFilename"
7002ae9c  unicode u"dpwsockx.dll"
; undefined 2 bytes at 7002aeb6
7002aeb8  StringInfo 
7002aebe  unicode u"ProductName"
; undefined 2 bytes at 7002aed6
7002aed8  unicode u"Microsoft® DirectX per Windows® 95"
; undefined 2 bytes at 7002af1e
7002af20  StringInfo 
7002af26  unicode u"ProductVersion"
7002af44  unicode u"4.05.00.0155"
; undefined 2 bytes at 7002af5e
7002af60  VarFileInfo 
7002af66  unicode u"VarFileInfo"
; undefined 2 bytes at 7002af7e
7002af80  Var 
7002af86  unicode u"Translation"
; undefined 2 bytes at 7002af9e
7002afa0  ddw 4B00410h
; undefined 8 bytes at 7002afa4
Rsrc_Version_1_411:
7002afac  VS_VERSION_INFO 
7002b008  StringFileInfo 
7002b00e  unicode u"StringFileInfo"
7002b02c  StringTable 
7002b032  unicode u"041104B0"
7002b044  StringInfo 
7002b04a  unicode u"CompanyName"
; undefined 2 bytes at 7002b062
7002b064  unicode u"Microsoft Corporation"
7002b090  StringInfo 
7002b096  unicode u"FileDescription"
; undefined 2 bytes at 7002b0b6
7002b0b8  unicode u"Internet TCP/IP and IPX Connection For DirectPlay"
7002b11c  StringInfo 
7002b122  unicode u"FileVersion"
; undefined 2 bytes at 7002b13a
7002b13c  unicode u"4.05.00.0155"
; undefined 2 bytes at 7002b156
7002b158  StringInfo 
7002b15e  unicode u"InternalName"
7002b178  unicode u"dpwsockx.dll"
; undefined 2 bytes at 7002b192
7002b194  StringInfo 
7002b19a  unicode u"LegalCopyright"
7002b1b8  unicode u"Copyright (C) Microsoft Corp. 1994-1997"
7002b208  StringInfo 
7002b20e  unicode u"OriginalFilename"
7002b230  unicode u"dpwsockx.dll"
; undefined 2 bytes at 7002b24a
7002b24c  StringInfo 
7002b252  unicode u"ProductName"
; undefined 2 bytes at 7002b26a
7002b26c  unicode u"Microsoft(R) DirectX for Windows(R) 95"
; undefined 2 bytes at 7002b2ba
7002b2bc  StringInfo 
7002b2c2  unicode u"ProductVersion"
7002b2e0  unicode u"4.05.00.0155"
; undefined 2 bytes at 7002b2fa
7002b2fc  VarFileInfo 
7002b302  unicode u"VarFileInfo"
; undefined 2 bytes at 7002b31a
7002b31c  Var 
7002b322  unicode u"Translation"
; undefined 2 bytes at 7002b33a
7002b33c  ddw 4B00411h
; undefined 12 bytes at 7002b340
Rsrc_Version_1_412:
7002b34c  VS_VERSION_INFO 
7002b3a8  StringFileInfo 
7002b3ae  unicode u"StringFileInfo"
7002b3cc  StringTable 
7002b3d2  unicode u"041204B0"
7002b3e4  StringInfo 
7002b3ea  unicode u"CompanyName"
; undefined 2 bytes at 7002b402
7002b404  unicode u"Microsoft Corporation"
7002b430  StringInfo 
7002b436  unicode u"FileDescription"
; undefined 2 bytes at 7002b456
7002b458  unicode u"Internet TCP/IP and IPX Connection For DirectPlay"
7002b4bc  StringInfo 
7002b4c2  unicode u"FileVersion"
; undefined 2 bytes at 7002b4da
7002b4dc  unicode u"4.05.00.0155"
; undefined 2 bytes at 7002b4f6
7002b4f8  StringInfo 
7002b4fe  unicode u"InternalName"
7002b518  unicode u"dpwsockx.dll"
; undefined 2 bytes at 7002b532
7002b534  StringInfo 
7002b53a  unicode u"LegalCopyright"
7002b558  unicode u"Copyright(c) Microsoft Corp. 1994-1997"
; undefined 2 bytes at 7002b5a6
7002b5a8  StringInfo 
7002b5ae  unicode u"OriginalFilename"
7002b5d0  unicode u"dpwsockx.dll"
; undefined 2 bytes at 7002b5ea
7002b5ec  StringInfo 
7002b5f2  unicode u"ProductName"
; undefined 2 bytes at 7002b60a
7002b60c  unicode u"Microsoft(R) DirectX for Windows(R)  95"
7002b65c  StringInfo 
7002b662  unicode u"ProductVersion"
7002b680  unicode u"4.05.00.0155"
; undefined 2 bytes at 7002b69a
7002b69c  VarFileInfo 
7002b6a2  unicode u"VarFileInfo"
; undefined 2 bytes at 7002b6ba
7002b6bc  Var 
7002b6c2  unicode u"Translation"
; undefined 2 bytes at 7002b6da
7002b6dc  ddw 4B00412h
; undefined 12 bytes at 7002b6e0
Rsrc_Version_1_413:
7002b6ec  VS_VERSION_INFO 
7002b748  StringFileInfo 
7002b74e  unicode u"StringFileInfo"
7002b76c  StringTable 
7002b772  unicode u"041304B0"
7002b784  StringInfo 
7002b78a  unicode u"CompanyName"
; undefined 2 bytes at 7002b7a2
7002b7a4  unicode u"Microsoft Corporation"
7002b7d0  StringInfo 
7002b7d6  unicode u"FileDescription"
; undefined 2 bytes at 7002b7f6
7002b7f8  unicode u"Internet TCP/IP en IPX-verbinding voor DirectPlay"
7002b85c  StringInfo 
7002b862  unicode u"FileVersion"
; undefined 2 bytes at 7002b87a
7002b87c  unicode u"4.05.00.0155"
; undefined 2 bytes at 7002b896
7002b898  StringInfo 
7002b89e  unicode u"InternalName"
7002b8b8  unicode u"dpwsockx.dll"
; undefined 2 bytes at 7002b8d2
7002b8d4  StringInfo 
7002b8da  unicode u"LegalCopyright"
7002b8f8  unicode u"Copyright © Microsoft Corp. 1994-1997"
7002b944  StringInfo 
7002b94a  unicode u"OriginalFilename"
7002b96c  unicode u"dpwsockx.dll"
; undefined 2 bytes at 7002b986
7002b988  StringInfo 
7002b98e  unicode u"ProductName"
; undefined 2 bytes at 7002b9a6
7002b9a8  unicode u"Microsoft® DirectX voor Windows®  95"
; undefined 2 bytes at 7002b9f2
7002b9f4  StringInfo 
7002b9fa  unicode u"ProductVersion"
7002ba18  unicode u"4.05.00.0155"
; undefined 2 bytes at 7002ba32
7002ba34  VarFileInfo 
7002ba3a  unicode u"VarFileInfo"
; undefined 2 bytes at 7002ba52
7002ba54  Var 
7002ba5a  unicode u"Translation"
; undefined 2 bytes at 7002ba72
7002ba74  ddw 4B00413h
; undefined 4 bytes at 7002ba78
Rsrc_Version_1_415:
7002ba7c  VS_VERSION_INFO 
7002bad8  StringFileInfo 
7002bade  unicode u"StringFileInfo"
7002bafc  StringTable 
7002bb02  unicode u"041504B0"
7002bb14  StringInfo 
7002bb1a  unicode u"CompanyName"
; undefined 2 bytes at 7002bb32
7002bb34  unicode u"Microsoft Corporation"
7002bb60  StringInfo 
7002bb66  unicode u"FileDescription"
; undefined 2 bytes at 7002bb86
7002bb88  unicode u"Połączenie Internet TCP/IP i IPX dla DirectPlay"
7002bbe8  StringInfo 
7002bbee  unicode u"FileVersion"
; undefined 2 bytes at 7002bc06
7002bc08  unicode u"4.05.00.0155"
; undefined 2 bytes at 7002bc22
7002bc24  StringInfo 
7002bc2a  unicode u"InternalName"
7002bc44  unicode u"dpwsockx.dll"
; undefined 2 bytes at 7002bc5e
7002bc60  StringInfo 
7002bc66  unicode u"LegalCopyright"
7002bc84  unicode u"Copyright © Microsoft Corp. 1994-1997"
7002bcd0  StringInfo 
7002bcd6  unicode u"OriginalFilename"
7002bcf8  unicode u"dpwsockx.dll"
; undefined 2 bytes at 7002bd12
7002bd14  StringInfo 
7002bd1a  unicode u"ProductName"
; undefined 2 bytes at 7002bd32
7002bd34  unicode u"Microsoft® DirectX dla Windows®  95"
7002bd7c  StringInfo 
7002bd82  unicode u"ProductVersion"
7002bda0  unicode u"4.05.00.0155"
; undefined 2 bytes at 7002bdba
7002bdbc  VarFileInfo 
7002bdc2  unicode u"VarFileInfo"
; undefined 2 bytes at 7002bdda
7002bddc  Var 
7002bde2  unicode u"Translation"
; undefined 2 bytes at 7002bdfa
7002bdfc  ddw 4B00415h
; undefined 12 bytes at 7002be00
Rsrc_Version_1_416:
7002be0c  VS_VERSION_INFO 
7002be68  StringFileInfo 
7002be6e  unicode u"StringFileInfo"
7002be8c  StringTable 
7002be92  unicode u"041604B0"
7002bea4  StringInfo 
7002beaa  unicode u"CompanyName"
; undefined 2 bytes at 7002bec2
7002bec4  unicode u"Microsoft Corporation"
7002bef0  StringInfo 
7002bef6  unicode u"FileDescription"
; undefined 2 bytes at 7002bf16
7002bf18  unicode u"Conexão IPX e Internet TCP/IP para DirectPlay"
7002bf74  StringInfo 
7002bf7a  unicode u"FileVersion"
; undefined 2 bytes at 7002bf92
7002bf94  unicode u"4.05.00.0155"
; undefined 2 bytes at 7002bfae
7002bfb0  StringInfo 
7002bfb6  unicode u"InternalName"
7002bfd0  unicode u"dpwsockx.dll"
; undefined 2 bytes at 7002bfea
7002bfec  StringInfo 
7002bff2  unicode u"LegalCopyright"
7002c010  unicode u"Copyright © 1994-1997 Microsoft Corp."
7002c05c  StringInfo 
7002c062  unicode u"OriginalFilename"
7002c084  unicode u"dpwsockx.dll"
; undefined 2 bytes at 7002c09e
7002c0a0  StringInfo 
7002c0a6  unicode u"ProductName"
; undefined 2 bytes at 7002c0be
7002c0c0  unicode u"Microsoft® DirectX para Windows®  95"
; undefined 2 bytes at 7002c10a
7002c10c  StringInfo 
7002c112  unicode u"ProductVersion"
7002c130  unicode u"4.05.00.0155"
; undefined 2 bytes at 7002c14a
7002c14c  VarFileInfo 
7002c152  unicode u"VarFileInfo"
; undefined 2 bytes at 7002c16a
7002c16c  Var 
7002c172  unicode u"Translation"
; undefined 2 bytes at 7002c18a
7002c18c  ddw 4B00416h
; undefined 12 bytes at 7002c190
Rsrc_Version_1_419:
7002c19c  VS_VERSION_INFO 
7002c1f8  StringFileInfo 
7002c1fe  unicode u"StringFileInfo"
7002c21c  StringTable 
7002c222  unicode u"041904B0"
7002c234  StringInfo 
7002c23a  unicode u"CompanyName"
; undefined 2 bytes at 7002c252
7002c254  unicode u"Корпорация Microsoft"
; undefined 2 bytes at 7002c27e
7002c280  StringInfo 
7002c286  unicode u"FileDescription"
; undefined 2 bytes at 7002c2a6
7002c2a8  unicode u"Соединение через протоколы Internet TCP/IP и IPX для DirectPlay"
7002c328  StringInfo 
7002c32e  unicode u"FileVersion"
; undefined 2 bytes at 7002c346
7002c348  unicode u"4.05.00.0155"
; undefined 2 bytes at 7002c362
7002c364  StringInfo 
7002c36a  unicode u"InternalName"
7002c384  unicode u"dpwsockx.dll"
; undefined 2 bytes at 7002c39e
7002c3a0  StringInfo 
7002c3a6  unicode u"LegalCopyright"
7002c3c4  unicode u"© Корпорация Microsoft, 1994-1997"
7002c408  StringInfo 
7002c40e  unicode u"OriginalFilename"
7002c430  unicode u"dpwsockx.dll"
; undefined 2 bytes at 7002c44a
7002c44c  StringInfo 
7002c452  unicode u"ProductName"
; undefined 2 bytes at 7002c46a
7002c46c  unicode u"Microsoft® DirectX для Windows®  95"
7002c4b4  StringInfo 
7002c4ba  unicode u"ProductVersion"
7002c4d8  unicode u"4.05.00.0155"
; undefined 2 bytes at 7002c4f2
7002c4f4  VarFileInfo 
7002c4fa  unicode u"VarFileInfo"
; undefined 2 bytes at 7002c512
7002c514  Var 
7002c51a  unicode u"Translation"
; undefined 2 bytes at 7002c532
7002c534  ddw 4B00419h
; undefined 4 bytes at 7002c538
Rsrc_Version_1_41d:
7002c53c  VS_VERSION_INFO 
7002c598  StringFileInfo 
7002c59e  unicode u"StringFileInfo"
7002c5bc  StringTable 
7002c5c2  unicode u"041D04B0"
7002c5d4  StringInfo 
7002c5da  unicode u"CompanyName"
; undefined 2 bytes at 7002c5f2
7002c5f4  unicode u"Microsoft Corporation"
7002c620  StringInfo 
7002c626  unicode u"FileDescription"
; undefined 2 bytes at 7002c646
7002c648  unicode u"Internet TCP/IP och IPX-anslutning för DirectPlay"
7002c6ac  StringInfo 
7002c6b2  unicode u"FileVersion"
; undefined 2 bytes at 7002c6ca
7002c6cc  unicode u"4.05.00.0155"
; undefined 2 bytes at 7002c6e6
7002c6e8  StringInfo 
7002c6ee  unicode u"InternalName"
7002c708  unicode u"dpwsockx.dll"
; undefined 2 bytes at 7002c722
7002c724  StringInfo 
7002c72a  unicode u"LegalCopyright"
7002c748  unicode u"Copyright © Microsoft Corp. 1994-1997"
7002c794  StringInfo 
7002c79a  unicode u"OriginalFilename"
7002c7bc  unicode u"dpwsockx.dll"
; undefined 2 bytes at 7002c7d6
7002c7d8  StringInfo 
7002c7de  unicode u"ProductName"
; undefined 2 bytes at 7002c7f6
7002c7f8  unicode u"Microsoft® DirectX för Windows®  95"
7002c840  StringInfo 
7002c846  unicode u"ProductVersion"
7002c864  unicode u"4.05.00.0155"
; undefined 2 bytes at 7002c87e
7002c880  VarFileInfo 
7002c886  unicode u"VarFileInfo"
; undefined 2 bytes at 7002c89e
7002c8a0  Var 
7002c8a6  unicode u"Translation"
; undefined 2 bytes at 7002c8be
7002c8c0  ddw 4B0041Dh
; undefined 8 bytes at 7002c8c4
Rsrc_Version_1_804:
7002c8cc  VS_VERSION_INFO 
7002c928  StringFileInfo 
7002c92e  unicode u"StringFileInfo"
7002c94c  StringTable 
7002c952  unicode u"080404B0"
7002c964  StringInfo 
7002c96a  unicode u"CompanyName"
; undefined 2 bytes at 7002c982
7002c984  unicode u"Microsoft Corporation"
7002c9b0  StringInfo 
7002c9b6  unicode u"FileDescription"
; undefined 2 bytes at 7002c9d6
7002c9d8  unicode u"Internet TCP/IP and IPX Connection For DirectPlay"
7002ca3c  StringInfo 
7002ca42  unicode u"FileVersion"
; undefined 2 bytes at 7002ca5a
7002ca5c  unicode u"4.05.00.0155"
; undefined 2 bytes at 7002ca76
7002ca78  StringInfo 
7002ca7e  unicode u"InternalName"
7002ca98  unicode u"dpwsockx.dll"
; undefined 2 bytes at 7002cab2
7002cab4  StringInfo 
7002caba  unicode u"LegalCopyright"
7002cad8  unicode u"Copyright (C) Microsoft Corp. 1994-1997"
7002cb28  StringInfo 
7002cb2e  unicode u"OriginalFilename"
7002cb50  unicode u"dpwsockx.dll"
; undefined 2 bytes at 7002cb6a
7002cb6c  StringInfo 
7002cb72  unicode u"ProductName"
; undefined 2 bytes at 7002cb8a
7002cb8c  unicode u"Microsoft(R) DirectX for Windows(TM)  95"
; undefined 2 bytes at 7002cbde
7002cbe0  StringInfo 
7002cbe6  unicode u"ProductVersion"
7002cc04  unicode u"4.05.00.0155"
; undefined 2 bytes at 7002cc1e
7002cc20  VarFileInfo 
7002cc26  unicode u"VarFileInfo"
; undefined 2 bytes at 7002cc3e
7002cc40  Var 
7002cc46  unicode u"Translation"
; undefined 2 bytes at 7002cc5e
7002cc60  ddw 4B00804h
; undefined 8 bytes at 7002cc64
Rsrc_Version_1_80a:
7002cc6c  VS_VERSION_INFO 
7002ccc8  StringFileInfo 
7002ccce  unicode u"StringFileInfo"
7002ccec  StringTable 
7002ccf2  unicode u"080A04B0"
7002cd04  StringInfo 
7002cd0a  unicode u"CompanyName"
; undefined 2 bytes at 7002cd22
7002cd24  unicode u"Microsoft Corporation"
7002cd50  StringInfo 
7002cd56  unicode u"FileDescription"
; undefined 2 bytes at 7002cd76
7002cd78  unicode u"Conexión Internet TCP/IP y IPX para DirectPlay"
; undefined 2 bytes at 7002cdd6
7002cdd8  StringInfo 
7002cdde  unicode u"FileVersion"
; undefined 2 bytes at 7002cdf6
7002cdf8  unicode u"4.05.00.0155"
; undefined 2 bytes at 7002ce12
7002ce14  StringInfo 
7002ce1a  unicode u"InternalName"
7002ce34  unicode u"dpwsockx.dll"
; undefined 2 bytes at 7002ce4e
7002ce50  StringInfo 
7002ce56  unicode u"LegalCopyright"
7002ce74  unicode u"Copyright © Microsoft Corp. 1994-1997"
7002cec0  StringInfo 
7002cec6  unicode u"OriginalFilename"
7002cee8  unicode u"dpwsockx.dll"
; undefined 2 bytes at 7002cf02
7002cf04  StringInfo 
7002cf0a  unicode u"ProductName"
; undefined 2 bytes at 7002cf22
7002cf24  unicode u"Microsoft® DirectX para Windows®  95"
; undefined 2 bytes at 7002cf6e
7002cf70  StringInfo 
7002cf76  unicode u"ProductVersion"
7002cf94  unicode u"4.05.00.0155"
; undefined 2 bytes at 7002cfae
7002cfb0  VarFileInfo 
7002cfb6  unicode u"VarFileInfo"
; undefined 2 bytes at 7002cfce
7002cfd0  Var 
7002cfd6  unicode u"Translation"
; undefined 2 bytes at 7002cfee
7002cff0  ddw 4B0080Ah
; undefined 8 bytes at 7002cff4
Rsrc_Version_1_c0a:
7002cffc  VS_VERSION_INFO 
7002d058  StringFileInfo 
7002d05e  unicode u"StringFileInfo"
7002d07c  StringTable 
7002d082  unicode u"0C0A04B0"
7002d094  StringInfo 
7002d09a  unicode u"CompanyName"
; undefined 2 bytes at 7002d0b2
7002d0b4  unicode u"Microsoft Corporation"
7002d0e0  StringInfo 
7002d0e6  unicode u"FileDescription"
; undefined 2 bytes at 7002d106
7002d108  unicode u"Conexión Internet TCP/IP y IPX para DirectPlay"
; undefined 2 bytes at 7002d166
7002d168  StringInfo 
7002d16e  unicode u"FileVersion"
; undefined 2 bytes at 7002d186
7002d188  unicode u"4.05.00.0155"
; undefined 2 bytes at 7002d1a2
7002d1a4  StringInfo 
7002d1aa  unicode u"InternalName"
7002d1c4  unicode u"dpwsockx.dll"
; undefined 2 bytes at 7002d1de
7002d1e0  StringInfo 
7002d1e6  unicode u"LegalCopyright"
7002d204  unicode u"Copyright © Microsoft Corp. 1994-1997"
7002d250  StringInfo 
7002d256  unicode u"OriginalFilename"
7002d278  unicode u"dpwsockx.dll"
; undefined 2 bytes at 7002d292
7002d294  StringInfo 
7002d29a  unicode u"ProductName"
; undefined 2 bytes at 7002d2b2
7002d2b4  unicode u"Microsoft® DirectX para Windows®  95"
; undefined 2 bytes at 7002d2fe
7002d300  StringInfo 
7002d306  unicode u"ProductVersion"
7002d324  unicode u"4.05.00.0155"
; undefined 2 bytes at 7002d33e
7002d340  VarFileInfo 
7002d346  unicode u"VarFileInfo"
; undefined 2 bytes at 7002d35e
7002d360  Var 
7002d366  unicode u"Translation"
; undefined 2 bytes at 7002d37e
7002d380  ddw 4B00C0Ah
; undefined 8 bytes at 7002d384
7002d38c  ds "PADDINGXXPADDINGPADDINGXXPADDINGPADDINGXXPADDINGPADDINGXXPADDINGPADDINGXXPADDINGPADDINGXXPADDINGPADDINGXXPADDINGPADD"
; undefined 3068 bytes at 7002d404
7002e000  IMAGE_BASE_RELOCATION 
7002e008  dw 309Fh
7002e00a  dw 3147h
7002e00c  dw 3162h
7002e00e  dw 316Eh
7002e010  dw 3181h
7002e012  dw 3188h
7002e014  dw 31A4h
7002e016  dw 31B6h
7002e018  dw 31C2h
7002e01a  dw 31FFh
7002e01c  dw 3206h
7002e01e  dw 3222h
7002e020  dw 3229h
7002e022  dw 324Bh
7002e024  dw 3250h
7002e026  dw 3263h
7002e028  dw 3288h
7002e02a  dw 328Eh
7002e02c  dw 32ABh
7002e02e  dw 32C0h
7002e030  dw 32CFh
7002e032  dw 32DFh
7002e034  dw 32EEh
7002e036  dw 3313h
7002e038  dw 3323h
7002e03a  dw 333Bh
7002e03c  dw 3348h
7002e03e  dw 3357h
7002e040  dw 3361h
7002e042  dw 3381h
7002e044  dw 33A5h
7002e046  dw 33B2h
7002e048  dw 33E8h
7002e04a  dw 33F2h
7002e04c  dw 3402h
7002e04e  dw 3425h
7002e050  dw 3475h
7002e052  dw 350Ch
7002e054  dw 3518h
7002e056  dw 3528h
7002e058  dw 352Eh
7002e05a  dw 353Ah
7002e05c  dw 35F1h
7002e05e  dw 35F7h
7002e060  dw 3608h
7002e062  dw 360Eh
7002e064  dw 361Eh
7002e066  dw 362Fh
7002e068  dw 3635h
7002e06a  dw 3647h
7002e06c  dw 364Dh
7002e06e  dw 3655h
7002e070  dw 3669h
7002e072  dw 3687h
7002e074  dw 368Dh
7002e076  dw 36E1h
7002e078  dw 36E7h
7002e07a  dw 3800h
7002e07c  dw 3806h
7002e07e  dw 38C8h
7002e080  dw 38CDh
7002e082  dw 38D3h
7002e084  dw 38F9h
7002e086  dw 38FFh
7002e088  dw 393Eh
7002e08a  dw 3944h
7002e08c  dw 3AC6h
7002e08e  dw 3ACCh
7002e090  dw 3AEEh
7002e092  dw 3AF4h
7002e094  dw 3B34h
7002e096  dw 3B3Ch
7002e098  dw 3B77h
7002e09a  dw 3B7Dh
7002e09c  dw 3BFFh
7002e09e  dw 3C05h
7002e0a0  dw 3C38h
7002e0a2  dw 3C3Eh
7002e0a4  dw 3CACh
7002e0a6  dw 3CB2h
7002e0a8  dw 3CBEh
7002e0aa  dw 3CC8h
7002e0ac  dw 3D58h
7002e0ae  dw 3D5Eh
7002e0b0  dw 3D74h
7002e0b2  dw 3D7Ah
7002e0b4  dw 3D84h
7002e0b6  dw 3D8Ch
7002e0b8  dw 3DDEh
7002e0ba  dw 3DE4h
7002e0bc  dw 3E22h
7002e0be  dw 3E28h
7002e0c0  dw 3E8Bh
7002e0c2  dw 3E91h
7002e0c4  dw 3E9Eh
7002e0c6  dw 3EC8h
7002e0c8  dw 3ECEh
7002e0ca  dw 3ED7h
7002e0cc  dw 3EE5h
7002e0ce  dw 3EF3h
7002e0d0  dw 3F89h
7002e0d2  dw 3F9Dh
7002e0d4  dw 3FA7h
7002e0d6  dw 3FEDh
7002e0d8  IMAGE_BASE_RELOCATION 
7002e0e0  dw 3000h
7002e0e2  dw 3053h
7002e0e4  dw 305Dh
7002e0e6  dw 3095h
7002e0e8  dw 309Fh
7002e0ea  dw 32E1h
7002e0ec  dw 32E7h
7002e0ee  dw 32F0h
7002e0f0  dw 3308h
7002e0f2  dw 3317h
7002e0f4  dw 331Ch
7002e0f6  dw 3328h
7002e0f8  dw 3335h
7002e0fa  dw 3350h
7002e0fc  dw 3356h
7002e0fe  dw 335Ch
7002e100  dw 3361h
7002e102  dw 350Ch
7002e104  dw 3512h
7002e106  dw 3518h
7002e108  dw 353Ch
7002e10a  dw 3556h
7002e10c  dw 356Fh
7002e10e  dw 35A2h
7002e110  dw 35B2h
7002e112  dw 35F7h
7002e114  dw 3600h
7002e116  dw 3619h
7002e118  dw 3643h
7002e11a  dw 3666h
7002e11c  dw 3670h
7002e11e  dw 3722h
7002e120  dw 3727h
7002e122  dw 373Eh
7002e124  dw 3744h
7002e126  dw 3771h
7002e128  dw 3777h
7002e12a  dw 3800h
7002e12c  dw 3806h
7002e12e  dw 3814h
7002e130  dw 38CEh
7002e132  dw 38D6h
7002e134  dw 38EBh
7002e136  dw 3907h
7002e138  dw 3A26h
7002e13a  dw 3A2Ch
7002e13c  dw 3A42h
7002e13e  dw 3A48h
7002e140  dw 3B06h
7002e142  dw 3B1Eh
7002e144  dw 3CE0h
7002e146  dw 0h
7002e148  IMAGE_BASE_RELOCATION 
7002e150  dw 31C4h
7002e152  dw 31CAh
7002e154  dw 3203h
7002e156  dw 321Bh
7002e158  dw 3242h
7002e15a  dw 3254h
7002e15c  dw 32C1h
7002e15e  dw 3390h
7002e160  dw 352Ah
7002e162  dw 3534h
7002e164  dw 3569h
7002e166  dw 364Fh
7002e168  dw 3693h
7002e16a  dw 36E3h
7002e16c  dw 36E9h
7002e16e  dw 3718h
7002e170  dw 371Eh
7002e172  dw 3817h
7002e174  dw 386Dh
7002e176  dw 3888h
7002e178  dw 393Eh
7002e17a  dw 3947h
7002e17c  dw 3950h
7002e17e  dw 3959h
7002e180  dw 3962h
7002e182  dw 396Bh
7002e184  dw 3974h
7002e186  dw 397Dh
7002e188  dw 3986h
7002e18a  dw 398Fh
7002e18c  dw 39B8h
7002e18e  dw 39E0h
7002e190  IMAGE_BASE_RELOCATION 
7002e198  dw 30E9h
7002e19a  dw 30F8h
7002e19c  dw 3106h
7002e19e  dw 3116h
7002e1a0  dw 3127h
7002e1a2  dw 315Eh
7002e1a4  dw 3169h
7002e1a6  dw 3184h
7002e1a8  dw 3197h
7002e1aa  dw 31B1h
7002e1ac  dw 31D2h
7002e1ae  dw 31D8h
7002e1b0  dw 31E0h
7002e1b2  dw 31E7h
7002e1b4  dw 32A9h
7002e1b6  dw 32B5h
7002e1b8  dw 32BBh
7002e1ba  dw 32CFh
7002e1bc  dw 32D4h
7002e1be  dw 32DDh
7002e1c0  dw 32E3h
7002e1c2  dw 32EFh
7002e1c4  dw 32FDh
7002e1c6  dw 3303h
7002e1c8  dw 3331h
7002e1ca  dw 3344h
7002e1cc  dw 3374h
7002e1ce  dw 3388h
7002e1d0  dw 3391h
7002e1d2  dw 33ADh
7002e1d4  dw 33B4h
7002e1d6  dw 33CBh
7002e1d8  dw 33D5h
7002e1da  dw 33E1h
7002e1dc  dw 33F4h
7002e1de  dw 33F9h
7002e1e0  dw 3411h
7002e1e2  dw 341Ch
7002e1e4  dw 3422h
7002e1e6  dw 342Eh
7002e1e8  dw 3434h
7002e1ea  dw 343Ah
7002e1ec  dw 3440h
7002e1ee  dw 3446h
7002e1f0  dw 344Ch
7002e1f2  dw 3452h
7002e1f4  dw 3458h
7002e1f6  dw 345Eh
7002e1f8  dw 3464h
7002e1fa  dw 346Ah
7002e1fc  dw 3470h
7002e1fe  dw 3476h
7002e200  dw 347Ch
7002e202  dw 3482h
7002e204  dw 3488h
7002e206  dw 348Eh
7002e208  dw 3494h
7002e20a  dw 349Ah
7002e20c  dw 34A0h
7002e20e  dw 34A6h
7002e210  dw 34ACh
7002e212  dw 34B2h
7002e214  dw 34B8h
7002e216  dw 0h
; undefined 488 bytes at 7002e218
