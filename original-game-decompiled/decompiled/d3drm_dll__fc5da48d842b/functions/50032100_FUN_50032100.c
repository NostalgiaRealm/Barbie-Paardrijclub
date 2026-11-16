
/* ==== FUN_50032100 @ 50032100 ==== 
 * signature: undefined4 __stdcall FUN_50032100(int param_1, int param_2)
 * body: 50032100-500321d3
 */

undefined4 FUN_50032100(int param_1,int param_2)

{
  uint uVar1;
  int *local_8;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004fa78);
  if (uVar1 == 0) {
    uVar1 = FUN_50010e20((int *)&local_8,0xc);
    if (uVar1 == 0) {
      *local_8 = param_2;
      FUN_50035fb0(param_2);
      if (*(undefined ***)(param_2 + 0x18) == &PTR_DAT_5004fa78) {
        local_8[2] = *(int *)(local_4 + 0x38);
        local_8[1] = 0;
        **(undefined4 **)(local_4 + 0x38) = local_8;
        *(int **)(local_4 + 0x38) = local_8 + 1;
        return 0;
      }
      local_8[2] = *(int *)(local_4 + 0x30);
      local_8[1] = 0;
      **(undefined4 **)(local_4 + 0x30) = local_8;
      *(int **)(local_4 + 0x30) = local_8 + 1;
      return 0;
    }
  }
  return DAT_50051afc;
}


