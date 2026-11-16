
/* ==== FUN_00431198 @ 00431198 ==== 
 * signature: undefined __register FUN_00431198(int param_1, uint param_2)
 * body: 00431198-004311d8
 */

void FUN_00431198(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  if ((uVar1 != 0) && (param_2 < uVar1)) {
    FUN_00402780((undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 4),
                 (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4),(uVar1 - param_2) * 4);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    if (0x200 < *(int *)(param_1 + 0x10)) {
      FUN_004310d4(param_1);
    }
  }
  return;
}


