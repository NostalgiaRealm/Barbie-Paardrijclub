
/* ==== GDI32.DLL::Pie @ 00406098 ==== 
 * signature: BOOL __stdcall Pie(HDC hdc, int left, int top, int right, int bottom, int xr1, int yr1, int xr2, int yr2)
 * body: 00406098-0040609d
 * thunk to: GDI32.DLL::Pie
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480418
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480418 */

BOOL __stdcall Pie(HDC hdc,int left,int top,int right,int bottom,int xr1,int yr1,int xr2,int yr2)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406098. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = Pie(hdc,left,top,right,bottom,xr1,yr1,xr2,yr2);
  return BVar1;
}


