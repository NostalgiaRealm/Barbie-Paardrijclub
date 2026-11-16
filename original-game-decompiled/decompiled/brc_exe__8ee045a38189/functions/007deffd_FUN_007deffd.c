
/* ==== FUN_007deffd @ 007deffd ==== 
 * signature: undefined __cdecl FUN_007deffd(int param_1, uint param_2)
 * body: 007deffd-007df0aa
 */

void __cdecl FUN_007deffd(int param_1,uint param_2)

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
LAB_007df08c:
    if (DAT_00861530 == 0) {
      __startOneArgErrorHandling(&DAT_008088d0,0xd,in_FPUControlWord,unaff_retaddr,param_1,param_2);
      return;
    }
  }
  else {
    if (in_FPUControlWord != 0x27f) {
      in_EAX = FUN_007e2835();
      in_ST0 = extraout_ST0;
    }
    if (in_EAX < 0x3ff00000) {
      fpatan(SQRT(((float10)1 - in_ST0) * ((float10)1 + in_ST0)),in_ST0);
    }
    else if ((0x3ff00000 < in_EAX) || ((param_2 & 0xfffff) != 0 || param_1 != 0)) goto LAB_007df08c;
    if (DAT_00861530 == 0) {
      __math_exit(&DAT_008088d0,0xd,unaff_retaddr,param_1,param_2);
      return;
    }
  }
  return;
}


