
/* ==== FUN_5003ce80 @ 5003ce80 ==== 
 * signature: undefined4 __stdcall FUN_5003ce80(int param_1, int param_2)
 * body: 5003ce80-5003cf2f
 */

undefined4 FUN_5003ce80(int param_1,int param_2)

{
  uint uVar1;
  int local_8;
  int local_4;
  
  local_4 = 0;
  uVar1 = FUN_50013530(&local_8,param_1,&PTR_PTR_5004e668);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if (param_2 != 0) {
    uVar1 = FUN_50013530(&local_4,param_2,&PTR_PTR_5004f8c8);
    if (uVar1 != 0) {
      return DAT_50051afc;
    }
  }
  if (local_4 != 0) {
    *(int *)(local_4 + 0xc) = *(int *)(local_4 + 0xc) + 1;
  }
  FUN_50013fd0(*(int *)(local_8 + 0x1e8));
  *(int *)(local_8 + 0x1e8) = local_4;
  *(undefined4 *)(local_8 + 0x248) = 0;
  *(undefined4 *)(local_8 + 0x24c) = 0;
  *(undefined1 *)(local_8 + 0x1ef) = 0;
  return 0;
}


