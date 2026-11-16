
/* ==== USER32.DLL::DestroyMenu @ 00406218 ==== 
 * signature: BOOL __stdcall DestroyMenu(HMENU hMenu)
 * body: 00406218-0040621d
 * thunk to: USER32.DLL::DestroyMenu
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004806a4
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004806a4 */

BOOL __stdcall DestroyMenu(HMENU hMenu)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406218. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DestroyMenu(hMenu);
  return BVar1;
}


