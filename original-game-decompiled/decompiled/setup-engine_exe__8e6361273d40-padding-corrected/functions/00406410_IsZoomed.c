
/* ==== USER32.DLL::IsZoomed @ 00406410 ==== 
 * signature: BOOL __stdcall IsZoomed(HWND hWnd)
 * body: 00406410-00406415
 * thunk to: USER32.DLL::IsZoomed
 */

BOOL __stdcall IsZoomed(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406410. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsZoomed(hWnd);
  return BVar1;
}


