
/* ==== TAPI32.DLL::lineSetDevConfig @ 61007dee ==== 
 * signature: LONG __stdcall lineSetDevConfig(DWORD dwDeviceID, LPVOID lpDeviceConfig, DWORD dwSize, LPCSTR lpszDeviceClass)
 * body: 61007dee-61007df3
 * thunk to: TAPI32.DLL::lineSetDevConfig
 */

LONG lineSetDevConfig(DWORD dwDeviceID,LPVOID lpDeviceConfig,DWORD dwSize,LPCSTR lpszDeviceClass)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007dee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineSetDevConfig(dwDeviceID,lpDeviceConfig,dwSize,lpszDeviceClass);
  return LVar1;
}


