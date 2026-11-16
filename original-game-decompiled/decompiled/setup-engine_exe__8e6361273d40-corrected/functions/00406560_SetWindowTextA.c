
/* ==== USER32.DLL::SetWindowTextA @ 00406560 ==== 
 * signature: BOOL __stdcall SetWindowTextA(HWND hWnd, LPCSTR lpString)
 * body: 00406560-00406565
 * thunk to: USER32.DLL::SetWindowTextA
 */

BOOL __stdcall SetWindowTextA(HWND hWnd,LPCSTR lpString)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406560. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetWindowTextA(hWnd,lpString);
  return BVar1;
}


