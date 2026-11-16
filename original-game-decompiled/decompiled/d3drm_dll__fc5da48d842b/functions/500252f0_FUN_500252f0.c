
/* ==== FUN_500252f0 @ 500252f0 ==== 
 * signature: undefined4 __stdcall FUN_500252f0(int param_1, int param_2)
 * body: 500252f0-50025380
 */

undefined4 FUN_500252f0(int param_1,int param_2)

{
  uint uVar1;
  int local_8;
  int local_4;
  
  local_4 = 0;
  uVar1 = FUN_50013530(&local_8,param_1,&PTR_DAT_5004f7b0);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if ((param_2 != 0) && (uVar1 = FUN_50013530(&local_4,param_2,&PTR_PTR_5004e668), uVar1 != 0)) {
    return DAT_50051afc;
  }
  if (*(int *)(local_8 + 0x44) != 0) {
    FUN_50035ff0(*(int *)(local_8 + 0x44),0x500252e0,local_8);
  }
  *(int *)(local_8 + 0x44) = local_4;
  FUN_50035e30(param_2,FUN_500252e0,local_8);
  return 0;
}


