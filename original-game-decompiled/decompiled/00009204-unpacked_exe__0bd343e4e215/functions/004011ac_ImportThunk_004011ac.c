
/* ==== ImportThunk_004011ac @ 004011ac ==== 
 * signature: int __stdcall ImportThunk_004011ac(HWND hWnd, LPCSTR lpText, LPCSTR lpCaption, UINT uType)
 * body: 004011ac-004011b1
 * thunk to: USER32.DLL::MessageBoxA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f188
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f188 */

int __stdcall ImportThunk_004011ac(HWND hWnd,LPCSTR lpText,LPCSTR lpCaption,UINT uType)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004011ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = MessageBoxA(hWnd,lpText,lpCaption,uType);
  return iVar1;
}


