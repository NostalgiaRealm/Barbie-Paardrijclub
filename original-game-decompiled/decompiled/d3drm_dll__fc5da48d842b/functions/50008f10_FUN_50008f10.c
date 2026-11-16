
/* ==== FUN_50008f10 @ 50008f10 ==== 
 * signature: int __stdcall FUN_50008f10(int param_1, uint param_2)
 * body: 50008f10-50008f50
 */

int FUN_50008f10(int param_1,uint param_2)

{
  int iVar1;
  
  EnterCriticalSection(DAT_50051a70);
  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  iVar1 = FUN_5001c1d0(iVar1,param_2);
  LeaveCriticalSection(DAT_50051a70);
  return iVar1;
}


