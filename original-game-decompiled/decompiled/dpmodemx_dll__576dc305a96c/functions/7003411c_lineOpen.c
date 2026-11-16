
/* ==== TAPI32.DLL::lineOpen @ 7003411c ==== 
 * signature: LONG __stdcall lineOpen(HLINEAPP hLineApp, DWORD dwDeviceID, LPHLINE lphLine, DWORD dwAPIVersion, DWORD dwExtVersion, DWORD_PTR dwCallbackInstance, DWORD dwPrivileges, DWORD dwMediaModes, LPLINECALLPARAMS lpCallParams)
 * body: 7003411c-70034121
 * thunk to: TAPI32.DLL::lineOpen
 */

LONG lineOpen(HLINEAPP hLineApp,DWORD dwDeviceID,LPHLINE lphLine,DWORD dwAPIVersion,
             DWORD dwExtVersion,DWORD_PTR dwCallbackInstance,DWORD dwPrivileges,DWORD dwMediaModes,
             LPLINECALLPARAMS lpCallParams)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x7003411c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineOpen(hLineApp,dwDeviceID,lphLine,dwAPIVersion,dwExtVersion,dwCallbackInstance,
                   dwPrivileges,dwMediaModes,lpCallParams);
  return LVar1;
}


