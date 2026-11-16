
/* ==== FUN_baab36e0 @ baab36e0 ==== 
 * signature: int __stdcall FUN_baab36e0(int param_1, uint param_2, undefined4 * param_3, undefined4 * param_4, int param_5)
 * body: baab36e0-baab3705
 */

int FUN_baab36e0(int param_1,uint param_2,undefined4 *param_3,undefined4 *param_4,int param_5)

{
  bool bVar1;
  LPVOID pvVar2;
  int iVar3;
  DWORD DVar4;
  uint uVar5;
  undefined4 *puVar6;
  code *pcVar7;
  undefined4 *puVar8;
  undefined4 *unaff_FS_OFFSET;
  char cVar9;
  int iStack_84;
  int iStack_80;
  undefined4 *puStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  uint uStack_44;
  int iStack_40;
  SIZE_T SStack_3c;
  int iStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  int iStack_28;
  uint uStack_24;
  undefined1 *puStack_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_baad8428;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &uStack_14;
  puStack_1c = &stack0xffffff70;
  if (param_5 == 0) {
    EnterCriticalSection(DAT_baadab68);
    uStack_8 = 0;
    iStack_2c = *(int *)(param_1 + 4);
    iStack_28 = *(int *)(iStack_2c + 4);
    *param_4 = 0;
    if ((param_2 & 0xfffffc00) == 0) {
      if ((*(byte *)(iStack_2c + 0xc) & 4) == 0) {
        LeaveCriticalSection(DAT_baadab68);
        iStack_78 = -0x7789ff2c;
      }
      else if ((param_2 & 0xb0) == 0) {
        cVar9 = (param_2 & 0x100) != 0;
        if ((param_2 & 0x200) != 0) {
          cVar9 = cVar9 + '\x01';
        }
        if ((param_2 & 1) != 0) {
          cVar9 = cVar9 + '\x01';
        }
        if ((param_2 & 4) != 0) {
          cVar9 = cVar9 + '\x01';
        }
        if (cVar9 == '\x01') {
          if ((param_2 & 4) == 0) {
            if ((param_2 & 0x40) != 0) {
              LeaveCriticalSection(DAT_baadab68);
              iStack_78 = -0x7ff8ffa9;
              goto LAB_baab3b36;
            }
          }
          else if ((param_2 & 2) != 0) {
            LeaveCriticalSection(DAT_baadab68);
            iStack_78 = -0x7ff8ffa9;
            goto LAB_baab3b36;
          }
          if ((param_2 & 0x100) == 0) {
            if ((param_2 & 0x200) == 0) {
              uStack_24 = 2 - ((param_2 & 1) == 0);
            }
            else {
              uStack_24 = 0x400;
            }
          }
          else {
            uStack_24 = 0x800;
          }
          if ((uStack_24 & 0x800) == 0) {
            if ((uStack_24 & 0x400) == 0) {
              iStack_34 = (-(uint)((uStack_24 & 2) == 0) & 0xf0) + 0x10;
            }
            else {
              iStack_34 = 4;
            }
          }
          else {
            iStack_34 = 2;
          }
          if ((param_2 & 2) == 0) {
            iStack_40 = 4;
          }
          else {
            iStack_40 = 1;
          }
          uStack_44 = (uint)(*(int *)(iStack_28 + 0x3f8) == iStack_2c);
          uStack_8 = 0xffffffff;
          pvVar2 = (LPVOID)FUN_baac8b60(0x3c);
          if (pvVar2 == (LPVOID)0x0) {
            LeaveCriticalSection(DAT_baadab68);
            iStack_78 = -0x7ff8fff2;
          }
          else {
            *(int *)((int)pvVar2 + 4) = (int)pvVar2 + 0x1c;
            *(int *)((int)pvVar2 + 0x14) = iStack_2c;
            *(undefined4 *)((int)pvVar2 + 0x38) = 1;
            if ((param_2 & 0x40) != 0) {
              uStack_24 = uStack_24 | 0x200;
            }
            if ((param_2 & 2) != 0) {
              uStack_24 = uStack_24 | 0x1000;
            }
            SStack_3c = iStack_40 * iStack_34;
            iVar3 = FUN_baac8b60(SStack_3c);
            *(int *)((int)pvVar2 + 0x2c) = iVar3;
            if (iVar3 == 0) {
              FUN_baac8b80(pvVar2);
              LeaveCriticalSection(DAT_baadab68);
              iStack_78 = -0x7ff8fff2;
            }
            else {
              puStack_30 = FUN_baab3b50(pvVar2,&DAT_baada8a0);
              if (puStack_30 == (undefined4 *)0x0) {
                FUN_baac8b80(*(LPVOID *)((int)pvVar2 + 0x2c));
                FUN_baac8b80(pvVar2);
                LeaveCriticalSection(DAT_baadab68);
                iStack_78 = -0x7ff8fff2;
              }
              else {
                puStack_30[2] = *(undefined4 *)(iStack_28 + 0x178);
                *(undefined4 **)(iStack_28 + 0x178) = puStack_30;
                puVar6 = param_3;
                puVar8 = *(undefined4 **)((int)pvVar2 + 0x2c);
                for (uVar5 = SStack_3c >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
                  *puVar8 = *puVar6;
                  puVar6 = puVar6 + 1;
                  puVar8 = puVar8 + 1;
                }
                for (uVar5 = SStack_3c & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                  *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
                  puVar6 = (undefined4 *)((int)puVar6 + 1);
                  puVar8 = (undefined4 *)((int)puVar8 + 1);
                }
                *(int *)((int)pvVar2 + 0x24) = iStack_2c;
                *(uint *)((int)pvVar2 + 0x20) = uStack_24;
                if (((*(uint *)(iStack_28 + 0x90) & 0x100) == 0) &&
                   ((*(uint *)(iStack_28 + 0x214) & 0x100) == 0)) {
                  LeaveCriticalSection(DAT_baadab68);
                  iStack_78 = -0x7fffbfff;
                }
                else {
                  if (((*(uint *)(iStack_28 + 4) & 0x20) == 0) &&
                     (*(int *)(*(int *)(iStack_2c + 0x40) + 0x20) != 0)) {
                    pcVar7 = *(code **)(*(int *)(iStack_2c + 0x40) + 0xa0);
                    bVar1 = false;
                  }
                  else {
                    bVar1 = true;
                    pcVar7 = *(code **)(*(int *)(iStack_2c + 0x40) + 0x120);
                  }
                  uStack_74 = *(undefined4 *)(*(int *)(iStack_2c + 0x40) + 0x20);
                  iStack_80 = (int)pvVar2 + 0x1c;
                  iStack_84 = iStack_28;
                  puStack_7c = param_3;
                  uStack_70 = uStack_44;
                  if ((pcVar7 == FUN_baac7030) || (bVar1)) {
                    iVar3 = (*pcVar7)(&iStack_84);
                  }
                  else {
                    Ordinal_97(DAT_baadab40);
                    iVar3 = (*pcVar7)(&iStack_84);
                    Ordinal_98(DAT_baadab40);
                  }
                  if (iVar3 == 1) {
                    if (iStack_78 == 0) {
                      DVar4 = GetCurrentProcessId();
                      *(DWORD *)((int)pvVar2 + 0x28) = DVar4;
                      *(undefined4 *)((int)pvVar2 + 0xc) = 0x80000000;
                      puStack_30[3] = puStack_30[3] + 1;
                      *(int *)((int)pvVar2 + 0xc) = *(int *)((int)pvVar2 + 0xc) + 1;
                      *(int *)((int)pvVar2 + 0x1c) = *(int *)((int)pvVar2 + 0x1c) + 1;
                      *param_4 = puStack_30;
                      LeaveCriticalSection(DAT_baadab68);
                      iStack_78 = 0;
                    }
                    else {
                      LeaveCriticalSection(DAT_baadab68);
                    }
                  }
                  else {
                    LeaveCriticalSection(DAT_baadab68);
                    iStack_78 = -0x7fffbfff;
                  }
                }
              }
            }
          }
        }
        else {
          LeaveCriticalSection(DAT_baadab68);
          iStack_78 = -0x7ff8ffa9;
        }
      }
      else {
        LeaveCriticalSection(DAT_baadab68);
        iStack_78 = -0x7ff8ffa9;
      }
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      iStack_78 = -0x7ff8ffa9;
    }
  }
  else {
    iStack_78 = -0x7ffbfef0;
  }
LAB_baab3b36:
  *unaff_FS_OFFSET = uStack_14;
  return iStack_78;
}


