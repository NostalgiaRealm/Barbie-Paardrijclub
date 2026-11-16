
/* ==== thunk_FUN_004713d0 @ 00474b50 ==== 
 * signature: undefined __fastcall thunk_FUN_004713d0(undefined4 * param_1)
 * body: 00474b50-00474b54
 * thunk to: FUN_004713d0
 */

void __fastcall thunk_FUN_004713d0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_007f5468;
  *(undefined ***)(*(int *)(param_1[4] + 4) + 0x10 + (int)param_1) = &PTR_FUN_007f5458;
  *(int *)((int)param_1 + *(int *)(param_1[4] + 4) + 0xc) = *(int *)(param_1[4] + 4) + -0x44;
  FUN_00470340(param_1);
  return;
}


