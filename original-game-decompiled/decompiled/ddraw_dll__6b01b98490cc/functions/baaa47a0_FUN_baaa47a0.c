
/* ==== FUN_baaa47a0 @ baaa47a0 ==== 
 * signature: undefined __cdecl FUN_baaa47a0(undefined4 param_1)
 * body: baaa47a0-baaa48d5
 */

void __cdecl FUN_baaa47a0(undefined4 param_1)

{
  LSTATUS LVar1;
  code *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  HKEY local_140;
  DWORD local_13c;
  DWORD local_138;
  char acStack_134 [12];
  char acStack_128 [4];
  BYTE local_124 [28];
  CHAR aCStack_108 [4];
  BYTE local_104 [260];
  
  LVar1 = RegOpenKeyA((HKEY)0x80000002,s_Software_Microsoft_DirectDraw_Se_baad926c,&local_140);
  if (LVar1 == 0) {
    local_13c = 0x1f;
    LVar1 = RegQueryValueExA(local_140,s_Entry_baad9264,(LPDWORD)0x0,&local_138,local_124,&local_13c
                            );
    if (LVar1 == 0) {
      if (local_138 != 1) {
        RegCloseKey(local_140);
        return;
      }
    }
    else {
      lstrcpyA((LPSTR)local_124,s_GetInfo_baad925c);
    }
    local_13c = 0x103;
    LVar1 = RegQueryValueExA(local_140,&DAT_baad9254,(LPDWORD)0x0,&local_138,local_104,&local_13c);
    if ((LVar1 == 0) && (local_138 == 1)) {
      Ordinal_98(DAT_baadab40);
      pcVar2 = (code *)FUN_baac81c0(aCStack_108,acStack_128,0);
      Ordinal_97(DAT_baadab40);
      if (pcVar2 != (code *)0x0) {
        pcVar2 = (code *)(*pcVar2)(acStack_134);
        bVar6 = pcVar2 == (code *)0x0;
        if (!bVar6) {
          iVar3 = 0x10;
          pcVar4 = acStack_134;
          pcVar5 = &DAT_baad81e0;
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            bVar6 = *pcVar4 == *pcVar5;
            pcVar4 = pcVar4 + 1;
            pcVar5 = pcVar5 + 1;
          } while (bVar6);
          if (bVar6) {
            (*pcVar2)(param_1,&DAT_baad90f8,&DAT_baad9128,&DAT_baad9168,&DAT_baad9178);
          }
        }
      }
    }
    RegCloseKey(local_140);
  }
  return;
}


