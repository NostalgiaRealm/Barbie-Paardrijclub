
/* ==== FUN_70008320 @ 70008320 ==== 
 * signature: uint __stdcall FUN_70008320(HWND param_1)
 * body: 70008320-70008339
 */

uint FUN_70008320(HWND param_1)

{
  BOOL BVar1;
  
  BVar1 = IsWindow(param_1);
  return -(uint)(BVar1 == 0) & 0x80070006;
}


