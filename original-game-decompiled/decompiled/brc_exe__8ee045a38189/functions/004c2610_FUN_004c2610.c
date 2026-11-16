
/* ==== FUN_004c2610 @ 004c2610 ==== 
 * signature: undefined __thiscall FUN_004c2610(void * this, int param_1, int param_2)
 * body: 004c2610-004c27ef
 */

void __thiscall FUN_004c2610(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  ushort uVar7;
  int iVar8;
  undefined2 *puVar9;
  longlong lVar10;
  
  lVar10 = __ftol();
  iVar3 = (int)lVar10;
  lVar10 = __ftol();
  iVar4 = (int)lVar10;
  if (iVar3 == iVar4) {
    iVar5 = 0;
  }
  else {
    iVar5 = (*(int *)(param_2 + 0xc) - *(int *)(param_1 + 0xc)) / (iVar4 - iVar3);
  }
  iVar8 = *(int *)(param_1 + 0xc);
  uVar2 = *(undefined2 *)((int)this + 0x18);
  puVar6 = (ushort *)(*(int *)((int)this + 0x10) + iVar3 * 2);
  puVar9 = (undefined2 *)(*(int *)this + iVar3 * 2);
  puVar1 = puVar6 + (iVar4 - iVar3 & 0xfff8);
  for (; uVar7 = (ushort)((uint)iVar8 >> 0x10), puVar6 != puVar1; puVar6 = puVar6 + 8) {
    if (uVar7 < *puVar6) {
      *puVar6 = uVar7;
      *puVar9 = uVar2;
    }
    uVar7 = (ushort)((uint)(iVar8 + iVar5) >> 0x10);
    if (uVar7 < puVar6[1]) {
      puVar6[1] = uVar7;
      puVar9[1] = uVar2;
    }
    iVar8 = iVar8 + iVar5 + iVar5;
    uVar7 = (ushort)((uint)iVar8 >> 0x10);
    if (uVar7 < puVar6[2]) {
      puVar6[2] = uVar7;
      puVar9[2] = uVar2;
    }
    iVar8 = iVar8 + iVar5;
    uVar7 = (ushort)((uint)iVar8 >> 0x10);
    if (uVar7 < puVar6[3]) {
      puVar6[3] = uVar7;
      puVar9[3] = uVar2;
    }
    iVar8 = iVar8 + iVar5;
    uVar7 = (ushort)((uint)iVar8 >> 0x10);
    if (uVar7 < puVar6[4]) {
      puVar6[4] = uVar7;
      puVar9[4] = uVar2;
    }
    iVar8 = iVar8 + iVar5;
    uVar7 = (ushort)((uint)iVar8 >> 0x10);
    if (uVar7 < puVar6[5]) {
      puVar6[5] = uVar7;
      puVar9[5] = uVar2;
    }
    iVar8 = iVar8 + iVar5;
    uVar7 = (ushort)((uint)iVar8 >> 0x10);
    if (uVar7 < puVar6[6]) {
      puVar6[6] = uVar7;
      puVar9[6] = uVar2;
    }
    iVar8 = iVar8 + iVar5;
    uVar7 = (ushort)((uint)iVar8 >> 0x10);
    if (uVar7 < puVar6[7]) {
      puVar6[7] = uVar7;
      puVar9[7] = uVar2;
    }
    iVar8 = iVar8 + iVar5;
    puVar9 = puVar9 + 8;
  }
  switch(iVar4 - iVar3 & 7) {
  case 1:
    goto switchD_004c2744_caseD_1;
  case 2:
    break;
  case 7:
    if (uVar7 < *puVar6) {
      *puVar6 = uVar7;
      *puVar9 = uVar2;
    }
    iVar8 = iVar8 + iVar5;
    puVar9 = puVar9 + 1;
    puVar6 = puVar6 + 1;
  case 6:
    uVar7 = (ushort)((uint)iVar8 >> 0x10);
    if (uVar7 < *puVar6) {
      *puVar6 = uVar7;
      *puVar9 = uVar2;
    }
    iVar8 = iVar8 + iVar5;
    puVar9 = puVar9 + 1;
    puVar6 = puVar6 + 1;
  case 5:
    uVar7 = (ushort)((uint)iVar8 >> 0x10);
    if (uVar7 < *puVar6) {
      *puVar6 = uVar7;
      *puVar9 = uVar2;
    }
    iVar8 = iVar8 + iVar5;
    puVar9 = puVar9 + 1;
    puVar6 = puVar6 + 1;
  case 4:
    uVar7 = (ushort)((uint)iVar8 >> 0x10);
    if (uVar7 < *puVar6) {
      *puVar6 = uVar7;
      *puVar9 = uVar2;
    }
    iVar8 = iVar8 + iVar5;
    puVar9 = puVar9 + 1;
    puVar6 = puVar6 + 1;
  case 3:
    uVar7 = (ushort)((uint)iVar8 >> 0x10);
    if (uVar7 < *puVar6) {
      *puVar6 = uVar7;
      *puVar9 = uVar2;
    }
    iVar8 = iVar8 + iVar5;
    puVar9 = puVar9 + 1;
    puVar6 = puVar6 + 1;
    break;
  default:
    return;
  }
  uVar7 = (ushort)((uint)iVar8 >> 0x10);
  if (uVar7 < *puVar6) {
    *puVar6 = uVar7;
    *puVar9 = uVar2;
  }
  iVar8 = iVar8 + iVar5;
  puVar9 = puVar9 + 1;
  puVar6 = puVar6 + 1;
switchD_004c2744_caseD_1:
  uVar7 = (ushort)((uint)iVar8 >> 0x10);
  if (*puVar6 <= uVar7) {
    return;
  }
  *puVar6 = uVar7;
  *puVar9 = uVar2;
  return;
}


