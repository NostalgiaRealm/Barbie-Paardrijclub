
/* ==== FUN_52231130 @ 52231130 ==== 
 * signature: int __cdecl FUN_52231130(int param_1)
 * body: 52231130-52231212
 */

int __cdecl FUN_52231130(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(*(int *)(param_1 + 0x48) + 0x10) == 0) {
    return 0;
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0x28) + 0x60))(*(int **)(param_1 + 0x28));
  if (iVar2 != 0) {
    return -0x7789fe3e;
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x60))(piVar1), iVar2 != 0)) {
    return -0x7789fe3e;
  }
  iVar2 = *(int *)(param_1 + 100);
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(*(int *)(param_1 + 0x48) + 0x10) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = D3DHAL_LockDibEngine(param_1);
    if (uVar3 == 0) {
      uVar3 = (**(code **)(*(int *)(param_1 + 0x48) + 0x10))(&stack0xffffffec);
      D3DHAL_UnlockDibEngine(param_1);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if ((uVar3 == 1) && (iVar2 == 0)) {
    return 0;
  }
  return iVar2;
}


