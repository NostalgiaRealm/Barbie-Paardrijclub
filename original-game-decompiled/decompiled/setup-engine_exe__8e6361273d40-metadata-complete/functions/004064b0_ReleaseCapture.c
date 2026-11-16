
/* ==== USER32.DLL::ReleaseCapture @ 004064b0 ==== 
 * signature: BOOL __stdcall ReleaseCapture(void)
 * body: 004064b0-004064b5
 * thunk to: USER32.DLL::ReleaseCapture
 */

BOOL __stdcall ReleaseCapture(void)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004064b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ReleaseCapture();
  return BVar1;
}


