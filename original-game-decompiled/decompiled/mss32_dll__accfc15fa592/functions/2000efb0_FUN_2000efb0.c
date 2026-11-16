
/* ==== FUN_2000efb0 @ 2000efb0 ==== 
 * signature: undefined4 __stdcall FUN_2000efb0(int param_1)
 * body: 2000efb0-2000efc2
 */

undefined4 FUN_2000efb0(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x4c);
}


