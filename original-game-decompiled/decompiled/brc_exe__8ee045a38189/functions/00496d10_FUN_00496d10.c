
/* ==== FUN_00496d10 @ 00496d10 ==== 
 * signature: undefined __fastcall FUN_00496d10(undefined4 * param_1)
 * body: 00496d10-00496d35
 */

void __fastcall FUN_00496d10(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_007f6098;
  *(undefined ***)(*(int *)(param_1[4] + 4) + 0x10 + (int)param_1) = &PTR_FUN_007f6088;
  *(int *)((int)param_1 + *(int *)(param_1[4] + 4) + 0xc) = *(int *)(param_1[4] + 4) + -0x34;
  FUN_00470340(param_1);
  return;
}


