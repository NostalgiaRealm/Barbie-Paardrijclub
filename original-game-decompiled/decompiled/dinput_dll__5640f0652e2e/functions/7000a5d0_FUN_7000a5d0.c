
/* ==== FUN_7000a5d0 @ 7000a5d0 ==== 
 * signature: undefined4 __stdcall FUN_7000a5d0(int param_1)
 * body: 7000a5d0-7000a64e
 */

undefined4 FUN_7000a5d0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_70002050(*(int *)(param_1 + 4));
  (**(code **)(**(int **)(param_1 + 8) + 0x2c))(*(int **)(param_1 + 8),param_1 + 0x30);
  FUN_70007a40(0,(undefined4 *)(param_1 + 0x68));
  puVar2 = (undefined4 *)(param_1 + 0x14);
  for (iVar1 = 0xac; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined4 *)(param_1 + 0x38) = 0x34;
  *(int *)(param_1 + 0x58) = param_1 + 0x144;
  *(int *)(param_1 + 0x5c) = param_1 + 0x1c4;
  *(undefined4 *)(param_1 + 0xa0) = 0x14;
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x20) = 0x160;
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffffb;
  FUN_70002070(*(int *)(param_1 + 4));
  return 0;
}


