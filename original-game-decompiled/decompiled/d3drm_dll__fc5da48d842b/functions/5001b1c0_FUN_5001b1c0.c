
/* ==== FUN_5001b1c0 @ 5001b1c0 ==== 
 * signature: undefined4 * __cdecl FUN_5001b1c0(int param_1, undefined4 * param_2, undefined4 param_3)
 * body: 5001b1c0-5001b288
 */

undefined4 * __cdecl FUN_5001b1c0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *local_4;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 != iVar1) {
LAB_5001b215:
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0x10) + iVar1 * 0x24);
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *param_2;
      param_2 = param_2 + 1;
      puVar5 = puVar5 + 1;
    }
    *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar1 * 4) = param_3;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    uVar2 = FUN_50010e20((int *)&local_4,0x10);
    if (uVar2 != 0) {
      return (undefined4 *)0x0;
    }
    *local_4 = 0;
    local_4[1] = 0;
    local_4[2] = 0;
    local_4[3] = iVar1;
    return local_4;
  }
  iVar4 = iVar3 * 2;
  if (iVar3 == 0) {
    iVar4 = 0x80;
  }
  uVar2 = FUN_50010ee0((undefined4 *)(param_1 + 0x10),iVar4 * 0x24);
  if (uVar2 == 0) {
    uVar2 = FUN_50010ee0((undefined4 *)(param_1 + 0x14),iVar4 * 4);
    if (uVar2 == 0) {
      *(int *)(param_1 + 0xc) = iVar4;
      goto LAB_5001b215;
    }
  }
  return (undefined4 *)0x0;
}


