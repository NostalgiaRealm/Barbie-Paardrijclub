
/* ==== GDI32.DLL::Polyline @ 004060a0 ==== 
 * signature: BOOL __stdcall Polyline(HDC hdc, POINT * apt, int cpt)
 * body: 004060a0-004060a5
 * thunk to: GDI32.DLL::Polyline
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480414
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480414 */

BOOL __stdcall Polyline(HDC hdc,POINT *apt,int cpt)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004060a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = Polyline(hdc,apt,cpt);
  return BVar1;
}


