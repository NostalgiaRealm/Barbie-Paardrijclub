
/* ==== FUN_500141a0 @ 500141a0 ==== 
 * signature: undefined __stdcall FUN_500141a0(undefined * param_1, undefined4 param_2)
 * body: 500141a0-500141d6
 */

void FUN_500141a0(undefined *param_1,undefined4 param_2)

{
  undefined **ppuVar1;
  
  ppuVar1 = (undefined **)PTR_LOOP_5004e5f8;
  if ((undefined **)PTR_LOOP_5004e5f8 != &PTR_LOOP_5004e5f8) {
    do {
      (*(code *)param_1)(ppuVar1,*(undefined4 *)(ppuVar1[6] + 4),param_2);
      ppuVar1 = (undefined **)*ppuVar1;
    } while (ppuVar1 != &PTR_LOOP_5004e5f8);
  }
  return;
}


