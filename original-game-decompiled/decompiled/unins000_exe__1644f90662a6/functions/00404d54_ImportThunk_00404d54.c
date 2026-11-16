
/* ==== ImportThunk_00404d54 @ 00404d54 ==== 
 * signature: int __stdcall ImportThunk_00404d54(HWND hWnd, LPCSTR lpText, LPCSTR lpCaption, UINT uType)
 * body: 00404d54-00404d59
 * thunk to: USER32.DLL::MessageBoxA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f348
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f348 */

int __stdcall ImportThunk_00404d54(HWND hWnd,LPCSTR lpText,LPCSTR lpCaption,UINT uType)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = MessageBoxA(hWnd,lpText,lpCaption,uType);
  return iVar1;
}


