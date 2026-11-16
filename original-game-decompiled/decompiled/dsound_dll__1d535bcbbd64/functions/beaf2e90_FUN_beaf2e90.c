
/* ==== FUN_beaf2e90 @ beaf2e90 ==== 
 * signature: undefined __fastcall FUN_beaf2e90(int param_1)
 * body: beaf2e90-beaf2ec7
 */

void __fastcall FUN_beaf2e90(int param_1)

{
  if (((*(uint *)(param_1 + 0x28) & 0x10) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    FUN_beb053f0(*(undefined4 **)(*(int *)(param_1 + 0x10) + 0x44));
    FUN_beb053f0(*(undefined4 **)(*(int *)(param_1 + 0x10) + 0x48));
  }
  *(undefined4 *)(param_1 + 0x70) = 0;
  return;
}


