
/* ==== FUN_588900a0 @ 588900a0 ==== 
 * signature: uint __cdecl FUN_588900a0(int * param_1, int * param_2)
 * body: 588900a0-588900e7
 */

uint __cdecl FUN_588900a0(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  
  *param_1 = *param_1 + 1;
  uVar1 = FUN_58890050(param_2);
  uVar2 = FUN_58892bf0(uVar1);
  while (uVar2 != 0) {
    *param_1 = *param_1 + 1;
    uVar1 = FUN_58890050(param_2);
    uVar2 = FUN_58892bf0(uVar1);
  }
  return uVar1;
}


