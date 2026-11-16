
/* ==== FUN_50025da0 @ 50025da0 ==== 
 * signature: undefined4 __stdcall FUN_50025da0(int param_1, int param_2)
 * body: 50025da0-50025e5e
 */

undefined4 FUN_50025da0(int param_1,int param_2)

{
  uint uVar1;
  int *local_c;
  int local_8;
  int local_4;
  
  uVar1 = FUN_50013530(&local_8,param_1,&PTR_DAT_5004f7f8);
  if (uVar1 == 0) {
    uVar1 = FUN_50013530(&local_4,param_2,&PTR_DAT_5004f7b0);
    if (uVar1 == 0) {
      uVar1 = FUN_50010e20((int *)&local_c,0xc);
      if (uVar1 != 0) {
        return DAT_50051afc;
      }
      *(int *)(local_4 + 0xc) = *(int *)(local_4 + 0xc) + 1;
      local_c[2] = local_4;
      local_c[1] = *(int *)(local_8 + 0x2c);
      if (local_c[1] != 0) {
        **(undefined4 **)(local_8 + 0x2c) = local_c + 1;
      }
      *(int **)(local_8 + 0x2c) = local_c;
      *local_c = local_8 + 0x2c;
      return 0;
    }
  }
  return DAT_50051afc;
}


