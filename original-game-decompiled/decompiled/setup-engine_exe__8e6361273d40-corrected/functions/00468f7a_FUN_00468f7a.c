
/* ==== FUN_00468f7a @ 00468f7a ==== 
 * signature: undefined __register FUN_00468f7a(byte param_1, undefined4 param_2, uint param_3, ushort param_4)
 * body: 00468f7a-00468f7b
 */

void FUN_00468f7a(byte param_1,undefined4 param_2,uint param_3,ushort param_4)

{
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined **ppuVar1;
  ushort uVar2;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined *puStack_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  iStack_14 = 0;
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  uVar2 = 0;
  ppuVar1 = &puStack_8;
  uStack_10 = param_2;
  FUN_00468d8c(param_3,param_4,&iStack_14);
  iStack_c = iStack_14;
  FUN_00454a28(param_1,(int)&uStack_10,1,(int *)ppuVar1);
  FUN_0042cd18(puStack_8,(undefined *)0x0,CONCAT31((int3)((uint)extraout_ECX >> 8),3),uVar2);
  FUN_0040925c();
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00469003;
  pcStack_28 = (code *)0x468ff3;
  FUN_00403484(&iStack_14);
  pcStack_28 = (code *)0x468ffb;
  FUN_00403484((int *)&puStack_8);
  return;
}


