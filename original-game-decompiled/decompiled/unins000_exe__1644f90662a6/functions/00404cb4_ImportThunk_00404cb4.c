
/* ==== ImportThunk_00404cb4 @ 00404cb4 ==== 
 * signature: INT_PTR __stdcall ImportThunk_00404cb4(HINSTANCE hInstance, LPCDLGTEMPLATEA hDialogTemplate, HWND hWndParent, DLGPROC lpDialogFunc, LPARAM dwInitParam)
 * body: 00404cb4-00404cb9
 * thunk to: USER32.DLL::DialogBoxIndirectParamA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f398
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f398 */

INT_PTR __stdcall
ImportThunk_00404cb4
          (HINSTANCE hInstance,LPCDLGTEMPLATEA hDialogTemplate,HWND hWndParent,DLGPROC lpDialogFunc,
          LPARAM dwInitParam)

{
  INT_PTR IVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404cb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  IVar1 = DialogBoxIndirectParamA(hInstance,hDialogTemplate,hWndParent,lpDialogFunc,dwInitParam);
  return IVar1;
}


