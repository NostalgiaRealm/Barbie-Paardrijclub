
/* ==== FreeAligned @ 522218c0 ==== 
 * signature: undefined __cdecl FreeAligned(int param_1)
 * body: 522218c0-522218d2
 */

void __cdecl FreeAligned(int param_1)

{
                    /* 0x18c0  4  FreeAligned */
  if (param_1 != 0) {
    (*RLDDIFree)(param_1 - *(int *)(param_1 + -4));
  }
  return;
}


