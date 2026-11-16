
/* ==== GDI32.DLL::Polyline @ 004060a0 ==== 
 * signature: BOOL __stdcall Polyline(HDC hdc, POINT * apt, int cpt)
 * body: 004060a0-004060a5
 * thunk to: GDI32.DLL::Polyline
 */

BOOL __stdcall Polyline(HDC hdc,POINT *apt,int cpt)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004060a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = Polyline(hdc,apt,cpt);
  return BVar1;
}


