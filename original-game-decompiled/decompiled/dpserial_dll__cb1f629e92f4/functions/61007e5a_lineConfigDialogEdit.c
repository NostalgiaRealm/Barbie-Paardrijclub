
/* ==== TAPI32.DLL::lineConfigDialogEdit @ 61007e5a ==== 
 * signature: LONG __stdcall lineConfigDialogEdit(DWORD dwDeviceID, HWND hwndOwner, LPCSTR lpszDeviceClass, LPVOID lpDeviceConfigIn, DWORD dwSize, LPVARSTRING lpDeviceConfigOut)
 * body: 61007e5a-61007e5f
 * thunk to: TAPI32.DLL::lineConfigDialogEdit
 */

LONG lineConfigDialogEdit
               (DWORD dwDeviceID,HWND hwndOwner,LPCSTR lpszDeviceClass,LPVOID lpDeviceConfigIn,
               DWORD dwSize,LPVARSTRING lpDeviceConfigOut)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007e5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineConfigDialogEdit
                    (dwDeviceID,hwndOwner,lpszDeviceClass,lpDeviceConfigIn,dwSize,lpDeviceConfigOut)
  ;
  return LVar1;
}


