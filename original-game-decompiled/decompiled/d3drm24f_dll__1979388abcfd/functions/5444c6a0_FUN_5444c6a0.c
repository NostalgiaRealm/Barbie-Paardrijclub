
/* ==== FUN_5444c6a0 @ 5444c6a0 ==== 
 * signature: undefined __cdecl FUN_5444c6a0(int param_1, int param_2, int param_3, undefined4 param_4, uint param_5, uint param_6, int param_7, int param_8, int param_9, undefined4 param_10, int param_11, uint param_12, int param_13)
 * body: 5444c6a0-5444c831
 */

void __cdecl
FUN_5444c6a0(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5,uint param_6,
            int param_7,int param_8,int param_9,undefined4 param_10,int param_11,uint param_12,
            int param_13)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  longlong lVar9;
  longlong lVar10;
  uint local_10;
  uint local_8;
  
  iVar1 = *(int *)(param_1 + 0x348);
  lVar9 = __ftol();
  lVar10 = __ftol();
  uVar2 = *(uint *)(param_1 + 0xf0);
  uVar5 = *(uint *)(param_1 + 0xf4);
  iVar3 = *(int *)(param_1 + 0xf8) + uVar2;
  iVar7 = *(int *)(param_1 + 0xfc) + uVar5;
  uVar6 = (uint)lVar9;
  if ((int)(uint)lVar9 < (int)uVar2) {
    uVar6 = uVar2;
  }
  uVar2 = (uint)lVar10;
  if ((int)(uint)lVar10 < (int)uVar5) {
    uVar2 = uVar5;
  }
  if (iVar3 <= (int)uVar6) {
    uVar6 = iVar3 - 1;
  }
  if (iVar7 <= (int)uVar2) {
    uVar2 = iVar7 - 1;
  }
  if (param_11 == 0) {
    param_12 = *(uint *)(param_2 + 0x10);
    param_13 = *(int *)(param_2 + 0x14);
  }
  uVar5 = param_12;
  if ((DAT_5445eca0 & 0x10) == 0) {
    uVar5 = param_12 + 0x80;
  }
  puVar8 = (undefined1 *)(uVar2 * param_9 + *(int *)(param_3 + 0x2c) + uVar6 * 3);
  iVar3 = (uVar2 & 3) * 4 + (uVar6 & 3) * 4;
  iVar7 = 0;
  if ((DAT_5445eca0 & 0x20) != 0) {
    local_10 = SUB84(*(double *)(&DAT_5445b3d0 + param_8 * 8) + (double)*(float *)(param_2 + 0x1c),0
                    );
    local_8 = SUB84(*(double *)(&DAT_5445b3d0 + param_7 * 8) + (double)*(float *)(param_2 + 0x18),0)
    ;
    iVar7 = FUN_5444aa80(local_8,local_10,param_6,param_5,param_13);
  }
  iVar4 = (int)(uVar5 << 8) >> 0x10;
  if ((DAT_5445eca0 & 0x10) != 0) {
    local_10 = (uint)(byte)(&DAT_5445d500)[iVar3];
    iVar4 = iVar4 + (uint)(local_10 < (uVar5 & 0xff));
  }
  if ((DAT_5445eca0 & 4) != 0) {
    uVar6 = DAT_5445ecdc;
    if ((DAT_5445eca0 & 0x20) == 0) {
      uVar6 = (int)((param_12 & 0xff0000ff) >> 8) >> 0x10;
    }
    if ((uVar6 & 0xff) < (uint)(byte)(&DAT_5445d500)[iVar3]) {
      return;
    }
  }
  iVar7 = iVar7 + iVar4;
  *puVar8 = *(undefined1 *)(iVar1 + iVar7 * 4);
  puVar8[1] = (char)((uint)*(undefined4 *)(iVar1 + iVar7 * 4) >> 8);
  puVar8[2] = (char)((uint)*(undefined4 *)(iVar1 + iVar7 * 4) >> 0x10);
  return;
}


