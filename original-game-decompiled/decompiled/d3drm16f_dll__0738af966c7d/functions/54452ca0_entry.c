
/* ==== entry @ 54452ca0 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 54452ca0-54452d6d
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_5449b540 = DAT_5449b540 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_5449b540 < 1) {
      return 0;
    }
    DAT_5449b540 = DAT_5449b540 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_5449e000 != (code *)0x0) {
      iVar2 = (*DAT_5449e000)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_54452b50(param_1,param_2);
      goto LAB_54452d19;
    }
LAB_54452d27:
    if (iVar1 != 0) goto LAB_54452d3a;
  }
  else {
LAB_54452d19:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_54446e40();
      goto LAB_54452d27;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_54453f60();
  }
LAB_54452d3a:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_54452b50(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_5449e000 != (code *)0x0)) {
      iVar1 = (*DAT_5449e000)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


