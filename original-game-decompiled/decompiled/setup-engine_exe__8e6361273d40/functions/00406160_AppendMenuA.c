
/* ==== USER32.DLL::AppendMenuA @ 00406160 ==== 
 * signature: BOOL __stdcall AppendMenuA(HMENU hMenu, UINT uFlags, UINT_PTR uIDNewItem, LPCSTR lpNewItem)
 * body: 00406160-00406165
 * thunk to: USER32.DLL::AppendMenuA
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004806ec
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004806ec */

BOOL __stdcall AppendMenuA(HMENU hMenu,UINT uFlags,UINT_PTR uIDNewItem,LPCSTR lpNewItem)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406160. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = AppendMenuA(hMenu,uFlags,uIDNewItem,lpNewItem);
  return BVar1;
}


