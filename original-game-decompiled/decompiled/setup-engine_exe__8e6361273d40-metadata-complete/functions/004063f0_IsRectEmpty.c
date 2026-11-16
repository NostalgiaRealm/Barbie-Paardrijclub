
/* ==== USER32.DLL::IsRectEmpty @ 004063f0 ==== 
 * signature: BOOL __stdcall IsRectEmpty(RECT * lprc)
 * body: 004063f0-004063f5
 * thunk to: USER32.DLL::IsRectEmpty
 */

BOOL __stdcall IsRectEmpty(RECT *lprc)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004063f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsRectEmpty(lprc);
  return BVar1;
}


