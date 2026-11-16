
/* ==== OLEAUT32.DLL::VariantClear @ 004012e0 ==== 
 * signature: HRESULT __stdcall VariantClear(VARIANTARG * pvarg)
 * body: 004012e0-004012e5
 * thunk to: OLEAUT32.DLL::VariantClear
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004801e4
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004801e4 */

HRESULT __stdcall VariantClear(VARIANTARG *pvarg)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004012e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = VariantClear(pvarg);
  return HVar1;
}


