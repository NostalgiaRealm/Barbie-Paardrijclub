
/* ==== GDI32.DLL::DeleteDC @ 00405fc8 ==== 
 * signature: BOOL __stdcall DeleteDC(HDC hdc)
 * body: 00405fc8-00405fcd
 * thunk to: GDI32.DLL::DeleteDC
 */

BOOL __stdcall DeleteDC(HDC hdc)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405fc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DeleteDC(hdc);
  return BVar1;
}


