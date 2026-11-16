
/* ==== FUN_004c1fe0 @ 004c1fe0 ==== 
 * signature: undefined __thiscall FUN_004c1fe0(void * this, int param_1, int param_2)
 * body: 004c1fe0-004c21f8
 */

void __thiscall FUN_004c1fe0(void *this,int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  longlong lVar13;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  lVar13 = __ftol();
  iVar10 = (int)lVar13;
  lVar13 = __ftol();
  local_c = (int)lVar13 - iVar10;
  if (local_c == 0) {
    local_c = 0;
    local_10 = 0;
    local_14 = 0;
  }
  else {
    local_14 = (*(int *)(param_2 + 0xc) - *(int *)(param_1 + 0xc)) / local_c;
    local_10 = (*(int *)(param_2 + 0x10) - *(int *)(param_1 + 0x10)) / local_c;
    local_c = (*(int *)(param_2 + 0x14) - *(int *)(param_1 + 0x14)) / local_c;
  }
  iVar11 = *(int *)(param_1 + 0x14);
  iVar6 = *(int *)(param_1 + 0x10);
  iVar5 = *(int *)(param_1 + 0xc);
  uVar8 = (int)lVar13 - iVar10;
  uVar4 = (ushort)uVar8;
  puVar12 = (undefined1 *)(iVar10 + *(int *)this);
  uVar8 = uVar8 & 3;
  if (uVar4 >> 2 != 0) {
    local_8 = (ushort)((uVar4 >> 2) - 1) + 1;
    do {
      uVar7 = iVar5 >> 8;
      uVar9 = iVar6 >> 0xc;
      uVar1 = *(undefined1 *)
               ((iVar6 + local_10 >> 0xc & 0xfffffff0U) +
               (iVar5 + local_14 >> 8 & 0xffffff00U) + DAT_00825360 + (iVar11 + local_c >> 0x10));
      iVar5 = iVar5 + local_14 + local_14;
      iVar10 = iVar11 + local_c + local_c;
      iVar6 = iVar6 + local_10 + local_10;
      uVar2 = *(undefined1 *)
               ((iVar6 >> 0xc & 0xfffffff0U) +
               (iVar5 >> 8 & 0xffffff00U) + DAT_00825360 + (iVar10 >> 0x10));
      iVar5 = iVar5 + local_14;
      iVar10 = iVar10 + local_c;
      iVar6 = iVar6 + local_10;
      uVar3 = *(undefined1 *)
               ((iVar6 >> 0xc & 0xfffffff0U) +
               (iVar5 >> 8 & 0xffffff00U) + DAT_00825360 + (iVar10 >> 0x10));
      iVar6 = iVar6 + local_10;
      iVar5 = iVar5 + local_14;
      *puVar12 = *(undefined1 *)
                  ((uVar9 & 0xfffffff0) + (uVar7 & 0xffffff00) + DAT_00825360 + (iVar11 >> 0x10));
      iVar11 = iVar10 + local_c;
      puVar12[1] = uVar1;
      puVar12[2] = uVar2;
      puVar12[3] = uVar3;
      puVar12 = puVar12 + 4;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  if ((short)uVar8 != 0) {
    param_1 = (uVar8 + 0xffff & 0xffff) + 1;
    do {
      uVar8 = iVar5 >> 8;
      iVar5 = iVar5 + local_14;
      *puVar12 = *(undefined1 *)
                  ((iVar6 >> 0xc & 0xfffffff0U) +
                  (uVar8 & 0xffffff00) + DAT_00825360 + (iVar11 >> 0x10));
      iVar6 = iVar6 + local_10;
      iVar11 = iVar11 + local_c;
      puVar12 = puVar12 + 1;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}


