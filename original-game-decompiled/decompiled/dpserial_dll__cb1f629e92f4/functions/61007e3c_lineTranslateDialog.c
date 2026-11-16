
/* ==== TAPI32.DLL::lineTranslateDialog @ 61007e3c ==== 
 * signature: LONG __stdcall lineTranslateDialog(HLINEAPP hLineApp, DWORD dwDeviceID, DWORD dwAPIVersion, HWND hwndOwner, LPCSTR lpszAddressIn)
 * body: 61007e3c-61007e41
 * thunk to: TAPI32.DLL::lineTranslateDialog
 */

LONG lineTranslateDialog(HLINEAPP hLineApp,DWORD dwDeviceID,DWORD dwAPIVersion,HWND hwndOwner,
                        LPCSTR lpszAddressIn)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007e3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineTranslateDialog(hLineApp,dwDeviceID,dwAPIVersion,hwndOwner,lpszAddressIn);
  return LVar1;
}


