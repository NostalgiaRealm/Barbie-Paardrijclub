
/* ==== TAPI32.DLL::lineSetStatusMessages @ 61007de2 ==== 
 * signature: LONG __stdcall lineSetStatusMessages(HLINE hLine, DWORD dwLineStates, DWORD dwAddressStates)
 * body: 61007de2-61007de7
 * thunk to: TAPI32.DLL::lineSetStatusMessages
 */

LONG lineSetStatusMessages(HLINE hLine,DWORD dwLineStates,DWORD dwAddressStates)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007de2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineSetStatusMessages(hLine,dwLineStates,dwAddressStates);
  return LVar1;
}


