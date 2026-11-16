
/* ==== FUN_54452630 @ 54452630 ==== 
 * signature: undefined __cdecl FUN_54452630(int param_1, int param_2, int param_3, int param_4, uint param_5, uint param_6, int param_7, int param_8, int param_9, int param_10, int param_11, uint param_12, int param_13)
 * body: 54452630-544527e6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54452630(int param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11,uint param_12,int param_13)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  ushort *puVar10;
  longlong lVar11;
  longlong lVar12;
  uint local_20;
  uint local_10;
  double local_8;
  
  iVar1 = *(int *)(param_1 + 0x348);
  lVar11 = __ftol();
  lVar12 = __ftol();
  uVar2 = *(uint *)(param_1 + 0xf0);
  uVar7 = *(uint *)(param_1 + 0xf4);
  iVar5 = *(int *)(param_1 + 0xf8) + uVar2;
  iVar9 = *(int *)(param_1 + 0xfc) + uVar7;
  uVar8 = (uint)lVar11;
  if ((int)(uint)lVar11 < (int)uVar2) {
    uVar8 = uVar2;
  }
  uVar2 = (uint)lVar12;
  if ((int)(uint)lVar12 < (int)uVar7) {
    uVar2 = uVar7;
  }
  if (iVar5 <= (int)uVar8) {
    uVar8 = iVar5 - 1;
  }
  if (iVar9 <= (int)uVar2) {
    uVar2 = iVar9 - 1;
  }
  if (param_11 == 0) {
    param_12 = *(uint *)(param_2 + 0x10);
    param_13 = *(int *)(param_2 + 0x14);
  }
  local_8 = (double)(*(float *)(param_2 + 8) + (float)_DAT_54499490);
  uVar7 = param_12;
  if ((DAT_5449cd00 & 0x10) == 0) {
    uVar7 = param_12 + 0x80;
  }
  iVar9 = *(int *)(param_3 + 0x2c);
  iVar5 = (uVar2 & 3) * 4 + (uVar8 & 3) * 4;
  puVar10 = (ushort *)((uVar2 * param_10 + uVar8) * 2 + *(int *)(param_4 + 0x2c));
  iVar3 = 0;
  if ((DAT_5449cd00 & 0x20) != 0) {
    local_20 = SUB84(*(double *)(&DAT_544993d0 + param_8 * 8) + (double)*(float *)(param_2 + 0x1c),0
                    );
    local_10 = SUB84(*(double *)(&DAT_544993d0 + param_7 * 8) + (double)*(float *)(param_2 + 0x18),0
                    );
    iVar3 = FUN_54450840(local_10,local_20,param_6,param_5,param_13);
  }
  iVar6 = (int)(uVar7 << 8) >> 0x10;
  if ((DAT_5449cd00 & 0x10) != 0) {
    local_20 = (uint)(byte)(&DAT_5449b530)[iVar5];
    iVar6 = iVar6 + (uint)(local_20 < (uVar7 & 0xff));
  }
  if ((DAT_5449cd00 & 4) != 0) {
    uVar7 = DAT_5449cd3c;
    if ((DAT_5449cd00 & 0x20) == 0) {
      uVar7 = (int)((param_12 & 0xff0000ff) >> 8) >> 0x10;
    }
    if ((uVar7 & 0xff) < (uint)(byte)(&DAT_5449b530)[iVar5]) {
      return;
    }
  }
  uVar4 = (ushort)((ulonglong)local_8 >> 8);
  if (uVar4 < *puVar10) {
    *puVar10 = uVar4;
    *(short *)(uVar2 * param_9 + iVar9 + uVar8 * 2) =
         (short)*(undefined4 *)(iVar1 + (iVar3 + iVar6) * 4);
  }
  return;
}


