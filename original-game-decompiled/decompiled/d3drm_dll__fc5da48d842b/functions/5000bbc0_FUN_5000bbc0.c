
/* ==== FUN_5000bbc0 @ 5000bbc0 ==== 
 * signature: uint __stdcall FUN_5000bbc0(int param_1)
 * body: 5000bbc0-5000bbfa
 */

uint FUN_5000bbc0(int param_1)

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
  uVar2 = FUN_50022eb0(iVar1);
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


