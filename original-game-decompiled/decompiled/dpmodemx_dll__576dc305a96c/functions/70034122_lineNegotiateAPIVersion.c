
/* ==== TAPI32.DLL::lineNegotiateAPIVersion @ 70034122 ==== 
 * signature: LONG __stdcall lineNegotiateAPIVersion(HLINEAPP hLineApp, DWORD dwDeviceID, DWORD dwAPILowVersion, DWORD dwAPIHighVersion, LPDWORD lpdwAPIVersion, LPLINEEXTENSIONID lpExtensionID)
 * body: 70034122-70034127
 * thunk to: TAPI32.DLL::lineNegotiateAPIVersion
 */

LONG lineNegotiateAPIVersion
               (HLINEAPP hLineApp,DWORD dwDeviceID,DWORD dwAPILowVersion,DWORD dwAPIHighVersion,
               LPDWORD lpdwAPIVersion,LPLINEEXTENSIONID lpExtensionID)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x70034122. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineNegotiateAPIVersion
                    (hLineApp,dwDeviceID,dwAPILowVersion,dwAPIHighVersion,lpdwAPIVersion,
                     lpExtensionID);
  return LVar1;
}


