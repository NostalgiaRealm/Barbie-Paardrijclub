
/* ==== TAPI32.DLL::lineMakeCall @ 7003412e ==== 
 * signature: LONG __stdcall lineMakeCall(HLINE hLine, LPHCALL lphCall, LPCSTR lpszDestAddress, DWORD dwCountryCode, LPLINECALLPARAMS lpCallParams)
 * body: 7003412e-70034133
 * thunk to: TAPI32.DLL::lineMakeCall
 */

LONG lineMakeCall(HLINE hLine,LPHCALL lphCall,LPCSTR lpszDestAddress,DWORD dwCountryCode,
                 LPLINECALLPARAMS lpCallParams)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x7003412e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineMakeCall(hLine,lphCall,lpszDestAddress,dwCountryCode,lpCallParams);
  return LVar1;
}


