
/* ==== GDI32.DLL::SetROP2 @ 00406108 ==== 
 * signature: int __stdcall SetROP2(HDC hdc, int rop2)
 * body: 00406108-0040610d
 * thunk to: GDI32.DLL::SetROP2
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004803e0
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004803e0 */

int __stdcall SetROP2(HDC hdc,int rop2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = SetROP2(hdc,rop2);
  return iVar1;
}


