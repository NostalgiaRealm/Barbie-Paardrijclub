
/* ==== USER32.DLL::GetMenu @ 00406320 ==== 
 * signature: HMENU __stdcall GetMenu(HWND hWnd)
 * body: 00406320-00406325
 * thunk to: USER32.DLL::GetMenu
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480620
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480620 */

HMENU __stdcall GetMenu(HWND hWnd)

{
  HMENU pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406320. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetMenu(hWnd);
  return pHVar1;
}


