
/* ==== FUN_007de979 @ 007de979 ==== 
 * signature: undefined __fastcall FUN_007de979(undefined4 param_1)
 * body: 007de979-007de981
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [10] __fastcall FUN_007de979(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  char extraout_CL;
  byte extraout_CL_00;
  char extraout_CL_01;
  uint extraout_ECX;
  int extraout_ECX_00;
  int iVar3;
  int extraout_ECX_01;
  bool bVar4;
  short in_FPUControlWord;
  float10 extraout_ST0;
  undefined1 auVar5 [10];
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 fVar6;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 fVar7;
  unkbyte10 in_ST7;
  undefined4 unaff_retaddr;
  int in_stack_00000004;
  uint in_stack_00000008;
  int in_stack_0000000c;
  undefined2 in_stack_00000010;
  byte in_stack_00000012;
  byte in_stack_00000013;
  double *pdVar8;
  double adStack_78 [2];
  undefined4 uStack_64;
  undefined1 auStack_e [10];
  
  uVar1 = __fload_withFB(param_1,(int)&stack0x0000000c);
  uVar2 = uVar1;
  if (in_FPUControlWord != 0x27f) {
    auStack_e._6_4_ = 0x7de996;
    uVar1 = FUN_007e2835();
    uVar2 = extraout_ECX;
  }
  bVar4 = (uVar2 & 0x7ff00000) == 0x7ff00000;
  if (bVar4) {
    if ((uVar1 & 0xfffff) == 0 && in_stack_0000000c == 0) {
      auStack_e._6_4_ = 0x7dea5f;
      __fload_withFB(0,(int)&stack0x00000004);
      iVar3 = extraout_ECX_01;
      fVar6 = extraout_ST0_01;
      fVar7 = extraout_ST1_01;
      goto LAB_007dea5f;
    }
    auStack_e._6_4_ = 0x7dea22;
    __fload_withFB(0,(int)&stack0x00000004);
    fVar6 = extraout_ST0_00;
    fVar7 = extraout_ST1_00;
    if ((in_stack_00000012 & 8) == 0) {
      iVar3 = extraout_ECX_00 + 1;
      goto LAB_007dea5f;
    }
LAB_007dea2c:
    auVar5 = (undefined1  [10])(fVar6 + fVar7);
  }
  else {
    auStack_e._6_4_ = 0x7de9b1;
    uVar2 = __fload_withFB(uVar2 & 0x7ff00000,(int)&stack0x00000004);
    if (!bVar4) {
      if (((uVar2 & 0x7ff00000) != 0) ||
         ((in_stack_00000008 & 0xfffff) != 0 || in_stack_00000004 != 0)) {
        fVar6 = extraout_ST0;
        if ((in_stack_00000008 & 0x80000000) != 0) {
          auStack_e._6_4_ = 0x7deb37;
          fVar6 = (float10)FUN_007deb55();
          fVar6 = -fVar6;
          auVar5 = _DAT_00808e30;
          if (extraout_CL_01 == '\0') goto LAB_007de9fa;
        }
        log2(fVar6);
        auStack_e._6_4_ = 0x7de9d6;
        auVar5 = FUN_007e2820();
        if (extraout_CL == '\x01') {
          auVar5 = (undefined1  [10])-(float10)auVar5;
        }
        if (DAT_00861530 != 0) {
          return auVar5;
        }
        auVar5 = (undefined1  [10])
                 FUN_007e2909(&DAT_008088b8,0x1d,unaff_retaddr,in_stack_00000004,in_stack_00000008,
                              in_stack_0000000c,
                              CONCAT13(in_stack_00000013,
                                       CONCAT12(in_stack_00000012,in_stack_00000010)));
        return auVar5;
      }
      if ((CONCAT13(in_stack_00000013,CONCAT12(in_stack_00000012,in_stack_00000010)) & 0x7ff00000)
          == 0) {
        if ((CONCAT12(in_stack_00000012,in_stack_00000010) & 0xfffff) != 0 || in_stack_0000000c != 0
           ) {
          auVar5 = (undefined1  [10])FUN_007e28be();
          return auVar5;
        }
        auVar5 = (undefined1  [10])FUN_007e28be();
        return auVar5;
      }
      auStack_e._6_4_ = 0x7deadd;
      FUN_007deb55();
      if ((in_stack_00000013 & 0x80) == 0) {
        if ((in_stack_00000008._3_1_ >> 7 & extraout_CL_00) == 0) {
          return (undefined1  [10])(float10)0;
        }
        auVar5 = (undefined1  [10])FUN_007e28be();
        return auVar5;
      }
      auVar5 = _DAT_00808dc0;
      if ((in_stack_00000008._3_1_ >> 7 & extraout_CL_00) != 0) {
        auVar5 = (undefined1  [10])-(float10)_DAT_00808dc0;
      }
      goto LAB_007de9fa;
    }
    iVar3 = 0;
    fVar6 = extraout_ST0;
    fVar7 = extraout_ST1;
LAB_007dea5f:
    if (((in_stack_00000008 & 0x7ff00000) == 0x7ff00000) &&
       ((in_stack_00000008 & 0xfffff) != 0 || in_stack_00000004 != 0)) {
      if ((in_stack_00000008 & 0x80000) != 0) goto LAB_007dea2c;
    }
    else if (iVar3 == 0) {
      pdVar8 = adStack_78;
      uStack_64 = 0x7dea8d;
      auStack_e = (undefined1  [10])in_ST7;
      iVar3 = FUN_007e29ac(SUB84((double)fVar6,0),(int)((ulonglong)(double)fVar6 >> 0x20),
                           (double)fVar7,adStack_78);
      auVar5 = (undefined1  [10])(float10)*pdVar8;
      if (iVar3 == 0) {
        return (undefined1  [10])(float10)*pdVar8;
      }
      goto LAB_007de9fa;
    }
    auVar5 = (undefined1  [10])(fVar6 + fVar7);
  }
LAB_007de9fa:
  if (DAT_00861530 != 0) {
    return auVar5;
  }
  auStack_e._6_4_ = 0x7dea17;
  auVar5 = (undefined1  [10])
           FUN_007e27c0(&DAT_008088b8,0x1d,in_FPUControlWord,unaff_retaddr,in_stack_00000004,
                        in_stack_00000008,in_stack_0000000c,
                        CONCAT13(in_stack_00000013,CONCAT12(in_stack_00000012,in_stack_00000010)));
  return auVar5;
}


