
/* ==== FUN_50014180 @ 50014180 ==== 
 * signature: uint __stdcall FUN_50014180(LPCSTR param_1)
 * body: 50014180-5001419e
 */

uint FUN_50014180(LPCSTR param_1)

{
  undefined **ppuVar1;
  
  ppuVar1 = FUN_500141e0(param_1);
  return (ppuVar1 == (undefined **)0x0) - 1 & (uint)ppuVar1;
}


