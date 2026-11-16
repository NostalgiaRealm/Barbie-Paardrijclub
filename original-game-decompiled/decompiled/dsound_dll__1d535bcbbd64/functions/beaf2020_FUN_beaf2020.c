
/* ==== FUN_beaf2020 @ beaf2020 ==== 
 * signature: undefined __stdcall FUN_beaf2020(int param_1)
 * body: beaf2020-beaf2045
 */

void FUN_beaf2020(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  if ((*(uint *)(param_1 + 0x28) & 0x10) != 0) {
    bVar1 = FUN_beaf2590(param_1);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      FUN_beaf2e90(param_1);
    }
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xffffffef;
  }
  return;
}


