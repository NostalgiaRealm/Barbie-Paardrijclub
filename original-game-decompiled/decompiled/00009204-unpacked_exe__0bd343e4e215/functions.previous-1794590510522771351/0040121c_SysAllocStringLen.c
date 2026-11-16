
/* ==== OLEAUT32.DLL::SysAllocStringLen @ 0040121c ==== 
 * signature: BSTR __stdcall SysAllocStringLen(OLECHAR * strIn, UINT ui)
 * body: 0040121c-00401221
 * thunk to: OLEAUT32.DLL::SysAllocStringLen
 */

BSTR __stdcall SysAllocStringLen(OLECHAR *strIn,UINT ui)

{
  BSTR pOVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040121c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pOVar1 = SysAllocStringLen(strIn,ui);
  return pOVar1;
}


