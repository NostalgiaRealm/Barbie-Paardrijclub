
/* ==== FUN_5003b600 @ 5003b600 ==== 
 * signature: undefined4 __stdcall FUN_5003b600(int param_1, uint * param_2, uint * param_3)
 * body: 5003b600-5003b655
 */

undefined4 FUN_5003b600(int param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e668);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  *param_2 = (uint)*(byte *)(local_4 + 0x1ec);
  *param_3 = (uint)*(byte *)(local_4 + 0x1ed);
  return 0;
}


