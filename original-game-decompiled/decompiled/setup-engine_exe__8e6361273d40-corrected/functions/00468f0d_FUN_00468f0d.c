
/* ==== FUN_00468f0d @ 00468f0d ==== 
 * signature: undefined __register FUN_00468f0d(byte param_1, undefined4 param_2)
 * body: 00468f0d-00468f0f
 */

void FUN_00468f0d(byte param_1,undefined4 param_2)

{
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  ushort uVar1;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 uStack_c;
  undefined *puStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  uVar1 = 0;
  uStack_c = param_2;
  FUN_00454a28(param_1,(int)&uStack_c,0,(int *)&puStack_8);
  FUN_0042cd18(puStack_8,(undefined *)0x0,CONCAT31((int3)((uint)extraout_ECX >> 8),3),uVar1);
  FUN_0040925c();
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00468f73;
  pcStack_20 = (code *)0x468f6b;
  FUN_00403484((int *)&puStack_8);
  return;
}


