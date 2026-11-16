
/* ==== FUN_70002c10 @ 70002c10 ==== 
 * signature: undefined __stdcall FUN_70002c10(int * param_1)
 * body: 70002c10-70002c4e
 */

void FUN_70002c10(int *param_1)

{
  int iVar1;
  
  FUN_70001050();
  iVar1 = FUN_70008240(&DAT_70010400,(int)param_1);
  if (iVar1 == 0) {
    FUN_70008300(&DAT_70010400);
    FUN_70002bb0();
  }
  FUN_70001060();
  if (-1 < iVar1) {
    FUN_70007660(param_1);
  }
  return;
}


