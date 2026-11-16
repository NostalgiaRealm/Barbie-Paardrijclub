
/* ==== FUN_00468f00 @ 00468f00 ==== 
 * signature: undefined __fastcall FUN_00468f00(int * param_1)
 * body: 00468f00-00468f40
 */

void __fastcall FUN_00468f00(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1[0x11] != 0) {
    (**(code **)(*param_1 + 0x50))(param_1[0x11]);
    return;
  }
  if (param_1[0x10] == 0) {
    iVar1 = param_1[0xf];
    if (iVar1 == 0) goto LAB_00468f2f;
    iVar2 = *param_1;
  }
  else {
    iVar2 = *param_1;
    iVar1 = param_1[0x10] + 0x10;
  }
  (**(code **)(iVar2 + 0x50))(iVar1);
LAB_00468f2f:
  (**(code **)(*param_1 + 0x48))(0);
  param_1[0x10] = 0;
  return;
}


