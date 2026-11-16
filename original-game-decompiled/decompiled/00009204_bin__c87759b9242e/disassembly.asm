; Ghidra listing for 00009204.bin (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
00400000  IMAGE_DOS_HEADER 
00400100  IMAGE_NT_HEADERS32 
004001f8  IMAGE_SECTION_HEADER 
00400220  IMAGE_SECTION_HEADER 
00400248  IMAGE_SECTION_HEADER 
; undefined 406 bytes at 00400270
00400406  ds "string"
; undefined 3059 bytes at 0040040d
00401000  undefined1 ??
00401001  undefined4 ??
00401005  undefined1 ??
00401006  undefined1 ??
00401007  undefined1 ??
00401008  undefined4 ??
0040100c  undefined1 ??
; undefined 69619 bytes at 0040100d
00412000  undefined4 FF921EC7h
00412004  undefined1 0Ah
00412005  undefined1 06h
00412006  ds "string"
; undefined 1 bytes at 0041200d
0041200e  undefined4 6D074010h
00412012  undefined1 11h
; undefined 3 bytes at 00412013
00412016  undefined4 A413042Dh
0041201a  undefined4 03288C29h
0041201e  undefined4 76BBFDB4h
; undefined 14738 bytes at 00412022
Rsrc_StringTable_ff9_0:
004159b4  p_unicode u"蹀ጢ줸濾㑘쀉픡ȸ",BDh,07h,A9h,DDh,"ꦃꕌ獭",F0h,0Fh,"쩁⓱ᄪ酺葧㍫ᨨ⠡랕",D0h,1Ah,"ᎊ爁И琟ﴋ㙋㐈⯗䌄聃䴻噚쥭绺桋槁쨖",80h,0Eh,"嶻闾ⷎ‼產筅ԁ筠茅䧃耥",FAh,0Dh,"䨛",7Dh,2Eh,"绘蠅Д⩀吓孛ꋦ뀫",17h...
; undefined 1096 bytes at 00418b58

; ==== FUNCTION entry entry=00418fa0 sig=undefined __register entry(void)
00418fa0  60                   PUSHAD
00418fa1  be00204100           MOV ESI,0x412000
00418fa6  8dbe00f0feff         LEA EDI,[ESI + 0xfffef000]
00418fac  57                   PUSH EDI
00418fad  83cdff               OR EBP,0xffffffff
00418fb0  eb10                 JMP 0x00418fc2
; undefined 6 bytes at 00418fb2
00418fb8  8a06                 MOV AL,byte ptr [ESI]
00418fba  46                   INC ESI
00418fbb  8807                 MOV byte ptr [EDI],AL
00418fbd  47                   INC EDI
00418fbe  01db                 ADD EBX,EBX
00418fc0  7507                 JNZ 0x00418fc9
00418fc2  8b1e                 MOV EBX,dword ptr [ESI]
00418fc4  83eefc               SUB ESI,-0x4
00418fc7  11db                 ADC EBX,EBX
00418fc9  72ed                 JC 0x00418fb8
00418fcb  b801000000           MOV EAX,0x1
00418fd0  01db                 ADD EBX,EBX
00418fd2  7507                 JNZ 0x00418fdb
00418fd4  8b1e                 MOV EBX,dword ptr [ESI]
00418fd6  83eefc               SUB ESI,-0x4
00418fd9  11db                 ADC EBX,EBX
00418fdb  11c0                 ADC EAX,EAX
00418fdd  01db                 ADD EBX,EBX
00418fdf  73ef                 JNC 0x00418fd0
00418fe1  7509                 JNZ 0x00418fec
00418fe3  8b1e                 MOV EBX,dword ptr [ESI]
00418fe5  83eefc               SUB ESI,-0x4
00418fe8  11db                 ADC EBX,EBX
00418fea  73e4                 JNC 0x00418fd0
00418fec  31c9                 XOR ECX,ECX
00418fee  83e803               SUB EAX,0x3
00418ff1  720d                 JC 0x00419000
00418ff3  c1e008               SHL EAX,0x8
00418ff6  8a06                 MOV AL,byte ptr [ESI]
00418ff8  46                   INC ESI
00418ff9  83f0ff               XOR EAX,0xffffffff
00418ffc  7474                 JZ 0x00419072
00418ffe  89c5                 MOV EBP,EAX
00419000  01db                 ADD EBX,EBX
00419002  7507                 JNZ 0x0041900b
00419004  8b1e                 MOV EBX,dword ptr [ESI]
00419006  83eefc               SUB ESI,-0x4
00419009  11db                 ADC EBX,EBX
0041900b  11c9                 ADC ECX,ECX
0041900d  01db                 ADD EBX,EBX
0041900f  7507                 JNZ 0x00419018
00419011  8b1e                 MOV EBX,dword ptr [ESI]
00419013  83eefc               SUB ESI,-0x4
00419016  11db                 ADC EBX,EBX
00419018  11c9                 ADC ECX,ECX
0041901a  7520                 JNZ 0x0041903c
0041901c  41                   INC ECX
0041901d  01db                 ADD EBX,EBX
0041901f  7507                 JNZ 0x00419028
00419021  8b1e                 MOV EBX,dword ptr [ESI]
00419023  83eefc               SUB ESI,-0x4
00419026  11db                 ADC EBX,EBX
00419028  11c9                 ADC ECX,ECX
0041902a  01db                 ADD EBX,EBX
0041902c  73ef                 JNC 0x0041901d
0041902e  7509                 JNZ 0x00419039
00419030  8b1e                 MOV EBX,dword ptr [ESI]
00419032  83eefc               SUB ESI,-0x4
00419035  11db                 ADC EBX,EBX
00419037  73e4                 JNC 0x0041901d
00419039  83c102               ADD ECX,0x2
0041903c  81fd00f3ffff         CMP EBP,0xfffff300
00419042  83d101               ADC ECX,0x1
00419045  8d142f               LEA EDX,[EDI + EBP*0x1]
00419048  83fdfc               CMP EBP,-0x4
0041904b  760f                 JBE 0x0041905c
0041904d  8a02                 MOV AL,byte ptr [EDX]
0041904f  42                   INC EDX
00419050  8807                 MOV byte ptr [EDI],AL
00419052  47                   INC EDI
00419053  49                   DEC ECX
00419054  75f7                 JNZ 0x0041904d
00419056  e963ffffff           JMP 0x00418fbe
; undefined 1 bytes at 0041905b
0041905c  8b02                 MOV EAX,dword ptr [EDX]
0041905e  83c204               ADD EDX,0x4
00419061  8907                 MOV dword ptr [EDI],EAX
00419063  83c704               ADD EDI,0x4
00419066  83e904               SUB ECX,0x4
00419069  77f1                 JA 0x0041905c
0041906b  01cf                 ADD EDI,ECX
0041906d  e94cffffff           JMP 0x00418fbe
00419072  5e                   POP ESI
00419073  89f7                 MOV EDI,ESI
00419075  b9d0060000           MOV ECX,0x6d0
0041907a  8a07                 MOV AL,byte ptr [EDI]
0041907c  47                   INC EDI
0041907d  2ce8                 SUB AL,0xe8
0041907f  3c01                 CMP AL,0x1
00419081  77f7                 JA 0x0041907a
00419083  803f06               CMP byte ptr [EDI],0x6
00419086  75f2                 JNZ 0x0041907a
00419088  8b07                 MOV EAX,dword ptr [EDI]
0041908a  8a5f04               MOV BL,byte ptr [EDI + 0x4]
0041908d  66c1e808             SHR AX,0x8
00419091  c1c010               ROL EAX,0x10
00419094  86c4                 XCHG AH,AL
00419096  29f8                 SUB EAX,EDI
00419098  80ebe8               SUB BL,0xe8
0041909b  01f0                 ADD EAX,ESI
0041909d  8907                 MOV dword ptr [EDI],EAX
0041909f  83c705               ADD EDI,0x5
004190a2  89d8                 MOV EAX,EBX
004190a4  e2d9                 LOOP 0x0041907f
004190a6  8dbe00600100         LEA EDI,[ESI + 0x16000]
004190ac  8b07                 MOV EAX,dword ptr [EDI]
004190ae  09c0                 OR EAX,EAX
004190b0  743c                 JZ 0x004190ee
004190b2  8b5f04               MOV EBX,dword ptr [EDI + 0x4]
004190b5  8d843074ac0100       LEA EAX,[EAX + ESI*0x1 + 0x1ac74]
004190bc  01f3                 ADD EBX,ESI
004190be  50                   PUSH EAX
004190bf  83c708               ADD EDI,0x8
004190c2  ff9628ad0100         CALL dword ptr [ESI + 0x1ad28]
004190c8  95                   XCHG EAX,EBP
004190c9  8a07                 MOV AL,byte ptr [EDI]
004190cb  47                   INC EDI
004190cc  08c0                 OR AL,AL
004190ce  74dc                 JZ 0x004190ac
004190d0  89f9                 MOV ECX,EDI
004190d2  57                   PUSH EDI
004190d3  48                   DEC EAX
004190d4  f2ae                 SCASB.REPNE ES:EDI
004190d6  55                   PUSH EBP
004190d7  ff962cad0100         CALL dword ptr [ESI + 0x1ad2c]
004190dd  09c0                 OR EAX,EAX
004190df  7407                 JZ 0x004190e8
004190e1  8903                 MOV dword ptr [EBX],EAX
004190e3  83c304               ADD EBX,0x4
004190e6  ebe1                 JMP 0x004190c9
004190e8  ff9630ad0100         CALL dword ptr [ESI + 0x1ad30]
004190ee  61                   POPAD
004190ef  e92434ffff           JMP 0x0040c518
004190f4  IMAGE_THUNK_DATA32 
; undefined 3828 bytes at 0041910c
0041a000  IMAGE_RESOURCE_DIRECTORY 
0041a010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a018  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a020  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a028  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a030  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a038  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a040  IMAGE_RESOURCE_DIRECTORY 
0041a050  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a058  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a060  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a068  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a070  IMAGE_RESOURCE_DIRECTORY 
0041a080  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a088  IMAGE_RESOURCE_DATA_ENTRY 
0041a098  IMAGE_RESOURCE_DIRECTORY 
0041a0a8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a0b0  IMAGE_RESOURCE_DATA_ENTRY 
0041a0c0  IMAGE_RESOURCE_DIRECTORY 
0041a0d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a0d8  IMAGE_RESOURCE_DATA_ENTRY 
0041a0e8  IMAGE_RESOURCE_DIRECTORY 
0041a0f8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a100  IMAGE_RESOURCE_DATA_ENTRY 
0041a110  IMAGE_RESOURCE_DIRECTORY 
0041a120  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a128  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a130  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a138  IMAGE_RESOURCE_DIRECTORY 
0041a148  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a150  IMAGE_RESOURCE_DATA_ENTRY 
0041a160  IMAGE_RESOURCE_DIRECTORY 
0041a170  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a178  IMAGE_RESOURCE_DATA_ENTRY 
0041a188  IMAGE_RESOURCE_DIRECTORY 
0041a198  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a1a0  IMAGE_RESOURCE_DATA_ENTRY 
0041a1b0  IMAGE_RESOURCE_DIRECTORY 
0041a1c0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a1c8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a1d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a1d8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a1e0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a1e8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a1f0  IMAGE_RESOURCE_DIRECTORY 
0041a200  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a208  IMAGE_RESOURCE_DATA_ENTRY 
0041a218  IMAGE_RESOURCE_DIRECTORY 
0041a228  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a230  IMAGE_RESOURCE_DATA_ENTRY 
0041a240  IMAGE_RESOURCE_DIRECTORY 
0041a250  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a258  IMAGE_RESOURCE_DATA_ENTRY 
0041a268  IMAGE_RESOURCE_DIRECTORY 
0041a278  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a280  IMAGE_RESOURCE_DATA_ENTRY 
0041a290  IMAGE_RESOURCE_DIRECTORY 
0041a2a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a2a8  IMAGE_RESOURCE_DATA_ENTRY 
0041a2b8  IMAGE_RESOURCE_DIRECTORY 
0041a2c8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a2d0  IMAGE_RESOURCE_DATA_ENTRY 
0041a2e0  IMAGE_RESOURCE_DIRECTORY 
0041a2f0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a2f8  IMAGE_RESOURCE_DIRECTORY 
0041a308  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a310  IMAGE_RESOURCE_DATA_ENTRY 
0041a320  IMAGE_RESOURCE_DIRECTORY 
0041a330  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a338  IMAGE_RESOURCE_DIRECTORY 
0041a348  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a350  IMAGE_RESOURCE_DATA_ENTRY 
0041a360  IMAGE_RESOURCE_DIRECTORY 
0041a370  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a378  IMAGE_RESOURCE_DIRECTORY 
0041a388  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041a390  IMAGE_RESOURCE_DATA_ENTRY 
0041a3a0  IMAGE_RESOURCE_DIR_STRING_U_38 
0041a3c8  IMAGE_RESOURCE_DIR_STRING_U_34 
0041a3ec  IMAGE_RESOURCE_DIR_STRING_U_46 
0041a41c  IMAGE_RESOURCE_DIR_STRING_U_16 
; undefined 6 bytes at 0041a42e
Rsrc_Icon_1_409:
0041a434  IconRes <Icon-Image>
; undefined 4 bytes at 0041a55c
Rsrc_Icon_2_409:
0041a560  IconRes <Icon-Image>
; undefined 4 bytes at 0041aac8
Rsrc_Icon_3_409:
0041aacc  IconRes <Icon-Image>
; undefined 4 bytes at 0041adb4
Rsrc_Icon_4_409:
0041adb8  IconRes <Icon-Image>
; undefined 4 bytes at 0041b660
Rsrc_GroupIcon_MAINICON_409:
0041b664  GroupIconRes <GroupIcon-Resource>
; undefined 6 bytes at 0041b6a2
Rsrc_Version_1_409:
0041b6a8  VS_VERSION_INFO 
0041b704  StringFileInfo 
0041b70a  unicode u"StringFileInfo"
0041b728  StringTable 
0041b72e  unicode u"040904E4"
0041b740  StringInfo 
0041b746  unicode u"CompanyName"
; undefined 2 bytes at 0041b75e
0041b760  unicode u""
; undefined 2 bytes at 0041b762
0041b764  StringInfo 
0041b76a  unicode u"FileDescription"
; undefined 2 bytes at 0041b78a
0041b78c  unicode u"Uninstaller"
0041b7a4  StringInfo 
0041b7aa  unicode u"FileVersion"
; undefined 2 bytes at 0041b7c2
0041b7c4  unicode u"51.11.0.0"
0041b7d8  StringInfo 
0041b7de  unicode u"InternalName"
0041b7f8  unicode u""
; undefined 2 bytes at 0041b7fa
0041b7fc  StringInfo 
0041b802  unicode u"LegalCopyright"
0041b820  unicode u"Copyright (C) 1997-2004 Jordan Russell"
; undefined 2 bytes at 0041b86e
0041b870  StringInfo 
0041b876  unicode u"LegalTrademarks"
; undefined 2 bytes at 0041b896
0041b898  unicode u""
; undefined 2 bytes at 0041b89a
0041b89c  StringInfo 
0041b8a2  unicode u"OriginalFilename"
0041b8c4  unicode u""
; undefined 2 bytes at 0041b8c6
0041b8c8  StringInfo 
0041b8ce  unicode u"ProductName"
; undefined 2 bytes at 0041b8e6
0041b8e8  unicode u"Inno Setup"
; undefined 2 bytes at 0041b8fe
0041b900  StringInfo 
0041b906  unicode u"ProductVersion"
0041b924  unicode u" "
0041b928  StringInfo 
0041b92e  unicode u"Comments"
0041b940  unicode u"Inno Setup home page: http://www.innosetup.com"
; undefined 2 bytes at 0041b99e
0041b9a0  VarFileInfo 
0041b9a6  unicode u"VarFileInfo"
; undefined 2 bytes at 0041b9be
0041b9c0  Var 
0041b9c6  unicode u"Translation"
; undefined 2 bytes at 0041b9de
0041b9e0  ddw 4E40409h
; undefined 4 bytes at 0041b9e4
Rsrc_Manifest_1_409:
0041b9e8  ds "<?xml version=\"1.0\" encoding=\"UTF-8\" standalone=\"yes\"?>\r\n<assembly xmlns=\"urn:schemas-microsoft-com:asm.v1\" manifestVersion=\"1.0\">\r\n<assemblyI...
; undefined 2 bytes at 0041bc72
0041bc74  ddw 0h
0041bc78  ddw 0h
0041bc7c  ddw 0h
0041bc80  ddw 1BD70h
0041bc84  ddw 1BD28h
0041bc88  ddw 0h
0041bc8c  ddw 0h
0041bc90  ddw 0h
0041bc94  ddw 1BD7Dh
0041bc98  ddw 1BD38h
0041bc9c  ddw 0h
0041bca0  ddw 0h
0041bca4  ddw 0h
0041bca8  ddw 1BD8Ah
0041bcac  ddw 1BD40h
0041bcb0  ddw 0h
0041bcb4  ddw 0h
0041bcb8  ddw 0h
0041bcbc  ddw 1BD97h
0041bcc0  ddw 1BD48h
0041bcc4  ddw 0h
0041bcc8  ddw 0h
0041bccc  ddw 0h
0041bcd0  ddw 1BDA1h
0041bcd4  ddw 1BD50h
0041bcd8  ddw 0h
0041bcdc  ddw 0h
0041bce0  ddw 0h
0041bce4  ddw 1BDABh
0041bce8  ddw 1BD58h
0041bcec  ddw 0h
0041bcf0  ddw 0h
0041bcf4  ddw 0h
0041bcf8  ddw 1BDB8h
0041bcfc  ddw 1BD60h
0041bd00  ddw 0h
0041bd04  ddw 0h
0041bd08  ddw 0h
0041bd0c  ddw 1BDC4h
0041bd10  ddw 1BD68h
; undefined 20 bytes at 0041bd14
0041bd28  addr 0001bdce
0041bd2c  addr 0001bddc
0041bd30  addr 0001bdec
; undefined 4 bytes at 0041bd34
0041bd38  addr 0001bdfa
; undefined 4 bytes at 0041bd3c
0041bd40  addr 0001be04
; undefined 4 bytes at 0041bd44
0041bd48  addr 0001be18
; undefined 4 bytes at 0041bd4c
0041bd50  addr 0001be24
; undefined 4 bytes at 0041bd54
0041bd58  addr 0001be32
; undefined 4 bytes at 0041bd5c
0041bd60  addr 0001be40
; undefined 4 bytes at 0041bd64
0041bd68  addr 0001be50
; undefined 4 bytes at 0041bd6c
0041bd70  ds "KERNEL32.DLL"
0041bd7d  ds "advapi32.dll"
0041bd8a  ds "comctl32.dll"
0041bd97  ds "gdi32.dll"
0041bda1  ds "ole32.dll"
0041bdab  ds "oleaut32.dll"
0041bdb8  ds "shell32.dll"
; undefined 10 bytes at 0041bdc4
0041bdce  dw 0h
0041bdd0  ds "LoadLibraryA"
; undefined 1 bytes at 0041bddd
0041bdde  ds "GetProcAddress"
; undefined 1 bytes at 0041bded
0041bdee  ds "ExitProcess"
0041bdfa  dw 0h
0041bdfc  ds "FreeSid"
0041be04  dw 0h
0041be06  ds "InitCommonControls"
; undefined 1 bytes at 0041be19
0041be1a  ds "SetBkColor"
; undefined 1 bytes at 0041be25
0041be26  ds "CoInitialize"
; undefined 1 bytes at 0041be33
0041be34  ds "LoadTypeLib"
0041be40  dw 0h
0041be42  ds "ShellExecuteA"
0041be50  dw 0h
0041be52  ds "GetDC"
; undefined 424 bytes at 0041be58
