
/* ==== USER32.DLL::IsDialogMessageA @ 004063e0 ==== 
 * signature: BOOL __stdcall IsDialogMessageA(HWND hDlg, LPMSG lpMsg)
 * body: 004063e0-004063e5
 * thunk to: USER32.DLL::IsDialogMessageA
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004805c0
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004805c0 */

BOOL __stdcall IsDialogMessageA(HWND hDlg,LPMSG lpMsg)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004063e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsDialogMessageA(hDlg,lpMsg);
  return BVar1;
}


