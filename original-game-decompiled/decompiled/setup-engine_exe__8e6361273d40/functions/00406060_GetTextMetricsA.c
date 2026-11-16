
/* ==== GDI32.DLL::GetTextMetricsA @ 00406060 ==== 
 * signature: BOOL __stdcall GetTextMetricsA(HDC hdc, LPTEXTMETRICA lptm)
 * body: 00406060-00406065
 * thunk to: GDI32.DLL::GetTextMetricsA
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480434
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480434 */

BOOL __stdcall GetTextMetricsA(HDC hdc,LPTEXTMETRICA lptm)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406060. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetTextMetricsA(hdc,lptm);
  return BVar1;
}


