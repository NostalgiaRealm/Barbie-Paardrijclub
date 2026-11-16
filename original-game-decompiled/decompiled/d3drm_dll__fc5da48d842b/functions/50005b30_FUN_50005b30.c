
/* ==== FUN_50005b30 @ 50005b30 ==== 
 * signature: float10 __stdcall FUN_50005b30(int param_1)
 * body: 50005b30-50005b72
 */

float10 FUN_50005b30(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  EnterCriticalSection(DAT_50051a70);
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  fVar2 = FUN_50037620(iVar1);
  LeaveCriticalSection(DAT_50051a70);
  return (float10)(float)fVar2;
}


