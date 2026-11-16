
/* ==== FUN_004580a0 @ 004580a0 ==== 
 * signature: undefined __fastcall FUN_004580a0(undefined4 * param_1)
 * body: 004580a0-004580c5
 */

void __fastcall FUN_004580a0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_007f4980;
  *(undefined ***)(*(int *)(param_1[4] + 4) + 0x10 + (int)param_1) = &PTR_FUN_007f4970;
  *(int *)((int)param_1 + *(int *)(param_1[4] + 4) + 0xc) = *(int *)(param_1[4] + 4) + -0x44;
  FUN_004713d0(param_1);
  return;
}


