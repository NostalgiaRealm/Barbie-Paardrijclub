
/* ==== FUN_5000ca30 @ 5000ca30 ==== 
 * signature: uint __stdcall FUN_5000ca30(int param_1, int param_2, int param_3)
 * body: 5000ca30-5000ca92
 */

uint FUN_5000ca30(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  EnterCriticalSection(DAT_50051a70);
  iVar4 = 0;
  if (param_3 != 0) {
    iVar4 = *(int *)(*(int *)(param_3 + 8) + 0xc);
  }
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
  uVar2 = FUN_50034190(iVar1,iVar3,iVar4);
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


