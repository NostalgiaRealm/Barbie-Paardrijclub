
/* ==== FUN_5000aa10 @ 5000aa10 ==== 
 * signature: int __stdcall FUN_5000aa10(int param_1, uint * param_2, int param_3, uint param_4, int param_5, uint * param_6)
 * body: 5000aa10-5000aa56
 */

int FUN_5000aa10(int param_1,uint *param_2,int param_3,uint param_4,int param_5,uint *param_6)

{
  int iVar1;
  
  EnterCriticalSection(DAT_50051a70);
  iVar1 = FUN_500038b0(param_1,param_2,param_3,param_4,param_5,param_6);
  LeaveCriticalSection(DAT_50051a70);
  return iVar1;
}


