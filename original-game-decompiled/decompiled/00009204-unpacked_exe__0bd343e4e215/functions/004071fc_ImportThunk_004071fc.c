
/* ==== ImportThunk_004071fc @ 004071fc ==== 
 * signature: void __stdcall ImportThunk_004071fc(BSTR bstrString)
 * body: 004071fc-00407201
 * thunk to: OLEAUT32.DLL::SysFreeString
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f3d8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f3d8 */

void __stdcall ImportThunk_004071fc(BSTR bstrString)

{
                    /* WARNING: Could not recover jumptable at 0x004071fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SysFreeString(bstrString);
  return;
}


