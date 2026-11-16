
/* ==== USER32.DLL::IsWindowEnabled @ 00406400 ==== 
 * signature: BOOL __stdcall IsWindowEnabled(HWND hWnd)
 * body: 00406400-00406405
 * thunk to: USER32.DLL::IsWindowEnabled
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004805b0
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004805b0 */

BOOL __stdcall IsWindowEnabled(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406400. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsWindowEnabled(hWnd);
  return BVar1;
}


