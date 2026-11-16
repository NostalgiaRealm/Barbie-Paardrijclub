
/* ==== FUN_500027b0 @ 500027b0 ==== 
 * signature: uint __stdcall FUN_500027b0(int param_1, int param_2, int param_3)
 * body: 500027b0-5000281d
 */

uint FUN_500027b0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  if (param_1 != 0) {
    piVar2 = *(int **)(param_1 + 8);
  }
  EnterCriticalSection(DAT_50051a70);
  if (param_2 == 0) {
    LeaveCriticalSection(DAT_50051a70);
    uVar1 = FUN_500134b0(0x88760316);
    return uVar1;
  }
  *piVar2 = param_2;
  piVar2[1] = param_3;
  FUN_500141a0(FUN_50002820,param_1);
  LeaveCriticalSection(DAT_50051a70);
  return 0;
}


