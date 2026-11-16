
/* ==== GDI32.DLL::SetBkMode @ 004060f8 ==== 
 * signature: int __stdcall SetBkMode(HDC hdc, int mode)
 * body: 004060f8-004060fd
 * thunk to: GDI32.DLL::SetBkMode
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004803e8
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004803e8 */

int __stdcall SetBkMode(HDC hdc,int mode)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004060f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = SetBkMode(hdc,mode);
  return iVar1;
}


