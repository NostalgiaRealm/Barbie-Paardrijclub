
/* ==== BZ2_bzDecompressEnd @ 01101dc0 ==== 
 * signature: undefined4 __stdcall BZ2_bzDecompressEnd(int param_1)
 * body: 01101dc0-01101e41
 */

undefined4 BZ2_bzDecompressEnd(int param_1)

{
  int *piVar1;
  
                    /* 0x1dc0  2  BZ2_bzDecompressEnd */
  if (param_1 == 0) {
    return 0xfffffffe;
  }
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 == (int *)0x0) {
    return 0xfffffffe;
  }
  if (*piVar1 != param_1) {
    return 0xfffffffe;
  }
  if (piVar1[0x313] != 0) {
    (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 0x2c),piVar1[0x313]);
  }
  if (piVar1[0x314] != 0) {
    (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 0x2c),piVar1[0x314]);
  }
  if (piVar1[0x315] != 0) {
    (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 0x2c),piVar1[0x315]);
  }
  (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x20) = 0;
  return 0;
}


