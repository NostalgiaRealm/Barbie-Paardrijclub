
/* ==== FUN_50008d10 @ 50008d10 ==== 
 * signature: uint __stdcall FUN_50008d10(int param_1, int param_2, int param_3)
 * body: 50008d10-50008d64
 */

uint FUN_50008d10(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  EnterCriticalSection(DAT_50051a70);
  iVar3 = 0;
  if (param_3 != 0) {
    iVar3 = *(int *)(*(int *)(param_3 + 8) + 0xc);
  }
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5001bf00(iVar2,param_2,iVar3);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


