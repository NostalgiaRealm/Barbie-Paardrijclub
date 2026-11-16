
/* ==== FUN_70033620 @ 70033620 ==== 
 * signature: LONG __cdecl FUN_70033620(HLINEAPP * param_1, DWORD param_2)
 * body: 70033620-700336ee
 */

LONG __cdecl FUN_70033620(HLINEAPP *param_1,DWORD param_2)

{
  LPDWORD lpdwAPIVersion;
  HGLOBAL pvVar1;
  LONG LVar2;
  LPCVOID local_14;
  lineextensionid_tag local_10;
  
  local_14 = (LPCVOID)0x0;
  if (param_1[1] == 0) {
    lpdwAPIVersion = param_1 + 5;
    LVar2 = lineNegotiateAPIVersion(*param_1,param_2,0x10003,0x10003,lpdwAPIVersion,&local_10);
    if (LVar2 == 0) {
      LVar2 = FUN_70033a60(param_1,param_2,*lpdwAPIVersion,&local_14);
      if (LVar2 == 0) {
        if ((*(uint *)((int)local_14 + 0x3c) & 0x10) == 0) {
          LVar2 = -0x7fffffbe;
        }
        else {
          LVar2 = lineOpen(*param_1,param_2,param_1 + 1,*lpdwAPIVersion,0,(DWORD_PTR)param_1,4,0x10,
                           (LPLINECALLPARAMS)0x0);
          if (LVar2 == 0) {
            LVar2 = 0;
            param_1[7] = param_2;
            param_1[8] = 1;
          }
        }
      }
    }
  }
  else {
    LVar2 = -0x7fffffd5;
  }
  if (local_14 != (LPCVOID)0x0) {
    pvVar1 = GlobalHandle(local_14);
    GlobalUnlock(pvVar1);
    pvVar1 = GlobalHandle(local_14);
    GlobalFree(pvVar1);
  }
  return LVar2;
}


