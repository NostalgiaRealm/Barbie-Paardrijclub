
/* ==== FUN_56676080 @ 56676080 ==== 
 * signature: int __cdecl FUN_56676080(int param_1, int param_2, undefined4 param_3, int param_4, uint param_5, ushort * param_6, uint param_7, uint param_8)
 * body: 56676080-5667626a
 */

int __cdecl
FUN_56676080(int param_1,int param_2,undefined4 param_3,int param_4,uint param_5,ushort *param_6,
            uint param_7,uint param_8)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_28;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  uint uStack_10;
  ushort *puStack_c;
  uint uStack_8;
  int iStack_4;
  
  iVar4 = **(int **)(param_1 + 0x54c);
  if (0x13 < param_7) {
    (**(code **)(param_1 + 0x98a))(param_1);
    uStack_24 = *(undefined4 *)(iVar4 + 100);
    uStack_20 = param_8;
    iStack_1c = param_2;
    uStack_18 = param_3;
    uStack_10 = param_5 & 0xffff;
    uStack_8 = param_7 & 0xffff;
    iStack_14 = param_4;
    puStack_c = param_6;
    do {
      Ordinal_97(DAT_5668744c);
      if ((*(int *)(*(int *)(iVar4 + 0x50) + 0x14) != 0) &&
         (iVar2 = D3DHAL_LockDibEngine(iVar4), iVar2 == 0)) {
        (**(code **)(*(int *)(iVar4 + 0x50) + 0x14))(&local_28);
        D3DHAL_UnlockDibEngine(iVar4);
      }
      Ordinal_98(DAT_5668744c);
    } while (((param_8 & 1) != 0) && (iStack_4 == -0x7789fde4));
    return iStack_4;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x9e8);
  local_28 = param_7 * 0x20;
  if (*(short *)((int)puVar3 + 6) == 0) {
    uVar1 = *(int *)(param_1 + 0xa08) + 0x1fU & 0xffffffe0;
  }
  else {
    if ((((*(short *)((int)puVar3 + 2) == (short)param_2) &&
         (*(short *)(puVar3 + 1) == (short)param_3)) && (param_2 != 5)) &&
       ((param_2 != 6 && (param_2 != 3)))) goto LAB_56676120;
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x9e0) + *(int *)(param_1 + 0xa08));
    *(undefined4 **)(param_1 + 0x9e8) = puVar3;
    *puVar3 = 0;
    puVar3[1] = 0;
    uVar1 = *(int *)(param_1 + 0xa08) + 0x20;
  }
  *(uint *)(param_1 + 0xa08) = uVar1;
LAB_56676120:
  if (*(uint *)(param_1 + 0xa0c) < (uint)(*(int *)(param_1 + 0xa08) + local_28)) {
    (**(code **)(param_1 + 0x98a))(param_1);
    puVar3 = *(undefined4 **)(param_1 + 0x9e8);
    *(undefined4 *)(param_1 + 0xa08) = 0x20;
  }
  *(short *)((int)puVar3 + 2) = (short)param_2;
  *(short *)(puVar3 + 1) = (short)param_3;
  *(short *)((int)puVar3 + 6) = *(short *)((int)puVar3 + 6) + (short)param_7;
  puVar3 = (undefined4 *)(*(int *)(param_1 + 0x9e0) + *(int *)(param_1 + 0xa08));
  for (; param_7 != 0; param_7 = param_7 - 1) {
    puVar5 = (undefined4 *)(param_4 + (uint)*param_6 * 0x20);
    puVar6 = puVar3;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    param_6 = param_6 + 1;
    puVar3 = puVar3 + 8;
  }
  *(int *)(param_1 + 0xa08) = *(int *)(param_1 + 0xa08) + local_28;
  return 0;
}


