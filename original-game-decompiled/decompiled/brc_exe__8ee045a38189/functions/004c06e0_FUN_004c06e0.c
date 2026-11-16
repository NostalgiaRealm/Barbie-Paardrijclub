
/* ==== FUN_004c06e0 @ 004c06e0 ==== 
 * signature: undefined __cdecl FUN_004c06e0(undefined4 * param_1, undefined4 param_2, ushort * param_3, int param_4, int param_5, uint param_6)
 * body: 004c06e0-004c0874
 */

void __cdecl
FUN_004c06e0(undefined4 *param_1,undefined4 param_2,ushort *param_3,int param_4,int param_5,
            uint param_6)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  
  puVar1 = param_3 + (param_6 & 0xfff8);
  for (; uVar2 = (ushort)((uint)param_4 >> 0x10), param_3 != puVar1; param_3 = param_3 + 8) {
    if (uVar2 < *param_3) {
      *param_3 = uVar2;
      *param_1 = param_2;
    }
    uVar2 = (ushort)((uint)(param_4 + param_5) >> 0x10);
    if (uVar2 < param_3[1]) {
      param_3[1] = uVar2;
      param_1[1] = param_2;
    }
    iVar3 = param_4 + param_5 + param_5;
    uVar2 = (ushort)((uint)iVar3 >> 0x10);
    if (uVar2 < param_3[2]) {
      param_3[2] = uVar2;
      param_1[2] = param_2;
    }
    iVar3 = iVar3 + param_5;
    uVar2 = (ushort)((uint)iVar3 >> 0x10);
    if (uVar2 < param_3[3]) {
      param_3[3] = uVar2;
      param_1[3] = param_2;
    }
    iVar3 = iVar3 + param_5;
    uVar2 = (ushort)((uint)iVar3 >> 0x10);
    if (uVar2 < param_3[4]) {
      param_3[4] = uVar2;
      param_1[4] = param_2;
    }
    iVar3 = iVar3 + param_5;
    uVar2 = (ushort)((uint)iVar3 >> 0x10);
    if (uVar2 < param_3[5]) {
      param_3[5] = uVar2;
      param_1[5] = param_2;
    }
    iVar3 = iVar3 + param_5;
    uVar2 = (ushort)((uint)iVar3 >> 0x10);
    if (uVar2 < param_3[6]) {
      param_3[6] = uVar2;
      param_1[6] = param_2;
    }
    iVar3 = iVar3 + param_5;
    uVar2 = (ushort)((uint)iVar3 >> 0x10);
    if (uVar2 < param_3[7]) {
      param_3[7] = uVar2;
      param_1[7] = param_2;
    }
    param_4 = iVar3 + param_5;
    param_1 = param_1 + 8;
  }
  switch(param_6 & 7) {
  case 1:
    goto switchD_004c07d2_caseD_1;
  case 2:
    break;
  case 7:
    if (uVar2 < *param_3) {
      *param_3 = uVar2;
      *param_1 = param_2;
    }
    param_4 = param_4 + param_5;
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  case 6:
    uVar2 = (ushort)((uint)param_4 >> 0x10);
    if (uVar2 < *param_3) {
      *param_3 = uVar2;
      *param_1 = param_2;
    }
    param_4 = param_4 + param_5;
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  case 5:
    uVar2 = (ushort)((uint)param_4 >> 0x10);
    if (uVar2 < *param_3) {
      *param_3 = uVar2;
      *param_1 = param_2;
    }
    param_4 = param_4 + param_5;
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  case 4:
    uVar2 = (ushort)((uint)param_4 >> 0x10);
    if (uVar2 < *param_3) {
      *param_3 = uVar2;
      *param_1 = param_2;
    }
    param_4 = param_4 + param_5;
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  case 3:
    uVar2 = (ushort)((uint)param_4 >> 0x10);
    if (uVar2 < *param_3) {
      *param_3 = uVar2;
      *param_1 = param_2;
    }
    param_4 = param_4 + param_5;
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
    break;
  default:
    return;
  }
  uVar2 = (ushort)((uint)param_4 >> 0x10);
  if (uVar2 < *param_3) {
    *param_3 = uVar2;
    *param_1 = param_2;
  }
  param_4 = param_4 + param_5;
  param_1 = param_1 + 1;
  param_3 = param_3 + 1;
switchD_004c07d2_caseD_1:
  uVar2 = (ushort)((uint)param_4 >> 0x10);
  if (*param_3 <= uVar2) {
    return;
  }
  *param_3 = uVar2;
  *param_1 = param_2;
  return;
}


