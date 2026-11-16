
/* ==== FUN_50003850 @ 50003850 ==== 
 * signature: int __stdcall FUN_50003850(int param_1, uint * param_2, int param_3, uint param_4, undefined4 param_5, undefined4 param_6)
 * body: 50003850-500038a5
 */

int FUN_50003850(int param_1,uint *param_2,int param_3,uint param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;
  
  EnterCriticalSection(DAT_50051a70);
  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  iVar1 = FUN_5001f210(iVar1,param_2,param_3,param_4,param_5,param_6);
  LeaveCriticalSection(DAT_50051a70);
  return iVar1;
}


