
/* ==== GDI32.DLL::DeleteObject @ 00404c24 ==== 
 * signature: BOOL __stdcall DeleteObject(HGDIOBJ ho)
 * body: 00404c24-00404c29
 * thunk to: GDI32.DLL::DeleteObject
 */

BOOL __stdcall DeleteObject(HGDIOBJ ho)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DeleteObject(ho);
  return BVar1;
}


