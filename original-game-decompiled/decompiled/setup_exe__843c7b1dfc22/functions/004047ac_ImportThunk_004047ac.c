
/* ==== ImportThunk_004047ac @ 004047ac ==== 
 * signature: int __stdcall ImportThunk_004047ac(HWND hWnd, LPCSTR lpText, LPCSTR lpCaption, UINT uType)
 * body: 004047ac-004047b1
 * thunk to: USER32.DLL::MessageBoxA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004111e4
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004111e4 */

int __stdcall ImportThunk_004047ac(HWND hWnd,LPCSTR lpText,LPCSTR lpCaption,UINT uType)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004047ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = MessageBoxA(hWnd,lpText,lpCaption,uType);
  return iVar1;
}


