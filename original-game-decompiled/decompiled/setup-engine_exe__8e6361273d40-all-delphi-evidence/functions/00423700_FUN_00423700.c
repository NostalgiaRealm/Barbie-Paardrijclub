
/* ==== FUN_00423700 @ 00423700 ==== 
 * signature: undefined __register FUN_00423700(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00423700-00423724
 */

void FUN_00423700(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00402650(0xc);
  *puVar1 = *(undefined4 *)(param_1 + 0x34);
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  *(undefined4 **)(param_1 + 0x34) = puVar1;
  return;
}


