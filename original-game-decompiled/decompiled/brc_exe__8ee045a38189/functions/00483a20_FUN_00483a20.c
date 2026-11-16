
/* ==== FUN_00483a20 @ 00483a20 ==== 
 * signature: undefined __thiscall FUN_00483a20(void * this, undefined4 * param_1, uint param_2, int * param_3)
 * body: 00483a20-00483efa
 */

void __thiscall FUN_00483a20(void *this,undefined4 *param_1,uint param_2,int *param_3)

{
  undefined2 *puVar1;
  char cVar2;
  short *psVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  char *local_18;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  int iStack_4;
  
  local_18 = (char *)*param_1;
  uVar12 = (param_2 & 0xff00 | param_2 << 0x10) << 8 | (param_2 >> 0x10 | param_2 & 0xff0000) >> 8;
  local_14 = 0x20;
  do {
    local_14 = local_14 + 0xffff;
    bVar9 = (byte)local_14;
    if ((uVar12 & 1 << (bVar9 & 0x1f)) == 0) {
      psVar3 = (short *)*param_3;
      if ((psVar3 == (short *)0x0) || (*psVar3 != 0)) {
        uVar5 = FUN_00483830(this,(ushort *)&local_14,uVar12,(int *)&local_18,param_3);
        uVar8 = DAT_008253e8;
        if ((short)uVar5 == 0) {
          iVar6 = 0;
          if ((DAT_008253e8 & 3) != 0) {
            iVar6 = 4 - (DAT_008253e8 & 3);
          }
          if (*param_3 != 0) {
            local_10 = *param_3 - DAT_008253ec;
          }
          DAT_008253e8 = DAT_008253e8 + 8 + iVar6;
          if (DAT_008253f0 < (int)DAT_008253e8) {
            uVar10 = (int)DAT_008253e8 >> 0x1f;
            iVar11 = DAT_008253e8 +
                     (0x100 - (((DAT_008253e8 ^ uVar10) - uVar10 & 0xff ^ uVar10) - uVar10));
            (**(code **)(**(int **)((int)this + 0x3c) + 0x10))();
            (**(code **)(**(int **)((int)this + 0x3c) + 8))(iVar11);
            DAT_008253ec = (**(code **)(**(int **)((int)this + 0x3c) + 0xc))();
            DAT_008253f0 = iVar11;
          }
          if (*param_3 != 0) {
            *param_3 = local_10 + DAT_008253ec;
          }
          piVar7 = (int *)(DAT_008253ec + uVar8);
          *piVar7 = iVar6;
          puVar1 = (undefined2 *)((int)piVar7 + iVar6 + 4);
          *param_3 = (int)puVar1;
          *puVar1 = 0;
          puVar1[1] = 1;
          local_18 = local_18 + 1;
        }
      }
      else {
        psVar3[1] = psVar3[1] + 1;
        local_18 = local_18 + 1;
      }
      goto LAB_00483ede;
    }
    psVar3 = (short *)*param_3;
    bVar4 = false;
    if (((psVar3 != (short *)0x0) && (*psVar3 == 1)) && (*local_18 == (char)psVar3[2])) {
      psVar3[1] = psVar3[1] + 1;
      bVar4 = true;
    }
    if (bVar4) {
LAB_00483ed3:
      local_18 = local_18 + 1;
    }
    else {
      if (((((6 < (ushort)local_14) &&
            (uVar8 = 1 << (bVar9 - 4 & 0x1f) | 1 << (bVar9 - 5 & 0x1f) | 1 << (bVar9 - 6 & 0x1f) |
                     1 << (bVar9 - 7 & 0x1f) | 1 << (bVar9 - 1 & 0x1f) | 1 << (bVar9 - 2 & 0x1f) |
                     1 << (bVar9 - 3 & 0x1f) | 1 << (bVar9 & 0x1f), (uVar8 & uVar12) == uVar8)) &&
           ((cVar2 = *local_18, cVar2 == local_18[1] &&
            ((cVar2 == local_18[2] && (cVar2 == local_18[3])))))) && (cVar2 == local_18[4])) &&
         (((cVar2 == local_18[5] && (cVar2 == local_18[6])) && (cVar2 == local_18[7])))) {
        bVar4 = true;
        local_c = DAT_008253e8;
        iVar6 = 0;
        if ((DAT_008253e8 & 3) != 0) {
          iVar6 = 4 - (DAT_008253e8 & 3);
        }
        if (*param_3 != 0) {
          local_8 = *param_3 - DAT_008253ec;
        }
        DAT_008253e8 = DAT_008253e8 + 0xc + iVar6;
        if (DAT_008253f0 < (int)DAT_008253e8) {
          uVar8 = (int)DAT_008253e8 >> 0x1f;
          iVar11 = DAT_008253e8 +
                   (0x100 - (((DAT_008253e8 ^ uVar8) - uVar8 & 0xff ^ uVar8) - uVar8));
          (**(code **)(**(int **)((int)this + 0x3c) + 0x10))();
          (**(code **)(**(int **)((int)this + 0x3c) + 8))(iVar11);
          DAT_008253ec = (**(code **)(**(int **)((int)this + 0x3c) + 0xc))();
          DAT_008253f0 = iVar11;
        }
        if (*param_3 != 0) {
          *param_3 = local_8 + DAT_008253ec;
        }
        piVar7 = (int *)(DAT_008253ec + local_c);
        *piVar7 = iVar6;
        puVar1 = (undefined2 *)((int)piVar7 + iVar6 + 4);
        *param_3 = (int)puVar1;
        *puVar1 = 1;
        puVar1[1] = 1;
        *(char *)(puVar1 + 2) = *local_18;
        *(char *)((int)puVar1 + 5) = *local_18;
        *(char *)(puVar1 + 3) = *local_18;
        *(char *)((int)puVar1 + 7) = *local_18;
      }
      iVar6 = DAT_008253ec;
      uVar8 = DAT_008253e8;
      if (bVar4) goto LAB_00483ed3;
      psVar3 = (short *)*param_3;
      if ((psVar3 == (short *)0x0) || (*psVar3 != 2)) {
        uVar5 = FUN_00483830(this,(ushort *)&local_14,uVar12,(int *)&local_18,param_3);
        uVar8 = DAT_008253e8;
        if ((short)uVar5 == 0) {
          iVar6 = 0;
          if ((DAT_008253e8 & 3) != 0) {
            iVar6 = 4 - (DAT_008253e8 & 3);
          }
          if (*param_3 != 0) {
            iStack_4 = *param_3 - DAT_008253ec;
          }
          DAT_008253e8 = DAT_008253e8 + 9 + iVar6;
          if (DAT_008253f0 < (int)DAT_008253e8) {
            uVar10 = (int)DAT_008253e8 >> 0x1f;
            iVar11 = DAT_008253e8 +
                     (0x100 - (((DAT_008253e8 ^ uVar10) - uVar10 & 0xff ^ uVar10) - uVar10));
            (**(code **)(**(int **)((int)this + 0x3c) + 0x10))();
            (**(code **)(**(int **)((int)this + 0x3c) + 8))(iVar11);
            DAT_008253ec = (**(code **)(**(int **)((int)this + 0x3c) + 0xc))();
            DAT_008253f0 = iVar11;
          }
          if (*param_3 != 0) {
            *param_3 = iStack_4 + DAT_008253ec;
          }
          piVar7 = (int *)(DAT_008253ec + uVar8);
          *piVar7 = iVar6;
          puVar1 = (undefined2 *)((int)piVar7 + iVar6 + 4);
          *param_3 = (int)puVar1;
          *puVar1 = 2;
          puVar1[1] = 1;
          *(char *)(puVar1 + 2) = *local_18;
          goto LAB_00483ed3;
        }
      }
      else {
        DAT_008253e8 = DAT_008253e8 + 1;
        if (DAT_008253f0 < (int)DAT_008253e8) {
          uVar10 = (int)DAT_008253e8 >> 0x1f;
          iVar11 = DAT_008253e8 +
                   (0x100 - (((DAT_008253e8 ^ uVar10) - uVar10 & 0xff ^ uVar10) - uVar10));
          (**(code **)(**(int **)((int)this + 0x3c) + 0x10))();
          (**(code **)(**(int **)((int)this + 0x3c) + 8))(iVar11);
          DAT_008253ec = (**(code **)(**(int **)((int)this + 0x3c) + 0xc))();
          DAT_008253f0 = iVar11;
        }
        if (*param_3 != 0) {
          *param_3 = (int)psVar3 + (DAT_008253ec - iVar6);
        }
        iVar6 = DAT_008253ec;
        *(short *)(*param_3 + 2) = *(short *)(*param_3 + 2) + 1;
        *(char *)(iVar6 + uVar8) = *local_18;
        local_18 = local_18 + 1;
      }
    }
LAB_00483ede:
    if ((short)local_14 == 0) {
      *param_1 = local_18;
      return;
    }
  } while( true );
}


