
/* ==== FUN_50010d90 @ 50010d90 ==== 
 * signature: undefined __cdecl FUN_50010d90(int param_1, int param_2)
 * body: 50010d90-50010e17
 */

void __cdecl FUN_50010d90(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_4;
  
  iVar2 = 0;
  if ((*(int *)(param_2 + 0xb0) != 0) &&
     ((*(int *)(param_2 + 0x58) == 2 || (*(int *)(param_2 + 0x204) != 0)))) {
    local_4 = *(int *)(*(int *)(param_2 + 0xb0) + 0x1e0);
    iVar2 = 1;
  }
  if ((*(int *)(param_1 + 0x20) != iVar2) || ((iVar2 != 0 && (*(int *)(param_1 + 0x1c) != local_4)))
     ) {
    for (iVar1 = *(int *)(param_1 + 8); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x40)) {
      if (((byte)*(undefined4 *)(iVar1 + 0x38) & 0x38) != 8) {
        *(undefined4 *)(iVar1 + 0x48) = 0;
        *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(iVar1 + 4);
        *(uint *)(iVar1 + 0x44) = *(uint *)(iVar1 + 0x44) | 1;
        *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 2;
      }
    }
    *(int *)(param_1 + 0x1c) = local_4;
    *(int *)(param_1 + 0x20) = iVar2;
  }
  return;
}


