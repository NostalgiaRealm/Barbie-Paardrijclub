
/* ==== GDI32.DLL::GetStockObject @ 00406038 ==== 
 * signature: HGDIOBJ __stdcall GetStockObject(int i)
 * body: 00406038-0040603d
 * thunk to: GDI32.DLL::GetStockObject
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480448
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480448 */

HGDIOBJ __stdcall GetStockObject(int i)

{
  HGDIOBJ pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406038. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetStockObject(i);
  return pvVar1;
}


