
/* ==== FUN_50005e60 @ 50005e60 ==== 
 * signature: undefined4 __stdcall FUN_50005e60(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 50005e60-50005eaf
 */

undefined4 FUN_50005e60(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5003a9b0(iVar2,param_2,param_3,param_4,param_5);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


