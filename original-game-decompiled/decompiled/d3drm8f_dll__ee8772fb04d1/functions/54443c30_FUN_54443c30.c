
/* ==== FUN_54443c30 @ 54443c30 ==== 
 * signature: int __cdecl FUN_54443c30(int param_1, uint param_2, int param_3)
 * body: 54443c30-54443efe
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_54443c30(int param_1,uint param_2,int param_3)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  float *pfVar11;
  uint local_3c;
  float local_38;
  float local_34;
  int local_20;
  int local_1c;
  double local_18;
  int local_10;
  int local_c;
  float local_8;
  int local_4;
  
  iVar2 = *(int *)(param_1 + 0x2be4);
  pfVar1 = (float *)(param_1 + 0xa4);
  local_c = *(int *)(*(int *)(param_1 + 4) + 0x230);
  if (*(void **)(param_1 + 0x2be8) == (void *)0x0) {
    return -0x7ff8ffa9;
  }
  iVar8 = FUN_54441d70(*(void **)(param_1 + 0x2be8),&local_20,&local_10,&local_1c);
  if (iVar8 == 0) {
    iVar8 = *(int *)(param_3 + 8);
    pfVar11 = *(float **)(param_3 + 4);
    piVar9 = (int *)(*(int *)(param_3 + 0xc) + 0x10);
    iVar3 = *(int *)(param_3 + 0x10);
    local_18 = (double)(ulonglong)(local_10 - 1);
    local_8 = (float)(longlong)local_18;
    iVar4 = *(int *)(param_1 + 0x20);
    if (iVar4 == 0) {
      for (; param_2 != 0; param_2 = param_2 - 1) {
        *piVar9 = local_20;
        piVar9[1] = local_1c;
        piVar9 = (int *)((int)piVar9 + iVar3);
      }
      return 0;
    }
    FUN_54445100(param_1);
    local_4 = iVar8;
    for (; 0 < (int)param_2; param_2 = param_2 - local_3c) {
      pfVar5 = pfVar1;
      uVar6 = param_2;
      local_3c = param_2;
      if (0x400 < param_2) {
        local_3c = 0x400;
        uVar6 = local_3c;
      }
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        pfVar5[1] = 0.0;
        *pfVar5 = 0.0;
        pfVar5 = pfVar5 + 2;
      }
      puVar10 = *(undefined4 **)(param_1 + 0x24);
      local_38 = (float)iVar4;
      if (0 < iVar4) {
        do {
          if ((puVar10[2] != 0) && ((puVar10[0x24] & 1) != 0)) {
            switch(*puVar10) {
            case 1:
              FUN_54444190(local_3c,pfVar11,iVar8,pfVar1,iVar2,(int)puVar10);
              break;
            case 2:
              FUN_544449c0(local_3c,pfVar11,iVar8,pfVar1,iVar2,(int)puVar10);
              break;
            case 3:
            case 4:
              FUN_54443f10(local_3c,pfVar11,iVar8,pfVar1,iVar2,(int)puVar10);
            }
          }
          puVar10 = puVar10 + 0x25;
          local_38 = (float)((int)local_38 + -1);
        } while (local_38 != 0.0);
      }
      pfVar5 = pfVar1;
      uVar6 = local_3c;
      piVar7 = piVar9;
      if (*(int *)(param_1 + 0x20ac) != 0) {
        FUN_544468f0(param_1,local_3c,*(int *)(param_3 + 0xc),*(int *)(param_3 + 0x10),pfVar1);
      }
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        local_38 = *pfVar5;
        if ((uint)local_38 < 0x80000001) {
          if (0x3f800000 < (int)local_38) {
            local_38 = 1.0;
          }
        }
        else {
          local_38 = 0.0;
        }
        if ((local_c == 0) || (local_34 = pfVar5[1], 0x80000000 < (uint)local_34)) {
          local_34 = 0.0;
        }
        else if (0x3f800000 < (int)local_34) {
          local_34 = 1.0;
        }
        local_18 = (double)(((local_38 - local_34 * local_38) * 3.0 * 0.25 + local_34) * local_8 +
                           (float)_DAT_54498410);
        *piVar7 = local_20 + local_18._0_4_;
        piVar7[1] = local_1c;
        pfVar5 = pfVar5 + 2;
        iVar8 = local_4;
        piVar7 = (int *)((int)piVar7 + iVar3);
      }
      pfVar11 = (float *)((int)pfVar11 + iVar8 * local_3c);
      piVar9 = (int *)((int)piVar9 + iVar3 * local_3c);
    }
    iVar8 = 0;
  }
  return iVar8;
}


