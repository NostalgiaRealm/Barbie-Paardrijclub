
/* ==== GDI32.DLL::RoundRect @ 004060d0 ==== 
 * signature: BOOL __stdcall RoundRect(HDC hdc, int left, int top, int right, int bottom, int width, int height)
 * body: 004060d0-004060d5
 * thunk to: GDI32.DLL::RoundRect
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004803fc
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004803fc */

BOOL __stdcall RoundRect(HDC hdc,int left,int top,int right,int bottom,int width,int height)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004060d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = RoundRect(hdc,left,top,right,bottom,width,height);
  return BVar1;
}


