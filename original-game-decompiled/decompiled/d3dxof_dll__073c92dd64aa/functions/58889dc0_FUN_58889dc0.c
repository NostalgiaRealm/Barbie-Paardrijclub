
/* ==== FUN_58889dc0 @ 58889dc0 ==== 
 * signature: undefined4 __cdecl FUN_58889dc0(char * param_1, LPCSTR param_2)
 * body: 58889dc0-58889e12
 */

undefined4 __cdecl FUN_58889dc0(char *param_1,LPCSTR param_2)

{
  int iVar1;
  char *lpString1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((param_1 != (char *)0x0) && (param_2 != (LPCSTR)0x0)) {
    iVar1 = lstrlenA(param_2);
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      lpString1 = FUN_58885b20(param_1,(int)*param_2);
      if (lpString1 != (char *)0x0) {
        iVar1 = lstrcmpiA(lpString1,param_2);
        if (iVar1 == 0) {
          return 1;
        }
      }
    }
  }
  return uVar2;
}


