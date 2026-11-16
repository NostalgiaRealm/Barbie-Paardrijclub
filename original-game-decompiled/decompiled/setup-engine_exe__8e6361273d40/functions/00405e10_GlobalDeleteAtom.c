
/* ==== KERNEL32.DLL::GlobalDeleteAtom @ 00405e10 ==== 
 * signature: ATOM __stdcall GlobalDeleteAtom(ATOM nAtom)
 * body: 00405e10-00405e15
 * thunk to: KERNEL32.DLL::GlobalDeleteAtom
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004802c0
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004802c0 */

ATOM __stdcall GlobalDeleteAtom(ATOM nAtom)

{
  ATOM AVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405e10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  AVar1 = GlobalDeleteAtom(nAtom);
  return AVar1;
}


