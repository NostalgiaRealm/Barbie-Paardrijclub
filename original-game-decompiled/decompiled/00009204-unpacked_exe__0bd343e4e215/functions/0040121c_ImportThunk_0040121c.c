
/* ==== ImportThunk_0040121c @ 0040121c ==== 
 * signature: BSTR __stdcall ImportThunk_0040121c(OLECHAR * strIn, UINT ui)
 * body: 0040121c-00401221
 * thunk to: OLEAUT32.DLL::SysAllocStringLen
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1a0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1a0 */

BSTR __stdcall ImportThunk_0040121c(OLECHAR *strIn,UINT ui)

{
  BSTR pOVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040121c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pOVar1 = SysAllocStringLen(strIn,ui);
  return pOVar1;
}


