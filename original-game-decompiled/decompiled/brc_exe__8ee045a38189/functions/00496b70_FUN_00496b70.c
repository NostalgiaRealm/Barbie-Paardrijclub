
/* ==== FUN_00496b70 @ 00496b70 ==== 
 * signature: undefined __fastcall FUN_00496b70(undefined4 * param_1)
 * body: 00496b70-00496b95
 */

void __fastcall FUN_00496b70(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_007f5fc0;
  *(undefined ***)(*(int *)(param_1[4] + 4) + 0x10 + (int)param_1) = &PTR_FUN_007f5fb0;
  *(int *)((int)param_1 + *(int *)(param_1[4] + 4) + 0xc) = *(int *)(param_1[4] + 4) + -0x34;
  FUN_00496d10(param_1);
  return;
}


