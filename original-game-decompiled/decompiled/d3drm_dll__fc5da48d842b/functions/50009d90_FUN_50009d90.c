
/* ==== FUN_50009d90 @ 50009d90 ==== 
 * signature: int __stdcall FUN_50009d90(int param_1, uint * param_2, int param_3, uint param_4, int param_5, uint * param_6)
 * body: 50009d90-50009dd6
 */

int FUN_50009d90(int param_1,uint *param_2,int param_3,uint param_4,int param_5,uint *param_6)

{
  int iVar1;
  
  EnterCriticalSection(DAT_50051a70);
  iVar1 = FUN_500037c0(param_1,param_2,param_3,param_4,param_5,param_6);
  LeaveCriticalSection(DAT_50051a70);
  return iVar1;
}


