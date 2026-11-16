
/* ==== FUN_5003d580 @ 5003d580 ==== 
 * signature: undefined4 __stdcall FUN_5003d580(int param_1, int param_2)
 * body: 5003d580-5003d612
 */

undefined4 FUN_5003d580(int param_1,int param_2)

{
  uint uVar1;
  int local_8;
  int local_4;
  
  local_8 = 0;
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e668);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if (param_2 != 0) {
    uVar1 = FUN_50013530(&local_8,param_2,&PTR_PTR_5004f8c8);
    if (uVar1 != 0) {
      return DAT_50051afc;
    }
  }
  if (local_8 != 0) {
    *(int *)(local_8 + 0xc) = *(int *)(local_8 + 0xc) + 1;
  }
  if (*(int *)(local_4 + 0x2c4) != 0) {
    FUN_50013fd0(*(int *)(local_4 + 0x2c4));
  }
  *(int *)(local_4 + 0x2c4) = local_8;
  return 0;
}


