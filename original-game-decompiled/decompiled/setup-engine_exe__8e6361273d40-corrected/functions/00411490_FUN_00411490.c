
/* ==== FUN_00411490 @ 00411490 ==== 
 * signature: undefined __register FUN_00411490(void)
 * body: 00411490-004114d0
 */

void FUN_00411490(void)

{
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00407170(0xf035,(int *)&local_8);
  FUN_00411478(local_8,extraout_EDX);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004114d8;
  pcStack_1c = (code *)0x4114d0;
  FUN_00403484((int *)&local_8);
  return;
}


