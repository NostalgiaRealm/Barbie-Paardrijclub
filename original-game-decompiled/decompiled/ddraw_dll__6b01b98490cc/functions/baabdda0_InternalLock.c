
/* ==== InternalLock @ baabdda0 ==== 
 * signature: int __cdecl InternalLock(int * param_1, uint * param_2, RECT * param_3, uint param_4)
 * body: baabdda0-baabe6a2
 */

int __cdecl InternalLock(int *param_1,uint *param_2,RECT *param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  bool bVar8;
  uint *puVar9;
  int iVar10;
  BOOL BVar11;
  undefined4 uVar12;
  uint uVar13;
  code *pcVar14;
  int *piVar15;
  int iVar16;
  undefined4 *puStack_80;
  code *pcStack_74;
  int local_70;
  int iStack_68;
  uint uStack_50;
  int local_4c;
  int local_48;
  int iStack_44;
  tagRECT tStack_3c;
  int iStack_2c;
  int *piStack_28;
  int iStack_24;
  uint uStack_20;
  LONG LStack_1c;
  LONG LStack_18;
  LONG LStack_14;
  uint uStack_10;
  int iStack_c;
  code *pcStack_8;
  uint uStack_4;
  
                    /* 0x1dda0  15  InternalLock */
  iVar2 = param_1[1];
  bVar7 = false;
  pcVar3 = (code *)param_1[8];
  local_70 = *(int *)(*param_1 + 8);
  iVar4 = *(int *)(local_70 + 4);
  EnterCriticalSection(DAT_baadab68);
  puVar9 = (uint *)(iVar2 + 4);
  if ((*puVar9 & 0x600) != 0) {
    FUN_baaa8630(*(int *)(*param_1 + 8),(int)param_1);
  }
  if (((param_1[8] & 0x8000000U) != 0) && (iVar16 = *(int *)(iVar4 + 0x5c0), iVar16 != 0)) {
    do {
      if (*(int *)(*(int *)(iVar16 + 4) + 0xac) == *(int *)(iVar2 + 0x14)) {
        pcVar14 = *(code **)(*(int *)(*(int *)(*param_1 + 8) + 0x40) + 0x250);
        if (pcVar14 != (code *)0x0) {
          local_48 = *(int *)(iVar2 + 0x14);
          local_4c = *(int *)(*param_1 + 8);
          while( true ) {
            if (pcVar14 == FUN_baac7d30) {
              iVar10 = FUN_baac7d30((int)&local_4c);
            }
            else {
              Ordinal_97(DAT_baadab40);
              iVar10 = (*pcVar14)(&uStack_50);
              Ordinal_98(DAT_baadab40);
            }
            if ((iVar10 != 1) || (iStack_44 != -0x7789fde4)) break;
            if ((param_4 & 1) == 0) {
              LeaveCriticalSection(DAT_baadab68);
              return -0x7789fde4;
            }
          }
        }
      }
      iVar16 = *(int *)(iVar16 + 8);
    } while (iVar16 != 0);
  }
  if (((((param_4 & 0x40) != 0) && ((*puVar9 & 2) == 0)) ||
      (((param_4 & 0x80) != 0 && (((uint)pcVar3 & 0x4000) != 0)))) &&
     ((*(uint *)(iVar4 + 4) & 0x20) != 0)) {
    bVar7 = true;
    Ordinal_97(DAT_baadab40);
    if (*(int *)(iVar4 + 0x464) == 0) {
      puVar5 = *(ushort **)(iVar4 + 0x45c);
      uVar1 = *puVar5;
      *puVar5 = *puVar5 | 0x10;
      if ((uVar1 >> 4 & 1) != 0) {
        Ordinal_98(DAT_baadab40);
        LeaveCriticalSection(DAT_baadab68);
        return -0x7789fe52;
      }
    }
  }
  if (((param_4 & 0x100) != 0) && ((param_1[7] & 0x10000000U) != 0)) {
    if (bVar7) {
      FUN_baabe6f0(iVar4);
    }
    LeaveCriticalSection(DAT_baadab68);
    return -0x7789fe3e;
  }
  bVar8 = false;
  if (param_3 != (RECT *)0x0) {
    for (puVar6 = *(undefined4 **)(iVar2 + 8); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)*puVar6) {
      BVar11 = IntersectRect(&tStack_3c,param_3,(RECT *)(puVar6 + 1));
      if (BVar11 != 0) {
        bVar8 = true;
        break;
      }
    }
  }
  if (!bVar8) {
    if (((*(int *)(iVar2 + 8) != 0) || (*(int *)(iVar2 + 0x20) == 0)) &&
       ((param_3 != (RECT *)0x0 || ((*(int *)(iVar2 + 0x20) == 0 && (*(int *)(iVar2 + 8) == 0))))))
    {
      puStack_80 = (undefined4 *)0x0;
      if (param_3 != (RECT *)0x0) {
        puStack_80 = (undefined4 *)FUN_baac8b60(0x24);
        if (puStack_80 == (undefined4 *)0x0) {
          if (bVar7) {
            FUN_baabe6f0(iVar4);
          }
          LeaveCriticalSection(DAT_baadab68);
          return -0x7ff8fff2;
        }
        if (param_3 == (RECT *)0x0) {
          *puStack_80 = 0;
          puStack_80[2] = 0;
          puStack_80[1] = 0;
          puStack_80[4] = (uint)*(ushort *)(iVar2 + 0x1c);
          puStack_80[3] = (uint)*(ushort *)(iVar2 + 0x1e);
        }
        else {
          *puStack_80 = *(undefined4 *)(iVar2 + 8);
          puStack_80[1] = param_3->left;
          puStack_80[2] = param_3->top;
          puStack_80[3] = param_3->right;
          puStack_80[4] = param_3->bottom;
        }
        puStack_80[5] = local_70;
        puStack_80[7] = 0;
        puStack_80[8] = 0;
        *(undefined4 *)(iVar2 + 8) = puStack_80;
      }
      *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + 1;
      if ((*puVar9 & 2) == 0) {
        *(int *)(iVar4 + 0x428) = *(int *)(iVar4 + 0x428) + 1;
      }
      if ((((uint)pcVar3 & 0x800) == 0) && ((param_1[7] & 0x2000000U) == 0)) {
        iVar16 = *(int *)(local_70 + 0x40);
        if (((uint)pcVar3 & 0x800000) == 0) {
          pcStack_74 = *(code **)(iVar16 + 0xc4);
          pcVar14 = *(code **)(iVar16 + 0x44);
        }
        else {
          pcStack_74 = *(code **)(iVar16 + 0x1b0);
          pcVar14 = *(code **)(iVar16 + 0x194);
        }
        bVar8 = false;
      }
      else {
        if (((uint)pcVar3 & 0x800000) == 0) {
          pcVar14 = *(code **)(*(int *)(local_70 + 0x40) + 0x144);
        }
        else {
          pcVar14 = *(code **)(*(int *)(local_70 + 0x40) + 0x1cc);
        }
        bVar8 = true;
        pcStack_74 = pcVar14;
      }
      if (((((*(uint *)(iVar4 + 4) & 0x20) != 0) && (*(int *)(iVar4 + 0x460) != 0)) &&
          (((uint)pcVar3 & 0x200) != 0)) &&
         ((param_3 != (RECT *)0x0 && ((*(byte *)(*(int *)(iVar4 + 0x45c) + 1) & 1) == 0)))) {
        FUN_baac8728(*(int *)(iVar4 + 0x460));
        param_1[7] = param_1[7] | 0x1000;
      }
      iStack_68 = 0;
      if (pcVar14 == (code *)0x0) goto LAB_baabe2bf;
      piStack_28 = param_1;
      uStack_4 = param_4;
      iStack_2c = iVar4;
      pcStack_8 = pcVar14;
      if (param_3 == (RECT *)0x0) {
        iStack_24 = 0;
      }
      else {
        uStack_20 = param_3->left;
        LStack_1c = param_3->top;
        LStack_18 = param_3->right;
        iStack_24 = 1;
        LStack_14 = param_3->bottom;
      }
      do {
        if (((uint)pcVar3 & 0x800000) == 0) {
          if ((pcStack_74 != FUN_baac7740) && (!bVar8)) goto LAB_baabe29c;
          iStack_68 = (*pcStack_74)(&iStack_2c);
        }
        else if ((pcStack_74 == FUN_baac7c50) || (bVar8)) {
          iStack_68 = (*pcStack_74)(&iStack_2c);
        }
        else {
LAB_baabe29c:
          Ordinal_97(DAT_baadab40);
          local_70 = (*pcVar3)(&tStack_3c.bottom);
          Ordinal_98(DAT_baadab40);
        }
LAB_baabe2bf:
        if (iStack_68 != 1) {
          if ((param_1[8] & 0x200U) == 0) {
            uVar13 = *(uint *)(iVar2 + 0x14);
          }
          else {
            uVar13 = *(uint *)(iVar4 + 0x3a4);
          }
          *param_2 = uVar13;
          if (iStack_24 != 0) {
            if ((piStack_28[7] & 0x2000U) == 0) {
              uVar12 = *(undefined4 *)(iStack_2c + 0x3c4);
            }
            else {
              uVar12 = *(undefined4 *)(piStack_28[1] + 0x34);
            }
            switch(uVar12) {
            case 1:
              uStack_50 = uStack_20 >> 3;
              break;
            case 2:
              uStack_50 = uStack_20 >> 2;
              break;
            default:
              break;
            case 4:
              uStack_50 = uStack_20 >> 1;
              break;
            case 8:
              uStack_50 = uStack_20;
              break;
            case 0x10:
              uStack_50 = uStack_20 * 2;
              break;
            case 0x18:
              uStack_50 = uStack_20 * 3;
              break;
            case 0x20:
              uStack_50 = uStack_20 << 2;
            }
            *param_2 = *(int *)(piStack_28[1] + 0x18) * LStack_1c + *param_2 + uStack_50;
          }
          goto LAB_baabe487;
        }
        if (iStack_c == 0) {
          *param_2 = uStack_10;
LAB_baabe2eb:
          if (iStack_c != 0) {
            if (puStack_80 != (undefined4 *)0x0) {
              *(undefined4 *)(iVar2 + 8) = *puStack_80;
              FUN_baac8b80(puStack_80);
            }
            *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + -1;
            if ((*(uint *)(iVar2 + 4) & 2) == 0) {
              *(int *)(iVar4 + 0x428) = *(int *)(iVar4 + 0x428) + -1;
            }
            if (bVar7) {
              FUN_baabe6f0(iVar4);
            }
            if ((param_1[7] & 0x1000U) != 0) {
              FUN_baac8749();
              param_1[7] = param_1[7] & 0xffffefff;
            }
            LeaveCriticalSection(DAT_baadab68);
            return iStack_c;
          }
LAB_baabe487:
          if (puStack_80 != (undefined4 *)0x0) {
            puStack_80[6] = *param_2;
          }
          if (!bVar7) {
            LeaveCriticalSection(DAT_baadab68);
            return 0;
          }
          piVar15 = (int *)0x0;
          bVar7 = true;
          if ((param_4 & 0x800) != 0) {
            if (puStack_80 == (undefined4 *)0x0) {
              *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 0x20;
            }
            else {
              puStack_80[7] = puStack_80[7] | 1;
            }
            if ((((uint)pcVar3 & 0x20000200) == 0) &&
               (((((uint)pcVar3 & 0x800000) == 0 || (((uint)pcVar3 & 0x4000) == 0)) &&
                ((*(uint *)(iVar4 + 4) & 0x40000) == 0)))) {
              if (*(int *)(iVar4 + 0x5e4) == 0) {
                bVar7 = false;
              }
              else if (((uint)pcVar3 & 0x800) == 0) {
                uVar13 = *(uint *)(*(int *)(iVar2 + -4) + 0x14);
                if ((uVar13 == 0) || (*(uint *)(iVar2 + 0x14) != *param_2)) {
                  uVar13 = FUN_baaa1bc0(iVar4,(int)param_1,*param_2);
                }
                if (uVar13 != 0) {
                  *param_2 = uVar13;
                  if (puStack_80 != (undefined4 *)0x0) {
                    puStack_80[6] = uVar13;
                  }
                  bVar7 = false;
                  piVar15 = *(int **)(iVar4 + 0x5e4);
                }
              }
              else {
                bVar7 = false;
              }
            }
          }
          if (!bVar7) {
            if (*(int *)(iVar4 + 0x42c) == 0) {
              puVar5 = *(ushort **)(iVar4 + 0x45c);
              uVar1 = *puVar5;
              *puVar5 = *puVar5 & 0x7fff;
              if ((short)uVar1 < 0) {
                *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 0x80000;
              }
            }
            *(int *)(iVar4 + 0x42c) = *(int *)(iVar4 + 0x42c) + 1;
            if (piVar15 != (int *)0x0) {
              *piVar15 = *piVar15 + 1;
            }
            if (puStack_80 == (undefined4 *)0x0) {
              *(int **)(*param_1 + 0x20) = piVar15;
              *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 0x10;
            }
            else {
              puStack_80[8] = piVar15;
              puStack_80[7] = puStack_80[7] | 2;
            }
            FUN_baabe6f0(iVar4);
            LeaveCriticalSection(DAT_baadab68);
            return 0;
          }
          *(int *)(iVar4 + 0x464) = *(int *)(iVar4 + 0x464) + 1;
          *(int *)(iVar4 + 0x468) = local_70;
          return 0;
        }
        if (((param_4 & 1) == 0) || (iStack_c != -0x7789fde4)) goto LAB_baabe2eb;
      } while( true );
    }
  }
  if (bVar7) {
    FUN_baabe6f0(iVar4);
  }
  LeaveCriticalSection(DAT_baadab68);
  return -0x7789fe52;
}


