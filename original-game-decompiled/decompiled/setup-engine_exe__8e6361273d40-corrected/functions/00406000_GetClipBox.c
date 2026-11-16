
/* ==== GDI32.DLL::GetClipBox @ 00406000 ==== 
 * signature: int __stdcall GetClipBox(HDC hdc, LPRECT lprect)
 * body: 00406000-00406005
 * thunk to: GDI32.DLL::GetClipBox
 */

int __stdcall GetClipBox(HDC hdc,LPRECT lprect)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406000. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetClipBox(hdc,lprect);
  return iVar1;
}


