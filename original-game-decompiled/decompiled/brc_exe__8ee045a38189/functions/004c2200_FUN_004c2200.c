
/* ==== FUN_004c2200 @ 004c2200 ==== 
 * signature: undefined __thiscall FUN_004c2200(void * this, int param_1, int param_2)
 * body: 004c2200-004c2411
 */

void __thiscall FUN_004c2200(void *this,int param_1,int param_2)

{
  int *piVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  longlong lVar16;
  int local_14;
  ushort *local_10;
  int local_c;
  int local_8;
  ushort local_4;
  
  iVar7 = param_1;
  lVar16 = __ftol();
  iVar5 = (int)lVar16;
  lVar16 = __ftol();
  iVar12 = (int)lVar16 - iVar5;
  if (iVar12 == 0) {
    local_14 = 0;
    param_2 = 0;
    param_1 = 0;
  }
  else {
    piVar1 = (int *)(param_1 + 0x10);
    local_14 = (*(int *)(param_2 + 0x14) - *(int *)(param_1 + 0x14)) / iVar12;
    param_1 = (*(int *)(param_2 + 0xc) - *(int *)(param_1 + 0xc)) / iVar12;
    param_2 = (*(int *)(param_2 + 0x10) - *piVar1) / iVar12;
  }
  iVar12 = *(int *)(iVar7 + 0x14);
  iVar10 = *(int *)(iVar7 + 0x10);
  uVar4 = (int)lVar16 - iVar5;
  iVar7 = *(int *)(iVar7 + 0xc);
  local_10 = (ushort *)(*(int *)this + iVar5 * 2);
  uVar2 = (ushort)uVar4;
  uVar4 = uVar4 & 3;
  if (uVar2 >> 2 != 0) {
    local_c = (ushort)((uVar2 >> 2) - 1) + 1;
    do {
      iVar11 = iVar12 >> 5;
      iVar15 = iVar10 >> 0xb;
      iVar13 = iVar12 + local_14;
      uVar3 = (uint)iVar7 >> 0x10;
      iVar8 = iVar10 + param_2;
      iVar5 = iVar7 + param_1;
      iVar14 = iVar13 + local_14;
      iVar6 = iVar5 + param_1;
      iVar9 = iVar8 + param_2;
      local_4 = ((ushort)(iVar9 >> 0xb) | (ushort)(iVar14 >> 5) & 0xf81f) & 0xffe0 |
                (ushort)((uint)iVar6 >> 0x10);
      iVar6 = iVar6 + param_1;
      iVar14 = iVar14 + local_14;
      iVar9 = iVar9 + param_2;
      iVar7 = iVar6 + param_1;
      iVar10 = iVar9 + param_2;
      iVar12 = iVar14 + local_14;
      *local_10 = ((ushort)iVar15 | (ushort)iVar11 & 0xf81f) & 0xffe0 | (ushort)uVar3;
      local_10[3] = ((ushort)(iVar9 >> 0xb) | (ushort)(iVar14 >> 5) & 0xf81f) & 0xffe0 |
                    (ushort)((uint)iVar6 >> 0x10);
      local_10[1] = ((ushort)(iVar8 >> 0xb) | (ushort)(iVar13 >> 5) & 0xf81f) & 0xffe0 |
                    (ushort)((uint)iVar5 >> 0x10);
      local_10[2] = local_4;
      local_10 = local_10 + 4;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  if ((short)uVar4 != 0) {
    local_8 = (uVar4 + 0xffff & 0xffff) + 1;
    do {
      iVar5 = iVar12 >> 5;
      iVar12 = iVar12 + local_14;
      uVar4 = (uint)iVar7 >> 0x10;
      iVar7 = iVar7 + param_1;
      *local_10 = ((ushort)(iVar10 >> 0xb) | (ushort)iVar5 & 0xf81f) & 0xffe0 | (ushort)uVar4;
      iVar10 = iVar10 + param_2;
      local_8 = local_8 + -1;
      local_10 = local_10 + 1;
    } while (local_8 != 0);
  }
  return;
}


