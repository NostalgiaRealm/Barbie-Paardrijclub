
/* ==== FUN_2000f010 @ 2000f010 ==== 
 * signature: undefined4 __stdcall FUN_2000f010(int param_1)
 * body: 2000f010-2000f022
 */

undefined4 FUN_2000f010(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x50);
}


