
/* ==== FUN_beaf8230 @ beaf8230 ==== 
 * signature: undefined4 __stdcall FUN_beaf8230(int param_1)
 * body: beaf8230-beaf8248
 */

undefined4 FUN_beaf8230(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = FUN_beaf5710(*(undefined4 **)(param_1 + 8));
  return uVar1;
}


