
/* ==== FUN_beaf2d00 @ beaf2d00 ==== 
 * signature: undefined __fastcall FUN_beaf2d00(undefined4 * param_1)
 * body: beaf2d00-beaf2d36
 */

void __fastcall FUN_beaf2d00(undefined4 *param_1)

{
  *param_1 = 0;
  if (((param_1[10] & 0x10) != 0) && (param_1[0x1c] == 0)) {
    FUN_beb05430(*(undefined4 **)(param_1[4] + 0x44));
    FUN_beb05430(*(undefined4 **)(param_1[4] + 0x48));
  }
  return;
}


