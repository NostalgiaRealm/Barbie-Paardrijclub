
/* ==== GDI32.DLL::GetDeviceCaps @ 00406018 ==== 
 * signature: int __stdcall GetDeviceCaps(HDC hdc, int index)
 * body: 00406018-0040601d
 * thunk to: GDI32.DLL::GetDeviceCaps
 */

int __stdcall GetDeviceCaps(HDC hdc,int index)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406018. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetDeviceCaps(hdc,index);
  return iVar1;
}


