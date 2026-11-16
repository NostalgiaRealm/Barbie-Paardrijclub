
/* ==== FUN_700019e0 @ 700019e0 ==== 
 * signature: undefined __stdcall FUN_700019e0(int * param_1, HMODULE param_2, uint param_3)
 * body: 700019e0-70001a17
 */

void FUN_700019e0(int *param_1,HMODULE param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_70007a20(param_1,0x700014f4);
  if (-1 < iVar1) {
    iVar1 = *(int *)(*param_1 + -4);
    iVar2 = FUN_700080d0(param_2,param_3);
    if (-1 < iVar2) {
      *(uint *)((int)param_1 + (8 - iVar1)) = param_3;
    }
  }
  return;
}


