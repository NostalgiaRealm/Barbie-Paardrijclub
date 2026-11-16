
/* ==== FUN_700024c0 @ 700024c0 ==== 
 * signature: undefined __stdcall FUN_700024c0(int param_1)
 * body: 700024c0-700024ca
 */

void FUN_700024c0(int param_1)

{
  int iVar1;
  uint unaff_EBX;
  undefined4 *puVar2;
  undefined4 auStack_18 [6];
  
  puVar2 = auStack_18;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  auStack_18[0] = 0x18;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))(*(int **)(param_1 + 0x10),auStack_18);
  if (-1 < iVar1) {
    if ((unaff_EBX & 2) != 0) {
      *(undefined4 *)(param_1 + 0x74) = 2;
      return;
    }
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  return;
}


