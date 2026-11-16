
/* ==== ImportThunk_00404c94 @ 00404c94 ==== 
 * signature: HWND __stdcall ImportThunk_00404c94(HINSTANCE hInstance, LPCDLGTEMPLATEA lpTemplate, HWND hWndParent, DLGPROC lpDialogFunc, LPARAM dwInitParam)
 * body: 00404c94-00404c99
 * thunk to: USER32.DLL::CreateDialogIndirectParamA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f3a8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f3a8 */

HWND __stdcall
ImportThunk_00404c94
          (HINSTANCE hInstance,LPCDLGTEMPLATEA lpTemplate,HWND hWndParent,DLGPROC lpDialogFunc,
          LPARAM dwInitParam)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreateDialogIndirectParamA(hInstance,lpTemplate,hWndParent,lpDialogFunc,dwInitParam);
  return pHVar1;
}


