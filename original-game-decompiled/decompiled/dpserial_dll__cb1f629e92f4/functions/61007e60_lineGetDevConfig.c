
/* ==== TAPI32.DLL::lineGetDevConfig @ 61007e60 ==== 
 * signature: LONG __stdcall lineGetDevConfig(DWORD dwDeviceID, LPVARSTRING lpDeviceConfig, LPCSTR lpszDeviceClass)
 * body: 61007e60-61007e65
 * thunk to: TAPI32.DLL::lineGetDevConfig
 */

LONG lineGetDevConfig(DWORD dwDeviceID,LPVARSTRING lpDeviceConfig,LPCSTR lpszDeviceClass)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007e60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineGetDevConfig(dwDeviceID,lpDeviceConfig,lpszDeviceClass);
  return LVar1;
}


