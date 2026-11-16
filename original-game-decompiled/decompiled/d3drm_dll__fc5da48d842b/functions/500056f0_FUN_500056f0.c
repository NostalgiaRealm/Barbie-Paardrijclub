
/* ==== FUN_500056f0 @ 500056f0 ==== 
 * signature: undefined4 __stdcall FUN_500056f0(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 500056f0-5000573f
 */

undefined4 FUN_500056f0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_50037330(iVar2,param_2,param_3,param_4,param_5);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


