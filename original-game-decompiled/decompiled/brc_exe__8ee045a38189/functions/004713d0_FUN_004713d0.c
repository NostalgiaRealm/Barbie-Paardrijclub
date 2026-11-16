
/* ==== FUN_004713d0 @ 004713d0 ==== 
 * signature: undefined __fastcall FUN_004713d0(undefined4 * param_1)
 * body: 004713d0-004713f5
 */

void __fastcall FUN_004713d0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_007f5468;
  *(undefined ***)(*(int *)(param_1[4] + 4) + 0x10 + (int)param_1) = &PTR_FUN_007f5458;
  *(int *)((int)param_1 + *(int *)(param_1[4] + 4) + 0xc) = *(int *)(param_1[4] + 4) + -0x44;
  FUN_00470340(param_1);
  return;
}


