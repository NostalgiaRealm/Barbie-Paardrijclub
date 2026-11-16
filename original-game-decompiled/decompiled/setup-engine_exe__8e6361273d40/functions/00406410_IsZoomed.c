
/* ==== USER32.DLL::IsZoomed @ 00406410 ==== 
 * signature: BOOL __stdcall IsZoomed(HWND hWnd)
 * body: 00406410-00406415
 * thunk to: USER32.DLL::IsZoomed
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004805a8
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004805a8 */

BOOL __stdcall IsZoomed(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406410. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsZoomed(hWnd);
  return BVar1;
}


