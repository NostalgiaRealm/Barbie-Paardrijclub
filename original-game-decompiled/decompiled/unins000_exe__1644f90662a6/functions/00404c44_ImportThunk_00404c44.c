
/* ==== ImportThunk_00404c44 @ 00404c44 ==== 
 * signature: HGDIOBJ __stdcall ImportThunk_00404c44(int i)
 * body: 00404c44-00404c49
 * thunk to: GDI32.DLL::GetStockObject
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2dc
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2dc */

HGDIOBJ __stdcall ImportThunk_00404c44(int i)

{
  HGDIOBJ pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetStockObject(i);
  return pvVar1;
}


