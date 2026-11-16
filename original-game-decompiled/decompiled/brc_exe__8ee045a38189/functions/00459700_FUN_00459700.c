
/* ==== FUN_00459700 @ 00459700 ==== 
 * signature: undefined __fastcall FUN_00459700(undefined4 * param_1)
 * body: 00459700-00459725
 */

void __fastcall FUN_00459700(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_007f4a70;
  *(undefined ***)(*(int *)(param_1[4] + 4) + 0x10 + (int)param_1) = &PTR_FUN_007f4a60;
  *(int *)((int)param_1 + *(int *)(param_1[4] + 4) + 0xc) = *(int *)(param_1[4] + 4) + -0x44;
  FUN_00481680(param_1);
  return;
}


