
/* ==== GDI32.DLL::SetBkMode @ 004060f8 ==== 
 * signature: int __stdcall SetBkMode(HDC hdc, int mode)
 * body: 004060f8-004060fd
 * thunk to: GDI32.DLL::SetBkMode
 */

int __stdcall SetBkMode(HDC hdc,int mode)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004060f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = SetBkMode(hdc,mode);
  return iVar1;
}


