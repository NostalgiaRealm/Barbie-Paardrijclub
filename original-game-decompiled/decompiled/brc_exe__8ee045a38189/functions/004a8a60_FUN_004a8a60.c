
/* ==== FUN_004a8a60 @ 004a8a60 ==== 
 * signature: undefined __thiscall FUN_004a8a60(void * this, float param_1, int param_2)
 * body: 004a8a60-004a8f61
 */

/* WARNING: Removing unreachable block (ram,0x004a8eaf) */

void __thiscall FUN_004a8a60(void *this,float param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  float fVar3;
  uint3 uVar4;
  void *pvVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int iVar8;
  ushort uVar9;
  uint *puVar10;
  int iVar11;
  undefined1 local_55;
  void *local_54;
  uint *local_50;
  int local_4c;
  int local_48;
  int local_44;
  uint *local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint *local_28;
  uint *local_24;
  uint *local_20;
  int local_1c;
  uint local_18;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eecf0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_54 = this;
  FUN_004a8fe0(&local_1c,&local_55,0);
  local_28 = (uint *)0x0;
  local_24 = (uint *)0x0;
  local_20 = (uint *)0x0;
  local_4._1_3_ = 0;
  uVar4 = local_4._1_3_;
  local_4._0_1_ = 1;
  local_4._1_3_ = 0;
  if ((uint)(*(int *)((int)this + 0x28) - *(int *)((int)this + 0x24) >> 4) < 2) {
    local_4 = 0;
LAB_004a8b33:
    FUN_007dd9e0(local_28);
    local_4 = 0xffffffff;
    FUN_004a9160(&local_1c);
  }
  else {
    if ((short)param_2 != 0) {
      iVar11 = *(int *)((int)this + 0x3c);
      if (iVar11 != *(int *)((int)this + 0x40)) {
        do {
          if ((*(short *)(iVar11 + 0x1c) != 0) && (uVar9 = 0, 0 < *(short *)(iVar11 + 0x18))) {
            do {
              local_3c = *(int *)(iVar11 + 8 + (uint)uVar9 * 4);
              FUN_004ab080(&local_1c,&local_40,*(int *)(local_1c + 8),&local_3c);
              uVar9 = uVar9 + 1;
            } while ((short)uVar9 < *(short *)(iVar11 + 0x18));
          }
          iVar11 = iVar11 + 0x60;
        } while (iVar11 != *(int *)((int)this + 0x40));
      }
      uVar4 = local_4._1_3_;
      if (local_18 < 2) {
        local_4 = (uint)local_4._1_3_ << 8;
        goto LAB_004a8b33;
      }
    }
    local_4._1_3_ = uVar4;
    local_50 = (uint *)0x0;
    if (*(int *)((int)this + 0x28) - *(int *)((int)this + 0x24) >> 4 != 1) {
      local_3c = 0;
      do {
        iVar11 = local_3c;
        puVar7 = local_50;
        if ((short)param_2 == 0) {
LAB_004a8bb9:
          puVar10 = (uint *)((int)puVar7 + 1);
          iVar8 = iVar11;
          if (puVar10 < (uint *)(*(int *)((int)this + 0x28) - *(int *)((int)this + 0x24) >> 4)) {
            do {
              if ((short)param_2 == 0) {
LAB_004a8c1c:
                iVar1 = *(int *)((int)this + 0x24);
                fVar3 = *(float *)(iVar11 + iVar1) - *(float *)(iVar8 + 0x10 + iVar1);
                if (fVar3 < 0.0) {
                  fVar3 = -fVar3;
                }
                if (fVar3 <= param_1) {
                  fVar3 = *(float *)(iVar11 + 4 + iVar1) - *(float *)(iVar8 + 0x14 + iVar1);
                  if (fVar3 < 0.0) {
                    fVar3 = -fVar3;
                  }
                  if (fVar3 <= param_1) {
                    fVar3 = *(float *)(iVar11 + 8 + iVar1) - *(float *)(iVar8 + 0x18 + iVar1);
                    if (fVar3 < 0.0) {
                      fVar3 = -fVar3;
                    }
                    if (fVar3 <= param_1) {
                      if (local_24 == local_20) {
                        local_40 = puVar10;
                        FUN_004aaa50(&local_28,local_24,&local_40);
                      }
                      else {
                        if (local_24 != (uint *)0x0) {
                          *local_24 = (uint)puVar10;
                        }
                        local_24 = local_24 + 1;
                      }
                    }
                  }
                }
              }
              else {
                local_40 = puVar10;
                FUN_004abc00(&local_1c,&local_30,(int *)&local_40);
                local_44 = 0;
                FUN_004ac590(local_30,local_2c,&local_44);
                if (local_44 != 0) goto LAB_004a8c1c;
              }
              puVar10 = (uint *)((int)puVar10 + 1);
              puVar7 = local_50;
              iVar8 = iVar8 + 0x10;
            } while (puVar10 < (uint *)(*(int *)((int)this + 0x28) - *(int *)((int)this + 0x24) >> 4
                                       ));
          }
          local_4c = 0;
          local_40 = local_28;
          if (local_28 != local_24) {
            do {
              iVar11 = *local_40 - local_4c;
              if (((*(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) ^
                   *(int *)((int)this + 0x28) - *(int *)((int)this + 0x24)) & 0xfffffff0U) == 0) {
                puVar2 = *(undefined4 **)((int)this + 0x34);
                pvVar5 = (void *)(iVar11 * 0x10 + *(int *)((int)this + 0x30));
                puVar6 = (undefined4 *)((int)pvVar5 + 0x10);
                if (puVar6 != puVar2) {
                  for (; puVar6 != puVar2; puVar6 = puVar6 + 4) {
                    FUN_004a38b0(pvVar5,puVar6);
                    pvVar5 = (void *)((int)pvVar5 + 0x10);
                  }
                }
                *(int *)((int)local_54 + 0x34) = *(int *)((int)local_54 + 0x34) + -0x10;
                this = local_54;
              }
              puVar2 = *(undefined4 **)((int)this + 0x28);
              pvVar5 = (void *)(iVar11 * 0x10 + *(int *)((int)this + 0x24));
              puVar6 = (undefined4 *)((int)pvVar5 + 0x10);
              if (puVar6 != puVar2) {
                for (; puVar6 != puVar2; puVar6 = puVar6 + 4) {
                  FUN_004a38b0(pvVar5,puVar6);
                  pvVar5 = (void *)((int)pvVar5 + 0x10);
                }
              }
              local_4c = local_4c + 1;
              *(int *)((int)local_54 + 0x28) = *(int *)((int)local_54 + 0x28) + -0x10;
              iVar8 = *(int *)((int)local_54 + 0x3c);
              if (iVar8 != *(int *)((int)local_54 + 0x40)) {
                do {
                  uVar9 = 0;
                  if (0 < *(short *)(iVar8 + 0x18)) {
                    do {
                      iVar1 = *(int *)(iVar8 + 8 + (uint)uVar9 * 4);
                      puVar7 = local_50;
                      if (iVar1 == iVar11) {
LAB_004a8db2:
                        *(uint **)(iVar8 + 8 + (uint)uVar9 * 4) = puVar7;
                      }
                      else if (iVar11 < iVar1) {
                        puVar7 = (uint *)(iVar1 + -1);
                        goto LAB_004a8db2;
                      }
                      uVar9 = uVar9 + 1;
                    } while ((short)uVar9 < *(short *)(iVar8 + 0x18));
                  }
                  iVar8 = iVar8 + 0x60;
                } while (iVar8 != *(int *)((int)local_54 + 0x40));
              }
              local_40 = local_40 + 1;
              iVar11 = local_3c;
              this = local_54;
              puVar7 = local_50;
            } while (local_40 != local_24);
          }
          local_24 = local_24 + -((int)local_24 - (int)local_28 >> 2);
        }
        else {
          local_40 = local_50;
          FUN_004abc00(&local_1c,&local_38,(int *)&local_40);
          local_48 = 0;
          FUN_004ac590(local_38,local_34,&local_48);
          if (local_48 != 0) goto LAB_004a8bb9;
        }
        local_50 = (uint *)((int)puVar7 + 1);
        local_3c = iVar11 + 0x10;
      } while (local_50 <
               (uint *)((*(int *)((int)this + 0x28) - *(int *)((int)this + 0x24) >> 4) + -1));
    }
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_007dd9e0(local_28);
    iVar11 = local_1c;
    local_4 = 0xffffffff;
    param_2 = *(int *)(local_1c + 8);
    if (local_18 == 0) {
      local_18 = 0;
      while (param_2 != iVar11) {
        puVar6 = (undefined4 *)FUN_004a8f70(&param_2,(int *)&param_1);
        FUN_004ab750(&local_1c,(int *)*puVar6);
      }
    }
    else {
      iVar11 = *(int *)(local_1c + 4);
      if (*(int *)(local_1c + 4) != DAT_00829494) {
        do {
          iVar8 = iVar11;
          FUN_004ac490(*(int *)(iVar8 + 0xc));
          *(int *)(iVar8 + 0xc) = DAT_00829490;
          iVar11 = *(int *)(iVar8 + 8);
          DAT_00829490 = iVar8;
        } while (*(int *)(iVar8 + 8) != DAT_00829494);
      }
      *(int *)(local_1c + 8) = local_1c;
      *(int *)(local_1c + 4) = DAT_00829494;
      *(int *)(local_1c + 0xc) = local_1c;
      local_18 = 0;
    }
    *(int *)(local_1c + 0xc) = DAT_00829490;
    iVar11 = DAT_00829494;
    DAT_0082948c = DAT_0082948c + -1;
    DAT_00829490 = local_1c;
    if (DAT_0082948c == 0) {
      *(int *)(DAT_00829494 + 0xc) = local_1c;
      DAT_00829494 = 0;
      DAT_00829490 = iVar11;
      puVar6 = DAT_00829488;
      while (puVar6 != (undefined4 *)0x0) {
        DAT_00829488 = (undefined4 *)*puVar6;
        FUN_007dd9e0((LPVOID)puVar6[1]);
        FUN_007dd9e0(puVar6);
        puVar6 = DAT_00829488;
      }
      DAT_00829490 = 0;
      DAT_00829484 = 0;
      DAT_00829480 = 0;
      DAT_00829488 = (undefined4 *)0x0;
    }
  }
  ExceptionList = local_c;
  return;
}


