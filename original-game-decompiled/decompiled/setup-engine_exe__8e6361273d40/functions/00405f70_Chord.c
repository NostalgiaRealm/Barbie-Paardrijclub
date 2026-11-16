
/* ==== GDI32.DLL::Chord @ 00405f70 ==== 
 * signature: BOOL __stdcall Chord(HDC hdc, int x1, int y1, int x2, int y2, int x3, int y3, int x4, int y4)
 * body: 00405f70-00405f75
 * thunk to: GDI32.DLL::Chord
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004804ac
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004804ac */

BOOL __stdcall Chord(HDC hdc,int x1,int y1,int x2,int y2,int x3,int y3,int x4,int y4)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405f70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = Chord(hdc,x1,y1,x2,y2,x3,y3,x4,y4);
  return BVar1;
}


