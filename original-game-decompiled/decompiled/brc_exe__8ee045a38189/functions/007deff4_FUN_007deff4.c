
/* ==== FUN_007deff4 @ 007deff4 ==== 
 * signature: undefined __fastcall FUN_007deff4(undefined4 param_1)
 * body: 007deff4-007deffc
 */

uint __fastcall FUN_007deff4(undefined4 param_1)

{
  uint uVar1;
  uint extraout_EAX;
  undefined1 in_ZF;
  ushort in_FPUControlWord;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar2;
  undefined4 unaff_retaddr;
  int in_stack_00000004;
  uint in_stack_00000008;
  
  uVar1 = __fload_withFB(param_1,(int)&stack0x00000004);
  if ((bool)in_ZF) {
    if (((uVar1 & 0xfffff) == 0) && (in_stack_00000004 == 0)) {
LAB_007df07f:
      uVar1 = 1;
    }
    else {
      uVar1 = FUN_007e284c();
    }
    if (DAT_00861530 == 0) {
      __startOneArgErrorHandling
                (&DAT_008088d0,0xd,in_FPUControlWord,unaff_retaddr,in_stack_00000004,
                 in_stack_00000008);
      return extraout_EAX;
    }
  }
  else {
    fVar2 = extraout_ST0;
    if (in_FPUControlWord != 0x27f) {
      uVar1 = FUN_007e2835();
      fVar2 = extraout_ST0_00;
    }
    if (uVar1 < 0x3ff00000) {
      fpatan(SQRT(((float10)1 - fVar2) * ((float10)1 + fVar2)),fVar2);
    }
    else {
      if ((0x3ff00000 < uVar1) || ((in_stack_00000008 & 0xfffff) != 0 || in_stack_00000004 != 0))
      goto LAB_007df07f;
      uVar1 = 0;
    }
    if (DAT_00861530 == 0) {
      uVar1 = __math_exit(&DAT_008088d0,0xd,unaff_retaddr,in_stack_00000004,in_stack_00000008);
      return uVar1;
    }
  }
  return uVar1;
}


