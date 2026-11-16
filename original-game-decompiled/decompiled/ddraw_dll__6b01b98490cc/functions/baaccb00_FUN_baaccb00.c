
/* ==== FUN_baaccb00 @ baaccb00 ==== 
 * signature: undefined __stdcall FUN_baaccb00(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, uint param_9, int param_10)
 * body: baaccb00-baaccbaf
 */

void FUN_baaccb00(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,uint param_9,int param_10)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  
  puVar7 = (uint *)(param_1 + param_4 * param_2 + param_3);
  puVar8 = (uint *)(param_5 + param_8 * param_6 + param_7);
  iVar1 = param_2 + param_9 * -2;
  uVar5 = (param_9 & 0x7fffffff) >> 2;
  uVar6 = uVar5;
  puVar9 = puVar8;
  do {
    do {
      uVar2 = *puVar8;
      uVar3 = (ushort)(uVar2 >> 8);
      puVar8 = puVar8 + 1;
      uVar4 = CONCAT22((short)(uVar2 >> 0x10),(ushort)(byte)(uVar2 >> 0x18) | uVar3 & 0xff00);
      *puVar7 = CONCAT22(uVar3,(short)uVar2) << 8 | uVar2 & 0xff;
      puVar7[1] = uVar4 >> 8 | uVar4 << 0x18;
      puVar7 = puVar7 + 2;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
    puVar7 = (uint *)((int)puVar7 + iVar1);
    uVar6 = uVar5;
    do {
      uVar2 = *puVar9;
      uVar3 = (ushort)(uVar2 >> 8);
      puVar9 = puVar9 + 1;
      uVar4 = CONCAT22((short)(uVar2 >> 0x10),(ushort)(byte)(uVar2 >> 0x18) | uVar3 & 0xff00);
      *puVar7 = CONCAT22(uVar3,(short)uVar2) << 8 | uVar2 & 0xff;
      puVar7[1] = uVar4 >> 8 | uVar4 << 0x18;
      puVar7 = puVar7 + 2;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
    puVar8 = (uint *)((int)puVar9 + (param_6 - param_9));
    puVar7 = (uint *)((int)puVar7 + iVar1);
    param_10 = param_10 + -1;
    uVar6 = uVar5;
    puVar9 = puVar8;
  } while (param_10 != 0);
  return;
}


