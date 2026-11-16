
/* ==== entry @ 5222cf10 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 5222cf10-5222cfdd
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_522367d4 = DAT_522367d4 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_522367d4 < 1) {
      return 0;
    }
    DAT_522367d4 = DAT_522367d4 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_522494c0 != (code *)0x0) {
      iVar2 = (*DAT_522494c0)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_5222cdc0(param_1,param_2);
      goto LAB_5222cf89;
    }
LAB_5222cf97:
    if (iVar1 != 0) goto LAB_5222cfaa;
  }
  else {
LAB_5222cf89:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_5222cdb0();
      goto LAB_5222cf97;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_5222e2b0();
  }
LAB_5222cfaa:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_5222cdc0(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_522494c0 != (code *)0x0)) {
      iVar1 = (*DAT_522494c0)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


