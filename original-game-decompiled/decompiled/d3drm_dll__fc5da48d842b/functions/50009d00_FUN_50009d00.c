
/* ==== FUN_50009d00 @ 50009d00 ==== 
 * signature: int __stdcall FUN_50009d00(int param_1, int param_2)
 * body: 50009d00-50009d40
 */

int FUN_50009d00(int param_1,int param_2)

{
  int iVar1;
  
  EnterCriticalSection(DAT_50051a70);
  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  iVar1 = FUN_50022700(iVar1,param_2);
  LeaveCriticalSection(DAT_50051a70);
  return iVar1;
}


