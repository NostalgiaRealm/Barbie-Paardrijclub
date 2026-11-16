
/* ==== USER32.DLL::DestroyWindow @ 00404cac ==== 
 * signature: BOOL __stdcall DestroyWindow(HWND hWnd)
 * body: 00404cac-00404cb1
 * thunk to: USER32.DLL::DestroyWindow
 */

BOOL __stdcall DestroyWindow(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404cac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DestroyWindow(hWnd);
  return BVar1;
}


