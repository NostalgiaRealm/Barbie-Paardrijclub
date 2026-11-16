
/* ==== KERNEL32.DLL::SetErrorMode @ 00405ea8 ==== 
 * signature: UINT __stdcall SetErrorMode(UINT uMode)
 * body: 00405ea8-00405ead
 * thunk to: KERNEL32.DLL::SetErrorMode
 */

UINT __stdcall SetErrorMode(UINT uMode)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405ea8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = SetErrorMode(uMode);
  return UVar1;
}


