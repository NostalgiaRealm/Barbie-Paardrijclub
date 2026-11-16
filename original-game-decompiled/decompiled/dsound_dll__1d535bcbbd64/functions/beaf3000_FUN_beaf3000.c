
/* ==== FUN_beaf3000 @ beaf3000 ==== 
 * signature: undefined __fastcall FUN_beaf3000(int param_1)
 * body: beaf3000-beaf301b
 */

void __fastcall FUN_beaf3000(int param_1)

{
  if ((*(uint *)(param_1 + 8) & 1) == 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 1;
    FUN_beb05a00();
  }
  return;
}


