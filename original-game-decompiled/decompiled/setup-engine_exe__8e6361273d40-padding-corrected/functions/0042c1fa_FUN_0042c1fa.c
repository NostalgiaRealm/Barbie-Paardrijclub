
/* ==== FUN_0042c1fa @ 0042c1fa ==== 
 * signature: undefined __register FUN_0042c1fa(int * param_1, int param_2)
 * body: 0042c1fa-0042c1fb
 */

void FUN_0042c1fa(int *param_1,int param_2)

{
  bool bVar1;
  
  if (param_2 != param_1[0x42]) {
    if ((param_1[0x42] == 0) || (param_2 == 0)) {
      param_1[0x42] = param_2;
      FUN_00416bc8(param_1);
    }
    else {
      param_1[0x42] = param_2;
      bVar1 = FUN_0041884c((int)param_1);
      if (bVar1) {
        FUN_0042c1c4(param_1);
      }
    }
  }
  return;
}


