
/* ==== USER32.DLL::SetScrollPos @ 00406538 ==== 
 * signature: int __stdcall SetScrollPos(HWND hWnd, int nBar, int nPos, BOOL bRedraw)
 * body: 00406538-0040653d
 * thunk to: USER32.DLL::SetScrollPos
 */

int __stdcall SetScrollPos(HWND hWnd,int nBar,int nPos,BOOL bRedraw)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406538. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = SetScrollPos(hWnd,nBar,nPos,bRedraw);
  return iVar1;
}


