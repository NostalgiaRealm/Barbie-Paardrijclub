
/* ==== FUN_50007eb0 @ 50007eb0 ==== 
 * signature: undefined4 __stdcall FUN_50007eb0(int param_1, int * param_2)
 * body: 50007eb0-50007ef0
 */

undefined4 FUN_50007eb0(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5003d510(iVar2,param_2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


