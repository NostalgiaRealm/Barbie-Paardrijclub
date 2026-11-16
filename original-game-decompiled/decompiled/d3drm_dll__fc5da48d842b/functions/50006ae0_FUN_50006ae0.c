
/* ==== FUN_50006ae0 @ 50006ae0 ==== 
 * signature: undefined4 __stdcall FUN_50006ae0(int param_1, int param_2)
 * body: 50006ae0-50006b2e
 */

undefined4 FUN_50006ae0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  EnterCriticalSection(DAT_50051a70);
  iVar3 = 0;
  if (param_2 != 0) {
    iVar3 = *(int *)(*(int *)(param_2 + 8) + 0xc);
  }
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar2 = FUN_5003d580(iVar1,iVar3);
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


