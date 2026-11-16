
/* ==== FUN_beb067f0 @ beb067f0 ==== 
 * signature: uint __stdcall FUN_beb067f0(LPVOID param_1)
 * body: beb067f0-beb06811
 */

uint FUN_beb067f0(LPVOID param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,4);
  return (BVar1 == 0) - 1 & 0x80070057;
}


