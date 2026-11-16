
/* ==== FUN_5000b9e0 @ 5000b9e0 ==== 
 * signature: float10 __stdcall FUN_5000b9e0(int param_1)
 * body: 5000b9e0-5000ba22
 */

float10 FUN_5000b9e0(int param_1)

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
  fVar2 = FUN_50022f60(iVar1);
  LeaveCriticalSection(DAT_50051a70);
  return (float10)(float)fVar2;
}


