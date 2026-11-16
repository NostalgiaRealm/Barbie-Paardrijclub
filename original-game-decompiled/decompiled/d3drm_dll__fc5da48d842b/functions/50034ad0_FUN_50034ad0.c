
/* ==== FUN_50034ad0 @ 50034ad0 ==== 
 * signature: undefined __cdecl FUN_50034ad0(undefined * * param_1)
 * body: 50034ad0-50034b0b
 */

void __cdecl FUN_50034ad0(undefined **param_1)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  
  ppuVar2 = (undefined **)param_1[2];
  if (ppuVar2 == &PTR_LOOP_5004fb58) {
    ppuVar2 = (undefined **)*param_1;
    while ((ppuVar1 = ppuVar2, ppuVar1 != &PTR_LOOP_5004fb58 &&
           ((undefined **)ppuVar1[2] == param_1))) {
      param_1 = ppuVar1;
      ppuVar2 = (undefined **)*ppuVar1;
    }
  }
  else if ((undefined **)ppuVar2[1] != &PTR_LOOP_5004fb58) {
    do {
      ppuVar2 = (undefined **)ppuVar2[1];
    } while ((undefined **)ppuVar2[1] != &PTR_LOOP_5004fb58);
    return;
  }
  return;
}


