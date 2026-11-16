
/* ==== GDI32.DLL::SaveDC @ 004060d8 ==== 
 * signature: int __stdcall SaveDC(HDC hdc)
 * body: 004060d8-004060dd
 * thunk to: GDI32.DLL::SaveDC
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004803f8
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004803f8 */

int __stdcall SaveDC(HDC hdc)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004060d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = SaveDC(hdc);
  return iVar1;
}


