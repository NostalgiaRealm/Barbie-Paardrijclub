
/* ==== FUN_00445bf0 @ 00445bf0 ==== 
 * signature: undefined4 __stdcall FUN_00445bf0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00445bf0-00445c91
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00445bf0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  LPCSTR lpFilename;
  DWORD DVar4;
  uint uVar5;
  LPCSTR pCVar6;
  
  DAT_0080a2c0 = param_1;
  DAT_00825378 = 1;
  _DAT_0080a2bc = param_2;
  DAT_00825388 = param_3;
  DAT_00825380 = param_4;
  lpFilename = operator_new(0x200);
  DVar4 = GetModuleFileNameA((HMODULE)0x0,lpFilename,0x200);
  if (DVar4 != 0) {
    uVar5 = 0xffffffff;
    pCVar6 = lpFilename;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pCVar6;
      pCVar6 = pCVar6 + 1;
    } while (cVar1 != '\0');
    pcVar2 = lpFilename + (~uVar5 - 1);
    if (lpFilename + (~uVar5 - 1) != lpFilename) {
      do {
        pcVar3 = pcVar2;
        pcVar2 = pcVar3 + -1;
        if (pcVar2 == lpFilename) {
          *lpFilename = '\0';
          goto LAB_00445c72;
        }
      } while ((*pcVar2 != '\\') && (*pcVar2 != ':'));
      *pcVar3 = '\0';
    }
LAB_00445c72:
    if (*lpFilename != '\0') {
      SetCurrentDirectoryA(lpFilename);
    }
  }
  FUN_007dd9e0(lpFilename);
  FUN_004133b0();
  return 0;
}


