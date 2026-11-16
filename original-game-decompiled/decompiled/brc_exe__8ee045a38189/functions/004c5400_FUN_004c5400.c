
/* ==== FUN_004c5400 @ 004c5400 ==== 
 * signature: undefined __fastcall FUN_004c5400(undefined4 * param_1)
 * body: 004c5400-004c5414
 */

void __fastcall FUN_004c5400(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_007f6928;
  if (param_1[1] != 0) {
    piVar1 = (int *)(param_1[1] + 0x14);
    *piVar1 = *piVar1 + -1;
  }
  FUN_00477cb0(param_1);
  return;
}


