
/* ==== USER32.DLL::SetWindowRgn @ 00406570 ==== 
 * signature: int __stdcall SetWindowRgn(HWND hWnd, HRGN hRgn, BOOL bRedraw)
 * body: 00406570-00406575
 * thunk to: USER32.DLL::SetWindowRgn
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004804f8
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004804f8 */

int __stdcall SetWindowRgn(HWND hWnd,HRGN hRgn,BOOL bRedraw)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406570. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = SetWindowRgn(hWnd,hRgn,bRedraw);
  return iVar1;
}


