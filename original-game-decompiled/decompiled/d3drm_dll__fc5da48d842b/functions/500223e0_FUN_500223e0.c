
/* ==== FUN_500223e0 @ 500223e0 ==== 
 * signature: undefined4 __stdcall FUN_500223e0(int param_1, int param_2)
 * body: 500223e0-50022473
 */

undefined4 FUN_500223e0(int param_1,int param_2)

{
  uint uVar1;
  int local_8;
  int local_4;
  
  local_8 = 0;
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f6f0);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if ((param_2 != 0) && (uVar1 = FUN_50013530(&local_8,param_2,&PTR_DAT_5004f950), uVar1 != 0)) {
    return DAT_50051afc;
  }
  if (local_8 != 0) {
    *(int *)(local_8 + 0xc) = *(int *)(local_8 + 0xc) + 1;
  }
  FUN_50013fd0(*(int *)(*(int *)(local_4 + 0x2c) + 0x14));
  *(int *)(*(int *)(local_4 + 0x2c) + 0x14) = local_8;
  FUN_500220c0(*(int *)(local_4 + 0x2c));
  return 0;
}


