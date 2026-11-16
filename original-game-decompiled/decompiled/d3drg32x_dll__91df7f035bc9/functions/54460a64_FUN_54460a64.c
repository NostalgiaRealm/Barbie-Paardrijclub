
/* ==== FUN_54460a64 @ 54460a64 ==== 
 * signature: undefined4 __cdecl FUN_54460a64(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 54460a64-54460ade
 */

undefined4 __cdecl FUN_54460a64(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  double dVar1;
  uint in_EAX;
  uint uVar2;
  float10 fVar3;
  int iStack00000004;
  undefined8 in_stack_00000000;
  
  iStack00000004 = (int)((ulonglong)in_stack_00000000 >> 0x20);
  uVar2 = FUN_54461e70(iStack00000004,in_EAX);
  if ((uVar2 & 0x90) != 0) {
    return 0;
  }
  fVar3 = __frnd((double)CONCAT44(param_3,param_2));
  if (fVar3 == (float10)(double)CONCAT44(param_3,param_2)) {
    dVar1 = (double)CONCAT44(param_3,param_2) * 0.5;
    fVar3 = __frnd(dVar1);
    if (fVar3 == (float10)dVar1) {
      return 2;
    }
    return 1;
  }
  return 0;
}


