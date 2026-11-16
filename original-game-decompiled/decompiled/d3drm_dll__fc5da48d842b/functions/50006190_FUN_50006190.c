
/* ==== FUN_50006190 @ 50006190 ==== 
 * signature: uint __stdcall FUN_50006190(int param_1, int param_2, undefined4 * param_3)
 * body: 50006190-500061e4
 */

uint FUN_50006190(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  EnterCriticalSection(DAT_50051a70);
  iVar3 = 0;
  if (param_2 != 0) {
    iVar3 = *(int *)(*(int *)(param_2 + 8) + 0xc);
  }
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5003b230(iVar2,iVar3,param_3);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


