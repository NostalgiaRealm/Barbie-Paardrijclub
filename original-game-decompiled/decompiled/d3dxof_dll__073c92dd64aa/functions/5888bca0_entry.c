
/* ==== entry @ 5888bca0 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 5888bca0-5888bd4c
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 1;
  if ((param_2 == 0) && (DAT_5889c0d8 == 0)) {
    return 0;
  }
  if ((param_2 != 1) && (param_2 != 2)) {
LAB_5888bcfe:
    iVar1 = FUN_5888b970(param_1,param_2);
    if ((param_2 == 1) && (iVar1 == 0)) {
      FUN_5888bb30(param_1,0);
    }
    if ((param_2 == 0) || (param_2 == 3)) {
      iVar2 = FUN_5888bb30(param_1,param_2);
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      if ((iVar1 != 0) && (DAT_5889fa10 != (code *)0x0)) {
        iVar1 = (*DAT_5889fa10)(param_1,param_2,param_3);
      }
    }
    return iVar1;
  }
  if (DAT_5889fa10 != (code *)0x0) {
    iVar1 = (*DAT_5889fa10)(param_1,param_2,param_3);
  }
  if (iVar1 != 0) {
    iVar1 = FUN_5888bb30(param_1,param_2);
    if (iVar1 != 0) goto LAB_5888bcfe;
  }
  return 0;
}


