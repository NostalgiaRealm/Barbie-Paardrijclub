
/* ==== FUN_baaba9d9 @ baaba9d9 ==== 
 * signature: undefined4 __stdcall FUN_baaba9d9(void)
 * body: baaba9d9-baabaedb
 */

undefined4 FUN_baaba9d9(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  LPCRITICAL_SECTION in_EAX;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  int *piVar10;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  *(undefined4 *)(unaff_EBP + -0x34) = 0;
  EnterCriticalSection(in_EAX);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(int *)(unaff_EBP + -0x2c) = *(int *)(unaff_EBP + 8);
  piVar1 = *(int **)(*(int *)(unaff_EBP + 8) + 4);
  uVar8 = piVar1[7];
  if ((uVar8 & 0x10000000) != 0) {
    LeaveCriticalSection(DAT_baadab68);
    uVar5 = 0x887601c2;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_baabaefd;
  }
  uVar9 = piVar1[8];
  if ((uVar9 & 0x820000) != 0) {
    LeaveCriticalSection(DAT_baadab68);
    uVar5 = 0x88760250;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_baabaefd;
  }
  if ((*(uint *)(unaff_EBP + 0xc) & 0xffffffe0) != 0) {
    LeaveCriticalSection(DAT_baadab68);
    uVar5 = 0x80070057;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_baabaefd;
  }
  puVar2 = *(undefined4 **)(unaff_EBP + 0x10);
  iVar7 = 0;
  iVar6 = *(int *)(*piVar1 + 8);
  *(int *)(unaff_EBP + -0x30) = iVar6;
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(iVar6 + 4);
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  if ((uVar9 & 0x800) != 0) {
    *(undefined4 *)(unaff_EBP + -0x24) = 1;
  }
  if ((*(uint *)(*(int *)(unaff_EBP + -0x20) + 0x484) & 0x400000) == 0) {
    if ((*(uint *)(*(int *)(unaff_EBP + -0x20) + 0x10) & 0x400000) == 0) {
      if ((*(byte *)(*(int *)(unaff_EBP + -0x20) + 0x196) & 0x40) == 0) {
        LeaveCriticalSection(DAT_baadab68);
        uVar5 = 0x80004001;
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        goto LAB_baabaefd;
      }
      *(undefined4 *)(unaff_EBP + -0x24) = 1;
    }
    else {
      iVar7 = 1;
    }
  }
  if ((*(int *)(unaff_EBP + -0x24) != 0) && (iVar7 != 0)) {
    if (((*(byte *)(*(int *)(unaff_EBP + -0x20) + 0x196) & 0x40) != 0) ||
       ((*(byte *)(*(int *)(unaff_EBP + -0x20) + 0x13) & 0x80) == 0)) {
      LeaveCriticalSection(DAT_baadab68);
      uVar5 = 0x80004001;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      goto LAB_baabaefd;
    }
    *(undefined4 *)(unaff_EBP + -0x24) = 0;
  }
  *(uint *)(unaff_EBP + -0x3c) = uVar8;
  iVar6 = piVar1[0x10];
  *(int *)(unaff_EBP + -0x90) = piVar1[0xf];
  *(int *)(unaff_EBP + -0x8c) = iVar6;
  iVar6 = piVar1[0xe];
  *(int *)(unaff_EBP + -0x88) = piVar1[0xd];
  *(int *)(unaff_EBP + -0x84) = iVar6;
  iVar6 = piVar1[0x14];
  *(int *)(unaff_EBP + -0x80) = piVar1[0x13];
  *(int *)(unaff_EBP + -0x7c) = iVar6;
  iVar6 = piVar1[0x16];
  *(int *)(unaff_EBP + -0x78) = piVar1[0x15];
  *(int *)(unaff_EBP + -0x74) = iVar6;
  piVar10 = (int *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    uVar5 = puVar2[1];
    *(undefined4 *)(unaff_EBP + -0x70) = *puVar2;
    *(undefined4 *)(unaff_EBP + -0x6c) = uVar5;
    if ((*(byte *)(unaff_EBP + 0xc) & 1) == 0) {
      *(undefined4 *)(unaff_EBP + -0x6c) = *(undefined4 *)(unaff_EBP + -0x70);
    }
    piVar10 = (int *)(unaff_EBP + -0x70);
    *(int **)(unaff_EBP + 0x10) = piVar10;
    iVar6 = FUN_baaba1c0(*(uint *)(unaff_EBP + 0xc),*(int *)(unaff_EBP + -0x20),piVar10,
                         (undefined4 *)(unaff_EBP + -0x34),iVar7,*(int *)(unaff_EBP + -0x24));
    *(int *)(unaff_EBP + -0x1c) = iVar6;
    if (iVar6 != 0) {
      LeaveCriticalSection(DAT_baadab68);
      uVar5 = *(undefined4 *)(unaff_EBP + -0x1c);
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      goto LAB_baabaefd;
    }
  }
  uVar8 = *(uint *)(unaff_EBP + 0xc) & 4;
  if (uVar8 == 0) {
    if ((*(byte *)(unaff_EBP + 0xc) & 2) == 0) {
      if ((*(byte *)(unaff_EBP + 0xc) & 0x10) == 0) {
        if ((*(byte *)(unaff_EBP + 0xc) & 8) != 0) {
          if (piVar10 == (int *)0x0) {
            piVar1[7] = piVar1[7] & 0xfffff7ff;
          }
          else {
            iVar6 = piVar10[1];
            piVar1[0xf] = *piVar10;
            piVar1[0x10] = iVar6;
            piVar1[7] = piVar1[7] | 0x800;
          }
        }
      }
      else {
        if ((*(byte *)(piVar1 + 8) & 0x80) == 0) {
          LeaveCriticalSection(DAT_baadab68);
          uVar5 = 0x88760244;
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          goto LAB_baabaefd;
        }
        if (piVar10 == (int *)0x0) {
          piVar1[7] = piVar1[7] & 0xfffffbff;
        }
        else {
          iVar6 = piVar10[1];
          piVar1[0x13] = *piVar10;
          piVar1[0x14] = iVar6;
          piVar1[7] = piVar1[7] | 0x400;
        }
      }
    }
    else if (piVar10 == (int *)0x0) {
      piVar1[7] = piVar1[7] & 0xfffffdff;
    }
    else {
      iVar6 = piVar10[1];
      piVar1[0xd] = *piVar10;
      piVar1[0xe] = iVar6;
      piVar1[7] = piVar1[7] | 0x200;
    }
  }
  else {
    if ((*(byte *)(*(int *)(unaff_EBP + -0x20) + 0x11) & 8) == 0) {
      LeaveCriticalSection(DAT_baadab68);
      uVar5 = 0x88760104;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      goto LAB_baabaefd;
    }
    if ((piVar1[7] & 0x4000U) == 0) {
      LeaveCriticalSection(DAT_baadab68);
      uVar5 = 0x88760244;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      goto LAB_baabaefd;
    }
    if (piVar10 == (int *)0x0) {
      piVar1[7] = piVar1[7] & 0xfffffeff;
    }
    else {
      iVar6 = piVar10[1];
      piVar1[0x15] = *piVar10;
      piVar1[0x16] = iVar6;
      piVar1[7] = piVar1[7] | 0x100;
    }
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  iVar6 = *(int *)(unaff_EBP + -0x24);
  iVar7 = *(int *)(unaff_EBP + -0x30);
  piVar1[7] = piVar1[7] | *(uint *)(unaff_EBP + -0x34);
  iVar7 = *(int *)(iVar7 + 0x40);
  if (iVar6 == 0) {
    iVar6 = *(int *)(iVar7 + 0x50);
    *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(iVar7 + 0xd0);
  }
  else {
    iVar6 = *(int *)(iVar7 + 0x150);
    *(int *)(unaff_EBP + -0x28) = iVar6;
  }
  if (piVar10 == (int *)0x0) {
    if ((*(uint *)(unaff_EBP + 0xc) & 0x14) != 0) {
      uVar9 = *(uint *)(*piVar1 + 0x24);
      if (uVar8 == 0) {
        uVar9 = uVar9 & 0xffffcfff;
      }
      else {
        uVar9 = uVar9 & 0xfffff3ff;
      }
      *(uint *)(*piVar1 + 0x24) = uVar9;
      if ((piVar1[8] & 0x8000U) != 0) {
        uVar8 = *(uint *)(*piVar1 + 0x24);
        if (((uVar8 & 0x80000) == 0) || (piVar10 = *(int **)(*piVar1 + 0x30), piVar10 == (int *)0x0)
           ) {
          piVar10 = (int *)0x0;
        }
        FUN_baab89e0(*(int *)(unaff_EBP + -0x2c),(uint *)(piVar1 + 0x1c),(undefined4 *)piVar1[0x17],
                     (uint *)(piVar1 + 0x20),uVar8,piVar10);
      }
    }
    LeaveCriticalSection(DAT_baadab68);
    uVar5 = 0;
    goto LAB_baabaefd;
  }
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  if (iVar6 == 0) {
    if ((((*(uint *)(unaff_EBP + 0xc) & 0x10) != 0) && ((piVar1[8] & 0x8000U) != 0)) &&
       ((*(uint *)(*piVar1 + 0x24) & 0x3000) != 0)) {
LAB_baabae70:
      *(undefined4 *)(unaff_EBP + -0x1c) = 0x80004001;
    }
  }
  else {
    *(int *)(unaff_EBP + -0x94) = iVar6;
    *(int **)(unaff_EBP + -0xa8) = piVar1;
    *(undefined4 *)(unaff_EBP + -0xac) = *(undefined4 *)(unaff_EBP + -0x20);
    iVar6 = piVar10[1];
    *(int *)(unaff_EBP + -0xa0) = *piVar10;
    *(undefined4 *)(unaff_EBP + -0xa4) = *(undefined4 *)(unaff_EBP + 0xc);
    *(int *)(unaff_EBP + -0x9c) = iVar6;
    if ((*(code **)(unaff_EBP + -0x28) == FUN_baac78b0) || (*(int *)(unaff_EBP + -0x24) != 0)) {
      iVar6 = (**(code **)(unaff_EBP + -0x28))(unaff_EBP + -0xac);
    }
    else {
      Ordinal_97(DAT_baadab40);
      iVar6 = (**(code **)(unaff_EBP + -0x28))(unaff_EBP + -0xac);
      Ordinal_98(DAT_baadab40);
    }
    if (iVar6 == 1) {
      if (*(int *)(unaff_EBP + -0x98) != 0) {
        *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x98);
      }
    }
    else if (iVar6 == 2) {
      if ((*(uint *)(unaff_EBP + 0xc) & 8) == 0) goto LAB_baabae70;
      iVar6 = FUN_baaba970(*(undefined4 **)(unaff_EBP + -0x2c),1);
      *(int *)(unaff_EBP + -0x1c) = iVar6;
      if (iVar6 != 0) {
        *(undefined4 *)(unaff_EBP + -0x1c) = 0x887600dc;
      }
    }
  }
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    iVar6 = *(int *)(unaff_EBP + -0x90);
    iVar7 = *(int *)(unaff_EBP + -0x8c);
    piVar1[7] = *(int *)(unaff_EBP + -0x3c);
    iVar3 = *(int *)(unaff_EBP + -0x88);
    piVar1[0xf] = iVar6;
    piVar1[0x10] = iVar7;
    iVar6 = *(int *)(unaff_EBP + -0x84);
    piVar1[0xd] = iVar3;
    iVar7 = *(int *)(unaff_EBP + -0x80);
    iVar3 = *(int *)(unaff_EBP + -0x78);
    iVar4 = *(int *)(unaff_EBP + -0x74);
    piVar1[0xe] = iVar6;
    piVar1[0x13] = iVar7;
    piVar1[0x14] = *(int *)(unaff_EBP + -0x7c);
    piVar1[0x15] = iVar3;
    piVar1[0x16] = iVar4;
  }
  LeaveCriticalSection(DAT_baadab68);
  uVar5 = *(undefined4 *)(unaff_EBP + -0x1c);
LAB_baabaefd:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar5;
}


