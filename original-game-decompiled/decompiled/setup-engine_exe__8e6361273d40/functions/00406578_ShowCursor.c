
/* ==== USER32.DLL::ShowCursor @ 00406578 ==== 
 * signature: int __stdcall ShowCursor(BOOL bShow)
 * body: 00406578-0040657d
 * thunk to: USER32.DLL::ShowCursor
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004804f4
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004804f4 */

int __stdcall ShowCursor(BOOL bShow)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406578. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = ShowCursor(bShow);
  return iVar1;
}


