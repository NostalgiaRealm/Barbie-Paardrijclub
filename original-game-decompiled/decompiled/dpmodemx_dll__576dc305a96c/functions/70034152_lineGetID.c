
/* ==== TAPI32.DLL::lineGetID @ 70034152 ==== 
 * signature: LONG __stdcall lineGetID(HLINE hLine, DWORD dwAddressID, HCALL hCall, DWORD dwSelect, LPVARSTRING lpDeviceID, LPCSTR lpszDeviceClass)
 * body: 70034152-70034157
 * thunk to: TAPI32.DLL::lineGetID
 */

LONG lineGetID(HLINE hLine,DWORD dwAddressID,HCALL hCall,DWORD dwSelect,LPVARSTRING lpDeviceID,
              LPCSTR lpszDeviceClass)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x70034152. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineGetID(hLine,dwAddressID,hCall,dwSelect,lpDeviceID,lpszDeviceClass);
  return LVar1;
}


