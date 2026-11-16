
/* ==== FUN_50007a60 @ 50007a60 ==== 
 * signature: undefined4 __stdcall FUN_50007a60(int param_1, int param_2, int param_3, int param_4)
 * body: 50007a60-50007ac8
 */

undefined4 FUN_50007a60(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  EnterCriticalSection(DAT_50051a70);
  iVar3 = 0;
  if (param_3 != 0) {
    iVar3 = *(int *)(*(int *)(param_3 + 8) + 0xc);
  }
  iVar4 = 0;
  if (param_2 != 0) {
    iVar4 = *(int *)(*(int *)(param_2 + 8) + 0xc);
  }
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_500152e0(iVar2,iVar4,iVar3,param_4);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


