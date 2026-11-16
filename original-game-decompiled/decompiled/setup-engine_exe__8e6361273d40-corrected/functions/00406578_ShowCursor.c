
/* ==== USER32.DLL::ShowCursor @ 00406578 ==== 
 * signature: int __stdcall ShowCursor(BOOL bShow)
 * body: 00406578-0040657d
 * thunk to: USER32.DLL::ShowCursor
 */

int __stdcall ShowCursor(BOOL bShow)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406578. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = ShowCursor(bShow);
  return iVar1;
}


