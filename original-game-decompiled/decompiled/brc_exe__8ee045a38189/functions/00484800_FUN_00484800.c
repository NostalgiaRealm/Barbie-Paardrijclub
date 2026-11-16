
/* ==== FUN_00484800 @ 00484800 ==== 
 * signature: undefined __thiscall FUN_00484800(void * this, undefined4 * param_1, uint param_2, uint * param_3)
 * body: 00484800-00484ccd
 */

void __thiscall FUN_00484800(void *this,undefined4 *param_1,uint param_2,uint *param_3)

{
  undefined2 *puVar1;
  short *psVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int *local_18;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  int iStack_4;
  
  local_18 = (int *)*param_1;
  uVar11 = (param_2 & 0xff00 | param_2 << 0x10) << 8 | (param_2 & 0xff0000 | param_2 >> 0x10) >> 8;
  local_14 = 0x20;
  do {
    local_14 = local_14 + 0xffff;
    bVar8 = (byte)local_14;
    if ((uVar11 & 1 << (bVar8 & 0x1f)) == 0) {
      psVar2 = (short *)*param_3;
      if ((psVar2 == (short *)0x0) || (*psVar2 != 0)) {
        uVar4 = FUN_00484600(this,(ushort *)&local_14,uVar11,(int *)&local_18,param_3);
        uVar7 = DAT_008253e8;
        if ((short)uVar4 == 0) {
          iVar5 = 0;
          if ((DAT_008253e8 & 3) != 0) {
            iVar5 = 4 - (DAT_008253e8 & 3);
          }
          if (*param_3 != 0) {
            local_10 = *param_3 - DAT_008253ec;
          }
          DAT_008253e8 = DAT_008253e8 + 8 + iVar5;
          if (DAT_008253f0 < (int)DAT_008253e8) {
            uVar9 = (int)DAT_008253e8 >> 0x1f;
            iVar10 = DAT_008253e8 +
                     (0x100 - (((DAT_008253e8 ^ uVar9) - uVar9 & 0xff ^ uVar9) - uVar9));
            (**(code **)(**(int **)((int)this + 0x3c) + 0x10))();
            (**(code **)(**(int **)((int)this + 0x3c) + 8))(iVar10);
            DAT_008253ec = (**(code **)(**(int **)((int)this + 0x3c) + 0xc))();
            DAT_008253f0 = iVar10;
          }
          if (*param_3 != 0) {
            *param_3 = local_10 + DAT_008253ec;
          }
          piVar6 = (int *)(DAT_008253ec + uVar7);
          *piVar6 = iVar5;
          puVar1 = (undefined2 *)((int)piVar6 + iVar5 + 4);
          *param_3 = (uint)puVar1;
          *puVar1 = 0;
          puVar1[1] = 4;
          local_18 = local_18 + 1;
        }
      }
      else {
        psVar2[1] = psVar2[1] + 4;
        local_18 = local_18 + 1;
      }
      goto LAB_00484cb1;
    }
    psVar2 = (short *)*param_3;
    bVar3 = false;
    if (((psVar2 != (short *)0x0) && (*psVar2 == 1)) && (*local_18 == *(int *)(psVar2 + 2))) {
      psVar2[1] = psVar2[1] + 4;
      bVar3 = true;
    }
    if (bVar3) {
LAB_00484ca4:
      local_18 = local_18 + 1;
    }
    else {
      if (((((6 < (ushort)local_14) &&
            (uVar7 = 1 << (bVar8 - 4 & 0x1f) | 1 << (bVar8 - 5 & 0x1f) | 1 << (bVar8 - 6 & 0x1f) |
                     1 << (bVar8 - 7 & 0x1f) | 1 << (bVar8 - 1 & 0x1f) | 1 << (bVar8 - 2 & 0x1f) |
                     1 << (bVar8 - 3 & 0x1f) | 1 << (bVar8 & 0x1f), (uVar7 & uVar11) == uVar7)) &&
           ((iVar5 = *local_18, iVar5 == local_18[1] &&
            ((iVar5 == local_18[2] && (iVar5 == local_18[3])))))) && (iVar5 == local_18[4])) &&
         (((iVar5 == local_18[5] && (iVar5 == local_18[6])) && (iVar5 == local_18[7])))) {
        bVar3 = true;
        local_c = DAT_008253e8;
        iVar5 = 0;
        if ((DAT_008253e8 & 3) != 0) {
          iVar5 = 4 - (DAT_008253e8 & 3);
        }
        if (*param_3 != 0) {
          local_8 = *param_3 - DAT_008253ec;
        }
        DAT_008253e8 = DAT_008253e8 + 0xc + iVar5;
        if (DAT_008253f0 < (int)DAT_008253e8) {
          uVar7 = (int)DAT_008253e8 >> 0x1f;
          iVar10 = DAT_008253e8 +
                   (0x100 - (((DAT_008253e8 ^ uVar7) - uVar7 & 0xff ^ uVar7) - uVar7));
          (**(code **)(**(int **)((int)this + 0x3c) + 0x10))();
          (**(code **)(**(int **)((int)this + 0x3c) + 8))(iVar10);
          DAT_008253ec = (**(code **)(**(int **)((int)this + 0x3c) + 0xc))();
          DAT_008253f0 = iVar10;
        }
        if (*param_3 != 0) {
          *param_3 = local_8 + DAT_008253ec;
        }
        piVar6 = (int *)(DAT_008253ec + local_c);
        *piVar6 = iVar5;
        puVar1 = (undefined2 *)((int)piVar6 + iVar5 + 4);
        *param_3 = (uint)puVar1;
        *puVar1 = 1;
        puVar1[1] = 4;
        *(int *)(puVar1 + 2) = *local_18;
      }
      iVar5 = DAT_008253ec;
      uVar7 = DAT_008253e8;
      if (bVar3) goto LAB_00484ca4;
      psVar2 = (short *)*param_3;
      if ((psVar2 == (short *)0x0) || (*psVar2 != 2)) {
        uVar4 = FUN_00484600(this,(ushort *)&local_14,uVar11,(int *)&local_18,param_3);
        uVar7 = DAT_008253e8;
        if ((short)uVar4 == 0) {
          iVar5 = 0;
          if ((DAT_008253e8 & 3) != 0) {
            iVar5 = 4 - (DAT_008253e8 & 3);
          }
          if (*param_3 != 0) {
            iStack_4 = *param_3 - DAT_008253ec;
          }
          DAT_008253e8 = DAT_008253e8 + 0xc + iVar5;
          if (DAT_008253f0 < (int)DAT_008253e8) {
            uVar9 = (int)DAT_008253e8 >> 0x1f;
            iVar10 = DAT_008253e8 +
                     (0x100 - (((DAT_008253e8 ^ uVar9) - uVar9 & 0xff ^ uVar9) - uVar9));
            (**(code **)(**(int **)((int)this + 0x3c) + 0x10))();
            (**(code **)(**(int **)((int)this + 0x3c) + 8))(iVar10);
            DAT_008253ec = (**(code **)(**(int **)((int)this + 0x3c) + 0xc))();
            DAT_008253f0 = iVar10;
          }
          if (*param_3 != 0) {
            *param_3 = iStack_4 + DAT_008253ec;
          }
          piVar6 = (int *)(DAT_008253ec + uVar7);
          *piVar6 = iVar5;
          puVar1 = (undefined2 *)((int)piVar6 + iVar5 + 4);
          *param_3 = (uint)puVar1;
          *puVar1 = 2;
          puVar1[1] = 4;
          *(int *)(puVar1 + 2) = *local_18;
          goto LAB_00484ca4;
        }
      }
      else {
        DAT_008253e8 = DAT_008253e8 + 4;
        if (DAT_008253f0 < (int)DAT_008253e8) {
          uVar9 = (int)DAT_008253e8 >> 0x1f;
          iVar10 = DAT_008253e8 +
                   (0x100 - (((DAT_008253e8 ^ uVar9) - uVar9 & 0xff ^ uVar9) - uVar9));
          (**(code **)(**(int **)((int)this + 0x3c) + 0x10))();
          (**(code **)(**(int **)((int)this + 0x3c) + 8))(iVar10);
          DAT_008253ec = (**(code **)(**(int **)((int)this + 0x3c) + 0xc))();
          DAT_008253f0 = iVar10;
        }
        if (*param_3 != 0) {
          *param_3 = (int)psVar2 + (DAT_008253ec - iVar5);
        }
        iVar5 = DAT_008253ec;
        *(short *)(*param_3 + 2) = *(short *)(*param_3 + 2) + 4;
        *(int *)(iVar5 + uVar7) = *local_18;
        local_18 = local_18 + 1;
      }
    }
LAB_00484cb1:
    if ((short)local_14 == 0) {
      *param_1 = local_18;
      return;
    }
  } while( true );
}


