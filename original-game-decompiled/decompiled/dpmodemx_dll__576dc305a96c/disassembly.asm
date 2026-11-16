; Ghidra listing for dpmodemx.dll (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
70030000  IMAGE_DOS_HEADER 
70030080  IMAGE_NT_HEADERS32 
70030178  IMAGE_SECTION_HEADER 
700301a0  IMAGE_SECTION_HEADER 
700301c8  IMAGE_SECTION_HEADER 
700301f0  IMAGE_SECTION_HEADER 
70030218  IMAGE_SECTION_HEADER 
70030240  IMAGE_SECTION_HEADER 
; undefined 408 bytes at 70030268

; ==== FUNCTION entry entry=70031000 sig=undefined4 __stdcall entry(HMODULE param_1, int param_2)
70031000  8b442408             MOV EAX,dword ptr [ESP + 0x8]
70031004  56                   PUSH ESI
70031005  85c0                 TEST EAX,EAX
70031007  740e                 JZ 0x70031017
70031009  83f801               CMP EAX,0x1
7003100c  7418                 JZ 0x70031026
7003100e  b801000000           MOV EAX,0x1
70031013  5e                   POP ESI
70031014  c20c00               RET 0xc
70031017  b801000000           MOV EAX,0x1
7003101c  5e                   POP ESI
7003101d  ff0d00600370         DEC dword ptr [0x70036000]
70031023  c20c00               RET 0xc
70031026  8b742408             MOV ESI,dword ptr [ESP + 0x8]
7003102a  56                   PUSH ESI
7003102b  ff15ac710370         CALL dword ptr [0x700371ac]
70031031  a100600370           MOV EAX,[0x70036000]
70031036  85c0                 TEST EAX,EAX
70031038  7506                 JNZ 0x70031040
7003103a  893504600370         MOV dword ptr [0x70036004],ESI
70031040  40                   INC EAX
70031041  5e                   POP ESI
70031042  a300600370           MOV [0x70036000],EAX
70031047  b801000000           MOV EAX,0x1
7003104c  c20c00               RET 0xc
compiler_data_7003104f:
7003104f  db[1] 

; ==== FUNCTION FUN_70031050 entry=70031050 sig=undefined1 * __cdecl FUN_70031050(int * param_1)
70031050  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
70031054  83ec08               SUB ESP,0x8
70031057  33c0                 XOR EAX,EAX
70031059  89442404             MOV dword ptr [ESP + 0x4],EAX
7003105d  53                   PUSH EBX
7003105e  89442404             MOV dword ptr [ESP + 0x4],EAX
70031062  3bc8                 CMP ECX,EAX
70031064  7428                 JZ 0x7003108e
70031066  8d442404             LEA EAX,[ESP + 0x4]
7003106a  6a01                 PUSH 0x1
7003106c  8d54240c             LEA EDX,[ESP + 0xc]
70031070  50                   PUSH EAX
70031071  52                   PUSH EDX
70031072  8b19                 MOV EBX,dword ptr [ECX]
70031074  51                   PUSH ECX
70031075  ff5330               CALL dword ptr [EBX + 0x30]
70031078  85c0                 TEST EAX,EAX
7003107a  7c12                 JL 0x7003108e
7003107c  8b442404             MOV EAX,dword ptr [ESP + 0x4]
70031080  83f828               CMP EAX,0x28
70031083  7509                 JNZ 0x7003108e
70031085  8b442408             MOV EAX,dword ptr [ESP + 0x8]
70031089  5b                   POP EBX
7003108a  83c408               ADD ESP,0x8
7003108d  c3                   RET
7003108e  33c0                 XOR EAX,EAX
70031090  5b                   POP EBX
70031091  83c408               ADD ESP,0x8
70031094  c3                   RET
compiler_data_70031095:
70031095  db[11] 

; ==== FUNCTION FUN_700310a0 entry=700310a0 sig=undefined4 __cdecl FUN_700310a0(undefined2 * param_1, uint param_2)
700310a0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
700310a4  56                   PUSH ESI
700310a5  3dffff0000           CMP EAX,0xffff
700310aa  7607                 JBE 0x700310b3
700310ac  b8e6007788           MOV EAX,0x887700e6
700310b1  5e                   POP ESI
700310b2  c3                   RET
700310b3  8b742408             MOV ESI,dword ptr [ESP + 0x8]
700310b7  66c706ad2b           MOV word ptr [ESI],0x2bad
700310bc  8d4e08               LEA ECX,[ESI + 0x8]
700310bf  66894602             MOV word ptr [ESI + 0x2],AX
700310c3  83e808               SUB EAX,0x8
700310c6  50                   PUSH EAX
700310c7  51                   PUSH ECX
700310c8  e8230d0000           CALL 0x70031df0
700310cd  66894604             MOV word ptr [ESI + 0x4],AX
700310d1  83c408               ADD ESP,0x8
700310d4  6a06                 PUSH 0x6
700310d6  56                   PUSH ESI
700310d7  e8140d0000           CALL 0x70031df0
700310dc  66894606             MOV word ptr [ESI + 0x6],AX
700310e0  83c408               ADD ESP,0x8
700310e3  33c0                 XOR EAX,EAX
700310e5  90                   NOP
700310e6  5e                   POP ESI
700310e7  c3                   RET
compiler_data_700310e8:
700310e8  db[8] 

; ==== FUNCTION FUN_700310f0 entry=700310f0 sig=ushort __cdecl FUN_700310f0(short * param_1)
700310f0  56                   PUSH ESI
700310f1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
700310f5  66813ead2b           CMP word ptr [ESI],0x2bad
700310fa  751c                 JNZ 0x70031118
700310fc  6a06                 PUSH 0x6
700310fe  56                   PUSH ESI
700310ff  e8ec0c0000           CALL 0x70031df0
70031104  83c408               ADD ESP,0x8
70031107  663b4606             CMP AX,word ptr [ESI + 0x6]
7003110b  750b                 JNZ 0x70031118
7003110d  33c0                 XOR EAX,EAX
7003110f  668b4602             MOV AX,word ptr [ESI + 0x2]
70031113  83f808               CMP EAX,0x8
70031116  7702                 JA 0x7003111a
70031118  33c0                 XOR EAX,EAX
7003111a  5e                   POP ESI
7003111b  c3                   RET
compiler_data_7003111c:
7003111c  db[4] 

; ==== FUNCTION FUN_70031120 entry=70031120 sig=undefined4 __cdecl FUN_70031120(int param_1)
70031120  53                   PUSH EBX
70031121  56                   PUSH ESI
70031122  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
70031126  57                   PUSH EDI
70031127  55                   PUSH EBP
70031128  8b4610               MOV EAX,dword ptr [ESI + 0x10]
7003112b  85c0                 TEST EAX,EAX
7003112d  753e                 JNZ 0x7003116d
7003112f  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
70031132  50                   PUSH EAX
70031133  6a42                 PUSH 0x42
70031135  ff15bc710370         CALL dword ptr [0x700371bc]
7003113b  50                   PUSH EAX
7003113c  8b2d34720370         MOV EBP,dword ptr [0x70037234]
70031142  ffd5                 CALL EBP
70031144  894610               MOV dword ptr [ESI + 0x10],EAX
70031147  85c0                 TEST EAX,EAX
70031149  7461                 JZ 0x700311ac
7003114b  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
7003114e  894614               MOV dword ptr [ESI + 0x14],EAX
70031151  8b4618               MOV EAX,dword ptr [ESI + 0x18]
70031154  8d4e08               LEA ECX,[ESI + 0x8]
70031157  50                   PUSH EAX
70031158  8b5610               MOV EDX,dword ptr [ESI + 0x10]
7003115b  51                   PUSH ECX
7003115c  52                   PUSH EDX
7003115d  ff15b8710370         CALL dword ptr [0x700371b8]
70031163  b801000000           MOV EAX,0x1
70031168  5d                   POP EBP
70031169  5f                   POP EDI
7003116a  5e                   POP ESI
7003116b  5b                   POP EBX
7003116c  c3                   RET
7003116d  8b4e1c               MOV ECX,dword ptr [ESI + 0x1c]
70031170  8b5614               MOV EDX,dword ptr [ESI + 0x14]
70031173  3bd1                 CMP EDX,ECX
70031175  73da                 JNC 0x70031151
70031177  50                   PUSH EAX
70031178  8b3db4710370         MOV EDI,dword ptr [0x700371b4]
7003117e  ffd7                 CALL EDI
70031180  50                   PUSH EAX
70031181  ff15b0710370         CALL dword ptr [0x700371b0]
70031187  6a00                 PUSH 0x0
70031189  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
7003118c  50                   PUSH EAX
7003118d  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
70031190  51                   PUSH ECX
70031191  ffd7                 CALL EDI
70031193  50                   PUSH EAX
70031194  ff1530720370         CALL dword ptr [0x70037230]
7003119a  50                   PUSH EAX
7003119b  8b2d34720370         MOV EBP,dword ptr [0x70037234]
700311a1  ffd5                 CALL EBP
700311a3  85c0                 TEST EAX,EAX
700311a5  7405                 JZ 0x700311ac
700311a7  894610               MOV dword ptr [ESI + 0x10],EAX
700311aa  eb9f                 JMP 0x7003114b
700311ac  33c0                 XOR EAX,EAX
700311ae  5d                   POP EBP
700311af  5f                   POP EDI
700311b0  5e                   POP ESI
700311b1  5b                   POP EBX
700311b2  c3                   RET
compiler_data_700311b3:
700311b3  db[13] 

; ==== FUNCTION FUN_700311c0 entry=700311c0 sig=undefined __cdecl FUN_700311c0(int * param_1)
700311c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
700311c4  53                   PUSH EBX
700311c5  56                   PUSH ESI
700311c6  57                   PUSH EDI
700311c7  50                   PUSH EAX
700311c8  e883feffff           CALL 0x70031050
700311cd  83c404               ADD ESP,0x4
700311d0  8bf0                 MOV ESI,EAX
700311d2  85f6                 TEST ESI,ESI
700311d4  0f845f010000         JZ 0x70031339
switchD_700311e2::default:
700311da  8b4604               MOV EAX,dword ptr [ESI + 0x4]
700311dd  83f803               CMP EAX,0x3
700311e0  77f8                 JA 0x700311da
switchD_700311e2::switchD:
700311e2  ff248540130370       JMP dword ptr [EAX*0x4 + 0x70031340]
switchD_700311e2::caseD_0:
700311e9  c7461800000000       MOV dword ptr [ESI + 0x18],0x0
700311f0  c7461c08000000       MOV dword ptr [ESI + 0x1c],0x8
700311f7  c7460401000000       MOV dword ptr [ESI + 0x4],0x1
700311fe  c7462000000000       MOV dword ptr [ESI + 0x20],0x0
70031205  ebd3                 JMP 0x700311da
switchD_700311e2::caseD_1:
70031207  8b16                 MOV EDX,dword ptr [ESI]
70031209  8b4618               MOV EAX,dword ptr [ESI + 0x18]
7003120c  8b4e1c               MOV ECX,dword ptr [ESI + 0x1c]
7003120f  2bc8                 SUB ECX,EAX
70031211  03c6                 ADD EAX,ESI
70031213  51                   PUSH ECX
70031214  83c008               ADD EAX,0x8
70031217  50                   PUSH EAX
70031218  52                   PUSH EDX
70031219  ff5254               CALL dword ptr [EDX + 0x54]
7003121c  83c40c               ADD ESP,0xc
7003121f  85c0                 TEST EAX,EAX
70031221  0f8412010000         JZ 0x70031339
70031227  034618               ADD EAX,dword ptr [ESI + 0x18]
7003122a  894618               MOV dword ptr [ESI + 0x18],EAX
7003122d  39461c               CMP dword ptr [ESI + 0x1c],EAX
70031230  75a8                 JNZ 0x700311da
70031232  8d4608               LEA EAX,[ESI + 0x8]
70031235  50                   PUSH EAX
70031236  e8b5feffff           CALL 0x700310f0
7003123b  83c404               ADD ESP,0x4
7003123e  89461c               MOV dword ptr [ESI + 0x1c],EAX
70031241  85c0                 TEST EAX,EAX
70031243  752f                 JNZ 0x70031274
70031245  c7461807000000       MOV dword ptr [ESI + 0x18],0x7
7003124c  c7461c08000000       MOV dword ptr [ESI + 0x1c],0x8
70031253  ff4620               INC dword ptr [ESI + 0x20]
70031256  33c0                 XOR EAX,EAX
70031258  394618               CMP dword ptr [ESI + 0x18],EAX
7003125b  0f8479ffffff         JZ 0x700311da
70031261  8a4c0609             MOV CL,byte ptr [ESI + EAX*0x1 + 0x9]
70031265  884c0608             MOV byte ptr [ESI + EAX*0x1 + 0x8],CL
70031269  40                   INC EAX
7003126a  394618               CMP dword ptr [ESI + 0x18],EAX
7003126d  77f2                 JA 0x70031261
7003126f  e966ffffff           JMP 0x700311da
70031274  56                   PUSH ESI
70031275  e8a6feffff           CALL 0x70031120
7003127a  83c404               ADD ESP,0x4
7003127d  85c0                 TEST EAX,EAX
7003127f  740c                 JZ 0x7003128d
70031281  c7460402000000       MOV dword ptr [ESI + 0x4],0x2
70031288  e94dffffff           JMP 0x700311da
7003128d  c7460403000000       MOV dword ptr [ESI + 0x4],0x3
70031294  e941ffffff           JMP 0x700311da
switchD_700311e2::caseD_2:
70031299  8b16                 MOV EDX,dword ptr [ESI]
7003129b  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
7003129e  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
700312a1  2bc1                 SUB EAX,ECX
700312a3  50                   PUSH EAX
700312a4  8b4610               MOV EAX,dword ptr [ESI + 0x10]
700312a7  03c1                 ADD EAX,ECX
700312a9  50                   PUSH EAX
700312aa  52                   PUSH EDX
700312ab  ff5254               CALL dword ptr [EDX + 0x54]
700312ae  83c40c               ADD ESP,0xc
700312b1  85c0                 TEST EAX,EAX
700312b3  0f8480000000         JZ 0x70031339
700312b9  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
700312bc  03c8                 ADD ECX,EAX
700312be  894e18               MOV dword ptr [ESI + 0x18],ECX
700312c1  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
700312c4  3bc8                 CMP ECX,EAX
700312c6  0f850effffff         JNZ 0x700311da
700312cc  8b7e10               MOV EDI,dword ptr [ESI + 0x10]
700312cf  83e808               SUB EAX,0x8
700312d2  50                   PUSH EAX
700312d3  8d4f08               LEA ECX,[EDI + 0x8]
700312d6  51                   PUSH ECX
700312d7  e8140b0000           CALL 0x70031df0
700312dc  83c408               ADD ESP,0x8
700312df  663b4704             CMP AX,word ptr [EDI + 0x4]
700312e3  7519                 JNZ 0x700312fe
700312e5  8b4e24               MOV ECX,dword ptr [ESI + 0x24]
700312e8  6a00                 PUSH 0x0
700312ea  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
700312ed  83e808               SUB EAX,0x8
700312f0  8b19                 MOV EBX,dword ptr [ECX]
700312f2  50                   PUSH EAX
700312f3  8b4610               MOV EAX,dword ptr [ESI + 0x10]
700312f6  83c008               ADD EAX,0x8
700312f9  50                   PUSH EAX
700312fa  51                   PUSH ECX
700312fb  ff5324               CALL dword ptr [EBX + 0x24]
700312fe  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
70031305  e9d0feffff           JMP 0x700311da
switchD_700311e2::caseD_3:
7003130a  8d7e08               LEA EDI,[ESI + 0x8]
7003130d  8b06                 MOV EAX,dword ptr [ESI]
7003130f  6a01                 PUSH 0x1
70031311  57                   PUSH EDI
70031312  50                   PUSH EAX
70031313  ff5054               CALL dword ptr [EAX + 0x54]
70031316  83c40c               ADD ESP,0xc
70031319  85c0                 TEST EAX,EAX
7003131b  0f84b9feffff         JZ 0x700311da
70031321  8b4618               MOV EAX,dword ptr [ESI + 0x18]
70031324  40                   INC EAX
70031325  894618               MOV dword ptr [ESI + 0x18],EAX
70031328  39461c               CMP dword ptr [ESI + 0x1c],EAX
7003132b  75e0                 JNZ 0x7003130d
7003132d  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
70031334  e9a1feffff           JMP 0x700311da
70031339  5f                   POP EDI
7003133a  5e                   POP ESI
7003133b  5b                   POP EBX
7003133c  c3                   RET
compiler_data_7003133d:
7003133d  db[3] 
switchD_700311e2::switchdataD_70031340:
70031340  addr 700311e9
70031344  addr 70031207
70031348  addr 70031299
7003134c  addr 7003130a

; ==== FUNCTION FUN_70031350 entry=70031350 sig=int __stdcall FUN_70031350(undefined4 * param_1)
70031350  56                   PUSH ESI
70031351  57                   PUSH EDI
70031352  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
70031356  8b4608               MOV EAX,dword ptr [ESI + 0x8]
70031359  50                   PUSH EAX
7003135a  e8f1fcffff           CALL 0x70031050
7003135f  83c404               ADD ESP,0x4
70031362  8bf8                 MOV EDI,EAX
70031364  85ff                 TEST EDI,EDI
70031366  750a                 JNZ 0x70031372
70031368  b802400080           MOV EAX,0x80004002
7003136d  5f                   POP EDI
7003136e  5e                   POP ESI
7003136f  c20400               RET 0x4
70031372  8b07                 MOV EAX,dword ptr [EDI]
70031374  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
70031377  51                   PUSH ECX
70031378  6a00                 PUSH 0x0
7003137a  50                   PUSH EAX
7003137b  ff5044               CALL dword ptr [EAX + 0x44]
7003137e  83c40c               ADD ESP,0xc
70031381  85c0                 TEST EAX,EAX
70031383  7c4d                 JL 0x700313d2
70031385  8b07                 MOV EAX,dword ptr [EDI]
70031387  50                   PUSH EAX
70031388  ff5060               CALL dword ptr [EAX + 0x60]
7003138b  83c404               ADD ESP,0x4
7003138e  85c0                 TEST EAX,EAX
70031390  750a                 JNZ 0x7003139c
70031392  b836017788           MOV EAX,0x88770136
70031397  5f                   POP EDI
70031398  5e                   POP ESI
70031399  c20400               RET 0x4
7003139c  8b4604               MOV EAX,dword ptr [ESI + 0x4]
7003139f  8b0e                 MOV ECX,dword ptr [ESI]
700313a1  50                   PUSH EAX
700313a2  51                   PUSH ECX
700313a3  e8f8fcffff           CALL 0x700310a0
700313a8  83c408               ADD ESP,0x8
700313ab  85c0                 TEST EAX,EAX
700313ad  7c23                 JL 0x700313d2
700313af  8b0f                 MOV ECX,dword ptr [EDI]
700313b1  8b4604               MOV EAX,dword ptr [ESI + 0x4]
700313b4  50                   PUSH EAX
700313b5  8b16                 MOV EDX,dword ptr [ESI]
700313b7  52                   PUSH EDX
700313b8  51                   PUSH ECX
700313b9  ff5158               CALL dword ptr [ECX + 0x58]
700313bc  83c40c               ADD ESP,0xc
700313bf  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
700313c2  3bc8                 CMP ECX,EAX
700313c4  740a                 JZ 0x700313d0
700313c6  b805400080           MOV EAX,0x80004005
700313cb  5f                   POP EDI
700313cc  5e                   POP ESI
700313cd  c20400               RET 0x4
700313d0  33c0                 XOR EAX,EAX
700313d2  5f                   POP EDI
700313d3  5e                   POP ESI
700313d4  c20400               RET 0x4
compiler_data_700313d7:
700313d7  db[9] 

; ==== FUNCTION FUN_700313e0 entry=700313e0 sig=int __stdcall FUN_700313e0(int param_1)
700313e0  56                   PUSH ESI
700313e1  57                   PUSH EDI
700313e2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
700313e6  8b4618               MOV EAX,dword ptr [ESI + 0x18]
700313e9  50                   PUSH EAX
700313ea  e861fcffff           CALL 0x70031050
700313ef  83c404               ADD ESP,0x4
700313f2  8bf8                 MOV EDI,EAX
700313f4  85ff                 TEST EDI,EDI
700313f6  750a                 JNZ 0x70031402
700313f8  b802400080           MOV EAX,0x80004002
700313fd  5f                   POP EDI
700313fe  5e                   POP ESI
700313ff  c20400               RET 0x4
70031402  8b07                 MOV EAX,dword ptr [EDI]
70031404  50                   PUSH EAX
70031405  ff5060               CALL dword ptr [EAX + 0x60]
70031408  83c404               ADD ESP,0x4
7003140b  85c0                 TEST EAX,EAX
7003140d  750a                 JNZ 0x70031419
7003140f  b836017788           MOV EAX,0x88770136
70031414  5f                   POP EDI
70031415  5e                   POP ESI
70031416  c20400               RET 0x4
70031419  8b4610               MOV EAX,dword ptr [ESI + 0x10]
7003141c  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
7003141f  50                   PUSH EAX
70031420  51                   PUSH ECX
70031421  e87afcffff           CALL 0x700310a0
70031426  83c408               ADD ESP,0x8
70031429  85c0                 TEST EAX,EAX
7003142b  7c24                 JL 0x70031451
7003142d  8b0f                 MOV ECX,dword ptr [EDI]
7003142f  8b4610               MOV EAX,dword ptr [ESI + 0x10]
70031432  50                   PUSH EAX
70031433  8b560c               MOV EDX,dword ptr [ESI + 0xc]
70031436  52                   PUSH EDX
70031437  51                   PUSH ECX
70031438  ff5158               CALL dword ptr [ECX + 0x58]
7003143b  83c40c               ADD ESP,0xc
7003143e  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
70031441  3bc8                 CMP ECX,EAX
70031443  740a                 JZ 0x7003144f
70031445  b805400080           MOV EAX,0x80004005
7003144a  5f                   POP EDI
7003144b  5e                   POP ESI
7003144c  c20400               RET 0x4
7003144f  33c0                 XOR EAX,EAX
70031451  5f                   POP EDI
70031452  5e                   POP ESI
70031453  c20400               RET 0x4
compiler_data_70031456:
70031456  db[10] 

; ==== FUNCTION FUN_70031460 entry=70031460 sig=int __stdcall FUN_70031460(int param_1)
70031460  56                   PUSH ESI
70031461  57                   PUSH EDI
70031462  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
70031466  8b4610               MOV EAX,dword ptr [ESI + 0x10]
70031469  50                   PUSH EAX
7003146a  e8e1fbffff           CALL 0x70031050
7003146f  83c404               ADD ESP,0x4
70031472  8bf8                 MOV EDI,EAX
70031474  85ff                 TEST EDI,EDI
70031476  750a                 JNZ 0x70031482
70031478  b802400080           MOV EAX,0x80004002
7003147d  5f                   POP EDI
7003147e  5e                   POP ESI
7003147f  c20400               RET 0x4
70031482  8b07                 MOV EAX,dword ptr [EDI]
70031484  50                   PUSH EAX
70031485  ff5060               CALL dword ptr [EAX + 0x60]
70031488  83c404               ADD ESP,0x4
7003148b  85c0                 TEST EAX,EAX
7003148d  750a                 JNZ 0x70031499
7003148f  b836017788           MOV EAX,0x88770136
70031494  5f                   POP EDI
70031495  5e                   POP ESI
70031496  c20400               RET 0x4
70031499  8b4608               MOV EAX,dword ptr [ESI + 0x8]
7003149c  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
7003149f  50                   PUSH EAX
700314a0  51                   PUSH ECX
700314a1  e8fafbffff           CALL 0x700310a0
700314a6  83c408               ADD ESP,0x8
700314a9  85c0                 TEST EAX,EAX
700314ab  7c24                 JL 0x700314d1
700314ad  8b0f                 MOV ECX,dword ptr [EDI]
700314af  8b4608               MOV EAX,dword ptr [ESI + 0x8]
700314b2  50                   PUSH EAX
700314b3  8b5604               MOV EDX,dword ptr [ESI + 0x4]
700314b6  52                   PUSH EDX
700314b7  51                   PUSH ECX
700314b8  ff5158               CALL dword ptr [ECX + 0x58]
700314bb  83c40c               ADD ESP,0xc
700314be  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
700314c1  3bc8                 CMP ECX,EAX
700314c3  740a                 JZ 0x700314cf
700314c5  b805400080           MOV EAX,0x80004005
700314ca  5f                   POP EDI
700314cb  5e                   POP ESI
700314cc  c20400               RET 0x4
700314cf  33c0                 XOR EAX,EAX
700314d1  5f                   POP EDI
700314d2  5e                   POP ESI
700314d3  c20400               RET 0x4
compiler_data_700314d6:
700314d6  db[10] 

; ==== FUNCTION FUN_700314e0 entry=700314e0 sig=int __stdcall FUN_700314e0(undefined4 * param_1)
700314e0  56                   PUSH ESI
700314e1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
700314e5  8b4608               MOV EAX,dword ptr [ESI + 0x8]
700314e8  50                   PUSH EAX
700314e9  e862fbffff           CALL 0x70031050
700314ee  83c404               ADD ESP,0x4
700314f1  85c0                 TEST EAX,EAX
700314f3  7509                 JNZ 0x700314fe
700314f5  b802400080           MOV EAX,0x80004002
700314fa  5e                   POP ESI
700314fb  c20400               RET 0x4
700314fe  8b08                 MOV ECX,dword ptr [EAX]
70031500  8b16                 MOV EDX,dword ptr [ESI]
70031502  8b460c               MOV EAX,dword ptr [ESI + 0xc]
70031505  50                   PUSH EAX
70031506  52                   PUSH EDX
70031507  51                   PUSH ECX
70031508  ff5144               CALL dword ptr [ECX + 0x44]
7003150b  83c40c               ADD ESP,0xc
7003150e  85c0                 TEST EAX,EAX
70031510  7c02                 JL 0x70031514
70031512  33c0                 XOR EAX,EAX
70031514  5e                   POP ESI
70031515  c20400               RET 0x4
compiler_data_70031518:
70031518  db[8] 

; ==== FUNCTION FUN_70031520 entry=70031520 sig=undefined4 __stdcall FUN_70031520(int param_1)
70031520  83ec04               SUB ESP,0x4
70031523  56                   PUSH ESI
70031524  57                   PUSH EDI
70031525  8b742410             MOV ESI,dword ptr [ESP + 0x10]
70031529  8b460c               MOV EAX,dword ptr [ESI + 0xc]
7003152c  50                   PUSH EAX
7003152d  e81efbffff           CALL 0x70031050
70031532  83c404               ADD ESP,0x4
70031535  8bf8                 MOV EDI,EAX
70031537  85ff                 TEST EDI,EDI
70031539  750d                 JNZ 0x70031548
7003153b  b802400080           MOV EAX,0x80004002
70031540  5f                   POP EDI
70031541  5e                   POP ESI
70031542  83c404               ADD ESP,0x4
70031545  c20400               RET 0x4
70031548  8b7604               MOV ESI,dword ptr [ESI + 0x4]
7003154b  833e28               CMP dword ptr [ESI],0x28
7003154e  730d                 JNC 0x7003155d
70031550  b81e007788           MOV EAX,0x8877001e
70031555  5f                   POP EDI
70031556  5e                   POP ESI
70031557  83c404               ADD ESP,0x4
7003155a  c20400               RET 0x4
7003155d  c70628000000         MOV dword ptr [ESI],0x28
70031563  c74608f7ff0000       MOV dword ptr [ESI + 0x8],0xfff7
7003156a  c7462008000000       MOV dword ptr [ESI + 0x20],0x8
70031571  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
70031578  c74618fa000000       MOV dword ptr [ESI + 0x18],0xfa
7003157f  c74624c4090000       MOV dword ptr [ESI + 0x24],0x9c4
70031586  8b07                 MOV EAX,dword ptr [EDI]
70031588  50                   PUSH EAX
70031589  ff5060               CALL dword ptr [EAX + 0x60]
7003158c  83c404               ADD ESP,0x4
7003158f  85c0                 TEST EAX,EAX
70031591  7422                 JZ 0x700315b5
70031593  8b07                 MOV EAX,dword ptr [EDI]
70031595  8d4c2408             LEA ECX,[ESP + 0x8]
70031599  51                   PUSH ECX
7003159a  50                   PUSH EAX
7003159b  ff505c               CALL dword ptr [EAX + 0x5c]
7003159e  83c408               ADD ESP,0x8
700315a1  85c0                 TEST EAX,EAX
700315a3  7c10                 JL 0x700315b5
700315a5  b964000000           MOV ECX,0x64
700315aa  8b442408             MOV EAX,dword ptr [ESP + 0x8]
700315ae  2bd2                 SUB EDX,EDX
700315b0  f7f1                 DIV ECX
700315b2  894614               MOV dword ptr [ESI + 0x14],EAX
700315b5  33c0                 XOR EAX,EAX
700315b7  5f                   POP EDI
700315b8  5e                   POP ESI
700315b9  83c404               ADD ESP,0x4
700315bc  c20400               RET 0x4
compiler_data_700315bf:
700315bf  db[1] 

; ==== FUNCTION FUN_700315c0 entry=700315c0 sig=undefined4 __stdcall FUN_700315c0(int param_1)
700315c0  53                   PUSH EBX
700315c1  56                   PUSH ESI
700315c2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
700315c6  8b4610               MOV EAX,dword ptr [ESI + 0x10]
700315c9  50                   PUSH EAX
700315ca  e881faffff           CALL 0x70031050
700315cf  83c404               ADD ESP,0x4
700315d2  85c0                 TEST EAX,EAX
700315d4  750a                 JNZ 0x700315e0
700315d6  b802400080           MOV EAX,0x80004002
700315db  5e                   POP ESI
700315dc  5b                   POP EBX
700315dd  c20400               RET 0x4
700315e0  8b08                 MOV ECX,dword ptr [EAX]
700315e2  8b5608               MOV EDX,dword ptr [ESI + 0x8]
700315e5  8b460c               MOV EAX,dword ptr [ESI + 0xc]
700315e8  8b5e04               MOV EBX,dword ptr [ESI + 0x4]
700315eb  50                   PUSH EAX
700315ec  52                   PUSH EDX
700315ed  53                   PUSH EBX
700315ee  51                   PUSH ECX
700315ef  ff5164               CALL dword ptr [ECX + 0x64]
700315f2  83c410               ADD ESP,0x10
700315f5  5e                   POP ESI
700315f6  5b                   POP EBX
700315f7  c20400               RET 0x4
compiler_data_700315fa:
700315fa  db[6] 

; ==== FUNCTION FUN_70031600 entry=70031600 sig=undefined4 __stdcall FUN_70031600(undefined4 * param_1)
70031600  56                   PUSH ESI
70031601  8b742408             MOV ESI,dword ptr [ESP + 0x8]
70031605  8b4608               MOV EAX,dword ptr [ESI + 0x8]
70031608  50                   PUSH EAX
70031609  e842faffff           CALL 0x70031050
7003160e  83c404               ADD ESP,0x4
70031611  85c0                 TEST EAX,EAX
70031613  7509                 JNZ 0x7003161e
70031615  b802400080           MOV EAX,0x80004002
7003161a  5e                   POP ESI
7003161b  c20400               RET 0x4
7003161e  8b08                 MOV ECX,dword ptr [EAX]
70031620  8b16                 MOV EDX,dword ptr [ESI]
70031622  8b4604               MOV EAX,dword ptr [ESI + 0x4]
70031625  50                   PUSH EAX
70031626  52                   PUSH EDX
70031627  51                   PUSH ECX
70031628  ff5168               CALL dword ptr [ECX + 0x68]
7003162b  83c40c               ADD ESP,0xc
7003162e  5e                   POP ESI
7003162f  c20400               RET 0x4
compiler_data_70031632:
70031632  db[14] 

; ==== FUNCTION FUN_70031640 entry=70031640 sig=undefined4 __stdcall FUN_70031640(undefined4 * param_1)
70031640  8b442404             MOV EAX,dword ptr [ESP + 0x4]
70031644  56                   PUSH ESI
70031645  57                   PUSH EDI
70031646  8b08                 MOV ECX,dword ptr [EAX]
70031648  51                   PUSH ECX
70031649  e802faffff           CALL 0x70031050
7003164e  83c404               ADD ESP,0x4
70031651  8bf0                 MOV ESI,EAX
70031653  85f6                 TEST ESI,ESI
70031655  750a                 JNZ 0x70031661
70031657  b802400080           MOV EAX,0x80004002
7003165c  5f                   POP EDI
7003165d  5e                   POP ESI
7003165e  c20400               RET 0x4
70031661  8b06                 MOV EAX,dword ptr [ESI]
70031663  85c0                 TEST EAX,EAX
70031665  740d                 JZ 0x70031674
70031667  50                   PUSH EAX
70031668  ff5040               CALL dword ptr [EAX + 0x40]
7003166b  83c404               ADD ESP,0x4
7003166e  c70600000000         MOV dword ptr [ESI],0x0
70031674  8b4610               MOV EAX,dword ptr [ESI + 0x10]
70031677  85c0                 TEST EAX,EAX
70031679  7424                 JZ 0x7003169f
7003167b  50                   PUSH EAX
7003167c  8b3db4710370         MOV EDI,dword ptr [0x700371b4]
70031682  ffd7                 CALL EDI
70031684  50                   PUSH EAX
70031685  ff15b0710370         CALL dword ptr [0x700371b0]
7003168b  8b4610               MOV EAX,dword ptr [ESI + 0x10]
7003168e  50                   PUSH EAX
7003168f  ffd7                 CALL EDI
70031691  50                   PUSH EAX
70031692  ff15c0710370         CALL dword ptr [0x700371c0]
70031698  c7461000000000       MOV dword ptr [ESI + 0x10],0x0
7003169f  c7462400000000       MOV dword ptr [ESI + 0x24],0x0
700316a6  a1a4710370           MOV EAX,[0x700371a4]
700316ab  5f                   POP EDI
700316ac  5e                   POP ESI
700316ad  8b08                 MOV ECX,dword ptr [EAX]
700316af  41                   INC ECX
700316b0  8908                 MOV dword ptr [EAX],ECX
700316b2  33c0                 XOR EAX,EAX
700316b4  c20400               RET 0x4
compiler_data_700316b7:
700316b7  db[9] 

; ==== FUNCTION SPInit entry=700316c0 sig=uint __stdcall SPInit(undefined4 * param_1)
700316c0  83ec28               SUB ESP,0x28
700316c3  53                   PUSH EBX
700316c4  56                   PUSH ESI
700316c5  8b5c2434             MOV EBX,dword ptr [ESP + 0x34]
700316c9  57                   PUSH EDI
700316ca  55                   PUSH EBP
700316cb  8b2b                 MOV EBP,dword ptr [EBX]
700316cd  837d0050             CMP dword ptr [EBP],0x50
700316d1  730f                 JNC 0x700316e2
700316d3  b81e007788           MOV EAX,0x8877001e
700316d8  5d                   POP EBP
700316d9  5f                   POP EDI
700316da  5e                   POP ESI
700316db  5b                   POP EBX
700316dc  83c428               ADD ESP,0x28
700316df  c20400               RET 0x4
700316e2  8d442410             LEA EAX,[ESP + 0x10]
700316e6  6a28                 PUSH 0x28
700316e8  50                   PUSH EAX
700316e9  bfe0510370           MOV EDI,0x700351e0
SPInit::override::prt_700316ee_bc7c0d45:
700316ee  ff15c4710370         CALL dword ptr [0x700371c4]
700316f4  c744241400000000     MOV dword ptr [ESP + 0x14],0x0
700316fc  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
700316ff  894c2434             MOV dword ptr [ESP + 0x34],ECX
70031703  b910000000           MOV ECX,0x10
70031708  8b730c               MOV ESI,dword ptr [EBX + 0xc]
7003170b  f3a6                 CMPSB.REPE ES:EDI,ESI
7003170d  751e                 JNZ 0x7003172d
7003170f  8d442410             LEA EAX,[ESP + 0x10]
70031713  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
70031717  50                   PUSH EAX
70031718  8b5320               MOV EDX,dword ptr [EBX + 0x20]
7003171b  68c0110370           PUSH 0x700311c0
70031720  8b431c               MOV EAX,dword ptr [EBX + 0x1c]
70031723  51                   PUSH ECX
70031724  52                   PUSH EDX
70031725  50                   PUSH EAX
70031726  e805070000           CALL 0x70031e30
7003172b  eb32                 JMP 0x7003175f
7003172d  bff0510370           MOV EDI,0x700351f0
70031732  b910000000           MOV ECX,0x10
70031737  8b730c               MOV ESI,dword ptr [EBX + 0xc]
7003173a  f3a6                 CMPSB.REPE ES:EDI,ESI
7003173c  b857000780           MOV EAX,0x80070057
70031741  751f                 JNZ 0x70031762
70031743  8d442410             LEA EAX,[ESP + 0x10]
70031747  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
7003174b  50                   PUSH EAX
7003174c  8b5320               MOV EDX,dword ptr [EBX + 0x20]
7003174f  68c0110370           PUSH 0x700311c0
70031754  8b431c               MOV EAX,dword ptr [EBX + 0x1c]
70031757  51                   PUSH ECX
70031758  52                   PUSH EDX
70031759  50                   PUSH EAX
7003175a  e8010f0000           CALL 0x70032660
7003175f  83c414               ADD ESP,0x14
70031762  85c0                 TEST EAX,EAX
70031764  7c6d                 JL 0x700317d3
70031766  c7431808000000       MOV dword ptr [EBX + 0x18],0x8
7003176d  c7432400000500       MOV dword ptr [EBX + 0x24],0x50000
70031774  c7450050000000       MOV dword ptr [EBP],0x50
7003177b  c74510e0130370       MOV dword ptr [EBP + 0x10],0x700313e0
70031782  c7450850130370       MOV dword ptr [EBP + 0x8],0x70031350
70031789  c7450c60140370       MOV dword ptr [EBP + 0xc],0x70031460
70031790  c7453020150370       MOV dword ptr [EBP + 0x30],0x70031520
70031797  8d442410             LEA EAX,[ESP + 0x10]
7003179b  6a01                 PUSH 0x1
7003179d  c7452cc0150370       MOV dword ptr [EBP + 0x2c],0x700315c0
700317a4  c7454c00160370       MOV dword ptr [EBP + 0x4c],0x70031600
700317ab  c74534e0140370       MOV dword ptr [EBP + 0x34],0x700314e0
700317b2  c7454840160370       MOV dword ptr [EBP + 0x48],0x70031640
700317b9  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
700317bd  6a28                 PUSH 0x28
700317bf  50                   PUSH EAX
700317c0  51                   PUSH ECX
700317c1  8b01                 MOV EAX,dword ptr [ECX]
700317c3  ff5034               CALL dword ptr [EAX + 0x34]
700317c6  85c0                 TEST EAX,EAX
700317c8  7c09                 JL 0x700317d3
700317ca  a1a4710370           MOV EAX,[0x700371a4]
700317cf  ff00                 INC dword ptr [EAX]
700317d1  33c0                 XOR EAX,EAX
700317d3  5d                   POP EBP
700317d4  5f                   POP EDI
700317d5  5e                   POP ESI
700317d6  5b                   POP EBX
700317d7  83c428               ADD ESP,0x28
700317da  c20400               RET 0x4
compiler_data_700317dd:
700317dd  db[3] 

; ==== FUNCTION FUN_700317e0 entry=700317e0 sig=uint __cdecl FUN_700317e0(SIZE_T param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
700317e0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
700317e4  53                   PUSH EBX
700317e5  55                   PUSH EBP
700317e6  50                   PUSH EAX
700317e7  6a42                 PUSH 0x42
700317e9  ff15bc710370         CALL dword ptr [0x700371bc]
700317ef  50                   PUSH EAX
700317f0  8b2d34720370         MOV EBP,dword ptr [0x70037234]
700317f6  ffd5                 CALL EBP
700317f8  85c0                 TEST EAX,EAX
700317fa  751c                 JNZ 0x70031818
700317fc  ff15c8710370         CALL dword ptr [0x700371c8]
70031802  85c0                 TEST EAX,EAX
70031804  740d                 JZ 0x70031813
70031806  25ffff0000           AND EAX,0xffff
7003180b  5d                   POP EBP
7003180c  0d00000780           OR EAX,0x80070000
70031811  5b                   POP EBX
70031812  c3                   RET
70031813  33c0                 XOR EAX,EAX
70031815  5d                   POP EBP
70031816  5b                   POP EBX
70031817  c3                   RET
70031818  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
7003181c  8b542410             MOV EDX,dword ptr [ESP + 0x10]
70031820  894838               MOV dword ptr [EAX + 0x38],ECX
70031823  33c9                 XOR ECX,ECX
70031825  89503c               MOV dword ptr [EAX + 0x3c],EDX
70031828  894840               MOV dword ptr [EAX + 0x40],ECX
7003182b  894844               MOV dword ptr [EAX + 0x44],ECX
7003182e  894848               MOV dword ptr [EAX + 0x48],ECX
70031831  c7404c70180370       MOV dword ptr [EAX + 0x4c],0x70031870
70031838  c7405090190370       MOV dword ptr [EAX + 0x50],0x70031990
7003183f  c74054201a0370       MOV dword ptr [EAX + 0x54],0x70031a20
70031846  c74058e01a0370       MOV dword ptr [EAX + 0x58],0x70031ae0
7003184d  c7405ca01b0370       MOV dword ptr [EAX + 0x5c],0x70031ba0
70031854  c74060101c0370       MOV dword ptr [EAX + 0x60],0x70031c10
7003185b  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
7003185f  894864               MOV dword ptr [EAX + 0x64],ECX
70031862  5d                   POP EBP
70031863  894868               MOV dword ptr [EAX + 0x68],ECX
70031866  8903                 MOV dword ptr [EBX],EAX
70031868  33c0                 XOR EAX,EAX
7003186a  5b                   POP EBX
7003186b  c3                   RET
compiler_data_7003186c:
7003186c  db[4] 

; ==== FUNCTION FUN_70031870 entry=70031870 sig=uint __cdecl FUN_70031870(undefined4 * param_1, HANDLE param_2)
70031870  8b442408             MOV EAX,dword ptr [ESP + 0x8]
70031874  83ec14               SUB ESP,0x14
70031877  53                   PUSH EBX
70031878  56                   PUSH ESI
70031879  8b742420             MOV ESI,dword ptr [ESP + 0x20]
7003187d  57                   PUSH EDI
7003187e  55                   PUSH EBP
7003187f  6a01                 PUSH 0x1
70031881  50                   PUSH EAX
70031882  8906                 MOV dword ptr [ESI],EAX
70031884  ff15e8710370         CALL dword ptr [0x700371e8]
7003188a  6800100000           PUSH 0x1000
7003188f  8b06                 MOV EAX,dword ptr [ESI]
70031891  6800100000           PUSH 0x1000
70031896  8b2de4710370         MOV EBP,dword ptr [0x700371e4]
7003189c  50                   PUSH EAX
7003189d  33ff                 XOR EDI,EDI
7003189f  ffd5                 CALL EBP
700318a1  897c2414             MOV dword ptr [ESP + 0x14],EDI
700318a5  897c2418             MOV dword ptr [ESP + 0x18],EDI
700318a9  8d442410             LEA EAX,[ESP + 0x10]
700318ad  8b0e                 MOV ECX,dword ptr [ESI]
700318af  897c241c             MOV dword ptr [ESP + 0x1c],EDI
700318b3  50                   PUSH EAX
700318b4  c7442414ffffffff     MOV dword ptr [ESP + 0x14],0xffffffff
700318bc  c744242488130000     MOV dword ptr [ESP + 0x24],0x1388
700318c4  51                   PUSH ECX
700318c5  ff15e0710370         CALL dword ptr [0x700371e0]
700318cb  85c0                 TEST EAX,EAX
700318cd  0f8481000000         JZ 0x70031954
700318d3  6a14                 PUSH 0x14
700318d5  8d4610               LEA EAX,[ESI + 0x10]
700318d8  50                   PUSH EAX
700318d9  8b2dc4710370         MOV EBP,dword ptr [0x700371c4]
FUN_70031870::override::prt_700318df_bc7c0d45:
700318df  ffd5                 CALL EBP
700318e1  57                   PUSH EDI
700318e2  8b1ddc710370         MOV EBX,dword ptr [0x700371dc]
700318e8  57                   PUSH EDI
700318e9  6a01                 PUSH 0x1
700318eb  57                   PUSH EDI
700318ec  ffd3                 CALL EBX
700318ee  894620               MOV dword ptr [ESI + 0x20],EAX
700318f1  85c0                 TEST EAX,EAX
700318f3  745f                 JZ 0x70031954
700318f5  6a14                 PUSH 0x14
700318f7  8d4624               LEA EAX,[ESI + 0x24]
700318fa  50                   PUSH EAX
FUN_70031870::override::prt_700318fb_bc7c0d45:
700318fb  ffd5                 CALL EBP
700318fd  57                   PUSH EDI
700318fe  57                   PUSH EDI
700318ff  6a01                 PUSH 0x1
70031901  57                   PUSH EDI
70031902  ffd3                 CALL EBX
70031904  894634               MOV dword ptr [ESI + 0x34],EAX
70031907  85c0                 TEST EAX,EAX
70031909  7449                 JZ 0x70031954
7003190b  c7460c01000000       MOV dword ptr [ESI + 0xc],0x1
70031912  8d4608               LEA EAX,[ESI + 0x8]
70031915  50                   PUSH EAX
70031916  57                   PUSH EDI
70031917  56                   PUSH ESI
70031918  68201c0370           PUSH 0x70031c20
7003191d  57                   PUSH EDI
7003191e  57                   PUSH EDI
7003191f  ff15d8710370         CALL dword ptr [0x700371d8]
70031925  894604               MOV dword ptr [ESI + 0x4],EAX
70031928  85c0                 TEST EAX,EAX
7003192a  7428                 JZ 0x70031954
7003192c  6a01                 PUSH 0x1
7003192e  50                   PUSH EAX
7003192f  ff15d4710370         CALL dword ptr [0x700371d4]
70031935  8b4604               MOV EAX,dword ptr [ESI + 0x4]
70031938  50                   PUSH EAX
70031939  ff15d0710370         CALL dword ptr [0x700371d0]
7003193f  6a05                 PUSH 0x5
70031941  8b0e                 MOV ECX,dword ptr [ESI]
70031943  51                   PUSH ECX
70031944  ff15cc710370         CALL dword ptr [0x700371cc]
7003194a  33c0                 XOR EAX,EAX
7003194c  5d                   POP EBP
7003194d  5f                   POP EDI
7003194e  5e                   POP ESI
7003194f  5b                   POP EBX
70031950  83c414               ADD ESP,0x14
70031953  c3                   RET
70031954  ff15c8710370         CALL dword ptr [0x700371c8]
7003195a  8bf8                 MOV EDI,EAX
7003195c  56                   PUSH ESI
7003195d  e82e000000           CALL 0x70031990
70031962  83c404               ADD ESP,0x4
70031965  85ff                 TEST EDI,EDI
70031967  7416                 JZ 0x7003197f
70031969  81e7ffff0000         AND EDI,0xffff
7003196f  5d                   POP EBP
70031970  81cf00000780         OR EDI,0x80070000
70031976  8bc7                 MOV EAX,EDI
70031978  5f                   POP EDI
70031979  5e                   POP ESI
7003197a  5b                   POP EBX
7003197b  83c414               ADD ESP,0x14
7003197e  c3                   RET
7003197f  33c0                 XOR EAX,EAX
70031981  5d                   POP EBP
70031982  5f                   POP EDI
70031983  5e                   POP ESI
70031984  5b                   POP EBX
70031985  83c414               ADD ESP,0x14
70031988  c3                   RET
compiler_data_70031989:
70031989  db[7] 

; ==== FUNCTION FUN_70031990 entry=70031990 sig=undefined4 __cdecl FUN_70031990(undefined4 * param_1)
70031990  53                   PUSH EBX
70031991  56                   PUSH ESI
70031992  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
70031996  57                   PUSH EDI
70031997  8b4604               MOV EAX,dword ptr [ESI + 0x4]
7003199a  85c0                 TEST EAX,EAX
7003199c  7449                 JZ 0x700319e7
7003199e  6a00                 PUSH 0x0
700319a0  8b06                 MOV EAX,dword ptr [ESI]
700319a2  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
700319a9  50                   PUSH EAX
700319aa  ff15e8710370         CALL dword ptr [0x700371e8]
700319b0  6aff                 PUSH -0x1
700319b2  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
700319b5  51                   PUSH ECX
700319b6  ff15f4710370         CALL dword ptr [0x700371f4]
700319bc  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
700319bf  8b3dec710370         MOV EDI,dword ptr [0x700371ec]
700319c5  51                   PUSH ECX
700319c6  ffd7                 CALL EDI
700319c8  6a06                 PUSH 0x6
700319ca  8b0e                 MOV ECX,dword ptr [ESI]
700319cc  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
700319d3  51                   PUSH ECX
700319d4  ff15cc710370         CALL dword ptr [0x700371cc]
700319da  6a0f                 PUSH 0xf
700319dc  8b0e                 MOV ECX,dword ptr [ESI]
700319de  51                   PUSH ECX
700319df  ff15f0710370         CALL dword ptr [0x700371f0]
700319e5  eb06                 JMP 0x700319ed
700319e7  8b3dec710370         MOV EDI,dword ptr [0x700371ec]
700319ed  8b4620               MOV EAX,dword ptr [ESI + 0x20]
700319f0  85c0                 TEST EAX,EAX
700319f2  740a                 JZ 0x700319fe
700319f4  50                   PUSH EAX
700319f5  ffd7                 CALL EDI
700319f7  c7462000000000       MOV dword ptr [ESI + 0x20],0x0
700319fe  8b4634               MOV EAX,dword ptr [ESI + 0x34]
70031a01  85c0                 TEST EAX,EAX
70031a03  740a                 JZ 0x70031a0f
70031a05  50                   PUSH EAX
70031a06  ffd7                 CALL EDI
70031a08  c7463400000000       MOV dword ptr [ESI + 0x34],0x0
70031a0f  33c0                 XOR EAX,EAX
70031a11  5f                   POP EDI
70031a12  c70600000000         MOV dword ptr [ESI],0x0
70031a18  5e                   POP ESI
70031a19  5b                   POP EBX
70031a1a  c3                   RET
compiler_data_70031a1b:
70031a1b  db[5] 

; ==== FUNCTION FUN_70031a20 entry=70031a20 sig=DWORD __cdecl FUN_70031a20(undefined4 * param_1, LPVOID param_2, uint param_3)
70031a20  83ec14               SUB ESP,0x14
70031a23  8d442408             LEA EAX,[ESP + 0x8]
70031a27  53                   PUSH EBX
70031a28  8d4c2408             LEA ECX,[ESP + 0x8]
70031a2c  56                   PUSH ESI
70031a2d  8b742420             MOV ESI,dword ptr [ESP + 0x20]
70031a31  57                   PUSH EDI
70031a32  50                   PUSH EAX
70031a33  51                   PUSH ECX
70031a34  8b06                 MOV EAX,dword ptr [ESI]
70031a36  50                   PUSH EAX
70031a37  ff1500720370         CALL dword ptr [0x70037200]
70031a3d  8b442418             MOV EAX,dword ptr [ESP + 0x18]
70031a41  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
70031a45  3bc1                 CMP EAX,ECX
70031a47  7202                 JC 0x70031a4b
70031a49  8bc1                 MOV EAX,ECX
70031a4b  8944240c             MOV dword ptr [ESP + 0xc],EAX
70031a4f  85c0                 TEST EAX,EAX
70031a51  7509                 JNZ 0x70031a5c
70031a53  33c0                 XOR EAX,EAX
70031a55  5f                   POP EDI
70031a56  5e                   POP ESI
70031a57  5b                   POP EBX
70031a58  83c414               ADD ESP,0x14
70031a5b  c3                   RET
70031a5c  8d7e10               LEA EDI,[ESI + 0x10]
70031a5f  8d44240c             LEA EAX,[ESP + 0xc]
70031a63  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
70031a67  57                   PUSH EDI
70031a68  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
70031a6c  50                   PUSH EAX
70031a6d  51                   PUSH ECX
70031a6e  8b06                 MOV EAX,dword ptr [ESI]
70031a70  52                   PUSH EDX
70031a71  50                   PUSH EAX
70031a72  ff15fc710370         CALL dword ptr [0x700371fc]
70031a78  85c0                 TEST EAX,EAX
70031a7a  740b                 JZ 0x70031a87
70031a7c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
70031a80  5f                   POP EDI
70031a81  5e                   POP ESI
70031a82  5b                   POP EBX
70031a83  83c414               ADD ESP,0x14
70031a86  c3                   RET
70031a87  ff15c8710370         CALL dword ptr [0x700371c8]
70031a8d  3de5030000           CMP EAX,0x3e5
70031a92  7409                 JZ 0x70031a9d
70031a94  33c0                 XOR EAX,EAX
70031a96  5f                   POP EDI
70031a97  5e                   POP ESI
70031a98  5b                   POP EBX
70031a99  83c414               ADD ESP,0x14
70031a9c  c3                   RET
70031a9d  6888130000           PUSH 0x1388
70031aa2  8b4620               MOV EAX,dword ptr [ESI + 0x20]
70031aa5  50                   PUSH EAX
70031aa6  ff15f4710370         CALL dword ptr [0x700371f4]
70031aac  85c0                 TEST EAX,EAX
70031aae  7409                 JZ 0x70031ab9
70031ab0  33c0                 XOR EAX,EAX
70031ab2  5f                   POP EDI
70031ab3  5e                   POP ESI
70031ab4  5b                   POP EBX
70031ab5  83c414               ADD ESP,0x14
70031ab8  c3                   RET
70031ab9  8d44240c             LEA EAX,[ESP + 0xc]
70031abd  6a00                 PUSH 0x0
70031abf  50                   PUSH EAX
70031ac0  8b0e                 MOV ECX,dword ptr [ESI]
70031ac2  57                   PUSH EDI
70031ac3  51                   PUSH ECX
70031ac4  ff15f8710370         CALL dword ptr [0x700371f8]
70031aca  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
70031ace  8b4618               MOV EAX,dword ptr [ESI + 0x18]
70031ad1  03c1                 ADD EAX,ECX
70031ad3  5f                   POP EDI
70031ad4  894618               MOV dword ptr [ESI + 0x18],EAX
70031ad7  8bc1                 MOV EAX,ECX
70031ad9  5e                   POP ESI
70031ada  5b                   POP EBX
70031adb  83c414               ADD ESP,0x14
70031ade  c3                   RET
compiler_data_70031adf:
70031adf  db[1] 

; ==== FUNCTION FUN_70031ae0 entry=70031ae0 sig=uint __cdecl FUN_70031ae0(undefined4 * param_1, LPCVOID param_2, uint param_3)
70031ae0  83ec04               SUB ESP,0x4
70031ae3  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70031ae7  53                   PUSH EBX
70031ae8  56                   PUSH ESI
70031ae9  33db                 XOR EBX,EBX
70031aeb  57                   PUSH EDI
70031aec  3bc3                 CMP EAX,EBX
70031aee  55                   PUSH EBP
70031aef  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
70031af3  7473                 JZ 0x70031b68
70031af5  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
70031af9  8d7724               LEA ESI,[EDI + 0x24]
70031afc  8b442420             MOV EAX,dword ptr [ESP + 0x20]
70031b00  56                   PUSH ESI
70031b01  2bc3                 SUB EAX,EBX
70031b03  8b17                 MOV EDX,dword ptr [EDI]
70031b05  89442414             MOV dword ptr [ESP + 0x14],EAX
70031b09  8d442414             LEA EAX,[ESP + 0x14]
70031b0d  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
70031b11  50                   PUSH EAX
70031b12  51                   PUSH ECX
70031b13  55                   PUSH EBP
70031b14  52                   PUSH EDX
70031b15  ff1504720370         CALL dword ptr [0x70037204]
70031b1b  85c0                 TEST EAX,EAX
70031b1d  7553                 JNZ 0x70031b72
70031b1f  ff15c8710370         CALL dword ptr [0x700371c8]
70031b25  3de5030000           CMP EAX,0x3e5
70031b2a  7554                 JNZ 0x70031b80
70031b2c  6888130000           PUSH 0x1388
70031b31  8b4734               MOV EAX,dword ptr [EDI + 0x34]
70031b34  50                   PUSH EAX
70031b35  ff15f4710370         CALL dword ptr [0x700371f4]
70031b3b  85c0                 TEST EAX,EAX
70031b3d  754b                 JNZ 0x70031b8a
70031b3f  8d442410             LEA EAX,[ESP + 0x10]
70031b43  6a01                 PUSH 0x1
70031b45  50                   PUSH EAX
70031b46  8b0f                 MOV ECX,dword ptr [EDI]
70031b48  56                   PUSH ESI
70031b49  51                   PUSH ECX
70031b4a  ff15f8710370         CALL dword ptr [0x700371f8]
70031b50  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
70031b54  8b472c               MOV EAX,dword ptr [EDI + 0x2c]
70031b57  03c1                 ADD EAX,ECX
70031b59  03e9                 ADD EBP,ECX
70031b5b  03d9                 ADD EBX,ECX
70031b5d  8b542420             MOV EDX,dword ptr [ESP + 0x20]
70031b61  89472c               MOV dword ptr [EDI + 0x2c],EAX
70031b64  3bda                 CMP EBX,EDX
70031b66  7294                 JC 0x70031afc
70031b68  8bc3                 MOV EAX,EBX
70031b6a  5d                   POP EBP
70031b6b  5f                   POP EDI
70031b6c  5e                   POP ESI
70031b6d  5b                   POP EBX
70031b6e  83c404               ADD ESP,0x4
70031b71  c3                   RET
70031b72  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70031b76  5d                   POP EBP
70031b77  03c3                 ADD EAX,EBX
70031b79  5f                   POP EDI
70031b7a  5e                   POP ESI
70031b7b  5b                   POP EBX
70031b7c  83c404               ADD ESP,0x4
70031b7f  c3                   RET
70031b80  8bc3                 MOV EAX,EBX
70031b82  5d                   POP EBP
70031b83  5f                   POP EDI
70031b84  5e                   POP ESI
70031b85  5b                   POP EBX
70031b86  83c404               ADD ESP,0x4
70031b89  c3                   RET
70031b8a  8bc3                 MOV EAX,EBX
70031b8c  5d                   POP EBP
70031b8d  5f                   POP EDI
70031b8e  5e                   POP ESI
70031b8f  5b                   POP EBX
70031b90  83c404               ADD ESP,0x4
70031b93  c3                   RET
compiler_data_70031b94:
70031b94  db[12] 

; ==== FUNCTION FUN_70031ba0 entry=70031ba0 sig=uint __stdcall FUN_70031ba0(void)
70031ba0  83ec1c               SUB ESP,0x1c
70031ba3  8d442400             LEA EAX,[ESP]
70031ba7  53                   PUSH EBX
70031ba8  6a1c                 PUSH 0x1c
70031baa  50                   PUSH EAX
FUN_70031ba0::override::prt_70031bab_bc7c0d45:
70031bab  ff15c4710370         CALL dword ptr [0x700371c4]
70031bb1  8d4c2404             LEA ECX,[ESP + 0x4]
70031bb5  8b442424             MOV EAX,dword ptr [ESP + 0x24]
70031bb9  c74424041c000000     MOV dword ptr [ESP + 0x4],0x1c
70031bc1  51                   PUSH ECX
70031bc2  8b10                 MOV EDX,dword ptr [EAX]
70031bc4  52                   PUSH EDX
70031bc5  ff1508720370         CALL dword ptr [0x70037208]
70031bcb  85c0                 TEST EAX,EAX
70031bcd  7520                 JNZ 0x70031bef
70031bcf  ff15c8710370         CALL dword ptr [0x700371c8]
70031bd5  85c0                 TEST EAX,EAX
70031bd7  740f                 JZ 0x70031be8
70031bd9  25ffff0000           AND EAX,0xffff
70031bde  5b                   POP EBX
70031bdf  0d00000780           OR EAX,0x80070000
70031be4  83c41c               ADD ESP,0x1c
70031be7  c3                   RET
70031be8  33c0                 XOR EAX,EAX
70031bea  5b                   POP EBX
70031beb  83c41c               ADD ESP,0x1c
70031bee  c3                   RET
70031bef  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
70031bf3  8b442428             MOV EAX,dword ptr [ESP + 0x28]
70031bf7  5b                   POP EBX
70031bf8  90                   NOP
70031bf9  8908                 MOV dword ptr [EAX],ECX
70031bfb  33c0                 XOR EAX,EAX
70031bfd  83c41c               ADD ESP,0x1c
70031c00  c3                   RET
compiler_data_70031c01:
70031c01  db[15] 

; ==== FUNCTION FUN_70031c10 entry=70031c10 sig=undefined4 __cdecl FUN_70031c10(undefined4 * param_1)
70031c10  8b442404             MOV EAX,dword ptr [ESP + 0x4]
70031c14  8b00                 MOV EAX,dword ptr [EAX]
70031c16  c3                   RET
compiler_data_70031c17:
70031c17  db[9] 

; ==== FUNCTION FUN_70031c20 entry=70031c20 sig=undefined __stdcall FUN_70031c20(void)
70031c20  83ec1c               SUB ESP,0x1c
70031c23  8d442408             LEA EAX,[ESP + 0x8]
70031c27  53                   PUSH EBX
70031c28  56                   PUSH ESI
70031c29  57                   PUSH EDI
70031c2a  55                   PUSH EBP
70031c2b  6a14                 PUSH 0x14
70031c2d  50                   PUSH EAX
FUN_70031c20::override::prt_70031c2e_bc7c0d45:
70031c2e  ff15c4710370         CALL dword ptr [0x700371c4]
70031c34  6a00                 PUSH 0x0
70031c36  8b2ddc710370         MOV EBP,dword ptr [0x700371dc]
70031c3c  6a00                 PUSH 0x0
70031c3e  6a01                 PUSH 0x1
70031c40  6a00                 PUSH 0x0
70031c42  ffd5                 CALL EBP
70031c44  89442428             MOV dword ptr [ESP + 0x28],EAX
70031c48  85c0                 TEST EAX,EAX
70031c4a  0f8495000000         JZ 0x70031ce5
70031c50  8b7c2430             MOV EDI,dword ptr [ESP + 0x30]
70031c54  6a01                 PUSH 0x1
70031c56  8b07                 MOV EAX,dword ptr [EDI]
70031c58  50                   PUSH EAX
70031c59  ff15e8710370         CALL dword ptr [0x700371e8]
70031c5f  85c0                 TEST EAX,EAX
70031c61  7477                 JZ 0x70031cda
70031c63  8b470c               MOV EAX,dword ptr [EDI + 0xc]
70031c66  85c0                 TEST EAX,EAX
70031c68  7470                 JZ 0x70031cda
70031c6a  8b35f8710370         MOV ESI,dword ptr [0x700371f8]
70031c70  8b1d10720370         MOV EBX,dword ptr [0x70037210]
70031c76  33ed                 XOR EBP,EBP
70031c78  8d442418             LEA EAX,[ESP + 0x18]
70031c7c  8d4c2410             LEA ECX,[ESP + 0x10]
70031c80  896c2410             MOV dword ptr [ESP + 0x10],EBP
70031c84  50                   PUSH EAX
70031c85  51                   PUSH ECX
70031c86  8b17                 MOV EDX,dword ptr [EDI]
70031c88  52                   PUSH EDX
70031c89  ffd3                 CALL EBX
70031c8b  85c0                 TEST EAX,EAX
70031c8d  752c                 JNZ 0x70031cbb
70031c8f  ff15c8710370         CALL dword ptr [0x700371c8]
70031c95  3de5030000           CMP EAX,0x3e5
70031c9a  751f                 JNZ 0x70031cbb
70031c9c  8d442414             LEA EAX,[ESP + 0x14]
70031ca0  6a01                 PUSH 0x1
70031ca2  8d4c241c             LEA ECX,[ESP + 0x1c]
70031ca6  50                   PUSH EAX
70031ca7  51                   PUSH ECX
70031ca8  8b17                 MOV EDX,dword ptr [EDI]
70031caa  52                   PUSH EDX
70031cab  ffd6                 CALL ESI
70031cad  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
70031cb1  8b442420             MOV EAX,dword ptr [ESP + 0x20]
70031cb5  03c1                 ADD EAX,ECX
70031cb7  89442420             MOV dword ptr [ESP + 0x20],EAX
70031cbb  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70031cbf  a801                 TEST AL,0x1
70031cc1  7410                 JZ 0x70031cd3
70031cc3  8b4738               MOV EAX,dword ptr [EDI + 0x38]
70031cc6  85c0                 TEST EAX,EAX
70031cc8  7409                 JZ 0x70031cd3
70031cca  8b4f3c               MOV ECX,dword ptr [EDI + 0x3c]
70031ccd  51                   PUSH ECX
70031cce  ffd0                 CALL EAX
70031cd0  83c404               ADD ESP,0x4
70031cd3  8b470c               MOV EAX,dword ptr [EDI + 0xc]
70031cd6  85c0                 TEST EAX,EAX
70031cd8  759e                 JNZ 0x70031c78
70031cda  8b442428             MOV EAX,dword ptr [ESP + 0x28]
70031cde  50                   PUSH EAX
70031cdf  ff15ec710370         CALL dword ptr [0x700371ec]
70031ce5  6a00                 PUSH 0x0
70031ce7  ff150c720370         CALL dword ptr [0x7003720c]
70031ced  33c0                 XOR EAX,EAX
70031cef  5d                   POP EBP
70031cf0  5f                   POP EDI
70031cf1  5e                   POP ESI
70031cf2  5b                   POP EBX
70031cf3  83c41c               ADD ESP,0x1c
70031cf6  c20400               RET 0x4
compiler_data_70031cf9:
70031cf9  db[7] 

; ==== FUNCTION FUN_70031d00 entry=70031d00 sig=undefined __cdecl FUN_70031d00(undefined4 param_1, int param_2)
70031d00  56                   PUSH ESI
70031d01  33c0                 XOR EAX,EAX
70031d03  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
70031d07  57                   PUSH EDI
70031d08  8bce                 MOV ECX,ESI
70031d0a  4e                   DEC ESI
70031d0b  85c9                 TEST ECX,ECX
70031d0d  7426                 JZ 0x70031d35
70031d0f  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
70031d13  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
70031d17  33c9                 XOR ECX,ECX
70031d19  8a0a                 MOV CL,byte ptr [EDX]
70031d1b  42                   INC EDX
70031d1c  33c8                 XOR ECX,EAX
70031d1e  c1e808               SHR EAX,0x8
70031d21  81e1ff000000         AND ECX,0xff
70031d27  8b0c8f               MOV ECX,dword ptr [EDI + ECX*0x4]
70031d2a  33c8                 XOR ECX,EAX
70031d2c  8bc1                 MOV EAX,ECX
70031d2e  8bce                 MOV ECX,ESI
70031d30  4e                   DEC ESI
70031d31  85c9                 TEST ECX,ECX
70031d33  75e2                 JNZ 0x70031d17
70031d35  5f                   POP EDI
70031d36  5e                   POP ESI
70031d37  c3                   RET
compiler_data_70031d38:
70031d38  db[8] 

; ==== FUNCTION FUN_70031d40 entry=70031d40 sig=uint __cdecl FUN_70031d40(uint param_1, int param_2)
70031d40  8b442404             MOV EAX,dword ptr [ESP + 0x4]
70031d44  53                   PUSH EBX
70031d45  56                   PUSH ESI
70031d46  33db                 XOR EBX,EBX
70031d48  8b742410             MOV ESI,dword ptr [ESP + 0x10]
70031d4c  57                   PUSH EDI
70031d4d  8bf8                 MOV EDI,EAX
70031d4f  3bf3                 CMP ESI,EBX
70031d51  7e2a                 JLE 0x70031d7d
70031d53  ba01000000           MOV EDX,0x1
70031d58  8bce                 MOV ECX,ESI
70031d5a  f7c701000000         TEST EDI,0x1
70031d60  740a                 JZ 0x70031d6c
70031d62  2acb                 SUB CL,BL
70031d64  fec9                 DEC CL
70031d66  d3e2                 SHL EDX,CL
70031d68  0bc2                 OR EAX,EDX
70031d6a  eb0a                 JMP 0x70031d76
70031d6c  2acb                 SUB CL,BL
70031d6e  fec9                 DEC CL
70031d70  d3e2                 SHL EDX,CL
70031d72  f7d2                 NOT EDX
70031d74  23c2                 AND EAX,EDX
70031d76  d1ef                 SHR EDI,0x1
70031d78  43                   INC EBX
70031d79  3bde                 CMP EBX,ESI
70031d7b  7cd6                 JL 0x70031d53
70031d7d  5f                   POP EDI
70031d7e  5e                   POP ESI
70031d7f  5b                   POP EBX
70031d80  c3                   RET
compiler_data_70031d81:
70031d81  db[15] 

; ==== FUNCTION FUN_70031d90 entry=70031d90 sig=uint __cdecl FUN_70031d90(uint param_1)
70031d90  8b442404             MOV EAX,dword ptr [ESP + 0x4]
70031d94  6a08                 PUSH 0x8
70031d96  50                   PUSH EAX
70031d97  e8a4ffffff           CALL 0x70031d40
70031d9c  c1e008               SHL EAX,0x8
70031d9f  83c408               ADD ESP,0x8
70031da2  b908000000           MOV ECX,0x8
70031da7  f6c480               TEST AH,0x80
70031daa  7409                 JZ 0x70031db5
70031dac  03c0                 ADD EAX,EAX
70031dae  3505800000           XOR EAX,0x8005
70031db3  eb02                 JMP 0x70031db7
70031db5  03c0                 ADD EAX,EAX
70031db7  49                   DEC ECX
70031db8  75ed                 JNZ 0x70031da7
70031dba  6a10                 PUSH 0x10
70031dbc  50                   PUSH EAX
70031dbd  e87effffff           CALL 0x70031d40
70031dc2  83c408               ADD ESP,0x8
70031dc5  25ffff0000           AND EAX,0xffff
70031dca  c3                   RET
compiler_data_70031dcb:
70031dcb  db[5] 

; ==== FUNCTION FUN_70031dd0 entry=70031dd0 sig=undefined __cdecl FUN_70031dd0(int param_1)
70031dd0  56                   PUSH ESI
70031dd1  57                   PUSH EDI
70031dd2  33ff                 XOR EDI,EDI
70031dd4  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
70031dd8  57                   PUSH EDI
70031dd9  e8b2ffffff           CALL 0x70031d90
70031dde  8904be               MOV dword ptr [ESI + EDI*0x4],EAX
70031de1  83c404               ADD ESP,0x4
70031de4  47                   INC EDI
70031de5  81ff00010000         CMP EDI,0x100
70031deb  7ceb                 JL 0x70031dd8
70031ded  5f                   POP EDI
70031dee  5e                   POP ESI
70031def  c3                   RET

; ==== FUNCTION FUN_70031df0 entry=70031df0 sig=undefined __cdecl FUN_70031df0(undefined4 param_1, int param_2)
70031df0  a108600370           MOV EAX,[0x70036008]
70031df5  85c0                 TEST EAX,EAX
70031df7  7517                 JNZ 0x70031e10
70031df9  68c0600370           PUSH 0x700360c0
70031dfe  e8cdffffff           CALL 0x70031dd0
70031e03  c7050860037001000000 MOV dword ptr [0x70036008],0x1
70031e0d  83c404               ADD ESP,0x4
70031e10  8b442408             MOV EAX,dword ptr [ESP + 0x8]
70031e14  68c0600370           PUSH 0x700360c0
70031e19  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
70031e1d  50                   PUSH EAX
70031e1e  51                   PUSH ECX
70031e1f  e8dcfeffff           CALL 0x70031d00
70031e24  83c40c               ADD ESP,0xc
70031e27  c3                   RET
compiler_data_70031e28:
70031e28  db[8] 

; ==== FUNCTION FUN_70031e30 entry=70031e30 sig=uint __cdecl FUN_70031e30(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int * param_5)
70031e30  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
70031e34  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
70031e38  83ec04               SUB ESP,0x4
70031e3b  8d442400             LEA EAX,[ESP]
70031e3f  53                   PUSH EBX
70031e40  50                   PUSH EAX
70031e41  51                   PUSH ECX
70031e42  52                   PUSH EDX
70031e43  6884000000           PUSH 0x84
70031e48  e893f9ffff           CALL 0x700317e0
70031e4d  83c410               ADD ESP,0x10
70031e50  85c0                 TEST EAX,EAX
70031e52  0f8c88000000         JL 0x70031ee0
70031e58  8b442404             MOV EAX,dword ptr [ESP + 0x4]
70031e5c  c74040b01f0370       MOV dword ptr [EAX + 0x40],0x70031fb0
70031e63  8b442404             MOV EAX,dword ptr [ESP + 0x4]
70031e67  c74044e01f0370       MOV dword ptr [EAX + 0x44],0x70031fe0
70031e6e  8b442404             MOV EAX,dword ptr [ESP + 0x4]
70031e72  c7404800210370       MOV dword ptr [EAX + 0x48],0x70032100
70031e79  8b442404             MOV EAX,dword ptr [ESP + 0x4]
70031e7d  c7406470220370       MOV dword ptr [EAX + 0x64],0x70032270
70031e84  8b442404             MOV EAX,dword ptr [ESP + 0x4]
70031e88  c74068b0220370       MOV dword ptr [EAX + 0x68],0x700322b0
70031e8f  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
70031e93  33c0                 XOR EAX,EAX
70031e95  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
70031e99  c7417001000000       MOV dword ptr [ECX + 0x70],0x1
70031ea0  c7417400e10000       MOV dword ptr [ECX + 0x74],0xe100
70031ea7  894178               MOV dword ptr [ECX + 0x78],EAX
70031eaa  3bd0                 CMP EDX,EAX
70031eac  89417c               MOV dword ptr [ECX + 0x7c],EAX
70031eaf  c7818000000004000000 MOV dword ptr [ECX + 0x80],0x4
70031eb9  7419                 JZ 0x70031ed4
70031ebb  8b442404             MOV EAX,dword ptr [ESP + 0x4]
70031ebf  51                   PUSH ECX
70031ec0  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
70031ec4  51                   PUSH ECX
70031ec5  8b403c               MOV EAX,dword ptr [EAX + 0x3c]
70031ec8  52                   PUSH EDX
70031ec9  68f01e0370           PUSH 0x70031ef0
70031ece  50                   PUSH EAX
70031ecf  8b18                 MOV EBX,dword ptr [EAX]
70031ed1  ff5314               CALL dword ptr [EBX + 0x14]
70031ed4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
70031ed8  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
70031edc  8908                 MOV dword ptr [EAX],ECX
70031ede  33c0                 XOR EAX,EAX
70031ee0  5b                   POP EBX
70031ee1  83c404               ADD ESP,0x4
70031ee4  c3                   RET
compiler_data_70031ee5:
70031ee5  db[11] 

; ==== FUNCTION FUN_70031ef0 entry=70031ef0 sig=undefined4 __stdcall FUN_70031ef0(char * param_1, int param_2, int * param_3, int param_4)
70031ef0  56                   PUSH ESI
70031ef1  b910000000           MOV ECX,0x10
70031ef6  8b742408             MOV ESI,dword ptr [ESP + 0x8]
70031efa  57                   PUSH EDI
70031efb  bfc0510370           MOV EDI,0x700351c0
70031f00  f3a6                 CMPSB.REPE ES:EDI,ESI
70031f02  0f8598000000         JNZ 0x70031fa0
70031f08  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70031f0c  83f814               CMP EAX,0x14
70031f0f  0f858b000000         JNZ 0x70031fa0
70031f15  8b742414             MOV ESI,dword ptr [ESP + 0x14]
70031f19  8b06                 MOV EAX,dword ptr [ESI]
70031f1b  50                   PUSH EAX
70031f1c  6a10                 PUSH 0x10
70031f1e  6810600370           PUSH 0x70036010
70031f23  e808070000           CALL 0x70032630
70031f28  83c40c               ADD ESP,0xc
70031f2b  85c0                 TEST EAX,EAX
70031f2d  7c71                 JL 0x70031fa0
70031f2f  8b4604               MOV EAX,dword ptr [ESI + 0x4]
70031f32  50                   PUSH EAX
70031f33  6a3c                 PUSH 0x3c
70031f35  6820600370           PUSH 0x70036020
70031f3a  e8f1060000           CALL 0x70032630
70031f3f  83c40c               ADD ESP,0xc
70031f42  85c0                 TEST EAX,EAX
70031f44  7c5a                 JL 0x70031fa0
70031f46  8b4608               MOV EAX,dword ptr [ESI + 0x8]
70031f49  50                   PUSH EAX
70031f4a  6a0c                 PUSH 0xc
70031f4c  6860600370           PUSH 0x70036060
70031f51  e8da060000           CALL 0x70032630
70031f56  83c40c               ADD ESP,0xc
70031f59  85c0                 TEST EAX,EAX
70031f5b  7c43                 JL 0x70031fa0
70031f5d  8b460c               MOV EAX,dword ptr [ESI + 0xc]
70031f60  50                   PUSH EAX
70031f61  6a10                 PUSH 0x10
70031f63  6870600370           PUSH 0x70036070
70031f68  e8c3060000           CALL 0x70032630
70031f6d  83c40c               ADD ESP,0xc
70031f70  85c0                 TEST EAX,EAX
70031f72  7c2c                 JL 0x70031fa0
70031f74  8b4610               MOV EAX,dword ptr [ESI + 0x10]
70031f77  50                   PUSH EAX
70031f78  6a14                 PUSH 0x14
70031f7a  6880600370           PUSH 0x70036080
70031f7f  e8ac060000           CALL 0x70032630
70031f84  83c40c               ADD ESP,0xc
70031f87  85c0                 TEST EAX,EAX
70031f89  7c15                 JL 0x70031fa0
70031f8b  8b442418             MOV EAX,dword ptr [ESP + 0x18]
70031f8f  b905000000           MOV ECX,0x5
70031f94  8d7870               LEA EDI,[EAX + 0x70]
70031f97  f3a5                 MOVSD.REP ES:EDI,ESI
70031f99  c7406c01000000       MOV dword ptr [EAX + 0x6c],0x1
70031fa0  b801000000           MOV EAX,0x1
70031fa5  5f                   POP EDI
70031fa6  5e                   POP ESI
70031fa7  c21000               RET 0x10
compiler_data_70031faa:
70031faa  db[6] 

; ==== FUNCTION FUN_70031fb0 entry=70031fb0 sig=undefined4 __cdecl FUN_70031fb0(LPCVOID param_1)
70031fb0  56                   PUSH ESI
70031fb1  57                   PUSH EDI
70031fb2  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
70031fb6  57                   PUSH EDI
70031fb7  e844010000           CALL 0x70032100
70031fbc  83c404               ADD ESP,0x4
70031fbf  8b35b4710370         MOV ESI,dword ptr [0x700371b4]
70031fc5  57                   PUSH EDI
70031fc6  ffd6                 CALL ESI
70031fc8  50                   PUSH EAX
70031fc9  ff15b0710370         CALL dword ptr [0x700371b0]
70031fcf  57                   PUSH EDI
70031fd0  ffd6                 CALL ESI
70031fd2  50                   PUSH EAX
70031fd3  ff15c0710370         CALL dword ptr [0x700371c0]
70031fd9  33c0                 XOR EAX,EAX
70031fdb  5f                   POP EDI
70031fdc  5e                   POP ESI
70031fdd  c3                   RET
compiler_data_70031fde:
70031fde  db[2] 

; ==== FUNCTION FUN_70031fe0 entry=70031fe0 sig=uint __cdecl FUN_70031fe0(int param_1)
70031fe0  83ec0c               SUB ESP,0xc
70031fe3  53                   PUSH EBX
70031fe4  56                   PUSH ESI
70031fe5  8b742418             MOV ESI,dword ptr [ESP + 0x18]
70031fe9  57                   PUSH EDI
70031fea  56                   PUSH ESI
70031feb  ff5660               CALL dword ptr [ESI + 0x60]
70031fee  83c404               ADD ESP,0x4
70031ff1  8bd8                 MOV EBX,EAX
70031ff3  85db                 TEST EBX,EBX
70031ff5  7409                 JZ 0x70032000
70031ff7  33c0                 XOR EAX,EAX
70031ff9  5f                   POP EDI
70031ffa  5e                   POP ESI
70031ffb  5b                   POP EBX
70031ffc  83c40c               ADD ESP,0xc
70031fff  c3                   RET
70032000  8b466c               MOV EAX,dword ptr [ESI + 0x6c]
70032003  85c0                 TEST EAX,EAX
70032005  753a                 JNZ 0x70032041
70032007  56                   PUSH ESI
70032008  ff15b8720370         CALL dword ptr [0x700372b8]
7003200e  50                   PUSH EAX
7003200f  a104600370           MOV EAX,[0x70036004]
70032014  50                   PUSH EAX
70032015  e8a6020000           CALL 0x700322c0
7003201a  83c40c               ADD ESP,0xc
7003201d  85c0                 TEST EAX,EAX
7003201f  7519                 JNZ 0x7003203a
70032021  be18017788           MOV ESI,0x88770118
70032026  85db                 TEST EBX,EBX
70032028  7407                 JZ 0x70032031
7003202a  53                   PUSH EBX
7003202b  ff15ec710370         CALL dword ptr [0x700371ec]
70032031  8bc6                 MOV EAX,ESI
70032033  5f                   POP EDI
70032034  5e                   POP ESI
70032035  5b                   POP EBX
70032036  83c40c               ADD ESP,0xc
70032039  c3                   RET
7003203a  c7466c01000000       MOV dword ptr [ESI + 0x6c],0x1
70032041  8d44240c             LEA EAX,[ESP + 0xc]
70032045  6a05                 PUSH 0x5
70032047  6894600370           PUSH 0x70036094
7003204c  8d7e70               LEA EDI,[ESI + 0x70]
7003204f  50                   PUSH EAX
70032050  ff15b8710370         CALL dword ptr [0x700371b8]
70032056  8a07                 MOV AL,byte ptr [EDI]
70032058  8a4c240f             MOV CL,byte ptr [ESP + 0xf]
7003205c  02c8                 ADD CL,AL
7003205e  6a00                 PUSH 0x0
70032060  8d542410             LEA EDX,[ESP + 0x10]
70032064  6880000040           PUSH 0x40000080
70032069  884c2417             MOV byte ptr [ESP + 0x17],CL
7003206d  6a03                 PUSH 0x3
7003206f  6a00                 PUSH 0x0
70032071  6a00                 PUSH 0x0
70032073  68000000c0           PUSH 0xc0000000
70032078  52                   PUSH EDX
70032079  ff1514720370         CALL dword ptr [0x70037214]
7003207f  83f8ff               CMP EAX,-0x1
70032082  8bd8                 MOV EBX,EAX
70032084  7525                 JNZ 0x700320ab
70032086  33db                 XOR EBX,EBX
70032088  8b35c8710370         MOV ESI,dword ptr [0x700371c8]
7003208e  ffd6                 CALL ESI
70032090  85c0                 TEST EAX,EAX
70032092  7410                 JZ 0x700320a4
70032094  ffd6                 CALL ESI
70032096  25ffff0000           AND EAX,0xffff
7003209b  0d00000780           OR EAX,0x80070000
700320a0  8bf0                 MOV ESI,EAX
700320a2  eb82                 JMP 0x70032026
700320a4  33f6                 XOR ESI,ESI
700320a6  e97bffffff           JMP 0x70032026
700320ab  57                   PUSH EDI
700320ac  53                   PUSH EBX
700320ad  e87e000000           CALL 0x70032130
700320b2  83c408               ADD ESP,0x8
700320b5  85c0                 TEST EAX,EAX
700320b7  7528                 JNZ 0x700320e1
700320b9  8b35c8710370         MOV ESI,dword ptr [0x700371c8]
700320bf  ffd6                 CALL ESI
700320c1  85c0                 TEST EAX,EAX
700320c3  7415                 JZ 0x700320da
700320c5  ffd6                 CALL ESI
700320c7  8bf0                 MOV ESI,EAX
700320c9  81e6ffff0000         AND ESI,0xffff
700320cf  81ce00000780         OR ESI,0x80070000
700320d5  e94cffffff           JMP 0x70032026
700320da  33f6                 XOR ESI,ESI
700320dc  e945ffffff           JMP 0x70032026
700320e1  53                   PUSH EBX
700320e2  56                   PUSH ESI
700320e3  ff564c               CALL dword ptr [ESI + 0x4c]
700320e6  83c408               ADD ESP,0x8
700320e9  8bf0                 MOV ESI,EAX
700320eb  85f6                 TEST ESI,ESI
700320ed  0f8c33ffffff         JL 0x70032026
700320f3  33c0                 XOR EAX,EAX
700320f5  5f                   POP EDI
700320f6  5e                   POP ESI
700320f7  5b                   POP EBX
700320f8  83c40c               ADD ESP,0xc
700320fb  c3                   RET
compiler_data_700320fc:
700320fc  db[4] 

; ==== FUNCTION FUN_70032100 entry=70032100 sig=undefined4 __cdecl FUN_70032100(int param_1)
70032100  56                   PUSH ESI
70032101  57                   PUSH EDI
70032102  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
70032106  57                   PUSH EDI
70032107  ff5760               CALL dword ptr [EDI + 0x60]
7003210a  83c404               ADD ESP,0x4
7003210d  8bf0                 MOV ESI,EAX
7003210f  85f6                 TEST ESI,ESI
70032111  7505                 JNZ 0x70032118
70032113  33c0                 XOR EAX,EAX
70032115  5f                   POP EDI
70032116  5e                   POP ESI
70032117  c3                   RET
70032118  57                   PUSH EDI
70032119  ff5750               CALL dword ptr [EDI + 0x50]
7003211c  83c404               ADD ESP,0x4
7003211f  8bf8                 MOV EDI,EAX
70032121  56                   PUSH ESI
70032122  ff15ec710370         CALL dword ptr [0x700371ec]
70032128  8bc7                 MOV EAX,EDI
7003212a  5f                   POP EDI
7003212b  5e                   POP ESI
7003212c  c3                   RET
compiler_data_7003212d:
7003212d  db[3] 

; ==== FUNCTION FUN_70032130 entry=70032130 sig=bool __cdecl FUN_70032130(HANDLE param_1, int param_2)
70032130  83ec1c               SUB ESP,0x1c
70032133  8d442400             LEA EAX,[ESP]
70032137  53                   PUSH EBX
70032138  c74424041c000000     MOV dword ptr [ESP + 0x4],0x1c
70032140  56                   PUSH ESI
70032141  50                   PUSH EAX
70032142  8b74242c             MOV ESI,dword ptr [ESP + 0x2c]
70032146  56                   PUSH ESI
70032147  ff1508720370         CALL dword ptr [0x70037208]
7003214d  85c0                 TEST EAX,EAX
7003214f  7508                 JNZ 0x70032159
70032151  33c0                 XOR EAX,EAX
70032153  5e                   POP ESI
70032154  5b                   POP EBX
70032155  83c41c               ADD ESP,0x1c
70032158  c3                   RET
70032159  8b442410             MOV EAX,dword ptr [ESP + 0x10]
7003215d  83c801               OR EAX,0x1
70032160  89442410             MOV dword ptr [ESP + 0x10],EAX
70032164  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
70032168  c644241a08           MOV byte ptr [ESP + 0x1a],0x8
7003216d  8b4804               MOV ECX,dword ptr [EAX + 0x4]
70032170  8a5008               MOV DL,byte ptr [EAX + 0x8]
70032173  894c240c             MOV dword ptr [ESP + 0xc],ECX
70032177  8854241c             MOV byte ptr [ESP + 0x1c],DL
7003217b  8b480c               MOV ECX,dword ptr [EAX + 0xc]
7003217e  884c241b             MOV byte ptr [ESP + 0x1b],CL
70032182  85c9                 TEST ECX,ECX
70032184  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
70032188  7505                 JNZ 0x7003218f
7003218a  83e1fd               AND ECX,0xfffffffd
7003218d  eb03                 JMP 0x70032192
7003218f  83c902               OR ECX,0x2
70032192  894c2410             MOV dword ptr [ESP + 0x10],ECX
70032196  8b4810               MOV ECX,dword ptr [EAX + 0x10]
70032199  83f903               CMP ECX,0x3
7003219c  7418                 JZ 0x700321b6
7003219e  83f904               CMP ECX,0x4
700321a1  7413                 JZ 0x700321b6
700321a3  8b442410             MOV EAX,dword ptr [ESP + 0x10]
700321a7  83e0f7               AND EAX,0xfffffff7
700321aa  89442410             MOV dword ptr [ESP + 0x10],EAX
700321ae  83e0df               AND EAX,0xffffffdf
700321b1  83c810               OR EAX,0x10
700321b4  eb11                 JMP 0x700321c7
700321b6  8b442410             MOV EAX,dword ptr [ESP + 0x10]
700321ba  83c808               OR EAX,0x8
700321bd  89442410             MOV dword ptr [ESP + 0x10],EAX
700321c1  83e0ef               AND EAX,0xffffffef
700321c4  83c820               OR EAX,0x20
700321c7  89442410             MOV dword ptr [ESP + 0x10],EAX
700321cb  83f902               CMP ECX,0x2
700321ce  741c                 JZ 0x700321ec
700321d0  83f904               CMP ECX,0x4
700321d3  7417                 JZ 0x700321ec
700321d5  8b442410             MOV EAX,dword ptr [ESP + 0x10]
700321d9  83e0fb               AND EAX,0xfffffffb
700321dc  89442410             MOV dword ptr [ESP + 0x10],EAX
700321e0  25ffdfffff           AND EAX,0xffffdfff
700321e5  0d00100000           OR EAX,0x1000
700321ea  eb15                 JMP 0x70032201
700321ec  8b442410             MOV EAX,dword ptr [ESP + 0x10]
700321f0  83c804               OR EAX,0x4
700321f3  89442410             MOV dword ptr [ESP + 0x10],EAX
700321f7  25ffefffff           AND EAX,0xffffefff
700321fc  0d00200000           OR EAX,0x2000
70032201  89442410             MOV dword ptr [ESP + 0x10],EAX
70032205  83f901               CMP ECX,0x1
70032208  8b442410             MOV EAX,dword ptr [ESP + 0x10]
7003220c  7510                 JNZ 0x7003221e
7003220e  0d00020000           OR EAX,0x200
70032213  89442410             MOV dword ptr [ESP + 0x10],EAX
70032217  0d00010000           OR EAX,0x100
7003221c  eb0e                 JMP 0x7003222c
7003221e  25fffdffff           AND EAX,0xfffffdff
70032223  89442410             MOV dword ptr [ESP + 0x10],EAX
70032227  25fffeffff           AND EAX,0xfffffeff
7003222c  8d4c2408             LEA ECX,[ESP + 0x8]
70032230  89442410             MOV dword ptr [ESP + 0x10],EAX
70032234  b864000000           MOV EAX,0x64
70032239  51                   PUSH ECX
7003223a  668944241a           MOV word ptr [ESP + 0x1a],AX
7003223f  56                   PUSH ESI
70032240  c644242511           MOV byte ptr [ESP + 0x25],0x11
70032245  c644242613           MOV byte ptr [ESP + 0x26],0x13
7003224a  6689442420           MOV word ptr [ESP + 0x20],AX
7003224f  ff1518720370         CALL dword ptr [0x70037218]
70032255  5e                   POP ESI
70032256  83f801               CMP EAX,0x1
70032259  1bc0                 SBB EAX,EAX
7003225b  5b                   POP EBX
7003225c  40                   INC EAX
7003225d  83c41c               ADD ESP,0x1c
70032260  c3                   RET
compiler_data_70032261:
70032261  db[15] 

; ==== FUNCTION FUN_70032270 entry=70032270 sig=undefined4 __cdecl FUN_70032270(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
70032270  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
70032274  53                   PUSH EBX
70032275  8b416c               MOV EAX,dword ptr [ECX + 0x6c]
70032278  85c0                 TEST EAX,EAX
7003227a  7507                 JNZ 0x70032283
7003227c  b8fa007788           MOV EAX,0x887700fa
70032281  5b                   POP EBX
70032282  c3                   RET
70032283  8b513c               MOV EDX,dword ptr [ECX + 0x3c]
70032286  8b442414             MOV EAX,dword ptr [ESP + 0x14]
7003228a  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
7003228e  50                   PUSH EAX
7003228f  53                   PUSH EBX
70032290  83c170               ADD ECX,0x70
70032293  6a14                 PUSH 0x14
70032295  8b02                 MOV EAX,dword ptr [EDX]
70032297  51                   PUSH ECX
70032298  68c0510370           PUSH 0x700351c0
7003229d  68e0510370           PUSH 0x700351e0
700322a2  52                   PUSH EDX
700322a3  ff5010               CALL dword ptr [EAX + 0x10]
700322a6  5b                   POP EBX
700322a7  c3                   RET
compiler_data_700322a8:
700322a8  db[8] 

; ==== FUNCTION FUN_700322b0 entry=700322b0 sig=undefined4 __stdcall FUN_700322b0(void)
700322b0  b801400080           MOV EAX,0x80004001
700322b5  c3                   RET
compiler_data_700322b6:
700322b6  db[10] 

; ==== FUNCTION FUN_700322c0 entry=700322c0 sig=bool __cdecl FUN_700322c0(HINSTANCE param_1, HWND param_2, LPARAM param_3)
700322c0  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
700322c4  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
700322c8  8b542404             MOV EDX,dword ptr [ESP + 0x4]
700322cc  50                   PUSH EAX
700322cd  68f0220370           PUSH 0x700322f0
700322d2  51                   PUSH ECX
700322d3  682c010000           PUSH 0x12c
700322d8  52                   PUSH EDX
700322d9  ff15b4720370         CALL dword ptr [0x700372b4]
700322df  33c9                 XOR ECX,ECX
700322e1  85c0                 TEST EAX,EAX
700322e3  0f9fc1               SETG CL
700322e6  8bc1                 MOV EAX,ECX
700322e8  c3                   RET
compiler_data_700322e9:
700322e9  db[7] 

; ==== FUNCTION FUN_700322f0 entry=700322f0 sig=undefined4 __stdcall FUN_700322f0(HWND param_1, int param_2, uint param_3, int param_4)
700322f0  53                   PUSH EBX
700322f1  56                   PUSH ESI
700322f2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
700322f6  57                   PUSH EDI
700322f7  6a08                 PUSH 0x8
700322f9  33ff                 XOR EDI,EDI
700322fb  56                   PUSH ESI
700322fc  ff15a8720370         CALL dword ptr [0x700372a8]
70032302  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
70032306  81f910010000         CMP ECX,0x110
7003230c  7410                 JZ 0x7003231e
7003230e  81f911010000         CMP ECX,0x111
70032314  745c                 JZ 0x70032372
70032316  8bc7                 MOV EAX,EDI
70032318  5f                   POP EDI
70032319  5e                   POP ESI
7003231a  5b                   POP EBX
7003231b  c21000               RET 0x10
7003231e  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
70032322  57                   PUSH EDI
70032323  6a08                 PUSH 0x8
70032325  56                   PUSH ESI
70032326  ff15ac720370         CALL dword ptr [0x700372ac]
7003232c  68eb030000           PUSH 0x3eb
70032331  56                   PUSH ESI
70032332  ff15b0720370         CALL dword ptr [0x700372b0]
70032338  8bd8                 MOV EBX,EAX
7003233a  85db                 TEST EBX,EBX
7003233c  7516                 JNZ 0x70032354
7003233e  6a00                 PUSH 0x0
70032340  bf01000000           MOV EDI,0x1
70032345  56                   PUSH ESI
70032346  ff15c4720370         CALL dword ptr [0x700372c4]
7003234c  8bc7                 MOV EAX,EDI
7003234e  5f                   POP EDI
7003234f  5e                   POP ESI
70032350  5b                   POP EBX
70032351  c21000               RET 0x10
70032354  83c770               ADD EDI,0x70
70032357  57                   PUSH EDI
70032358  56                   PUSH ESI
70032359  33ff                 XOR EDI,EDI
7003235b  e880000000           CALL 0x700323e0
70032360  83c408               ADD ESP,0x8
70032363  53                   PUSH EBX
70032364  ff15c8720370         CALL dword ptr [0x700372c8]
7003236a  8bc7                 MOV EAX,EDI
7003236c  5f                   POP EDI
7003236d  5e                   POP ESI
7003236e  5b                   POP EBX
7003236f  c21000               RET 0x10
70032372  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
70032376  8bd1                 MOV EDX,ECX
70032378  c1ea10               SHR EDX,0x10
7003237b  6685d2               TEST DX,DX
7003237e  7549                 JNZ 0x700323c9
70032380  81e1ffff0000         AND ECX,0xffff
70032386  83f901               CMP ECX,0x1
70032389  740d                 JZ 0x70032398
7003238b  83f902               CMP ECX,0x2
7003238e  742b                 JZ 0x700323bb
70032390  8bc7                 MOV EAX,EDI
70032392  5f                   POP EDI
70032393  5e                   POP ESI
70032394  5b                   POP EBX
70032395  c21000               RET 0x10
70032398  83c070               ADD EAX,0x70
7003239b  50                   PUSH EAX
7003239c  56                   PUSH ESI
7003239d  bf01000000           MOV EDI,0x1
700323a2  e859010000           CALL 0x70032500
700323a7  83c408               ADD ESP,0x8
700323aa  6a01                 PUSH 0x1
700323ac  56                   PUSH ESI
700323ad  ff15c4720370         CALL dword ptr [0x700372c4]
700323b3  8bc7                 MOV EAX,EDI
700323b5  5f                   POP EDI
700323b6  5e                   POP ESI
700323b7  5b                   POP EBX
700323b8  c21000               RET 0x10
700323bb  6a00                 PUSH 0x0
700323bd  bf01000000           MOV EDI,0x1
700323c2  56                   PUSH ESI
700323c3  ff15c4720370         CALL dword ptr [0x700372c4]
700323c9  8bc7                 MOV EAX,EDI
700323cb  5f                   POP EDI
700323cc  5e                   POP ESI
700323cd  5b                   POP EBX
700323ce  c21000               RET 0x10
compiler_data_700323d1:
700323d1  db[15] 

; ==== FUNCTION FUN_700323e0 entry=700323e0 sig=undefined __cdecl FUN_700323e0(HWND param_1, int * param_2)
700323e0  53                   PUSH EBX
700323e1  56                   PUSH ESI
700323e2  57                   PUSH EDI
700323e3  6a04                 PUSH 0x4
700323e5  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
700323e9  6a01                 PUSH 0x1
700323eb  68eb030000           PUSH 0x3eb
700323f0  57                   PUSH EDI
700323f1  e8ca010000           CALL 0x700325c0
700323f6  83c410               ADD ESP,0x10
700323f9  6a1e                 PUSH 0x1e
700323fb  6a10                 PUSH 0x10
700323fd  68e8030000           PUSH 0x3e8
70032402  57                   PUSH EDI
70032403  e8b8010000           CALL 0x700325c0
70032408  83c410               ADD ESP,0x10
7003240b  6a22                 PUSH 0x22
7003240d  6a20                 PUSH 0x20
7003240f  68e9030000           PUSH 0x3e9
70032414  57                   PUSH EDI
70032415  e8a6010000           CALL 0x700325c0
7003241a  83c410               ADD ESP,0x10
7003241d  6a26                 PUSH 0x26
7003241f  6a23                 PUSH 0x23
70032421  68ea030000           PUSH 0x3ea
70032426  57                   PUSH EDI
70032427  e894010000           CALL 0x700325c0
7003242c  83c410               ADD ESP,0x10
7003242f  6a2b                 PUSH 0x2b
70032431  6a27                 PUSH 0x27
70032433  68f1030000           PUSH 0x3f1
70032438  57                   PUSH EDI
70032439  e882010000           CALL 0x700325c0
7003243e  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
70032442  83c410               ADD ESP,0x10
70032445  6a00                 PUSH 0x0
70032447  8b03                 MOV EAX,dword ptr [EBX]
70032449  50                   PUSH EAX
7003244a  6a10                 PUSH 0x10
7003244c  6810600370           PUSH 0x70036010
70032451  e8da010000           CALL 0x70032630
70032456  83c40c               ADD ESP,0xc
70032459  8b35a4720370         MOV ESI,dword ptr [0x700372a4]
7003245f  50                   PUSH EAX
70032460  684e010000           PUSH 0x14e
70032465  68eb030000           PUSH 0x3eb
7003246a  57                   PUSH EDI
7003246b  ffd6                 CALL ESI
7003246d  6a00                 PUSH 0x0
7003246f  8b4304               MOV EAX,dword ptr [EBX + 0x4]
70032472  50                   PUSH EAX
70032473  6a3c                 PUSH 0x3c
70032475  6820600370           PUSH 0x70036020
7003247a  e8b1010000           CALL 0x70032630
7003247f  83c40c               ADD ESP,0xc
70032482  50                   PUSH EAX
70032483  684e010000           PUSH 0x14e
70032488  68e8030000           PUSH 0x3e8
7003248d  57                   PUSH EDI
7003248e  ffd6                 CALL ESI
70032490  6a00                 PUSH 0x0
70032492  8b4308               MOV EAX,dword ptr [EBX + 0x8]
70032495  50                   PUSH EAX
70032496  6a0c                 PUSH 0xc
70032498  6860600370           PUSH 0x70036060
7003249d  e88e010000           CALL 0x70032630
700324a2  83c40c               ADD ESP,0xc
700324a5  50                   PUSH EAX
700324a6  684e010000           PUSH 0x14e
700324ab  68e9030000           PUSH 0x3e9
700324b0  57                   PUSH EDI
700324b1  ffd6                 CALL ESI
700324b3  6a00                 PUSH 0x0
700324b5  8b430c               MOV EAX,dword ptr [EBX + 0xc]
700324b8  50                   PUSH EAX
700324b9  6a10                 PUSH 0x10
700324bb  6870600370           PUSH 0x70036070
700324c0  e86b010000           CALL 0x70032630
700324c5  83c40c               ADD ESP,0xc
700324c8  50                   PUSH EAX
700324c9  684e010000           PUSH 0x14e
700324ce  68ea030000           PUSH 0x3ea
700324d3  57                   PUSH EDI
700324d4  ffd6                 CALL ESI
700324d6  6a00                 PUSH 0x0
700324d8  8b4310               MOV EAX,dword ptr [EBX + 0x10]
700324db  50                   PUSH EAX
700324dc  6a14                 PUSH 0x14
700324de  6880600370           PUSH 0x70036080
700324e3  e848010000           CALL 0x70032630
700324e8  83c40c               ADD ESP,0xc
700324eb  50                   PUSH EAX
700324ec  684e010000           PUSH 0x14e
700324f1  68f1030000           PUSH 0x3f1
700324f6  57                   PUSH EDI
700324f7  ffd6                 CALL ESI
700324f9  5f                   POP EDI
700324fa  5e                   POP ESI
700324fb  5b                   POP EBX
700324fc  c3                   RET
compiler_data_700324fd:
700324fd  db[3] 

; ==== FUNCTION FUN_70032500 entry=70032500 sig=undefined __cdecl FUN_70032500(HWND param_1, undefined4 * param_2)
70032500  53                   PUSH EBX
70032501  56                   PUSH ESI
70032502  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
70032506  57                   PUSH EDI
70032507  6a00                 PUSH 0x0
70032509  8b35a4720370         MOV ESI,dword ptr [0x700372a4]
7003250f  6a00                 PUSH 0x0
70032511  6847010000           PUSH 0x147
70032516  68eb030000           PUSH 0x3eb
7003251b  53                   PUSH EBX
7003251c  ffd6                 CALL ESI
7003251e  83f8ff               CMP EAX,-0x1
70032521  0f848d000000         JZ 0x700325b4
70032527  8b048510600370       MOV EAX,dword ptr [EAX*0x4 + 0x70036010]
7003252e  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
70032532  6a00                 PUSH 0x0
70032534  6a00                 PUSH 0x0
70032536  6847010000           PUSH 0x147
7003253b  8907                 MOV dword ptr [EDI],EAX
7003253d  68e8030000           PUSH 0x3e8
70032542  53                   PUSH EBX
70032543  ffd6                 CALL ESI
70032545  83f8ff               CMP EAX,-0x1
70032548  746a                 JZ 0x700325b4
7003254a  8b048520600370       MOV EAX,dword ptr [EAX*0x4 + 0x70036020]
70032551  6a00                 PUSH 0x0
70032553  6a00                 PUSH 0x0
70032555  894704               MOV dword ptr [EDI + 0x4],EAX
70032558  6847010000           PUSH 0x147
7003255d  68e9030000           PUSH 0x3e9
70032562  53                   PUSH EBX
70032563  ffd6                 CALL ESI
70032565  83f8ff               CMP EAX,-0x1
70032568  744a                 JZ 0x700325b4
7003256a  8b048560600370       MOV EAX,dword ptr [EAX*0x4 + 0x70036060]
70032571  6a00                 PUSH 0x0
70032573  6a00                 PUSH 0x0
70032575  894708               MOV dword ptr [EDI + 0x8],EAX
70032578  6847010000           PUSH 0x147
7003257d  68ea030000           PUSH 0x3ea
70032582  53                   PUSH EBX
70032583  ffd6                 CALL ESI
70032585  83f8ff               CMP EAX,-0x1
70032588  742a                 JZ 0x700325b4
7003258a  8b048570600370       MOV EAX,dword ptr [EAX*0x4 + 0x70036070]
70032591  6a00                 PUSH 0x0
70032593  6a00                 PUSH 0x0
70032595  89470c               MOV dword ptr [EDI + 0xc],EAX
70032598  6847010000           PUSH 0x147
7003259d  68f1030000           PUSH 0x3f1
700325a2  53                   PUSH EBX
700325a3  ffd6                 CALL ESI
700325a5  83f8ff               CMP EAX,-0x1
700325a8  740a                 JZ 0x700325b4
700325aa  8b048580600370       MOV EAX,dword ptr [EAX*0x4 + 0x70036080]
700325b1  894710               MOV dword ptr [EDI + 0x10],EAX
700325b4  5f                   POP EDI
700325b5  5e                   POP ESI
700325b6  5b                   POP EBX
700325b7  c3                   RET
compiler_data_700325b8:
700325b8  db[8] 

; ==== FUNCTION FUN_700325c0 entry=700325c0 sig=undefined __cdecl FUN_700325c0(HWND param_1, int param_2, UINT param_3, int param_4)
700325c0  81ecc8000000         SUB ESP,0xc8
700325c6  53                   PUSH EBX
700325c7  56                   PUSH ESI
700325c8  8b9c24e0000000       MOV EBX,dword ptr [ESP + 0xe0]
700325cf  57                   PUSH EDI
700325d0  55                   PUSH EBP
700325d1  8bac24e4000000       MOV EBP,dword ptr [ESP + 0xe4]
700325d8  3bdd                 CMP EBX,EBP
700325da  7c43                 JL 0x7003261f
700325dc  8bb424dc000000       MOV ESI,dword ptr [ESP + 0xdc]
700325e3  8bbc24e0000000       MOV EDI,dword ptr [ESP + 0xe0]
700325ea  8d442410             LEA EAX,[ESP + 0x10]
700325ee  68c8000000           PUSH 0xc8
700325f3  50                   PUSH EAX
700325f4  8b0d04600370         MOV ECX,dword ptr [0x70036004]
700325fa  55                   PUSH EBP
700325fb  51                   PUSH ECX
700325fc  ff15a0720370         CALL dword ptr [0x700372a0]
70032602  85c0                 TEST EAX,EAX
70032604  7414                 JZ 0x7003261a
70032606  8d442410             LEA EAX,[ESP + 0x10]
7003260a  50                   PUSH EAX
7003260b  6a00                 PUSH 0x0
7003260d  6843010000           PUSH 0x143
70032612  57                   PUSH EDI
70032613  56                   PUSH ESI
70032614  ff15a4720370         CALL dword ptr [0x700372a4]
7003261a  45                   INC EBP
7003261b  3beb                 CMP EBP,EBX
7003261d  7ecb                 JLE 0x700325ea
7003261f  5d                   POP EBP
70032620  5f                   POP EDI
70032621  5e                   POP ESI
70032622  5b                   POP EBX
70032623  81c4c8000000         ADD ESP,0xc8
70032629  c3                   RET
compiler_data_7003262a:
7003262a  db[6] 

; ==== FUNCTION FUN_70032630 entry=70032630 sig=int __cdecl FUN_70032630(int * param_1, uint param_2, int param_3)
70032630  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
70032634  53                   PUSH EBX
70032635  c1e902               SHR ECX,0x2
70032638  56                   PUSH ESI
70032639  33c0                 XOR EAX,EAX
7003263b  85c9                 TEST ECX,ECX
7003263d  7e16                 JLE 0x70032655
7003263f  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
70032643  8b542414             MOV EDX,dword ptr [ESP + 0x14]
70032647  8b1e                 MOV EBX,dword ptr [ESI]
70032649  3bda                 CMP EBX,EDX
7003264b  740d                 JZ 0x7003265a
7003264d  83c604               ADD ESI,0x4
70032650  40                   INC EAX
70032651  3bc1                 CMP EAX,ECX
70032653  7cf2                 JL 0x70032647
70032655  b8ffffffff           MOV EAX,0xffffffff
7003265a  5e                   POP ESI
7003265b  5b                   POP EBX
7003265c  c3                   RET
compiler_data_7003265d:
7003265d  db[3] 

; ==== FUNCTION FUN_70032660 entry=70032660 sig=uint __cdecl FUN_70032660(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5)
70032660  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
70032664  83ec04               SUB ESP,0x4
70032667  8d442400             LEA EAX,[ESP]
7003266b  53                   PUSH EBX
7003266c  8b542414             MOV EDX,dword ptr [ESP + 0x14]
70032670  56                   PUSH ESI
70032671  50                   PUSH EAX
70032672  51                   PUSH ECX
70032673  52                   PUSH EDX
70032674  6848010000           PUSH 0x148
70032679  e862f1ffff           CALL 0x700317e0
7003267e  83c410               ADD ESP,0x10
70032681  85c0                 TEST EAX,EAX
70032683  0f8ca7000000         JL 0x70032730
70032689  8b442408             MOV EAX,dword ptr [ESP + 0x8]
7003268d  c7404080280370       MOV dword ptr [EAX + 0x40],0x70032880
70032694  8b442408             MOV EAX,dword ptr [ESP + 0x8]
70032698  c74044c0280370       MOV dword ptr [EAX + 0x44],0x700328c0
7003269f  8b442408             MOV EAX,dword ptr [ESP + 0x8]
700326a3  c74048002a0370       MOV dword ptr [EAX + 0x48],0x70032a00
700326aa  8b442408             MOV EAX,dword ptr [ESP + 0x8]
700326ae  c7405c602d0370       MOV dword ptr [EAX + 0x5c],0x70032d60
700326b5  8b442408             MOV EAX,dword ptr [ESP + 0x8]
700326b9  c74064402a0370       MOV dword ptr [EAX + 0x64],0x70032a40
700326c0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
700326c4  c74068e02b0370       MOV dword ptr [EAX + 0x68],0x70032be0
700326cb  8b742408             MOV ESI,dword ptr [ESP + 0x8]
700326cf  a104600370           MOV EAX,[0x70036004]
700326d4  8d4e6c               LEA ECX,[ESI + 0x6c]
700326d7  51                   PUSH ECX
700326d8  56                   PUSH ESI
700326d9  68a0600370           PUSH 0x700360a0
700326de  50                   PUSH EAX
700326df  e86c0e0000           CALL 0x70033550
700326e4  83c410               ADD ESP,0x10
700326e7  85c0                 TEST EAX,EAX
700326e9  7418                 JZ 0x70032703
700326eb  8b442408             MOV EAX,dword ptr [ESP + 0x8]
700326ef  50                   PUSH EAX
700326f0  e88b010000           CALL 0x70032880
700326f5  83c404               ADD ESP,0x4
700326f8  b8fa007788           MOV EAX,0x887700fa
700326fd  5e                   POP ESI
700326fe  5b                   POP EBX
700326ff  83c404               ADD ESP,0x4
70032702  c3                   RET
70032703  8b542410             MOV EDX,dword ptr [ESP + 0x10]
70032707  85d2                 TEST EDX,EDX
70032709  7419                 JZ 0x70032724
7003270b  8b442408             MOV EAX,dword ptr [ESP + 0x8]
7003270f  56                   PUSH ESI
70032710  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
70032714  53                   PUSH EBX
70032715  8b483c               MOV ECX,dword ptr [EAX + 0x3c]
70032718  52                   PUSH EDX
70032719  6840270370           PUSH 0x70032740
7003271e  51                   PUSH ECX
7003271f  8b01                 MOV EAX,dword ptr [ECX]
70032721  ff5014               CALL dword ptr [EAX + 0x14]
70032724  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
70032728  8b442420             MOV EAX,dword ptr [ESP + 0x20]
7003272c  8908                 MOV dword ptr [EAX],ECX
7003272e  33c0                 XOR EAX,EAX
70032730  5e                   POP ESI
70032731  5b                   POP EBX
70032732  83c404               ADD ESP,0x4
70032735  c3                   RET
compiler_data_70032736:
70032736  db[10] 

; ==== FUNCTION FUN_70032740 entry=70032740 sig=undefined4 __stdcall FUN_70032740(char * param_1, uint param_2, LPCWSTR param_3, int param_4)
70032740  8b442404             MOV EAX,dword ptr [ESP + 0x4]
70032744  81ecc8000000         SUB ESP,0xc8
7003274a  b910000000           MOV ECX,0x10
7003274f  90                   NOP
70032750  8b9424d0000000       MOV EDX,dword ptr [ESP + 0xd0]
70032757  56                   PUSH ESI
70032758  57                   PUSH EDI
70032759  8bf0                 MOV ESI,EAX
7003275b  bf60510370           MOV EDI,0x70035160
70032760  f3a6                 CMPSB.REPE ES:EDI,ESI
70032762  7533                 JNZ 0x70032797
70032764  85d2                 TEST EDX,EDX
70032766  742f                 JZ 0x70032797
70032768  81fac7000000         CMP EDX,0xc7
7003276e  7605                 JBE 0x70032775
70032770  bac7000000           MOV EDX,0xc7
70032775  8b8424dc000000       MOV EAX,dword ptr [ESP + 0xdc]
7003277c  52                   PUSH EDX
7003277d  8bb424e4000000       MOV ESI,dword ptr [ESP + 0xe4]
70032784  50                   PUSH EAX
70032785  8d8e80000000         LEA ECX,[ESI + 0x80]
7003278b  51                   PUSH ECX
7003278c  ff15b8710370         CALL dword ptr [0x700371b8]
70032792  e9cf000000           JMP 0x70032866
70032797  bf70510370           MOV EDI,0x70035170
7003279c  b910000000           MOV ECX,0x10
700327a1  8bf0                 MOV ESI,EAX
700327a3  f3a6                 CMPSB.REPE ES:EDI,ESI
700327a5  7534                 JNZ 0x700327db
700327a7  85d2                 TEST EDX,EDX
700327a9  7430                 JZ 0x700327db
700327ab  8b8424dc000000       MOV EAX,dword ptr [ESP + 0xdc]
700327b2  68c8000000           PUSH 0xc8
700327b7  8bb424e4000000       MOV ESI,dword ptr [ESP + 0xe4]
700327be  50                   PUSH EAX
700327bf  8d8e80000000         LEA ECX,[ESI + 0x80]
700327c5  51                   PUSH ECX
700327c6  e8d5180000           CALL 0x700340a0
700327cb  83c40c               ADD ESP,0xc
700327ce  85c0                 TEST EAX,EAX
700327d0  0f8497000000         JZ 0x7003286d
700327d6  e98b000000           JMP 0x70032866
700327db  bf80510370           MOV EDI,0x70035180
700327e0  b910000000           MOV ECX,0x10
700327e5  8bf0                 MOV ESI,EAX
700327e7  f3a6                 CMPSB.REPE ES:EDI,ESI
700327e9  7529                 JNZ 0x70032814
700327eb  85d2                 TEST EDX,EDX
700327ed  7425                 JZ 0x70032814
700327ef  8bb424e0000000       MOV ESI,dword ptr [ESP + 0xe0]
700327f6  8b8c24dc000000       MOV ECX,dword ptr [ESP + 0xdc]
700327fd  8d4678               LEA EAX,[ESI + 0x78]
70032800  8b566c               MOV EDX,dword ptr [ESI + 0x6c]
70032803  50                   PUSH EAX
70032804  51                   PUSH ECX
70032805  52                   PUSH EDX
70032806  e8f5170000           CALL 0x70034000
7003280b  83c40c               ADD ESP,0xc
7003280e  85c0                 TEST EAX,EAX
70032810  755b                 JNZ 0x7003286d
70032812  eb52                 JMP 0x70032866
70032814  bf90510370           MOV EDI,0x70035190
70032819  b910000000           MOV ECX,0x10
7003281e  8bf0                 MOV ESI,EAX
70032820  f3a6                 CMPSB.REPE ES:EDI,ESI
70032822  7549                 JNZ 0x7003286d
70032824  85d2                 TEST EDX,EDX
70032826  7445                 JZ 0x7003286d
70032828  8b8424dc000000       MOV EAX,dword ptr [ESP + 0xdc]
7003282f  68c8000000           PUSH 0xc8
70032834  8d4c240c             LEA ECX,[ESP + 0xc]
70032838  50                   PUSH EAX
70032839  51                   PUSH ECX
7003283a  e861180000           CALL 0x700340a0
7003283f  83c40c               ADD ESP,0xc
70032842  85c0                 TEST EAX,EAX
70032844  7427                 JZ 0x7003286d
70032846  8bb424e0000000       MOV ESI,dword ptr [ESP + 0xe0]
7003284d  8d4c2408             LEA ECX,[ESP + 0x8]
70032851  8d4678               LEA EAX,[ESI + 0x78]
70032854  8b566c               MOV EDX,dword ptr [ESI + 0x6c]
70032857  50                   PUSH EAX
70032858  51                   PUSH ECX
70032859  52                   PUSH EDX
7003285a  e8a1170000           CALL 0x70034000
7003285f  83c40c               ADD ESP,0xc
70032862  85c0                 TEST EAX,EAX
70032864  7507                 JNZ 0x7003286d
70032866  c7467001000000       MOV dword ptr [ESI + 0x70],0x1
7003286d  b801000000           MOV EAX,0x1
70032872  5f                   POP EDI
70032873  5e                   POP ESI
70032874  81c4c8000000         ADD ESP,0xc8
7003287a  c21000               RET 0x10
compiler_data_7003287d:
7003287d  db[3] 

; ==== FUNCTION FUN_70032880 entry=70032880 sig=undefined4 __cdecl FUN_70032880(LPCVOID param_1)
70032880  56                   PUSH ESI
70032881  57                   PUSH EDI
70032882  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
70032886  8b476c               MOV EAX,dword ptr [EDI + 0x6c]
70032889  85c0                 TEST EAX,EAX
7003288b  7409                 JZ 0x70032896
7003288d  50                   PUSH EAX
7003288e  e82d0d0000           CALL 0x700335c0
70032893  83c404               ADD ESP,0x4
70032896  57                   PUSH EDI
70032897  8b35b4710370         MOV ESI,dword ptr [0x700371b4]
7003289d  ffd6                 CALL ESI
7003289f  50                   PUSH EAX
700328a0  ff15b0710370         CALL dword ptr [0x700371b0]
700328a6  57                   PUSH EDI
700328a7  ffd6                 CALL ESI
700328a9  50                   PUSH EAX
700328aa  ff15c0710370         CALL dword ptr [0x700371c0]
700328b0  33c0                 XOR EAX,EAX
700328b2  5f                   POP EDI
700328b3  5e                   POP ESI
700328b4  c3                   RET
compiler_data_700328b5:
700328b5  db[11] 

; ==== FUNCTION FUN_700328c0 entry=700328c0 sig=int __cdecl FUN_700328c0(int param_1, int param_2, int param_3)
700328c0  56                   PUSH ESI
700328c1  57                   PUSH EDI
700328c2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
700328c6  8b466c               MOV EAX,dword ptr [ESI + 0x6c]
700328c9  85c0                 TEST EAX,EAX
700328cb  7508                 JNZ 0x700328d5
700328cd  b857000780           MOV EAX,0x80070057
700328d2  5f                   POP EDI
700328d3  5e                   POP ESI
700328d4  c3                   RET
700328d5  50                   PUSH EAX
700328d6  e8c50f0000           CALL 0x700338a0
700328db  83c404               ADD ESP,0x4
700328de  85c0                 TEST EAX,EAX
700328e0  7405                 JZ 0x700328e7
700328e2  33c0                 XOR EAX,EAX
700328e4  5f                   POP EDI
700328e5  5e                   POP ESI
700328e6  c3                   RET
700328e7  8b442410             MOV EAX,dword ptr [ESP + 0x10]
700328eb  33c9                 XOR ECX,ECX
700328ed  894674               MOV dword ptr [ESI + 0x74],EAX
700328f0  85c0                 TEST EAX,EAX
700328f2  7405                 JZ 0x700328f9
700328f4  b901000000           MOV ECX,0x1
700328f9  8b4670               MOV EAX,dword ptr [ESI + 0x70]
700328fc  85c0                 TEST EAX,EAX
700328fe  7403                 JZ 0x70032903
70032900  83c902               OR ECX,0x2
70032903  8b442414             MOV EAX,dword ptr [ESP + 0x14]
70032907  85c0                 TEST EAX,EAX
70032909  7403                 JZ 0x7003290e
7003290b  83c904               OR ECX,0x4
7003290e  33ff                 XOR EDI,EDI
70032910  83f907               CMP ECX,0x7
70032913  0f87c0000000         JA 0x700329d9
switchD_70032919::switchD:
70032919  ff248de0290370       JMP dword ptr [ECX*0x4 + 0x700329e0]
switchD_70032919::caseD_0:
70032920  56                   PUSH ESI
70032921  ff15b8720370         CALL dword ptr [0x700372b8]
70032927  50                   PUSH EAX
70032928  a104600370           MOV EAX,[0x70036004]
7003292d  50                   PUSH EAX
7003292e  e85d040000           CALL 0x70032d90
70032933  83c40c               ADD ESP,0xc
70032936  85c0                 TEST EAX,EAX
70032938  7468                 JZ 0x700329a2
7003293a  c7467001000000       MOV dword ptr [ESI + 0x70],0x1
70032941  8bc7                 MOV EAX,EDI
70032943  5f                   POP EDI
70032944  5e                   POP ESI
70032945  c3                   RET
switchD_70032919::caseD_1:
70032946  56                   PUSH ESI
70032947  ff15b8720370         CALL dword ptr [0x700372b8]
7003294d  50                   PUSH EAX
7003294e  a104600370           MOV EAX,[0x70036004]
70032953  50                   PUSH EAX
70032954  e847060000           CALL 0x70032fa0
70032959  83c40c               ADD ESP,0xc
7003295c  85c0                 TEST EAX,EAX
7003295e  7442                 JZ 0x700329a2
70032960  c7467001000000       MOV dword ptr [ESI + 0x70],0x1
70032967  8bc7                 MOV EAX,EDI
70032969  5f                   POP EDI
7003296a  5e                   POP ESI
7003296b  c3                   RET
switchD_70032919::caseD_2:
7003296c  56                   PUSH ESI
7003296d  ff15b8720370         CALL dword ptr [0x700372b8]
70032973  50                   PUSH EAX
70032974  a104600370           MOV EAX,[0x70036004]
70032979  50                   PUSH EAX
7003297a  e8f1050000           CALL 0x70032f70
7003297f  83c40c               ADD ESP,0xc
70032982  85c0                 TEST EAX,EAX
70032984  7553                 JNZ 0x700329d9
70032986  eb1a                 JMP 0x700329a2
switchD_70032919::caseD_3:
70032988  56                   PUSH ESI
70032989  ff15b8720370         CALL dword ptr [0x700372b8]
7003298f  50                   PUSH EAX
70032990  a104600370           MOV EAX,[0x70036004]
70032995  50                   PUSH EAX
70032996  e855070000           CALL 0x700330f0
7003299b  83c40c               ADD ESP,0xc
7003299e  85c0                 TEST EAX,EAX
700329a0  7537                 JNZ 0x700329d9
700329a2  56                   PUSH ESI
700329a3  e858000000           CALL 0x70032a00
700329a8  83c404               ADD ESP,0x4
700329ab  b818017788           MOV EAX,0x88770118
700329b0  5f                   POP EDI
700329b1  5e                   POP ESI
700329b2  c3                   RET
switchD_70032919::caseD_4:
700329b3  bf57000780           MOV EDI,0x80070057
700329b8  8bc7                 MOV EAX,EDI
700329ba  5f                   POP EDI
700329bb  5e                   POP ESI
700329bc  c3                   RET
switchD_70032919::caseD_6:
700329bd  56                   PUSH ESI
700329be  e8fd090000           CALL 0x700333c0
700329c3  83c404               ADD ESP,0x4
700329c6  8bf8                 MOV EDI,EAX
700329c8  8bc7                 MOV EAX,EDI
700329ca  90                   NOP
700329cb  5f                   POP EDI
700329cc  5e                   POP ESI
700329cd  c3                   RET
switchD_70032919::caseD_7:
700329ce  56                   PUSH ESI
700329cf  e85c0a0000           CALL 0x70033430
700329d4  83c404               ADD ESP,0x4
700329d7  8bf8                 MOV EDI,EAX
switchD_70032919::default:
700329d9  8bc7                 MOV EAX,EDI
700329db  5f                   POP EDI
700329dc  5e                   POP ESI
700329dd  c3                   RET
compiler_data_700329de:
700329de  db[2] 
switchD_70032919::switchdataD_700329e0:
700329e0  addr 70032920
700329e4  addr 70032946
700329e8  addr 7003296c
700329ec  addr 70032988
700329f0  addr 700329b3
700329f4  addr 700329b3
700329f8  addr 700329bd
700329fc  addr 700329ce

; ==== FUNCTION FUN_70032a00 entry=70032a00 sig=undefined4 __cdecl FUN_70032a00(int param_1)
70032a00  8b442404             MOV EAX,dword ptr [ESP + 0x4]
70032a04  56                   PUSH ESI
70032a05  8b706c               MOV ESI,dword ptr [EAX + 0x6c]
70032a08  85f6                 TEST ESI,ESI
70032a0a  7507                 JNZ 0x70032a13
70032a0c  b857000780           MOV EAX,0x80070057
70032a11  5e                   POP ESI
70032a12  c3                   RET
70032a13  56                   PUSH ESI
70032a14  e8970d0000           CALL 0x700337b0
70032a19  83c404               ADD ESP,0x4
70032a1c  56                   PUSH ESI
70032a1d  e83e0e0000           CALL 0x70033860
70032a22  83c404               ADD ESP,0x4
70032a25  56                   PUSH ESI
70032a26  e8c50c0000           CALL 0x700336f0
70032a2b  83c404               ADD ESP,0x4
70032a2e  33c0                 XOR EAX,EAX
70032a30  5e                   POP ESI
70032a31  c3                   RET
compiler_data_70032a32:
70032a32  db[14] 

; ==== FUNCTION FUN_70032a40 entry=70032a40 sig=undefined4 __cdecl FUN_70032a40(int param_1, uint param_2, undefined4 param_3, undefined4 param_4)
70032a40  81ecd8010000         SUB ESP,0x1d8
70032a46  53                   PUSH EBX
70032a47  56                   PUSH ESI
70032a48  8bb424e4010000       MOV ESI,dword ptr [ESP + 0x1e4]
70032a4f  57                   PUSH EDI
70032a50  55                   PUSH EBP
70032a51  90                   NOP
70032a52  8b4e70               MOV ECX,dword ptr [ESI + 0x70]
70032a55  8b466c               MOV EAX,dword ptr [ESI + 0x6c]
70032a58  85c9                 TEST ECX,ECX
70032a5a  7510                 JNZ 0x70032a6c
70032a5c  b8fa007788           MOV EAX,0x887700fa
70032a61  5d                   POP EBP
70032a62  5f                   POP EDI
70032a63  5e                   POP ESI
70032a64  5b                   POP EBX
70032a65  81c4d8010000         ADD ESP,0x1d8
70032a6b  c3                   RET
70032a6c  85c0                 TEST EAX,EAX
70032a6e  7510                 JNZ 0x70032a80
70032a70  b8fa007788           MOV EAX,0x887700fa
70032a75  5d                   POP EBP
70032a76  5f                   POP EDI
70032a77  5e                   POP ESI
70032a78  5b                   POP EBX
70032a79  81c4d8010000         ADD ESP,0x1d8
70032a7f  c3                   RET
70032a80  50                   PUSH EAX
70032a81  e81a0e0000           CALL 0x700338a0
70032a86  83c404               ADD ESP,0x4
70032a89  85c0                 TEST EAX,EAX
70032a8b  7510                 JNZ 0x70032a9d
70032a8d  b8fa007788           MOV EAX,0x887700fa
70032a92  5d                   POP EBP
70032a93  5f                   POP EDI
70032a94  5e                   POP ESI
70032a95  5b                   POP EBX
70032a96  81c4d8010000         ADD ESP,0x1d8
70032a9c  c3                   RET
70032a9d  8b4674               MOV EAX,dword ptr [ESI + 0x74]
70032aa0  85c0                 TEST EAX,EAX
70032aa2  7410                 JZ 0x70032ab4
70032aa4  b8fa007788           MOV EAX,0x887700fa
70032aa9  5d                   POP EBP
70032aaa  5f                   POP EDI
70032aab  5e                   POP ESI
70032aac  5b                   POP EBX
70032aad  81c4d8010000         ADD ESP,0x1d8
70032ab3  c3                   RET
70032ab4  8b8424f0010000       MOV EAX,dword ptr [ESP + 0x1f0]
70032abb  a808                 TEST AL,0x8
70032abd  7410                 JZ 0x70032acf
70032abf  b8fa007788           MOV EAX,0x887700fa
70032ac4  5d                   POP EBP
70032ac5  5f                   POP EDI
70032ac6  5e                   POP ESI
70032ac7  5b                   POP EBX
70032ac8  81c4d8010000         ADD ESP,0x1d8
70032ace  c3                   RET
70032acf  8dbe80000000         LEA EDI,[ESI + 0x80]
70032ad5  68c8000000           PUSH 0xc8
70032ada  8d44245c             LEA EAX,[ESP + 0x5c]
70032ade  57                   PUSH EDI
70032adf  50                   PUSH EAX
70032ae0  e8fb150000           CALL 0x700340e0
70032ae5  83c40c               ADD ESP,0xc
70032ae8  85c0                 TEST EAX,EAX
70032aea  7510                 JNZ 0x70032afc
70032aec  b805400080           MOV EAX,0x80004005
70032af1  5d                   POP EBP
70032af2  5f                   POP EDI
70032af3  5e                   POP ESI
70032af4  5b                   POP EBX
70032af5  81c4d8010000         ADD ESP,0x1d8
70032afb  c3                   RET
70032afc  a140510370           MOV EAX,[0x70035140]
70032b01  8b1d44510370         MOV EBX,dword ptr [0x70035144]
70032b07  8b2d48510370         MOV EBP,dword ptr [0x70035148]
70032b0d  89442410             MOV dword ptr [ESP + 0x10],EAX
70032b11  a14c510370           MOV EAX,[0x7003514c]
70032b16  895c2414             MOV dword ptr [ESP + 0x14],EBX
70032b1a  896c2418             MOV dword ptr [ESP + 0x18],EBP
70032b1e  ba40510370           MOV EDX,0x70035140
70032b23  8944241c             MOV dword ptr [ESP + 0x1c],EAX
70032b27  8d4c2410             LEA ECX,[ESP + 0x10]
70032b2b  a160510370           MOV EAX,[0x70035160]
70032b30  ba60510370           MOV EDX,0x70035160
70032b35  89442428             MOV dword ptr [ESP + 0x28],EAX
70032b39  8d4c2428             LEA ECX,[ESP + 0x28]
70032b3d  8b5a04               MOV EBX,dword ptr [EDX + 0x4]
70032b40  8b6a08               MOV EBP,dword ptr [EDX + 0x8]
70032b43  8b420c               MOV EAX,dword ptr [EDX + 0xc]
70032b46  57                   PUSH EDI
70032b47  c744242410000000     MOV dword ptr [ESP + 0x24],0x10
70032b4f  c7442428f0510370     MOV dword ptr [ESP + 0x28],0x700351f0
70032b57  895904               MOV dword ptr [ECX + 0x4],EBX
70032b5a  8b1d1c720370         MOV EBX,dword ptr [0x7003721c]
70032b60  896908               MOV dword ptr [ECX + 0x8],EBP
70032b63  89410c               MOV dword ptr [ECX + 0xc],EAX
70032b66  ffd3                 CALL EBX
70032b68  40                   INC EAX
70032b69  ba70510370           MOV EDX,0x70035170
70032b6e  8d4c2440             LEA ECX,[ESP + 0x40]
70032b72  89442438             MOV dword ptr [ESP + 0x38],EAX
70032b76  8b02                 MOV EAX,dword ptr [EDX]
70032b78  8b6a04               MOV EBP,dword ptr [EDX + 0x4]
70032b7b  897c243c             MOV dword ptr [ESP + 0x3c],EDI
70032b7f  8901                 MOV dword ptr [ECX],EAX
70032b81  8b4208               MOV EAX,dword ptr [EDX + 0x8]
70032b84  57                   PUSH EDI
70032b85  8b520c               MOV EDX,dword ptr [EDX + 0xc]
70032b88  896904               MOV dword ptr [ECX + 0x4],EBP
70032b8b  894108               MOV dword ptr [ECX + 0x8],EAX
70032b8e  89510c               MOV dword ptr [ECX + 0xc],EDX
70032b91  ffd3                 CALL EBX
70032b93  8d0c4502000000       LEA ECX,[EAX*0x2 + 0x2]
70032b9a  8d542458             LEA EDX,[ESP + 0x58]
70032b9e  8b8424f8010000       MOV EAX,dword ptr [ESP + 0x1f8]
70032ba5  894c2450             MOV dword ptr [ESP + 0x50],ECX
70032ba9  8b4e3c               MOV ECX,dword ptr [ESI + 0x3c]
70032bac  50                   PUSH EAX
70032bad  8d5c2414             LEA EBX,[ESP + 0x14]
70032bb1  89542458             MOV dword ptr [ESP + 0x58],EDX
70032bb5  8b9424f8010000       MOV EDX,dword ptr [ESP + 0x1f8]
70032bbc  8b01                 MOV EAX,dword ptr [ECX]
70032bbe  52                   PUSH EDX
70032bbf  6a03                 PUSH 0x3
70032bc1  53                   PUSH EBX
70032bc2  51                   PUSH ECX
70032bc3  ff502c               CALL dword ptr [EAX + 0x2c]
70032bc6  5d                   POP EBP
70032bc7  5f                   POP EDI
70032bc8  5e                   POP ESI
70032bc9  5b                   POP EBX
70032bca  81c4d8010000         ADD ESP,0x1d8
70032bd0  c3                   RET
compiler_data_70032bd1:
70032bd1  db[15] 

; ==== FUNCTION FUN_70032be0 entry=70032be0 sig=undefined4 __cdecl FUN_70032be0(int param_1)
70032be0  83ec48               SUB ESP,0x48
70032be3  53                   PUSH EBX
70032be4  56                   PUSH ESI
70032be5  8b742454             MOV ESI,dword ptr [ESP + 0x54]
70032be9  57                   PUSH EDI
70032bea  55                   PUSH EBP
70032beb  8b7e6c               MOV EDI,dword ptr [ESI + 0x6c]
70032bee  85ff                 TEST EDI,EDI
70032bf0  750d                 JNZ 0x70032bff
70032bf2  b8fa007788           MOV EAX,0x887700fa
70032bf7  5d                   POP EBP
70032bf8  5f                   POP EDI
70032bf9  5e                   POP ESI
70032bfa  5b                   POP EBX
70032bfb  83c448               ADD ESP,0x48
70032bfe  c3                   RET
70032bff  8d442410             LEA EAX,[ESP + 0x10]
70032c03  6a48                 PUSH 0x48
70032c05  50                   PUSH EAX
FUN_70032be0::override::prt_70032c06_bc7c0d45:
70032c06  ff15c4710370         CALL dword ptr [0x700371c4]
70032c0c  a140510370           MOV EAX,[0x70035140]
70032c11  8b1d44510370         MOV EBX,dword ptr [0x70035144]
70032c17  8b2d48510370         MOV EBP,dword ptr [0x70035148]
70032c1d  89442410             MOV dword ptr [ESP + 0x10],EAX
70032c21  a14c510370           MOV EAX,[0x7003514c]
70032c26  895c2414             MOV dword ptr [ESP + 0x14],EBX
70032c2a  896c2418             MOV dword ptr [ESP + 0x18],EBP
70032c2e  ba40510370           MOV EDX,0x70035140
70032c33  8944241c             MOV dword ptr [ESP + 0x1c],EAX
70032c37  8d4c2410             LEA ECX,[ESP + 0x10]
70032c3b  a180510370           MOV EAX,[0x70035180]
70032c40  ba80510370           MOV EDX,0x70035180
70032c45  89442428             MOV dword ptr [ESP + 0x28],EAX
70032c49  8d4c2428             LEA ECX,[ESP + 0x28]
70032c4d  8b5a04               MOV EBX,dword ptr [EDX + 0x4]
70032c50  8b6a08               MOV EBP,dword ptr [EDX + 0x8]
70032c53  8b420c               MOV EAX,dword ptr [EDX + 0xc]
70032c56  895904               MOV dword ptr [ECX + 0x4],EBX
70032c59  8d54243c             LEA EDX,[ESP + 0x3c]
70032c5d  896908               MOV dword ptr [ECX + 0x8],EBP
70032c60  c744242010000000     MOV dword ptr [ESP + 0x20],0x10
70032c68  c7442424f0510370     MOV dword ptr [ESP + 0x24],0x700351f0
70032c70  89410c               MOV dword ptr [ECX + 0xc],EAX
70032c73  8d4c2438             LEA ECX,[ESP + 0x38]
70032c77  51                   PUSH ECX
70032c78  52                   PUSH EDX
70032c79  6a01                 PUSH 0x1
70032c7b  57                   PUSH EDI
70032c7c  e8bf110000           CALL 0x70033e40
70032c81  83c410               ADD ESP,0x10
70032c84  85c0                 TEST EAX,EAX
70032c86  7407                 JZ 0x70032c8f
70032c88  bf0e000780           MOV EDI,0x8007000e
70032c8d  eb69                 JMP 0x70032cf8
70032c8f  a190510370           MOV EAX,[0x70035190]
70032c94  8b1d94510370         MOV EBX,dword ptr [0x70035194]
70032c9a  8b2d98510370         MOV EBP,dword ptr [0x70035198]
70032ca0  89442440             MOV dword ptr [ESP + 0x40],EAX
70032ca4  a19c510370           MOV EAX,[0x7003519c]
70032ca9  895c2444             MOV dword ptr [ESP + 0x44],EBX
70032cad  896c2448             MOV dword ptr [ESP + 0x48],EBP
70032cb1  ba90510370           MOV EDX,0x70035190
70032cb6  8944244c             MOV dword ptr [ESP + 0x4c],EAX
70032cba  8d4c2440             LEA ECX,[ESP + 0x40]
70032cbe  8d4c2450             LEA ECX,[ESP + 0x50]
70032cc2  8d542454             LEA EDX,[ESP + 0x54]
70032cc6  51                   PUSH ECX
70032cc7  52                   PUSH EDX
70032cc8  6a00                 PUSH 0x0
70032cca  57                   PUSH EDI
70032ccb  bf0e000780           MOV EDI,0x8007000e
70032cd0  e86b110000           CALL 0x70033e40
70032cd5  83c410               ADD ESP,0x10
70032cd8  85c0                 TEST EAX,EAX
70032cda  751c                 JNZ 0x70032cf8
70032cdc  8b4e3c               MOV ECX,dword ptr [ESI + 0x3c]
70032cdf  8b442464             MOV EAX,dword ptr [ESP + 0x64]
70032ce3  8b542460             MOV EDX,dword ptr [ESP + 0x60]
70032ce7  50                   PUSH EAX
70032ce8  8d5c2414             LEA EBX,[ESP + 0x14]
70032cec  52                   PUSH EDX
70032ced  6a03                 PUSH 0x3
70032cef  8b01                 MOV EAX,dword ptr [ECX]
70032cf1  53                   PUSH EBX
70032cf2  51                   PUSH ECX
70032cf3  ff502c               CALL dword ptr [EAX + 0x2c]
70032cf6  8bf8                 MOV EDI,EAX
70032cf8  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
70032cfc  85c0                 TEST EAX,EAX
70032cfe  7424                 JZ 0x70032d24
70032d00  50                   PUSH EAX
70032d01  8b35b4710370         MOV ESI,dword ptr [0x700371b4]
70032d07  ffd6                 CALL ESI
70032d09  50                   PUSH EAX
70032d0a  8b1db0710370         MOV EBX,dword ptr [0x700371b0]
70032d10  ffd3                 CALL EBX
70032d12  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
70032d16  50                   PUSH EAX
70032d17  ffd6                 CALL ESI
70032d19  50                   PUSH EAX
70032d1a  8b2dc0710370         MOV EBP,dword ptr [0x700371c0]
70032d20  ffd5                 CALL EBP
70032d22  eb12                 JMP 0x70032d36
70032d24  8b35b4710370         MOV ESI,dword ptr [0x700371b4]
70032d2a  8b1db0710370         MOV EBX,dword ptr [0x700371b0]
70032d30  8b2dc0710370         MOV EBP,dword ptr [0x700371c0]
70032d36  8b442454             MOV EAX,dword ptr [ESP + 0x54]
70032d3a  85c0                 TEST EAX,EAX
70032d3c  7410                 JZ 0x70032d4e
70032d3e  50                   PUSH EAX
70032d3f  ffd6                 CALL ESI
70032d41  50                   PUSH EAX
70032d42  ffd3                 CALL EBX
70032d44  8b442454             MOV EAX,dword ptr [ESP + 0x54]
70032d48  50                   PUSH EAX
70032d49  ffd6                 CALL ESI
70032d4b  50                   PUSH EAX
70032d4c  ffd5                 CALL EBP
70032d4e  8bc7                 MOV EAX,EDI
70032d50  5d                   POP EBP
70032d51  5f                   POP EDI
70032d52  5e                   POP ESI
70032d53  5b                   POP EBX
70032d54  83c448               ADD ESP,0x48
70032d57  c3                   RET
compiler_data_70032d58:
70032d58  db[8] 

; ==== FUNCTION FUN_70032d60 entry=70032d60 sig=uint __cdecl FUN_70032d60(int param_1, undefined4 * param_2)
70032d60  8b442408             MOV EAX,dword ptr [ESP + 0x8]
70032d64  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
70032d68  50                   PUSH EAX
70032d69  8b516c               MOV EDX,dword ptr [ECX + 0x6c]
70032d6c  52                   PUSH EDX
70032d6d  e87e0e0000           CALL 0x70033bf0
70032d72  83c408               ADD ESP,0x8
70032d75  83f801               CMP EAX,0x1
70032d78  b800000000           MOV EAX,0x0
70032d7d  83d0ff               ADC EAX,-0x1
70032d80  25fa007788           AND EAX,0x887700fa
70032d85  c3                   RET
compiler_data_70032d86:
70032d86  db[10] 

; ==== FUNCTION FUN_70032d90 entry=70032d90 sig=bool __cdecl FUN_70032d90(HINSTANCE param_1, HWND param_2, LPARAM param_3)
70032d90  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
70032d94  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
70032d98  8b542404             MOV EDX,dword ptr [ESP + 0x4]
70032d9c  50                   PUSH EAX
70032d9d  68c02d0370           PUSH 0x70032dc0
70032da2  51                   PUSH ECX
70032da3  6a65                 PUSH 0x65
70032da5  52                   PUSH EDX
70032da6  ff15b4720370         CALL dword ptr [0x700372b4]
70032dac  33c9                 XOR ECX,ECX
70032dae  85c0                 TEST EAX,EAX
70032db0  0f9fc1               SETG CL
70032db3  8bc1                 MOV EAX,ECX
70032db5  c3                   RET
compiler_data_70032db6:
70032db6  db[10] 

; ==== FUNCTION FUN_70032dc0 entry=70032dc0 sig=undefined4 __stdcall FUN_70032dc0(HWND param_1, int param_2, uint param_3, int param_4)
70032dc0  53                   PUSH EBX
70032dc1  56                   PUSH ESI
70032dc2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
70032dc6  57                   PUSH EDI
70032dc7  55                   PUSH EBP
70032dc8  6a08                 PUSH 0x8
70032dca  56                   PUSH ESI
70032dcb  ff15a8720370         CALL dword ptr [0x700372a8]
70032dd1  8bf8                 MOV EDI,EAX
70032dd3  8b442418             MOV EAX,dword ptr [ESP + 0x18]
70032dd7  83f802               CMP EAX,0x2
70032dda  741b                 JZ 0x70032df7
70032ddc  3d10010000           CMP EAX,0x110
70032de1  7426                 JZ 0x70032e09
70032de3  3d11010000           CMP EAX,0x111
70032de8  0f8495000000         JZ 0x70032e83
70032dee  33c0                 XOR EAX,EAX
70032df0  5d                   POP EBP
70032df1  5f                   POP EDI
70032df2  5e                   POP ESI
70032df3  5b                   POP EBX
70032df4  c21000               RET 0x10
70032df7  6a00                 PUSH 0x0
70032df9  56                   PUSH ESI
70032dfa  ff15c4720370         CALL dword ptr [0x700372c4]
70032e00  33c0                 XOR EAX,EAX
70032e02  5d                   POP EBP
70032e03  5f                   POP EDI
70032e04  5e                   POP ESI
70032e05  5b                   POP EBX
70032e06  c21000               RET 0x10
70032e09  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
70032e0d  57                   PUSH EDI
70032e0e  6a08                 PUSH 0x8
70032e10  56                   PUSH ESI
70032e11  ff15ac720370         CALL dword ptr [0x700372ac]
70032e17  56                   PUSH ESI
70032e18  8d9f80000000         LEA EBX,[EDI + 0x80]
70032e1e  ff1594720370         CALL dword ptr [0x70037294]
70032e24  50                   PUSH EAX
70032e25  56                   PUSH ESI
70032e26  e8a5060000           CALL 0x700334d0
70032e2b  83c408               ADD ESP,0x8
70032e2e  53                   PUSH EBX
70032e2f  ff151c720370         CALL dword ptr [0x7003721c]
70032e35  85c0                 TEST EAX,EAX
70032e37  740d                 JZ 0x70032e46
70032e39  53                   PUSH EBX
70032e3a  68f1030000           PUSH 0x3f1
70032e3f  56                   PUSH ESI
70032e40  ff1598720370         CALL dword ptr [0x70037298]
70032e46  8b4778               MOV EAX,dword ptr [EDI + 0x78]
70032e49  8b4f6c               MOV ECX,dword ptr [EDI + 0x6c]
70032e4c  50                   PUSH EAX
70032e4d  68f5030000           PUSH 0x3f5
70032e52  56                   PUSH ESI
70032e53  51                   PUSH ECX
70032e54  e807110000           CALL 0x70033f60
70032e59  83c410               ADD ESP,0x10
70032e5c  56                   PUSH ESI
70032e5d  e8fe050000           CALL 0x70033460
70032e62  83c404               ADD ESP,0x4
70032e65  68f1030000           PUSH 0x3f1
70032e6a  56                   PUSH ESI
70032e6b  ff15b0720370         CALL dword ptr [0x700372b0]
70032e71  50                   PUSH EAX
70032e72  8b2dc8720370         MOV EBP,dword ptr [0x700372c8]
70032e78  ffd5                 CALL EBP
70032e7a  33c0                 XOR EAX,EAX
70032e7c  5d                   POP EBP
70032e7d  5f                   POP EDI
70032e7e  5e                   POP ESI
70032e7f  5b                   POP EBX
70032e80  c21000               RET 0x10
70032e83  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
70032e87  8bc1                 MOV EAX,ECX
70032e89  25ffff0000           AND EAX,0xffff
70032e8e  3df1030000           CMP EAX,0x3f1
70032e93  7f19                 JG 0x70032eae
70032e95  0f8491000000         JZ 0x70032f2c
70032e9b  83f801               CMP EAX,0x1
70032e9e  7422                 JZ 0x70032ec2
70032ea0  83f802               CMP EAX,0x2
70032ea3  7475                 JZ 0x70032f1a
70032ea5  33c0                 XOR EAX,EAX
70032ea7  5d                   POP EBP
70032ea8  5f                   POP EDI
70032ea9  5e                   POP ESI
70032eaa  5b                   POP EBX
70032eab  c21000               RET 0x10
70032eae  3df6030000           CMP EAX,0x3f6
70032eb3  0f8496000000         JZ 0x70032f4f
70032eb9  33c0                 XOR EAX,EAX
70032ebb  5d                   POP EBP
70032ebc  5f                   POP EDI
70032ebd  5e                   POP ESI
70032ebe  5b                   POP EBX
70032ebf  c21000               RET 0x10
70032ec2  68c8000000           PUSH 0xc8
70032ec7  8d8780000000         LEA EAX,[EDI + 0x80]
70032ecd  50                   PUSH EAX
70032ece  68f1030000           PUSH 0x3f1
70032ed3  56                   PUSH ESI
70032ed4  ff159c720370         CALL dword ptr [0x7003729c]
70032eda  6a00                 PUSH 0x0
70032edc  8b2da4720370         MOV EBP,dword ptr [0x700372a4]
70032ee2  6a00                 PUSH 0x0
70032ee4  6847010000           PUSH 0x147
70032ee9  68f5030000           PUSH 0x3f5
70032eee  56                   PUSH ESI
70032eef  ffd5                 CALL EBP
70032ef1  57                   PUSH EDI
70032ef2  894778               MOV dword ptr [EDI + 0x78],EAX
70032ef5  56                   PUSH ESI
70032ef6  a104600370           MOV EAX,[0x70036004]
70032efb  50                   PUSH EAX
70032efc  e86f000000           CALL 0x70032f70
70032f01  83c40c               ADD ESP,0xc
70032f04  85c0                 TEST EAX,EAX
70032f06  7450                 JZ 0x70032f58
70032f08  6a01                 PUSH 0x1
70032f0a  56                   PUSH ESI
70032f0b  ff15c4720370         CALL dword ptr [0x700372c4]
70032f11  33c0                 XOR EAX,EAX
70032f13  5d                   POP EBP
70032f14  5f                   POP EDI
70032f15  5e                   POP ESI
70032f16  5b                   POP EBX
70032f17  c21000               RET 0x10
70032f1a  6a00                 PUSH 0x0
70032f1c  56                   PUSH ESI
70032f1d  ff15c4720370         CALL dword ptr [0x700372c4]
70032f23  33c0                 XOR EAX,EAX
70032f25  5d                   POP EBP
70032f26  5f                   POP EDI
70032f27  5e                   POP ESI
70032f28  5b                   POP EBX
70032f29  c21000               RET 0x10
70032f2c  c1e910               SHR ECX,0x10
70032f2f  81e1ffff0000         AND ECX,0xffff
70032f35  81f900030000         CMP ECX,0x300
70032f3b  751b                 JNZ 0x70032f58
70032f3d  56                   PUSH ESI
70032f3e  e81d050000           CALL 0x70033460
70032f43  83c404               ADD ESP,0x4
70032f46  33c0                 XOR EAX,EAX
70032f48  5d                   POP EBP
70032f49  5f                   POP EDI
70032f4a  5e                   POP ESI
70032f4b  5b                   POP EBX
70032f4c  c21000               RET 0x10
70032f4f  56                   PUSH ESI
70032f50  e84b050000           CALL 0x700334a0
70032f55  83c404               ADD ESP,0x4
70032f58  33c0                 XOR EAX,EAX
70032f5a  5d                   POP EBP
70032f5b  5f                   POP EDI
70032f5c  5e                   POP ESI
70032f5d  5b                   POP EBX
70032f5e  c21000               RET 0x10
compiler_data_70032f61:
70032f61  db[15] 

; ==== FUNCTION FUN_70032f70 entry=70032f70 sig=bool __cdecl FUN_70032f70(HINSTANCE param_1, HWND param_2, LPARAM param_3)
70032f70  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
70032f74  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
70032f78  8b542404             MOV EDX,dword ptr [ESP + 0x4]
70032f7c  50                   PUSH EAX
70032f7d  6820310370           PUSH 0x70033120
70032f82  51                   PUSH ECX
70032f83  6a66                 PUSH 0x66
70032f85  52                   PUSH EDX
70032f86  ff15b4720370         CALL dword ptr [0x700372b4]
70032f8c  33c9                 XOR ECX,ECX
70032f8e  85c0                 TEST EAX,EAX
70032f90  0f9fc1               SETG CL
70032f93  8bc1                 MOV EAX,ECX
70032f95  c3                   RET
compiler_data_70032f96:
70032f96  db[10] 

; ==== FUNCTION FUN_70032fa0 entry=70032fa0 sig=bool __cdecl FUN_70032fa0(HINSTANCE param_1, HWND param_2, LPARAM param_3)
70032fa0  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
70032fa4  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
70032fa8  8b542404             MOV EDX,dword ptr [ESP + 0x4]
70032fac  50                   PUSH EAX
70032fad  68d02f0370           PUSH 0x70032fd0
70032fb2  51                   PUSH ECX
70032fb3  682d010000           PUSH 0x12d
70032fb8  52                   PUSH EDX
70032fb9  ff15b4720370         CALL dword ptr [0x700372b4]
70032fbf  33c9                 XOR ECX,ECX
70032fc1  85c0                 TEST EAX,EAX
70032fc3  0f9fc1               SETG CL
70032fc6  8bc1                 MOV EAX,ECX
70032fc8  c3                   RET
compiler_data_70032fc9:
70032fc9  db[7] 

; ==== FUNCTION FUN_70032fd0 entry=70032fd0 sig=undefined4 __stdcall FUN_70032fd0(HWND param_1, int param_2, short param_3, int param_4)
70032fd0  53                   PUSH EBX
70032fd1  56                   PUSH ESI
70032fd2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
70032fd6  57                   PUSH EDI
70032fd7  55                   PUSH EBP
70032fd8  6a08                 PUSH 0x8
70032fda  56                   PUSH ESI
70032fdb  ff15a8720370         CALL dword ptr [0x700372a8]
70032fe1  8bf8                 MOV EDI,EAX
70032fe3  8b442418             MOV EAX,dword ptr [ESP + 0x18]
70032fe7  83f802               CMP EAX,0x2
70032fea  7417                 JZ 0x70033003
70032fec  3d10010000           CMP EAX,0x110
70032ff1  7422                 JZ 0x70033015
70032ff3  3d11010000           CMP EAX,0x111
70032ff8  746f                 JZ 0x70033069
70032ffa  33c0                 XOR EAX,EAX
70032ffc  5d                   POP EBP
70032ffd  5f                   POP EDI
70032ffe  5e                   POP ESI
70032fff  5b                   POP EBX
70033000  c21000               RET 0x10
70033003  6a00                 PUSH 0x0
70033005  56                   PUSH ESI
70033006  ff15c4720370         CALL dword ptr [0x700372c4]
7003300c  33c0                 XOR EAX,EAX
7003300e  5d                   POP EBP
7003300f  5f                   POP EDI
70033010  5e                   POP ESI
70033011  5b                   POP EBX
70033012  c21000               RET 0x10
70033015  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
70033019  57                   PUSH EDI
7003301a  6a08                 PUSH 0x8
7003301c  56                   PUSH ESI
7003301d  ff15ac720370         CALL dword ptr [0x700372ac]
70033023  56                   PUSH ESI
70033024  ff1594720370         CALL dword ptr [0x70037294]
7003302a  50                   PUSH EAX
7003302b  56                   PUSH ESI
7003302c  e89f040000           CALL 0x700334d0
70033031  83c408               ADD ESP,0x8
70033034  8b4778               MOV EAX,dword ptr [EDI + 0x78]
70033037  8b4f6c               MOV ECX,dword ptr [EDI + 0x6c]
7003303a  90                   NOP
7003303b  50                   PUSH EAX
7003303c  68f5030000           PUSH 0x3f5
70033041  56                   PUSH ESI
70033042  51                   PUSH ECX
70033043  e8180f0000           CALL 0x70033f60
70033048  83c410               ADD ESP,0x10
7003304b  68f5030000           PUSH 0x3f5
70033050  56                   PUSH ESI
70033051  ff15b0720370         CALL dword ptr [0x700372b0]
70033057  50                   PUSH EAX
70033058  8b2dc8720370         MOV EBP,dword ptr [0x700372c8]
7003305e  ffd5                 CALL EBP
70033060  33c0                 XOR EAX,EAX
70033062  5d                   POP EBP
70033063  5f                   POP EDI
70033064  5e                   POP ESI
70033065  5b                   POP EBX
70033066  c21000               RET 0x10
70033069  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
7003306d  25ffff0000           AND EAX,0xffff
70033072  83f801               CMP EAX,0x1
70033075  7415                 JZ 0x7003308c
70033077  83f802               CMP EAX,0x2
7003307a  744e                 JZ 0x700330ca
7003307c  3df6030000           CMP EAX,0x3f6
70033081  7459                 JZ 0x700330dc
70033083  33c0                 XOR EAX,EAX
70033085  5d                   POP EBP
70033086  5f                   POP EDI
70033087  5e                   POP ESI
70033088  5b                   POP EBX
70033089  c21000               RET 0x10
7003308c  6a00                 PUSH 0x0
7003308e  6a00                 PUSH 0x0
70033090  6847010000           PUSH 0x147
70033095  68f5030000           PUSH 0x3f5
7003309a  56                   PUSH ESI
7003309b  ff15a4720370         CALL dword ptr [0x700372a4]
700330a1  57                   PUSH EDI
700330a2  894778               MOV dword ptr [EDI + 0x78],EAX
700330a5  56                   PUSH ESI
700330a6  a104600370           MOV EAX,[0x70036004]
700330ab  50                   PUSH EAX
700330ac  e83f000000           CALL 0x700330f0
700330b1  83c40c               ADD ESP,0xc
700330b4  85c0                 TEST EAX,EAX
700330b6  742d                 JZ 0x700330e5
700330b8  6a01                 PUSH 0x1
700330ba  56                   PUSH ESI
700330bb  ff15c4720370         CALL dword ptr [0x700372c4]
700330c1  33c0                 XOR EAX,EAX
700330c3  5d                   POP EBP
700330c4  5f                   POP EDI
700330c5  5e                   POP ESI
700330c6  5b                   POP EBX
700330c7  c21000               RET 0x10
700330ca  6a00                 PUSH 0x0
700330cc  56                   PUSH ESI
700330cd  ff15c4720370         CALL dword ptr [0x700372c4]
700330d3  33c0                 XOR EAX,EAX
700330d5  5d                   POP EBP
700330d6  5f                   POP EDI
700330d7  5e                   POP ESI
700330d8  5b                   POP EBX
700330d9  c21000               RET 0x10
700330dc  56                   PUSH ESI
700330dd  e8be030000           CALL 0x700334a0
700330e2  83c404               ADD ESP,0x4
700330e5  33c0                 XOR EAX,EAX
700330e7  5d                   POP EBP
700330e8  5f                   POP EDI
700330e9  5e                   POP ESI
700330ea  5b                   POP EBX
700330eb  c21000               RET 0x10
compiler_data_700330ee:
700330ee  db[2] 

; ==== FUNCTION FUN_700330f0 entry=700330f0 sig=bool __cdecl FUN_700330f0(HINSTANCE param_1, HWND param_2, LPARAM param_3)
700330f0  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
700330f4  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
700330f8  8b542404             MOV EDX,dword ptr [ESP + 0x4]
700330fc  50                   PUSH EAX
700330fd  6820310370           PUSH 0x70033120
70033102  51                   PUSH ECX
70033103  6a66                 PUSH 0x66
70033105  52                   PUSH EDX
70033106  ff15b4720370         CALL dword ptr [0x700372b4]
7003310c  33c9                 XOR ECX,ECX
7003310e  85c0                 TEST EAX,EAX
70033110  0f9fc1               SETG CL
70033113  8bc1                 MOV EAX,ECX
70033115  c3                   RET
compiler_data_70033116:
70033116  db[10] 

; ==== FUNCTION FUN_70033120 entry=70033120 sig=undefined4 __stdcall FUN_70033120(HWND param_1, uint param_2, ushort param_3, int param_4)
70033120  81ec58020000         SUB ESP,0x258
70033126  53                   PUSH EBX
70033127  56                   PUSH ESI
70033128  8bb42464020000       MOV ESI,dword ptr [ESP + 0x264]
7003312f  57                   PUSH EDI
70033130  55                   PUSH EBP
70033131  6a08                 PUSH 0x8
70033133  56                   PUSH ESI
70033134  ff15a8720370         CALL dword ptr [0x700372a8]
7003313a  8bf8                 MOV EDI,EAX
7003313c  8b842470020000       MOV EAX,dword ptr [ESP + 0x270]
70033143  3d10010000           CMP EAX,0x110
70033148  770c                 JA 0x70033156
7003314a  7449                 JZ 0x70033195
7003314c  83f802               CMP EAX,0x2
7003314f  7420                 JZ 0x70033171
70033151  e94e020000           JMP 0x700333a4
70033156  3d11010000           CMP EAX,0x111
7003315b  0f84c6010000         JZ 0x70033327
70033161  3d13010000           CMP EAX,0x113
70033166  0f84f9010000         JZ 0x70033365
7003316c  e933020000           JMP 0x700333a4
70033171  a19c600370           MOV EAX,[0x7003609c]
70033176  85c0                 TEST EAX,EAX
70033178  0f8426020000         JZ 0x700333a4
7003317e  50                   PUSH EAX
7003317f  56                   PUSH ESI
70033180  ff1590720370         CALL dword ptr [0x70037290]
70033186  c7059c60037000000000 MOV dword ptr [0x7003609c],0x0
70033190  e90f020000           JMP 0x700333a4
70033195  8bbc2478020000       MOV EDI,dword ptr [ESP + 0x278]
7003319c  57                   PUSH EDI
7003319d  6a08                 PUSH 0x8
7003319f  56                   PUSH ESI
700331a0  ff15ac720370         CALL dword ptr [0x700372ac]
700331a6  56                   PUSH ESI
700331a7  ff1594720370         CALL dword ptr [0x70037294]
700331ad  50                   PUSH EAX
700331ae  56                   PUSH ESI
700331af  e81c030000           CALL 0x700334d0
700331b4  83c408               ADD ESP,0x8
700331b7  6a02                 PUSH 0x2
700331b9  56                   PUSH ESI
700331ba  ff15b0720370         CALL dword ptr [0x700372b0]
700331c0  50                   PUSH EAX
700331c1  ff15c8720370         CALL dword ptr [0x700372c8]
700331c7  8b476c               MOV EAX,dword ptr [EDI + 0x6c]
700331ca  8b4804               MOV ECX,dword ptr [EAX + 0x4]
700331cd  85c9                 TEST ECX,ECX
700331cf  7409                 JZ 0x700331da
700331d1  50                   PUSH EAX
700331d2  e819050000           CALL 0x700336f0
700331d7  83c404               ADD ESP,0x4
700331da  8b4778               MOV EAX,dword ptr [EDI + 0x78]
700331dd  8b4f6c               MOV ECX,dword ptr [EDI + 0x6c]
700331e0  50                   PUSH EAX
700331e1  51                   PUSH ECX
700331e2  e839040000           CALL 0x70033620
700331e7  83c408               ADD ESP,0x8
700331ea  85c0                 TEST EAX,EAX
700331ec  7439                 JZ 0x70033227
700331ee  8d442410             LEA EAX,[ESP + 0x10]
700331f2  682c010000           PUSH 0x12c
700331f7  50                   PUSH EAX
700331f8  8b0d04600370         MOV ECX,dword ptr [0x70036004]
700331fe  6a2c                 PUSH 0x2c
70033200  8b2da0720370         MOV EBP,dword ptr [0x700372a0]
70033206  51                   PUSH ECX
70033207  ffd5                 CALL EBP
70033209  85c0                 TEST EAX,EAX
7003320b  0f8493010000         JZ 0x700333a4
70033211  8d442410             LEA EAX,[ESP + 0x10]
70033215  50                   PUSH EAX
70033216  68f9030000           PUSH 0x3f9
7003321b  56                   PUSH ESI
7003321c  ff1598720370         CALL dword ptr [0x70037298]
70033222  e97d010000           JMP 0x700333a4
70033227  8b4774               MOV EAX,dword ptr [EDI + 0x74]
7003322a  85c0                 TEST EAX,EAX
7003322c  7457                 JZ 0x70033285
7003322e  8b4770               MOV EAX,dword ptr [EDI + 0x70]
70033231  85c0                 TEST EAX,EAX
70033233  7409                 JZ 0x7003323e
70033235  6a01                 PUSH 0x1
70033237  56                   PUSH ESI
70033238  ff15c4720370         CALL dword ptr [0x700372c4]
7003323e  8d442410             LEA EAX,[ESP + 0x10]
70033242  682c010000           PUSH 0x12c
70033247  50                   PUSH EAX
70033248  8b0d04600370         MOV ECX,dword ptr [0x70036004]
7003324e  6a2d                 PUSH 0x2d
70033250  8b2da0720370         MOV EBP,dword ptr [0x700372a0]
70033256  51                   PUSH ECX
70033257  ffd5                 CALL EBP
70033259  85c0                 TEST EAX,EAX
7003325b  7411                 JZ 0x7003326e
7003325d  8d442410             LEA EAX,[ESP + 0x10]
70033261  50                   PUSH EAX
70033262  68f9030000           PUSH 0x3f9
70033267  56                   PUSH ESI
70033268  ff1598720370         CALL dword ptr [0x70037298]
7003326e  6a00                 PUSH 0x0
70033270  6a64                 PUSH 0x64
70033272  6a01                 PUSH 0x1
70033274  56                   PUSH ESI
70033275  ff1588720370         CALL dword ptr [0x70037288]
7003327b  a39c600370           MOV [0x7003609c],EAX
70033280  e91f010000           JMP 0x700333a4
70033285  8d84243c010000       LEA EAX,[ESP + 0x13c]
7003328c  682c010000           PUSH 0x12c
70033291  50                   PUSH EAX
70033292  8b0d04600370         MOV ECX,dword ptr [0x70036004]
70033298  6a2e                 PUSH 0x2e
7003329a  8b2da0720370         MOV EBP,dword ptr [0x700372a0]
700332a0  51                   PUSH ECX
700332a1  ffd5                 CALL EBP
700332a3  85c0                 TEST EAX,EAX
700332a5  7433                 JZ 0x700332da
700332a7  8d8780000000         LEA EAX,[EDI + 0x80]
700332ad  8d8c243c010000       LEA ECX,[ESP + 0x13c]
700332b4  8d542410             LEA EDX,[ESP + 0x10]
700332b8  50                   PUSH EAX
700332b9  51                   PUSH ECX
700332ba  52                   PUSH EDX
700332bb  ff158c720370         CALL dword ptr [0x7003728c]
700332c1  8d4c241c             LEA ECX,[ESP + 0x1c]
700332c5  83c40c               ADD ESP,0xc
700332c8  8b1d98720370         MOV EBX,dword ptr [0x70037298]
700332ce  90                   NOP
700332cf  51                   PUSH ECX
700332d0  68f9030000           PUSH 0x3f9
700332d5  56                   PUSH ESI
700332d6  ffd3                 CALL EBX
700332d8  eb06                 JMP 0x700332e0
700332da  8b1d98720370         MOV EBX,dword ptr [0x70037298]
700332e0  8d8780000000         LEA EAX,[EDI + 0x80]
700332e6  8b4f6c               MOV ECX,dword ptr [EDI + 0x6c]
700332e9  50                   PUSH EAX
700332ea  51                   PUSH ECX
700332eb  e830040000           CALL 0x70033720
700332f0  83c408               ADD ESP,0x8
700332f3  85c0                 TEST EAX,EAX
700332f5  0f8d73ffffff         JGE 0x7003326e
700332fb  8d442410             LEA EAX,[ESP + 0x10]
700332ff  682c010000           PUSH 0x12c
70033304  50                   PUSH EAX
70033305  8b0d04600370         MOV ECX,dword ptr [0x70036004]
7003330b  6a2f                 PUSH 0x2f
7003330d  51                   PUSH ECX
7003330e  ffd5                 CALL EBP
70033310  85c0                 TEST EAX,EAX
70033312  0f848c000000         JZ 0x700333a4
70033318  8d442410             LEA EAX,[ESP + 0x10]
7003331c  50                   PUSH EAX
7003331d  68f9030000           PUSH 0x3f9
70033322  56                   PUSH ESI
70033323  ffd3                 CALL EBX
70033325  eb7d                 JMP 0x700333a4
70033327  8b842474020000       MOV EAX,dword ptr [ESP + 0x274]
7003332e  25ffff0000           AND EAX,0xffff
70033333  83f801               CMP EAX,0x1
70033336  7c6c                 JL 0x700333a4
70033338  83f802               CMP EAX,0x2
7003333b  7f67                 JG 0x700333a4
7003333d  8b476c               MOV EAX,dword ptr [EDI + 0x6c]
70033340  50                   PUSH EAX
70033341  e86a040000           CALL 0x700337b0
70033346  83c404               ADD ESP,0x4
70033349  8b476c               MOV EAX,dword ptr [EDI + 0x6c]
7003334c  50                   PUSH EAX
7003334d  e80e050000           CALL 0x70033860
70033352  83c404               ADD ESP,0x4
70033355  8b476c               MOV EAX,dword ptr [EDI + 0x6c]
70033358  50                   PUSH EAX
70033359  e892030000           CALL 0x700336f0
7003335e  83c404               ADD ESP,0x4
70033361  6a00                 PUSH 0x0
70033363  eb38                 JMP 0x7003339d
70033365  8b476c               MOV EAX,dword ptr [EDI + 0x6c]
70033368  50                   PUSH EAX
70033369  e832050000           CALL 0x700338a0
7003336e  83c404               ADD ESP,0x4
70033371  85c0                 TEST EAX,EAX
70033373  742f                 JZ 0x700333a4
70033375  a19c600370           MOV EAX,[0x7003609c]
7003337a  85c0                 TEST EAX,EAX
7003337c  7412                 JZ 0x70033390
7003337e  50                   PUSH EAX
7003337f  56                   PUSH ESI
70033380  ff1590720370         CALL dword ptr [0x70037290]
70033386  c7059c60037000000000 MOV dword ptr [0x7003609c],0x0
70033390  68f4010000           PUSH 0x1f4
70033395  ff1520720370         CALL dword ptr [0x70037220]
7003339b  6a01                 PUSH 0x1
7003339d  56                   PUSH ESI
7003339e  ff15c4720370         CALL dword ptr [0x700372c4]
700333a4  33c0                 XOR EAX,EAX
700333a6  5d                   POP EBP
700333a7  5f                   POP EDI
700333a8  5e                   POP ESI
700333a9  5b                   POP EBX
700333aa  81c458020000         ADD ESP,0x258
700333b0  c21000               RET 0x10
compiler_data_700333b3:
700333b3  db[13] 

; ==== FUNCTION FUN_700333c0 entry=700333c0 sig=int __cdecl FUN_700333c0(int param_1)
700333c0  56                   PUSH ESI
700333c1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
700333c5  8b466c               MOV EAX,dword ptr [ESI + 0x6c]
700333c8  8b4804               MOV ECX,dword ptr [EAX + 0x4]
700333cb  85c9                 TEST ECX,ECX
700333cd  7549                 JNZ 0x70033418
700333cf  8b4e78               MOV ECX,dword ptr [ESI + 0x78]
700333d2  51                   PUSH ECX
700333d3  50                   PUSH EAX
700333d4  e847020000           CALL 0x70033620
700333d9  83c408               ADD ESP,0x8
700333dc  85c0                 TEST EAX,EAX
700333de  7407                 JZ 0x700333e7
700333e0  b8aa007788           MOV EAX,0x887700aa
700333e5  5e                   POP ESI
700333e6  c3                   RET
700333e7  8d8680000000         LEA EAX,[ESI + 0x80]
700333ed  8b4e6c               MOV ECX,dword ptr [ESI + 0x6c]
700333f0  50                   PUSH EAX
700333f1  51                   PUSH ECX
700333f2  e829030000           CALL 0x70033720
700333f7  83c408               ADD ESP,0x8
700333fa  85c0                 TEST EAX,EAX
700333fc  8b466c               MOV EAX,dword ptr [ESI + 0x6c]
700333ff  7d10                 JGE 0x70033411
70033401  50                   PUSH EAX
70033402  e8e9020000           CALL 0x700336f0
70033407  83c404               ADD ESP,0x4
7003340a  b8aa007788           MOV EAX,0x887700aa
7003340f  5e                   POP ESI
70033410  c3                   RET
70033411  c7402000000000       MOV dword ptr [EAX + 0x20],0x0
70033418  8b466c               MOV EAX,dword ptr [ESI + 0x6c]
7003341b  5e                   POP ESI
7003341c  8b4020               MOV EAX,dword ptr [EAX + 0x20]
7003341f  48                   DEC EAX
70033420  83f801               CMP EAX,0x1
70033423  1bc0                 SBB EAX,EAX
70033425  254cffffff           AND EAX,0xffffff4c
7003342a  2da2fe8877           SUB EAX,0x7788fea2
7003342f  c3                   RET

; ==== FUNCTION FUN_70033430 entry=70033430 sig=undefined4 __cdecl FUN_70033430(int param_1)
70033430  8b442404             MOV EAX,dword ptr [ESP + 0x4]
70033434  8b486c               MOV ECX,dword ptr [EAX + 0x6c]
70033437  8b5104               MOV EDX,dword ptr [ECX + 0x4]
7003343a  85d2                 TEST EDX,EDX
7003343c  7517                 JNZ 0x70033455
7003343e  8b4078               MOV EAX,dword ptr [EAX + 0x78]
70033441  50                   PUSH EAX
70033442  51                   PUSH ECX
70033443  e8d8010000           CALL 0x70033620
70033448  83c408               ADD ESP,0x8
7003344b  85c0                 TEST EAX,EAX
7003344d  7406                 JZ 0x70033455
7003344f  b8aa007788           MOV EAX,0x887700aa
70033454  c3                   RET
70033455  33c0                 XOR EAX,EAX
70033457  c3                   RET
compiler_data_70033458:
70033458  db[8] 

; ==== FUNCTION FUN_70033460 entry=70033460 sig=undefined __cdecl FUN_70033460(HWND param_1)
70033460  53                   PUSH EBX
70033461  56                   PUSH ESI
70033462  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
70033466  55                   PUSH EBP
70033467  6a00                 PUSH 0x0
70033469  6a00                 PUSH 0x0
7003346b  6a0e                 PUSH 0xe
7003346d  68f1030000           PUSH 0x3f1
70033472  56                   PUSH ESI
70033473  ff15a4720370         CALL dword ptr [0x700372a4]
70033479  83f801               CMP EAX,0x1
7003347c  1bc0                 SBB EAX,EAX
7003347e  40                   INC EAX
7003347f  50                   PUSH EAX
70033480  6a01                 PUSH 0x1
70033482  56                   PUSH ESI
70033483  ff15b0720370         CALL dword ptr [0x700372b0]
70033489  50                   PUSH EAX
7003348a  8b2d84720370         MOV EBP,dword ptr [0x70037284]
70033490  ffd5                 CALL EBP
70033492  5d                   POP EBP
70033493  5e                   POP ESI
70033494  5b                   POP EBX
70033495  c3                   RET
compiler_data_70033496:
70033496  db[10] 

; ==== FUNCTION FUN_700334a0 entry=700334a0 sig=undefined __cdecl FUN_700334a0(HWND param_1)
700334a0  56                   PUSH ESI
700334a1  6a00                 PUSH 0x0
700334a3  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
700334a7  6a00                 PUSH 0x0
700334a9  6847010000           PUSH 0x147
700334ae  68f5030000           PUSH 0x3f5
700334b3  56                   PUSH ESI
700334b4  ff15a4720370         CALL dword ptr [0x700372a4]
700334ba  83f8ff               CMP EAX,-0x1
700334bd  740c                 JZ 0x700334cb
700334bf  68a8600370           PUSH 0x700360a8
700334c4  56                   PUSH ESI
700334c5  50                   PUSH EAX
700334c6  e83f0c0000           CALL 0x7003410a
700334cb  5e                   POP ESI
700334cc  c3                   RET
compiler_data_700334cd:
700334cd  db[3] 

; ==== FUNCTION FUN_700334d0 entry=700334d0 sig=undefined __cdecl FUN_700334d0(HWND param_1)
700334d0  83ec20               SUB ESP,0x20
700334d3  8d442410             LEA EAX,[ESP + 0x10]
700334d7  53                   PUSH EBX
700334d8  56                   PUSH ESI
700334d9  57                   PUSH EDI
700334da  8b742430             MOV ESI,dword ptr [ESP + 0x30]
700334de  55                   PUSH EBP
700334df  50                   PUSH EAX
700334e0  8b3d74720370         MOV EDI,dword ptr [0x70037274]
700334e6  56                   PUSH ESI
700334e7  ffd7                 CALL EDI
700334e9  ff157c720370         CALL dword ptr [0x7003727c]
700334ef  8d4c2410             LEA ECX,[ESP + 0x10]
700334f3  51                   PUSH ECX
700334f4  50                   PUSH EAX
700334f5  ffd7                 CALL EDI
700334f7  8b442418             MOV EAX,dword ptr [ESP + 0x18]
700334fb  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
700334ff  2bc1                 SUB EAX,ECX
70033501  8b542428             MOV EDX,dword ptr [ESP + 0x28]
70033505  2bc2                 SUB EAX,EDX
70033507  8b5c2420             MOV EBX,dword ptr [ESP + 0x20]
7003350b  03c3                 ADD EAX,EBX
7003350d  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
70033511  99                   CDQ
70033512  2bc2                 SUB EAX,EDX
70033514  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
70033518  d1f8                 SAR EAX,0x1
7003351a  8bc8                 MOV ECX,EAX
7003351c  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
70033520  2bc5                 SUB EAX,EBP
70033522  6a05                 PUSH 0x5
70033524  2bc2                 SUB EAX,EDX
70033526  6a00                 PUSH 0x0
70033528  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
7003352c  6a00                 PUSH 0x0
7003352e  03c2                 ADD EAX,EDX
70033530  99                   CDQ
70033531  2bc2                 SUB EAX,EDX
70033533  d1f8                 SAR EAX,0x1
70033535  50                   PUSH EAX
70033536  51                   PUSH ECX
70033537  6a00                 PUSH 0x0
70033539  56                   PUSH ESI
7003353a  ff1580720370         CALL dword ptr [0x70037280]
70033540  5d                   POP EBP
70033541  5f                   POP EDI
70033542  5e                   POP ESI
70033543  5b                   POP EBX
70033544  83c420               ADD ESP,0x20
70033547  c3                   RET
compiler_data_70033548:
70033548  db[8] 

; ==== FUNCTION FUN_70033550 entry=70033550 sig=LONG __cdecl FUN_70033550(HINSTANCE param_1, LPCSTR param_2, HLINEAPP param_3, undefined4 * param_4)
70033550  53                   PUSH EBX
70033551  56                   PUSH ESI
70033552  57                   PUSH EDI
70033553  6a28                 PUSH 0x28
70033555  6a42                 PUSH 0x42
70033557  ff15bc710370         CALL dword ptr [0x700371bc]
7003355d  50                   PUSH EAX
7003355e  ff1534720370         CALL dword ptr [0x70037234]
70033564  8bf0                 MOV ESI,EAX
70033566  85f6                 TEST ESI,ESI
70033568  7514                 JNZ 0x7003357e
7003356a  bb44000080           MOV EBX,0x80000044
7003356f  56                   PUSH ESI
70033570  e84b000000           CALL 0x700335c0
70033575  83c404               ADD ESP,0x4
70033578  8bc3                 MOV EAX,EBX
7003357a  5f                   POP EDI
7003357b  5e                   POP ESI
7003357c  5b                   POP EBX
7003357d  c3                   RET
7003357e  8d7e18               LEA EDI,[ESI + 0x18]
70033581  8b442414             MOV EAX,dword ptr [ESP + 0x14]
70033585  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
70033589  57                   PUSH EDI
7003358a  50                   PUSH EAX
7003358b  68c0380370           PUSH 0x700338c0
70033590  51                   PUSH ECX
70033591  56                   PUSH ESI
70033592  e8790b0000           CALL 0x70034110
70033597  8bd8                 MOV EBX,EAX
70033599  85db                 TEST EBX,EBX
7003359b  75d2                 JNZ 0x7003356f
7003359d  8b07                 MOV EAX,dword ptr [EDI]
7003359f  85c0                 TEST EAX,EAX
700335a1  7507                 JNZ 0x700335aa
700335a3  bb42000080           MOV EBX,0x80000042
700335a8  ebc5                 JMP 0x7003356f
700335aa  8b442418             MOV EAX,dword ptr [ESP + 0x18]
700335ae  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
700335b2  5f                   POP EDI
700335b3  894610               MOV dword ptr [ESI + 0x10],EAX
700335b6  33c0                 XOR EAX,EAX
700335b8  8931                 MOV dword ptr [ECX],ESI
700335ba  5e                   POP ESI
700335bb  5b                   POP EBX
700335bc  c3                   RET
compiler_data_700335bd:
700335bd  db[3] 

; ==== FUNCTION FUN_700335c0 entry=700335c0 sig=undefined4 __cdecl FUN_700335c0(HLINEAPP * param_1)
700335c0  56                   PUSH ESI
700335c1  57                   PUSH EDI
700335c2  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
700335c6  85ff                 TEST EDI,EDI
700335c8  7505                 JNZ 0x700335cf
700335ca  33c0                 XOR EAX,EAX
700335cc  5f                   POP EDI
700335cd  5e                   POP ESI
700335ce  c3                   RET
700335cf  8b07                 MOV EAX,dword ptr [EDI]
700335d1  85c0                 TEST EAX,EAX
700335d3  7423                 JZ 0x700335f8
700335d5  57                   PUSH EDI
700335d6  e8d5010000           CALL 0x700337b0
700335db  83c404               ADD ESP,0x4
700335de  57                   PUSH EDI
700335df  e87c020000           CALL 0x70033860
700335e4  83c404               ADD ESP,0x4
700335e7  57                   PUSH EDI
700335e8  e803010000           CALL 0x700336f0
700335ed  83c404               ADD ESP,0x4
700335f0  8b07                 MOV EAX,dword ptr [EDI]
700335f2  50                   PUSH EAX
700335f3  e81e0b0000           CALL 0x70034116
700335f8  57                   PUSH EDI
700335f9  8b35b4710370         MOV ESI,dword ptr [0x700371b4]
700335ff  ffd6                 CALL ESI
70033601  50                   PUSH EAX
70033602  ff15b0710370         CALL dword ptr [0x700371b0]
70033608  57                   PUSH EDI
70033609  ffd6                 CALL ESI
7003360b  50                   PUSH EAX
7003360c  ff15c0710370         CALL dword ptr [0x700371c0]
70033612  33c0                 XOR EAX,EAX
70033614  5f                   POP EDI
70033615  5e                   POP ESI
70033616  c3                   RET
compiler_data_70033617:
70033617  db[9] 

; ==== FUNCTION FUN_70033620 entry=70033620 sig=LONG __cdecl FUN_70033620(HLINEAPP * param_1, DWORD param_2)
70033620  83ec14               SUB ESP,0x14
70033623  c744240000000000     MOV dword ptr [ESP],0x0
7003362b  53                   PUSH EBX
7003362c  56                   PUSH ESI
7003362d  57                   PUSH EDI
7003362e  55                   PUSH EBP
7003362f  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
70033633  8b4704               MOV EAX,dword ptr [EDI + 0x4]
70033636  85c0                 TEST EAX,EAX
70033638  7407                 JZ 0x70033641
7003363a  be2b000080           MOV ESI,0x8000002b
7003363f  eb7e                 JMP 0x700336bf
70033641  8d6f14               LEA EBP,[EDI + 0x14]
70033644  8d442414             LEA EAX,[ESP + 0x14]
70033648  8b5c242c             MOV EBX,dword ptr [ESP + 0x2c]
7003364c  50                   PUSH EAX
7003364d  55                   PUSH EBP
7003364e  8b0f                 MOV ECX,dword ptr [EDI]
70033650  6803000100           PUSH 0x10003
70033655  6803000100           PUSH 0x10003
7003365a  53                   PUSH EBX
7003365b  51                   PUSH ECX
7003365c  e8c10a0000           CALL 0x70034122
70033661  8bf0                 MOV ESI,EAX
70033663  85f6                 TEST ESI,ESI
70033665  7558                 JNZ 0x700336bf
70033667  8d442410             LEA EAX,[ESP + 0x10]
7003366b  8b4d00               MOV ECX,dword ptr [EBP]
7003366e  50                   PUSH EAX
7003366f  51                   PUSH ECX
70033670  53                   PUSH EBX
70033671  57                   PUSH EDI
70033672  e8e9030000           CALL 0x70033a60
70033677  83c410               ADD ESP,0x10
7003367a  8bf0                 MOV ESI,EAX
7003367c  85f6                 TEST ESI,ESI
7003367e  753f                 JNZ 0x700336bf
70033680  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70033684  8b483c               MOV ECX,dword ptr [EAX + 0x3c]
70033687  f6c110               TEST CL,0x10
7003368a  7507                 JNZ 0x70033693
7003368c  be42000080           MOV ESI,0x80000042
70033691  eb2c                 JMP 0x700336bf
70033693  6a00                 PUSH 0x0
70033695  8b4500               MOV EAX,dword ptr [EBP]
70033698  6a10                 PUSH 0x10
7003369a  8d4f04               LEA ECX,[EDI + 0x4]
7003369d  6a04                 PUSH 0x4
7003369f  8b17                 MOV EDX,dword ptr [EDI]
700336a1  57                   PUSH EDI
700336a2  6a00                 PUSH 0x0
700336a4  50                   PUSH EAX
700336a5  51                   PUSH ECX
700336a6  53                   PUSH EBX
700336a7  52                   PUSH EDX
700336a8  e86f0a0000           CALL 0x7003411c
700336ad  8bf0                 MOV ESI,EAX
700336af  85f6                 TEST ESI,ESI
700336b1  750c                 JNZ 0x700336bf
700336b3  33f6                 XOR ESI,ESI
700336b5  895f1c               MOV dword ptr [EDI + 0x1c],EBX
700336b8  c7472001000000       MOV dword ptr [EDI + 0x20],0x1
700336bf  8b442410             MOV EAX,dword ptr [ESP + 0x10]
700336c3  85c0                 TEST EAX,EAX
700336c5  741e                 JZ 0x700336e5
700336c7  50                   PUSH EAX
700336c8  8b3db4710370         MOV EDI,dword ptr [0x700371b4]
700336ce  ffd7                 CALL EDI
700336d0  50                   PUSH EAX
700336d1  ff15b0710370         CALL dword ptr [0x700371b0]
700336d7  8b442410             MOV EAX,dword ptr [ESP + 0x10]
700336db  50                   PUSH EAX
700336dc  ffd7                 CALL EDI
700336de  50                   PUSH EAX
700336df  ff15c0710370         CALL dword ptr [0x700371c0]
700336e5  8bc6                 MOV EAX,ESI
700336e7  5d                   POP EBP
700336e8  5f                   POP EDI
700336e9  5e                   POP ESI
700336ea  5b                   POP EBX
700336eb  83c414               ADD ESP,0x14
700336ee  c3                   RET
compiler_data_700336ef:
700336ef  db[1] 

; ==== FUNCTION FUN_700336f0 entry=700336f0 sig=LONG __cdecl FUN_700336f0(int param_1)
700336f0  56                   PUSH ESI
700336f1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
700336f5  8b4604               MOV EAX,dword ptr [ESI + 0x4]
700336f8  85c0                 TEST EAX,EAX
700336fa  7507                 JNZ 0x70033703
700336fc  b82b000080           MOV EAX,0x8000002b
70033701  5e                   POP ESI
70033702  c3                   RET
70033703  50                   PUSH EAX
70033704  e81f0a0000           CALL 0x70034128
70033709  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
70033710  5e                   POP ESI
70033711  c3                   RET
compiler_data_70033712:
70033712  db[14] 

; ==== FUNCTION FUN_70033720 entry=70033720 sig=LONG __cdecl FUN_70033720(int param_1)
70033720  83ec70               SUB ESP,0x70
70033723  53                   PUSH EBX
70033724  56                   PUSH ESI
70033725  8b74247c             MOV ESI,dword ptr [ESP + 0x7c]
70033729  57                   PUSH EDI
7003372a  8b4604               MOV EAX,dword ptr [ESI + 0x4]
7003372d  85c0                 TEST EAX,EAX
7003372f  750c                 JNZ 0x7003373d
70033731  b82b000080           MOV EAX,0x8000002b
70033736  5f                   POP EDI
70033737  5e                   POP ESI
70033738  5b                   POP EBX
70033739  83c470               ADD ESP,0x70
7003373c  c3                   RET
7003373d  8b4608               MOV EAX,dword ptr [ESI + 0x8]
70033740  8d7e08               LEA EDI,[ESI + 0x8]
70033743  85c0                 TEST EAX,EAX
70033745  740c                 JZ 0x70033753
70033747  b818000080           MOV EAX,0x80000018
7003374c  5f                   POP EDI
7003374d  5e                   POP ESI
7003374e  5b                   POP EBX
7003374f  83c470               ADD ESP,0x70
70033752  c3                   RET
70033753  8d44240c             LEA EAX,[ESP + 0xc]
70033757  6a70                 PUSH 0x70
70033759  50                   PUSH EAX
FUN_70033720::override::prt_7003375a_bc7c0d45:
7003375a  ff15c4710370         CALL dword ptr [0x700371c4]
70033760  8d4c240c             LEA ECX,[ESP + 0xc]
70033764  8b842484000000       MOV EAX,dword ptr [ESP + 0x84]
7003376b  c744241001000000     MOV dword ptr [ESP + 0x10],0x1
70033773  51                   PUSH ECX
70033774  8b5604               MOV EDX,dword ptr [ESI + 0x4]
70033777  c744242010000000     MOV dword ptr [ESP + 0x20],0x10
7003377f  c744241070000000     MOV dword ptr [ESP + 0x10],0x70
70033787  6a00                 PUSH 0x0
70033789  50                   PUSH EAX
7003378a  57                   PUSH EDI
7003378b  52                   PUSH EDX
7003378c  e89d090000           CALL 0x7003412e
70033791  85c0                 TEST EAX,EAX
70033793  7c05                 JL 0x7003379a
70033795  894624               MOV dword ptr [ESI + 0x24],EAX
70033798  33c0                 XOR EAX,EAX
7003379a  5f                   POP EDI
7003379b  5e                   POP ESI
7003379c  5b                   POP EBX
7003379d  83c470               ADD ESP,0x70
700337a0  c3                   RET
compiler_data_700337a1:
700337a1  db[15] 

; ==== FUNCTION FUN_700337b0 entry=700337b0 sig=LONG __cdecl FUN_700337b0(int param_1)
700337b0  83ec1c               SUB ESP,0x1c
700337b3  53                   PUSH EBX
700337b4  56                   PUSH ESI
700337b5  8b5c2428             MOV EBX,dword ptr [ESP + 0x28]
700337b9  57                   PUSH EDI
700337ba  55                   PUSH EBP
700337bb  8b4304               MOV EAX,dword ptr [EBX + 0x4]
700337be  85c0                 TEST EAX,EAX
700337c0  750d                 JNZ 0x700337cf
700337c2  b82b000080           MOV EAX,0x8000002b
700337c7  5d                   POP EBP
700337c8  5f                   POP EDI
700337c9  5e                   POP ESI
700337ca  5b                   POP EBX
700337cb  83c41c               ADD ESP,0x1c
700337ce  c3                   RET
700337cf  8b4308               MOV EAX,dword ptr [EBX + 0x8]
700337d2  85c0                 TEST EAX,EAX
700337d4  750d                 JNZ 0x700337e3
700337d6  b818000080           MOV EAX,0x80000018
700337db  5d                   POP EBP
700337dc  5f                   POP EDI
700337dd  5e                   POP ESI
700337de  5b                   POP EBX
700337df  83c41c               ADD ESP,0x1c
700337e2  c3                   RET
700337e3  6a00                 PUSH 0x0
700337e5  6a00                 PUSH 0x0
700337e7  50                   PUSH EAX
700337e8  e847090000           CALL 0x70034134
700337ed  85c0                 TEST EAX,EAX
700337ef  7c5d                 JL 0x7003384e
700337f1  8b2d24720370         MOV EBP,dword ptr [0x70037224]
700337f7  894324               MOV dword ptr [EBX + 0x24],EAX
700337fa  ffd5                 CALL EBP
700337fc  8db888130000         LEA EDI,[EAX + 0x1388]
70033802  ffd5                 CALL EBP
70033804  3bc7                 CMP EAX,EDI
70033806  7344                 JNC 0x7003384c
70033808  8b3578720370         MOV ESI,dword ptr [0x70037278]
7003380e  8b4324               MOV EAX,dword ptr [EBX + 0x24]
70033811  85c0                 TEST EAX,EAX
70033813  7508                 JNZ 0x7003381d
70033815  8b4320               MOV EAX,dword ptr [EBX + 0x20]
70033818  83f801               CMP EAX,0x1
7003381b  742f                 JZ 0x7003384c
7003381d  8d442410             LEA EAX,[ESP + 0x10]
70033821  6a01                 PUSH 0x1
70033823  6a00                 PUSH 0x0
70033825  6a00                 PUSH 0x0
70033827  6a00                 PUSH 0x0
70033829  50                   PUSH EAX
7003382a  ffd6                 CALL ESI
7003382c  85c0                 TEST EAX,EAX
7003382e  7416                 JZ 0x70033846
70033830  8d442410             LEA EAX,[ESP + 0x10]
70033834  50                   PUSH EAX
70033835  ff15c0720370         CALL dword ptr [0x700372c0]
7003383b  8d442410             LEA EAX,[ESP + 0x10]
7003383f  50                   PUSH EAX
70033840  ff15bc720370         CALL dword ptr [0x700372bc]
70033846  ffd5                 CALL EBP
70033848  3bc7                 CMP EAX,EDI
7003384a  72c2                 JC 0x7003380e
7003384c  33c0                 XOR EAX,EAX
7003384e  5d                   POP EBP
7003384f  5f                   POP EDI
70033850  5e                   POP ESI
70033851  5b                   POP EBX
70033852  83c41c               ADD ESP,0x1c
70033855  c3                   RET
compiler_data_70033856:
70033856  db[10] 

; ==== FUNCTION FUN_70033860 entry=70033860 sig=LONG __cdecl FUN_70033860(int param_1)
70033860  56                   PUSH ESI
70033861  8b742408             MOV ESI,dword ptr [ESP + 0x8]
70033865  8b4604               MOV EAX,dword ptr [ESI + 0x4]
70033868  85c0                 TEST EAX,EAX
7003386a  7507                 JNZ 0x70033873
7003386c  b82b000080           MOV EAX,0x8000002b
70033871  5e                   POP ESI
70033872  c3                   RET
70033873  8b4608               MOV EAX,dword ptr [ESI + 0x8]
70033876  85c0                 TEST EAX,EAX
70033878  7507                 JNZ 0x70033881
7003387a  b818000080           MOV EAX,0x80000018
7003387f  5e                   POP ESI
70033880  c3                   RET
70033881  56                   PUSH ESI
70033882  e889040000           CALL 0x70033d10
70033887  83c404               ADD ESP,0x4
7003388a  8b4608               MOV EAX,dword ptr [ESI + 0x8]
7003388d  50                   PUSH EAX
7003388e  e8a7080000           CALL 0x7003413a
70033893  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
7003389a  5e                   POP ESI
7003389b  c3                   RET
compiler_data_7003389c:
7003389c  db[4] 

; ==== FUNCTION FUN_700338a0 entry=700338a0 sig=undefined4 __cdecl FUN_700338a0(int param_1)
700338a0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
700338a4  8b4808               MOV ECX,dword ptr [EAX + 0x8]
700338a7  85c9                 TEST ECX,ECX
700338a9  7411                 JZ 0x700338bc
700338ab  8b4820               MOV ECX,dword ptr [EAX + 0x20]
700338ae  81f900010000         CMP ECX,0x100
700338b4  7506                 JNZ 0x700338bc
700338b6  b801000000           MOV EAX,0x1
700338bb  c3                   RET
700338bc  33c0                 XOR EAX,EAX
700338be  c3                   RET
compiler_data_700338bf:
700338bf  db[1] 

; ==== FUNCTION FUN_700338c0 entry=700338c0 sig=undefined __stdcall FUN_700338c0(HCALL param_1, undefined4 param_2, int param_3, uint param_4, undefined4 param_5, int param_6)
700338c0  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
700338c4  53                   PUSH EBX
700338c5  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
700338c9  83e802               SUB EAX,0x2
700338cc  83f80a               CMP EAX,0xa
700338cf  0f87b6000000         JA 0x7003398b
700338d5  33c9                 XOR ECX,ECX
700338d7  8a88ac390370         MOV CL,byte ptr [EAX + 0x700339ac]
switchD_700338dd::switchD:
700338dd  ff248d90390370       JMP dword ptr [ECX*0x4 + 0x70033990]
switchD_700338dd::caseD_2:
700338e4  8b442414             MOV EAX,dword ptr [ESP + 0x14]
700338e8  894220               MOV dword ptr [EDX + 0x20],EAX
700338eb  3d00010000           CMP EAX,0x100
700338f0  7710                 JA 0x70033902
700338f2  744c                 JZ 0x70033940
700338f4  83f801               CMP EAX,0x1
700338f7  7414                 JZ 0x7003390d
700338f9  83f802               CMP EAX,0x2
700338fc  742b                 JZ 0x70033929
700338fe  5b                   POP EBX
700338ff  c21800               RET 0x18
70033902  3d00400000           CMP EAX,0x4000
70033907  7453                 JZ 0x7003395c
70033909  5b                   POP EBX
7003390a  c21800               RET 0x18
7003390d  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
70033911  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
70033915  8b5c2408             MOV EBX,dword ptr [ESP + 0x8]
70033919  50                   PUSH EAX
7003391a  51                   PUSH ECX
7003391b  53                   PUSH EBX
7003391c  52                   PUSH EDX
7003391d  e81e010000           CALL 0x70033a40
70033922  83c410               ADD ESP,0x10
70033925  5b                   POP EBX
70033926  c21800               RET 0x18
70033929  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
7003392d  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
70033931  50                   PUSH EAX
70033932  51                   PUSH ECX
70033933  52                   PUSH EDX
70033934  e887000000           CALL 0x700339c0
70033939  83c40c               ADD ESP,0xc
7003393c  5b                   POP EBX
7003393d  c21800               RET 0x18
70033940  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
70033944  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
70033948  8b5c2408             MOV EBX,dword ptr [ESP + 0x8]
7003394c  50                   PUSH EAX
7003394d  51                   PUSH ECX
7003394e  53                   PUSH EBX
7003394f  52                   PUSH EDX
70033950  e89b000000           CALL 0x700339f0
70033955  83c410               ADD ESP,0x10
70033958  5b                   POP EBX
70033959  c21800               RET 0x18
7003395c  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
70033960  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
70033964  8b5c2408             MOV EBX,dword ptr [ESP + 0x8]
70033968  50                   PUSH EAX
70033969  51                   PUSH ECX
7003396a  53                   PUSH EBX
7003396b  52                   PUSH EDX
7003396c  e8bf000000           CALL 0x70033a30
70033971  83c410               ADD ESP,0x10
70033974  5b                   POP EBX
70033975  c21800               RET 0x18
switchD_700338dd::caseD_c:
70033978  8b442418             MOV EAX,dword ptr [ESP + 0x18]
7003397c  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
70033980  50                   PUSH EAX
70033981  51                   PUSH ECX
70033982  52                   PUSH EDX
70033983  e8c8000000           CALL 0x70033a50
70033988  83c40c               ADD ESP,0xc
switchD_700338dd::caseD_3:
7003398b  5b                   POP EBX
7003398c  c21800               RET 0x18
; undefined 1 bytes at 7003398f
compiler_data_70033990:
70033990  addr[7] 
compiler_data_700339ac:
700339ac  db[11] 
compiler_data_700339b7:
700339b7  db[9] 

; ==== FUNCTION FUN_700339c0 entry=700339c0 sig=undefined __cdecl FUN_700339c0(int param_1, HCALL param_2, int param_3)
700339c0  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
700339c4  56                   PUSH ESI
700339c5  83f804               CMP EAX,0x4
700339c8  751c                 JNZ 0x700339e6
700339ca  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
700339ce  6a00                 PUSH 0x0
700339d0  6a00                 PUSH 0x0
700339d2  56                   PUSH ESI
700339d3  e868070000           CALL 0x70034140
700339d8  85c0                 TEST EAX,EAX
700339da  7c0a                 JL 0x700339e6
700339dc  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
700339e0  897108               MOV dword ptr [ECX + 0x8],ESI
700339e3  894124               MOV dword ptr [ECX + 0x24],EAX
700339e6  5e                   POP ESI
700339e7  c3                   RET
compiler_data_700339e8:
700339e8  db[8] 

; ==== FUNCTION FUN_700339f0 entry=700339f0 sig=undefined __cdecl FUN_700339f0(int param_1)
700339f0  83ec04               SUB ESP,0x4
700339f3  56                   PUSH ESI
700339f4  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
700339f8  56                   PUSH ESI
700339f9  e842020000           CALL 0x70033c40
700339fe  83c404               ADD ESP,0x4
70033a01  85c0                 TEST EAX,EAX
70033a03  7520                 JNZ 0x70033a25
70033a05  8b4610               MOV EAX,dword ptr [ESI + 0x10]
70033a08  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
70033a0b  51                   PUSH ECX
70033a0c  50                   PUSH EAX
70033a0d  ff504c               CALL dword ptr [EAX + 0x4c]
70033a10  83c408               ADD ESP,0x8
70033a13  85c0                 TEST EAX,EAX
70033a15  7c0e                 JL 0x70033a25
70033a17  8d442404             LEA EAX,[ESP + 0x4]
70033a1b  50                   PUSH EAX
70033a1c  56                   PUSH ESI
70033a1d  e8ce010000           CALL 0x70033bf0
70033a22  83c408               ADD ESP,0x8
70033a25  5e                   POP ESI
70033a26  83c404               ADD ESP,0x4
70033a29  c3                   RET
compiler_data_70033a2a:
70033a2a  db[6] 

; ==== FUNCTION FUN_70033a30 entry=70033a30 sig=undefined __cdecl FUN_70033a30(int param_1)
70033a30  8b442404             MOV EAX,dword ptr [ESP + 0x4]
70033a34  50                   PUSH EAX
70033a35  e826feffff           CALL 0x70033860
70033a3a  83c404               ADD ESP,0x4
70033a3d  c3                   RET
compiler_data_70033a3e:
70033a3e  db[2] 

; ==== FUNCTION FUN_70033a40 entry=70033a40 sig=undefined __stdcall FUN_70033a40(void)
70033a40  c3                   RET
compiler_data_70033a41:
70033a41  db[15] 

; ==== FUNCTION FUN_70033a50 entry=70033a50 sig=undefined __cdecl FUN_70033a50(int param_1)
70033a50  8b442404             MOV EAX,dword ptr [ESP + 0x4]
70033a54  c7402400000000       MOV dword ptr [EAX + 0x24],0x0
70033a5b  c3                   RET
compiler_data_70033a5c:
70033a5c  db[4] 

; ==== FUNCTION FUN_70033a60 entry=70033a60 sig=LONG __cdecl FUN_70033a60(HLINEAPP * param_1, DWORD param_2, DWORD param_3, undefined4 * param_4)
70033a60  53                   PUSH EBX
70033a61  56                   PUSH ESI
70033a62  57                   PUSH EDI
70033a63  55                   PUSH EBP
70033a64  6864040000           PUSH 0x464
70033a69  6a42                 PUSH 0x42
70033a6b  ff15bc710370         CALL dword ptr [0x700371bc]
70033a71  50                   PUSH EAX
70033a72  ff1534720370         CALL dword ptr [0x70037234]
70033a78  8bf8                 MOV EDI,EAX
70033a7a  85ff                 TEST EDI,EDI
70033a7c  7510                 JNZ 0x70033a8e
70033a7e  bb44000080           MOV EBX,0x80000044
70033a83  8b35b4710370         MOV ESI,dword ptr [0x700371b4]
70033a89  e980000000           JMP 0x70033b0e
70033a8e  8b35b4710370         MOV ESI,dword ptr [0x700371b4]
70033a94  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
70033a98  c70700040000         MOV dword ptr [EDI],0x400
70033a9e  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
70033aa2  57                   PUSH EDI
70033aa3  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
70033aa7  6a00                 PUSH 0x0
70033aa9  50                   PUSH EAX
70033aaa  8b5500               MOV EDX,dword ptr [EBP]
70033aad  51                   PUSH ECX
70033aae  52                   PUSH EDX
70033aaf  e892060000           CALL 0x70034146
70033ab4  8bd8                 MOV EBX,EAX
70033ab6  85db                 TEST EBX,EBX
70033ab8  7516                 JNZ 0x70033ad0
70033aba  8b07                 MOV EAX,dword ptr [EDI]
70033abc  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
70033abf  3bc8                 CMP ECX,EAX
70033ac1  7715                 JA 0x70033ad8
70033ac3  8b442420             MOV EAX,dword ptr [ESP + 0x20]
70033ac7  5d                   POP EBP
70033ac8  8938                 MOV dword ptr [EAX],EDI
70033aca  33c0                 XOR EAX,EAX
70033acc  5f                   POP EDI
70033acd  5e                   POP ESI
70033ace  5b                   POP EBX
70033acf  c3                   RET
70033ad0  81fb4d000080         CMP EBX,0x8000004d
70033ad6  7536                 JNZ 0x70033b0e
70033ad8  57                   PUSH EDI
70033ad9  ffd6                 CALL ESI
70033adb  50                   PUSH EAX
70033adc  ff15b0710370         CALL dword ptr [0x700371b0]
70033ae2  6a00                 PUSH 0x0
70033ae4  8b4704               MOV EAX,dword ptr [EDI + 0x4]
70033ae7  83c064               ADD EAX,0x64
70033aea  50                   PUSH EAX
70033aeb  57                   PUSH EDI
70033aec  ffd6                 CALL ESI
70033aee  50                   PUSH EAX
70033aef  ff1530720370         CALL dword ptr [0x70037230]
70033af5  50                   PUSH EAX
70033af6  ff1534720370         CALL dword ptr [0x70037234]
70033afc  85c0                 TEST EAX,EAX
70033afe  7409                 JZ 0x70033b09
70033b00  8bf8                 MOV EDI,EAX
70033b02  8b4804               MOV ECX,dword ptr [EAX + 0x4]
70033b05  8908                 MOV dword ptr [EAX],ECX
70033b07  eb95                 JMP 0x70033a9e
70033b09  bb44000080           MOV EBX,0x80000044
70033b0e  85ff                 TEST EDI,EDI
70033b10  7414                 JZ 0x70033b26
70033b12  57                   PUSH EDI
70033b13  ffd6                 CALL ESI
70033b15  50                   PUSH EAX
70033b16  ff15b0710370         CALL dword ptr [0x700371b0]
70033b1c  57                   PUSH EDI
70033b1d  ffd6                 CALL ESI
70033b1f  50                   PUSH EAX
70033b20  ff15c0710370         CALL dword ptr [0x700371c0]
70033b26  8bc3                 MOV EAX,EBX
70033b28  5d                   POP EBP
70033b29  5f                   POP EDI
70033b2a  5e                   POP ESI
70033b2b  5b                   POP EBX
70033b2c  c3                   RET
compiler_data_70033b2d:
70033b2d  db[3] 

; ==== FUNCTION FUN_70033b30 entry=70033b30 sig=LONG __cdecl FUN_70033b30(int param_1, undefined4 * param_2)
70033b30  53                   PUSH EBX
70033b31  56                   PUSH ESI
70033b32  57                   PUSH EDI
70033b33  55                   PUSH EBP
70033b34  6828010000           PUSH 0x128
70033b39  6a42                 PUSH 0x42
70033b3b  ff15bc710370         CALL dword ptr [0x700371bc]
70033b41  50                   PUSH EAX
70033b42  ff1534720370         CALL dword ptr [0x70037234]
70033b48  8bf8                 MOV EDI,EAX
70033b4a  85ff                 TEST EDI,EDI
70033b4c  750d                 JNZ 0x70033b5b
70033b4e  bb44000080           MOV EBX,0x80000044
70033b53  8b35b4710370         MOV ESI,dword ptr [0x700371b4]
70033b59  eb71                 JMP 0x70033bcc
70033b5b  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
70033b5f  8b35b4710370         MOV ESI,dword ptr [0x700371b4]
70033b65  c70728010000         MOV dword ptr [EDI],0x128
70033b6b  57                   PUSH EDI
70033b6c  8b4508               MOV EAX,dword ptr [EBP + 0x8]
70033b6f  50                   PUSH EAX
70033b70  e8d7050000           CALL 0x7003414c
70033b75  8bd8                 MOV EBX,EAX
70033b77  85db                 TEST EBX,EBX
70033b79  7516                 JNZ 0x70033b91
70033b7b  8b07                 MOV EAX,dword ptr [EDI]
70033b7d  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
70033b80  3bc8                 CMP ECX,EAX
70033b82  7715                 JA 0x70033b99
70033b84  8b442418             MOV EAX,dword ptr [ESP + 0x18]
70033b88  5d                   POP EBP
70033b89  8938                 MOV dword ptr [EAX],EDI
70033b8b  33c0                 XOR EAX,EAX
70033b8d  5f                   POP EDI
70033b8e  5e                   POP ESI
70033b8f  5b                   POP EBX
70033b90  c3                   RET
70033b91  81fb4d000080         CMP EBX,0x8000004d
70033b97  7533                 JNZ 0x70033bcc
70033b99  57                   PUSH EDI
70033b9a  ffd6                 CALL ESI
70033b9c  50                   PUSH EAX
70033b9d  ff15b0710370         CALL dword ptr [0x700371b0]
70033ba3  6a00                 PUSH 0x0
70033ba5  8b4704               MOV EAX,dword ptr [EDI + 0x4]
70033ba8  50                   PUSH EAX
70033ba9  57                   PUSH EDI
70033baa  ffd6                 CALL ESI
70033bac  50                   PUSH EAX
70033bad  ff1530720370         CALL dword ptr [0x70037230]
70033bb3  50                   PUSH EAX
70033bb4  ff1534720370         CALL dword ptr [0x70037234]
70033bba  85c0                 TEST EAX,EAX
70033bbc  7409                 JZ 0x70033bc7
70033bbe  8bf8                 MOV EDI,EAX
70033bc0  8b4804               MOV ECX,dword ptr [EAX + 0x4]
70033bc3  8908                 MOV dword ptr [EAX],ECX
70033bc5  eba4                 JMP 0x70033b6b
70033bc7  bb44000080           MOV EBX,0x80000044
70033bcc  85ff                 TEST EDI,EDI
70033bce  7414                 JZ 0x70033be4
70033bd0  57                   PUSH EDI
70033bd1  ffd6                 CALL ESI
70033bd3  50                   PUSH EAX
70033bd4  ff15b0710370         CALL dword ptr [0x700371b0]
70033bda  57                   PUSH EDI
70033bdb  ffd6                 CALL ESI
70033bdd  50                   PUSH EAX
70033bde  ff15c0710370         CALL dword ptr [0x700371c0]
70033be4  8bc3                 MOV EAX,EBX
70033be6  5d                   POP EBP
70033be7  5f                   POP EDI
70033be8  5e                   POP ESI
70033be9  5b                   POP EBX
70033bea  c3                   RET
compiler_data_70033beb:
70033beb  db[5] 

; ==== FUNCTION FUN_70033bf0 entry=70033bf0 sig=LONG __cdecl FUN_70033bf0(int param_1, undefined4 * param_2)
70033bf0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
70033bf4  83ec04               SUB ESP,0x4
70033bf7  8d442400             LEA EAX,[ESP]
70033bfb  53                   PUSH EBX
70033bfc  56                   PUSH ESI
70033bfd  50                   PUSH EAX
70033bfe  51                   PUSH ECX
70033bff  e82cffffff           CALL 0x70033b30
70033c04  83c408               ADD ESP,0x8
70033c07  85c0                 TEST EAX,EAX
70033c09  752d                 JNZ 0x70033c38
70033c0b  8b442408             MOV EAX,dword ptr [ESP + 0x8]
70033c0f  8b542414             MOV EDX,dword ptr [ESP + 0x14]
70033c13  50                   PUSH EAX
70033c14  8b35b4710370         MOV ESI,dword ptr [0x700371b4]
70033c1a  8b481c               MOV ECX,dword ptr [EAX + 0x1c]
70033c1d  890a                 MOV dword ptr [EDX],ECX
70033c1f  ffd6                 CALL ESI
70033c21  50                   PUSH EAX
70033c22  ff15b0710370         CALL dword ptr [0x700371b0]
70033c28  8b442408             MOV EAX,dword ptr [ESP + 0x8]
70033c2c  50                   PUSH EAX
70033c2d  ffd6                 CALL ESI
70033c2f  50                   PUSH EAX
70033c30  ff15c0710370         CALL dword ptr [0x700371c0]
70033c36  33c0                 XOR EAX,EAX
70033c38  5e                   POP ESI
70033c39  5b                   POP EBX
70033c3a  83c404               ADD ESP,0x4
70033c3d  c3                   RET
compiler_data_70033c3e:
70033c3e  db[2] 

; ==== FUNCTION FUN_70033c40 entry=70033c40 sig=LONG __cdecl FUN_70033c40(int param_1)
70033c40  53                   PUSH EBX
70033c41  56                   PUSH ESI
70033c42  57                   PUSH EDI
70033c43  55                   PUSH EBP
70033c44  6a18                 PUSH 0x18
70033c46  6a42                 PUSH 0x42
70033c48  ff15bc710370         CALL dword ptr [0x700371bc]
70033c4e  50                   PUSH EAX
70033c4f  ff1534720370         CALL dword ptr [0x70037234]
70033c55  8be8                 MOV EBP,EAX
70033c57  85ed                 TEST EBP,EBP
70033c59  7510                 JNZ 0x70033c6b
70033c5b  bb44000080           MOV EBX,0x80000044
70033c60  8b35b4710370         MOV ESI,dword ptr [0x700371b4]
70033c66  e983000000           JMP 0x70033cee
70033c6b  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
70033c6f  8b35b4710370         MOV ESI,dword ptr [0x700371b4]
70033c75  c7450018000000       MOV dword ptr [EBP],0x18
70033c7c  c7450c04000000       MOV dword ptr [EBP + 0xc],0x4
70033c83  68a8600370           PUSH 0x700360a8
70033c88  8b4708               MOV EAX,dword ptr [EDI + 0x8]
70033c8b  55                   PUSH EBP
70033c8c  6a04                 PUSH 0x4
70033c8e  50                   PUSH EAX
70033c8f  6a00                 PUSH 0x0
70033c91  6a00                 PUSH 0x0
70033c93  e8ba040000           CALL 0x70034152
70033c98  8bd8                 MOV EBX,EAX
70033c9a  85db                 TEST EBX,EBX
70033c9c  7515                 JNZ 0x70033cb3
70033c9e  8b4500               MOV EAX,dword ptr [EBP]
70033ca1  8b4d04               MOV ECX,dword ptr [EBP + 0x4]
70033ca4  3bc8                 CMP ECX,EAX
70033ca6  7713                 JA 0x70033cbb
70033ca8  8b4514               MOV EAX,dword ptr [EBP + 0x14]
70033cab  8b0c28               MOV ECX,dword ptr [EAX + EBP*0x1]
70033cae  894f0c               MOV dword ptr [EDI + 0xc],ECX
70033cb1  eb3b                 JMP 0x70033cee
70033cb3  81fb4d000080         CMP EBX,0x8000004d
70033cb9  7533                 JNZ 0x70033cee
70033cbb  55                   PUSH EBP
70033cbc  ffd6                 CALL ESI
70033cbe  50                   PUSH EAX
70033cbf  ff15b0710370         CALL dword ptr [0x700371b0]
70033cc5  6a00                 PUSH 0x0
70033cc7  8b4504               MOV EAX,dword ptr [EBP + 0x4]
70033cca  50                   PUSH EAX
70033ccb  55                   PUSH EBP
70033ccc  ffd6                 CALL ESI
70033cce  50                   PUSH EAX
70033ccf  ff1530720370         CALL dword ptr [0x70037230]
70033cd5  50                   PUSH EAX
70033cd6  ff1534720370         CALL dword ptr [0x70037234]
70033cdc  85c0                 TEST EAX,EAX
70033cde  7409                 JZ 0x70033ce9
70033ce0  8be8                 MOV EBP,EAX
70033ce2  8b4804               MOV ECX,dword ptr [EAX + 0x4]
70033ce5  8908                 MOV dword ptr [EAX],ECX
70033ce7  eb9a                 JMP 0x70033c83
70033ce9  bb44000080           MOV EBX,0x80000044
70033cee  85ed                 TEST EBP,EBP
70033cf0  7414                 JZ 0x70033d06
70033cf2  55                   PUSH EBP
70033cf3  ffd6                 CALL ESI
70033cf5  50                   PUSH EAX
70033cf6  ff15b0710370         CALL dword ptr [0x700371b0]
70033cfc  55                   PUSH EBP
70033cfd  ffd6                 CALL ESI
70033cff  50                   PUSH EAX
70033d00  ff15c0710370         CALL dword ptr [0x700371c0]
70033d06  8bc3                 MOV EAX,EBX
70033d08  5d                   POP EBP
70033d09  5f                   POP EDI
70033d0a  5e                   POP ESI
70033d0b  5b                   POP EBX
70033d0c  c3                   RET
compiler_data_70033d0d:
70033d0d  db[3] 

; ==== FUNCTION FUN_70033d10 entry=70033d10 sig=undefined4 __cdecl FUN_70033d10(int param_1)
70033d10  56                   PUSH ESI
70033d11  57                   PUSH EDI
70033d12  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
70033d16  8b4610               MOV EAX,dword ptr [ESI + 0x10]
70033d19  85c0                 TEST EAX,EAX
70033d1b  741e                 JZ 0x70033d3b
70033d1d  50                   PUSH EAX
70033d1e  ff5060               CALL dword ptr [EAX + 0x60]
70033d21  83c404               ADD ESP,0x4
70033d24  8bf8                 MOV EDI,EAX
70033d26  85ff                 TEST EDI,EDI
70033d28  7411                 JZ 0x70033d3b
70033d2a  8b4610               MOV EAX,dword ptr [ESI + 0x10]
70033d2d  50                   PUSH EAX
70033d2e  ff5050               CALL dword ptr [EAX + 0x50]
70033d31  83c404               ADD ESP,0x4
70033d34  57                   PUSH EDI
70033d35  ff15ec710370         CALL dword ptr [0x700371ec]
70033d3b  33c0                 XOR EAX,EAX
70033d3d  5f                   POP EDI
70033d3e  5e                   POP ESI
70033d3f  c3                   RET

; ==== FUNCTION FUN_70033d40 entry=70033d40 sig=LONG __cdecl FUN_70033d40(HLINEAPP * param_1, DWORD param_2, int param_3, uint param_4)
70033d40  83ec18               SUB ESP,0x18
70033d43  8d442408             LEA EAX,[ESP + 0x8]
70033d47  53                   PUSH EBX
70033d48  8d4c2408             LEA ECX,[ESP + 0x8]
70033d4c  56                   PUSH ESI
70033d4d  c744240800000000     MOV dword ptr [ESP + 0x8],0x0
70033d55  8b5c2428             MOV EBX,dword ptr [ESP + 0x28]
70033d59  57                   PUSH EDI
70033d5a  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
70033d5e  55                   PUSH EBP
70033d5f  50                   PUSH EAX
70033d60  51                   PUSH ECX
70033d61  6803000100           PUSH 0x10003
70033d66  8b07                 MOV EAX,dword ptr [EDI]
70033d68  6803000100           PUSH 0x10003
70033d6d  53                   PUSH EBX
70033d6e  50                   PUSH EAX
70033d6f  e8ae030000           CALL 0x70034122
70033d74  8bf0                 MOV ESI,EAX
70033d76  85f6                 TEST ESI,ESI
70033d78  0f858d000000         JNZ 0x70033e0b
70033d7e  8d442410             LEA EAX,[ESP + 0x10]
70033d82  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
70033d86  50                   PUSH EAX
70033d87  51                   PUSH ECX
70033d88  53                   PUSH EBX
70033d89  57                   PUSH EDI
70033d8a  e8d1fcffff           CALL 0x70033a60
70033d8f  83c410               ADD ESP,0x10
70033d92  8bf0                 MOV ESI,EAX
70033d94  85f6                 TEST ESI,ESI
70033d96  7573                 JNZ 0x70033e0b
70033d98  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70033d9c  8b7820               MOV EDI,dword ptr [EAX + 0x20]
70033d9f  85ff                 TEST EDI,EDI
70033da1  7463                 JZ 0x70033e06
70033da3  8b4824               MOV ECX,dword ptr [EAX + 0x24]
70033da6  85c9                 TEST ECX,ECX
70033da8  745c                 JZ 0x70033e06
70033daa  8b5028               MOV EDX,dword ptr [EAX + 0x28]
70033dad  83fa01               CMP EDX,0x1
70033db0  7554                 JNZ 0x70033e06
70033db2  8d1401               LEA EDX,[ECX + EAX*0x1]
70033db5  8a0c01               MOV CL,byte ptr [ECX + EAX*0x1]
70033db8  84c9                 TEST CL,CL
70033dba  744a                 JZ 0x70033e06
70033dbc  8a4417ff             MOV AL,byte ptr [EDI + EDX*0x1 + -0x1]
70033dc0  84c0                 TEST AL,AL
70033dc2  7405                 JZ 0x70033dc9
70033dc4  c64417ff00           MOV byte ptr [EDI + EDX*0x1 + -0x1],0x0
70033dc9  8bfa                 MOV EDI,EDX
70033dcb  b9ffffffff           MOV ECX,0xffffffff
70033dd0  2bc0                 SUB EAX,EAX
70033dd2  f2ae                 SCASB.REPNE ES:EDI
70033dd4  f7d1                 NOT ECX
70033dd6  8b7c2438             MOV EDI,dword ptr [ESP + 0x38]
70033dda  3bcf                 CMP ECX,EDI
70033ddc  770f                 JA 0x70033ded
70033dde  8b5c2434             MOV EBX,dword ptr [ESP + 0x34]
70033de2  51                   PUSH ECX
70033de3  52                   PUSH EDX
70033de4  53                   PUSH EBX
70033de5  ff15b8710370         CALL dword ptr [0x700371b8]
70033deb  eb1e                 JMP 0x70033e0b
70033ded  8d47ff               LEA EAX,[EDI + -0x1]
70033df0  8b5c2434             MOV EBX,dword ptr [ESP + 0x34]
70033df4  50                   PUSH EAX
70033df5  8b2db8710370         MOV EBP,dword ptr [0x700371b8]
70033dfb  52                   PUSH EDX
70033dfc  53                   PUSH EBX
70033dfd  ffd5                 CALL EBP
70033dff  c6443bff00           MOV byte ptr [EBX + EDI*0x1 + -0x1],0x0
70033e04  eb05                 JMP 0x70033e0b
70033e06  be48000080           MOV ESI,0x80000048
70033e0b  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70033e0f  85c0                 TEST EAX,EAX
70033e11  741e                 JZ 0x70033e31
70033e13  50                   PUSH EAX
70033e14  8b3db4710370         MOV EDI,dword ptr [0x700371b4]
70033e1a  ffd7                 CALL EDI
70033e1c  50                   PUSH EAX
70033e1d  ff15b0710370         CALL dword ptr [0x700371b0]
70033e23  8b442410             MOV EAX,dword ptr [ESP + 0x10]
70033e27  50                   PUSH EAX
70033e28  ffd7                 CALL EDI
70033e2a  50                   PUSH EAX
70033e2b  ff15c0710370         CALL dword ptr [0x700371c0]
70033e31  8bc6                 MOV EAX,ESI
70033e33  5d                   POP EBP
70033e34  5f                   POP EDI
70033e35  5e                   POP ESI
70033e36  5b                   POP EBX
70033e37  83c418               ADD ESP,0x18
70033e3a  c3                   RET
compiler_data_70033e3b:
70033e3b  db[5] 

; ==== FUNCTION FUN_70033e40 entry=70033e40 sig=undefined4 __cdecl FUN_70033e40(HLINEAPP * param_1, int param_2, undefined4 * param_3, int * param_4)
70033e40  8b442404             MOV EAX,dword ptr [ESP + 0x4]
70033e44  81ec94010000         SUB ESP,0x194
70033e4a  53                   PUSH EBX
70033e4b  8b4818               MOV ECX,dword ptr [EAX + 0x18]
70033e4e  56                   PUSH ESI
70033e4f  57                   PUSH EDI
70033e50  55                   PUSH EBP
70033e51  8d1489               LEA EDX,[ECX + ECX*0x4]
70033e54  8d0492               LEA EAX,[EDX + EDX*0x4]
70033e57  c1e005               SHL EAX,0x5
70033e5a  83c002               ADD EAX,0x2
70033e5d  50                   PUSH EAX
70033e5e  6a42                 PUSH 0x42
70033e60  ff15bc710370         CALL dword ptr [0x700371bc]
70033e66  50                   PUSH EAX
70033e67  8b2d34720370         MOV EBP,dword ptr [0x70037234]
70033e6d  ffd5                 CALL EBP
70033e6f  89442410             MOV dword ptr [ESP + 0x10],EAX
70033e73  85c0                 TEST EAX,EAX
70033e75  7510                 JNZ 0x70033e87
70033e77  b844000080           MOV EAX,0x80000044
70033e7c  5d                   POP EBP
70033e7d  5f                   POP EDI
70033e7e  5e                   POP ESI
70033e7f  5b                   POP EBX
70033e80  81c494010000         ADD ESP,0x194
70033e86  c3                   RET
70033e87  8b8424a8010000       MOV EAX,dword ptr [ESP + 0x1a8]
70033e8e  33db                 XOR EBX,EBX
70033e90  33ed                 XOR EBP,EBP
70033e92  395818               CMP dword ptr [EAX + 0x18],EBX
70033e95  747a                 JZ 0x70033f11
70033e97  8d442414             LEA EAX,[ESP + 0x14]
70033e9b  6890010000           PUSH 0x190
70033ea0  8b8c24ac010000       MOV ECX,dword ptr [ESP + 0x1ac]
70033ea7  50                   PUSH EAX
70033ea8  55                   PUSH EBP
70033ea9  51                   PUSH ECX
70033eaa  e891feffff           CALL 0x70033d40
70033eaf  83c410               ADD ESP,0x10
70033eb2  85c0                 TEST EAX,EAX
70033eb4  754e                 JNZ 0x70033f04
70033eb6  8b8424ac010000       MOV EAX,dword ptr [ESP + 0x1ac]
70033ebd  85c0                 TEST EAX,EAX
70033ebf  7426                 JZ 0x70033ee7
70033ec1  8d442414             LEA EAX,[ESP + 0x14]
70033ec5  50                   PUSH EAX
70033ec6  ff151c720370         CALL dword ptr [0x7003721c]
70033ecc  40                   INC EAX
70033ecd  8d742414             LEA ESI,[ESP + 0x14]
70033ed1  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
70033ed5  8bc8                 MOV ECX,EAX
70033ed7  c1e902               SHR ECX,0x2
70033eda  03fb                 ADD EDI,EBX
70033edc  f3a5                 MOVSD.REP ES:EDI,ESI
70033ede  8bc8                 MOV ECX,EAX
70033ee0  83e103               AND ECX,0x3
70033ee3  f3a4                 MOVSB.REP ES:EDI,ESI
70033ee5  eb1b                 JMP 0x70033f02
70033ee7  8d442414             LEA EAX,[ESP + 0x14]
70033eeb  6820030000           PUSH 0x320
70033ef0  50                   PUSH EAX
70033ef1  8b442418             MOV EAX,dword ptr [ESP + 0x18]
70033ef5  03c3                 ADD EAX,EBX
70033ef7  50                   PUSH EAX
70033ef8  e8e3010000           CALL 0x700340e0
70033efd  83c40c               ADD ESP,0xc
70033f00  03c0                 ADD EAX,EAX
70033f02  03d8                 ADD EBX,EAX
70033f04  45                   INC EBP
70033f05  8b8424a8010000       MOV EAX,dword ptr [ESP + 0x1a8]
70033f0c  396818               CMP dword ptr [EAX + 0x18],EBP
70033f0f  7786                 JA 0x70033e97
70033f11  8b8424ac010000       MOV EAX,dword ptr [ESP + 0x1ac]
70033f18  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
70033f1c  85c0                 TEST EAX,EAX
70033f1e  7407                 JZ 0x70033f27
70033f20  c6041900             MOV byte ptr [ECX + EBX*0x1],0x0
70033f24  43                   INC EBX
70033f25  eb09                 JMP 0x70033f30
70033f27  66c704190000         MOV word ptr [ECX + EBX*0x1],0x0
70033f2d  83c302               ADD EBX,0x2
70033f30  8b8424b0010000       MOV EAX,dword ptr [ESP + 0x1b0]
70033f37  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
70033f3b  8b9424b4010000       MOV EDX,dword ptr [ESP + 0x1b4]
70033f42  5d                   POP EBP
70033f43  5f                   POP EDI
70033f44  8908                 MOV dword ptr [EAX],ECX
70033f46  33c0                 XOR EAX,EAX
70033f48  5e                   POP ESI
70033f49  891a                 MOV dword ptr [EDX],EBX
70033f4b  5b                   POP EBX
70033f4c  81c494010000         ADD ESP,0x194
70033f52  c3                   RET
compiler_data_70033f53:
70033f53  db[13] 

; ==== FUNCTION FUN_70033f60 entry=70033f60 sig=undefined __cdecl FUN_70033f60(HLINEAPP * param_1, HWND param_2, int param_3, WPARAM param_4)
70033f60  81ec90010000         SUB ESP,0x190
70033f66  53                   PUSH EBX
70033f67  56                   PUSH ESI
70033f68  8bb4249c010000       MOV ESI,dword ptr [ESP + 0x19c]
70033f6f  57                   PUSH EDI
70033f70  8bbc24a4010000       MOV EDI,dword ptr [ESP + 0x1a4]
70033f77  55                   PUSH EBP
70033f78  33ed                 XOR EBP,EBP
70033f7a  8b4618               MOV EAX,dword ptr [ESI + 0x18]
70033f7d  8b9c24b0010000       MOV EBX,dword ptr [ESP + 0x1b0]
70033f84  3bc5                 CMP EAX,EBP
70033f86  7442                 JZ 0x70033fca
70033f88  8d442410             LEA EAX,[ESP + 0x10]
70033f8c  6890010000           PUSH 0x190
70033f91  50                   PUSH EAX
70033f92  55                   PUSH EBP
70033f93  56                   PUSH ESI
70033f94  e8a7fdffff           CALL 0x70033d40
70033f99  83c410               ADD ESP,0x10
70033f9c  85c0                 TEST EAX,EAX
70033f9e  7522                 JNZ 0x70033fc2
70033fa0  8d442410             LEA EAX,[ESP + 0x10]
70033fa4  8b8c24ac010000       MOV ECX,dword ptr [ESP + 0x1ac]
70033fab  50                   PUSH EAX
70033fac  6a00                 PUSH 0x0
70033fae  6843010000           PUSH 0x143
70033fb3  51                   PUSH ECX
70033fb4  57                   PUSH EDI
70033fb5  ff15a4720370         CALL dword ptr [0x700372a4]
70033fbb  83fbff               CMP EBX,-0x1
70033fbe  7502                 JNZ 0x70033fc2
70033fc0  8bdd                 MOV EBX,EBP
70033fc2  45                   INC EBP
70033fc3  8b4618               MOV EAX,dword ptr [ESI + 0x18]
70033fc6  3bc5                 CMP EAX,EBP
70033fc8  77be                 JA 0x70033f88
70033fca  83fbff               CMP EBX,-0x1
70033fcd  7502                 JNZ 0x70033fd1
70033fcf  33db                 XOR EBX,EBX
70033fd1  8b8424ac010000       MOV EAX,dword ptr [ESP + 0x1ac]
70033fd8  6a00                 PUSH 0x0
70033fda  53                   PUSH EBX
70033fdb  684e010000           PUSH 0x14e
70033fe0  50                   PUSH EAX
70033fe1  57                   PUSH EDI
70033fe2  ff15a4720370         CALL dword ptr [0x700372a4]
70033fe8  5d                   POP EBP
70033fe9  5f                   POP EDI
70033fea  5e                   POP ESI
70033feb  5b                   POP EBX
70033fec  81c490010000         ADD ESP,0x190
70033ff2  c3                   RET
compiler_data_70033ff3:
70033ff3  db[13] 

; ==== FUNCTION FUN_70034000 entry=70034000 sig=undefined4 __cdecl FUN_70034000(HLINEAPP * param_1, byte * param_2, DWORD * param_3)
70034000  81ec90010000         SUB ESP,0x190
70034006  53                   PUSH EBX
70034007  56                   PUSH ESI
70034008  8bb4249c010000       MOV ESI,dword ptr [ESP + 0x19c]
7003400f  57                   PUSH EDI
70034010  33ff                 XOR EDI,EDI
70034012  8b4618               MOV EAX,dword ptr [ESI + 0x18]
70034015  3bc7                 CMP EAX,EDI
70034017  7456                 JZ 0x7003406f
70034019  8b9c24a4010000       MOV EBX,dword ptr [ESP + 0x1a4]
70034020  8d44240c             LEA EAX,[ESP + 0xc]
70034024  6890010000           PUSH 0x190
70034029  50                   PUSH EAX
7003402a  57                   PUSH EDI
7003402b  56                   PUSH ESI
7003402c  e80ffdffff           CALL 0x70033d40
70034031  83c410               ADD ESP,0x10
70034034  85c0                 TEST EAX,EAX
70034036  752f                 JNZ 0x70034067
70034038  8d4c240c             LEA ECX,[ESP + 0xc]
7003403c  8bd3                 MOV EDX,EBX
7003403e  8a01                 MOV AL,byte ptr [ECX]
70034040  3a02                 CMP AL,byte ptr [EDX]
70034042  751a                 JNZ 0x7003405e
70034044  0ac0                 OR AL,AL
70034046  7412                 JZ 0x7003405a
70034048  8a4101               MOV AL,byte ptr [ECX + 0x1]
7003404b  3a4201               CMP AL,byte ptr [EDX + 0x1]
7003404e  750e                 JNZ 0x7003405e
70034050  83c102               ADD ECX,0x2
70034053  83c202               ADD EDX,0x2
70034056  0ac0                 OR AL,AL
70034058  75e4                 JNZ 0x7003403e
7003405a  33c0                 XOR EAX,EAX
7003405c  eb05                 JMP 0x70034063
7003405e  1bc0                 SBB EAX,EAX
70034060  83d8ff               SBB EAX,-0x1
70034063  85c0                 TEST EAX,EAX
70034065  7417                 JZ 0x7003407e
70034067  47                   INC EDI
70034068  8b4618               MOV EAX,dword ptr [ESI + 0x18]
7003406b  3bc7                 CMP EAX,EDI
7003406d  77b1                 JA 0x70034020
7003406f  b848000080           MOV EAX,0x80000048
70034074  5f                   POP EDI
70034075  5e                   POP ESI
70034076  5b                   POP EBX
70034077  81c490010000         ADD ESP,0x190
7003407d  c3                   RET
7003407e  8b8424a8010000       MOV EAX,dword ptr [ESP + 0x1a8]
70034085  8938                 MOV dword ptr [EAX],EDI
70034087  33c0                 XOR EAX,EAX
70034089  5f                   POP EDI
7003408a  5e                   POP ESI
7003408b  5b                   POP EBX
7003408c  81c490010000         ADD ESP,0x190
70034092  c3                   RET
compiler_data_70034093:
70034093  db[13] 

; ==== FUNCTION FUN_700340a0 entry=700340a0 sig=int __cdecl FUN_700340a0(LPSTR param_1, LPCWSTR param_2, int param_3)
700340a0  8b542408             MOV EDX,dword ptr [ESP + 0x8]
700340a4  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
700340a8  83ec04               SUB ESP,0x4
700340ab  85d2                 TEST EDX,EDX
700340ad  53                   PUSH EBX
700340ae  750b                 JNZ 0x700340bb
700340b0  85c0                 TEST EAX,EAX
700340b2  7407                 JZ 0x700340bb
700340b4  33c0                 XOR EAX,EAX
700340b6  5b                   POP EBX
700340b7  83c404               ADD ESP,0x4
700340ba  c3                   RET
700340bb  8d4c2404             LEA ECX,[ESP + 0x4]
700340bf  51                   PUSH ECX
700340c0  68b8600370           PUSH 0x700360b8
700340c5  50                   PUSH EAX
700340c6  8b442418             MOV EAX,dword ptr [ESP + 0x18]
700340ca  50                   PUSH EAX
700340cb  6aff                 PUSH -0x1
700340cd  52                   PUSH EDX
700340ce  6a00                 PUSH 0x0
700340d0  6a00                 PUSH 0x0
700340d2  ff1528720370         CALL dword ptr [0x70037228]
700340d8  5b                   POP EBX
700340d9  83c404               ADD ESP,0x4
700340dc  c3                   RET
compiler_data_700340dd:
700340dd  db[3] 

; ==== FUNCTION FUN_700340e0 entry=700340e0 sig=int __cdecl FUN_700340e0(LPWSTR param_1, LPCSTR param_2, int param_3)
700340e0  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
700340e4  53                   PUSH EBX
700340e5  8b442410             MOV EAX,dword ptr [ESP + 0x10]
700340e9  85c9                 TEST ECX,ECX
700340eb  7508                 JNZ 0x700340f5
700340ed  85c0                 TEST EAX,EAX
700340ef  7404                 JZ 0x700340f5
700340f1  33c0                 XOR EAX,EAX
700340f3  5b                   POP EBX
700340f4  c3                   RET
700340f5  50                   PUSH EAX
700340f6  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
700340fa  50                   PUSH EAX
700340fb  6aff                 PUSH -0x1
700340fd  51                   PUSH ECX
700340fe  6a00                 PUSH 0x0
70034100  6a00                 PUSH 0x0
70034102  ff152c720370         CALL dword ptr [0x7003722c]
70034108  5b                   POP EBX
70034109  c3                   RET

; ==== FUNCTION TAPI32.DLL::lineConfigDialog entry=7003410a sig=LONG __stdcall lineConfigDialog(DWORD dwDeviceID, HWND hwndOwner, LPCSTR lpszDeviceClass)
7003410a  ff256c720370         JMP dword ptr [0x7003726c]

; ==== FUNCTION TAPI32.DLL::lineInitialize entry=70034110 sig=LONG __stdcall lineInitialize(LPHLINEAPP lphLineApp, HINSTANCE hInstance, LINECALLBACK lpfnCallback, LPCSTR lpszAppName, LPDWORD lpdwNumDevs)
70034110  ff2568720370         JMP dword ptr [0x70037268]

; ==== FUNCTION TAPI32.DLL::lineShutdown entry=70034116 sig=LONG __stdcall lineShutdown(HLINEAPP hLineApp)
70034116  ff2564720370         JMP dword ptr [0x70037264]

; ==== FUNCTION TAPI32.DLL::lineOpen entry=7003411c sig=LONG __stdcall lineOpen(HLINEAPP hLineApp, DWORD dwDeviceID, LPHLINE lphLine, DWORD dwAPIVersion, DWORD dwExtVersion, DWORD_PTR dwCallbackInstance, DWORD dwPrivileges, DWORD dwMediaModes, LPLINECALLPARAMS lpCallParams)
7003411c  ff2560720370         JMP dword ptr [0x70037260]

; ==== FUNCTION TAPI32.DLL::lineNegotiateAPIVersion entry=70034122 sig=LONG __stdcall lineNegotiateAPIVersion(HLINEAPP hLineApp, DWORD dwDeviceID, DWORD dwAPILowVersion, DWORD dwAPIHighVersion, LPDWORD lpdwAPIVersion, LPLINEEXTENSIONID lpExtensionID)
70034122  ff255c720370         JMP dword ptr [0x7003725c]

; ==== FUNCTION TAPI32.DLL::lineClose entry=70034128 sig=LONG __stdcall lineClose(HLINE hLine)
70034128  ff2558720370         JMP dword ptr [0x70037258]

; ==== FUNCTION TAPI32.DLL::lineMakeCall entry=7003412e sig=LONG __stdcall lineMakeCall(HLINE hLine, LPHCALL lphCall, LPCSTR lpszDestAddress, DWORD dwCountryCode, LPLINECALLPARAMS lpCallParams)
7003412e  ff2554720370         JMP dword ptr [0x70037254]

; ==== FUNCTION TAPI32.DLL::lineDrop entry=70034134 sig=LONG __stdcall lineDrop(HCALL hCall, LPCSTR lpsUserUserInfo, DWORD dwSize)
70034134  ff2550720370         JMP dword ptr [0x70037250]

; ==== FUNCTION TAPI32.DLL::lineDeallocateCall entry=7003413a sig=LONG __stdcall lineDeallocateCall(HCALL hCall)
7003413a  ff254c720370         JMP dword ptr [0x7003724c]

; ==== FUNCTION TAPI32.DLL::lineAnswer entry=70034140 sig=LONG __stdcall lineAnswer(HCALL hCall, LPCSTR lpsUserUserInfo, DWORD dwSize)
70034140  ff2548720370         JMP dword ptr [0x70037248]

; ==== FUNCTION TAPI32.DLL::lineGetDevCaps entry=70034146 sig=LONG __stdcall lineGetDevCaps(HLINEAPP hLineApp, DWORD dwDeviceID, DWORD dwAPIVersion, DWORD dwExtVersion, LPLINEDEVCAPS lpLineDevCaps)
70034146  ff2544720370         JMP dword ptr [0x70037244]

; ==== FUNCTION TAPI32.DLL::lineGetCallInfo entry=7003414c sig=LONG __stdcall lineGetCallInfo(HCALL hCall, LPLINECALLINFO lpCallInfo)
7003414c  ff2540720370         JMP dword ptr [0x70037240]

; ==== FUNCTION TAPI32.DLL::lineGetID entry=70034152 sig=LONG __stdcall lineGetID(HLINE hLine, DWORD dwAddressID, HCALL hCall, DWORD dwSelect, LPVARSTRING lpDeviceID, LPCSTR lpszDeviceClass)
70034152  ff253c720370         JMP dword ptr [0x7003723c]
; undefined 488 bytes at 70034158
70035140  undefined4 07D916C0h
70035144  undefined4 11CFE0AFh
70035148  undefined4 A0004E9Ch
7003514c  undefined4 5E4205C9h
; undefined 16 bytes at 70035150
70035160  undefined4 78EC89A0h
70035164  undefined4 11CFE0AFh
70035168  undefined4 A0004E9Ch
7003516c  undefined4 5E4205C9h
70035170  undefined4 BA5A7A70h
70035174  undefined4 11D09DBFh
70035178  undefined4 A000C19Ch
7003517c  undefined4 5E4205C9h
70035180  undefined1 00h
70035181  undefined1 C2h
; undefined 2 bytes at 70035182
70035184  undefined4 11D0A2FEh
70035188  undefined4 A0004F9Ch
7003518c  undefined4 5E4205C9h
70035190  undefined1 E0h
70035191  undefined1 92h
; undefined 2 bytes at 70035192
70035194  undefined4 11D0A2FFh
70035198  undefined4 A0004F9Ch
7003519c  undefined4 5E4205C9h
; undefined 32 bytes at 700351a0
700351c0  undefined1 00h
700351c1  undefined1 CEh
; undefined 30 bytes at 700351c2
700351e0  undefined1 60h
700351e1  undefined1 68h
; undefined 14 bytes at 700351e2
700351f0  undefined1 60h
700351f1  undefined1 A7h
; undefined 12 bytes at 700351f2
700351fe  ds "B^Modem/Serial Connection for DirectPlay (C) Microsoft 1996-1997"
70035240  IMAGE_DIRECTORY_ENTRY_EXPORT 
70035268  ibo32 700316c0
7003526c  ibo32 7003527f
70035270  dw 0h
70035272  ds "DPMODEMX.dll"
7003527f  ds "SPInit"
; undefined 378 bytes at 70035286
70036000  undefined4 00000000h
70036004  undefined4 00000000h
70036008  undefined4 00000000h
; undefined 144 bytes at 7003600c
7003609c  undefined4 00000000h
700360a0  ds "TapiSP"
; undefined 1 bytes at 700360a7
700360a8  ds "comm/datamodem"
; undefined 1033 bytes at 700360b7
70037000  ddw 7080h
70037004  ddw 0h
70037008  ddw 0h
7003700c  ddw 7508h
70037010  ddw 71ACh
70037014  ddw 7148h
70037018  ddw 0h
7003701c  ddw 0h
70037020  ddw 767Ch
70037024  ddw 7274h
70037028  ddw 7110h
7003702c  ddw 0h
70037030  ddw 0h
70037034  ddw 7760h
70037038  ddw 723Ch
7003703c  ddw 7078h
70037040  ddw 0h
70037044  ddw 0h
70037048  ddw 7782h
7003704c  ddw 71A4h
; undefined 40 bytes at 70037050
70037078  ddw 776Ch
; undefined 4 bytes at 7003707c
70037080  ddw 72D0h
70037084  ddw 730Ah
70037088  ddw 731Ah
7003708c  ddw 732Ah
70037090  ddw 733Ah
70037094  ddw 7348h
70037098  ddw 7356h
7003709c  ddw 7366h
700370a0  ddw 7376h
700370a4  ddw 738Ch
700370a8  ddw 739Ch
700370ac  ddw 73B0h
700370b0  ddw 73C0h
700370b4  ddw 73D0h
700370b8  ddw 73E2h
700370bc  ddw 73EEh
700370c0  ddw 73FCh
700370c4  ddw 740Ah
700370c8  ddw 7416h
700370cc  ddw 742Ch
700370d0  ddw 7442h
700370d4  ddw 744Eh
700370d8  ddw 7460h
700370dc  ddw 746Ch
700370e0  ddw 747Ch
700370e4  ddw 748Ah
700370e8  ddw 749Ah
700370ec  ddw 74A8h
700370f0  ddw 74B8h
700370f4  ddw 74C4h
700370f8  ddw 74CCh
700370fc  ddw 74DCh
70037100  ddw 74F2h
70037104  ddw 72FAh
70037108  ddw 72ECh
; undefined 4 bytes at 7003710c
70037110  ddw 7754h
70037114  ddw 7742h
70037118  ddw 7730h
7003711c  ddw 7722h
70037120  ddw 770Ch
70037124  ddw 7700h
70037128  ddw 76F0h
7003712c  ddw 76E4h
70037130  ddw 76CAh
70037134  ddw 76BEh
70037138  ddw 76AEh
7003713c  ddw 769Ch
70037140  ddw 7688h
; undefined 4 bytes at 70037144
70037148  ddw 7634h
7003714c  ddw 766Ch
70037150  ddw 7620h
70037154  ddw 7610h
70037158  ddw 7600h
7003715c  ddw 75F4h
70037160  ddw 75E8h
70037164  ddw 75DCh
70037168  ddw 75D0h
7003716c  ddw 75BEh
70037170  ddw 75ACh
70037174  ddw 759Eh
70037178  ddw 7588h
7003717c  ddw 7576h
70037180  ddw 7564h
70037184  ddw 7556h
70037188  ddw 752Ch
7003718c  ddw 7516h
70037190  ddw 7644h
70037194  ddw 7658h
70037198  ddw 753Eh
7003719c  ddw 754Ah
; undefined 4 bytes at 700371a0
700371a4  addr 0000776c
; undefined 4 bytes at 700371a8
700371ac  addr 000072d0
700371b0  addr 0000730a
700371b4  addr 0000731a
700371b8  addr 0000732a
700371bc  addr 0000733a
700371c0  addr 00007348
700371c4  addr 00007356
700371c8  addr 00007366
700371cc  addr 00007376
700371d0  addr 0000738c
700371d4  addr 0000739c
700371d8  addr 000073b0
700371dc  addr 000073c0
700371e0  addr 000073d0
700371e4  addr 000073e2
700371e8  addr 000073ee
700371ec  addr 000073fc
700371f0  addr 0000740a
700371f4  addr 00007416
700371f8  addr 0000742c
700371fc  addr 00007442
70037200  addr 0000744e
70037204  addr 00007460
70037208  addr 0000746c
7003720c  addr 0000747c
70037210  addr 0000748a
70037214  addr 0000749a
70037218  addr 000074a8
7003721c  addr 000074b8
70037220  addr 000074c4
70037224  addr 000074cc
70037228  addr 000074dc
7003722c  addr 000074f2
70037230  addr 000072fa
70037234  addr 000072ec
; undefined 4 bytes at 70037238
7003723c  addr 00007754
70037240  addr 00007742
70037244  addr 00007730
70037248  addr 00007722
7003724c  addr 0000770c
70037250  addr 00007700
70037254  addr 000076f0
70037258  addr 000076e4
7003725c  addr 000076ca
70037260  addr 000076be
70037264  addr 000076ae
70037268  addr 0000769c
7003726c  addr 00007688
; undefined 4 bytes at 70037270
70037274  addr 00007634
70037278  addr 0000766c
7003727c  addr 00007620
70037280  addr 00007610
70037284  addr 00007600
70037288  addr 000075f4
7003728c  addr 000075e8
70037290  addr 000075dc
70037294  addr 000075d0
70037298  addr 000075be
7003729c  addr 000075ac
700372a0  addr 0000759e
700372a4  addr 00007588
700372a8  addr 00007576
700372ac  addr 00007564
700372b0  addr 00007556
700372b4  addr 0000752c
700372b8  addr 00007516
700372bc  addr 00007644
700372c0  addr 00007658
700372c4  addr 0000753e
700372c8  addr 0000754a
; undefined 4 bytes at 700372cc
700372d0  dw 5Fh
700372d2  ds "DisableThreadLibraryCalls"
700372ec  dw 16Eh
700372ee  ds "GlobalLock"
; undefined 1 bytes at 700372f9
700372fa  dw 170h
700372fc  ds "GlobalReAlloc"
7003730a  dw 174h
7003730c  ds "GlobalUnlock"
; undefined 1 bytes at 70037319
7003731a  dw 16Dh
7003731c  ds "GlobalHandle"
; undefined 1 bytes at 70037329
7003732a  dw 207h
7003732c  ds "RtlMoveMemory"
7003733a  dw 163h
7003733c  ds "GlobalAlloc"
70037348  dw 16Ah
7003734a  ds "GlobalFree"
; undefined 1 bytes at 70037355
70037356  dw 209h
70037358  ds "RtlZeroMemory"
70037366  dw 101h
70037368  ds "GetLastError"
; undefined 1 bytes at 70037375
70037376  dw 7Bh
70037378  ds "EscapeCommFunction"
; undefined 1 bytes at 7003738b
7003738c  dw 205h
7003738e  ds "ResumeThread"
; undefined 1 bytes at 7003739b
7003739c  dw 25Bh
7003739e  ds "SetThreadPriority"
700373b0  dw 51h
700373b2  ds "CreateThread"
; undefined 1 bytes at 700373bf
700373c0  dw 3Ah
700373c2  ds "CreateEventA"
; undefined 1 bytes at 700373cf
700373d0  dw 226h
700373d2  ds "SetCommTimeouts"
700373e2  dw 261h
700373e4  ds "SetupComm"
700373ee  dw 224h
700373f0  ds "SetCommMask"
700373fc  dw 26h
700373fe  ds "CloseHandle"
7003740a  dw 1E4h
7003740c  ds "PurgeComm"
70037416  dw 291h
70037418  ds "WaitForSingleObject"
7003742c  dw 117h
7003742e  ds "GetOverlappedResult"
70037442  dw 1F7h
70037444  ds "ReadFile"
; undefined 1 bytes at 7003744d
7003744e  dw 25h
70037450  ds "ClearCommError"
; undefined 1 bytes at 7003745f
70037460  dw 2A0h
70037462  ds "WriteFile"
7003746c  dw C7h
7003746e  ds "GetCommState"
; undefined 1 bytes at 7003747b
7003747c  dw 7Dh
7003747e  ds "ExitThread"
; undefined 1 bytes at 70037489
7003748a  dw 28Dh
7003748c  ds "WaitCommEvent"
7003749a  dw 3Dh
7003749c  ds "CreateFileA"
700374a8  dw 225h
700374aa  ds "SetCommState"
; undefined 1 bytes at 700374b7
700374b8  dw 2C9h
700374ba  ds "lstrlenA"
; undefined 1 bytes at 700374c3
700374c4  dw 264h
700374c6  ds "Sleep"
700374cc  dw 154h
700374ce  ds "GetTickCount"
; undefined 1 bytes at 700374db
700374dc  dw 295h
700374de  ds "WideCharToMultiByte"
700374f2  dw 1CAh
700374f4  ds "MultiByteToWideChar"
70037508  ds "KERNEL32.dll"
; undefined 1 bytes at 70037515
70037516  dw FFh
70037518  ds "GetForegroundWindow"
7003752c  dw 8Fh
7003752e  ds "DialogBoxParamA"
7003753e  dw B5h
70037540  ds "EndDialog"
7003754a  dw 202h
7003754c  ds "SetFocus"
; undefined 1 bytes at 70037555
70037556  dw F9h
70037558  ds "GetDlgItem"
; undefined 1 bytes at 70037563
70037564  dw 226h
70037566  ds "SetWindowLongA"
; undefined 1 bytes at 70037575
70037576  dw 149h
70037578  ds "GetWindowLongA"
; undefined 1 bytes at 70037587
70037588  dw 1E5h
7003758a  ds "SendDlgItemMessageA"
7003759e  dw 194h
700375a0  ds "LoadStringA"
700375ac  dw FBh
700375ae  ds "GetDlgItemTextA"
700375be  dw 1FFh
700375c0  ds "SetDlgItemTextA"
700375d0  dw 12Bh
700375d2  ds "GetParent"
700375dc  dw 181h
700375de  ds "KillTimer"
700375e8  dw 26Eh
700375ea  ds "wsprintfA"
700375f4  dw 21Fh
700375f6  ds "SetTimer"
; undefined 1 bytes at 700375ff
70037600  dw B3h
70037602  ds "EnableWindow"
; undefined 1 bytes at 7003760f
70037610  dw 229h
70037612  ds "SetWindowPos"
; undefined 1 bytes at 7003761f
70037620  dw F6h
70037622  ds "GetDesktopWindow"
; undefined 1 bytes at 70037633
70037634  dw 14Eh
70037636  ds "GetWindowRect"
70037644  dw 91h
70037646  ds "DispatchMessageA"
; undefined 1 bytes at 70037657
70037658  dw 24Dh
7003765a  ds "TranslateMessage"
; undefined 1 bytes at 7003766b
7003766c  dw 1C1h
7003766e  ds "PeekMessageA"
; undefined 1 bytes at 7003767b
7003767c  ds "USER32.dll"
; undefined 1 bytes at 70037687
70037688  dw 8h
7003768a  ds "lineConfigDialog"
; undefined 1 bytes at 7003769b
7003769c  dw 29h
7003769e  ds "lineInitialize"
; undefined 1 bytes at 700376ad
700376ae  dw 49h
700376b0  ds "lineShutdown"
; undefined 1 bytes at 700376bd
700376be  dw 30h
700376c0  ds "lineOpen"
; undefined 1 bytes at 700376c9
700376ca  dw 2Eh
700376cc  ds "lineNegotiateAPIVersion"
700376e4  dw 5h
700376e6  ds "lineClose"
700376f0  dw 2Ah
700376f2  ds "lineMakeCall"
; undefined 1 bytes at 700376ff
70037700  dw Fh
70037702  ds "lineDrop"
; undefined 1 bytes at 7003770b
7003770c  dw Bh
7003770e  ds "lineDeallocateCall"
; undefined 1 bytes at 70037721
70037722  dw 3h
70037724  ds "lineAnswer"
; undefined 1 bytes at 7003772f
70037730  dw 1Ch
70037732  ds "lineGetDevCaps"
; undefined 1 bytes at 70037741
70037742  dw 18h
70037744  ds "lineGetCallInfo"
70037754  dw 1Eh
70037756  ds "lineGetID"
70037760  ds "TAPI32.dll"
; undefined 1 bytes at 7003776b
7003776c  dw 8h
7003776e  ds "gdwDPlaySPRefCount"
; undefined 1 bytes at 70037781
70037782  ds "DPLAYX.dll"
; undefined 115 bytes at 7003778d
70038000  IMAGE_RESOURCE_DIRECTORY 
70038010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038018  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038020  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038028  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038030  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038038  IMAGE_RESOURCE_DIRECTORY 
70038048  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038050  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038058  IMAGE_RESOURCE_DIRECTORY 
70038068  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038070  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038078  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038080  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038088  IMAGE_RESOURCE_DIRECTORY 
70038098  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700380a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700380a8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700380b0  IMAGE_RESOURCE_DIRECTORY 
700380c0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700380c8  IMAGE_RESOURCE_DIRECTORY 
700380d8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700380e0  IMAGE_RESOURCE_DIRECTORY 
700380f0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700380f8  IMAGE_RESOURCE_DIRECTORY 
70038108  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038110  IMAGE_RESOURCE_DIRECTORY 
70038120  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038128  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038130  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038138  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038140  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038148  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038150  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038158  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038160  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038168  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038170  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038178  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038180  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038188  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038190  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038198  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700381a0  IMAGE_RESOURCE_DIRECTORY 
700381b0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700381b8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700381c0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700381c8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700381d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700381d8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700381e0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700381e8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700381f0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700381f8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038200  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038208  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038210  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038218  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038220  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038228  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038230  IMAGE_RESOURCE_DIRECTORY 
70038240  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038248  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038250  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038258  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038260  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038268  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038270  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038278  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038280  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038288  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038290  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038298  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700382a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700382a8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700382b0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700382b8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700382c0  IMAGE_RESOURCE_DIRECTORY 
700382d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700382d8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700382e0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700382e8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700382f0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700382f8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038300  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038308  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038310  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038318  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038320  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038328  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038330  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038338  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038340  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038348  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038350  IMAGE_RESOURCE_DIRECTORY 
70038360  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038368  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038370  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038378  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038380  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038388  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038390  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038398  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700383a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700383a8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700383b0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700383b8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700383c0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700383c8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700383d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700383d8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700383e0  IMAGE_RESOURCE_DIRECTORY 
700383f0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700383f8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038400  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038408  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038410  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038418  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038420  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038428  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038430  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038438  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038440  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038448  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038450  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038458  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038460  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038468  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038470  IMAGE_RESOURCE_DIRECTORY 
70038480  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038488  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038490  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038498  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700384a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700384a8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700384b0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700384b8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700384c0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700384c8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700384d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700384d8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700384e0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700384e8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700384f0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700384f8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038500  IMAGE_RESOURCE_DIRECTORY 
70038510  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038518  IMAGE_RESOURCE_DIRECTORY 
70038528  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038530  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038538  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038540  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038548  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038550  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038558  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038560  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038568  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038570  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038578  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038580  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038588  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038590  IMAGE_RESOURCE_DIRECTORY_ENTRY 
70038598  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700385a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
700385a8  IMAGE_RESOURCE_DATA_ENTRY 
700385b8  IMAGE_RESOURCE_DATA_ENTRY 
700385c8  IMAGE_RESOURCE_DATA_ENTRY 
700385d8  IMAGE_RESOURCE_DATA_ENTRY 
700385e8  IMAGE_RESOURCE_DATA_ENTRY 
700385f8  IMAGE_RESOURCE_DATA_ENTRY 
70038608  IMAGE_RESOURCE_DATA_ENTRY 
70038618  IMAGE_RESOURCE_DATA_ENTRY 
70038628  IMAGE_RESOURCE_DATA_ENTRY 
70038638  IMAGE_RESOURCE_DATA_ENTRY 
70038648  IMAGE_RESOURCE_DATA_ENTRY 
70038658  IMAGE_RESOURCE_DATA_ENTRY 
70038668  IMAGE_RESOURCE_DATA_ENTRY 
70038678  IMAGE_RESOURCE_DATA_ENTRY 
70038688  IMAGE_RESOURCE_DATA_ENTRY 
70038698  IMAGE_RESOURCE_DATA_ENTRY 
700386a8  IMAGE_RESOURCE_DATA_ENTRY 
700386b8  IMAGE_RESOURCE_DATA_ENTRY 
700386c8  IMAGE_RESOURCE_DATA_ENTRY 
700386d8  IMAGE_RESOURCE_DATA_ENTRY 
700386e8  IMAGE_RESOURCE_DATA_ENTRY 
700386f8  IMAGE_RESOURCE_DATA_ENTRY 
70038708  IMAGE_RESOURCE_DATA_ENTRY 
70038718  IMAGE_RESOURCE_DATA_ENTRY 
70038728  IMAGE_RESOURCE_DATA_ENTRY 
70038738  IMAGE_RESOURCE_DATA_ENTRY 
70038748  IMAGE_RESOURCE_DATA_ENTRY 
70038758  IMAGE_RESOURCE_DATA_ENTRY 
70038768  IMAGE_RESOURCE_DATA_ENTRY 
70038778  IMAGE_RESOURCE_DATA_ENTRY 
70038788  IMAGE_RESOURCE_DATA_ENTRY 
70038798  IMAGE_RESOURCE_DATA_ENTRY 
700387a8  IMAGE_RESOURCE_DATA_ENTRY 
700387b8  IMAGE_RESOURCE_DATA_ENTRY 
700387c8  IMAGE_RESOURCE_DATA_ENTRY 
700387d8  IMAGE_RESOURCE_DATA_ENTRY 
700387e8  IMAGE_RESOURCE_DATA_ENTRY 
700387f8  IMAGE_RESOURCE_DATA_ENTRY 
70038808  IMAGE_RESOURCE_DATA_ENTRY 
70038818  IMAGE_RESOURCE_DATA_ENTRY 
70038828  IMAGE_RESOURCE_DATA_ENTRY 
70038838  IMAGE_RESOURCE_DATA_ENTRY 
70038848  IMAGE_RESOURCE_DATA_ENTRY 
70038858  IMAGE_RESOURCE_DATA_ENTRY 
70038868  IMAGE_RESOURCE_DATA_ENTRY 
70038878  IMAGE_RESOURCE_DATA_ENTRY 
70038888  IMAGE_RESOURCE_DATA_ENTRY 
70038898  IMAGE_RESOURCE_DATA_ENTRY 
700388a8  IMAGE_RESOURCE_DATA_ENTRY 
700388b8  IMAGE_RESOURCE_DATA_ENTRY 
700388c8  IMAGE_RESOURCE_DATA_ENTRY 
700388d8  IMAGE_RESOURCE_DATA_ENTRY 
700388e8  IMAGE_RESOURCE_DATA_ENTRY 
700388f8  IMAGE_RESOURCE_DATA_ENTRY 
70038908  IMAGE_RESOURCE_DATA_ENTRY 
70038918  IMAGE_RESOURCE_DATA_ENTRY 
70038928  IMAGE_RESOURCE_DATA_ENTRY 
70038938  IMAGE_RESOURCE_DATA_ENTRY 
70038948  IMAGE_RESOURCE_DATA_ENTRY 
70038958  IMAGE_RESOURCE_DATA_ENTRY 
70038968  IMAGE_RESOURCE_DATA_ENTRY 
70038978  IMAGE_RESOURCE_DATA_ENTRY 
70038988  IMAGE_RESOURCE_DATA_ENTRY 
70038998  IMAGE_RESOURCE_DATA_ENTRY 
700389a8  IMAGE_RESOURCE_DATA_ENTRY 
700389b8  IMAGE_RESOURCE_DATA_ENTRY 
700389c8  IMAGE_RESOURCE_DATA_ENTRY 
700389d8  IMAGE_RESOURCE_DATA_ENTRY 
700389e8  IMAGE_RESOURCE_DATA_ENTRY 
700389f8  IMAGE_RESOURCE_DATA_ENTRY 
70038a08  IMAGE_RESOURCE_DATA_ENTRY 
70038a18  IMAGE_RESOURCE_DATA_ENTRY 
70038a28  IMAGE_RESOURCE_DATA_ENTRY 
70038a38  IMAGE_RESOURCE_DATA_ENTRY 
70038a48  IMAGE_RESOURCE_DATA_ENTRY 
70038a58  IMAGE_RESOURCE_DATA_ENTRY 
70038a68  IMAGE_RESOURCE_DATA_ENTRY 
70038a78  IMAGE_RESOURCE_DATA_ENTRY 
70038a88  IMAGE_RESOURCE_DATA_ENTRY 
70038a98  IMAGE_RESOURCE_DATA_ENTRY 
70038aa8  IMAGE_RESOURCE_DATA_ENTRY 
70038ab8  IMAGE_RESOURCE_DATA_ENTRY 
70038ac8  IMAGE_RESOURCE_DATA_ENTRY 
70038ad8  IMAGE_RESOURCE_DATA_ENTRY 
70038ae8  IMAGE_RESOURCE_DATA_ENTRY 
70038af8  IMAGE_RESOURCE_DATA_ENTRY 
70038b08  IMAGE_RESOURCE_DATA_ENTRY 
70038b18  IMAGE_RESOURCE_DATA_ENTRY 
70038b28  IMAGE_RESOURCE_DATA_ENTRY 
70038b38  IMAGE_RESOURCE_DATA_ENTRY 
70038b48  IMAGE_RESOURCE_DATA_ENTRY 
70038b58  IMAGE_RESOURCE_DATA_ENTRY 
70038b68  IMAGE_RESOURCE_DATA_ENTRY 
70038b78  IMAGE_RESOURCE_DATA_ENTRY 
70038b88  IMAGE_RESOURCE_DATA_ENTRY 
70038b98  IMAGE_RESOURCE_DATA_ENTRY 
70038ba8  IMAGE_RESOURCE_DATA_ENTRY 
70038bb8  IMAGE_RESOURCE_DATA_ENTRY 
70038bc8  IMAGE_RESOURCE_DATA_ENTRY 
70038bd8  IMAGE_RESOURCE_DATA_ENTRY 
70038be8  IMAGE_RESOURCE_DATA_ENTRY 
70038bf8  IMAGE_RESOURCE_DATA_ENTRY 
70038c08  IMAGE_RESOURCE_DATA_ENTRY 
70038c18  IMAGE_RESOURCE_DATA_ENTRY 
70038c28  IMAGE_RESOURCE_DATA_ENTRY 
70038c38  IMAGE_RESOURCE_DATA_ENTRY 
70038c48  IMAGE_RESOURCE_DATA_ENTRY 
70038c58  IMAGE_RESOURCE_DATA_ENTRY 
70038c68  IMAGE_RESOURCE_DATA_ENTRY 
70038c78  IMAGE_RESOURCE_DATA_ENTRY 
70038c88  IMAGE_RESOURCE_DATA_ENTRY 
70038c98  IMAGE_RESOURCE_DATA_ENTRY 
70038ca8  IMAGE_RESOURCE_DATA_ENTRY 
70038cb8  IMAGE_RESOURCE_DATA_ENTRY 
70038cc8  IMAGE_RESOURCE_DATA_ENTRY 
70038cd8  IMAGE_RESOURCE_DATA_ENTRY 
70038ce8  IMAGE_RESOURCE_DATA_ENTRY 
70038cf8  IMAGE_RESOURCE_DATA_ENTRY 
70038d08  IMAGE_RESOURCE_DATA_ENTRY 
70038d18  IMAGE_RESOURCE_DATA_ENTRY 
70038d28  IMAGE_RESOURCE_DATA_ENTRY 
70038d38  IMAGE_RESOURCE_DATA_ENTRY 
70038d48  IMAGE_RESOURCE_DATA_ENTRY 
70038d58  IMAGE_RESOURCE_DATA_ENTRY 
70038d68  IMAGE_RESOURCE_DATA_ENTRY 
70038d78  IMAGE_RESOURCE_DATA_ENTRY 
70038d88  IMAGE_RESOURCE_DATA_ENTRY 
70038d98  IMAGE_RESOURCE_DATA_ENTRY 
70038da8  IMAGE_RESOURCE_DATA_ENTRY 
70038db8  IMAGE_RESOURCE_DATA_ENTRY 
70038dc8  IMAGE_RESOURCE_DATA_ENTRY 
Rsrc_Icon_1_409:
70038dd8  IconRes <Icon-Image>
; undefined 8 bytes at 700390c0
Rsrc_Icon_2_409:
700390c8  IconRes <Icon-Image>
; undefined 8 bytes at 700391f0
Rsrc_Dialog_65_404:
700391f8  DialogRes <Dialog-Resource>
Rsrc_Dialog_65_405:
70039358  DialogRes <Dialog-Resource>
Rsrc_Dialog_65_407:
70039510  DialogRes <Dialog-Resource>
Rsrc_Dialog_65_409:
700396d0  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003988a
Rsrc_Dialog_65_40c:
7003988c  DialogRes <Dialog-Resource>
; undefined 2 bytes at 70039a6e
Rsrc_Dialog_65_410:
70039a70  DialogRes <Dialog-Resource>
; undefined 2 bytes at 70039c5e
Rsrc_Dialog_65_411:
70039c60  DialogRes <Dialog-Resource>
Rsrc_Dialog_65_412:
70039dd4  DialogRes <Dialog-Resource>
; undefined 2 bytes at 70039f36
Rsrc_Dialog_65_413:
70039f38  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003a102
Rsrc_Dialog_65_415:
7003a104  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003a2ce
Rsrc_Dialog_65_416:
7003a2d0  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003a49a
Rsrc_Dialog_65_419:
7003a49c  DialogRes <Dialog-Resource>
Rsrc_Dialog_65_41d:
7003a66c  DialogRes <Dialog-Resource>
Rsrc_Dialog_65_804:
7003a82c  DialogRes <Dialog-Resource>
Rsrc_Dialog_65_80a:
7003a990  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003ab66
Rsrc_Dialog_65_c0a:
7003ab68  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003ad3e
Rsrc_Dialog_66_404:
7003ad40  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003adaa
Rsrc_Dialog_66_405:
7003adac  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003ae3a
Rsrc_Dialog_66_407:
7003ae3c  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003aece
Rsrc_Dialog_66_409:
7003aed0  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003af62
Rsrc_Dialog_66_40c:
7003af64  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003aff6
Rsrc_Dialog_66_410:
7003aff8  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003b086
Rsrc_Dialog_66_411:
7003b088  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003b102
Rsrc_Dialog_66_412:
7003b104  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003b16a
Rsrc_Dialog_66_413:
7003b16c  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003b1fe
Rsrc_Dialog_66_415:
7003b200  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003b28e
Rsrc_Dialog_66_416:
7003b290  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003b32a
Rsrc_Dialog_66_419:
7003b32c  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003b3ca
Rsrc_Dialog_66_41d:
7003b3cc  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003b45a
Rsrc_Dialog_66_804:
7003b45c  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003b4c6
Rsrc_Dialog_66_80a:
7003b4c8  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003b566
Rsrc_Dialog_66_c0a:
7003b568  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003b606
Rsrc_Dialog_12c_404:
7003b608  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003b7da
Rsrc_Dialog_12c_405:
7003b7dc  DialogRes <Dialog-Resource>
Rsrc_Dialog_12c_407:
7003ba28  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003bc92
Rsrc_Dialog_12c_409:
7003bc94  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003beda
Rsrc_Dialog_12c_40c:
7003bedc  DialogRes <Dialog-Resource>
Rsrc_Dialog_12c_410:
7003c144  DialogRes <Dialog-Resource>
Rsrc_Dialog_12c_411:
7003c3cc  DialogRes <Dialog-Resource>
Rsrc_Dialog_12c_412:
7003c5cc  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003c79e
Rsrc_Dialog_12c_413:
7003c7a0  DialogRes <Dialog-Resource>
Rsrc_Dialog_12c_415:
7003c9fc  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003cc9a
Rsrc_Dialog_12c_416:
7003cc9c  DialogRes <Dialog-Resource>
Rsrc_Dialog_12c_419:
7003cf20  DialogRes <Dialog-Resource>
Rsrc_Dialog_12c_41d:
7003d1b0  DialogRes <Dialog-Resource>
Rsrc_Dialog_12c_804:
7003d42c  DialogRes <Dialog-Resource>
Rsrc_Dialog_12c_80a:
7003d5e8  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003d87a
Rsrc_Dialog_12c_c0a:
7003d87c  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003db0e
Rsrc_Dialog_12d_404:
7003db10  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003dbea
Rsrc_Dialog_12d_405:
7003dbec  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003dd0e
Rsrc_Dialog_12d_407:
7003dd10  DialogRes <Dialog-Resource>
Rsrc_Dialog_12d_409:
7003de3c  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003df5a
Rsrc_Dialog_12d_40c:
7003df5c  DialogRes <Dialog-Resource>
Rsrc_Dialog_12d_410:
7003e088  DialogRes <Dialog-Resource>
Rsrc_Dialog_12d_411:
7003e1b8  DialogRes <Dialog-Resource>
Rsrc_Dialog_12d_412:
7003e2a4  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003e37a
Rsrc_Dialog_12d_413:
7003e37c  DialogRes <Dialog-Resource>
Rsrc_Dialog_12d_415:
7003e4a8  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003e5d6
Rsrc_Dialog_12d_416:
7003e5d8  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003e706
Rsrc_Dialog_12d_419:
7003e708  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003e83a
Rsrc_Dialog_12d_41d:
7003e83c  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003e95a
Rsrc_Dialog_12d_804:
7003e95c  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003ea3a
Rsrc_Dialog_12d_80a:
7003ea3c  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003eb6e
Rsrc_Dialog_12d_c0a:
7003eb70  DialogRes <Dialog-Resource>
; undefined 2 bytes at 7003eca2
Rsrc_StringTable_1_404:
7003eca4  p_unicode u""
7003eca6  p_unicode u"COM1"
7003ecb0  p_unicode u"COM2"
7003ecba  p_unicode u"COM3"
7003ecc4  p_unicode u"COM4"
7003ecce  p_unicode u""
7003ecd0  p_unicode u""
7003ecd2  p_unicode u""
7003ecd4  p_unicode u""
7003ecd6  p_unicode u""
7003ecd8  p_unicode u""
7003ecda  p_unicode u""
7003ecdc  p_unicode u""
7003ecde  p_unicode u""
7003ece0  p_unicode u""
7003ece2  p_unicode u""
Rsrc_StringTable_1_405:
7003ece4  p_unicode u""
7003ece6  p_unicode u"COM1"
7003ecf0  p_unicode u"COM2"
7003ecfa  p_unicode u"COM3"
7003ed04  p_unicode u"COM4"
7003ed0e  p_unicode u""
7003ed10  p_unicode u""
7003ed12  p_unicode u""
7003ed14  p_unicode u""
7003ed16  p_unicode u""
7003ed18  p_unicode u""
7003ed1a  p_unicode u""
7003ed1c  p_unicode u""
7003ed1e  p_unicode u""
7003ed20  p_unicode u""
7003ed22  p_unicode u""
Rsrc_StringTable_1_407:
7003ed24  p_unicode u""
7003ed26  p_unicode u"COM1"
7003ed30  p_unicode u"COM2"
7003ed3a  p_unicode u"COM3"
7003ed44  p_unicode u"COM4"
7003ed4e  p_unicode u""
7003ed50  p_unicode u""
7003ed52  p_unicode u""
7003ed54  p_unicode u""
7003ed56  p_unicode u""
7003ed58  p_unicode u""
7003ed5a  p_unicode u""
7003ed5c  p_unicode u""
7003ed5e  p_unicode u""
7003ed60  p_unicode u""
7003ed62  p_unicode u""
Rsrc_StringTable_1_409:
7003ed64  p_unicode u""
7003ed66  p_unicode u"COM1"
7003ed70  p_unicode u"COM2"
7003ed7a  p_unicode u"COM3"
7003ed84  p_unicode u"COM4"
7003ed8e  p_unicode u""
7003ed90  p_unicode u""
7003ed92  p_unicode u""
7003ed94  p_unicode u""
7003ed96  p_unicode u""
7003ed98  p_unicode u""
7003ed9a  p_unicode u""
7003ed9c  p_unicode u""
7003ed9e  p_unicode u""
7003eda0  p_unicode u""
7003eda2  p_unicode u""
Rsrc_StringTable_1_40c:
7003eda4  p_unicode u""
7003eda6  p_unicode u"COM1"
7003edb0  p_unicode u"COM2"
7003edba  p_unicode u"COM3"
7003edc4  p_unicode u"COM4"
7003edce  p_unicode u""
7003edd0  p_unicode u""
7003edd2  p_unicode u""
7003edd4  p_unicode u""
7003edd6  p_unicode u""
7003edd8  p_unicode u""
7003edda  p_unicode u""
7003eddc  p_unicode u""
7003edde  p_unicode u""
7003ede0  p_unicode u""
7003ede2  p_unicode u""
Rsrc_StringTable_1_410:
7003ede4  p_unicode u""
7003ede6  p_unicode u"COM1"
7003edf0  p_unicode u"COM2"
7003edfa  p_unicode u"COM3"
7003ee04  p_unicode u"COM4"
7003ee0e  p_unicode u""
7003ee10  p_unicode u""
7003ee12  p_unicode u""
7003ee14  p_unicode u""
7003ee16  p_unicode u""
7003ee18  p_unicode u""
7003ee1a  p_unicode u""
7003ee1c  p_unicode u""
7003ee1e  p_unicode u""
7003ee20  p_unicode u""
7003ee22  p_unicode u""
Rsrc_StringTable_1_411:
7003ee24  p_unicode u""
7003ee26  p_unicode u"COM1"
7003ee30  p_unicode u"COM2"
7003ee3a  p_unicode u"COM3"
7003ee44  p_unicode u"COM4"
7003ee4e  p_unicode u""
7003ee50  p_unicode u""
7003ee52  p_unicode u""
7003ee54  p_unicode u""
7003ee56  p_unicode u""
7003ee58  p_unicode u""
7003ee5a  p_unicode u""
7003ee5c  p_unicode u""
7003ee5e  p_unicode u""
7003ee60  p_unicode u""
7003ee62  p_unicode u""
Rsrc_StringTable_1_412:
7003ee64  p_unicode u""
7003ee66  p_unicode u"COM1"
7003ee70  p_unicode u"COM2"
7003ee7a  p_unicode u"COM3"
7003ee84  p_unicode u"COM4"
7003ee8e  p_unicode u""
7003ee90  p_unicode u""
7003ee92  p_unicode u""
7003ee94  p_unicode u""
7003ee96  p_unicode u""
7003ee98  p_unicode u""
7003ee9a  p_unicode u""
7003ee9c  p_unicode u""
7003ee9e  p_unicode u""
7003eea0  p_unicode u""
7003eea2  p_unicode u""
Rsrc_StringTable_1_413:
7003eea4  p_unicode u""
7003eea6  p_unicode u"COM1"
7003eeb0  p_unicode u"COM2"
7003eeba  p_unicode u"COM3"
7003eec4  p_unicode u"COM4"
7003eece  p_unicode u""
7003eed0  p_unicode u""
7003eed2  p_unicode u""
7003eed4  p_unicode u""
7003eed6  p_unicode u""
7003eed8  p_unicode u""
7003eeda  p_unicode u""
7003eedc  p_unicode u""
7003eede  p_unicode u""
7003eee0  p_unicode u""
7003eee2  p_unicode u""
Rsrc_StringTable_1_415:
7003eee4  p_unicode u""
7003eee6  p_unicode u"COM1"
7003eef0  p_unicode u"COM2"
7003eefa  p_unicode u"COM3"
7003ef04  p_unicode u"COM4"
7003ef0e  p_unicode u""
7003ef10  p_unicode u""
7003ef12  p_unicode u""
7003ef14  p_unicode u""
7003ef16  p_unicode u""
7003ef18  p_unicode u""
7003ef1a  p_unicode u""
7003ef1c  p_unicode u""
7003ef1e  p_unicode u""
7003ef20  p_unicode u""
7003ef22  p_unicode u""
Rsrc_StringTable_1_416:
7003ef24  p_unicode u""
7003ef26  p_unicode u"COM1"
7003ef30  p_unicode u"COM2"
7003ef3a  p_unicode u"COM3"
7003ef44  p_unicode u"COM4"
7003ef4e  p_unicode u""
7003ef50  p_unicode u""
7003ef52  p_unicode u""
7003ef54  p_unicode u""
7003ef56  p_unicode u""
7003ef58  p_unicode u""
7003ef5a  p_unicode u""
7003ef5c  p_unicode u""
7003ef5e  p_unicode u""
7003ef60  p_unicode u""
7003ef62  p_unicode u""
Rsrc_StringTable_1_419:
7003ef64  p_unicode u""
7003ef66  p_unicode u"COM1"
7003ef70  p_unicode u"COM2"
7003ef7a  p_unicode u"COM3"
7003ef84  p_unicode u"COM4"
7003ef8e  p_unicode u""
7003ef90  p_unicode u""
7003ef92  p_unicode u""
7003ef94  p_unicode u""
7003ef96  p_unicode u""
7003ef98  p_unicode u""
7003ef9a  p_unicode u""
7003ef9c  p_unicode u""
7003ef9e  p_unicode u""
7003efa0  p_unicode u""
7003efa2  p_unicode u""
Rsrc_StringTable_1_41d:
7003efa4  p_unicode u""
7003efa6  p_unicode u"COM1"
7003efb0  p_unicode u"COM2"
7003efba  p_unicode u"COM3"
7003efc4  p_unicode u"COM4"
7003efce  p_unicode u""
7003efd0  p_unicode u""
7003efd2  p_unicode u""
7003efd4  p_unicode u""
7003efd6  p_unicode u""
7003efd8  p_unicode u""
7003efda  p_unicode u""
7003efdc  p_unicode u""
7003efde  p_unicode u""
7003efe0  p_unicode u""
7003efe2  p_unicode u""
Rsrc_StringTable_1_804:
7003efe4  p_unicode u""
7003efe6  p_unicode u"COM1"
7003eff0  p_unicode u"COM2"
7003effa  p_unicode u"COM3"
7003f004  p_unicode u"COM4"
7003f00e  p_unicode u""
7003f010  p_unicode u""
7003f012  p_unicode u""
7003f014  p_unicode u""
7003f016  p_unicode u""
7003f018  p_unicode u""
7003f01a  p_unicode u""
7003f01c  p_unicode u""
7003f01e  p_unicode u""
7003f020  p_unicode u""
7003f022  p_unicode u""
Rsrc_StringTable_1_80a:
7003f024  p_unicode u""
7003f026  p_unicode u"COM1"
7003f030  p_unicode u"COM2"
7003f03a  p_unicode u"COM3"
7003f044  p_unicode u"COM4"
7003f04e  p_unicode u""
7003f050  p_unicode u""
7003f052  p_unicode u""
7003f054  p_unicode u""
7003f056  p_unicode u""
7003f058  p_unicode u""
7003f05a  p_unicode u""
7003f05c  p_unicode u""
7003f05e  p_unicode u""
7003f060  p_unicode u""
7003f062  p_unicode u""
Rsrc_StringTable_1_c0a:
7003f064  p_unicode u""
7003f066  p_unicode u"COM1"
7003f070  p_unicode u"COM2"
7003f07a  p_unicode u"COM3"
7003f084  p_unicode u"COM4"
7003f08e  p_unicode u""
7003f090  p_unicode u""
7003f092  p_unicode u""
7003f094  p_unicode u""
7003f096  p_unicode u""
7003f098  p_unicode u""
7003f09a  p_unicode u""
7003f09c  p_unicode u""
7003f09e  p_unicode u""
7003f0a0  p_unicode u""
7003f0a2  p_unicode u""
Rsrc_StringTable_2_404:
7003f0a4  p_unicode u"110 傳輸速率"
7003f0b6  p_unicode u"300 傳輸速率"
7003f0c8  p_unicode u"600 傳輸速率"
7003f0da  p_unicode u"1200 傳輸速率"
7003f0ee  p_unicode u"2400 傳輸速率"
7003f102  p_unicode u"4800 傳輸速率"
7003f116  p_unicode u"9600 傳輸速率"
7003f12a  p_unicode u"14400 傳輸速率"
7003f140  p_unicode u"19200 傳輸速率"
7003f156  p_unicode u"38400 傳輸速率"
7003f16c  p_unicode u"56000 傳輸速率"
7003f182  p_unicode u"57600 傳輸速率"
7003f198  p_unicode u"115200 傳輸速率"
7003f1b0  p_unicode u"128000 傳輸速率"
7003f1c8  p_unicode u"256000 傳輸速率"
7003f1e0  p_unicode u""
; undefined 2 bytes at 7003f1e2
Rsrc_StringTable_2_405:
7003f1e4  p_unicode u"110 b/s"
7003f1f4  p_unicode u"300 b/s"
7003f204  p_unicode u"600 b/s"
7003f214  p_unicode u"1 200 b/s"
7003f228  p_unicode u"2 400 b/s"
7003f23c  p_unicode u"4 800 b/s"
7003f250  p_unicode u"9 600 b/s"
7003f264  p_unicode u"14 400 b/s"
7003f27a  p_unicode u"19 200 b/s"
7003f290  p_unicode u"38 400 b/s"
7003f2a6  p_unicode u"56 000 b/s"
7003f2bc  p_unicode u"57 600 b/s"
7003f2d2  p_unicode u"115 200 b/s"
7003f2ea  p_unicode u"128 000 b/s"
7003f302  p_unicode u"256 000 b/s"
7003f31a  p_unicode u""
Rsrc_StringTable_2_407:
7003f31c  p_unicode u"110 Baud"
7003f32e  p_unicode u"300 Baud"
7003f340  p_unicode u"600 Baud"
7003f352  p_unicode u"1200 Baud"
7003f366  p_unicode u"2400 Baud"
7003f37a  p_unicode u"4800 Baud"
7003f38e  p_unicode u"9600 Baud"
7003f3a2  p_unicode u"14400 Baud"
7003f3b8  p_unicode u"19200 Baud"
7003f3ce  p_unicode u"38400 Baud"
7003f3e4  p_unicode u"56000 Baud"
7003f3fa  p_unicode u"57600 Baud"
7003f410  p_unicode u"115200 Baud"
7003f428  p_unicode u"128000 Baud"
7003f440  p_unicode u"256000 Baud"
7003f458  p_unicode u""
; undefined 2 bytes at 7003f45a
Rsrc_StringTable_2_409:
7003f45c  p_unicode u"110 baud"
7003f46e  p_unicode u"300 baud"
7003f480  p_unicode u"600 baud"
7003f492  p_unicode u"1200 baud"
7003f4a6  p_unicode u"2400 baud"
7003f4ba  p_unicode u"4800 baud"
7003f4ce  p_unicode u"9600 baud"
7003f4e2  p_unicode u"14400 baud"
7003f4f8  p_unicode u"19200 baud"
7003f50e  p_unicode u"38400 baud"
7003f524  p_unicode u"56000 baud"
7003f53a  p_unicode u"57600 baud"
7003f550  p_unicode u"115200 baud"
7003f568  p_unicode u"128000 baud"
7003f580  p_unicode u"256000 baud"
7003f598  p_unicode u""
; undefined 2 bytes at 7003f59a
Rsrc_StringTable_2_40c:
7003f59c  p_unicode u"110 bauds"
7003f5b0  p_unicode u"300 bauds"
7003f5c4  p_unicode u"600 bauds"
7003f5d8  p_unicode u"1 200 bauds"
7003f5f0  p_unicode u"2 400 bauds"
7003f608  p_unicode u"4 800 bauds"
7003f620  p_unicode u"9 600 bauds"
7003f638  p_unicode u"14 400 bauds"
7003f652  p_unicode u"19 200 bauds"
7003f66c  p_unicode u"38 400 bauds"
7003f686  p_unicode u"56 000 bauds"
7003f6a0  p_unicode u"57 600 bauds"
7003f6ba  p_unicode u"115 200 bauds"
7003f6d6  p_unicode u"128 000 bauds"
7003f6f2  p_unicode u"256 000 bauds"
7003f70e  p_unicode u""
Rsrc_StringTable_2_410:
7003f710  p_unicode u"110 baud"
7003f722  p_unicode u"300 baud"
7003f734  p_unicode u"600 baud"
7003f746  p_unicode u"1.200 baud"
7003f75c  p_unicode u"2.400 baud"
7003f772  p_unicode u"4.800 baud"
7003f788  p_unicode u"9.600 baud"
7003f79e  p_unicode u"14.400 baud"
7003f7b6  p_unicode u"19.200 baud"
7003f7ce  p_unicode u"38.400 baud"
7003f7e6  p_unicode u"56.000 baud"
7003f7fe  p_unicode u"57.600 baud"
7003f816  p_unicode u"115.200 baud"
7003f830  p_unicode u"128.000 baud"
7003f84a  p_unicode u"256.000 baud"
7003f864  p_unicode u""
; undefined 2 bytes at 7003f866
Rsrc_StringTable_2_411:
7003f868  p_unicode u"110"
7003f870  p_unicode u"300"
7003f878  p_unicode u"600"
7003f880  p_unicode u"1200"
7003f88a  p_unicode u"2400"
7003f894  p_unicode u"4800"
7003f89e  p_unicode u"9600"
7003f8a8  p_unicode u"14400"
7003f8b4  p_unicode u"19200"
7003f8c0  p_unicode u"38400"
7003f8cc  p_unicode u"56000"
7003f8d8  p_unicode u"57600"
7003f8e4  p_unicode u"115200"
7003f8f2  p_unicode u"128000"
7003f900  p_unicode u"256000"
7003f90e  p_unicode u""
Rsrc_StringTable_2_412:
7003f910  p_unicode u"110 baud"
7003f922  p_unicode u"300 baud"
7003f934  p_unicode u"600 baud"
7003f946  p_unicode u"1200 baud"
7003f95a  p_unicode u"2400 baud"
7003f96e  p_unicode u"4800 baud"
7003f982  p_unicode u"9600 baud"
7003f996  p_unicode u"14400 baud"
7003f9ac  p_unicode u"19200 baud"
7003f9c2  p_unicode u"38400 baud"
7003f9d8  p_unicode u"56000 baud"
7003f9ee  p_unicode u"57600 baud"
7003fa04  p_unicode u"115200 baud"
7003fa1c  p_unicode u"128000 baud"
7003fa34  p_unicode u"256000 baud"
7003fa4c  p_unicode u""
; undefined 2 bytes at 7003fa4e
Rsrc_StringTable_2_413:
7003fa50  p_unicode u"110 baud"
7003fa62  p_unicode u"300 baud"
7003fa74  p_unicode u"600 baud"
7003fa86  p_unicode u"1200 baud"
7003fa9a  p_unicode u"2400 baud"
7003faae  p_unicode u"4800 baud"
7003fac2  p_unicode u"9600 baud"
7003fad6  p_unicode u"14400 baud"
7003faec  p_unicode u"19200 baud"
7003fb02  p_unicode u"38400 baud"
7003fb18  p_unicode u"56000 baud"
7003fb2e  p_unicode u"57600 baud"
7003fb44  p_unicode u"115200 baud"
7003fb5c  p_unicode u"128000 baud"
7003fb74  p_unicode u"256000 baud"
7003fb8c  p_unicode u""
; undefined 2 bytes at 7003fb8e
Rsrc_StringTable_2_415:
7003fb90  p_unicode u"110 bodów"
7003fba4  p_unicode u"300 bodów"
7003fbb8  p_unicode u"600 bodów"
7003fbcc  p_unicode u"1200 bodów"
7003fbe2  p_unicode u"2400 bodów"
7003fbf8  p_unicode u"4800 bodów"
7003fc0e  p_unicode u"9600 bodów"
7003fc24  p_unicode u"14400 bodów"
7003fc3c  p_unicode u"19200 bodów"
7003fc54  p_unicode u"38400 bodów"
7003fc6c  p_unicode u"56000 bodów"
7003fc84  p_unicode u"57600 bodów"
7003fc9c  p_unicode u"115200 bodów"
7003fcb6  p_unicode u"128000 bodów"
7003fcd0  p_unicode u"256000 bodów"
7003fcea  p_unicode u""
Rsrc_StringTable_2_416:
7003fcec  p_unicode u"110 baud"
7003fcfe  p_unicode u"300 baud"
7003fd10  p_unicode u"600 baud"
7003fd22  p_unicode u"1200 baud"
7003fd36  p_unicode u"2400 baud"
7003fd4a  p_unicode u"4800 baud"
7003fd5e  p_unicode u"9600 baud"
7003fd72  p_unicode u"14400 baud"
7003fd88  p_unicode u"19200 baud"
7003fd9e  p_unicode u"38400 baud"
7003fdb4  p_unicode u"56000 baud"
7003fdca  p_unicode u"57600 baud"
7003fde0  p_unicode u"115200 baud"
7003fdf8  p_unicode u"128000 baud"
7003fe10  p_unicode u"256000 baud"
7003fe28  p_unicode u""
; undefined 2 bytes at 7003fe2a
Rsrc_StringTable_2_419:
7003fe2c  p_unicode u"110 бод"
7003fe3c  p_unicode u"300 бод"
7003fe4c  p_unicode u"600 бод"
7003fe5c  p_unicode u"1200 бод"
7003fe6e  p_unicode u"2400 бод"
7003fe80  p_unicode u"4800 бод"
7003fe92  p_unicode u"9600 бод"
7003fea4  p_unicode u"14400 бод"
7003feb8  p_unicode u"19200 бод"
7003fecc  p_unicode u"38400 бод"
7003fee0  p_unicode u"56000 бод"
7003fef4  p_unicode u"57600 бод"
7003ff08  p_unicode u"115200 бод"
7003ff1e  p_unicode u"128000 бод"
7003ff34  p_unicode u"256000 бод"
7003ff4a  p_unicode u""
Rsrc_StringTable_2_41d:
7003ff4c  p_unicode u"110 baud"
7003ff5e  p_unicode u"300 baud"
7003ff70  p_unicode u"600 baud"
7003ff82  p_unicode u"1200 baud"
7003ff96  p_unicode u"2400 baud"
7003ffaa  p_unicode u"4800 baud"
7003ffbe  p_unicode u"9600 baud"
7003ffd2  p_unicode u"14400 baud"
7003ffe8  p_unicode u"19200 baud"
7003fffe  p_unicode u"38400 baud"
70040014  p_unicode u"56000 baud"
7004002a  p_unicode u"57600 baud"
70040040  p_unicode u"115200 baud"
70040058  p_unicode u"128000 baud"
70040070  p_unicode u"256000 baud"
70040088  p_unicode u""
; undefined 2 bytes at 7004008a
Rsrc_StringTable_2_804:
7004008c  p_unicode u"110 波特"
7004009a  p_unicode u"300 波特"
700400a8  p_unicode u"600 波特"
700400b6  p_unicode u"1200 波特"
700400c6  p_unicode u"2400 波特"
700400d6  p_unicode u"4800 波特"
700400e6  p_unicode u"9600 波特"
700400f6  p_unicode u"14400 波特"
70040108  p_unicode u"19200 波特"
7004011a  p_unicode u"38400 波特"
7004012c  p_unicode u"56000 波特"
7004013e  p_unicode u"57600 波特"
70040150  p_unicode u"115200 波特"
70040164  p_unicode u"128000 波特"
70040178  p_unicode u"256000 波特"
7004018c  p_unicode u""
; undefined 2 bytes at 7004018e
Rsrc_StringTable_2_80a:
70040190  p_unicode u"110 baudios"
700401a8  p_unicode u"300 baudios"
700401c0  p_unicode u"600 baudios"
700401d8  p_unicode u"1200 baudios"
700401f2  p_unicode u"2400 baudios"
7004020c  p_unicode u"4800 baudios"
70040226  p_unicode u"9600 baudios"
70040240  p_unicode u"14400 baudios"
7004025c  p_unicode u"19200 baudios"
70040278  p_unicode u"38400 baudios"
70040294  p_unicode u"56000 baudios"
700402b0  p_unicode u"57600 baudios"
700402cc  p_unicode u"115200 baudios"
700402ea  p_unicode u"128000 baudios"
70040308  p_unicode u"256000 baudios"
70040326  p_unicode u""
Rsrc_StringTable_2_c0a:
70040328  p_unicode u"110 baudios"
70040340  p_unicode u"300 baudios"
70040358  p_unicode u"600 baudios"
70040370  p_unicode u"1200 baudios"
7004038a  p_unicode u"2400 baudios"
700403a4  p_unicode u"4800 baudios"
700403be  p_unicode u"9600 baudios"
700403d8  p_unicode u"14400 baudios"
700403f4  p_unicode u"19200 baudios"
70040410  p_unicode u"38400 baudios"
7004042c  p_unicode u"56000 baudios"
70040448  p_unicode u"57600 baudios"
70040464  p_unicode u"115200 baudios"
70040482  p_unicode u"128000 baudios"
700404a0  p_unicode u"256000 baudios"
700404be  p_unicode u""
Rsrc_StringTable_3_404:
700404c0  p_unicode u"1 位元"
700404ca  p_unicode u"1.5 位元"
700404d8  p_unicode u"2 位元"
700404e2  p_unicode u"無同位檢查"
700404ee  p_unicode u"偶數同位檢查"
700404fc  p_unicode u"奇數同位檢查"
7004050a  p_unicode u"標記同位檢查"
70040518  p_unicode u"無"
7004051c  p_unicode u"Xon/Xoff"
7004052e  p_unicode u"RTS"
70040536  p_unicode u"DTR"
7004053e  p_unicode u"RTS/DTR"
7004054e  p_unicode u"錯誤: 無法開啟連線。"
70040566  p_unicode u"正在等待連線..."
7004057a  p_unicode u"正在撥接 \"%s\" ..."
70040596  p_unicode u"錯誤: 無法撥號。"
; undefined 2 bytes at 700405aa
Rsrc_StringTable_3_405:
700405ac  p_unicode u"1 bit"
700405b8  p_unicode u"1,5 bitu"
700405ca  p_unicode u"2 bity"
700405d8  p_unicode u"žádná"
700405e4  p_unicode u"sudá"
700405ee  p_unicode u"lichá"
700405fa  p_unicode u"značená"
7004060a  p_unicode u"žádné"
70040616  p_unicode u"Xon/Xoff"
70040628  p_unicode u"RTS"
70040630  p_unicode u"DTR"
70040638  p_unicode u"RTS/DTR"
70040648  p_unicode u"Chyba: nelze připojit linku."
70040682  p_unicode u"Čeká se na připojení…"
700406ae  p_unicode u"Probíhá vytáčení %s..."
700406dc  p_unicode u"Chyba: číslo nelze vytočit."
Rsrc_StringTable_3_407:
70040714  p_unicode u"1-Bit"
70040720  p_unicode u"1,5-Bits"
70040732  p_unicode u"2-Bits"
70040740  p_unicode u"Keine Parität"
7004075c  p_unicode u"Gerade Parität"
7004077a  p_unicode u"Ungerade Parität"
7004079c  p_unicode u"Markierung"
700407b2  p_unicode u"Keine"
700407be  p_unicode u"Xon/Xoff"
700407d0  p_unicode u"RTS"
700407d8  p_unicode u"DTR"
700407e0  p_unicode u"RTS/DTR"
700407f0  p_unicode u"Fehler: Line konnte nicht geöffnet werden."
70040846  p_unicode u"Auf Verbindung warten..."
70040878  p_unicode u"\"%s\" wählen..."
70040896  p_unicode u"Fehler: Verbindung konnte nicht hergestellt werden."
; undefined 2 bytes at 700408fe
Rsrc_StringTable_3_409:
70040900  p_unicode u"1 bit"
7004090c  p_unicode u"1.5 bits"
7004091e  p_unicode u"2 bits"
7004092c  p_unicode u"No Parity"
70040940  p_unicode u"Even Parity"
70040958  p_unicode u"Odd Parity"
7004096e  p_unicode u"Mark Parity"
70040986  p_unicode u"None"
70040990  p_unicode u"Xon/Xoff"
700409a2  p_unicode u"RTS"
700409aa  p_unicode u"DTR"
700409b2  p_unicode u"RTS/DTR"
700409c2  p_unicode u"Error: Could not open line."
700409fa  p_unicode u"Waiting for connection..."
70040a2e  p_unicode u"Dialing \"%s\"..."
70040a4e  p_unicode u"Error: Could not dial call."
; undefined 2 bytes at 70040a86
Rsrc_StringTable_3_40c:
70040a88  p_unicode u"1 bit"
70040a94  p_unicode u"1½ bit"
70040aa2  p_unicode u"2 bits"
70040ab0  p_unicode u"Sans parité"
70040ac8  p_unicode u"Parité paire"
70040ae2  p_unicode u"Parité impaire"
70040b00  p_unicode u"Parité de marque"
70040b22  p_unicode u"Aucune"
70040b30  p_unicode u"Xon/Xoff"
70040b42  p_unicode u"RTS"
70040b4a  p_unicode u"DTR"
70040b52  p_unicode u"RTS/DTR"
70040b62  p_unicode u"Erreur : impossible d'ouvrir la ligne."
70040bb0  p_unicode u"Attente de la connexion..."
70040be6  p_unicode u"Appel de \"%s\"..."
70040c08  p_unicode u"Erreur : impossible d'effectuer l'appel."
; undefined 2 bytes at 70040c5a
Rsrc_StringTable_3_410:
70040c5c  p_unicode u"1 bit"
70040c68  p_unicode u"1,5 bit"
70040c78  p_unicode u"2 bit"
70040c84  p_unicode u"Nessuna parità"
70040ca2  p_unicode u"Parità pari"
70040cba  p_unicode u"Parità dispari"
70040cd8  p_unicode u"Parità indicatore"
70040cfc  p_unicode u"Nessuno"
70040d0c  p_unicode u"Xon/Xoff"
70040d1e  p_unicode u"RTS"
70040d26  p_unicode u"DTR"
70040d2e  p_unicode u"RTS/DTR"
70040d3e  p_unicode u"Errore: non è stato possibile attivare la linea."
70040da0  p_unicode u"In attesa di connessione..."
70040dd8  p_unicode u"Connessione in corso con \"%s\"..."
70040e1a  p_unicode u"Errore: non è stato possibile effettuare la chiamata."
; undefined 2 bytes at 70040e86
Rsrc_StringTable_3_411:
70040e88  p_unicode u"1 ﾋﾞｯﾄ"
70040e96  p_unicode u"1.5 ﾋﾞｯﾄ"
70040ea8  p_unicode u"2 ﾋﾞｯﾄ"
70040eb6  p_unicode u"なし"
70040ebc  p_unicode u"偶数"
70040ec2  p_unicode u"奇数"
70040ec8  p_unicode u"ﾏｰｸ"
70040ed0  p_unicode u"なし"
70040ed6  p_unicode u"Xon/Xoff"
70040ee8  p_unicode u"RTS"
70040ef0  p_unicode u"DTR"
70040ef8  p_unicode u"RTS/DTR"
70040f08  p_unicode u"ｴﾗｰ: 回線を開けませんでした。"
70040f2c  p_unicode u"接続待ちです..."
70040f40  p_unicode u"\"%s\" をﾀﾞｲﾔﾙしています..."
70040f68  p_unicode u"ｴﾗｰ: ﾀﾞｲﾔﾙできませんでした。"
Rsrc_StringTable_3_412:
70040f90  p_unicode u"1비트"
70040f98  p_unicode u"1.5비트"
70040fa4  p_unicode u"2비트"
70040fac  p_unicode u"패리티 없음"
70040fba  p_unicode u"짝수 패리티"
70040fc8  p_unicode u"홀수 패리티"
70040fd6  p_unicode u"패리티 마크"
70040fe4  p_unicode u"없음"
70040fea  p_unicode u"Xon/Xoff"
70040ffc  p_unicode u"RTS"
70041004  p_unicode u"DTR"
7004100c  p_unicode u"RTS/DTR"
7004101c  p_unicode u"오류: 회선을 열 수 없습니다."
70041040  p_unicode u"연결을 기다리는 중..."
7004105c  p_unicode u"\"%s\" 전화 거는 중..."
7004107c  p_unicode u"오류: 전화를 걸 수 없습니다."
Rsrc_StringTable_3_413:
700410a0  p_unicode u"1 bit"
700410ac  p_unicode u"1,5 bits"
700410be  p_unicode u"2 bits"
700410cc  p_unicode u"Geen pariteit"
700410e8  p_unicode u"Even pariteit"
70041104  p_unicode u"Oneven pariteit"
70041124  p_unicode u"Pariteit markeren"
70041148  p_unicode u"Geen"
70041152  p_unicode u"Xon/Xoff"
70041164  p_unicode u"RTS"
7004116c  p_unicode u"DTR"
70041174  p_unicode u"RTS/DTR"
70041184  p_unicode u"Fout: kan lijn niet openen."
700411bc  p_unicode u"Wacht op verbinding..."
700411ea  p_unicode u"Bezig met kiezen '%s'..."
7004121c  p_unicode u"Fout: kan het nummer niet kiezen."
Rsrc_StringTable_3_415:
70041260  p_unicode u"1 bit"
7004126c  p_unicode u"1.5 bita"
7004127e  p_unicode u"2 bity"
7004128c  p_unicode u"Bez parzystości"
700412ac  p_unicode u"Parzystość"
700412c2  p_unicode u"Nieparzystość"
700412de  p_unicode u"Bit parzystości"
700412fe  p_unicode u"Brak"
70041308  p_unicode u"Xon/Xoff"
7004131a  p_unicode u"RTS"
70041322  p_unicode u"DTR"
7004132a  p_unicode u"RTS/DTR"
7004133a  p_unicode u"Błąd: Nie można było otworzyć linii."
70041384  p_unicode u"Oczekiwanie na połączenie..."
700413be  p_unicode u"Wybieranie numeru \"%s\"..."
700413f2  p_unicode u"Błąd: Nie można było nawiązać połączenia."
; undefined 2 bytes at 70041446
Rsrc_StringTable_3_416:
70041448  p_unicode u"1 bit"
70041454  p_unicode u"1,5 bits"
70041466  p_unicode u"2 bits"
70041474  p_unicode u"Sem paridade"
7004148e  p_unicode u"Paridade par"
700414a8  p_unicode u"Paridade ímpar"
700414c6  p_unicode u"Marcar paridade"
700414e6  p_unicode u"Nenhum"
700414f4  p_unicode u"Xon/Xoff"
70041506  p_unicode u"RTS"
7004150e  p_unicode u"DTR"
70041516  p_unicode u"RTS/DTR"
70041526  p_unicode u"Erro: Não foi possível conseguir linha."
70041576  p_unicode u"Aguardando conexão..."
700415a2  p_unicode u"Discando \"%s\"..."
700415c4  p_unicode u"Erro: Não foi possível fazer a ligação."
Rsrc_StringTable_3_419:
70041614  p_unicode u"1 бит"
70041620  p_unicode u"1.5 бита"
70041632  p_unicode u"2 бита"
70041640  p_unicode u"Не проверяется"
7004165e  p_unicode u"Чет"
70041666  p_unicode u"Нечет"
70041672  p_unicode u"Маркер"
70041680  p_unicode u"Нет"
70041688  p_unicode u"Xon/Xoff"
7004169a  p_unicode u"RTS"
700416a2  p_unicode u"DTR"
700416aa  p_unicode u"RTS/DTR"
700416ba  p_unicode u"Ошибка: Не удается открыть линию."
700416fe  p_unicode u"Ожидание соединения..."
7004172c  p_unicode u"Набирается номер \"%s\"..."
7004175e  p_unicode u"Ошибка: Не удается набрать номер."
; undefined 2 bytes at 700417a2
Rsrc_StringTable_3_41d:
700417a4  p_unicode u"1 bit"
700417b0  p_unicode u"1.5 bitar"
700417c4  p_unicode u"2 bitar"
700417d4  p_unicode u"Ingen paritet"
700417f0  p_unicode u"Jämn paritet"
7004180a  p_unicode u"Udda paritet"
70041824  p_unicode u"Ange paritet"
7004183e  p_unicode u"Ingen"
7004184a  p_unicode u"Xon/Xoff"
7004185c  p_unicode u"RTS"
70041864  p_unicode u"DTR"
7004186c  p_unicode u"RTS/DTR"
7004187c  p_unicode u"Fel: Det gick inte att öppna raden."
700418c4  p_unicode u"Väntar på anslutning...."
700418f6  p_unicode u"Ringer upp \"%s\"..."
7004191c  p_unicode u"Fel: Det gick inte att ringa samtalet."
; undefined 2 bytes at 7004196a
Rsrc_StringTable_3_804:
7004196c  p_unicode u"1 位"
70041974  p_unicode u"1.5 位"
70041980  p_unicode u"2 位"
70041988  p_unicode u"无校验"
70041990  p_unicode u"偶校验"
70041998  p_unicode u"奇校验"
700419a0  p_unicode u"标记校验"
700419aa  p_unicode u"无"
700419ae  p_unicode u"Xon/Xoff"
700419c0  p_unicode u"RTS"
700419c8  p_unicode u"DTR"
700419d0  p_unicode u"RTS/DTR"
700419e0  p_unicode u"错误: 无法打开线路。"
700419f8  p_unicode u"正在等待连接..."
70041a0c  p_unicode u"正在拨号 \"%s\"..."
70041a26  p_unicode u"错误: 无法拨号。"
; undefined 2 bytes at 70041a3a
Rsrc_StringTable_3_80a:
70041a3c  p_unicode u"1 bit"
70041a48  p_unicode u"1,5 bits"
70041a5a  p_unicode u"2 bits"
70041a68  p_unicode u"Sin paridad"
70041a80  p_unicode u"Paridad par"
70041a98  p_unicode u"Paridad impar"
70041ab4  p_unicode u"Paridad de marca"
70041ad6  p_unicode u"Ninguno"
70041ae6  p_unicode u"Xon/Xoff"
70041af8  p_unicode u"RTS"
70041b00  p_unicode u"DTR"
70041b08  p_unicode u"RTS/DTR"
70041b18  p_unicode u"Error: no se pudo abrir la línea."
70041b5c  p_unicode u"Esperando conexión..."
70041b88  p_unicode u"Llamando a \"%s\"..."
70041bae  p_unicode u"Error: no se pudo hacer la llamada."
; undefined 2 bytes at 70041bf6
Rsrc_StringTable_3_c0a:
70041bf8  p_unicode u"1 bit"
70041c04  p_unicode u"1,5 bits"
70041c16  p_unicode u"2 bits"
70041c24  p_unicode u"Sin paridad"
70041c3c  p_unicode u"Paridad par"
70041c54  p_unicode u"Paridad impar"
70041c70  p_unicode u"Paridad de marca"
70041c92  p_unicode u"Ninguno"
70041ca2  p_unicode u"Xon/Xoff"
70041cb4  p_unicode u"RTS"
70041cbc  p_unicode u"DTR"
70041cc4  p_unicode u"RTS/DTR"
70041cd4  p_unicode u"Error: no se pudo abrir la línea."
70041d18  p_unicode u"Esperando conexión..."
70041d44  p_unicode u"Llamando a \"%s\"..."
70041d6a  p_unicode u"Error: no se pudo hacer la llamada."
; undefined 2 bytes at 70041db2
Rsrc_GroupIcon_2bd_409:
70041db4  GroupIconRes <GroupIcon-Resource>
; undefined 2 bytes at 70041dd6
Rsrc_Version_1_404:
70041dd8  VS_VERSION_INFO 
70041e34  StringFileInfo 
70041e3a  unicode u"StringFileInfo"
70041e58  StringTable 
70041e5e  unicode u"040404B0"
70041e70  StringInfo 
70041e76  unicode u"CompanyName"
; undefined 2 bytes at 70041e8e
70041e90  unicode u"Microsoft Corporation"
70041ebc  StringInfo 
70041ec2  unicode u"FileDescription"
; undefined 2 bytes at 70041ee2
70041ee4  unicode u"Modem and Serial Connection For DirectPlay"
; undefined 2 bytes at 70041f3a
70041f3c  StringInfo 
70041f42  unicode u"FileVersion"
; undefined 2 bytes at 70041f5a
70041f5c  unicode u"4.05.00.0155"
; undefined 2 bytes at 70041f76
70041f78  StringInfo 
70041f7e  unicode u"InternalName"
70041f98  unicode u"dpmodemx.dll"
; undefined 2 bytes at 70041fb2
70041fb4  StringInfo 
70041fba  unicode u"LegalCopyright"
70041fd8  unicode u"Copyright (C) Microsoft Corp. 1994-1997"
70042028  StringInfo 
7004202e  unicode u"OriginalFilename"
70042050  unicode u"dpmodemx.dll"
; undefined 2 bytes at 7004206a
7004206c  StringInfo 
70042072  unicode u"ProductName"
; undefined 2 bytes at 7004208a
7004208c  unicode u"Microsoft(R) DirectX for Windows(R)  95"
700420dc  StringInfo 
700420e2  unicode u"ProductVersion"
70042100  unicode u"4.05.00.0155"
; undefined 2 bytes at 7004211a
7004211c  VarFileInfo 
70042122  unicode u"VarFileInfo"
; undefined 2 bytes at 7004213a
7004213c  Var 
70042142  unicode u"Translation"
; undefined 2 bytes at 7004215a
7004215c  ddw 4B00404h
; undefined 8 bytes at 70042160
Rsrc_Version_1_405:
70042168  VS_VERSION_INFO 
700421c4  StringFileInfo 
700421ca  unicode u"StringFileInfo"
700421e8  StringTable 
700421ee  unicode u"040504B0"
70042200  StringInfo 
70042206  unicode u"CompanyName"
; undefined 2 bytes at 7004221e
70042220  unicode u"Microsoft Corporation"
7004224c  StringInfo 
70042252  unicode u"FileDescription"
; undefined 2 bytes at 70042272
70042274  unicode u"Modemové a sériové připojení pro DirectPlay"
700422cc  StringInfo 
700422d2  unicode u"FileVersion"
; undefined 2 bytes at 700422ea
700422ec  unicode u"4.05.00.0155"
; undefined 2 bytes at 70042306
70042308  StringInfo 
7004230e  unicode u"InternalName"
70042328  unicode u"dpmodemx.dll"
; undefined 2 bytes at 70042342
70042344  StringInfo 
7004234a  unicode u"LegalCopyright"
70042368  unicode u"Copyright © Microsoft Corp. 1994-1997"
700423b4  StringInfo 
700423ba  unicode u"OriginalFilename"
700423dc  unicode u"dpmodemx.dll"
; undefined 2 bytes at 700423f6
700423f8  StringInfo 
700423fe  unicode u"ProductName"
; undefined 2 bytes at 70042416
70042418  unicode u"Microsoft® DirectX for Windows®  95"
70042460  StringInfo 
70042466  unicode u"ProductVersion"
70042484  unicode u"4.05.00.0155"
; undefined 2 bytes at 7004249e
700424a0  VarFileInfo 
700424a6  unicode u"VarFileInfo"
; undefined 2 bytes at 700424be
700424c0  Var 
700424c6  unicode u"Translation"
; undefined 2 bytes at 700424de
700424e0  ddw 4B00405h
; undefined 4 bytes at 700424e4
Rsrc_Version_1_407:
700424e8  VS_VERSION_INFO 
70042544  StringFileInfo 
7004254a  unicode u"StringFileInfo"
70042568  StringTable 
7004256e  unicode u"040704B0"
70042580  StringInfo 
70042586  unicode u"CompanyName"
; undefined 2 bytes at 7004259e
700425a0  unicode u"Microsoft Corporation"
700425cc  StringInfo 
700425d2  unicode u"FileDescription"
; undefined 2 bytes at 700425f2
700425f4  unicode u"Modem und serielle Verbindung für DirectPlay"
; undefined 2 bytes at 7004264e
70042650  StringInfo 
70042656  unicode u"FileVersion"
; undefined 2 bytes at 7004266e
70042670  unicode u"4.05.00.0155"
; undefined 2 bytes at 7004268a
7004268c  StringInfo 
70042692  unicode u"InternalName"
700426ac  unicode u"dpmodemx.dll"
; undefined 2 bytes at 700426c6
700426c8  StringInfo 
700426ce  unicode u"LegalCopyright"
700426ec  unicode u"Copyright © Microsoft Corp. 1994-1997"
70042738  StringInfo 
7004273e  unicode u"OriginalFilename"
70042760  unicode u"dpmodemx.dll"
; undefined 2 bytes at 7004277a
7004277c  StringInfo 
70042782  unicode u"ProductName"
; undefined 2 bytes at 7004279a
7004279c  unicode u"Microsoft® DirectX für Windows®  95"
700427e4  StringInfo 
700427ea  unicode u"ProductVersion"
70042808  unicode u"4.05.00.0155"
; undefined 2 bytes at 70042822
70042824  VarFileInfo 
7004282a  unicode u"VarFileInfo"
; undefined 2 bytes at 70042842
70042844  Var 
7004284a  unicode u"Translation"
; undefined 2 bytes at 70042862
70042864  ddw 4B00407h
Rsrc_Version_1_409:
70042868  VS_VERSION_INFO 
700428c4  StringFileInfo 
700428ca  unicode u"StringFileInfo"
700428e8  StringTable 
700428ee  unicode u"040904E4"
70042900  StringInfo 
70042906  unicode u"CompanyName"
; undefined 2 bytes at 7004291e
70042920  unicode u"Microsoft Corporation"
7004294c  StringInfo 
70042952  unicode u"FileDescription"
; undefined 2 bytes at 70042972
70042974  unicode u"Modem and Serial Connection For DirectPlay"
; undefined 2 bytes at 700429ca
700429cc  StringInfo 
700429d2  unicode u"FileVersion"
; undefined 2 bytes at 700429ea
700429ec  unicode u"4.05.00.0155"
; undefined 2 bytes at 70042a06
70042a08  StringInfo 
70042a0e  unicode u"InternalName"
70042a28  unicode u"dpmodemx.dll"
; undefined 2 bytes at 70042a42
70042a44  StringInfo 
70042a4a  unicode u"LegalCopyright"
70042a68  unicode u"Copyright © Microsoft Corp. 1994-1997"
70042ab4  StringInfo 
70042aba  unicode u"OriginalFilename"
70042adc  unicode u"dpmodemx.dll"
; undefined 2 bytes at 70042af6
70042af8  StringInfo 
70042afe  unicode u"ProductName"
; undefined 2 bytes at 70042b16
70042b18  unicode u"Microsoft® DirectX for Windows®  95"
70042b60  StringInfo 
70042b66  unicode u"ProductVersion"
70042b84  unicode u"4.05.00.0155"
; undefined 2 bytes at 70042b9e
70042ba0  VarFileInfo 
70042ba6  unicode u"VarFileInfo"
; undefined 2 bytes at 70042bbe
70042bc0  Var 
70042bc6  unicode u"Translation"
; undefined 2 bytes at 70042bde
70042be0  ddw 4E40409h
Rsrc_Version_1_40c:
70042be4  VS_VERSION_INFO 
70042c40  StringFileInfo 
70042c46  unicode u"StringFileInfo"
70042c64  StringTable 
70042c6a  unicode u"040C04B0"
70042c7c  StringInfo 
70042c82  unicode u"CompanyName"
; undefined 2 bytes at 70042c9a
70042c9c  unicode u"Microsoft Corporation"
70042cc8  StringInfo 
70042cce  unicode u"FileDescription"
; undefined 2 bytes at 70042cee
70042cf0  unicode u"Connexion modem et série pour DirectPlay"
; undefined 2 bytes at 70042d42
70042d44  StringInfo 
70042d4a  unicode u"FileVersion"
; undefined 2 bytes at 70042d62
70042d64  unicode u"4.05.00.0155"
; undefined 2 bytes at 70042d7e
70042d80  StringInfo 
70042d86  unicode u"InternalName"
70042da0  unicode u"dpmodemx.dll"
; undefined 2 bytes at 70042dba
70042dbc  StringInfo 
70042dc2  unicode u"LegalCopyright"
70042de0  unicode u"Copyright © Microsoft Corp. 1994-1997"
70042e2c  StringInfo 
70042e32  unicode u"OriginalFilename"
70042e54  unicode u"dpmodemx.dll"
; undefined 2 bytes at 70042e6e
70042e70  StringInfo 
70042e76  unicode u"ProductName"
; undefined 2 bytes at 70042e8e
70042e90  unicode u"Microsoft® DirectX pour Windows® 95"
70042ed8  StringInfo 
70042ede  unicode u"ProductVersion"
70042efc  unicode u"4.05.00.0155"
; undefined 2 bytes at 70042f16
70042f18  VarFileInfo 
70042f1e  unicode u"VarFileInfo"
; undefined 2 bytes at 70042f36
70042f38  Var 
70042f3e  unicode u"Translation"
; undefined 2 bytes at 70042f56
70042f58  ddw 4B0040Ch
; undefined 8 bytes at 70042f5c
Rsrc_Version_1_410:
70042f64  VS_VERSION_INFO 
70042fc0  StringFileInfo 
70042fc6  unicode u"StringFileInfo"
70042fe4  StringTable 
70042fea  unicode u"041004B0"
70042ffc  StringInfo 
70043002  unicode u"CompanyName"
; undefined 2 bytes at 7004301a
7004301c  unicode u"Microsoft Corporation"
70043048  StringInfo 
7004304e  unicode u"FileDescription"
; undefined 2 bytes at 7004306e
70043070  unicode u"Connessione seriale e via modem per DirectPlay"
; undefined 2 bytes at 700430ce
700430d0  StringInfo 
700430d6  unicode u"FileVersion"
; undefined 2 bytes at 700430ee
700430f0  unicode u"4.05.00.0155"
; undefined 2 bytes at 7004310a
7004310c  StringInfo 
70043112  unicode u"InternalName"
7004312c  unicode u"dpmodemx.dll"
; undefined 2 bytes at 70043146
70043148  StringInfo 
7004314e  unicode u"LegalCopyright"
7004316c  unicode u"Copyright © Microsoft Corp. 1994-1997"
700431b8  StringInfo 
700431be  unicode u"OriginalFilename"
700431e0  unicode u"dpmodemx.dll"
; undefined 2 bytes at 700431fa
700431fc  StringInfo 
70043202  unicode u"ProductName"
; undefined 2 bytes at 7004321a
7004321c  unicode u"Microsoft® DirectX per Windows® 95"
; undefined 2 bytes at 70043262
70043264  StringInfo 
7004326a  unicode u"ProductVersion"
70043288  unicode u"4.05.00.0155"
; undefined 2 bytes at 700432a2
700432a4  VarFileInfo 
700432aa  unicode u"VarFileInfo"
; undefined 2 bytes at 700432c2
700432c4  Var 
700432ca  unicode u"Translation"
; undefined 2 bytes at 700432e2
700432e4  ddw 4B00410h
; undefined 12 bytes at 700432e8
Rsrc_Version_1_411:
700432f4  VS_VERSION_INFO 
70043350  StringFileInfo 
70043356  unicode u"StringFileInfo"
70043374  StringTable 
7004337a  unicode u"041104B0"
7004338c  StringInfo 
70043392  unicode u"CompanyName"
; undefined 2 bytes at 700433aa
700433ac  unicode u"Microsoft Corporation"
700433d8  StringInfo 
700433de  unicode u"FileDescription"
; undefined 2 bytes at 700433fe
70043400  unicode u"Modem and Serial Connection For DirectPlay"
; undefined 2 bytes at 70043456
70043458  StringInfo 
7004345e  unicode u"FileVersion"
; undefined 2 bytes at 70043476
70043478  unicode u"4.05.00.0155"
; undefined 2 bytes at 70043492
70043494  StringInfo 
7004349a  unicode u"InternalName"
700434b4  unicode u"dpmodemx.dll"
; undefined 2 bytes at 700434ce
700434d0  StringInfo 
700434d6  unicode u"LegalCopyright"
700434f4  unicode u"Copyright (C) Microsoft Corp. 1994-1997"
70043544  StringInfo 
7004354a  unicode u"OriginalFilename"
7004356c  unicode u"dpmodemx.dll"
; undefined 2 bytes at 70043586
70043588  StringInfo 
7004358e  unicode u"ProductName"
; undefined 2 bytes at 700435a6
700435a8  unicode u"Microsoft(R) DirectX for Windows(R) 95"
; undefined 2 bytes at 700435f6
700435f8  StringInfo 
700435fe  unicode u"ProductVersion"
7004361c  unicode u"4.05.00.0155"
; undefined 2 bytes at 70043636
70043638  VarFileInfo 
7004363e  unicode u"VarFileInfo"
; undefined 2 bytes at 70043656
70043658  Var 
7004365e  unicode u"Translation"
; undefined 2 bytes at 70043676
70043678  ddw 4B00411h
; undefined 8 bytes at 7004367c
Rsrc_Version_1_412:
70043684  VS_VERSION_INFO 
700436e0  StringFileInfo 
700436e6  unicode u"StringFileInfo"
70043704  StringTable 
7004370a  unicode u"041204B0"
7004371c  StringInfo 
70043722  unicode u"CompanyName"
; undefined 2 bytes at 7004373a
7004373c  unicode u"Microsoft Corporation"
70043768  StringInfo 
7004376e  unicode u"FileDescription"
; undefined 2 bytes at 7004378e
70043790  unicode u"Modem and Serial Connection For DirectPlay"
; undefined 2 bytes at 700437e6
700437e8  StringInfo 
700437ee  unicode u"FileVersion"
; undefined 2 bytes at 70043806
70043808  unicode u"4.05.00.0155"
; undefined 2 bytes at 70043822
70043824  StringInfo 
7004382a  unicode u"InternalName"
70043844  unicode u"dpmodemx.dll"
; undefined 2 bytes at 7004385e
70043860  StringInfo 
70043866  unicode u"LegalCopyright"
70043884  unicode u"Copyright(c) Microsoft Corp. 1994-1997"
; undefined 2 bytes at 700438d2
700438d4  StringInfo 
700438da  unicode u"OriginalFilename"
700438fc  unicode u"dpmodemx.dll"
; undefined 2 bytes at 70043916
70043918  StringInfo 
7004391e  unicode u"ProductName"
; undefined 2 bytes at 70043936
70043938  unicode u"Microsoft(R) DirectX for Windows(R)  95"
70043988  StringInfo 
7004398e  unicode u"ProductVersion"
700439ac  unicode u"4.05.00.0155"
; undefined 2 bytes at 700439c6
700439c8  VarFileInfo 
700439ce  unicode u"VarFileInfo"
; undefined 2 bytes at 700439e6
700439e8  Var 
700439ee  unicode u"Translation"
; undefined 2 bytes at 70043a06
70043a08  ddw 4B00412h
; undefined 8 bytes at 70043a0c
Rsrc_Version_1_413:
70043a14  VS_VERSION_INFO 
70043a70  StringFileInfo 
70043a76  unicode u"StringFileInfo"
70043a94  StringTable 
70043a9a  unicode u"041304B0"
70043aac  StringInfo 
70043ab2  unicode u"CompanyName"
; undefined 2 bytes at 70043aca
70043acc  unicode u"Microsoft Corporation"
70043af8  StringInfo 
70043afe  unicode u"FileDescription"
; undefined 2 bytes at 70043b1e
70043b20  unicode u"Modemverbinding en seriële verbinding voor DirectPlay"
70043b8c  StringInfo 
70043b92  unicode u"FileVersion"
; undefined 2 bytes at 70043baa
70043bac  unicode u"4.05.00.0155"
; undefined 2 bytes at 70043bc6
70043bc8  StringInfo 
70043bce  unicode u"InternalName"
70043be8  unicode u"dpmodemx.dll"
; undefined 2 bytes at 70043c02
70043c04  StringInfo 
70043c0a  unicode u"LegalCopyright"
70043c28  unicode u"Copyright © Microsoft Corp. 1994-1997"
70043c74  StringInfo 
70043c7a  unicode u"OriginalFilename"
70043c9c  unicode u"dpmodemx.dll"
; undefined 2 bytes at 70043cb6
70043cb8  StringInfo 
70043cbe  unicode u"ProductName"
; undefined 2 bytes at 70043cd6
70043cd8  unicode u"Microsoft® DirectX voor Windows®  95"
; undefined 2 bytes at 70043d22
70043d24  StringInfo 
70043d2a  unicode u"ProductVersion"
70043d48  unicode u"4.05.00.0155"
; undefined 2 bytes at 70043d62
70043d64  VarFileInfo 
70043d6a  unicode u"VarFileInfo"
; undefined 2 bytes at 70043d82
70043d84  Var 
70043d8a  unicode u"Translation"
; undefined 2 bytes at 70043da2
70043da4  ddw 4B00413h
; undefined 12 bytes at 70043da8
Rsrc_Version_1_415:
70043db4  VS_VERSION_INFO 
70043e10  StringFileInfo 
70043e16  unicode u"StringFileInfo"
70043e34  StringTable 
70043e3a  unicode u"041504B0"
70043e4c  StringInfo 
70043e52  unicode u"CompanyName"
; undefined 2 bytes at 70043e6a
70043e6c  unicode u"Microsoft Corporation"
70043e98  StringInfo 
70043e9e  unicode u"FileDescription"
; undefined 2 bytes at 70043ebe
70043ec0  unicode u"Połączenie modemowe i szeregowe dla DirectPlay"
; undefined 2 bytes at 70043f1e
70043f20  StringInfo 
70043f26  unicode u"FileVersion"
; undefined 2 bytes at 70043f3e
70043f40  unicode u"4.05.00.0155"
; undefined 2 bytes at 70043f5a
70043f5c  StringInfo 
70043f62  unicode u"InternalName"
70043f7c  unicode u"dpmodemx.dll"
; undefined 2 bytes at 70043f96
70043f98  StringInfo 
70043f9e  unicode u"LegalCopyright"
70043fbc  unicode u"Copyright © Microsoft Corp. 1994-1997"
70044008  StringInfo 
7004400e  unicode u"OriginalFilename"
70044030  unicode u"dpmodemx.dll"
; undefined 2 bytes at 7004404a
7004404c  StringInfo 
70044052  unicode u"ProductName"
; undefined 2 bytes at 7004406a
7004406c  unicode u"Microsoft® DirectX dla Windows®  95"
700440b4  StringInfo 
700440ba  unicode u"ProductVersion"
700440d8  unicode u"4.05.00.0155"
; undefined 2 bytes at 700440f2
700440f4  VarFileInfo 
700440fa  unicode u"VarFileInfo"
; undefined 2 bytes at 70044112
70044114  Var 
7004411a  unicode u"Translation"
; undefined 2 bytes at 70044132
70044134  ddw 4B00415h
; undefined 12 bytes at 70044138
Rsrc_Version_1_416:
70044144  VS_VERSION_INFO 
700441a0  StringFileInfo 
700441a6  unicode u"StringFileInfo"
700441c4  StringTable 
700441ca  unicode u"041604B0"
700441dc  StringInfo 
700441e2  unicode u"CompanyName"
; undefined 2 bytes at 700441fa
700441fc  unicode u"Microsoft Corporation"
70044228  StringInfo 
7004422e  unicode u"FileDescription"
; undefined 2 bytes at 7004424e
70044250  unicode u"Conexão serial e de modem para DirectPlay"
700442a4  StringInfo 
700442aa  unicode u"FileVersion"
; undefined 2 bytes at 700442c2
700442c4  unicode u"4.05.00.0155"
; undefined 2 bytes at 700442de
700442e0  StringInfo 
700442e6  unicode u"InternalName"
70044300  unicode u"dpmodemx.dll"
; undefined 2 bytes at 7004431a
7004431c  StringInfo 
70044322  unicode u"LegalCopyright"
70044340  unicode u"Copyright © 1994-1997 Microsoft Corp."
7004438c  StringInfo 
70044392  unicode u"OriginalFilename"
700443b4  unicode u"dpmodemx.dll"
; undefined 2 bytes at 700443ce
700443d0  StringInfo 
700443d6  unicode u"ProductName"
; undefined 2 bytes at 700443ee
700443f0  unicode u"Microsoft® DirectX para Windows®  95"
; undefined 2 bytes at 7004443a
7004443c  StringInfo 
70044442  unicode u"ProductVersion"
70044460  unicode u"4.05.00.0155"
; undefined 2 bytes at 7004447a
7004447c  VarFileInfo 
70044482  unicode u"VarFileInfo"
; undefined 2 bytes at 7004449a
7004449c  Var 
700444a2  unicode u"Translation"
; undefined 2 bytes at 700444ba
700444bc  ddw 4B00416h
; undefined 4 bytes at 700444c0
Rsrc_Version_1_419:
700444c4  VS_VERSION_INFO 
70044520  StringFileInfo 
70044526  unicode u"StringFileInfo"
70044544  StringTable 
7004454a  unicode u"041904B0"
7004455c  StringInfo 
70044562  unicode u"CompanyName"
; undefined 2 bytes at 7004457a
7004457c  unicode u"Корпорация Microsoft"
; undefined 2 bytes at 700445a6
700445a8  StringInfo 
700445ae  unicode u"FileDescription"
; undefined 2 bytes at 700445ce
700445d0  unicode u"Прямое соединение или соединение через модем для устройств DirectPlay"
7004465c  StringInfo 
70044662  unicode u"FileVersion"
; undefined 2 bytes at 7004467a
7004467c  unicode u"4.05.00.0155"
; undefined 2 bytes at 70044696
70044698  StringInfo 
7004469e  unicode u"InternalName"
700446b8  unicode u"dpmodemx.dll"
; undefined 2 bytes at 700446d2
700446d4  StringInfo 
700446da  unicode u"LegalCopyright"
700446f8  unicode u"© Корпорация Microsoft, 1994-1997"
7004473c  StringInfo 
70044742  unicode u"OriginalFilename"
70044764  unicode u"dpmodemx.dll"
; undefined 2 bytes at 7004477e
70044780  StringInfo 
70044786  unicode u"ProductName"
; undefined 2 bytes at 7004479e
700447a0  unicode u"Microsoft® DirectX для Windows®  95"
700447e8  StringInfo 
700447ee  unicode u"ProductVersion"
7004480c  unicode u"4.05.00.0155"
; undefined 2 bytes at 70044826
70044828  VarFileInfo 
7004482e  unicode u"VarFileInfo"
; undefined 2 bytes at 70044846
70044848  Var 
7004484e  unicode u"Translation"
; undefined 2 bytes at 70044866
70044868  ddw 4B00419h
; undefined 8 bytes at 7004486c
Rsrc_Version_1_41d:
70044874  VS_VERSION_INFO 
700448d0  StringFileInfo 
700448d6  unicode u"StringFileInfo"
700448f4  StringTable 
700448fa  unicode u"041D04B0"
7004490c  StringInfo 
70044912  unicode u"CompanyName"
; undefined 2 bytes at 7004492a
7004492c  unicode u"Microsoft Corporation"
70044958  StringInfo 
7004495e  unicode u"FileDescription"
; undefined 2 bytes at 7004497e
70044980  unicode u"Modem- och seriellanslutning för DirectPlay"
700449d8  StringInfo 
700449de  unicode u"FileVersion"
; undefined 2 bytes at 700449f6
700449f8  unicode u"4.05.00.0155"
; undefined 2 bytes at 70044a12
70044a14  StringInfo 
70044a1a  unicode u"InternalName"
70044a34  unicode u"dpmodemx.dll"
; undefined 2 bytes at 70044a4e
70044a50  StringInfo 
70044a56  unicode u"LegalCopyright"
70044a74  unicode u"Copyright © Microsoft Corp. 1994-1997"
70044ac0  StringInfo 
70044ac6  unicode u"OriginalFilename"
70044ae8  unicode u"dpmodemx.dll"
; undefined 2 bytes at 70044b02
70044b04  StringInfo 
70044b0a  unicode u"ProductName"
; undefined 2 bytes at 70044b22
70044b24  unicode u"Microsoft® DirectX för Windows®  95"
70044b6c  StringInfo 
70044b72  unicode u"ProductVersion"
70044b90  unicode u"4.05.00.0155"
; undefined 2 bytes at 70044baa
70044bac  VarFileInfo 
70044bb2  unicode u"VarFileInfo"
; undefined 2 bytes at 70044bca
70044bcc  Var 
70044bd2  unicode u"Translation"
; undefined 2 bytes at 70044bea
70044bec  ddw 4B0041Dh
; undefined 4 bytes at 70044bf0
Rsrc_Version_1_804:
70044bf4  VS_VERSION_INFO 
70044c50  StringFileInfo 
70044c56  unicode u"StringFileInfo"
70044c74  StringTable 
70044c7a  unicode u"080404B0"
70044c8c  StringInfo 
70044c92  unicode u"CompanyName"
; undefined 2 bytes at 70044caa
70044cac  unicode u"Microsoft Corporation"
70044cd8  StringInfo 
70044cde  unicode u"FileDescription"
; undefined 2 bytes at 70044cfe
70044d00  unicode u"Modem and Serial Connection For DirectPlay"
; undefined 2 bytes at 70044d56
70044d58  StringInfo 
70044d5e  unicode u"FileVersion"
; undefined 2 bytes at 70044d76
70044d78  unicode u"4.05.00.0155"
; undefined 2 bytes at 70044d92
70044d94  StringInfo 
70044d9a  unicode u"InternalName"
70044db4  unicode u"dpmodemx.dll"
; undefined 2 bytes at 70044dce
70044dd0  StringInfo 
70044dd6  unicode u"LegalCopyright"
70044df4  unicode u"Copyright(C) Microsoft Corp. 1994-1997"
; undefined 2 bytes at 70044e42
70044e44  StringInfo 
70044e4a  unicode u"OriginalFilename"
70044e6c  unicode u"dpmodemx.dll"
; undefined 2 bytes at 70044e86
70044e88  StringInfo 
70044e8e  unicode u"ProductName"
; undefined 2 bytes at 70044ea6
70044ea8  unicode u"Microsoft(R) DirectX for Windows(TM)  95"
; undefined 2 bytes at 70044efa
70044efc  StringInfo 
70044f02  unicode u"ProductVersion"
70044f20  unicode u"4.05.00.0155"
; undefined 2 bytes at 70044f3a
70044f3c  VarFileInfo 
70044f42  unicode u"VarFileInfo"
; undefined 2 bytes at 70044f5a
70044f5c  Var 
70044f62  unicode u"Translation"
; undefined 2 bytes at 70044f7a
70044f7c  ddw 4B00804h
; undefined 4 bytes at 70044f80
Rsrc_Version_1_80a:
70044f84  VS_VERSION_INFO 
70044fe0  StringFileInfo 
70044fe6  unicode u"StringFileInfo"
70045004  StringTable 
7004500a  unicode u"080A04B0"
7004501c  StringInfo 
70045022  unicode u"CompanyName"
; undefined 2 bytes at 7004503a
7004503c  unicode u"Microsoft Corporation"
70045068  StringInfo 
7004506e  unicode u"FileDescription"
; undefined 2 bytes at 7004508e
70045090  unicode u"Conexión en serie y a través de módem para DirectPlay"
700450fc  StringInfo 
70045102  unicode u"FileVersion"
; undefined 2 bytes at 7004511a
7004511c  unicode u"4.05.00.0155"
; undefined 2 bytes at 70045136
70045138  StringInfo 
7004513e  unicode u"InternalName"
70045158  unicode u"dpmodemx.dll"
; undefined 2 bytes at 70045172
70045174  StringInfo 
7004517a  unicode u"LegalCopyright"
70045198  unicode u"Copyright © Microsoft Corp. 1994-1997"
700451e4  StringInfo 
700451ea  unicode u"OriginalFilename"
7004520c  unicode u"dpmodemx.dll"
; undefined 2 bytes at 70045226
70045228  StringInfo 
7004522e  unicode u"ProductName"
; undefined 2 bytes at 70045246
70045248  unicode u"Microsoft® DirectX para Windows®  95"
; undefined 2 bytes at 70045292
70045294  StringInfo 
7004529a  unicode u"ProductVersion"
700452b8  unicode u"4.05.00.0155"
; undefined 2 bytes at 700452d2
700452d4  VarFileInfo 
700452da  unicode u"VarFileInfo"
; undefined 2 bytes at 700452f2
700452f4  Var 
700452fa  unicode u"Translation"
; undefined 2 bytes at 70045312
70045314  ddw 4B0080Ah
; undefined 12 bytes at 70045318
Rsrc_Version_1_c0a:
70045324  VS_VERSION_INFO 
70045380  StringFileInfo 
70045386  unicode u"StringFileInfo"
700453a4  StringTable 
700453aa  unicode u"0C0A04B0"
700453bc  StringInfo 
700453c2  unicode u"CompanyName"
; undefined 2 bytes at 700453da
700453dc  unicode u"Microsoft Corporation"
70045408  StringInfo 
7004540e  unicode u"FileDescription"
; undefined 2 bytes at 7004542e
70045430  unicode u"Conexión en serie y a través de módem para DirectPlay"
7004549c  StringInfo 
700454a2  unicode u"FileVersion"
; undefined 2 bytes at 700454ba
700454bc  unicode u"4.05.00.0155"
; undefined 2 bytes at 700454d6
700454d8  StringInfo 
700454de  unicode u"InternalName"
700454f8  unicode u"dpmodemx.dll"
; undefined 2 bytes at 70045512
70045514  StringInfo 
7004551a  unicode u"LegalCopyright"
70045538  unicode u"Copyright © Microsoft Corp. 1994-1997"
70045584  StringInfo 
7004558a  unicode u"OriginalFilename"
700455ac  unicode u"dpmodemx.dll"
; undefined 2 bytes at 700455c6
700455c8  StringInfo 
700455ce  unicode u"ProductName"
; undefined 2 bytes at 700455e6
700455e8  unicode u"Microsoft® DirectX para Windows®  95"
; undefined 2 bytes at 70045632
70045634  StringInfo 
7004563a  unicode u"ProductVersion"
70045658  unicode u"4.05.00.0155"
; undefined 2 bytes at 70045672
70045674  VarFileInfo 
7004567a  unicode u"VarFileInfo"
; undefined 2 bytes at 70045692
70045694  Var 
7004569a  unicode u"Translation"
; undefined 2 bytes at 700456b2
700456b4  ddw 4B00C0Ah
; undefined 12 bytes at 700456b8
700456c4  ds "PADDINGXXPADDINGPADDINGXXPADDINGPADDINGXXPADDINGPADDINGXXPADDINGPADDINGXXPADDINGPADDINGXXPADDINGPADDINGXXPADDINGPADDINGXXPADDINGPADDINGXXPADDINGPADDINGXXPAD...
; undefined 2044 bytes at 70045804
70046000  IMAGE_BASE_RELOCATION 
70046008  dw 301Fh
7004600a  dw 302Dh
7004600c  dw 3032h
7004600e  dw 303Ch
70046010  dw 3043h
70046012  dw 3137h
70046014  dw 313Eh
70046016  dw 315Fh
70046018  dw 317Ah
7004601a  dw 3183h
7004601c  dw 3196h
7004601e  dw 319Dh
70046020  dw 31E5h
70046022  dw 3340h
70046024  dw 3344h
70046026  dw 3348h
70046028  dw 334Ch
7004602a  dw 367Eh
7004602c  dw 3687h
7004602e  dw 3694h
70046030  dw 36A7h
70046032  dw 36EAh
70046034  dw 36F0h
70046036  dw 371Ch
70046038  dw 372Eh
7004603a  dw 3750h
7004603c  dw 377Eh
7004603e  dw 3785h
70046040  dw 378Ch
70046042  dw 3793h
70046044  dw 37A0h
70046046  dw 37A7h
70046048  dw 37AEh
7004604a  dw 37B5h
7004604c  dw 37CBh
7004604e  dw 37EBh
70046050  dw 37F2h
70046052  dw 37FEh
70046054  dw 3834h
70046056  dw 383Bh
70046058  dw 3842h
7004605a  dw 3849h
7004605c  dw 3850h
7004605e  dw 3857h
70046060  dw 3886h
70046062  dw 3898h
70046064  dw 38C7h
70046066  dw 38DBh
70046068  dw 38E4h
7004606a  dw 3919h
7004606c  dw 3921h
7004606e  dw 3931h
70046070  dw 393Bh
70046072  dw 3946h
70046074  dw 3956h
70046076  dw 39ACh
70046078  dw 39B8h
7004607a  dw 39C1h
7004607c  dw 39D6h
7004607e  dw 39E1h
70046080  dw 39E9h
70046082  dw 3A39h
70046084  dw 3A74h
70046086  dw 3A89h
70046088  dw 3AA8h
7004608a  dw 3AC6h
7004608c  dw 3B17h
7004608e  dw 3B21h
70046090  dw 3B37h
70046092  dw 3B4Ch
70046094  dw 3BADh
70046096  dw 3BC7h
70046098  dw 3BD1h
7004609a  dw 3C30h
7004609c  dw 3C38h
7004609e  dw 3C5Bh
700460a0  dw 3C6Ch
700460a2  dw 3C72h
700460a4  dw 3C91h
700460a6  dw 3CE1h
700460a8  dw 3CE9h
700460aa  dw 3DF1h
700460ac  dw 3DFAh
700460ae  dw 3E05h
700460b0  dw 3E15h
700460b2  dw 3E5Fh
700460b4  dw 3E6Ah
700460b6  dw 3E75h
700460b8  dw 3E80h
700460ba  dw 3E8Bh
700460bc  dw 3ECAh
700460be  dw 3EFCh
700460c0  dw 3F1Fh
700460c2  dw 3F36h
700460c4  dw 3F4Dh
700460c6  dw 3F64h
700460c8  dw 3F7Bh
700460ca  dw 3FC1h
700460cc  dw 3FCBh
700460ce  dw 3FD5h
700460d0  IMAGE_BASE_RELOCATION 
700460d8  dw 300Ah
700460da  dw 3010h
700460dc  dw 302Dh
700460de  dw 3048h
700460e0  dw 3052h
700460e2  dw 307Bh
700460e4  dw 308Ah
700460e6  dw 30BBh
700460e8  dw 3124h
700460ea  dw 3149h
700460ec  dw 3251h
700460ee  dw 3299h
700460f0  dw 329Eh
700460f2  dw 32CEh
700460f4  dw 32DBh
700460f6  dw 32FEh
700460f8  dw 3328h
700460fa  dw 3334h
700460fc  dw 3348h
700460fe  dw 3366h
70046100  dw 33AFh
70046102  dw 33C5h
70046104  dw 344Dh
70046106  dw 345Bh
70046108  dw 3476h
7004610a  dw 3499h
7004610c  dw 34BCh
7004610e  dw 34DFh
70046110  dw 350Bh
70046112  dw 352Ah
70046114  dw 354Dh
70046116  dw 356Dh
70046118  dw 358Dh
7004611a  dw 35ADh
7004611c  dw 35F6h
7004611e  dw 35FEh
70046120  dw 3616h
70046122  dw 3690h
70046124  dw 369Bh
70046126  dw 36A6h
70046128  dw 36B1h
7004612a  dw 36BCh
7004612c  dw 36C7h
7004612e  dw 36D0h
70046130  dw 36DAh
70046132  dw 371Ah
70046134  dw 375Ch
70046136  dw 378Eh
70046138  dw 3798h
7004613a  dw 37DCh
7004613c  dw 3815h
7004613e  dw 3899h
70046140  dw 38A2h
70046142  dw 38ACh
70046144  dw 391Ch
70046146  dw 3923h
70046148  dw 3929h
7004614a  dw 3949h
7004614c  dw 394Fh
7004614e  dw 396Fh
70046150  dw 3975h
70046152  dw 398Bh
70046154  dw 3991h
70046156  dw 39E0h
70046158  dw 39E4h
7004615a  dw 39E8h
7004615c  dw 39ECh
7004615e  dw 39F0h
70046160  dw 39F4h
70046162  dw 39F8h
70046164  dw 39FCh
70046166  dw 3AFDh
70046168  dw 3B03h
7004616a  dw 3B09h
7004616c  dw 3B12h
7004616e  dw 3B1Fh
70046170  dw 3B2Ch
70046172  dw 3B31h
70046174  dw 3B53h
70046176  dw 3B5Ch
70046178  dw 3B6Ah
7004617a  dw 3C08h
7004617c  dw 3C0Dh
7004617e  dw 3C13h
70046180  dw 3C19h
70046182  dw 3C22h
70046184  dw 3C2Fh
70046186  dw 3C3Ch
70046188  dw 3C41h
7004618a  dw 3C6Ch
7004618c  dw 3C90h
7004618e  dw 3C96h
70046190  dw 3C9Ch
70046192  dw 3CA5h
70046194  dw 3CB2h
70046196  dw 3D03h
70046198  dw 3D0Ch
7004619a  dw 3D1Ch
7004619c  dw 3D26h
7004619e  dw 3D2Ch
700461a0  dw 3D32h
700461a2  dw 3D9Eh
700461a4  dw 3DA8h
700461a6  dw 3DCDh
700461a8  dw 3DFCh
700461aa  dw 3E13h
700461ac  dw 3E20h
700461ae  dw 3E31h
700461b0  dw 3E42h
700461b2  dw 3E6Dh
700461b4  dw 3E74h
700461b6  dw 3ED6h
700461b8  dw 3EDEh
700461ba  dw 3EF7h
700461bc  dw 3F0Dh
700461be  dw 3F1Fh
700461c0  dw 3F7Eh
700461c2  dw 3F88h
700461c4  dw 3FAEh
700461c6  dw 3FBBh
700461c8  dw 3FDDh
700461ca  dw 0h
700461cc  IMAGE_BASE_RELOCATION 
700461d4  dw 3008h
700461d6  dw 301Fh
700461d8  dw 3026h
700461da  dw 3053h
700461dc  dw 305Ah
700461de  dw 309Dh
700461e0  dw 30A7h
700461e2  dw 30BDh
700461e4  dw 30CFh
700461e6  dw 30FEh
700461e8  dw 3108h
700461ea  dw 3136h
700461ec  dw 3172h
700461ee  dw 3182h
700461f0  dw 3188h
700461f2  dw 31A2h
700461f4  dw 31A9h
700461f6  dw 31BCh
700461f8  dw 31C3h
700461fa  dw 31FAh
700461fc  dw 3202h
700461fe  dw 321Eh
70046200  dw 323Ah
70046202  dw 324Ah
70046204  dw 3252h
70046206  dw 326Ah
70046208  dw 3277h
7004620a  dw 327Ch
7004620c  dw 3294h
7004620e  dw 329Ch
70046210  dw 32BDh
70046212  dw 32CAh
70046214  dw 32DCh
70046216  dw 3307h
70046218  dw 3376h
7004621a  dw 3382h
7004621c  dw 3388h
7004621e  dw 3397h
70046220  dw 33A0h
70046222  dw 3475h
70046224  dw 3485h
70046226  dw 348Ch
70046228  dw 34B6h
7004622a  dw 34C0h
7004622c  dw 34E2h
7004622e  dw 34EBh
70046230  dw 353Ch
70046232  dw 3559h
70046234  dw 3560h
70046236  dw 358Ch
70046238  dw 35FBh
7004623a  dw 3604h
7004623c  dw 360Eh
7004623e  dw 36CAh
70046240  dw 36D3h
70046242  dw 36E1h
70046244  dw 375Ch
70046246  dw 37F3h
70046248  dw 380Ah
7004624a  dw 3837h
7004624c  dw 3842h
7004624e  dw 38D9h
70046250  dw 38E0h
70046252  dw 3990h
70046254  dw 3994h
70046256  dw 3998h
70046258  dw 399Ch
7004625a  dw 39A0h
7004625c  dw 39A4h
7004625e  dw 39A8h
70046260  dw 3A6Dh
70046262  dw 3A74h
70046264  dw 3A85h
70046266  dw 3A90h
70046268  dw 3ADEh
7004626a  dw 3AF1h
7004626c  dw 3AF8h
7004626e  dw 3B18h
70046270  dw 3B22h
70046272  dw 3B3Dh
70046274  dw 3B44h
70046276  dw 3B55h
70046278  dw 3B61h
7004627a  dw 3B9Fh
7004627c  dw 3BAFh
7004627e  dw 3BB6h
70046280  dw 3BD6h
70046282  dw 3BE0h
70046284  dw 3C16h
70046286  dw 3C24h
70046288  dw 3C32h
7004628a  dw 3C4Ah
7004628c  dw 3C51h
7004628e  dw 3C62h
70046290  dw 3C71h
70046292  dw 3C84h
70046294  dw 3CC1h
70046296  dw 3CD1h
70046298  dw 3CD8h
7004629a  dw 3CF8h
7004629c  dw 3D02h
7004629e  dw 3D37h
700462a0  dw 3DE7h
700462a2  dw 3DF7h
700462a4  dw 3E16h
700462a6  dw 3E1Fh
700462a8  dw 3E2Dh
700462aa  dw 3E62h
700462ac  dw 3E69h
700462ae  dw 3EC8h
700462b0  dw 3FB7h
700462b2  dw 3FE4h
700462b4  IMAGE_BASE_RELOCATION 
700462bc  dw 30C1h
700462be  dw 30D4h
700462c0  dw 3104h
700462c2  dw 310Ch
700462c4  dw 3112h
700462c6  dw 3118h
700462c8  dw 311Eh
700462ca  dw 3124h
700462cc  dw 312Ah
700462ce  dw 3130h
700462d0  dw 3136h
700462d2  dw 313Ch
700462d4  dw 3142h
700462d6  dw 3148h
700462d8  dw 314Eh
700462da  dw 3154h
; undefined 804 bytes at 700462dc
