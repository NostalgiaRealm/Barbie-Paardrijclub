
/* ==== entry @ 20025d40 ==== 
 * signature: int __stdcall entry(HMODULE param_1, int param_2, undefined4 param_3)
 * body: 20025d40-20025e08
 */

int entry(HMODULE param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_2003c350 = DAT_2003c350 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_2003c350 < 1) {
      return 0;
    }
    DAT_2003c350 = DAT_2003c350 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_2003fbd4 != (code *)0x0) {
      iVar2 = (*DAT_2003fbd4)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_20025c20(param_1,param_2);
      goto LAB_20025db9;
    }
LAB_20025dc7:
    if (iVar1 != 0) goto LAB_20025dd5;
  }
  else {
LAB_20025db9:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = _DllMain_12(param_1,param_2);
      goto LAB_20025dc7;
    }
  }
  if (param_2 == 1) {
    FUN_20028ab0();
  }
LAB_20025dd5:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_20025c20(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_2003fbd4 != (code *)0x0)) {
      iVar1 = (*DAT_2003fbd4)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


