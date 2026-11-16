
/* ==== FUN_50004690 @ 50004690 ==== 
 * signature: uint __stdcall FUN_50004690(int param_1, int param_2)
 * body: 50004690-500046cf
 */

uint FUN_50004690(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  EnterCriticalSection(DAT_50051a70);
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar2 = FUN_500365d0(iVar1,param_2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


