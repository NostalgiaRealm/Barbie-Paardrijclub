
/* ==== FUN_50006a00 @ 50006a00 ==== 
 * signature: uint __stdcall FUN_50006a00(int param_1, int param_2)
 * body: 50006a00-50006a3f
 */

uint FUN_50006a00(int param_1,int param_2)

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
  uVar2 = FUN_5003d4a0(iVar1,param_2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


