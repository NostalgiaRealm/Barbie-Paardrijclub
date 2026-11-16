
/* ==== ImportThunk_00404ca4 @ 00404ca4 ==== 
 * signature: BOOL __stdcall ImportThunk_00404ca4(HMENU hMenu, UINT uPosition, UINT uFlags)
 * body: 00404ca4-00404ca9
 * thunk to: USER32.DLL::DeleteMenu
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f3a0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f3a0 */

BOOL __stdcall ImportThunk_00404ca4(HMENU hMenu,UINT uPosition,UINT uFlags)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404ca4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DeleteMenu(hMenu,uPosition,uFlags);
  return BVar1;
}


