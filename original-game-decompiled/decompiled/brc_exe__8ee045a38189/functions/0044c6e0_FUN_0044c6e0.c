
/* ==== FUN_0044c6e0 @ 0044c6e0 ==== 
 * signature: undefined4 __stdcall FUN_0044c6e0(int param_1, short param_2)
 * body: 0044c6e0-0044c70a
 */

undefined4 FUN_0044c6e0(int param_1,short param_2)

{
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 != 0) {
    *(short *)(param_1 + 4) = *(short *)(param_1 + 4) + 1;
    return 1;
  }
  *(short *)(param_1 + 4) = *(short *)(param_1 + 4) + -1;
  return 1;
}


