
/* ==== FUN_beaf1e10 @ beaf1e10 ==== 
 * signature: undefined4 __fastcall FUN_beaf1e10(int param_1)
 * body: beaf1e10-beaf1e35
 */

undefined4 __fastcall FUN_beaf1e10(int param_1)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    (**(code **)(**(int **)(param_1 + 4) + 0x1c))();
  }
  return 1;
}


