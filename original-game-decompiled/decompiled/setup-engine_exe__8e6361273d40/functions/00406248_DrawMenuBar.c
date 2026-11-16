
/* ==== USER32.DLL::DrawMenuBar @ 00406248 ==== 
 * signature: BOOL __stdcall DrawMenuBar(HWND hWnd)
 * body: 00406248-0040624d
 * thunk to: USER32.DLL::DrawMenuBar
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot0048068c
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot0048068c */

BOOL __stdcall DrawMenuBar(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406248. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DrawMenuBar(hWnd);
  return BVar1;
}


