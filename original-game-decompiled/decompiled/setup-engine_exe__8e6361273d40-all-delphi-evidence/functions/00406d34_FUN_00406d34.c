
/* ==== FUN_00406d34 @ 00406d34 ==== 
 * signature: undefined __register FUN_00406d34(undefined4 param_1)
 * body: 00406d34-00406d65
 */

void FUN_00406d34(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00402650(0xc);
  *puVar1 = DAT_0047b0e0;
  puVar1[1] = DAT_0047e024;
  puVar1[2] = param_1;
  DAT_0047b0e0 = puVar1;
  DAT_0047e024 = FUN_00406d0c;
  return;
}


