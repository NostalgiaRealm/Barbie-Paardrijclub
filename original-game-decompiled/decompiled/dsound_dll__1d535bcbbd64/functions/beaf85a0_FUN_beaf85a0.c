
/* ==== FUN_beaf85a0 @ beaf85a0 ==== 
 * signature: undefined4 __stdcall FUN_beaf85a0(int param_1)
 * body: beaf85a0-beaf85cf
 */

undefined4 FUN_beaf85a0(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0;
  }
  FUN_beafaa20();
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  FUN_beafaa40();
  return *(undefined4 *)(param_1 + 0xc);
}


