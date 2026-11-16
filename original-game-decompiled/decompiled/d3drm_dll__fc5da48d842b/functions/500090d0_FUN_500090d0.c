
/* ==== FUN_500090d0 @ 500090d0 ==== 
 * signature: int __stdcall FUN_500090d0(int param_1, uint * param_2, int param_3, uint param_4, undefined4 param_5, undefined4 param_6)
 * body: 500090d0-50009116
 */

int FUN_500090d0(int param_1,uint *param_2,int param_3,uint param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;
  
  EnterCriticalSection(DAT_50051a70);
  iVar1 = FUN_50003850(param_1,param_2,param_3,param_4,param_5,param_6);
  LeaveCriticalSection(DAT_50051a70);
  return iVar1;
}


