
/* ==== GDI32.DLL::CreateFontIndirectA @ 00405fa0 ==== 
 * signature: HFONT __stdcall CreateFontIndirectA(LOGFONTA * lplf)
 * body: 00405fa0-00405fa5
 * thunk to: GDI32.DLL::CreateFontIndirectA
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480494
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480494 */

HFONT __stdcall CreateFontIndirectA(LOGFONTA *lplf)

{
  HFONT pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405fa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreateFontIndirectA(lplf);
  return pHVar1;
}


