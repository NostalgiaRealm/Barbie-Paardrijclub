
/* ==== FUN_0041cc81 @ 0041cc81 ==== 
 * signature: undefined4 __stdcall FUN_0041cc81(uchar * param_1, LPCSTR param_2)
 * body: 0041cc81-0041cd56
 */

undefined4 FUN_0041cc81(uchar *param_1,LPCSTR param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  LCID Locale;
  WORD local_61c [260];
  WORD local_414 [260];
  WORD local_20c [260];
  
  iVar1 = lstrcmpiA((LPCSTR)param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = GetSystemMetrics(0x2a);
    if (iVar1 != 0) {
      iVar1 = lstrlenA((LPCSTR)param_1);
      iVar3 = lstrlenA(param_2);
      if (iVar3 != iVar1) {
        return 0;
      }
      Locale = GetThreadLocale();
      GetStringTypeExA(Locale,1,(LPCSTR)param_1,-1,local_414);
      GetStringTypeExA(Locale,4,(LPCSTR)param_1,-1,local_61c);
      GetStringTypeExA(Locale,1,param_2,-1,local_20c);
      if (*param_1 != '\0') {
        iVar1 = 0;
        do {
          if (((*(byte *)((int)local_61c + iVar1) & 0x80) != 0) &&
             (*(short *)((int)local_20c + iVar1) != *(short *)((int)local_414 + iVar1))) {
            return 0;
          }
          iVar1 = iVar1 + 2;
          param_1 = __mbsinc(param_1);
        } while (*param_1 != '\0');
      }
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


