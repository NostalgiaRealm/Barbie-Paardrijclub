
/* ==== FUN_5003c5f0 @ 5003c5f0 ==== 
 * signature: undefined4 __stdcall FUN_5003c5f0(int param_1, int param_2)
 * body: 5003c5f0-5003c672
 */

undefined4 FUN_5003c5f0(int param_1,int param_2)

{
  uint uVar1;
  int local_8;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004e668);
  if (uVar1 == 0) {
    uVar1 = FUN_50013530(&local_8,param_2,&PTR_DAT_5004f950);
    if (uVar1 == 0) {
      if (local_8 != 0) {
        *(int *)(local_8 + 0xc) = *(int *)(local_8 + 0xc) + 1;
      }
      FUN_50013fd0(*(int *)(local_4 + 0x1e4));
      *(int *)(local_4 + 0x1e4) = local_8;
      *(undefined1 *)(local_4 + 0x1ef) = 0;
      return 0;
    }
  }
  return DAT_50051afc;
}


