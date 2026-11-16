
/* ==== OLEAUT32.DLL::SysStringLen @ 004012d8 ==== 
 * signature: UINT __stdcall SysStringLen(BSTR param_1)
 * body: 004012d8-004012dd
 * thunk to: OLEAUT32.DLL::SysStringLen
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004801e8
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004801e8 */

UINT __stdcall SysStringLen(BSTR param_1)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004012d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = SysStringLen(param_1);
  return UVar1;
}


