
/* ==== FUN_00468f7c @ 00468f7c ==== 
 * signature: undefined __register FUN_00468f7c(byte param_1, undefined4 param_2, uint param_3, ushort param_4)
 * body: 00468f7c-00468ffb
 */

void FUN_00468f7c(byte param_1,undefined4 param_2,uint param_3,ushort param_4)

{
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined **ppuVar1;
  ushort uVar2;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_14;
  undefined4 local_10;
  int local_c;
  undefined *local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  local_14 = 0;
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  uVar2 = 0;
  ppuVar1 = &local_8;
  local_10 = param_2;
  FUN_00468d8c(param_3,param_4,&local_14);
  local_c = local_14;
  FUN_00454a28(param_1,(int)&local_10,1,(int *)ppuVar1);
  FUN_0042cd18(local_8,(undefined *)0x0,CONCAT31((int3)((uint)extraout_ECX >> 8),3),uVar2);
  FUN_0040925c();
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00469003;
  pcStack_28 = (code *)0x468ff3;
  FUN_00403484(&local_14);
  pcStack_28 = (code *)0x468ffb;
  FUN_00403484((int *)&local_8);
  return;
}


