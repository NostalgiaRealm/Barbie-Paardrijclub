
/* ==== FUN_50001190 @ 50001190 ==== 
 * signature: int __stdcall FUN_50001190(int param_1)
 * body: 50001190-500011e5
 */

int FUN_50001190(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 == 0) {
    FUN_500134a0(0x8876030d);
    return 0;
  }
  EnterCriticalSection(DAT_50051a70);
  if (param_1 == 0) {
    FUN_500134a0(0x8876030d);
  }
  else {
    iVar1 = *(int *)(param_1 + 4) + 1;
    *(int *)(param_1 + 4) = iVar1;
  }
  LeaveCriticalSection(DAT_50051a70);
  return iVar1;
}


