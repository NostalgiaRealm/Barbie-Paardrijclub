
/* ==== FUN_2000ed20 @ 2000ed20 ==== 
 * signature: undefined __stdcall FUN_2000ed20(int param_1)
 * body: 2000ed20-2000ed39
 */

void FUN_2000ed20(int param_1)

{
  if (param_1 != 0) {
    _AIL_end_sample_4(param_1);
    *(undefined4 *)(param_1 + 8) = 1;
  }
  return;
}


