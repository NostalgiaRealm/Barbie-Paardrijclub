
/* ==== entry @ 10002f90 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 10002f90-1000305d
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_100061fc = DAT_100061fc + 1;
  }
  else if (param_2 == 0) {
    if (DAT_100061fc < 1) {
      return 0;
    }
    DAT_100061fc = DAT_100061fc + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10008334 != (code *)0x0) {
      iVar2 = (*DAT_10008334)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_10002e40(param_1,param_2);
      goto LAB_10003009;
    }
LAB_10003017:
    if (iVar1 != 0) goto LAB_1000302a;
  }
  else {
LAB_10003009:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_10001380(param_1,param_2);
      goto LAB_10003017;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_10003580();
  }
LAB_1000302a:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_10002e40(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10008334 != (code *)0x0)) {
      iVar1 = (*DAT_10008334)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


