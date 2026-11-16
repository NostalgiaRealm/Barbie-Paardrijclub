
/* ==== FUN_50006650 @ 50006650 ==== 
 * signature: undefined4 __stdcall FUN_50006650(int param_1, int param_2, int param_3, int param_4)
 * body: 50006650-500066b7
 */

undefined4 FUN_50006650(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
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
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar2 = FUN_500152e0(iVar1,iVar4,iVar3,param_4);
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


