
/* ==== USER32.DLL::GetScrollPos @ 00406358 ==== 
 * signature: int __stdcall GetScrollPos(HWND hWnd, int nBar)
 * body: 00406358-0040635d
 * thunk to: USER32.DLL::GetScrollPos
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480600
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480600 */

int __stdcall GetScrollPos(HWND hWnd,int nBar)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406358. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetScrollPos(hWnd,nBar);
  return iVar1;
}


