
/* ==== FUN_007def24 @ 007def24 ==== 
 * signature: undefined __fastcall FUN_007def24(undefined4 param_1)
 * body: 007def24-007def2c
 */

uint __fastcall FUN_007def24(undefined4 param_1)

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
LAB_007defaf:
      uVar1 = 1;
    }
    else {
      uVar1 = FUN_007e284c();
    }
    if (DAT_00861530 == 0) {
      __startOneArgErrorHandling
                (&DAT_008088c0,0xe,in_FPUControlWord,unaff_retaddr,in_stack_00000004,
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
      fpatan(fVar2,SQRT(((float10)1 - fVar2) * ((float10)1 + fVar2)));
    }
    else {
      if ((0x3ff00000 < uVar1) || ((in_stack_00000008 & 0xfffff) != 0 || in_stack_00000004 != 0))
      goto LAB_007defaf;
      uVar1 = 0;
    }
    if (DAT_00861530 == 0) {
      uVar1 = __math_exit(&DAT_008088c0,0xe,unaff_retaddr,in_stack_00000004,in_stack_00000008);
      return uVar1;
    }
  }
  return uVar1;
}


