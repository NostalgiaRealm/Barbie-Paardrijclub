
/* ==== FUN_0040b194 @ 0040b194 ==== 
 * signature: undefined __register FUN_0040b194(undefined4 param_1)
 * body: 0040b194-0040b1f5
 */

void FUN_0040b194(undefined4 param_1)

{
  int iVar1;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar2;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 *local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_004030e8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  ppuVar2 = &local_8;
  local_c = 0xb;
  local_10 = param_1;
  FUN_004071a8(0xf008,&local_10,0,(int *)ppuVar2);
  iVar1 = FUN_00409288(0x40a848,CONCAT31((int3)((uint)extraout_EDX >> 8),1),local_8);
  FUN_004031a0(iVar1);
  *in_FS_OFFSET = ppuVar2;
  pcStack_24 = FUN_0040b1fd;
  uStack_28 = 0x40b1f5;
  FUN_00403484((int *)&local_8);
  return;
}


