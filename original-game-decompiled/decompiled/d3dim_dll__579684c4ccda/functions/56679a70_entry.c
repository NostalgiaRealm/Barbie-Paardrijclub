
/* ==== entry @ 56679a70 ==== 
 * signature: int __stdcall entry(HMODULE param_1, int param_2, undefined4 param_3)
 * body: 56679a70-56679b3d
 */

int entry(HMODULE param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_56684fec = DAT_56684fec + 1;
  }
  else if (param_2 == 0) {
    if (DAT_56684fec < 1) {
      return 0;
    }
    DAT_56684fec = DAT_56684fec + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_56688590 != (code *)0x0) {
      iVar2 = (*DAT_56688590)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_56679920(param_1,param_2);
      goto LAB_56679ae9;
    }
LAB_56679af7:
    if (iVar1 != 0) goto LAB_56679b0a;
  }
  else {
LAB_56679ae9:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_5666df20(param_1,param_2);
      goto LAB_56679af7;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_5667ae90();
  }
LAB_56679b0a:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_56679920(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_56688590 != (code *)0x0)) {
      iVar1 = (*DAT_56688590)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


