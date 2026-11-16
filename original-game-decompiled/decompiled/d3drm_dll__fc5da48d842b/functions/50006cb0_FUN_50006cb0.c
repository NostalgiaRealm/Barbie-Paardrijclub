
/* ==== FUN_50006cb0 @ 50006cb0 ==== 
 * signature: undefined4 __stdcall FUN_50006cb0(int param_1)
 * body: 50006cb0-50006cfa
 */

undefined4 FUN_50006cb0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5003c5c0(iVar2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


