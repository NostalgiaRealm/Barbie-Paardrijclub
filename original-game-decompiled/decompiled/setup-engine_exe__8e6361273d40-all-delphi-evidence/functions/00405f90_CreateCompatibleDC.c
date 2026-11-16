
/* ==== GDI32.DLL::CreateCompatibleDC @ 00405f90 ==== 
 * signature: HDC __stdcall CreateCompatibleDC(HDC hdc)
 * body: 00405f90-00405f95
 * thunk to: GDI32.DLL::CreateCompatibleDC
 */

HDC __stdcall CreateCompatibleDC(HDC hdc)

{
  HDC pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405f90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreateCompatibleDC(hdc);
  return pHVar1;
}


