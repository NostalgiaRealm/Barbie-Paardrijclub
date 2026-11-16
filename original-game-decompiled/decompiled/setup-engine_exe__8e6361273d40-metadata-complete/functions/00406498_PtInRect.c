
/* ==== USER32.DLL::PtInRect @ 00406498 ==== 
 * signature: BOOL __stdcall PtInRect(RECT * lprc, POINT pt)
 * body: 00406498-0040649d
 * thunk to: USER32.DLL::PtInRect
 */

BOOL __stdcall PtInRect(RECT *lprc,POINT pt)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406498. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = PtInRect(lprc,pt);
  return BVar1;
}


