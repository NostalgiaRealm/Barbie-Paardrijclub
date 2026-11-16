
/* ==== FUN_50007e10 @ 50007e10 ==== 
 * signature: uint __stdcall FUN_50007e10(int param_1, int param_2)
 * body: 50007e10-50007e50
 */

uint FUN_50007e10(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_5003d4a0(iVar2,param_2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


