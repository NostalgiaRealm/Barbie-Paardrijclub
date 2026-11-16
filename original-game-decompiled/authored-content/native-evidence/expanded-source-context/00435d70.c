
void __fastcall FUN_00435d70(int param_1)

{
  void *this;
  undefined4 *puVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  bool bVar9;
  char *pcVar10;
  int iVar11;
  int local_94;
  undefined4 uStack_90;
  int local_8c;
  uint local_88;
  CHAR local_84 [132];
  
  FUN_0041cac0(param_1);
  if (DAT_0080a300 != 0) {
    *(int *)(param_1 + 0x3b8) = DAT_0080a300;
    return;
  }
  if (*(int *)(param_1 + 0x3b8) != 0) {
    *(undefined4 *)(param_1 + 0x3b8) = 0;
    if (*(short *)(param_1 + 0x324) != 0) {
      *(undefined2 *)(param_1 + 0x3ac) = 0;
      FUN_00439a10(param_1 + -0xc);
    }
    if (DAT_0080477c != 0) {
      if (*(int *)(*(int *)(param_1 + 0x1ac) + 0x3d0) == 4) {
        *(undefined4 *)(param_1 + 0x3a4) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x3a4) =
             *(undefined4 *)(&DAT_007f3f84 + *(int *)(param_1 + 0x3f4) * 4);
      }
      pcVar10 = (&PTR_DAT_00805094)[*(int *)(param_1 + 0x3a4)];
      if (*(char **)(param_1 + 0x4ac) != (char *)0x0) {
        FUN_0044c510(*(void **)(param_1 + 0x1ac),*(char **)(param_1 + 0x4ac));
        *(undefined4 *)(param_1 + 0x4ac) = 0;
      }
      *(char **)(param_1 + 0x4ac) = pcVar10;
      FUN_0044c2a0(*(void **)(param_1 + 0x1ac),pcVar10,-1,0,0,0,1,0x28,0xffff,0,0);
    }
  }
  if (*(short *)(*(int *)(param_1 + 0x1ac) + 0x3fa) != 0) {
    *(undefined2 *)(*(int *)(param_1 + 0x1ac) + 0x3fc) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x1ac) + 0x3fe) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x1ac) + 0x3fa) = 0;
    FUN_00439a10(param_1 + -0xc);
  }
  if ((*(short *)(*(int *)(param_1 + 0x1ac) + 0x3fc) != 0) ||
     (*(short *)(*(int *)(param_1 + 0x1ac) + 0x3fe) != 0)) {
    FUN_004331e0((int *)(param_1 + -0xc));
    return;
  }
  piVar8 = (int *)(param_1 + -0xc);
  local_8c = *(int *)(*(int *)(*(int *)(param_1 + 0x318) + 0xf0) + 0x374);
  local_94 = *(int *)(*(int *)(*(int *)(param_1 + 0x2c8) + 0xf0) + 0x374);
  uVar4 = FUN_00437260((int)piVar8);
  local_88 = uVar4;
  DAT_0080a110 = GetTickCount();
  if ((DAT_0080a12e & 1) == 0) {
    DAT_0080a12e = DAT_0080a12e | 1;
    DAT_0080a128 = DAT_0080a110;
  }
  if (*(short *)(param_1 + 0x324) == 0) {
    if ((300000 < DAT_0080a110 - *(int *)(param_1 + 0x1bc)) && (DAT_0080a0e4 == 0)) {
      uVar4 = FUN_007dde82();
      uVar4 = uVar4 & 0x80000001;
      bVar9 = uVar4 == 0;
      if ((int)uVar4 < 0) {
        bVar9 = (uVar4 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if (bVar9) {
        pcVar10 = s_db0516_00804720;
      }
      else {
        pcVar10 = s_db0598_00805718;
      }
      FUN_0041d190(piVar8,pcVar10);
      *(DWORD *)(param_1 + 0x1bc) = DAT_0080a110;
    }
    if (*(int *)(*(int *)(param_1 + 0x1ac) + 0x3d0) == 5) {
      FUN_00443930(piVar8);
    }
    puVar1 = *(undefined4 **)(param_1 + 0x774);
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
    if (puVar1[0x3e] == 0) {
      return;
    }
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    *(undefined4 *)(param_1 + 0x774) = 0;
    FUN_0041d250(piVar8,s_db04060_00805710);
    sVar2 = FUN_0041d120(piVar8,0x18);
    if (sVar2 != 0) {
      return;
    }
    if (*(int *)(*(int *)(param_1 + 0x1ac) + 0x3d0) != 5) {
      return;
    }
    FUN_0041d230(piVar8,s_db04064_00805708);
    return;
  }
  iVar11 = *(int *)(param_1 + 0x3f4);
  if (((iVar11 == 0) || (iVar11 == 3)) || (iVar11 == 5)) {
    FUN_00437030((int)piVar8);
  }
  if (*(int *)(param_1 + 0x3f4) == 0) {
    if (uVar4 == 0x36) {
      if (*(short *)(param_1 + 0x332) != 0) {
        FUN_0041a620((void *)(*(int *)(param_1 + 0x2c8) + 0x14),0xa6);
        *(undefined2 *)(param_1 + 0x332) = 0;
        return;
      }
    }
    else if ((uVar4 == 100) && (*(short *)(param_1 + 0x330) != 0)) {
      FUN_0041a620((void *)(*(int *)(param_1 + 0x2c8) + 0x14),0xac);
      *(undefined2 *)(param_1 + 0x330) = 0;
      return;
    }
  }
  else if (((*(int *)(param_1 + 0x3f4) == 2) && (uVar4 == 0x39)) &&
          (*(short *)(param_1 + 0x334) != 0)) {
    FUN_0041a620((void *)(*(int *)(param_1 + 0x2c8) + 0x14),0x73);
    *(undefined2 *)(param_1 + 0x334) = 0;
    return;
  }
  if (*(int *)(param_1 + 0x3c8) != 0) {
    if ((*(short *)(param_1 + 0x3c6) == 0) || (uVar4 < 0xe7)) {
      if ((*(short *)(param_1 + 0x3c4) == 0) &&
         (((*(short *)(param_1 + 0x3c6) == 0 && (0xa6 < uVar4)) && (uVar4 < 0xb4)))) {
        FUN_007de09e(local_84,(byte *)s_DEER!_%d_008056fc);
        OutputDebugStringA(&DAT_008002d0);
        OutputDebugStringA(local_84);
        OutputDebugStringA(&DAT_008002d0);
        *(undefined2 *)(*(int *)(param_1 + 0x3c8) + 8) = 1;
        *(undefined2 *)(param_1 + 0x3c6) = 1;
      }
    }
    else {
      *(undefined2 *)(*(int *)(param_1 + 0x3c8) + 8) = 0;
      _SmackGoto@8(**(undefined4 **)(param_1 + 0x3c8),1);
      *(undefined2 *)(param_1 + 0x3c6) = 0;
      *(undefined2 *)(param_1 + 0x3c4) = 1;
    }
  }
  if (((*(int *)(param_1 + 0x3f4) == 7) && (0x8c < uVar4)) &&
     ((uVar4 < 0x96 && (*(short *)(param_1 + 0x3e0) == 0)))) {
    FUN_00437660((int)piVar8);
  }
  if (((*(int *)(param_1 + 0x3f4) == 1) && (0x50 < uVar4)) &&
     ((uVar4 < 0x59 && (*(short *)(param_1 + 0x3e0) == 0)))) {
    FUN_0041a620((void *)(*(int *)(param_1 + 0x2c8) + 0x14),0x5f);
    FUN_004331e0(piVar8);
    return;
  }
  if ((DAT_0080a12e & 2) == 0) {
    DAT_0080a12e = DAT_0080a12e | 2;
    DAT_0080a108 = *(int *)(param_1 + 0x3d4);
  }
  if (*(int *)(param_1 + 0x3d4) == DAT_0080a108) {
    DAT_0080a138 = DAT_0080a138 + 1;
    if (5 < DAT_0080a138) {
      if (*(int *)(param_1 + 0x3f4) == 0) {
        if (((0x2e9 < uVar4) && (uVar4 < 0x2ee)) && (*(int *)(param_1 + 0x3d4) == 2)) {
          FUN_0041a620((void *)(*(int *)(param_1 + 0x2c8) + 0x14),0x319);
          *(undefined2 *)(param_1 + 0x336) = 1;
          return;
        }
      }
      else if (*(int *)(param_1 + 0x3f4) == 4) {
        if (((uVar4 < 0x322) || (0x33e < uVar4)) || (*(int *)(param_1 + 0x3d4) != 2)) {
          if (((*(short *)(*(int *)(param_1 + 0x1ac) + 0x36a) == 0) || (local_94 < 0x376)) ||
             ((0x38c < local_94 || (*(int *)(param_1 + 0x3d4) != 0)))) {
            if (((*(short *)(*(int *)(param_1 + 0x1ac) + 0x368) == 0) || (uVar4 < 0x15f)) ||
               ((0x17b < uVar4 || (*(int *)(param_1 + 0x3d4) != 0)))) {
              if ((local_94 < 0x159) || (local_94 < 0x370)) {
                DAT_0080a138 = 0;
              }
              goto LAB_0043635b;
            }
            *(undefined4 *)(param_1 + 0x3f8) = 6;
          }
          else {
            *(undefined4 *)(param_1 + 0x3f8) = 1;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x3f8) = 2;
          if (*(int *)(*(int *)(param_1 + 0x1ac) + 0x330) == 0) {
            *(undefined4 *)(param_1 + 0x3fc) = 0x3a;
            FUN_00437e10(piVar8);
            local_94 = 0;
            local_8c = 0;
            goto LAB_0043635b;
          }
          *(undefined2 *)(param_1 + 0x334) = 1;
        }
        *(undefined4 *)(param_1 + 0x3fc) = 0;
        FUN_00437e10(piVar8);
        local_94 = 0;
        local_8c = 0;
      }
    }
  }
  else {
    DAT_0080a138 = 0;
    DAT_0080a108 = *(int *)(param_1 + 0x3d4);
  }
LAB_0043635b:
  if (((*(short *)(*(int *)(param_1 + 0x2c8) + 0x102) != 0) ||
      ((iVar11 = *(int *)(param_1 + 0x3f4), iVar11 == 0 && (uVar4 == 0x315)))) ||
     ((iVar11 == 4 && ((uVar4 == 0x445 && (*(short *)(param_1 + 0x336) == 0)))))) {
    FUN_00437bd0(piVar8);
    return;
  }
  if (*(int *)(param_1 + 0x314) == 0) {
    iVar5 = *(int *)(*(int *)(param_1 + 0x1ac) + 0x3d0);
    if ((iVar5 != 0x11) && (true)) {
      switch(iVar5) {
      case 0:
        if (((*(int *)(*(int *)(param_1 + 0x1ac) + 0x3d4) == 5) && (iVar11 == 5)) &&
           ((0x1c7 < local_94 && (local_94 < 0x1d1)))) {
          FUN_004394e0(piVar8,s_Sparkle_008056f4);
          *(undefined2 *)(*(int *)(param_1 + 0x314) + 0xfe) = 0;
          FUN_0041a620((void *)(*(int *)(param_1 + 0x2c8) + 0x14),0x1de);
          *(undefined2 *)(*(int *)(param_1 + 0x2c8) + 0xfe) = 1;
        }
        break;
      case 2:
        if (((iVar11 == 0) && (0x293 < local_94)) &&
           ((local_94 < 0x2b3 && (*(short *)(param_1 + 0x71e) == 0)))) {
          FUN_004394e0(piVar8,s_HoofPrints_008056e8);
          uVar4 = 0x2be;
          *(undefined2 *)(*(int *)(param_1 + 0x314) + 0xfe) = 0;
LAB_0043668f:
          FUN_0041a620((void *)(*(int *)(param_1 + 0x2c8) + 0x14),uVar4);
          *(undefined2 *)(*(int *)(param_1 + 0x2c8) + 0xfe) = 1;
        }
        else if ((((iVar11 == 4) && (0x274 < local_94)) && (local_94 < 0x292)) &&
                (*(short *)(param_1 + 0x71c) == 0)) {
          FUN_004394e0(piVar8,s_HoofPrints_008056e8);
          *(undefined2 *)(*(int *)(param_1 + 0x314) + 0xfe) = 0;
          FUN_0041a620((void *)(*(int *)(param_1 + 0x2c8) + 0x14),0x29d);
          *(undefined2 *)(*(int *)(param_1 + 0x2c8) + 0xfe) = 1;
        }
        else if ((((iVar11 == 5) && (0x1cc < local_94)) && (local_94 < 0x1e3)) &&
                (*(short *)(param_1 + 0x720) == 0)) {
          FUN_004394e0(piVar8,s_HoofPrints_008056e8);
          *(undefined2 *)(*(int *)(param_1 + 0x314) + 0xfe) = 0;
          FUN_0041a620((void *)(*(int *)(param_1 + 0x2c8) + 0x14),0x1e4);
          *(undefined2 *)(*(int *)(param_1 + 0x2c8) + 0xfe) = 1;
        }
        break;
      case 3:
        if (((iVar11 == 4) && (0x34a < local_94)) && (local_94 < 0x3a0)) {
          FUN_004394e0(piVar8,s_Cottage_008056e0);
          uVar4 = 0x3a1;
          *(undefined2 *)(*(int *)(param_1 + 0x314) + 0xfe) = 0;
          goto LAB_0043668f;
        }
        break;
      case 0xc:
        if (((iVar11 == 3) && (0x32 < local_94)) && (local_94 < 0x6e)) {
          FUN_004394e0(piVar8,s_HorseShoe_008056bc);
          uVar4 = 0x79;
          *(undefined2 *)(*(int *)(param_1 + 0x314) + 0xfe) = 0;
          goto LAB_0043668f;
        }
        break;
      case 0xd:
        if (((iVar11 == 0) && (0xee < local_94)) && (local_94 < 0x104)) {
          FUN_004394e0(piVar8,s_FallenBird_008056d4);
          *(undefined2 *)(*(int *)(param_1 + 0x314) + 0xfe) = 0;
          FUN_0041a620((void *)(*(int *)(param_1 + 0x2c8) + 0x14),0x10f);
          *(undefined2 *)(*(int *)(param_1 + 0x2c8) + 0xfe) = 1;
        }
        break;
      case 0xe:
        if (((iVar11 == 4) && (0x210 < local_94)) && (local_94 < 0x22e)) {
          FUN_004394e0(piVar8,s_Branches_008056c8);
          *(undefined2 *)(*(int *)(param_1 + 0x314) + 0xfe) = 0;
          FUN_0041a620((void *)(*(int *)(param_1 + 0x2c8) + 0x14),0x239);
          *(undefined2 *)(*(int *)(param_1 + 0x2c8) + 0xfe) = 1;
        }
      }
    }
  }
  if (*(int *)(param_1 + 0x314) == 0) {
    if (*(short *)(param_1 + 0x32e) == 0) {
      iVar6 = 0;
      iVar11 = *(int *)(*(int *)(*(int *)(param_1 + 0x2c8) + 0xf0) + 0x374);
      iVar5 = *(int *)(param_1 + 0x3f4) * 0xc;
      do {
        if ((*(int *)(&DAT_007f3e1c + iVar5) <= iVar11) &&
           (iVar11 < *(int *)(&DAT_007f3e7c + iVar5))) {
          if ((iVar11 != 0x78) || ((*(int *)(param_1 + 0x3f4) != 3 || (iVar6 != 0)))) {
            *(int *)(param_1 + 0x3dc) = iVar6;
            *(undefined2 *)(param_1 + 0x32e) = 1;
          }
          break;
        }
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 4;
      } while (iVar6 < 3);
      goto LAB_00436758;
    }
LAB_00436761:
    FUN_004376d0((void *)(param_1 + -0xc));
  }
  else {
    if (*(short *)(*(int *)(param_1 + 0x314) + 0x102) != 0) {
      *(undefined2 *)(*(int *)(param_1 + 0x2c8) + 0xfe) = 0;
      *(undefined4 *)(param_1 + 0x318) = *(undefined4 *)(param_1 + 0x2c8);
      if (*(int *)(param_1 + 0x314) != 0) {
        (*(code *)**(undefined4 **)(*(int *)(param_1 + 0x314) + 0x14))(1);
      }
      *(undefined4 *)(param_1 + 0x314) = 0;
    }
LAB_00436758:
    if (*(short *)(param_1 + 0x32e) != 0) goto LAB_00436761;
  }
  DAT_0080a11c = GetTickCount();
  if ((DAT_0080a12e & 4) == 0) {
    DAT_0080a12e = DAT_0080a12e | 4;
    DAT_0080a130 = DAT_0080a11c;
  }
  if (*(short *)(param_1 + 0x3e0) != 0) {
    this = (void *)(param_1 + -0xc);
    FUN_004372f0(this,1,0);
    if (DAT_0080a0ee == 0) {
      *(undefined2 *)(*(int *)(param_1 + 0x318) + 0x11c) = *(undefined2 *)(param_1 + 0x31c);
      *(short *)(*(int *)(param_1 + 0x318) + 0x12) = (*(short *)(param_1 + 0x31c) + -0x28) * 3;
    }
    FUN_00439a70((int)this);
    if (DAT_0080a11c - DAT_0080a130 < 100) {
      return;
    }
    DAT_0080a130 = DAT_0080a11c;
    switch(*(undefined4 *)(param_1 + 0x3e4)) {
    case 0:
      *(short *)(param_1 + 0x31e) = *(short *)(param_1 + 0x31e) + 8;
      *(undefined4 *)(param_1 + 0x3e4) = 1;
      break;
    case 1:
      if (*(short *)(param_1 + 0x31e) < 9) {
        *(undefined4 *)(param_1 + 0x3e4) = 2;
      }
      else {
        *(short *)(param_1 + 0x31e) = *(short *)(param_1 + 0x31e) + -8;
      }
      break;
    case 2:
      if (*(short *)(param_1 + 0x31e) < 0x30) {
        *(short *)(param_1 + 0x31e) = *(short *)(param_1 + 0x31e) + 8;
      }
      else {
        *(undefined4 *)(param_1 + 0x3e4) = 3;
      }
      break;
    case 3:
      *(undefined2 *)(param_1 + 0x31e) = 0x28;
      *(undefined2 *)(param_1 + 0x3e0) = 0;
      FUN_00439a10((int)this);
      OutputDebugStringA(&DAT_008002d0);
      OutputDebugStringA(s_Done_Jumping_008056ac);
      OutputDebugStringA(&DAT_008002d0);
    }
    if (DAT_0080a0ee != 0) {
      return;
    }
    *(undefined2 *)(*(int *)(param_1 + 0x318) + 0x11e) = *(undefined2 *)(param_1 + 0x31e);
    return;
  }
  uVar4 = *(uint *)(*(int *)(param_1 + 0x2c8) + 0x104);
  if (*(int *)(*(int *)(param_1 + 0x1ac) + 0x268) == 1) {
    if ((((*(short *)(param_1 + 0x3ec) != 0) || (*(short *)(param_1 + 0x3ee) != 0)) ||
        (*(short *)(param_1 + 0x3ea) != 0)) || (*(short *)(param_1 + 1000) != 0)) {
      if (DAT_0080a128 - DAT_0080a110 < 0x65) {
        return;
      }
      DAT_0080a128 = DAT_0080a110;
      if (*(short *)(param_1 + 0x3ec) == 0) {
        if ((*(short *)(param_1 + 0x3ee) != 0) && (*(short *)(param_1 + 0x31c) < 0x50)) {
          sVar2 = *(short *)(param_1 + 0x31c) + 1;
          *(short *)(param_1 + 0x31c) = sVar2;
          goto joined_r0x0043698a;
        }
      }
      else if (0 < *(short *)(param_1 + 0x31c)) {
        sVar2 = *(short *)(param_1 + 0x31c) + -1;
        *(short *)(param_1 + 0x31c) = sVar2;
joined_r0x0043698a:
        if (DAT_0080a0ee == 0) {
          *(short *)(*(int *)(param_1 + 0x318) + 0x11c) = sVar2;
          *(short *)(*(int *)(param_1 + 0x318) + 0x12) = (*(short *)(param_1 + 0x31c) + -0x28) * 3;
        }
      }
      if (*(short *)(param_1 + 0x3ea) == 0) {
        if (*(short *)(param_1 + 1000) != 0) {
          uVar4 = FUN_0041a9d0(*(int *)(param_1 + 0x318) + 0x14);
        }
      }
      else {
        uVar4 = FUN_0041aa00(*(int *)(param_1 + 0x318) + 0x14);
      }
    }
  }
  else {
    (**(code **)(*DAT_0080a48c + 8))(&uStack_90,&local_94);
    sVar2 = (short)local_94;
    if (DAT_008050ac != 0) {
      if (sVar2 + -100 < 10) {
        local_94 = 0x6e;
      }
      else if (0x1d6 < sVar2 + 100) {
        local_94 = 0x212;
      }
      sVar2 = (short)local_94;
      if ((short)uStack_90 + -300 < 10) {
        uStack_90 = 0x136;
      }
      else if (0x1d6 < (short)uStack_90 + 300) {
        uStack_90 = 0x14a;
      }
      DAT_008050ac = 0;
    }
    if ((DAT_0080a12e & 8) == 0) {
      DAT_0080a12e = DAT_0080a12e | 8;
      DAT_0080a124 = sVar2;
    }
    iVar11 = *(int *)(*(int *)(param_1 + 0x1ac) + 0x268);
    if (((iVar11 == 2) &&
        (uVar7 = (int)sVar2 - (int)DAT_0080a124 >> 0x1f,
        100 < (int)(((int)sVar2 - (int)DAT_0080a124 ^ uVar7) - uVar7))) ||
       ((iVar11 == 0 && ((*(int *)(param_1 + 0x1b4) == 0 || (*(int *)(param_1 + 0x1b8) == 0)))))) {
      if (iVar11 == 2) {
        iVar11 = *(int *)(param_1 + 0x318);
        if (sVar2 < DAT_0080a124) {
          uVar4 = FUN_0041aa00(iVar11 + 0x14);
        }
        else {
LAB_00436b34:
          uVar4 = FUN_0041a9d0(iVar11 + 0x14);
        }
      }
      else if (iVar11 == 0) {
        if (DAT_0080a110 - DAT_0080a128 < 0xc9) {
          return;
        }
        DAT_0080a128 = DAT_0080a110;
        iVar11 = *(int *)(param_1 + 0x318);
        if (*(int *)(param_1 + 0x1b4) != 0) goto LAB_00436b34;
        uVar4 = FUN_0041aa00(iVar11 + 0x14);
      }
      local_94 = 0xf0;
      FUN_00422e70((short)uStack_90,0xf0);
      DAT_0080a124 = (short)local_94;
    }
  }
  if (uVar4 < 4) {
    iVar11 = 0;
  }
  else if (uVar4 < 7) {
    iVar11 = 1;
  }
  else if (uVar4 < 10) {
    iVar11 = 2;
  }
  else if (uVar4 < 0xf) {
    iVar11 = 3;
  }
  else {
    iVar11 = 4;
  }
  FUN_004399c0((void *)(param_1 + -0xc),iVar11);
  if (*(int *)(*(int *)(param_1 + 0x1ac) + 0x268) == 1) {
    if (*(short *)(param_1 + 0x3ec) == 0) {
      if (*(short *)(param_1 + 0x3ee) == 0) {
        iVar11 = 1;
      }
      else {
        iVar11 = 2;
      }
    }
    else {
      iVar11 = 0;
    }
  }
  else {
    (**(code **)(*DAT_0080a48c + 8))(&local_94,&uStack_90);
    sVar2 = (short)local_94;
    if ((DAT_0080a12e & 0x10) == 0) {
      DAT_0080a12e = DAT_0080a12e | 0x10;
      DAT_0080a10c = sVar2;
    }
    if ((DAT_0080a12e & 0x20) == 0) {
      DAT_0080a12e = DAT_0080a12e | 0x20;
      DAT_0080a12c = sVar2;
    }
    uVar4 = (int)sVar2 - (int)DAT_0080a12c >> 0x1f;
    if (2 < (int)(((int)sVar2 - (int)DAT_0080a12c ^ uVar4) - uVar4)) {
      sVar3 = *(short *)(param_1 + 0x31c);
      if (sVar2 < DAT_0080a10c) {
        DAT_0080a12c = sVar2;
        if (0 < sVar3) {
          sVar3 = sVar3 + -1;
          *(short *)(param_1 + 0x31c) = sVar3;
joined_r0x00436c67:
          DAT_0080a12c = sVar2;
          if (DAT_0080a0ee == 0) {
            *(short *)(*(int *)(param_1 + 0x318) + 0x11c) = sVar3;
            *(short *)(*(int *)(param_1 + 0x318) + 0x12) = (*(short *)(param_1 + 0x31c) + -0x28) * 3
            ;
          }
        }
      }
      else {
        DAT_0080a12c = sVar2;
        if (sVar3 < 0x50) {
          sVar3 = sVar3 + 1;
          *(short *)(param_1 + 0x31c) = sVar3;
          goto joined_r0x00436c67;
        }
      }
    }
    uVar4 = (int)sVar2 - (int)DAT_0080a10c >> 0x1f;
    if (300 < (int)(((int)sVar2 - (int)DAT_0080a10c ^ uVar4) - uVar4)) {
      if (sVar2 < DAT_0080a10c) {
        if (*(int *)(param_1 + 0x3d4) == 2) {
          iVar11 = 1;
        }
        else {
          iVar11 = 0;
        }
      }
      else if (*(int *)(param_1 + 0x3d4) == 0) {
        iVar11 = 1;
      }
      else {
        iVar11 = 2;
      }
      FUN_004372f0((void *)(param_1 + -0xc),iVar11,0);
      local_94 = 0x140;
      FUN_00422e70(0x140,(short)uStack_90);
      DAT_0080a10c = (short)local_94;
      DAT_0080a12c = DAT_0080a10c;
      goto LAB_00436d21;
    }
    iVar11 = *(int *)(param_1 + 0x3d4);
  }
  FUN_004372f0((void *)(param_1 + -0xc),iVar11,0);
LAB_00436d21:
  iVar11 = local_8c;
  piVar8 = (int *)(param_1 + -0xc);
  if (DAT_008050a8 != local_8c) {
    DAT_008050a8 = local_8c;
    FUN_00430e80(piVar8);
    if (*(short *)(param_1 + 0x490) != 0) {
      if (*(short *)(param_1 + 0x670) == 0) {
        if ((iVar11 % 0x4b == 0) && (uVar4 = FUN_007dde82(), (int)uVar4 % 3 != 0)) {
          FUN_00439d50((int)piVar8);
        }
      }
      else {
        FUN_00439df0((int)piVar8);
      }
    }
    iVar11 = *(int *)(param_1 + 0x3f4);
    if ((((iVar11 == 6) && (0x19 < local_88)) && (*(short *)(param_1 + 0x768) == 0)) &&
       (*(int *)(*(int *)(param_1 + 0x1ac) + 0x32c) != 0)) {
      FUN_0041d190(piVar8,s_db03066_008046d8);
      *(undefined2 *)(param_1 + 0x768) = 1;
    }
    else if (((DAT_0080477e != 0) && (*(short *)(param_1 + 0x660) == 0)) &&
            (*(short *)(*(int *)(param_1 + 0x1ac) + 0x3c0) == 0)) {
      if (((iVar11 == 4) && (0x2df < local_88)) && (local_88 < 0x334)) {
        FUN_0041d250(piVar8,s_db9051_008046f8);
        *(undefined2 *)(param_1 + 0x660) = 1;
      }
      else if ((((iVar11 == 0) && (0x2a3 < local_88)) && (local_88 < 0x302)) &&
              (*(int *)(*(int *)(param_1 + 0x1ac) + 0x3d0) != 2)) {
        FUN_0041d250(piVar8,s_db9050_00804700);
        *(undefined2 *)(param_1 + 0x660) = 1;
      }
    }
    if (true) {
      switch(*(undefined4 *)(*(int *)(param_1 + 0x1ac) + 0x3d0)) {
      case 0:
        FUN_00440db0(piVar8);
        return;
      case 1:
        FUN_00441950(piVar8);
        return;
      case 2:
        FUN_004421f0(piVar8);
        return;
      case 3:
        FUN_004426c0(piVar8);
        return;
      case 4:
        FUN_00443050(piVar8);
        return;
      case 5:
        FUN_00443930(piVar8);
        return;
      case 6:
        FUN_004446e0(piVar8);
        return;
      case 7:
        FUN_004448f0(piVar8);
        return;
      case 8:
        FUN_0043f2c0(piVar8);
        return;
      case 9:
        FUN_0043fd00(piVar8);
        return;
      case 10:
        FUN_00440130(piVar8);
        return;
      case 0xc:
        FUN_00444bd0(piVar8);
        return;
      case 0xd:
        FUN_00444fe0(piVar8);
        return;
      case 0xe:
        FUN_00445680(piVar8);
        return;
      }
    }
  }
  return;
}
