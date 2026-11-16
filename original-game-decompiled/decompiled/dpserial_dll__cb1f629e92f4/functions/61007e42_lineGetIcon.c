
/* ==== TAPI32.DLL::lineGetIcon @ 61007e42 ==== 
 * signature: LONG __stdcall lineGetIcon(DWORD dwDeviceID, LPCSTR lpszDeviceClass, LPHICON lphIcon)
 * body: 61007e42-61007e47
 * thunk to: TAPI32.DLL::lineGetIcon
 */

LONG lineGetIcon(DWORD dwDeviceID,LPCSTR lpszDeviceClass,LPHICON lphIcon)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007e42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineGetIcon(dwDeviceID,lpszDeviceClass,lphIcon);
  return LVar1;
}


