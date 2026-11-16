
/* ==== FUN_007def2d @ 007def2d ==== 
 * signature: undefined __cdecl FUN_007def2d(int param_1, uint param_2)
 * body: 007def2d-007defda
 */

void __cdecl FUN_007def2d(int param_1,uint param_2)

{
  uint in_EAX;
  bool in_ZF;
  ushort in_FPUControlWord;
  float10 in_ST0;
  float10 extraout_ST0;
  undefined4 unaff_retaddr;
  
  if (in_ZF) {
    if (((in_EAX & 0xfffff) != 0) || (param_1 != 0)) {
      FUN_007e284c();
    }
LAB_007defbc:
    if (DAT_00861530 == 0) {
      __startOneArgErrorHandling(&DAT_008088c0,0xe,in_FPUControlWord,unaff_retaddr,param_1,param_2);
      return;
    }
  }
  else {
    if (in_FPUControlWord != 0x27f) {
      in_EAX = FUN_007e2835();
      in_ST0 = extraout_ST0;
    }
    if (in_EAX < 0x3ff00000) {
      fpatan(in_ST0,SQRT(((float10)1 - in_ST0) * ((float10)1 + in_ST0)));
    }
    else if ((0x3ff00000 < in_EAX) || ((param_2 & 0xfffff) != 0 || param_1 != 0)) goto LAB_007defbc;
    if (DAT_00861530 == 0) {
      __math_exit(&DAT_008088c0,0xe,unaff_retaddr,param_1,param_2);
      return;
    }
  }
  return;
}


