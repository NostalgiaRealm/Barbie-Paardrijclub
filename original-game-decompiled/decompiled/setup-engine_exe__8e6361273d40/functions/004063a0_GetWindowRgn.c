
/* ==== USER32.DLL::GetWindowRgn @ 004063a0 ==== 
 * signature: int __stdcall GetWindowRgn(HWND hWnd, HRGN hRgn)
 * body: 004063a0-004063a5
 * thunk to: USER32.DLL::GetWindowRgn
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004805e0
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004805e0 */

int __stdcall GetWindowRgn(HWND hWnd,HRGN hRgn)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004063a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetWindowRgn(hWnd,hRgn);
  return iVar1;
}


