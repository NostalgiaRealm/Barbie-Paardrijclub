
/* ==== FUN_0047a000 @ 0047a000 ==== 
 * signature: undefined4 * __fastcall FUN_0047a000(undefined4 * param_1)
 * body: 0047a000-0047a02c
 */

undefined4 * __fastcall FUN_0047a000(undefined4 *param_1)

{
  FUN_00477c80(param_1);
  *param_1 = &PTR_FUN_007f58d0;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  param_1[7] = 0;
  return param_1;
}


