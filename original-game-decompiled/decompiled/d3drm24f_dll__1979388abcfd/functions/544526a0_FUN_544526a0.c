
/* ==== FUN_544526a0 @ 544526a0 ==== 
 * signature: undefined __cdecl FUN_544526a0(int param_1, int param_2, int param_3, int param_4, uint param_5, uint param_6, int param_7, int param_8, int param_9, int param_10, int param_11, uint param_12, int param_13)
 * body: 544526a0-5445286b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_544526a0(int param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11,uint param_12,int param_13)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  ushort *puVar10;
  longlong lVar11;
  longlong lVar12;
  uint local_18;
  uint local_10;
  double local_8;
  
  iVar1 = *(int *)(param_1 + 0x348);
  lVar11 = __ftol();
  lVar12 = __ftol();
  uVar2 = *(uint *)(param_1 + 0xf0);
  uVar7 = *(uint *)(param_1 + 0xf4);
  iVar4 = *(int *)(param_1 + 0xf8) + uVar2;
  iVar9 = *(int *)(param_1 + 0xfc) + uVar7;
  uVar8 = (uint)lVar11;
  if ((int)(uint)lVar11 < (int)uVar2) {
    uVar8 = uVar2;
  }
  uVar2 = (uint)lVar12;
  if ((int)(uint)lVar12 < (int)uVar7) {
    uVar2 = uVar7;
  }
  if (iVar4 <= (int)uVar8) {
    uVar8 = iVar4 - 1;
  }
  if (iVar9 <= (int)uVar2) {
    uVar2 = iVar9 - 1;
  }
  if (param_11 == 0) {
    param_12 = *(uint *)(param_2 + 0x10);
    param_13 = *(int *)(param_2 + 0x14);
  }
  local_8 = (double)(*(float *)(param_2 + 8) + (float)_DAT_5445b490);
  uVar7 = param_12;
  if ((DAT_5445ed00 & 0x10) == 0) {
    uVar7 = param_12 + 0x80;
  }
  puVar5 = (undefined1 *)(uVar8 * 3 + uVar2 * param_9 + *(int *)(param_3 + 0x2c));
  puVar10 = (ushort *)((uVar2 * param_10 + uVar8) * 2 + *(int *)(param_4 + 0x2c));
  iVar4 = (uVar8 & 3) * 4 + (uVar2 & 3) * 4;
  iVar9 = 0;
  if ((DAT_5445ed00 & 0x20) != 0) {
    local_18 = SUB84(*(double *)(&DAT_5445b3d0 + param_8 * 8) + (double)*(float *)(param_2 + 0x1c),0
                    );
    local_10 = SUB84(*(double *)(&DAT_5445b3d0 + param_7 * 8) + (double)*(float *)(param_2 + 0x18),0
                    );
    iVar9 = FUN_54450870(local_10,local_18,param_6,param_5,param_13);
  }
  iVar6 = (int)(uVar7 << 8) >> 0x10;
  if ((DAT_5445ed00 & 0x10) != 0) {
    local_18 = (uint)(byte)(&DAT_5445d530)[iVar4];
    iVar6 = iVar6 + (uint)(local_18 < (uVar7 & 0xff));
  }
  if ((DAT_5445ed00 & 4) != 0) {
    uVar8 = DAT_5445ed3c;
    if ((DAT_5445ed00 & 0x20) == 0) {
      uVar8 = (int)((param_12 & 0xff0000ff) >> 8) >> 0x10;
    }
    if ((uVar8 & 0xff) < (uint)(byte)(&DAT_5445d530)[iVar4]) {
      return;
    }
  }
  iVar9 = iVar9 + iVar6;
  uVar3 = (ushort)((ulonglong)local_8 >> 8);
  if (uVar3 < *puVar10) {
    *puVar10 = uVar3;
    *puVar5 = *(undefined1 *)(iVar1 + iVar9 * 4);
    puVar5[1] = (char)((uint)*(undefined4 *)(iVar1 + iVar9 * 4) >> 8);
    puVar5[2] = (char)((uint)*(undefined4 *)(iVar1 + iVar9 * 4) >> 0x10);
  }
  return;
}


