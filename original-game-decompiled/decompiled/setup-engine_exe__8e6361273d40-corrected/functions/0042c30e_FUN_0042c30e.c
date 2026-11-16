
/* ==== FUN_0042c30e @ 0042c30e ==== 
 * signature: undefined __register FUN_0042c30e(int * param_1, int param_2)
 * body: 0042c30e-0042c30f
 */

void FUN_0042c30e(int *param_1,int param_2)

{
  if ((param_2 != param_1[0x43]) && (0 < param_2)) {
    param_1[0x43] = param_2;
    FUN_00416bc8(param_1);
  }
  return;
}


