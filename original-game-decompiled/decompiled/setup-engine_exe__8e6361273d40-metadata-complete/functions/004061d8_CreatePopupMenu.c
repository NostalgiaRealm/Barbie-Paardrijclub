
/* ==== USER32.DLL::CreatePopupMenu @ 004061d8 ==== 
 * signature: HMENU __stdcall CreatePopupMenu(void)
 * body: 004061d8-004061dd
 * thunk to: USER32.DLL::CreatePopupMenu
 */

HMENU __stdcall CreatePopupMenu(void)

{
  HMENU pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004061d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreatePopupMenu();
  return pHVar1;
}


