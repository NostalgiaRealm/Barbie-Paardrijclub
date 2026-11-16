
/* ==== FUN_5444c680 @ 5444c680 ==== 
 * signature: undefined __cdecl FUN_5444c680(int param_1, int param_2, int param_3, undefined4 param_4, uint param_5, uint param_6, int param_7, int param_8, int param_9, undefined4 param_10, int param_11, uint param_12, int param_13)
 * body: 5444c680-5444c807
 */

void __cdecl
FUN_5444c680(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5,uint param_6,
            int param_7,int param_8,int param_9,undefined4 param_10,int param_11,uint param_12,
            int param_13)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  uint local_18;
  uint local_8;
  
  iVar1 = *(int *)(param_1 + 0x348);
  lVar9 = __ftol();
  lVar10 = __ftol();
  uVar2 = *(uint *)(param_1 + 0xf0);
  uVar6 = *(uint *)(param_1 + 0xf4);
  iVar4 = *(int *)(param_1 + 0xf8) + uVar2;
  iVar8 = *(int *)(param_1 + 0xfc) + uVar6;
  uVar7 = (uint)lVar9;
  if ((int)(uint)lVar9 < (int)uVar2) {
    uVar7 = uVar2;
  }
  uVar2 = (uint)lVar10;
  if ((int)(uint)lVar10 < (int)uVar6) {
    uVar2 = uVar6;
  }
  if (iVar4 <= (int)uVar7) {
    uVar7 = iVar4 - 1;
  }
  if (iVar8 <= (int)uVar2) {
    uVar2 = iVar8 - 1;
  }
  if (param_11 == 0) {
    param_12 = *(uint *)(param_2 + 0x10);
    param_13 = *(int *)(param_2 + 0x14);
  }
  uVar6 = param_12;
  if ((DAT_5449cca0 & 0x10) == 0) {
    uVar6 = param_12 + 0x80;
  }
  iVar8 = *(int *)(param_3 + 0x2c);
  iVar4 = (uVar7 & 3) * 4 + (uVar2 & 3) * 4;
  iVar3 = 0;
  if ((DAT_5449cca0 & 0x20) != 0) {
    local_18 = SUB84(*(double *)(&DAT_544993d0 + param_8 * 8) + (double)*(float *)(param_2 + 0x1c),0
                    );
    local_8 = SUB84(*(double *)(&DAT_544993d0 + param_7 * 8) + (double)*(float *)(param_2 + 0x18),0)
    ;
    iVar3 = FUN_5444aa90(local_8,local_18,param_6,param_5,param_13);
  }
  iVar5 = (int)(uVar6 << 8) >> 0x10;
  if ((DAT_5449cca0 & 0x10) != 0) {
    local_18 = (uint)(byte)(&DAT_5449b500)[iVar4];
    iVar5 = iVar5 + (uint)(local_18 < (uVar6 & 0xff));
  }
  if ((DAT_5449cca0 & 4) != 0) {
    uVar6 = DAT_5449ccdc;
    if ((DAT_5449cca0 & 0x20) == 0) {
      uVar6 = (int)((param_12 & 0xff0000ff) >> 8) >> 0x10;
    }
    if ((uVar6 & 0xff) < (uint)(byte)(&DAT_5449b500)[iVar4]) {
      return;
    }
  }
  *(short *)(uVar2 * param_9 + iVar8 + uVar7 * 2) =
       (short)*(undefined4 *)(iVar1 + (iVar3 + iVar5) * 4);
  return;
}


