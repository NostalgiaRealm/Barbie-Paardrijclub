
/* ==== FUN_00494e30 @ 00494e30 ==== 
 * signature: undefined __fastcall FUN_00494e30(int param_1)
 * body: 00494e30-00494e44
 */

void __fastcall FUN_00494e30(int param_1)

{
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  LocalUnlock(*(HLOCAL *)(*(int *)(param_1 + 8) + 8));
  return;
}


