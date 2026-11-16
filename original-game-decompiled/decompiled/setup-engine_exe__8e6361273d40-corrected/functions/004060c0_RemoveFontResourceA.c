
/* ==== GDI32.DLL::RemoveFontResourceA @ 004060c0 ==== 
 * signature: BOOL __stdcall RemoveFontResourceA(LPCSTR lpFileName)
 * body: 004060c0-004060c5
 * thunk to: GDI32.DLL::RemoveFontResourceA
 */

BOOL __stdcall RemoveFontResourceA(LPCSTR lpFileName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004060c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = RemoveFontResourceA(lpFileName);
  return BVar1;
}


