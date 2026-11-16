
/* ==== FUN_50008c70 @ 50008c70 ==== 
 * signature: uint __stdcall FUN_50008c70(int param_1, int param_2, int param_3)
 * body: 50008c70-50008cb6
 */

uint FUN_50008c70(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5001c000(iVar2,param_2,param_3);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


