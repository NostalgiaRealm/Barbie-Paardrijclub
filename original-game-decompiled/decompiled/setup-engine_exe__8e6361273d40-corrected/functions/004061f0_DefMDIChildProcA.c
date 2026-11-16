
/* ==== USER32.DLL::DefMDIChildProcA @ 004061f0 ==== 
 * signature: LRESULT __stdcall DefMDIChildProcA(HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
 * body: 004061f0-004061f5
 * thunk to: USER32.DLL::DefMDIChildProcA
 */

LRESULT __stdcall DefMDIChildProcA(HWND hWnd,UINT uMsg,WPARAM wParam,LPARAM lParam)

{
  LRESULT LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004061f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = DefMDIChildProcA(hWnd,uMsg,wParam,lParam);
  return LVar1;
}


