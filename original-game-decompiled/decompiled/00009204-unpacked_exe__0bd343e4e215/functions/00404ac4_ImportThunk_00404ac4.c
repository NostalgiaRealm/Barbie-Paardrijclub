
/* ==== ImportThunk_00404ac4 @ 00404ac4 ==== 
 * signature: BOOL __stdcall ImportThunk_00404ac4(HMODULE hLibModule)
 * body: 00404ac4-00404ac9
 * thunk to: KERNEL32.DLL::FreeLibrary
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f298
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f298 */

BOOL __stdcall ImportThunk_00404ac4(HMODULE hLibModule)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404ac4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FreeLibrary(hLibModule);
  return BVar1;
}


