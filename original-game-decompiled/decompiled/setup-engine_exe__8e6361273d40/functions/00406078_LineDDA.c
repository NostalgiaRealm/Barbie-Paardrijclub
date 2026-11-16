
/* ==== GDI32.DLL::LineDDA @ 00406078 ==== 
 * signature: BOOL __stdcall LineDDA(int xStart, int yStart, int xEnd, int yEnd, LINEDDAPROC lpProc, LPARAM data)
 * body: 00406078-0040607d
 * thunk to: GDI32.DLL::LineDDA
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480428
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480428 */

BOOL __stdcall LineDDA(int xStart,int yStart,int xEnd,int yEnd,LINEDDAPROC lpProc,LPARAM data)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406078. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = LineDDA(xStart,yStart,xEnd,yEnd,lpProc,data);
  return BVar1;
}


