
/* ==== USER32.DLL::WindowFromPoint @ 004065e0 ==== 
 * signature: HWND __stdcall WindowFromPoint(POINT Point)
 * body: 004065e0-004065e5
 * thunk to: USER32.DLL::WindowFromPoint
 */

HWND __stdcall WindowFromPoint(POINT Point)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004065e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = WindowFromPoint(Point);
  return pHVar1;
}


