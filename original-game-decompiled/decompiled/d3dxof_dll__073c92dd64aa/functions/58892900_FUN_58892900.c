
/* ==== FUN_58892900 @ 58892900 ==== 
 * signature: int __cdecl FUN_58892900(LPSTR param_1, WCHAR param_2)
 * body: 58892900-58892971
 */

int __cdecl FUN_58892900(LPSTR param_1,WCHAR param_2)

{
  LPSTR lpMultiByteStr;
  int iVar1;
  DWORD *pDVar2;
  
  lpMultiByteStr = param_1;
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_5889c3e0 == 0) {
    if ((ushort)param_2 < 0x100) {
      *param_1 = (CHAR)param_2;
      return 1;
    }
  }
  else {
    param_1 = (LPSTR)0x0;
    iVar1 = WideCharToMultiByte(DAT_5889c3f0,0x220,&param_2,1,lpMultiByteStr,DAT_588984ec,
                                (LPCSTR)0x0,(LPBOOL)&param_1);
    if ((iVar1 != 0) && (param_1 == (LPSTR)0x0)) {
      return iVar1;
    }
  }
  pDVar2 = FUN_5888e440();
  *pDVar2 = 0x2a;
  return -1;
}


