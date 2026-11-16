
/* ==== USER32.DLL::CreateMenu @ 004061d0 ==== 
 * signature: HMENU __stdcall CreateMenu(void)
 * body: 004061d0-004061d5
 * thunk to: USER32.DLL::CreateMenu
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004806c8
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004806c8 */

HMENU __stdcall CreateMenu(void)

{
  HMENU pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004061d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreateMenu();
  return pHVar1;
}


