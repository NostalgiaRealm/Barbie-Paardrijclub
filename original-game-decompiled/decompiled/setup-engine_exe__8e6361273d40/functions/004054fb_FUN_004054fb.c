
/* ==== FUN_004054fb @ 004054fb ==== 
 * signature: undefined __register FUN_004054fb(int param_1, int param_2, byte * param_3, float10 param_4)
 * body: 004054fb-00405691
 */

void FUN_004054fb(int param_1,int param_2,byte *param_3,float10 param_4)

{
  uint uVar1;
  float10 fVar2;
  ushort uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte bVar13;
  undefined4 uStack_3c;
  undefined1 local_38 [8];
  ushort uStack_30;
  byte *local_10;
  
  bVar13 = 0;
  puVar9 = local_38;
  puVar8 = local_38;
  if (0xff < param_1) {
    param_1 = 0xff;
  }
  _local_38 = param_4;
  fVar2 = _local_38;
  uStack_30 = (ushort)((unkuint10)param_4 >> 0x40);
  uVar3 = uStack_30;
  uVar10 = (uint)(uStack_30 >> 0xf);
  bVar4 = (byte)param_1;
  if ((uStack_30 & 0x7fff) == 0x7fff) {
    local_38._4_4_ = (undefined4)((unkuint10)param_4 >> 0x20);
    pbVar11 = DelphiKnownData_00405692;
    if ((local_38._4_4_ == -0x80000000) && (pbVar11 = DelphiKnownData_00405692 + 4, uVar10 == 1)) {
      pbVar11 = DelphiKnownData_00405692 + 9;
    }
    *param_3 = bVar4;
    pbVar12 = param_3 + 1;
    iVar6 = CONCAT31((int3)((uint)param_1 >> 8),bVar4 - *pbVar11);
    iVar7 = iVar6;
    if (*pbVar11 <= bVar4 && (byte)(bVar4 - *pbVar11) != '\0') {
      for (; iVar7 = 0, iVar6 != 0; iVar6 = iVar6 + -1) {
        *pbVar12 = 0x20;
        pbVar12 = pbVar12 + 1;
      }
    }
    pbVar12[-1] = pbVar12[-1] - (char)iVar7;
    for (iVar7 = CONCAT31((int3)((uint)iVar7 >> 8),*pbVar11); pbVar11 = pbVar11 + 1, iVar7 != 0;
        iVar7 = iVar7 + -1) {
      *pbVar12 = *pbVar11;
      pbVar12 = pbVar12 + 1;
    }
    return;
  }
  _local_38 = fVar2;
  local_10 = param_3;
  if (param_2 < 0) {
    uStack_3c = 0x405545;
    uStack_3c = FUN_0040570a();
LAB_00405545:
    iVar7 = param_1 + -8;
    if (iVar7 < 2) {
      iVar7 = 2;
    }
    else if (0x12 < iVar7) {
      iVar7 = 0x12;
    }
    FUN_004056a0(iVar7,local_38);
    *local_10 = bVar4;
    local_10 = local_10 + 1;
    bVar4 = 0x20;
    iVar5 = (param_1 - iVar7) + -8;
    iVar6 = iVar5;
    if (iVar5 != 0 && 7 < param_1 - iVar7) {
      for (; iVar6 = 0, iVar5 != 0; iVar5 = iVar5 + -1) {
        *local_10 = 0x20;
        local_10 = local_10 + (uint)bVar13 * -2 + 1;
      }
    }
    local_10[-1] = local_10[-1] - (char)iVar6;
    if ((short)uVar3 < 0) {
      bVar4 = 0x2d;
    }
    pbVar11 = local_10 + (uint)bVar13 * -2 + 1;
    *local_10 = bVar4;
    if (local_38[0] != '0') {
      uStack_3c = uStack_3c + 1;
      puVar8 = (undefined1 *)((int)&uStack_3c + 3);
    }
    *pbVar11 = puVar8[1];
    pbVar11[(uint)bVar13 * -2 + 1] = 0x2e;
    pbVar12 = puVar8 + (uint)bVar13 * -2 + 2;
    pbVar11 = pbVar11 + (uint)bVar13 * -2 + 1 + 1;
    while (iVar7 = iVar7 + -1, iVar7 != 0) {
      *pbVar11 = *pbVar12;
      pbVar12 = pbVar12 + (uint)bVar13 * -2 + 1;
      pbVar11 = pbVar11 + (uint)bVar13 * -2 + 1;
    }
    *pbVar11 = 0x45;
    bVar13 = 0x2b;
    if ((int)uStack_3c < 0) {
      bVar13 = 0x2d;
      uStack_3c = -uStack_3c;
    }
    pbVar11[1] = bVar13;
    uVar10 = (uStack_3c & 0xffff) / 10;
    pbVar11[5] = (char)((uStack_3c & 0xffff) % 10) + 0x30;
    uVar1 = uVar10 / 10;
    pbVar11[4] = (char)(uVar10 % 10) + 0x30;
    pbVar11[3] = (char)(uVar1 % 10) + 0x30;
    pbVar11[2] = (char)(uVar1 / 10) + 0x30;
  }
  else {
    uStack_3c = 0;
    if ((float10)(double)0x4024000000000000 <= ABS(param_4)) {
      uStack_3c = 0x4055f1;
      uStack_3c = FUN_0040570a();
      if (0x23 < (int)uStack_3c) goto LAB_00405545;
    }
    uStack_3c = uStack_3c + 1;
    FUN_004056a0(uStack_3c + param_2,local_38);
    if (local_38[0] != '0') {
      uStack_3c = uStack_3c + 1;
      puVar9 = (undefined1 *)((int)&uStack_3c + 3);
    }
    iVar7 = uStack_3c + uVar10;
    if ((param_2 != 0) && (iVar7 = iVar7 + 1 + param_2, param_1 <= iVar7)) {
      param_1 = iVar7;
    }
    *local_10 = (byte)param_1;
    local_10 = local_10 + 1;
    iVar5 = param_1 - iVar7;
    iVar6 = iVar5;
    if (iVar5 != 0 && iVar7 <= param_1) {
      for (; iVar6 = 0, iVar5 != 0; iVar5 = iVar5 + -1) {
        *local_10 = 0x20;
        local_10 = local_10 + (uint)bVar13 * -2 + 1;
      }
    }
    local_10[-1] = local_10[-1] - (char)iVar6;
    pbVar11 = puVar9 + 1;
    if (uVar10 != 0) {
      *local_10 = 0x2d;
      local_10 = local_10 + 1;
    }
    for (; uStack_3c != 0; uStack_3c = uStack_3c + -1) {
      *local_10 = *pbVar11;
      pbVar11 = pbVar11 + (uint)bVar13 * -2 + 1;
      local_10 = local_10 + (uint)bVar13 * -2 + 1;
    }
    if (param_2 != 0) {
      *local_10 = 0x2e;
      pbVar12 = local_10 + 1;
      for (; param_2 != 0; param_2 = param_2 + -1) {
        *pbVar12 = *pbVar11;
        pbVar11 = pbVar11 + (uint)bVar13 * -2 + 1;
        pbVar12 = pbVar12 + (uint)bVar13 * -2 + 1;
      }
    }
  }
  return;
}


