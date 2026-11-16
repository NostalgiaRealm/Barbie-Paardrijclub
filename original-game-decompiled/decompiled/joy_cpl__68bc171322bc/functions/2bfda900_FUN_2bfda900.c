
/* ==== FUN_2bfda900 @ 2bfda900 ==== 
 * signature: SIZE_T __cdecl FUN_2bfda900(LCID param_1, uint param_2, LPCWSTR param_3, int param_4, LPWSTR param_5, SIZE_T param_6, UINT param_7)
 * body: 2bfda900-2bfdab0b
 */

SIZE_T __cdecl
FUN_2bfda900(LCID param_1,uint param_2,LPCWSTR param_3,int param_4,LPWSTR param_5,SIZE_T param_6,
            UINT param_7)

{
  int iVar1;
  SIZE_T SVar2;
  LPCSTR lpMultiByteStr;
  SIZE_T cchDest;
  char *lpDestStr;
  
  if (DAT_2bfe7f00 == 0) {
    iVar1 = LCMapStringW(0,0x100,(LPCWSTR)&DAT_2bfe7ee8,1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,&DAT_2bfe7ee4,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_2bfe7f00 = 2;
    }
    else {
      DAT_2bfe7f00 = 1;
    }
  }
  SVar2 = DAT_2bfe7f00;
  if (0 < param_4) {
    param_4 = FUN_2bfdab10(param_3,param_4);
    SVar2 = DAT_2bfe7f00;
  }
  DAT_2bfe7f00 = SVar2;
  if (SVar2 == 1) {
    SVar2 = LCMapStringW(param_1,param_2,param_3,param_4,param_5,param_6);
    return SVar2;
  }
  if (SVar2 == 2) {
    lpDestStr = (char *)0x0;
    if (param_7 == 0) {
      param_7 = DAT_2bfe7b28;
    }
    SVar2 = WideCharToMultiByte(param_7,0x220,param_3,param_4,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if (SVar2 == 0) {
      return 0;
    }
    lpMultiByteStr = (LPCSTR)FUN_2bfd7650(SVar2);
    if (lpMultiByteStr == (LPCSTR)0x0) {
      return 0;
    }
    iVar1 = WideCharToMultiByte(param_7,0x220,param_3,param_4,lpMultiByteStr,SVar2,(LPCSTR)0x0,
                                (LPBOOL)0x0);
    if ((((iVar1 != 0) &&
         (cchDest = LCMapStringA(param_1,param_2,lpMultiByteStr,SVar2,(LPSTR)0x0,0), cchDest != 0))
        && (lpDestStr = (char *)FUN_2bfd7650(cchDest), lpDestStr != (char *)0x0)) &&
       (iVar1 = LCMapStringA(param_1,param_2,lpMultiByteStr,SVar2,lpDestStr,cchDest), iVar1 != 0)) {
      if ((param_2 & 0x400) != 0) {
        if (param_6 != 0) {
          if ((int)cchDest <= (int)param_6) {
            param_6 = cchDest;
          }
          FUN_2bfd9f60((char *)param_5,lpDestStr,param_6);
        }
LAB_2bfdaaf3:
        FUN_2bfd76d0(lpMultiByteStr);
        FUN_2bfd76d0(lpDestStr);
        return cchDest;
      }
      if (param_6 == 0) {
        cchDest = MultiByteToWideChar(param_7,1,lpDestStr,cchDest,(LPWSTR)0x0,0);
      }
      else {
        cchDest = MultiByteToWideChar(param_7,1,lpDestStr,cchDest,param_5,param_6);
      }
      if (cchDest != 0) goto LAB_2bfdaaf3;
    }
    FUN_2bfd76d0(lpMultiByteStr);
    FUN_2bfd76d0(lpDestStr);
    SVar2 = 0;
  }
  return SVar2;
}


