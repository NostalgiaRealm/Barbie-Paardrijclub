
/* ==== FUN_70008470 @ 70008470 ==== 
 * signature: uint __stdcall FUN_70008470(FARPROC param_1)
 * body: 70008470-7000848f
 */

uint FUN_70008470(FARPROC param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr(param_1);
  return (BVar1 == 0) - 1 & 0x80070057;
}


