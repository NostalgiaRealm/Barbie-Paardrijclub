
/* ==== FUN_5222c1d0 @ 5222c1d0 ==== 
 * signature: int __cdecl FUN_5222c1d0(int param_1)
 * body: 5222c1d0-5222c28d
 */

int __cdecl FUN_5222c1d0(int param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_EBX;
  undefined4 *puVar3;
  undefined4 local_6c [17];
  uint uStack_28;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  puVar3 = local_6c;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_6c[0] = 0x6c;
  iVar2 = (**(code **)(**(int **)(param_1 + 0x28) + 0x58))(*(int **)(param_1 + 0x28),local_6c);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0xc) = local_6c[1];
    *(undefined4 *)(param_1 + 0x10) = local_6c[0];
    if ((uStack_28 & 0x28) == 0) {
      *(undefined4 *)(param_1 + 0x88) = uStack_1c;
      *(undefined4 *)(param_1 + 0x94) = uStack_18;
      *(undefined4 *)(param_1 + 0xa0) = uStack_14;
      FUN_5222c290(param_1);
    }
    piVar1 = *(int **)(param_1 + 0x2c);
    if (piVar1 != (int *)0x0) {
      puVar3 = (undefined4 *)&stack0xffffff8c;
      for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      iVar2 = (**(code **)(*piVar1 + 0x58))(piVar1,&stack0xffffff8c);
      if (iVar2 != 0) {
        return iVar2;
      }
      if (*(int *)(param_1 + 0xc) != unaff_EBX) {
        return 0;
      }
      if (*(int *)(param_1 + 0x10) != 0x6c) {
        return 0;
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}


