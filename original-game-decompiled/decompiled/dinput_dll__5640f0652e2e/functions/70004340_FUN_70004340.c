
/* ==== FUN_70004340 @ 70004340 ==== 
 * signature: undefined4 __stdcall FUN_70004340(uint param_1, uint param_2)
 * body: 70004340-7000436a
 */

undefined4 FUN_70004340(uint param_1,uint param_2)

{
  if (((byte)((byte)param_2 & (byte)param_1) != 0) &&
     ((param_2 & (param_1 & 0xff000000 ^ 0xff000000)) == 0)) {
    return 1;
  }
  return 0;
}


