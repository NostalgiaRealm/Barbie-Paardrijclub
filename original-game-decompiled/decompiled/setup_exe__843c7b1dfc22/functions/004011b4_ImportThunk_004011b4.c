
/* ==== ImportThunk_004011b4 @ 004011b4 ==== 
 * signature: int __stdcall ImportThunk_004011b4(HWND hWnd, LPCSTR lpText, LPCSTR lpCaption, UINT uType)
 * body: 004011b4-004011b9
 * thunk to: USER32.DLL::MessageBoxA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot00411128
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot00411128 */

int __stdcall ImportThunk_004011b4(HWND hWnd,LPCSTR lpText,LPCSTR lpCaption,UINT uType)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = MessageBoxA(hWnd,lpText,lpCaption,uType);
  return iVar1;
}


