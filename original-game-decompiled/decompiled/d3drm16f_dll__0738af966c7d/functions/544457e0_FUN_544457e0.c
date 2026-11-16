
/* ==== FUN_544457e0 @ 544457e0 ==== 
 * signature: int __cdecl FUN_544457e0(int param_1, uint param_2, int param_3)
 * body: 544457e0-54445a3f
 */

int __cdecl FUN_544457e0(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  float *pfVar11;
  longlong lVar12;
  uint local_30;
  int local_14;
  int local_10;
  float local_c;
  undefined4 uStack_8;
  int local_4;
  
  pfVar6 = (float *)(param_1 + 0xa4);
  if (*(void **)(param_1 + 0x2be8) == (void *)0x0) {
    return -0x7ff8ffa9;
  }
  iVar7 = FUN_54441d70(*(void **)(param_1 + 0x2be8),&local_14,&local_4,&local_10);
  if (iVar7 == 0) {
    iVar7 = *(int *)(param_3 + 8);
    pfVar11 = *(float **)(param_3 + 4);
    piVar8 = (int *)(*(int *)(param_3 + 0xc) + 0x10);
    iVar1 = *(int *)(param_3 + 0x10);
    uStack_8 = 0;
    local_c = (float)(local_4 - 1);
    iVar2 = *(int *)(param_1 + 0x20);
    if (iVar2 == 0) {
      for (; param_2 != 0; param_2 = param_2 - 1) {
        *piVar8 = local_14;
        piVar8[1] = local_10;
        piVar8 = (int *)((int)piVar8 + iVar1);
      }
      return 0;
    }
    FUN_54445100(param_1);
    for (; 0 < (int)param_2; param_2 = param_2 - local_30) {
      pfVar3 = pfVar6;
      uVar4 = param_2;
      local_30 = param_2;
      if (0x400 < param_2) {
        local_30 = 0x400;
        uVar4 = local_30;
      }
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pfVar3 = 0.0;
        pfVar3 = pfVar3 + 2;
      }
      puVar9 = *(undefined4 **)(param_1 + 0x24);
      iVar10 = iVar2;
      if (0 < iVar2) {
        do {
          if ((puVar9[2] != 0) && ((puVar9[0x24] & 1) != 0)) {
            switch(*puVar9) {
            case 1:
              FUN_54445b50(local_30,pfVar11,iVar7,pfVar6,(int)puVar9);
              break;
            case 2:
              FUN_544460e0(local_30,pfVar11,iVar7,pfVar6,(int)puVar9);
              break;
            case 3:
            case 4:
              FUN_54445a50(local_30,(int)pfVar11,iVar7,pfVar6,(int)puVar9);
            }
          }
          puVar9 = puVar9 + 0x25;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      piVar5 = piVar8;
      uVar4 = local_30;
      if (*(int *)(param_1 + 0x20ac) != 0) {
        FUN_544468f0(param_1,local_30,*(int *)(param_3 + 0xc),*(int *)(param_3 + 0x10),pfVar6);
      }
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        lVar12 = __ftol();
        *piVar5 = local_14 + (int)lVar12;
        piVar5[1] = local_10;
        piVar5 = (int *)((int)piVar5 + iVar1);
      }
      pfVar11 = (float *)((int)pfVar11 + local_30 * iVar7);
      piVar8 = (int *)((int)piVar8 + local_30 * iVar1);
    }
    iVar7 = 0;
  }
  return iVar7;
}


