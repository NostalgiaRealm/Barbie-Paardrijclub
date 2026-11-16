
/* ==== FUN_50008ec0 @ 50008ec0 ==== 
 * signature: int __stdcall FUN_50008ec0(int param_1, uint param_2)
 * body: 50008ec0-50008f00
 */

int FUN_50008ec0(int param_1,uint param_2)

{
  int iVar1;
  
  EnterCriticalSection(DAT_50051a70);
  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  iVar1 = FUN_5001c210(iVar1,param_2);
  LeaveCriticalSection(DAT_50051a70);
  return iVar1;
}


