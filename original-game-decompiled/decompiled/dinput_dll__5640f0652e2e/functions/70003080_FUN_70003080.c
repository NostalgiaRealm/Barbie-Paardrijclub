
/* ==== FUN_70003080 @ 70003080 ==== 
 * signature: undefined __stdcall FUN_70003080(int * param_1)
 * body: 70003080-700030a9
 */

void FUN_70003080(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_70007a20(param_1,0x70001f24);
  if (-1 < iVar1) {
    piVar2 = (int *)((int)param_1 - *(int *)(*param_1 + -4));
    piVar2[0x1e] = -0x7ff8fff4;
    FUN_70002fe0(piVar2);
  }
  return;
}


