
/* ==== FUN_baab24e9 @ baab24e9 ==== 
 * signature: undefined4 __stdcall FUN_baab24e9(void)
 * body: baab24e9-baab27b8
 */

undefined4 FUN_baab24e9(void)

{
  ushort uVar1;
  LPCRITICAL_SECTION in_EAX;
  undefined4 uVar2;
  BOOL BVar3;
  uint *puVar4;
  LONG LVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  ushort *puVar9;
  int unaff_EBP;
  uint uVar10;
  int iVar11;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  *(undefined4 *)(unaff_EBP + -0x2c) = 0;
  EnterCriticalSection(in_EAX);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar11 = *(int *)(*(int *)(unaff_EBP + 8) + 4);
  *(int *)(unaff_EBP + -0x1c) = iVar11;
  iVar11 = *(int *)(iVar11 + 4);
  *(int *)(unaff_EBP + -0x30) = iVar11;
  if ((*(int *)(unaff_EBP + 0x10) == 0) || (**(int **)(unaff_EBP + 0x10) == 0x6c)) {
    uVar10 = *(uint *)(unaff_EBP + 0xc);
    if ((uVar10 & 0xfffffffc) == 0) {
      BVar3 = IsBadCodePtr(*(FARPROC *)(unaff_EBP + 0x18));
      if (BVar3 == 0) {
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        uVar7 = *(uint *)(*(int *)(unaff_EBP + -0x1c) + 0x48);
        *(uint *)(unaff_EBP + -0x34) =
             (uint)(*(int *)(iVar11 + 0x3f8) == *(int *)(unaff_EBP + -0x1c));
        if (((uVar7 & 1) != 0) || ((DAT_baadab3c & 1) != 0)) {
          uVar10 = uVar10 & 0xfffffffd;
        }
        *(undefined4 *)(unaff_EBP + -0x20) = 0;
        if (0 < *(int *)(iVar11 + 0x40c)) {
          *(undefined4 *)(unaff_EBP + -0x24) = 0;
          *(int *)(unaff_EBP + -0x30) = iVar11;
          do {
            puVar4 = (uint *)FUN_baab16a0((int *)(*(int *)(unaff_EBP + -0x24) +
                                                 *(int *)(iVar11 + 0x410)),
                                          *(int *)(unaff_EBP + -0x1c));
            iVar6 = 0;
            if (0 < *(int *)(unaff_EBP + -0x24)) {
              puVar9 = (ushort *)(*(int *)(iVar11 + 0x410) + 0x10);
              do {
                if (((*(uint *)(puVar9 + -6) == puVar4[1]) && (*(uint *)(puVar9 + -8) == *puVar4))
                   && (puVar4[3] == *(uint *)(puVar9 + -2))) {
                  if ((uVar10 & 1) == 0) {
                    if ((uVar10 & 2) == 0) break;
                    uVar1 = (ushort)puVar4[4] ^ *puVar9;
                  }
                  else {
                    if (puVar9[1] != *(ushort *)((int)puVar4 + 0x12)) goto LAB_baab2656;
                    if ((uVar10 & 2) == 0) break;
                    uVar1 = (ushort)puVar4[4] ^ *puVar9;
                  }
                  if ((uVar1 & 8) == 0) break;
                }
LAB_baab2656:
                puVar9 = puVar9 + 0x12;
                iVar6 = iVar6 + 1;
              } while (iVar6 < *(int *)(unaff_EBP + -0x20));
              iVar11 = *(int *)(unaff_EBP + -0x30);
            }
            if (iVar6 == *(int *)(unaff_EBP + -0x20)) {
              iVar6 = *(int *)(unaff_EBP + 0x10);
              if (iVar6 != 0) {
                uVar7 = *(uint *)(iVar6 + 4);
                if (((((uVar7 & 2) != 0) && (puVar4[1] != *(uint *)(iVar6 + 8))) ||
                    (((uVar7 & 4) != 0 && (*(uint *)(*(int *)(unaff_EBP + 0x10) + 0xc) != *puVar4)))
                    ) || (((uVar7 & 0x1000) != 0 &&
                          (puVar4[3] != *(uint *)(*(int *)(unaff_EBP + 0x10) + 0x54)))))
                goto LAB_baab278b;
                if ((uVar7 & 0x40000) == 0) {
                  *(undefined4 *)(unaff_EBP + -0x2c) = 0;
                }
                else {
                  uVar1 = *(ushort *)((int)puVar4 + 0x12);
                  uVar7 = *(uint *)(*(int *)(unaff_EBP + 0x10) + 0x18);
                  *(undefined4 *)(unaff_EBP + -0x2c) = 1;
                  if (uVar1 != uVar7) goto LAB_baab278b;
                }
              }
              if ((*(uint *)(iVar11 + 4) & 0x20) != 0) {
                if ((puVar4[4] & 2) == 0) {
                  FUN_baab1480(iVar11,(int)puVar4,*(undefined4 **)(unaff_EBP + -0x34),
                               *(undefined4 *)(unaff_EBP + -0x2c),unaff_EBP + -0x28,
                               unaff_EBP + -0x14c);
                  uVar7 = *(uint *)(unaff_EBP + -0x28) | 2;
                  *(uint *)(unaff_EBP + -0x28) = uVar7;
                  LVar5 = ChangeDisplaySettingsA((DEVMODEA *)(unaff_EBP + -0x14c),uVar7);
                  if ((LVar5 != 0) ||
                     (iVar6 = FUN_baab14e0(iVar11,*puVar4,puVar4[1],*(ushort *)((int)puVar4 + 0x12))
                     , iVar6 == 0)) goto LAB_baab278b;
                }
                if (((*(uint *)(iVar11 + 4) & 0x20) != 0) &&
                   (((puVar4[4] & 2) != 0 &&
                    ((*(uint *)(*(int *)(unaff_EBP + -0x1c) + 0xc) & 0x40) == 0))))
                goto LAB_baab278b;
              }
              FUN_baab1710(*(int *)(unaff_EBP + -0x1c),puVar4,(undefined4 *)(unaff_EBP + -0xb0));
              if ((uVar10 & 1) == 0) {
                *(undefined4 *)(unaff_EBP + -0x98) = 0;
              }
              iVar6 = (**(code **)(unaff_EBP + 0x18))
                                (unaff_EBP + -0xb0,*(undefined4 *)(unaff_EBP + 0x14));
              if (iVar6 == 0) break;
            }
LAB_baab278b:
            iVar8 = *(int *)(unaff_EBP + -0x20) + 1;
            iVar6 = *(int *)(iVar11 + 0x40c);
            *(int *)(unaff_EBP + -0x24) = *(int *)(unaff_EBP + -0x24) + 0x24;
            *(int *)(unaff_EBP + -0x20) = iVar8;
          } while (iVar8 < iVar6);
        }
        LeaveCriticalSection(DAT_baadab68);
        uVar2 = 0;
      }
      else {
        LeaveCriticalSection(DAT_baadab68);
        uVar2 = 0x80070057;
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      }
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      uVar2 = 0x80070057;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    uVar2 = 0x80070057;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}


