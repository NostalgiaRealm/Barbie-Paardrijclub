
/* ==== USER32.DLL::ShowOwnedPopups @ 00406580 ==== 
 * signature: BOOL __stdcall ShowOwnedPopups(HWND hWnd, BOOL fShow)
 * body: 00406580-00406585
 * thunk to: USER32.DLL::ShowOwnedPopups
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004804f0
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004804f0 */

BOOL __stdcall ShowOwnedPopups(HWND hWnd,BOOL fShow)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406580. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ShowOwnedPopups(hWnd,fShow);
  return BVar1;
}


