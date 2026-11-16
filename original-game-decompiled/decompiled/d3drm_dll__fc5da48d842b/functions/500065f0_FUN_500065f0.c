
/* ==== FUN_500065f0 @ 500065f0 ==== 
 * signature: int __stdcall FUN_500065f0(int param_1, uint * param_2, int param_3, uint param_4, int param_5, uint * param_6)
 * body: 500065f0-50006642
 */

int FUN_500065f0(int param_1,uint *param_2,int param_3,uint param_4,int param_5,uint *param_6)

{
  int iVar1;
  
  EnterCriticalSection(DAT_50051a70);
  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 8);
  }
  iVar1 = FUN_50003730(iVar1,param_2,param_3,param_4,param_5,param_6);
  LeaveCriticalSection(DAT_50051a70);
  return iVar1;
}


