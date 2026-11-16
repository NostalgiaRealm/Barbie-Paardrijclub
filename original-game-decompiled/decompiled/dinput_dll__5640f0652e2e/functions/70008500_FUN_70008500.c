
/* ==== FUN_70008500 @ 70008500 ==== 
 * signature: undefined4 __stdcall FUN_70008500(undefined4 * param_1)
 * body: 70008500-70008526
 */

undefined4 FUN_70008500(undefined4 *param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,4);
  if (BVar1 == 0) {
    *param_1 = 0;
    return 0;
  }
  return 0x80004003;
}


