
/* ==== ImportThunk_00401224 @ 00401224 ==== 
 * signature: UINT __stdcall ImportThunk_00401224(BSTR param_1)
 * body: 00401224-00401229
 * thunk to: OLEAUT32.DLL::SysStringLen
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f19c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f19c */

UINT __stdcall ImportThunk_00401224(BSTR param_1)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401224. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = SysStringLen(param_1);
  return UVar1;
}


