
/* ==== FUN_beaf1de0 @ beaf1de0 ==== 
 * signature: undefined4 __fastcall FUN_beaf1de0(int param_1)
 * body: beaf1de0-beaf1e06
 */

undefined4 __fastcall FUN_beaf1de0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_beaf1e80(param_1);
  }
  *(undefined4 *)(param_1 + 0xc) = 1;
  return 0;
}


