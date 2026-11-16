
/* ==== FUN_56676270 @ 56676270 ==== 
 * signature: undefined4 __cdecl FUN_56676270(int param_1)
 * body: 56676270-566763e1
 */

undefined4 __cdecl FUN_56676270(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar1 = **(int **)(param_1 + 0x54c);
  iVar3 = *(int *)(*(int *)(iVar1 + 0x28) + 4);
  if ((*(int *)(*(int *)(iVar3 + 4) + 0x20) == 0) &&
     ((iVar2 = *(int *)(iVar1 + 0x2c), iVar2 == 0 ||
      (*(int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 0x20) == 0)))) {
    if ((*(uint *)(iVar3 + 0x1c) & 0x10000000) == 0) {
      if ((iVar2 == 0) || ((*(uint *)(*(int *)(iVar2 + 4) + 0x1c) & 0x10000000) == 0)) {
        iVar3 = 0;
      }
      else {
        iVar3 = -0x7789fe3e;
      }
    }
    else {
      iVar3 = -0x7789fe3e;
    }
  }
  else {
    iVar3 = -0x7789fe52;
  }
  if (iVar3 == 0) {
    if (*(uint *)(param_1 + 0xa08) < 9) {
      return 0;
    }
    if (*(short *)(*(int *)(param_1 + 0x9e8) + 6) != 0) {
      puVar4 = (undefined4 *)(*(int *)(param_1 + 0x9e0) + *(uint *)(param_1 + 0xa08));
      *puVar4 = 0;
      puVar4[1] = 0;
    }
    Ordinal_97(DAT_5668744c);
    if ((*(int *)(*(int *)(iVar1 + 0x50) + 0x18) != 0) &&
       (iVar3 = D3DHAL_LockDibEngine(iVar1), iVar3 == 0)) {
      (**(code **)(*(int *)(iVar1 + 0x50) + 0x18))(&stack0xffffffe8);
      D3DHAL_UnlockDibEngine(iVar1);
    }
    Ordinal_98(DAT_5668744c);
    *(undefined4 *)(param_1 + 0xa08) = 8;
    puVar4 = *(undefined4 **)(param_1 + 0x9e0);
    *(undefined4 **)(param_1 + 0x9e8) = puVar4;
    *puVar4 = 0;
    puVar4[1] = 0;
    return 0;
  }
  puVar4 = *(undefined4 **)(param_1 + 0x9e0);
  *(undefined4 **)(param_1 + 0x9e8) = puVar4;
  *(undefined4 *)(param_1 + 0xa08) = 8;
  *puVar4 = 0;
  puVar4[1] = 0;
  return 0;
}


