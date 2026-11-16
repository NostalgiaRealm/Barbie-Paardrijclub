
/* ==== USER32.DLL::EqualRect @ 00406280 ==== 
 * signature: BOOL __stdcall EqualRect(RECT * lprc1, RECT * lprc2)
 * body: 00406280-00406285
 * thunk to: USER32.DLL::EqualRect
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480670
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480670 */

BOOL __stdcall EqualRect(RECT *lprc1,RECT *lprc2)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406280. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = EqualRect(lprc1,lprc2);
  return BVar1;
}


