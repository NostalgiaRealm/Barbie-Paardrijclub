
/* ==== FUN_00439d50 @ 00439d50 ==== 
 * signature: undefined __fastcall FUN_00439d50(int param_1)
 * body: 00439d50-00439de7
 */

void __fastcall FUN_00439d50(int param_1)

{
  uint uVar1;
  
  if ((*(short *)(param_1 + 0x49c) != 0) && (*(int *)(param_1 + 0x670) != 0)) {
    *(undefined4 *)(param_1 + 0x684) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x670) + 8) = 1;
    *(undefined4 *)(param_1 + 0x680) = 0;
    *(undefined2 *)(param_1 + 0x67c) = 1;
    if (*(int *)(param_1 + 0x688) == 1) {
      *(undefined4 *)(*(int *)(param_1 + 0x670 + *(int *)(param_1 + 0x684) * 4) + 0x14) = 0;
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 0x670 + *(int *)(param_1 + 0x684) * 4) + 0x14) = 0x27b;
    }
    *(undefined4 *)(param_1 + 0x68c) = 1;
    uVar1 = FUN_007dde82();
    *(int *)(*(int *)(param_1 + 0x670 + *(int *)(param_1 + 0x684) * 4) + 0x18) =
         ((int)uVar1 % 3) * 100;
  }
  return;
}


