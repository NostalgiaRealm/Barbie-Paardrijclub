
/* ==== FUN_beaf8210 @ beaf8210 ==== 
 * signature: undefined4 __stdcall FUN_beaf8210(int param_1)
 * body: beaf8210-beaf8228
 */

undefined4 FUN_beaf8210(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = FUN_beaf5690(*(undefined4 **)(param_1 + 8));
  return uVar1;
}


