
/* ==== GDI32.DLL::GetCurrentPositionEx @ 00406008 ==== 
 * signature: BOOL __stdcall GetCurrentPositionEx(HDC hdc, LPPOINT lppt)
 * body: 00406008-0040600d
 * thunk to: GDI32.DLL::GetCurrentPositionEx
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480460
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480460 */

BOOL __stdcall GetCurrentPositionEx(HDC hdc,LPPOINT lppt)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406008. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetCurrentPositionEx(hdc,lppt);
  return BVar1;
}


