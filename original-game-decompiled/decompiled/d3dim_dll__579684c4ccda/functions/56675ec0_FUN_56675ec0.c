
/* ==== FUN_56675ec0 @ 56675ec0 ==== 
 * signature: int __cdecl FUN_56675ec0(int param_1, int param_2, short param_3, undefined4 * param_4, uint param_5, uint param_6)
 * body: 56675ec0-56676075
 */

int __cdecl
FUN_56675ec0(int param_1,int param_2,short param_3,undefined4 *param_4,uint param_5,uint param_6)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iStack_4;
  
  iVar3 = **(int **)(param_1 + 0x54c);
  if (param_5 < 0x14) {
    puVar2 = *(undefined4 **)(param_1 + 0x9e8);
    if (*(short *)((int)puVar2 + 6) == 0) {
      *(uint *)(param_1 + 0xa08) = *(int *)(param_1 + 0xa08) + 0x1fU & 0xffffffe0;
    }
    else if ((((*(short *)((int)puVar2 + 2) != (short)param_2) ||
              (*(short *)(puVar2 + 1) != param_3)) || (param_2 == 5)) ||
            ((param_2 == 6 || (param_2 == 3)))) {
      puVar2 = (undefined4 *)(*(int *)(param_1 + 0x9e0) + *(int *)(param_1 + 0xa08));
      *(undefined4 **)(param_1 + 0x9e8) = puVar2;
      *puVar2 = 0;
      puVar2[1] = 0;
      *(int *)(param_1 + 0xa08) = *(int *)(param_1 + 0xa08) + 0x20;
    }
    if (*(uint *)(param_1 + 0xa0c) < *(int *)(param_1 + 0xa08) + param_5 * 0x20) {
      (**(code **)(param_1 + 0x98a))(param_1);
      puVar2 = *(undefined4 **)(param_1 + 0x9e8);
      *(undefined4 *)(param_1 + 0xa08) = 0x20;
    }
    *(short *)((int)puVar2 + 2) = (short)param_2;
    *(short *)(puVar2 + 1) = param_3;
    *(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + (short)param_5;
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x9e0) + *(int *)(param_1 + 0xa08));
    for (iVar3 = (param_5 & 0x7ffffff) << 3; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar2 = *param_4;
      param_4 = param_4 + 1;
      puVar2 = puVar2 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar2 = *(undefined1 *)param_4;
      param_4 = (undefined4 *)((int)param_4 + 1);
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    }
    *(uint *)(param_1 + 0xa08) = *(int *)(param_1 + 0xa08) + param_5 * 0x20;
    return 0;
  }
  (**(code **)(param_1 + 0x98a))(param_1);
  do {
    Ordinal_97(DAT_5668744c);
    if (*(int *)(*(int *)(iVar3 + 0x50) + 0x10) != 0) {
      iVar1 = D3DHAL_LockDibEngine(iVar3);
      if (iVar1 == 0) {
        (**(code **)(*(int *)(iVar3 + 0x50) + 0x10))(&stack0xffffffdc);
        D3DHAL_UnlockDibEngine(iVar3);
      }
    }
    Ordinal_98(DAT_5668744c);
  } while (((param_6 & 1) != 0) && (iStack_4 == -0x7789fde4));
  return iStack_4;
}


