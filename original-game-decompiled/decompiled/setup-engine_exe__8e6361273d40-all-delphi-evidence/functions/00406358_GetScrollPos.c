
/* ==== USER32.DLL::GetScrollPos @ 00406358 ==== 
 * signature: int __stdcall GetScrollPos(HWND hWnd, int nBar)
 * body: 00406358-0040635d
 * thunk to: USER32.DLL::GetScrollPos
 */

int __stdcall GetScrollPos(HWND hWnd,int nBar)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406358. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetScrollPos(hWnd,nBar);
  return iVar1;
}


