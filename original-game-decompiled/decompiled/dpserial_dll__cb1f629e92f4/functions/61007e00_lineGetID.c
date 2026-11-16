
/* ==== TAPI32.DLL::lineGetID @ 61007e00 ==== 
 * signature: LONG __stdcall lineGetID(HLINE hLine, DWORD dwAddressID, HCALL hCall, DWORD dwSelect, LPVARSTRING lpDeviceID, LPCSTR lpszDeviceClass)
 * body: 61007e00-61007e05
 * thunk to: TAPI32.DLL::lineGetID
 */

LONG lineGetID(HLINE hLine,DWORD dwAddressID,HCALL hCall,DWORD dwSelect,LPVARSTRING lpDeviceID,
              LPCSTR lpszDeviceClass)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007e00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineGetID(hLine,dwAddressID,hCall,dwSelect,lpDeviceID,lpszDeviceClass);
  return LVar1;
}


