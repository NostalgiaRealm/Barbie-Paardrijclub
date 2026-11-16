
/* ==== FUN_004c2420 @ 004c2420 ==== 
 * signature: undefined __thiscall FUN_004c2420(void * this, int param_1, int param_2)
 * body: 004c2420-004c25e4
 */

void __thiscall FUN_004c2420(void *this,int param_1,int param_2)

{
  ushort *puVar1;
  undefined1 uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  undefined1 *puVar9;
  longlong lVar10;
  
  lVar10 = __ftol();
  iVar4 = (int)lVar10;
  lVar10 = __ftol();
  iVar5 = (int)lVar10;
  if (iVar4 == iVar5) {
    iVar6 = 0;
  }
  else {
    iVar6 = (*(int *)(param_2 + 0xc) - *(int *)(param_1 + 0xc)) / (iVar5 - iVar4);
  }
  iVar8 = *(int *)(param_1 + 0xc);
  uVar2 = *(undefined1 *)((int)this + 0x18);
  puVar7 = (ushort *)(*(int *)((int)this + 0x10) + iVar4 * 2);
  puVar9 = (undefined1 *)(*(int *)this + iVar4);
  puVar1 = puVar7 + (iVar5 - iVar4 & 0xfff8);
  for (; uVar3 = (ushort)((uint)iVar8 >> 0x10), puVar7 != puVar1; puVar7 = puVar7 + 8) {
    if (uVar3 < *puVar7) {
      *puVar7 = uVar3;
      *puVar9 = uVar2;
    }
    uVar3 = (ushort)((uint)(iVar8 + iVar6) >> 0x10);
    if (uVar3 < puVar7[1]) {
      puVar7[1] = uVar3;
      puVar9[1] = uVar2;
    }
    iVar8 = iVar8 + iVar6 + iVar6;
    uVar3 = (ushort)((uint)iVar8 >> 0x10);
    if (uVar3 < puVar7[2]) {
      puVar7[2] = uVar3;
      puVar9[2] = uVar2;
    }
    iVar8 = iVar8 + iVar6;
    uVar3 = (ushort)((uint)iVar8 >> 0x10);
    if (uVar3 < puVar7[3]) {
      puVar7[3] = uVar3;
      puVar9[3] = uVar2;
    }
    iVar8 = iVar8 + iVar6;
    uVar3 = (ushort)((uint)iVar8 >> 0x10);
    if (uVar3 < puVar7[4]) {
      puVar7[4] = uVar3;
      puVar9[4] = uVar2;
    }
    iVar8 = iVar8 + iVar6;
    uVar3 = (ushort)((uint)iVar8 >> 0x10);
    if (uVar3 < puVar7[5]) {
      puVar7[5] = uVar3;
      puVar9[5] = uVar2;
    }
    iVar8 = iVar8 + iVar6;
    uVar3 = (ushort)((uint)iVar8 >> 0x10);
    if (uVar3 < puVar7[6]) {
      puVar7[6] = uVar3;
      puVar9[6] = uVar2;
    }
    iVar8 = iVar8 + iVar6;
    uVar3 = (ushort)((uint)iVar8 >> 0x10);
    if (uVar3 < puVar7[7]) {
      puVar7[7] = uVar3;
      puVar9[7] = uVar2;
    }
    iVar8 = iVar8 + iVar6;
    puVar9 = puVar9 + 8;
  }
  switch(iVar5 - iVar4 & 7) {
  case 1:
    goto switchD_004c254c_caseD_1;
  case 2:
    break;
  case 7:
    if (uVar3 < *puVar7) {
      *puVar7 = uVar3;
      *puVar9 = uVar2;
    }
    iVar8 = iVar8 + iVar6;
    puVar9 = puVar9 + 1;
    puVar7 = puVar7 + 1;
  case 6:
    uVar3 = (ushort)((uint)iVar8 >> 0x10);
    if (uVar3 < *puVar7) {
      *puVar7 = uVar3;
      *puVar9 = uVar2;
    }
    iVar8 = iVar8 + iVar6;
    puVar9 = puVar9 + 1;
    puVar7 = puVar7 + 1;
  case 5:
    uVar3 = (ushort)((uint)iVar8 >> 0x10);
    if (uVar3 < *puVar7) {
      *puVar7 = uVar3;
      *puVar9 = uVar2;
    }
    iVar8 = iVar8 + iVar6;
    puVar9 = puVar9 + 1;
    puVar7 = puVar7 + 1;
  case 4:
    uVar3 = (ushort)((uint)iVar8 >> 0x10);
    if (uVar3 < *puVar7) {
      *puVar7 = uVar3;
      *puVar9 = uVar2;
    }
    iVar8 = iVar8 + iVar6;
    puVar9 = puVar9 + 1;
    puVar7 = puVar7 + 1;
  case 3:
    uVar3 = (ushort)((uint)iVar8 >> 0x10);
    if (uVar3 < *puVar7) {
      *puVar7 = uVar3;
      *puVar9 = uVar2;
    }
    iVar8 = iVar8 + iVar6;
    puVar9 = puVar9 + 1;
    puVar7 = puVar7 + 1;
    break;
  default:
    return;
  }
  uVar3 = (ushort)((uint)iVar8 >> 0x10);
  if (uVar3 < *puVar7) {
    *puVar7 = uVar3;
    *puVar9 = uVar2;
  }
  iVar8 = iVar8 + iVar6;
  puVar9 = puVar9 + 1;
  puVar7 = puVar7 + 1;
switchD_004c254c_caseD_1:
  uVar3 = (ushort)((uint)iVar8 >> 0x10);
  if (*puVar7 <= uVar3) {
    return;
  }
  *puVar7 = uVar3;
  *puVar9 = uVar2;
  return;
}


