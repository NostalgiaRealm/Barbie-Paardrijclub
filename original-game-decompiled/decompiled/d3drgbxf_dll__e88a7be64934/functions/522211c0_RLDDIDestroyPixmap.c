
/* ==== RLDDIDestroyPixmap @ 522211c0 ==== 
 * signature: undefined __cdecl RLDDIDestroyPixmap(int param_1)
 * body: 522211c0-522211e2
 */

void __cdecl RLDDIDestroyPixmap(int param_1)

{
                    /* 0x11c0  13  RLDDIDestroyPixmap */
  if (param_1 != 0) {
    if (*(short *)(param_1 + 0x10) != 0) {
      (*RLDDIFree)(*(undefined4 *)(param_1 + 0x2c));
    }
    (*RLDDIFree)(param_1);
  }
  return;
}


