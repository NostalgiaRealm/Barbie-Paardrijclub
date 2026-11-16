
/* ==== FUN_500366e0 @ 500366e0 ==== 
 * signature: undefined4 __stdcall FUN_500366e0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 500366e0-50036780
 */

undefined4 FUN_500366e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 *local_8;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f838);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  uVar1 = FUN_50010e20((int *)&local_8,0x10);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  local_8[2] = param_2;
  local_8[3] = param_3;
  local_8[1] = *(undefined4 *)(local_4 + 0xa8);
  *local_8 = 0;
  **(undefined4 **)(local_4 + 0xa8) = local_8;
  *(undefined4 **)(local_4 + 0xa8) = local_8;
  return 0;
}


