
/* ==== FUN_00417ce0 @ 00417ce0 ==== 
 * signature: undefined4 __fastcall FUN_00417ce0(int param_1)
 * body: 00417ce0-00417d99
 */

undefined4 __fastcall FUN_00417ce0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  char *pcVar4;
  
  iVar1 = **(int **)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = iVar1;
  if (iVar1 == *(int *)(param_1 + 0xc)) {
    uVar3 = *(uint *)(*(int *)(param_1 + 0x14) + 4);
    *(uint *)(param_1 + 0x14) = uVar3;
    return uVar3 & 0xffff0000;
  }
  (**(code **)(*(int *)(*(int *)(param_1 + 0x28) + 0xc4) + 4))(*(undefined4 *)(iVar1 + 8),1);
  piVar2 = *(int **)(param_1 + 0x38);
  if (*(int *)(*(int *)(param_1 + 0x14) + 8) < 4) {
    if (piVar2[0x12] != 0) {
      piVar2[0x12] = 1;
      (**(code **)(*piVar2 + 0x30))(0);
    }
  }
  else {
    (**(code **)(*piVar2 + 0x30))(1);
  }
  pcVar4 = *(char **)(*(int *)(param_1 + 0x14) + 8);
  if ((int)pcVar4 < 7) {
    if ((3 < (int)pcVar4) && (*(short *)(param_1 + 8) == 0)) {
      pcVar4 = FUN_0041d190(*(void **)(param_1 + 0x24),s_db03060_008027b8);
      *(undefined2 *)(param_1 + 8) = 1;
    }
  }
  else if (*(short *)(param_1 + 4) == 0) {
    *(undefined2 *)(param_1 + 4) = 1;
    pcVar4 = FUN_0041d190(*(void **)(param_1 + 0x24),s_db03059_008027c0);
    return CONCAT22((short)((uint)pcVar4 >> 0x10),1);
  }
  return CONCAT22((short)((uint)pcVar4 >> 0x10),1);
}


