
/* ==== ImportThunk_0040122c @ 0040122c ==== 
 * signature: UINT __stdcall ImportThunk_0040122c(BSTR param_1)
 * body: 0040122c-00401231
 * thunk to: OLEAUT32.DLL::SysStringLen
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0041113c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0041113c */

UINT __stdcall ImportThunk_0040122c(BSTR param_1)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040122c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = SysStringLen(param_1);
  return UVar1;
}


