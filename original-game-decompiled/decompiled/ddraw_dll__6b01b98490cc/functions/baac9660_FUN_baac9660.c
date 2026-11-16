
/* ==== FUN_baac9660 @ baac9660 ==== 
 * signature: undefined4 __stdcall FUN_baac9660(int * param_1)
 * body: baac9660-baac98a4
 */

undefined4 FUN_baac9660(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int local_18;
  SIZE_T local_14;
  int local_10;
  uint local_c;
  int local_8;
  undefined4 local_4;
  
  local_18 = 0;
  local_8 = 0;
  local_c = 0;
  if (param_1[3] != 0) {
    local_10 = 0;
    do {
      piVar1 = *(int **)(param_1[2] + local_10);
      iVar2 = piVar1[1];
      if ((piVar1[7] & 0x2000U) == 0) {
        if ((*(uint *)(param_1[1] + 4) & 0x1000) == 0) {
          iVar3 = *param_1;
          if ((*(uint *)(iVar3 + 4) & 0x10) == 0) {
            if ((((*(uint *)(iVar3 + 4) & 0x800000) != 0) ||
                ((*(uint *)(iVar3 + 0x3bc) & 0x40) == 0)) ||
               (uVar7 = *(uint *)(iVar3 + 0x3c4), uVar7 == 0)) {
              uVar7 = FUN_baac9570(*(int *)(*piVar1 + 8));
            }
          }
          else {
            uVar7 = 8;
          }
        }
        else {
          uVar7 = (uint)*(ushort *)(param_1[1] + 0x54);
        }
      }
      else if ((*(uint *)(iVar2 + 0x2c) & 0x400) == 0) {
        uVar7 = (uint)*(ushort *)(iVar2 + 0x34);
      }
      else {
        uVar7 = (uint)*(ushort *)(iVar2 + 0x34);
      }
      if ((*(uint *)(param_1[1] + 0x68) & 0x200) == 0) {
        uVar5 = (uint)*(ushort *)(iVar2 + 0x1e);
        uVar6 = (uint)*(ushort *)(iVar2 + 0x1c);
      }
      else {
        GdiSetBatchLimit(1);
        uVar5 = *(uint *)(*param_1 + 0x3ac);
        uVar6 = *(uint *)(*param_1 + 0x3b0);
      }
      iVar3 = *(int *)(*(int *)(iVar2 + 0x10) + 0x5dc);
      *(uint *)(iVar3 + 4) = uVar5;
      *(uint *)(iVar3 + 8) = uVar6;
      *(short *)(iVar3 + 0xe) = (short)uVar7;
      piVar1[0x11] = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0;
      piVar1[0x12] = 0;
      uVar4 = piVar1[8];
      if ((uVar4 & 0x200) == 0) {
        if (((local_18 == 0) || ((*(byte *)(piVar1 + 7) & 0x20) == 0)) ||
           (((uVar4 & 0x10) == 0 || ((uVar4 & 0x24) != 0)))) {
          if ((uVar4 & 0x80000000) == 0) {
            local_18 = FUN_baac9160((int)piVar1,
                                    (int)(uVar7 * uVar5 + ((int)(uVar7 * uVar5) >> 0x1f & 7U)) >> 3,
                                    uVar6,&local_14,&local_4);
            if (local_18 == 0) {
              local_8 = -0x7ff8fff2;
              break;
            }
            *(int *)(iVar2 + 0x14) = local_18;
            *(SIZE_T *)(*piVar1 + 0x10) = local_14;
          }
          else {
            local_14 = 0;
            *(undefined4 *)(iVar2 + 0x14) = 0;
            *(undefined4 *)(*piVar1 + 0x10) = 0;
            *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 1;
          }
        }
        else {
          *(int *)(iVar2 + 0x14) = local_18;
          *(undefined4 *)(iVar2 + 0x18) = local_4;
          *(uint *)(iVar2 + 0x24) = *(uint *)(iVar2 + 0x24) | 1;
        }
      }
      else {
        if ((*(uint *)(*param_1 + 4) & 0x10) == 0) {
          FUN_baacbc00();
          if ((*(uint *)(*(int *)(iVar2 + 0x10) + 4) & 0x100) != 0) {
            FUN_baac9b60(*(int *)(iVar2 + 0x10));
          }
          if (DAT_baad97e0 != 0) {
            *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(DAT_baad97e0 + 0x20);
          }
        }
        if ((*(uint *)(*param_1 + 4) & 0x100000) == 0) {
          *(undefined4 *)(iVar2 + 0x14) = 0xffbadbad;
        }
        else {
          *(undefined1 **)(iVar2 + 0x14) = &DAT_000a0000;
          *(undefined4 *)(iVar2 + 0x18) = 0x140;
        }
        *(uint *)(iVar2 + 0x24) = *(uint *)(iVar2 + 0x24) | 1;
      }
      local_10 = local_10 + 4;
      local_c = local_c + 1;
    } while (local_c < (uint)param_1[3]);
  }
  param_1[4] = local_8;
  return 1;
}


