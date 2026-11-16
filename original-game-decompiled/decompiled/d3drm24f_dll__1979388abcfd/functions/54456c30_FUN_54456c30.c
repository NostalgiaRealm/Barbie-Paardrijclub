
/* ==== FUN_54456c30 @ 54456c30 ==== 
 * signature: undefined4 __stdcall FUN_54456c30(undefined4 param_1, undefined4 param_2)
 * body: 54456c30-54456c33
 */

undefined4 FUN_54456c30(int param_1,uint param_2)

{
  double dVar1;
  uint uVar2;
  float10 fVar3;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  
  uVar2 = FUN_54458110(param_1,param_2);
  if ((uVar2 & 0x90) != 0) {
    return 0;
  }
  fVar3 = FUN_544580f0((double)CONCAT44(in_stack_00000010,in_stack_0000000c));
  if (fVar3 == (float10)(double)CONCAT44(in_stack_00000010,in_stack_0000000c)) {
    dVar1 = (double)CONCAT44(in_stack_00000010,in_stack_0000000c) * 0.5;
    fVar3 = FUN_544580f0(dVar1);
    if (fVar3 == (float10)dVar1) {
      return 2;
    }
    return 1;
  }
  return 0;
}


