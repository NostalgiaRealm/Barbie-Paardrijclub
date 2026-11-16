
/* ==== FUN_5000af50 @ 5000af50 ==== 
 * signature: uint __stdcall FUN_5000af50(int param_1, int param_2)
 * body: 5000af50-5000af9e
 */

uint FUN_5000af50(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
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
  uVar2 = FUN_50019a80(iVar1,iVar3);
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


