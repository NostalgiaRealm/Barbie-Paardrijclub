
/* ==== TAPI32.DLL::lineGetAddressStatus @ 61007e24 ==== 
 * signature: LONG __stdcall lineGetAddressStatus(HLINE hLine, DWORD dwAddressID, LPLINEADDRESSSTATUS lpAddressStatus)
 * body: 61007e24-61007e29
 * thunk to: TAPI32.DLL::lineGetAddressStatus
 */

LONG lineGetAddressStatus(HLINE hLine,DWORD dwAddressID,LPLINEADDRESSSTATUS lpAddressStatus)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007e24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineGetAddressStatus(hLine,dwAddressID,lpAddressStatus);
  return LVar1;
}


