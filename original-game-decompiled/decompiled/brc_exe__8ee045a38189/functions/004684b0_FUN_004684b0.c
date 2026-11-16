
/* ==== FUN_004684b0 @ 004684b0 ==== 
 * signature: uint __thiscall FUN_004684b0(void * this, int * param_1)
 * body: 004684b0-00468795
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint __thiscall FUN_004684b0(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined2 extraout_var;
  uint uVar8;
  int iVar9;
  int unaff_EBP;
  int *piVar10;
  int *unaff_EDI;
  int iVar11;
  uint uVar12;
  longlong lVar13;
  short sStack_ac;
  short sStack_aa;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int *piStack_78;
  int *piStack_70;
  int aiStack_6c [2];
  int iStack_64;
  undefined1 auStack_60 [20];
  short sStack_4c;
  int iStack_48;
  short sStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  code *pcStack_38;
  int *piStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int *piStack_24;
  int iStack_1c;
  int *piStack_14;
  undefined4 uStack_c;
  
  iVar3 = *param_1;
  uStack_90 = 0x4684ca;
  iVar1 = (**(code **)(iVar3 + 0x8c))();
  aiStack_6c[0] = *(int *)this;
  uStack_90 = 0x4684da;
  piStack_24 = (int *)(**(code **)(aiStack_6c[0] + 0x8c))();
  if ((iVar1 != 0) && (piStack_24 != (int *)0x0)) {
    piVar10 = *(int **)(iVar1 + 0x24);
    piStack_24 = (int *)piStack_24[9];
    if ((piVar10 != (int *)0x0) && (piStack_24 != (int *)0x0)) {
      uStack_90 = 0x46850c;
      piStack_70 = piStack_24;
      (**(code **)(iVar3 + 0x84))();
      uStack_90 = 0x468511;
      lVar13 = __ftol();
      iStack_40 = (int)lVar13;
      uStack_90 = 0x46851d;
      (**(code **)(iVar3 + 0x88))();
      uStack_90 = 0x468522;
      lVar13 = __ftol();
      iVar1 = (int)lVar13;
      iVar3 = *piVar10;
      uStack_90 = 0x46852c;
      iVar2 = (**(code **)(iVar3 + 0x28))();
      pcStack_38 = (code *)(iVar2 + iStack_40);
      uStack_90 = 0x46853b;
      iVar3 = (**(code **)(iVar3 + 0x2c))();
      piStack_34 = (int *)(iVar3 + iVar1);
      uStack_90 = 0x46854d;
      (**(code **)(aiStack_6c[0] + 0x84))();
      uStack_90 = 0x468552;
      lVar13 = __ftol();
      iVar2 = (int)lVar13;
      uStack_90 = 0x468560;
      (**(code **)(aiStack_6c[0] + 0x88))();
      uStack_90 = 0x468565;
      lVar13 = __ftol();
      iVar3 = (int)lVar13;
      aiStack_6c[0] = *piStack_70;
      uStack_90 = 0x468574;
      iStack_28 = (**(code **)(aiStack_6c[0] + 0x28))();
      iStack_28 = iStack_28 + iVar2;
      uStack_90 = 0x468585;
      iVar4 = (**(code **)(aiStack_6c[0] + 0x2c))();
      piStack_24 = (int *)(iVar4 + iVar3);
      if ((((iVar3 < (int)piStack_34) && (iVar2 < (int)pcStack_38)) && (iVar1 < (int)piStack_24)) &&
         (iStack_40 < iStack_28)) {
        iStack_1c = iVar1;
        if (iVar1 < iVar3) {
          iStack_1c = iVar3;
        }
        piStack_14 = piStack_24;
        if ((int)piStack_34 < (int)piStack_24) {
          piStack_14 = piStack_34;
        }
        uStack_90 = 0;
        iStack_94 = 0x4685d9;
        (**(code **)(*piVar10 + 0x48))();
        iStack_94 = 0;
        uStack_98 = (undefined1 *)0x4685e6;
        (*(code *)piStack_70[0x12])();
        uVar7 = uStack_3c;
        iVar4 = iStack_40;
        iVar9 = iVar1;
        iVar11 = iVar2;
        if (iVar2 < iStack_48) {
          uStack_c = uStack_3c;
          iStack_40 = iStack_30;
          uStack_3c = uStack_2c;
          iStack_30 = iVar4;
          uStack_2c = uVar7;
          iVar9 = iVar3;
          piVar10 = piStack_78;
          iVar3 = iVar1;
          iVar11 = iStack_48;
          iStack_48 = iVar2;
        }
        iStack_64 = *piVar10;
        uStack_98 = auStack_60;
        (**(code **)(iStack_64 + 100))(aiStack_6c,&stack0xffffff82,&stack0xffffff80);
        iVar1 = *unaff_EDI;
        (**(code **)(iVar1 + 100))
                  (&stack0xffffff7c,(int)&uStack_90 + 2,&uStack_90,(int)&uStack_98 + 2);
        if (((iStack_94 != 0) && (uStack_98 != (undefined1 *)0x0)) &&
           ((sStack_ac = (short)&piStack_70, sStack_ac == 1 &&
            (sStack_aa = (short)((uint)&piStack_70 >> 0x10), sStack_aa == 1)))) {
          iVar2 = iVar9;
          if (iVar3 <= iVar9) {
            iVar2 = iVar3;
          }
          uStack_90 = iVar11 - (int)piStack_70 & 0x1f;
          uVar12 = iVar1 >> 2;
          uVar5 = uVar12 & 0xffff;
          iVar1 = iVar11 - (int)piStack_70 >> 5;
          uVar6 = uVar5 - iVar1;
          uVar8 = unaff_EBP >> 2 & 0xffff;
          if ((uVar8 < uVar6) && (uVar6 = uVar8, uStack_90 != 0)) {
            uVar6 = uVar8 + 1;
          }
          uVar7 = FUN_004687a0(uStack_90,uVar6,uVar12,unaff_EBP >> 2,sStack_44 - sStack_4c,
                               (uint *)(iStack_94 +
                                       ((iVar3 + -(int)(short)iVar2) * uVar5 + iVar1) * 4),
                               (uint *)(uStack_98 + (iVar9 + -(int)(short)iVar2) * uVar8 * 4));
          (*(code *)unaff_EDI[0x13])();
          (*pcStack_38)();
          return CONCAT22(extraout_var,(short)uVar7);
        }
        (*(code *)unaff_EDI[0x13])();
        piStack_24 = (int *)(*pcStack_38)();
      }
    }
  }
  return (uint)piStack_24 & 0xffff0000;
}


