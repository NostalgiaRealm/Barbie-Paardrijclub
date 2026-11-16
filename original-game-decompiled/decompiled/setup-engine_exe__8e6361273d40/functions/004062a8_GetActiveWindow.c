
/* ==== USER32.DLL::GetActiveWindow @ 004062a8 ==== 
 * signature: HWND __stdcall GetActiveWindow(void)
 * body: 004062a8-004062ad
 * thunk to: USER32.DLL::GetActiveWindow
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot0048065c
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot0048065c */

HWND __stdcall GetActiveWindow(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004062a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetActiveWindow();
  return pHVar1;
}


