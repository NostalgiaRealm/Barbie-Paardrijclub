
/* ==== TAPI32.DLL::lineSetCurrentLocation @ 61007e4e ==== 
 * signature: LONG __stdcall lineSetCurrentLocation(HLINEAPP hLineApp, DWORD dwLocation)
 * body: 61007e4e-61007e53
 * thunk to: TAPI32.DLL::lineSetCurrentLocation
 */

LONG lineSetCurrentLocation(HLINEAPP hLineApp,DWORD dwLocation)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007e4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineSetCurrentLocation(hLineApp,dwLocation);
  return LVar1;
}


