
/* ==== FUN_70001460 @ 70001460 ==== 
 * signature: int __stdcall FUN_70001460(int * param_1, int param_2)
 * body: 70001460-70001493
 */

int FUN_70001460(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_70007a20(param_1,0x7000141c);
  if (-1 < iVar1) {
    if (param_2 != 0) {
      FUN_70001070();
      return iVar1;
    }
    FUN_70001080();
  }
  return iVar1;
}


