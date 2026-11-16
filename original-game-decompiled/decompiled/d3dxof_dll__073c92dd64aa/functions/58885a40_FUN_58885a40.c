
/* ==== FUN_58885a40 @ 58885a40 ==== 
 * signature: undefined __stdcall FUN_58885a40(int * param_1, int param_2)
 * body: 58885a40-58885aa0
 */

void FUN_58885a40(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    FUN_58884ff0(2);
    return;
  }
  iVar1 = *param_1;
  if (param_2 == 0) {
    FUN_58885ab0(iVar1);
    iVar1 = 0;
  }
  else {
    if (iVar1 == 0) {
      FUN_588859f0(param_1,param_2);
      return;
    }
    iVar1 = (*(code *)PTR_FUN_588974d4)(iVar1);
    if (iVar1 == 0) {
      *param_1 = 0;
      FUN_58884ff0(5);
      return;
    }
  }
  *param_1 = iVar1;
  FUN_58884ff0(0);
  return;
}


