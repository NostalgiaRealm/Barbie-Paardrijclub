
/* ==== FUN_70004650 @ 70004650 ==== 
 * signature: undefined4 __stdcall FUN_70004650(int param_1, undefined4 * param_2)
 * body: 70004650-7000467a
 */

undefined4 FUN_70004650(int param_1,undefined4 *param_2)

{
  if (param_2[1] == *(int *)(param_1 + 0x90)) {
    return 0;
  }
  param_2[1] = *(int *)(param_1 + 0x90);
  *param_2 = 0;
  return 1;
}


