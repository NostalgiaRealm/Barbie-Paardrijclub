
/* ==== FUN_0042cd46 @ 0042cd46 ==== 
 * signature: undefined __register FUN_0042cd46(byte * param_1, undefined4 param_2, undefined4 param_3, ushort param_4, undefined1 param_5, undefined * param_6)
 * body: 0042cd46-0042cd47
 */

void FUN_0042cd46(byte *param_1,undefined4 param_2,undefined4 param_3,ushort param_4,
                 undefined1 param_5,undefined *param_6)

{
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *puStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00407fa0(param_1,param_2,param_3,(int *)&puStack_8);
  FUN_0042cd18(puStack_8,param_6,CONCAT31((int3)((uint)extraout_ECX >> 8),param_5),param_4);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0042cda4;
  pcStack_1c = (code *)0x42cd9c;
  FUN_00403484((int *)&puStack_8);
  return;
}


