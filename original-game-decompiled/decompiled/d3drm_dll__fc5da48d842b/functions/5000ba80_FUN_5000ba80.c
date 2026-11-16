
/* ==== FUN_5000ba80 @ 5000ba80 ==== 
 * signature: float10 __stdcall FUN_5000ba80(int param_1)
 * body: 5000ba80-5000bac2
 */

float10 FUN_5000ba80(int param_1)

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
  fVar2 = FUN_50023100(iVar1);
  LeaveCriticalSection(DAT_50051a70);
  return (float10)(float)fVar2;
}


