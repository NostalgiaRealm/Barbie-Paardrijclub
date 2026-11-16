; Ghidra listing for Setup.exe (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
00400000  IMAGE_DOS_HEADER 
00400100  IMAGE_NT_HEADERS32 
004001f8  IMAGE_SECTION_HEADER 
00400220  IMAGE_SECTION_HEADER 
00400248  IMAGE_SECTION_HEADER 
; undefined 406 bytes at 00400270
00400406  ds "string"
; undefined 3059 bytes at 0040040d
ReservedUnpackWorkspace:
00401000  db[73728] ??
VerifiedUPXCompressedStream:
00413000  db[27808] 

; ==== FUNCTION entry entry=00419ca0 sig=undefined __register entry(void)
00419ca0  60                   PUSHAD
00419ca1  be00304100           MOV ESI,0x413000
00419ca6  8dbe00e0feff         LEA EDI,[ESI + 0xfffee000]
00419cac  57                   PUSH EDI
00419cad  83cdff               OR EBP,0xffffffff
00419cb0  eb10                 JMP 0x00419cc2
; undefined 6 bytes at 00419cb2
00419cb8  8a06                 MOV AL,byte ptr [ESI]
00419cba  46                   INC ESI
00419cbb  8807                 MOV byte ptr [EDI],AL
00419cbd  47                   INC EDI
00419cbe  01db                 ADD EBX,EBX
00419cc0  7507                 JNZ 0x00419cc9
00419cc2  8b1e                 MOV EBX,dword ptr [ESI]
00419cc4  83eefc               SUB ESI,-0x4
00419cc7  11db                 ADC EBX,EBX
00419cc9  72ed                 JC 0x00419cb8
00419ccb  b801000000           MOV EAX,0x1
00419cd0  01db                 ADD EBX,EBX
00419cd2  7507                 JNZ 0x00419cdb
00419cd4  8b1e                 MOV EBX,dword ptr [ESI]
00419cd6  83eefc               SUB ESI,-0x4
00419cd9  11db                 ADC EBX,EBX
00419cdb  11c0                 ADC EAX,EAX
00419cdd  01db                 ADD EBX,EBX
00419cdf  73ef                 JNC 0x00419cd0
00419ce1  7509                 JNZ 0x00419cec
00419ce3  8b1e                 MOV EBX,dword ptr [ESI]
00419ce5  83eefc               SUB ESI,-0x4
00419ce8  11db                 ADC EBX,EBX
00419cea  73e4                 JNC 0x00419cd0
00419cec  31c9                 XOR ECX,ECX
00419cee  83e803               SUB EAX,0x3
00419cf1  720d                 JC 0x00419d00
00419cf3  c1e008               SHL EAX,0x8
00419cf6  8a06                 MOV AL,byte ptr [ESI]
00419cf8  46                   INC ESI
00419cf9  83f0ff               XOR EAX,0xffffffff
00419cfc  7474                 JZ 0x00419d72
00419cfe  89c5                 MOV EBP,EAX
00419d00  01db                 ADD EBX,EBX
00419d02  7507                 JNZ 0x00419d0b
00419d04  8b1e                 MOV EBX,dword ptr [ESI]
00419d06  83eefc               SUB ESI,-0x4
00419d09  11db                 ADC EBX,EBX
00419d0b  11c9                 ADC ECX,ECX
00419d0d  01db                 ADD EBX,EBX
00419d0f  7507                 JNZ 0x00419d18
00419d11  8b1e                 MOV EBX,dword ptr [ESI]
00419d13  83eefc               SUB ESI,-0x4
00419d16  11db                 ADC EBX,EBX
00419d18  11c9                 ADC ECX,ECX
00419d1a  7520                 JNZ 0x00419d3c
00419d1c  41                   INC ECX
00419d1d  01db                 ADD EBX,EBX
00419d1f  7507                 JNZ 0x00419d28
00419d21  8b1e                 MOV EBX,dword ptr [ESI]
00419d23  83eefc               SUB ESI,-0x4
00419d26  11db                 ADC EBX,EBX
00419d28  11c9                 ADC ECX,ECX
00419d2a  01db                 ADD EBX,EBX
00419d2c  73ef                 JNC 0x00419d1d
00419d2e  7509                 JNZ 0x00419d39
00419d30  8b1e                 MOV EBX,dword ptr [ESI]
00419d32  83eefc               SUB ESI,-0x4
00419d35  11db                 ADC EBX,EBX
00419d37  73e4                 JNC 0x00419d1d
00419d39  83c102               ADD ECX,0x2
00419d3c  81fd00f3ffff         CMP EBP,0xfffff300
00419d42  83d101               ADC ECX,0x1
00419d45  8d142f               LEA EDX,[EDI + EBP*0x1]
00419d48  83fdfc               CMP EBP,-0x4
00419d4b  760f                 JBE 0x00419d5c
00419d4d  8a02                 MOV AL,byte ptr [EDX]
00419d4f  42                   INC EDX
00419d50  8807                 MOV byte ptr [EDI],AL
00419d52  47                   INC EDI
00419d53  49                   DEC ECX
00419d54  75f7                 JNZ 0x00419d4d
00419d56  e963ffffff           JMP 0x00419cbe
; undefined 1 bytes at 00419d5b
00419d5c  8b02                 MOV EAX,dword ptr [EDX]
00419d5e  83c204               ADD EDX,0x4
00419d61  8907                 MOV dword ptr [EDI],EAX
00419d63  83c704               ADD EDI,0x4
00419d66  83e904               SUB ECX,0x4
00419d69  77f1                 JA 0x00419d5c
00419d6b  01cf                 ADD EDI,ECX
00419d6d  e94cffffff           JMP 0x00419cbe
00419d72  5e                   POP ESI
00419d73  89f7                 MOV EDI,ESI
00419d75  b998040000           MOV ECX,0x498
00419d7a  8a07                 MOV AL,byte ptr [EDI]
00419d7c  47                   INC EDI
00419d7d  2ce8                 SUB AL,0xe8
00419d7f  3c01                 CMP AL,0x1
00419d81  77f7                 JA 0x00419d7a
00419d83  803f00               CMP byte ptr [EDI],0x0
00419d86  75f2                 JNZ 0x00419d7a
00419d88  8b07                 MOV EAX,dword ptr [EDI]
00419d8a  8a5f04               MOV BL,byte ptr [EDI + 0x4]
00419d8d  66c1e808             SHR AX,0x8
00419d91  c1c010               ROL EAX,0x10
00419d94  86c4                 XCHG AH,AL
00419d96  29f8                 SUB EAX,EDI
00419d98  80ebe8               SUB BL,0xe8
00419d9b  01f0                 ADD EAX,ESI
00419d9d  8907                 MOV dword ptr [EDI],EAX
00419d9f  83c705               ADD EDI,0x5
00419da2  89d8                 MOV EAX,EBX
00419da4  e2d9                 LOOP 0x00419d7f
00419da6  8dbe00700100         LEA EDI,[ESI + 0x17000]
00419dac  8b07                 MOV EAX,dword ptr [EDI]
00419dae  09c0                 OR EAX,EAX
00419db0  743c                 JZ 0x00419dee
00419db2  8b5f04               MOV EBX,dword ptr [EDI + 0x4]
00419db5  8d8430bcab0100       LEA EAX,[EAX + ESI*0x1 + 0x1abbc]
00419dbc  01f3                 ADD EBX,ESI
00419dbe  50                   PUSH EAX
00419dbf  83c708               ADD EDI,0x8
00419dc2  ff9634ac0100         CALL dword ptr [ESI + 0x1ac34]
00419dc8  95                   XCHG EAX,EBP
00419dc9  8a07                 MOV AL,byte ptr [EDI]
00419dcb  47                   INC EDI
00419dcc  08c0                 OR AL,AL
00419dce  74dc                 JZ 0x00419dac
00419dd0  89f9                 MOV ECX,EDI
00419dd2  57                   PUSH EDI
00419dd3  48                   DEC EAX
00419dd4  f2ae                 SCASB.REPNE ES:EDI
00419dd6  55                   PUSH EBP
00419dd7  ff9638ac0100         CALL dword ptr [ESI + 0x1ac38]
00419ddd  09c0                 OR EAX,EAX
00419ddf  7407                 JZ 0x00419de8
00419de1  8903                 MOV dword ptr [EBX],EAX
00419de3  83c304               ADD EBX,0x4
00419de6  ebe1                 JMP 0x00419dc9
00419de8  ff963cac0100         CALL dword ptr [ESI + 0x1ac3c]
00419dee  61                   POPAD
00419def  e95c28ffff           JMP 0x0040c650
UPXTLSAndZeroTail:
00419df4  db[524] 
0041a000  IMAGE_RESOURCE_DIRECTORY 
0041a010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a018  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a020  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a028  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a030  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a038  IMAGE_RESOURCE_DIRECTORY 
0041a048  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a050  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a058  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a060  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a068  IMAGE_RESOURCE_DIRECTORY 
0041a078  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a080  IMAGE_RESOURCE_DATA_ENTRY 
0041a090  IMAGE_RESOURCE_DIRECTORY 
0041a0a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a0a8  IMAGE_RESOURCE_DATA_ENTRY 
0041a0b8  IMAGE_RESOURCE_DIRECTORY 
0041a0c8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a0d0  IMAGE_RESOURCE_DATA_ENTRY 
0041a0e0  IMAGE_RESOURCE_DIRECTORY 
0041a0f0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a0f8  IMAGE_RESOURCE_DATA_ENTRY 
0041a108  IMAGE_RESOURCE_DIRECTORY 
0041a118  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a120  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a128  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a130  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a138  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a140  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a148  IMAGE_RESOURCE_DIRECTORY 
0041a158  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a160  IMAGE_RESOURCE_DATA_ENTRY 
0041a170  IMAGE_RESOURCE_DIRECTORY 
0041a180  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a188  IMAGE_RESOURCE_DATA_ENTRY 
0041a198  IMAGE_RESOURCE_DIRECTORY 
0041a1a8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a1b0  IMAGE_RESOURCE_DATA_ENTRY 
0041a1c0  IMAGE_RESOURCE_DIRECTORY 
0041a1d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a1d8  IMAGE_RESOURCE_DATA_ENTRY 
0041a1e8  IMAGE_RESOURCE_DIRECTORY 
0041a1f8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a200  IMAGE_RESOURCE_DATA_ENTRY 
0041a210  IMAGE_RESOURCE_DIRECTORY 
0041a220  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a228  IMAGE_RESOURCE_DATA_ENTRY 
0041a238  IMAGE_RESOURCE_DIRECTORY 
0041a248  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a250  IMAGE_RESOURCE_DIRECTORY 
0041a260  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a268  IMAGE_RESOURCE_DATA_ENTRY 
0041a278  IMAGE_RESOURCE_DIRECTORY 
0041a288  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a290  IMAGE_RESOURCE_DIRECTORY 
0041a2a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a2a8  IMAGE_RESOURCE_DATA_ENTRY 
0041a2b8  IMAGE_RESOURCE_DIRECTORY 
0041a2c8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a2d0  IMAGE_RESOURCE_DIRECTORY 
0041a2e0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a2e8  IMAGE_RESOURCE_DATA_ENTRY 
0041a2f8  IMAGE_RESOURCE_DIR_STRING_U_16 
; undefined 6 bytes at 0041a30a
Rsrc_Icon_1_413:
0041a310  IconRes <Icon-Image>
; undefined 4 bytes at 0041a438
Rsrc_Icon_2_413:
0041a43c  IconRes <Icon-Image>
; undefined 4 bytes at 0041a9a4
Rsrc_Icon_3_413:
0041a9a8  IconRes <Icon-Image>
; undefined 4 bytes at 0041ac90
Rsrc_Icon_4_413:
0041ac94  IconRes <Icon-Image>
; undefined 4 bytes at 0041b53c
Rsrc_GroupIcon_MAINICON_409:
0041b540  GroupIconRes <GroupIcon-Resource>
; undefined 6 bytes at 0041b57e
Rsrc_Version_1_409:
0041b584  VS_VERSION_INFO 
0041b5e0  StringFileInfo 
0041b5e6  unicode u"StringFileInfo"
0041b604  StringTable 
0041b60a  unicode u"040904e4"
0041b61c  StringInfo 
0041b622  unicode u"Comments"
0041b634  unicode u"This installation was built with Inno Setup: http://www.innosetup.com"
0041b6c0  StringInfo 
0041b6c6  unicode u"CompanyName"
; undefined 2 bytes at 0041b6de
0041b6e0  unicode u"Mattel Media                                                "
; undefined 2 bytes at 0041b75a
0041b75c  StringInfo 
0041b762  unicode u"FileDescription"
; undefined 2 bytes at 0041b782
0041b784  unicode u"Barbie® Paardrijclub                                        "
; undefined 2 bytes at 0041b7fe
0041b800  StringInfo 
0041b806  unicode u"FileVersion"
; undefined 2 bytes at 0041b81e
0041b820  unicode u"Barbie® Paardrijclub"
; undefined 2 bytes at 0041b84a
0041b84c  StringInfo 
0041b852  unicode u"InternalName"
0041b86c  unicode u""
; undefined 2 bytes at 0041b86e
0041b870  StringInfo 
0041b876  unicode u"OriginalFilename"
0041b898  unicode u""
; undefined 2 bytes at 0041b89a
0041b89c  StringInfo 
0041b8a2  unicode u"ProductName"
; undefined 2 bytes at 0041b8ba
0041b8bc  unicode u""
; undefined 2 bytes at 0041b8be
0041b8c0  StringInfo 
0041b8c6  unicode u"ProductVersion"
0041b8e4  unicode u""
; undefined 2 bytes at 0041b8e6
0041b8e8  VarFileInfo 
0041b8ee  unicode u"VarFileInfo"
; undefined 2 bytes at 0041b906
0041b908  Var 
0041b90e  unicode u"Translation"
; undefined 2 bytes at 0041b926
0041b928  ddw 4E40409h
; undefined 4 bytes at 0041b92c
Rsrc_Manifest_1_409:
0041b930  ds "<?xml version=\"1.0\" encoding=\"UTF-8\" standalone=\"yes\"?>\r\n<assembly xmlns=\"urn:schemas-microsoft-com:asm.v1\" manifestVersion=\"1.0\">\r\n<assemblyI...
; undefined 2 bytes at 0041bbba
0041bbbc  ddw 0h
0041bbc0  ddw 0h
0041bbc4  ddw 0h
0041bbc8  ddw 1BC64h
0041bbcc  ddw 1BC34h
0041bbd0  ddw 0h
0041bbd4  ddw 0h
0041bbd8  ddw 0h
0041bbdc  ddw 1BC71h
0041bbe0  ddw 1BC44h
0041bbe4  ddw 0h
0041bbe8  ddw 0h
0041bbec  ddw 0h
0041bbf0  ddw 1BC7Eh
0041bbf4  ddw 1BC4Ch
0041bbf8  ddw 0h
0041bbfc  ddw 0h
0041bc00  ddw 0h
0041bc04  ddw 1BC8Bh
0041bc08  ddw 1BC54h
0041bc0c  ddw 0h
0041bc10  ddw 0h
0041bc14  ddw 0h
0041bc18  ddw 1BC98h
0041bc1c  ddw 1BC5Ch
; undefined 20 bytes at 0041bc20
0041bc34  addr 0001bca2
0041bc38  addr 0001bcb0
0041bc3c  addr 0001bcc0
; undefined 4 bytes at 0041bc40
0041bc44  addr 0001bcce
; undefined 4 bytes at 0041bc48
0041bc4c  addr 0001bcdc
; undefined 4 bytes at 0041bc50
0041bc54  addr 0001bcf0
; undefined 4 bytes at 0041bc58
0041bc5c  addr 0001bcfe
; undefined 4 bytes at 0041bc60
0041bc64  ds "KERNEL32.DLL"
0041bc71  ds "advapi32.dll"
0041bc7e  ds "comctl32.dll"
0041bc8b  ds "oleaut32.dll"
; undefined 10 bytes at 0041bc98
0041bca2  dw 0h
0041bca4  ds "LoadLibraryA"
; undefined 1 bytes at 0041bcb1
0041bcb2  ds "GetProcAddress"
; undefined 1 bytes at 0041bcc1
0041bcc2  ds "ExitProcess"
0041bcce  dw 0h
0041bcd0  ds "RegCloseKey"
0041bcdc  dw 0h
0041bcde  ds "InitCommonControls"
; undefined 1 bytes at 0041bcf1
0041bcf2  ds "VariantClear"
; undefined 1 bytes at 0041bcff
0041bd00  ds "CharPrevA"
; undefined 758 bytes at 0041bd0a
