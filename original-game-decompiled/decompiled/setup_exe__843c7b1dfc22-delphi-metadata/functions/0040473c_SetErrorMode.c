
/* ==== KERNEL32.DLL::SetErrorMode @ 0040473c ==== 
 * signature: UINT __stdcall SetErrorMode(UINT uMode)
 * body: 0040473c-00404741
 * thunk to: KERNEL32.DLL::SetErrorMode
 */

UINT __stdcall SetErrorMode(UINT uMode)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040473c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = SetErrorMode(uMode);
  return UVar1;
}


