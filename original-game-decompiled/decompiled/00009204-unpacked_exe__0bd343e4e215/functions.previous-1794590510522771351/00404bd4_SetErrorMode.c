
/* ==== KERNEL32.DLL::SetErrorMode @ 00404bd4 ==== 
 * signature: UINT __stdcall SetErrorMode(UINT uMode)
 * body: 00404bd4-00404bd9
 * thunk to: KERNEL32.DLL::SetErrorMode
 */

UINT __stdcall SetErrorMode(UINT uMode)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404bd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = SetErrorMode(uMode);
  return UVar1;
}


