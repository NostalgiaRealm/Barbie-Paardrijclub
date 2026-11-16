
/* ==== FUN_61002790 @ 61002790 ==== 
 * signature: undefined4 __stdcall FUN_61002790(int param_1, LPSTR param_2, uint * param_3)
 * body: 61002790-61002807
 */

undefined4 FUN_61002790(int param_1,LPSTR param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  LPCSTR lpString;
  
  if (*(int *)(param_1 + 4) == 0) {
    return 0x887700aa;
  }
  if (*(int *)(param_1 + 8) != 0) {
    return 0x80004001;
  }
  lpString = (LPCSTR)(param_1 + 0xa60);
  if (*lpString == '\0') {
    return 0x80004005;
  }
  iVar2 = lstrlenA(lpString);
  uVar1 = iVar2 + 1;
  if (*param_3 < uVar1) {
    *param_3 = uVar1;
    return 0x8877001e;
  }
  if (param_2 != (LPSTR)0x0) {
    lstrcpyA(param_2,lpString);
    *param_3 = uVar1;
  }
  return 0;
}


