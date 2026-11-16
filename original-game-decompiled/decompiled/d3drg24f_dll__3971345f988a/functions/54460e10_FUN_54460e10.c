
/* ==== FUN_54460e10 @ 54460e10 ==== 
 * signature: undefined4 __stdcall FUN_54460e10(undefined4 param_1, undefined4 param_2)
 * body: 54460e10-54460e13
 */

undefined4 FUN_54460e10(int param_1,uint param_2)

{
  double dVar1;
  uint uVar2;
  float10 fVar3;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  
  uVar2 = FUN_54462220(param_1,param_2);
  if ((uVar2 & 0x90) != 0) {
    return 0;
  }
  fVar3 = __frnd((double)CONCAT44(in_stack_00000010,in_stack_0000000c));
  if (fVar3 == (float10)(double)CONCAT44(in_stack_00000010,in_stack_0000000c)) {
    dVar1 = (double)CONCAT44(in_stack_00000010,in_stack_0000000c) * 0.5;
    fVar3 = __frnd(dVar1);
    if (fVar3 == (float10)dVar1) {
      return 2;
    }
    return 1;
  }
  return 0;
}


