
/* ==== FUN_004c2940 @ 004c2940 ==== 
 * signature: undefined __thiscall FUN_004c2940(void * this, int param_1, int param_2)
 * body: 004c2940-004c2a65
 */

void __thiscall FUN_004c2940(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  ushort *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  int local_10;
  int local_c;
  
  iVar9 = param_2;
  lVar12 = __ftol();
  iVar3 = (int)lVar12;
  lVar12 = __ftol();
  iVar4 = (int)lVar12;
  iVar6 = iVar4 - iVar3;
  if (iVar6 == 0) {
    local_c = 0;
    local_10 = 0;
    param_2 = 0;
  }
  else {
    local_10 = (*(int *)(param_2 + 0x10) - *(int *)(param_1 + 0x10)) / iVar6;
    local_c = (*(int *)(param_2 + 0x14) - *(int *)(param_1 + 0x14)) / iVar6;
    param_2 = (*(int *)(param_2 + 0xc) - *(int *)(param_1 + 0xc)) / iVar6;
  }
  iVar5 = 0;
  if (iVar3 != iVar4) {
    iVar5 = (*(int *)(iVar9 + 0x24) - *(int *)(param_1 + 0x24)) / iVar6;
  }
  iVar9 = *(int *)(param_1 + 0x24);
  puVar7 = (ushort *)(*(int *)((int)this + 0x10) + iVar3 * 2);
  puVar8 = (ushort *)(*(int *)this + iVar3 * 2);
  iVar6 = *(int *)(param_1 + 0x14);
  iVar11 = *(int *)(param_1 + 0x10);
  iVar10 = *(int *)(param_1 + 0xc);
  puVar1 = puVar7 + (iVar4 - iVar3 & 0xffff);
  for (; puVar7 != puVar1; puVar7 = puVar7 + 1) {
    uVar2 = (ushort)((uint)iVar9 >> 0x10);
    if (uVar2 < *puVar7) {
      *puVar7 = uVar2;
      *puVar8 = ((ushort)(iVar11 >> 0xb) | (ushort)(iVar6 >> 5) & 0xf81f) & 0xffe0 |
                (ushort)((uint)iVar10 >> 0x10);
    }
    iVar10 = iVar10 + param_2;
    iVar11 = iVar11 + local_10;
    iVar6 = iVar6 + local_c;
    iVar9 = iVar9 + iVar5;
    puVar8 = puVar8 + 1;
  }
  return;
}


