
/* ==== FUN_007de982 @ 007de982 ==== 
 * signature: undefined1[10] * __cdecl FUN_007de982(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 007de982-007deb54
 */

undefined1 (*) [10] __cdecl FUN_007de982(int param_1,uint param_2,int param_3)

{
  uint in_EAX;
  uint uVar1;
  undefined1 (*extraout_EAX) [10];
  undefined1 (*pauVar2) [10];
  undefined1 (*extraout_EAX_00) [10];
  byte extraout_CL;
  char extraout_CL_00;
  uint extraout_ECX;
  int extraout_ECX_00;
  int iVar3;
  int extraout_ECX_01;
  bool bVar4;
  short in_FPUControlWord;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 fVar5;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 fVar6;
  unkbyte10 in_ST7;
  undefined4 unaff_retaddr;
  undefined2 in_stack_00000010;
  byte in_stack_00000012;
  byte in_stack_00000013;
  double local_78 [2];
  undefined4 uStack_64;
  undefined1 auStack_e [10];
  
  uVar1 = in_EAX;
  if (in_FPUControlWord != 0x27f) {
    auStack_e._6_4_ = 0x7de996;
    in_EAX = FUN_007e2835();
    uVar1 = extraout_ECX;
  }
  bVar4 = (uVar1 & 0x7ff00000) == 0x7ff00000;
  if (bVar4) {
    if ((in_EAX & 0xfffff) == 0 && param_3 == 0) {
      auStack_e._6_4_ = 0x7dea5f;
      __fload_withFB(0,(int)&param_1);
      iVar3 = extraout_ECX_01;
      fVar5 = extraout_ST0_01;
      fVar6 = extraout_ST1_01;
      goto LAB_007dea5f;
    }
    auStack_e._6_4_ = 0x7dea22;
    __fload_withFB(0,(int)&param_1);
    if ((in_stack_00000012 & 8) == 0) {
      iVar3 = extraout_ECX_00 + 1;
      fVar5 = extraout_ST0_00;
      fVar6 = extraout_ST1_00;
      goto LAB_007dea5f;
    }
LAB_007dea2c:
    pauVar2 = (undefined1 (*) [10])0x1;
  }
  else {
    auStack_e._6_4_ = 0x7de9b1;
    uVar1 = __fload_withFB(uVar1 & 0x7ff00000,(int)&param_1);
    if (!bVar4) {
      if (((uVar1 & 0x7ff00000) != 0) || ((param_2 & 0xfffff) != 0 || param_1 != 0)) {
        fVar5 = extraout_ST0;
        if ((param_2 & 0x80000000) != 0) {
          auStack_e._6_4_ = 0x7deb37;
          fVar5 = (float10)FUN_007deb55();
          fVar5 = -fVar5;
          if (extraout_CL_00 == '\0') {
            pauVar2 = (undefined1 (*) [10])0x1;
            goto LAB_007de9fa;
          }
        }
        log2(fVar5);
        auStack_e._6_4_ = 0x7de9d6;
        FUN_007e2820();
        if (DAT_00861530 != 0) {
          return extraout_EAX;
        }
        pauVar2 = (undefined1 (*) [10])
                  FUN_007e2909(&DAT_008088b8,0x1d,unaff_retaddr,param_1,param_2,param_3,
                               CONCAT13(in_stack_00000013,
                                        CONCAT12(in_stack_00000012,in_stack_00000010)));
        return pauVar2;
      }
      if ((CONCAT13(in_stack_00000013,CONCAT12(in_stack_00000012,in_stack_00000010)) & 0x7ff00000)
          == 0) {
        if ((CONCAT12(in_stack_00000012,in_stack_00000010) & 0xfffff) != 0 || param_3 != 0) {
          pauVar2 = (undefined1 (*) [10])FUN_007e28be();
          return pauVar2;
        }
        pauVar2 = (undefined1 (*) [10])FUN_007e28be();
        return pauVar2;
      }
      auStack_e._6_4_ = 0x7deadd;
      pauVar2 = (undefined1 (*) [10])FUN_007deb55();
      if ((in_stack_00000013 & 0x80) == 0) {
        if ((param_2._3_1_ >> 7 & extraout_CL) == 0) {
          return pauVar2;
        }
        pauVar2 = (undefined1 (*) [10])FUN_007e28be();
        return pauVar2;
      }
      pauVar2 = (undefined1 (*) [10])0x2;
      goto LAB_007de9fa;
    }
    iVar3 = 0;
    fVar5 = extraout_ST0;
    fVar6 = extraout_ST1;
LAB_007dea5f:
    if (((param_2 & 0x7ff00000) == 0x7ff00000) && ((param_2 & 0xfffff) != 0 || param_1 != 0)) {
      if ((param_2 & 0x80000) != 0) goto LAB_007dea2c;
    }
    else if (iVar3 == 0) {
      uStack_64 = 0x7dea8d;
      auStack_e = (undefined1  [10])in_ST7;
      iVar3 = FUN_007e29ac(SUB84((double)fVar5,0),(int)((ulonglong)(double)fVar5 >> 0x20),
                           (double)fVar6,local_78);
      if (iVar3 == 0) {
        return (undefined1 (*) [10])0x0;
      }
      pauVar2 = (undefined1 (*) [10])0x1;
      goto LAB_007de9fa;
    }
    pauVar2 = (undefined1 (*) [10])0x7;
  }
LAB_007de9fa:
  if (DAT_00861530 != 0) {
    return pauVar2;
  }
  auStack_e._6_4_ = 0x7dea17;
  FUN_007e27c0(&DAT_008088b8,0x1d,in_FPUControlWord,unaff_retaddr,param_1,param_2,param_3,
               CONCAT13(in_stack_00000013,CONCAT12(in_stack_00000012,in_stack_00000010)));
  return extraout_EAX_00;
}


