
/* ==== OLEAUT32.DLL::SysFreeString @ 0042cdfc ==== 
 * signature: void __stdcall SysFreeString(BSTR bstrString)
 * body: 0042cdfc-0042ce01
 * thunk to: OLEAUT32.DLL::SysFreeString
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480768
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480768 */

void __stdcall SysFreeString(BSTR bstrString)

{
                    /* WARNING: Could not recover jumptable at 0x0042cdfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SysFreeString(bstrString);
  return;
}


