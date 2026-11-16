
/* ==== FUN_50002b50 @ 50002b50 ==== 
 * signature: int __stdcall FUN_50002b50(int param_1)
 * body: 50002b50-50002bc5
 */

int FUN_50002b50(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 8);
  }
  EnterCriticalSection(DAT_50051a70);
  if (param_1 == 0) {
    FUN_500134a0(0x8876030d);
  }
  else if (*(int *)(iVar1 + 0xc) == 0) {
    iVar2 = *(int *)(iVar1 + 0x1c) + 1;
    *(int *)(iVar1 + 0x1c) = iVar2;
  }
  else {
    FUN_50035fb0(*(int *)(iVar1 + 0xc));
    iVar1 = 0;
    if (param_1 != 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 8) + 0xc);
    }
    iVar2 = FUN_500360e0(iVar1);
  }
  LeaveCriticalSection(DAT_50051a70);
  return iVar2;
}


