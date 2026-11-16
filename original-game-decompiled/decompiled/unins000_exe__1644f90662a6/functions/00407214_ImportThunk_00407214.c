
/* ==== ImportThunk_00407214 @ 00407214 ==== 
 * signature: HINSTANCE __stdcall ImportThunk_00407214(HWND hwnd, LPCSTR lpOperation, LPCSTR lpFile, LPCSTR lpParameters, LPCSTR lpDirectory, INT nShowCmd)
 * body: 00407214-00407219
 * thunk to: SHELL32.DLL::ShellExecuteA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f3e0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f3e0 */

HINSTANCE __stdcall
ImportThunk_00407214
          (HWND hwnd,LPCSTR lpOperation,LPCSTR lpFile,LPCSTR lpParameters,LPCSTR lpDirectory,
          INT nShowCmd)

{
  HINSTANCE pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407214. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = ShellExecuteA(hwnd,lpOperation,lpFile,lpParameters,lpDirectory,nShowCmd);
  return pHVar1;
}


