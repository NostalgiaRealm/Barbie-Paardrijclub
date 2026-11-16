
/* ==== FUN_500045b0 @ 500045b0 ==== 
 * signature: uint __stdcall FUN_500045b0(int param_1, int param_2)
 * body: 500045b0-500045f0
 */

uint FUN_500045b0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  EnterCriticalSection(DAT_50051a70);
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  uVar1 = FUN_50027eb0(iVar2,param_2);
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


