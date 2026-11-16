
/* ==== FUN_50013530 @ 50013530 ==== 
 * signature: uint __cdecl FUN_50013530(int * param_1, int param_2, undefined * * param_3)
 * body: 50013530-50013586
 */

uint __cdecl FUN_50013530(int *param_1,int param_2,undefined **param_3)

{
  undefined **ppuVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    uVar2 = FUN_500134b0(0x8876030d);
    return uVar2;
  }
  for (ppuVar1 = *(undefined ***)(param_2 + 0x18); ppuVar1 != (undefined **)0x0;
      ppuVar1 = (undefined **)*ppuVar1) {
    if (ppuVar1 == param_3) {
      *param_1 = param_2;
      return 0;
    }
  }
  if (*(undefined ***)(param_2 + 0x18) == &PTR_DAT_5004fa78) {
    return 0x8876030e;
  }
  uVar2 = FUN_500134b0(0x8876030e);
  return uVar2;
}


