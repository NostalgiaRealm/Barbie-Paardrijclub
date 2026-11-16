
/* ==== FUN_00474120 @ 00474120 ==== 
 * signature: undefined __fastcall FUN_00474120(undefined4 * param_1)
 * body: 00474120-004741a8
 */

void __fastcall FUN_00474120(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_007ed5c6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_007f5620;
  *(undefined ***)(*(int *)(param_1[4] + 4) + 0x10 + (int)param_1) = &PTR_FUN_007f5610;
  *(int *)((int)param_1 + *(int *)(param_1[4] + 4) + 0xc) = *(int *)(param_1[4] + 4) + -0x88;
  local_4 = 1;
  FUN_004743d0((int)param_1);
  local_4 = local_4 & 0xffffff00;
  FUN_007dd9e0((LPVOID)param_1[0x20]);
  local_4 = 0xffffffff;
  FUN_0046d860(param_1);
  ExceptionList = local_c;
  return;
}


