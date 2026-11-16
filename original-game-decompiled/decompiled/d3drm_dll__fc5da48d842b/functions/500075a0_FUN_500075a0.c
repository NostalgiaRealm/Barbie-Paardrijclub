
/* ==== FUN_500075a0 @ 500075a0 ==== 
 * signature: uint __stdcall FUN_500075a0(int param_1, int param_2, undefined4 * param_3)
 * body: 500075a0-500075f3
 */

uint FUN_500075a0(int param_1,int param_2,undefined4 *param_3)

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
  uVar2 = FUN_5003b230(iVar1,iVar3,param_3);
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


