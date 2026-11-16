
/* ==== FUN_588859f0 @ 588859f0 ==== 
 * signature: undefined __stdcall FUN_588859f0(int * param_1, int param_2)
 * body: 588859f0-58885a39
 */

void FUN_588859f0(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    FUN_58884ff0(2);
    return;
  }
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (*(code *)PTR_FUN_588974d0)(param_2);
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


