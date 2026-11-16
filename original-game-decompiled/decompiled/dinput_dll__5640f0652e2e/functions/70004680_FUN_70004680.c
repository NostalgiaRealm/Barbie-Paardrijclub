
/* ==== FUN_70004680 @ 70004680 ==== 
 * signature: uint __stdcall FUN_70004680(int param_1, int param_2)
 * body: 70004680-700046b9
 */

uint FUN_70004680(int param_1,int param_2)

{
  uint uVar1;
  
  FUN_70002050(param_1);
  uVar1 = FUN_700081f0((int *)(param_1 + 0xac),param_2);
  FUN_70002070(param_1);
  if (-1 < (int)uVar1) {
    uVar1 = 0;
    FUN_70007640(param_2);
  }
  return uVar1;
}


