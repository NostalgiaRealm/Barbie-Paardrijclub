
/* ==== USER32.DLL::IsWindow @ 004063f8 ==== 
 * signature: BOOL __stdcall IsWindow(HWND hWnd)
 * body: 004063f8-004063fd
 * thunk to: USER32.DLL::IsWindow
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004805b4
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004805b4 */

BOOL __stdcall IsWindow(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004063f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsWindow(hWnd);
  return BVar1;
}


