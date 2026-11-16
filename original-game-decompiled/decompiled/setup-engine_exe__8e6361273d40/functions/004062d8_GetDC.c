
/* ==== USER32.DLL::GetDC @ 004062d8 ==== 
 * signature: HDC __stdcall GetDC(HWND hWnd)
 * body: 004062d8-004062dd
 * thunk to: USER32.DLL::GetDC
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480644
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480644 */

HDC __stdcall GetDC(HWND hWnd)

{
  HDC pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004062d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetDC(hWnd);
  return pHVar1;
}


