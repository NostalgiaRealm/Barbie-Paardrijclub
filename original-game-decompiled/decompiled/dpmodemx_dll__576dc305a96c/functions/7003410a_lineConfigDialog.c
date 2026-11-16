
/* ==== TAPI32.DLL::lineConfigDialog @ 7003410a ==== 
 * signature: LONG __stdcall lineConfigDialog(DWORD dwDeviceID, HWND hwndOwner, LPCSTR lpszDeviceClass)
 * body: 7003410a-7003410f
 * thunk to: TAPI32.DLL::lineConfigDialog
 */

LONG lineConfigDialog(DWORD dwDeviceID,HWND hwndOwner,LPCSTR lpszDeviceClass)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x7003410a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineConfigDialog(dwDeviceID,hwndOwner,lpszDeviceClass);
  return LVar1;
}


