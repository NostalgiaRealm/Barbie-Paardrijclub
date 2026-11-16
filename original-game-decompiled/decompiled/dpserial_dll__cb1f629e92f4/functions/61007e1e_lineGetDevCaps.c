
/* ==== TAPI32.DLL::lineGetDevCaps @ 61007e1e ==== 
 * signature: LONG __stdcall lineGetDevCaps(HLINEAPP hLineApp, DWORD dwDeviceID, DWORD dwAPIVersion, DWORD dwExtVersion, LPLINEDEVCAPS lpLineDevCaps)
 * body: 61007e1e-61007e23
 * thunk to: TAPI32.DLL::lineGetDevCaps
 */

LONG lineGetDevCaps(HLINEAPP hLineApp,DWORD dwDeviceID,DWORD dwAPIVersion,DWORD dwExtVersion,
                   LPLINEDEVCAPS lpLineDevCaps)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007e1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineGetDevCaps(hLineApp,dwDeviceID,dwAPIVersion,dwExtVersion,lpLineDevCaps);
  return LVar1;
}


