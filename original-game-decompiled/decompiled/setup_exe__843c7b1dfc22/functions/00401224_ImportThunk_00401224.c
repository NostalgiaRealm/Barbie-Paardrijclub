
/* ==== ImportThunk_00401224 @ 00401224 ==== 
 * signature: BSTR __stdcall ImportThunk_00401224(OLECHAR * strIn, UINT ui)
 * body: 00401224-00401229
 * thunk to: OLEAUT32.DLL::SysAllocStringLen
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot00411140
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot00411140 */

BSTR __stdcall ImportThunk_00401224(OLECHAR *strIn,UINT ui)

{
  BSTR pOVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401224. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pOVar1 = SysAllocStringLen(strIn,ui);
  return pOVar1;
}


