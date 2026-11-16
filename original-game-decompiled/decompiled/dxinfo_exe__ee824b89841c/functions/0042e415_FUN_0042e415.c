
/* ==== FUN_0042e415 @ 0042e415 ==== 
 * signature: int __stdcall FUN_0042e415(uchar * param_1, LPSTR param_2, int param_3)
 * body: 0042e415-0042e46f
 */

int FUN_0042e415(uchar *param_1,LPSTR param_2,int param_3)

{
  uchar uVar1;
  uchar *lpString2;
  int iVar2;
  
  uVar1 = *param_1;
  lpString2 = param_1;
  while (uVar1 != '\0') {
    uVar1 = *param_1;
    if (((uVar1 == '\\') || (uVar1 == '/')) || (uVar1 == ':')) {
      lpString2 = __mbsinc(param_1);
    }
    param_1 = __mbsinc(param_1);
    uVar1 = *param_1;
  }
  if (param_2 == (LPSTR)0x0) {
    iVar2 = lstrlenA((LPCSTR)lpString2);
    iVar2 = iVar2 + 1;
  }
  else {
    lstrcpynA(param_2,(LPCSTR)lpString2,param_3);
    iVar2 = 0;
  }
  return iVar2;
}


