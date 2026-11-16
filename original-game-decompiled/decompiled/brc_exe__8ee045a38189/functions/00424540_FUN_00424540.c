
/* ==== FUN_00424540 @ 00424540 ==== 
 * signature: undefined __fastcall FUN_00424540(int param_1)
 * body: 00424540-00425379
 */

void __fastcall FUN_00424540(int param_1)

{
  void *this;
  int *piVar1;
  char *pcVar2;
  double dVar3;
  short sVar4;
  int iVar5;
  DWORD DVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  short unaff_SI;
  uint uVar11;
  char *pcVar12;
  float10 fVar13;
  float10 fVar14;
  longlong lVar15;
  longlong lVar16;
  float fVar17;
  float fVar18;
  short sStack_20;
  undefined1 auStack_18 [4];
  float local_14;
  float local_10;
  
  FUN_0041cac0(param_1);
  if (DAT_0080a300 != 0) {
    return;
  }
  piVar1 = *(int **)(param_1 + 0x1c0);
  fVar17 = (float)piVar1[2];
  if (*(int *)(param_1 + 0x1d0) == 0) {
    local_14 = (float)piVar1[1];
    local_10 = fVar17;
    fVar14 = (float10)(**(code **)(*piVar1 + 0x88))();
    local_10 = (float)((float10)local_10 - fVar14);
    fVar14 = (float10)(**(code **)(**(int **)(param_1 + 0x1c0) + 0x84))();
    fVar14 = (float10)local_14 - fVar14;
    iVar5 = **(int **)(param_1 + 0x1c4);
    fVar18 = 190.0;
    fVar17 = local_10;
  }
  else {
    local_14 = (float)piVar1[1];
    local_10 = 190.0;
    fVar13 = (float10)(**(code **)(*piVar1 + 0x88))();
    fVar14 = (float10)(**(code **)(**(int **)(param_1 + 0x1c0) + 0x84))();
    fVar14 = (float10)local_14 - fVar14;
    iVar5 = **(int **)(param_1 + 0x1d0);
    fVar17 = (float)((float10)fVar17 - fVar13);
    fVar18 = local_10;
  }
  local_14 = (float)fVar14;
  (**(code **)(iVar5 + 4))(local_14,fVar17,fVar18);
  if (*(short *)(param_1 + 0x234) != 0) {
    fVar17 = (float)(*(int **)(param_1 + 0x1c4))[1];
    (**(code **)(**(int **)(param_1 + 0x1c4) + 0x88))();
    fVar14 = (float10)(**(code **)(**(int **)(param_1 + 0x1c4) + 0x84))();
    sStack_20 = SUB42((float)((float10)fVar17 - fVar14),0);
    (**(code **)(**(int **)(param_1 + 0x1c8) + 4))();
  }
  if (*(short *)(param_1 + 0x22a) == 0) {
    return;
  }
  if (*(short *)(param_1 + 0x22c) != 0) {
    if ((*(short *)(param_1 + 0x232) == 0) &&
       (3000 < (uint)(*(int *)(param_1 + 0x238) - *(int *)(param_1 + 0x23c)))) {
      this = (void *)(param_1 + -0xc);
      FUN_0041c100(this,1,1);
      FUN_0041c160(this,*(undefined4 *)(*(int *)(param_1 + 0x88) + 0x40),
                   *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x44));
      piVar1 = *(int **)(param_1 + 0xe0);
      iVar5 = piVar1[0x12];
      while (iVar5 != 0) {
        (**(code **)(*piVar1 + 0x30))();
        piVar1 = *(int **)(param_1 + 0xe0);
        iVar5 = piVar1[0x12];
      }
      FUN_004260e0(this);
      *(undefined2 *)(param_1 + 0x232) = 1;
      return;
    }
LAB_00424967:
    DVar6 = GetTickCount();
    *(DWORD *)(param_1 + 0x238) = DVar6;
    return;
  }
  lVar15 = __ftol();
  iVar5 = (int)lVar15;
  if ((*(short *)(param_1 + 0x274) != 0) &&
     (*(undefined **)(param_1 + 0x220) == (&PTR_s_csand10_00803500)[*(int *)(param_1 + 0x1f0)])) {
    lVar16 = __ftol();
    uVar11 = (int)lVar16 - iVar5;
    uVar10 = (int)uVar11 >> 0x1f;
    if (0x1e0 < (int)((uVar11 ^ uVar10) - uVar10)) {
      __ftol();
    }
    _AIL_quick_set_volume_12();
  }
  sVar4 = *(short *)(param_1 + 0x240);
  if (*(short *)(param_1 + 0x24e) != 0) {
    FUN_00425380((void *)(param_1 + -0xc),sVar4);
    return;
  }
  if (((iVar5 < 0x2d00) || (iVar7 = *(int *)(*(int *)(param_1 + 0x1c0) + 0xd8), iVar7 == 4)) ||
     (iVar7 == 5)) {
    sVar4 = FUN_00425380((void *)(param_1 + -0xc),sVar4);
  }
  if (sVar4 != *(short *)(param_1 + 0x240)) {
    FUN_00425ef0(*(short *)(param_1 + 0x240));
    *(short *)(param_1 + 0x240) = sVar4;
  }
  if (*(short *)(param_1 + 0x228) != 0) {
    DAT_0080a00a = 0xf0;
    *(undefined2 *)(param_1 + 0x228) = 0;
    DVar6 = GetTickCount();
    *(DWORD *)(param_1 + 0x238) = DVar6;
    *(DWORD *)(param_1 + 0x23c) = DVar6;
    return;
  }
  if (*(short *)(param_1 + 0x22e) == 0) {
    if (*(int *)(param_1 + 0x238) == *(int *)(param_1 + 0x23c)) {
      uVar10 = FUN_007dde82();
      DAT_0080a0b0 = (int)uVar10 % 3;
      FUN_0041d190((void *)(param_1 + -0xc),(&PTR_s_db0486_00803484)[DAT_0080a0b0]);
      if ((*(int **)(param_1 + 0xe0))[0x12] == 0) {
        (**(code **)(**(int **)(param_1 + 0xe0) + 0x30))();
      }
      FUN_0041c100((void *)(param_1 + -0xc),0,1);
      *(undefined2 *)(param_1 + 0x230) = 0;
    }
    if ((*(short *)(param_1 + 0x230) == 0) &&
       (*(uint *)(&DAT_007f35e4 + DAT_0080a0b0 * 4) <
        (uint)(*(int *)(param_1 + 0x238) - *(int *)(param_1 + 0x23c)))) {
      FUN_00447270((void *)(param_1 + -0xc),s_raceStart_008039c8);
      FUN_00447270((void *)(param_1 + -0xc),s_raceCStart_008039bc);
      *(undefined2 *)(param_1 + 0x230) = 1;
    }
    uVar10 = *(int *)(param_1 + 0x238) - *(int *)(param_1 + 0x23c);
    if ((0xce4 < uVar10) &&
       ((*(int *)(*(int *)(param_1 + 0x1ac) + 0x280) != 1 || (0x10cb < uVar10)))) {
      FUN_0041d750(param_1 + -0xc);
      if ((*(short *)(param_1 + 0x274) != 0) && (*(short *)(*(int *)(param_1 + 0x1ac) + 0x404) == 0)
         ) {
        if (*(int *)(param_1 + 0x168) != 0) {
          FUN_0041d750(param_1 + -0xc);
        }
        *(char **)(param_1 + 0x168) = s_raceMusic_008039b0;
        FUN_004136d0(*(void **)(param_1 + 0x1ac),s_raceMusic_008039b0);
      }
      *(undefined2 *)(param_1 + 0x22e) = 1;
      DAT_0080a00a = 0xf0;
      FUN_00422e70(0x140,0xf0);
      return;
    }
    goto LAB_00424967;
  }
  DVar6 = GetTickCount();
  *(DWORD *)(param_1 + 0x238) = DVar6;
  if (*(int *)(param_1 + 0x1d8) == 0) {
    iVar7 = *(int *)(param_1 + 0x1c0);
    if ((11810.0 < *(float *)(iVar7 + 4)) &&
       (*(float *)(*(int *)(param_1 + 0x1d4) + 4) <= *(float *)(iVar7 + 4))) {
      *(int *)(param_1 + 0x1d8) = iVar7;
      if (PTR_s_stingera_00803528 != (undefined *)0x0) {
        FUN_0044c2a0(*(void **)(param_1 + 0x1ac),PTR_s_stingera_00803528,-1,0,0,1,0,0x70,0xffff,0,0)
        ;
      }
      OutputDebugStringA(&DAT_008002d0);
      OutputDebugStringA(s_Barbie_has_crossed_the_finish_li_0080398c);
      OutputDebugStringA(&DAT_008002d0);
    }
    iVar7 = *(int *)(param_1 + 0x1d4);
    if ((11810.0 < *(float *)(iVar7 + 4)) &&
       (*(float *)(*(int *)(param_1 + 0x1c0) + 4) < *(float *)(iVar7 + 4))) {
      *(int *)(param_1 + 0x1d8) = iVar7;
      OutputDebugStringA(&DAT_008002d0);
      OutputDebugStringA(s_Friend_has_crossed_the_finish_li_00803968);
      OutputDebugStringA(&DAT_008002d0);
    }
  }
  piVar1 = (int *)(param_1 + -0xc);
  FUN_00425800(piVar1,*(short *)(param_1 + 0x240));
  if (0x2d00 < iVar5) {
    if (0x2eea < iVar5) {
      if ((*(int *)(*(int *)(param_1 + 0x1c0) + 0xd8) == 2) &&
         (iVar7 = (**(code **)(*(int *)(*(int *)(param_1 + 0x1c0) + 0xc4) + 0x10))(), 4 < iVar7)) {
        sVar4 = 1;
        (**(code **)(*(int *)(*(int *)(param_1 + 0x1c0) + 0xc4) + 0x18))();
        (**(code **)(*(int *)(*(int *)(param_1 + 0x1c4) + 0xc4) + 0x18))();
        (**(code **)(*(int *)(*(int *)(param_1 + 0x1c0) + 0xc4) + 4))(3);
        (**(code **)(*(int *)(*(int *)(param_1 + 0x1c4) + 0xc4) + 4))(3,1);
        if (*(short *)(param_1 + 0x234) != 0) {
          (**(code **)(*(int *)(*(int *)(param_1 + 0x1c8) + 0xc4) + 0x18))(1);
          (**(code **)(*(int *)(*(int *)(param_1 + 0x1c8) + 0xc4) + 4))(3,1);
        }
        if (*(char **)(param_1 + 0x21c) != (char *)0x0) {
          FUN_0044c510(*(void **)(param_1 + 0x1ac),*(char **)(param_1 + 0x21c));
        }
        *(undefined4 *)(param_1 + 0x21c) = 0;
        FUN_0044c2a0(*(void **)(param_1 + 0x1ac),PTR_s_stops_008034f8,-1,0,0,1,0,0x70,0xffff,0,0);
        *(short *)(param_1 + 0x240) = 0x2f80 - sVar4;
        iVar7 = *(int *)(param_1 + 0x1d4);
        if ((*(float *)(*(int *)(param_1 + 0x1c0) + 4) - 320.0 < *(float *)(iVar7 + 4)) &&
           (*(int *)(iVar7 + 0xd8) == 2)) {
          (**(code **)(*(int *)(iVar7 + 0x1c) + 8))((float)(int)(short)(0x2f80 - sVar4),0,0);
          (**(code **)(*(int *)(*(int *)(param_1 + 0x1d4) + 0xc4) + 4))(3,1);
          if (*(char **)(param_1 + 0x220) != (char *)0x0) {
            FUN_0044c510(*(void **)(param_1 + 0x1ac),*(char **)(param_1 + 0x220));
          }
          *(undefined4 *)(param_1 + 0x220) = 0;
          if (*(short *)(param_1 + 0x274) != 0) {
            FUN_0044c2a0(*(void **)(param_1 + 0x1ac),PTR_s_cstops_00803508,-1,0,0,1,0,
                         (short)DAT_0080a098,0xffff,0,0);
          }
          OutputDebugStringA(&DAT_008002d0);
          OutputDebugStringA(s_stopping_competitor___because_ho_00803940);
          OutputDebugStringA(&DAT_008002d0);
          return;
        }
        (**(code **)(*(int *)(iVar7 + 0xc4) + 0x18))(1);
        (**(code **)(*piVar1 + 0x14))(2);
      }
      if (*(int *)(*(int *)(param_1 + 0x1c0) + 0xd8) == 3) {
        iVar8 = (**(code **)(*(int *)(*(int *)(param_1 + 0x1c0) + 0xc4) + 0x10))();
        iVar7 = *(int *)(*(int *)(param_1 + 0x1c0) + 0xc4);
        if (iVar8 < 8) {
          iVar7 = (**(code **)(iVar7 + 0x10))();
          if (iVar7 < 4) {
            *(short *)(param_1 + 0x240) = 0x2fb2 - (short)lVar15;
            (**(code **)(**(int **)(param_1 + 0x88) + 8))();
            iVar7 = *(short *)(param_1 + 0x240) + 0x32;
          }
          else {
            if (*(short *)(param_1 + 0x240) < 0x47) goto LAB_00424e2a;
            *(undefined2 *)(param_1 + 0x240) = 0x46;
            (**(code **)(**(int **)(param_1 + 0x88) + 8))();
            iVar7 = *(short *)(param_1 + 0x240) + 100;
          }
          FUN_00426ac0(piVar1,(double)iVar7);
        }
        else {
          iVar7 = (**(code **)(iVar7 + 0x10))();
          if (iVar7 == 8) {
            FUN_0044c2a0(*(void **)(param_1 + 0x1ac),PTR_DAT_00803510,-1,0,0,1,0,0x70,0xffff,0,0);
          }
          if (*(short *)(param_1 + 0x240) != 0) {
            *(undefined2 *)(param_1 + 0x240) = 0;
            FUN_00426a80(piVar1,0,0);
          }
        }
      }
    }
LAB_00424e2a:
    if ((iVar5 < 0x2f04) || (*(short *)(param_1 + 0x22c) != 0)) {
      if (*(short *)(param_1 + 0x240) == 0) {
        return;
      }
      dVar3 = (double)(int)*(short *)(param_1 + 0x240);
      FUN_00426a80(piVar1,SUB84(dVar3,0),(int)((ulonglong)dVar3 >> 0x20));
      if (*(float *)(*(int *)(param_1 + 0x1d4) + 0x2c) * 1000.0 != 0.0) {
        (**(code **)(*(int *)(*(int *)(param_1 + 0x1d4) + 0x1c) + 8))();
      }
      if (*(int *)(param_1 + 0x21c) == 0) {
        pcVar12 = (char *)0x0;
      }
      else {
        sVar4 = *(short *)(param_1 + 0x240);
        if (sVar4 < 200) {
          pcVar12 = (&PTR_s_sand08_008034d8)[*(int *)(param_1 + 0x1f0)];
        }
        else if (sVar4 < 0xfa) {
          pcVar12 = (&PTR_s_sand10_008034e0)[*(int *)(param_1 + 0x1f0)];
        }
        else if (sVar4 < 300) {
          pcVar12 = (&PTR_s_sand12_008034e8)[*(int *)(param_1 + 0x1f0)];
        }
        else {
          pcVar12 = (&PTR_s_sand15_008034f0)[*(int *)(param_1 + 0x1f0)];
        }
      }
      pcVar2 = *(char **)(param_1 + 0x21c);
      if (pcVar12 == pcVar2) {
        return;
      }
      if (pcVar2 != (char *)0x0) {
        FUN_0044c510(*(void **)(param_1 + 0x1ac),pcVar2);
      }
      *(char **)(param_1 + 0x21c) = pcVar12;
      FUN_0044c2a0(*(void **)(param_1 + 0x1ac),pcVar12,-1,0,0,0,0,0x70,0xffff,0,0);
      return;
    }
    if ((iVar5 < 0x2f4f) || (*(short *)(param_1 + 0x240) < 0x46)) {
      if ((iVar5 < 0x2f77) || (*(short *)(param_1 + 0x240) < 0x19)) goto LAB_00424e90;
      *(undefined2 *)(param_1 + 0x240) = 1;
      uVar9 = 0x3ff00000;
    }
    else {
      *(undefined2 *)(param_1 + 0x240) = 0x19;
      uVar9 = 0x40390000;
    }
    FUN_00426a80(piVar1,0,uVar9);
LAB_00424e90:
    if ((*(float *)(*(int *)(param_1 + 0x1c0) + 0x2c) * 1000.0 == 0.0) &&
       (*(float *)(*(int *)(param_1 + 0x1d4) + 0x2c) * 1000.0 == 0.0)) {
      *(undefined2 *)(param_1 + 0x22c) = 1;
      *(undefined4 *)(param_1 + 0x23c) = *(undefined4 *)(param_1 + 0x238);
      if (*(int *)(*(int *)(param_1 + 0xe0) + 0x48) != 0) {
        iVar5 = **(int **)(*(int *)(param_1 + 0x1ac) + 0x188);
        if (*(int *)(param_1 + 0x1f0) == 1) {
          (**(code **)(iVar5 + 0x14))();
          FUN_0041d750((int)piVar1);
          return;
        }
        (**(code **)(iVar5 + 0x14))();
        FUN_0041d750((int)piVar1);
        return;
      }
    }
    return;
  }
  if (((*(int *)(param_1 + 0x1f0) == 0) && (*(short *)(param_1 + 0x250) < 3)) &&
     (uVar10 = FUN_007dde82(), (int)uVar10 % 10000 == 0)) {
    if ((((*(byte *)(param_1 + 0x238) & 1) != 0) && (*(short *)(param_1 + 0x274) != 0)) &&
       (PTR_s_gulls_0080352c != (undefined *)0x0)) {
      FUN_0044c2a0(*(void **)(param_1 + 0x1ac),PTR_s_gulls_0080352c,-1,0,0,1,0,0x70,0xffff,0,0);
    }
    *(short *)(param_1 + 0x250) = *(short *)(param_1 + 0x250) + 1;
  }
  (**(code **)(*DAT_0080a48c + 8))(auStack_18,&stack0xffffffdc);
  iVar5 = *(int *)(*(int *)(param_1 + 0x1ac) + 0x268);
  if (((iVar5 == 2) &&
      (uVar10 = (int)unaff_SI - (int)DAT_0080a00a >> 0x1f,
      0x32 < (int)(((int)unaff_SI - (int)DAT_0080a00a ^ uVar10) - uVar10))) ||
     ((iVar5 != 2 && ((*(int *)(param_1 + 0x1b4) == 0 || (*(int *)(param_1 + 0x1b8) == 0)))))) {
    if (iVar5 == 2) {
      if (DAT_0080a00a <= unaff_SI) {
LAB_00425187:
        if (unaff_SI <= DAT_0080a00a) {
          if (iVar5 == 2) goto LAB_004251d9;
          goto LAB_00425191;
        }
LAB_0042519b:
        if (iVar5 != 2) {
          if ((uint)(*(int *)(param_1 + 0x238) - *(int *)(param_1 + 0x23c)) < 0xc9) {
            return;
          }
          *(int *)(param_1 + 0x23c) = *(int *)(param_1 + 0x238);
        }
        sVar4 = *(short *)(param_1 + 0x240);
        if (0x96 < sVar4) goto LAB_004251cf;
        goto LAB_004251d9;
      }
    }
    else if (*(int *)(param_1 + 0x1b4) != 0) {
      if (iVar5 == 2) goto LAB_00425187;
LAB_00425191:
      if (*(int *)(param_1 + 0x1b8) != 0) goto LAB_004251d9;
      goto LAB_0042519b;
    }
    if (iVar5 != 2) {
      if ((uint)(*(int *)(param_1 + 0x238) - *(int *)(param_1 + 0x23c)) < 0xc9) {
        return;
      }
      *(int *)(param_1 + 0x23c) = *(int *)(param_1 + 0x238);
    }
    sVar4 = *(short *)(param_1 + 0x240);
    if (sVar4 < 300) {
      sVar4 = sVar4 + 10;
      goto LAB_004251d2;
    }
    sVar4 = FUN_00425ef0(sVar4);
    if (sVar4 != 0) {
      *(undefined2 *)(param_1 + 0x240) = 0x104;
    }
  }
  else {
    sVar4 = FUN_00425ef0(*(short *)(param_1 + 0x240));
    if (sVar4 == 0) {
      uVar9 = FUN_00426000();
      if ((short)uVar9 == 0) {
        return;
      }
      sVar4 = *(short *)(param_1 + 0x240);
      if (sVar4 < 0x97) {
        sVar4 = sVar4 + 10;
      }
      else {
LAB_004251cf:
        sVar4 = sVar4 + -10;
      }
LAB_004251d2:
      *(short *)(param_1 + 0x240) = sVar4;
    }
    else {
      *(undefined2 *)(param_1 + 0x240) = 0x104;
    }
  }
LAB_004251d9:
  sVar4 = *(short *)(param_1 + 0x240);
  if (sVar4 < 200) {
    pcVar12 = (&PTR_s_sand08_008034d8)[*(int *)(param_1 + 0x1f0)];
    if (*(int *)(param_1 + 0x248) != 8) {
      *(undefined4 *)(param_1 + 0x248) = 8;
      (**(code **)(*piVar1 + 0x18))();
    }
  }
  else {
    if (sVar4 < 0xfa) {
      pcVar12 = (&PTR_s_sand10_008034e0)[*(int *)(param_1 + 0x1f0)];
      if (*(int *)(param_1 + 0x248) == 10) goto LAB_004252ef;
      *(undefined4 *)(param_1 + 0x248) = 10;
      iVar5 = *piVar1;
    }
    else if (sVar4 < 300) {
      pcVar12 = (&PTR_s_sand12_008034e8)[*(int *)(param_1 + 0x1f0)];
      if (*(int *)(param_1 + 0x248) == 0xc) goto LAB_004252ef;
      *(undefined4 *)(param_1 + 0x248) = 0xc;
      iVar5 = *piVar1;
    }
    else {
      pcVar12 = (&PTR_s_sand15_008034f0)[*(int *)(param_1 + 0x1f0)];
      if (*(int *)(param_1 + 0x248) == 0xf) goto LAB_004252ef;
      *(undefined4 *)(param_1 + 0x248) = 0xf;
      iVar5 = *piVar1;
    }
    (**(code **)(iVar5 + 0x18))();
  }
LAB_004252ef:
  pcVar2 = *(char **)(param_1 + 0x21c);
  if (pcVar12 != pcVar2) {
    if (pcVar2 != (char *)0x0) {
      FUN_0044c510(*(void **)(param_1 + 0x1ac),pcVar2);
    }
    *(char **)(param_1 + 0x21c) = pcVar12;
    FUN_0044c2a0(*(void **)(param_1 + 0x1ac),pcVar12,-1,0,0,0,1,0x70,0xffff,0,0);
  }
  FUN_00426a80(piVar1,SUB84((double)(int)*(short *)(param_1 + 0x240),0),
               (int)((ulonglong)(double)(int)*(short *)(param_1 + 0x240) >> 0x20));
  FUN_00422e70(sStack_20,0xf0);
  DAT_0080a00a = 0xf0;
  return;
}


