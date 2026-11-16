
/* ==== FUN_500141e0 @ 500141e0 ==== 
 * signature: undefined * * __cdecl FUN_500141e0(LPCSTR param_1)
 * body: 500141e0-5001421f
 */

undefined ** __cdecl FUN_500141e0(LPCSTR param_1)

{
  int iVar1;
  undefined **ppuVar2;
  
  ppuVar2 = (undefined **)PTR_LOOP_5004e5f8;
  if ((undefined **)PTR_LOOP_5004e5f8 != &PTR_LOOP_5004e5f8) {
    do {
      if ((ppuVar2[9] != (LPCSTR)0x0) && (iVar1 = lstrcmpA(ppuVar2[9],param_1), iVar1 == 0)) {
        return ppuVar2;
      }
      ppuVar2 = (undefined **)*ppuVar2;
    } while (ppuVar2 != &PTR_LOOP_5004e5f8);
  }
  return (undefined **)0x0;
}


