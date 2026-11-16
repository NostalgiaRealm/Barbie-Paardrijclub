
/* ==== GDI32.DLL::DeleteObject @ 00405fd0 ==== 
 * signature: BOOL __stdcall DeleteObject(HGDIOBJ ho)
 * body: 00405fd0-00405fd5
 * thunk to: GDI32.DLL::DeleteObject
 */

BOOL __stdcall DeleteObject(HGDIOBJ ho)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405fd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DeleteObject(ho);
  return BVar1;
}


