
/* ==== USER32.DLL::CreateMenu @ 004061d0 ==== 
 * signature: HMENU __stdcall CreateMenu(void)
 * body: 004061d0-004061d5
 * thunk to: USER32.DLL::CreateMenu
 */

HMENU __stdcall CreateMenu(void)

{
  HMENU pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004061d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreateMenu();
  return pHVar1;
}


