
/* ==== FUN_00494e10 @ 00494e10 ==== 
 * signature: undefined __fastcall FUN_00494e10(int param_1)
 * body: 00494e10-00494e24
 */

void __fastcall FUN_00494e10(int param_1)

{
  HLOCAL hMem;
  
  hMem = *(HLOCAL *)(*(int *)(param_1 + 8) + 8);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  LocalLock(hMem);
  return;
}


