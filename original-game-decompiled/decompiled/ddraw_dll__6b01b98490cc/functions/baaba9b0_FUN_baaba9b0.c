
/* ==== FUN_baaba9b0 @ baaba9b0 ==== 
 * signature: int __stdcall FUN_baaba9b0(int param_1, uint param_2, int * param_3)
 * body: baaba9b0-baaba9d8
 */

int FUN_baaba9b0(int param_1,uint param_2,int *param_3)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  undefined4 *unaff_FS_OFFSET;
  bool bVar5;
  int *piVar6;
  int iStack_b0;
  int *piStack_ac;
  uint uStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  code *pcStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  uint uStack_40;
  uint uStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  code *pcStack_2c;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_baad8608;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &uStack_14;
  puStack_1c = &stack0xffffff44;
  uStack_38 = 0;
  EnterCriticalSection(DAT_baadab68);
  uStack_8 = 0;
  puStack_30 = (undefined4 *)param_1;
  piVar1 = *(int **)(param_1 + 4);
  if ((piVar1[7] & 0x10000000U) != 0) {
    LeaveCriticalSection(DAT_baadab68);
    iStack_20 = -0x7789fe3e;
    goto LAB_baabaefd;
  }
  if ((piVar1[8] & 0x820000U) != 0) {
    LeaveCriticalSection(DAT_baadab68);
    iStack_20 = -0x7789fdb0;
    goto LAB_baabaefd;
  }
  if ((param_2 & 0xffffffe0) != 0) {
    LeaveCriticalSection(DAT_baadab68);
    iStack_20 = -0x7ff8ffa9;
    goto LAB_baabaefd;
  }
  iVar3 = 0;
  iStack_34 = *(int *)(*piVar1 + 8);
  iStack_24 = *(int *)(*(int *)(*piVar1 + 8) + 4);
  uStack_28 = 0;
  bVar5 = (piVar1[8] & 0x800U) != 0;
  if (bVar5) {
    uStack_28 = 1;
  }
  uStack_28 = (uint)bVar5;
  if ((*(uint *)(iStack_24 + 0x484) & 0x400000) == 0) {
    if ((*(uint *)(iStack_24 + 0x10) & 0x400000) == 0) {
      if ((*(byte *)(iStack_24 + 0x196) & 0x40) == 0) {
        LeaveCriticalSection(DAT_baadab68);
        iStack_20 = -0x7fffbfff;
        goto LAB_baabaefd;
      }
      uStack_28 = 1;
    }
    else {
      iVar3 = 1;
    }
  }
  if ((uStack_28 != 0) && (iVar3 != 0)) {
    if (((*(byte *)(iStack_24 + 0x196) & 0x40) != 0) || ((*(byte *)(iStack_24 + 0x13) & 0x80) == 0))
    {
      LeaveCriticalSection(DAT_baadab68);
      iStack_20 = -0x7fffbfff;
      goto LAB_baabaefd;
    }
    uStack_28 = 0;
  }
  uStack_40 = piVar1[7];
  iStack_94 = piVar1[0xf];
  iStack_90 = piVar1[0x10];
  iStack_8c = piVar1[0xd];
  iStack_88 = piVar1[0xe];
  iStack_84 = piVar1[0x13];
  iStack_80 = piVar1[0x14];
  iStack_7c = piVar1[0x15];
  iStack_78 = piVar1[0x16];
  piVar6 = (int *)0x0;
  if (param_3 != (int *)0x0) {
    iStack_74 = *param_3;
    iStack_70 = param_3[1];
    if ((param_2 & 1) == 0) {
      iStack_70 = iStack_74;
    }
    piVar6 = &iStack_74;
    iStack_20 = FUN_baaba1c0(param_2,iStack_24,piVar6,&uStack_38,iVar3,uStack_28);
    if (iStack_20 != 0) {
      LeaveCriticalSection(DAT_baadab68);
      goto LAB_baabaefd;
    }
  }
  if ((param_2 & 4) == 0) {
    if ((param_2 & 2) == 0) {
      if ((param_2 & 0x10) == 0) {
        if ((param_2 & 8) != 0) {
          if (piVar6 == (int *)0x0) {
            piVar1[7] = piVar1[7] & 0xfffff7ff;
          }
          else {
            iVar3 = piVar6[1];
            piVar1[0xf] = *piVar6;
            piVar1[0x10] = iVar3;
            piVar1[7] = piVar1[7] | 0x800;
          }
        }
      }
      else {
        if ((*(byte *)(piVar1 + 8) & 0x80) == 0) {
          LeaveCriticalSection(DAT_baadab68);
          iStack_20 = -0x7789fdbc;
          goto LAB_baabaefd;
        }
        if (piVar6 == (int *)0x0) {
          piVar1[7] = piVar1[7] & 0xfffffbff;
        }
        else {
          iVar3 = piVar6[1];
          piVar1[0x13] = *piVar6;
          piVar1[0x14] = iVar3;
          piVar1[7] = piVar1[7] | 0x400;
        }
      }
    }
    else if (piVar6 == (int *)0x0) {
      piVar1[7] = piVar1[7] & 0xfffffdff;
    }
    else {
      iVar3 = piVar6[1];
      piVar1[0xd] = *piVar6;
      piVar1[0xe] = iVar3;
      piVar1[7] = piVar1[7] | 0x200;
    }
  }
  else {
    if ((*(byte *)(iStack_24 + 0x11) & 8) == 0) {
      LeaveCriticalSection(DAT_baadab68);
      iStack_20 = -0x7789fefc;
      goto LAB_baabaefd;
    }
    if ((piVar1[7] & 0x4000U) == 0) {
      LeaveCriticalSection(DAT_baadab68);
      iStack_20 = -0x7789fdbc;
      goto LAB_baabaefd;
    }
    if (piVar6 == (int *)0x0) {
      piVar1[7] = piVar1[7] & 0xfffffeff;
    }
    else {
      iVar3 = piVar6[1];
      piVar1[0x15] = *piVar6;
      piVar1[0x16] = iVar3;
      piVar1[7] = piVar1[7] | 0x100;
    }
  }
  uStack_8 = 0xffffffff;
  piVar1[7] = piVar1[7] | uStack_38;
  iVar3 = *(int *)(iStack_34 + 0x40);
  if (uStack_28 == 0) {
    pcVar2 = *(code **)(iVar3 + 0x50);
    pcStack_2c = *(code **)(iVar3 + 0xd0);
  }
  else {
    pcVar2 = *(code **)(iVar3 + 0x150);
    pcStack_2c = pcVar2;
  }
  if (piVar6 == (int *)0x0) {
    if ((param_2 & 0x14) != 0) {
      uVar4 = *(uint *)(*piVar1 + 0x24);
      if ((param_2 & 4) == 0) {
        uVar4 = uVar4 & 0xffffcfff;
      }
      else {
        uVar4 = uVar4 & 0xfffff3ff;
      }
      *(uint *)(*piVar1 + 0x24) = uVar4;
      if ((piVar1[8] & 0x8000U) != 0) {
        uVar4 = *(uint *)(*piVar1 + 0x24);
        if (((uVar4 & 0x80000) == 0) || (piVar6 = *(int **)(*piVar1 + 0x30), piVar6 == (int *)0x0))
        {
          piVar6 = (int *)0x0;
        }
        FUN_baab89e0((int)puStack_30,(uint *)(piVar1 + 0x1c),(undefined4 *)piVar1[0x17],
                     (uint *)(piVar1 + 0x20),uVar4,piVar6);
      }
    }
    LeaveCriticalSection(DAT_baadab68);
    iStack_20 = 0;
    goto LAB_baabaefd;
  }
  iStack_20 = 0;
  if (pcVar2 == (code *)0x0) {
    if ((((param_2 & 0x10) != 0) && ((piVar1[8] & 0x8000U) != 0)) &&
       ((*(uint *)(*piVar1 + 0x24) & 0x3000) != 0)) {
LAB_baabae70:
      iStack_20 = -0x7fffbfff;
    }
  }
  else {
    iStack_b0 = iStack_24;
    iStack_a4 = *piVar6;
    iStack_a0 = piVar6[1];
    uStack_a8 = param_2;
    piStack_ac = piVar1;
    pcStack_98 = pcVar2;
    if ((pcStack_2c == FUN_baac78b0) || (uStack_28 != 0)) {
      iVar3 = (*pcStack_2c)(&iStack_b0);
    }
    else {
      Ordinal_97(DAT_baadab40);
      iVar3 = (*pcStack_2c)(&iStack_b0);
      Ordinal_98(DAT_baadab40);
    }
    if (iVar3 == 1) {
      if (iStack_9c != 0) {
        iStack_20 = iStack_9c;
      }
    }
    else if (iVar3 == 2) {
      if ((param_2 & 8) == 0) goto LAB_baabae70;
      iStack_20 = FUN_baaba970(puStack_30,1);
      if (iStack_20 != 0) {
        iStack_20 = -0x7789ff24;
      }
    }
  }
  if (iStack_20 != 0) {
    piVar1[7] = uStack_40;
    piVar1[0xf] = iStack_94;
    piVar1[0x10] = iStack_90;
    piVar1[0xd] = iStack_8c;
    piVar1[0xe] = iStack_88;
    piVar1[0x13] = iStack_84;
    piVar1[0x14] = iStack_80;
    piVar1[0x15] = iStack_7c;
    piVar1[0x16] = iStack_78;
  }
  LeaveCriticalSection(DAT_baadab68);
LAB_baabaefd:
  *unaff_FS_OFFSET = uStack_14;
  return iStack_20;
}


