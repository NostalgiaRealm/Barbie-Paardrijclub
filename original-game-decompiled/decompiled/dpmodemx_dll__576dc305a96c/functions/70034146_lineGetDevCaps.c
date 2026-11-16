
/* ==== TAPI32.DLL::lineGetDevCaps @ 70034146 ==== 
 * signature: LONG __stdcall lineGetDevCaps(HLINEAPP hLineApp, DWORD dwDeviceID, DWORD dwAPIVersion, DWORD dwExtVersion, LPLINEDEVCAPS lpLineDevCaps)
 * body: 70034146-7003414b
 * thunk to: TAPI32.DLL::lineGetDevCaps
 */

LONG lineGetDevCaps(HLINEAPP hLineApp,DWORD dwDeviceID,DWORD dwAPIVersion,DWORD dwExtVersion,
                   LPLINEDEVCAPS lpLineDevCaps)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x70034146. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineGetDevCaps(hLineApp,dwDeviceID,dwAPIVersion,dwExtVersion,lpLineDevCaps);
  return LVar1;
}


