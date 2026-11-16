
/* ==== FUN_70007890 @ 70007890 ==== 
 * signature: undefined __stdcall FUN_70007890(int param_1, undefined4 * param_2, int param_3, int * param_4)
 * body: 70007890-700078cc
 */

void FUN_70007890(int param_1,undefined4 *param_2,int param_3,int *param_4)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 != (undefined4 *)0x0) {
    iVar1 = FUN_70008490(param_2);
  }
  if (-1 < iVar1) {
    iVar1 = FUN_70008500(param_4);
    if (-1 < iVar1) {
      FUN_70007820(param_1,(int)param_2,param_3,param_4);
    }
  }
  return;
}


