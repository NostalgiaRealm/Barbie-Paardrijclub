
/* ==== FUN_0040f4e8 @ 0040f4e8 ==== 
 * signature: undefined __register FUN_0040f4e8(int param_1, undefined4 param_2, undefined4 param_3, undefined * param_4, undefined4 param_5)
 * body: 0040f4e8-0040f55f
 */

void FUN_0040f4e8(int param_1,undefined4 param_2,undefined4 param_3,undefined *param_4,
                 undefined4 param_5)

{
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  uint local_c;
  int *local_8;
  
  pcStack_14 = (code *)0x40f4fd;
  local_8 = (int *)FUN_00402bb4(0x40ae7c,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  pcStack_18 = thunk_FUN_004030e8;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  (*(code *)param_4)(param_5,local_8);
  FUN_004106e0(param_1,10,extraout_ECX);
  local_c = FUN_0040d110(local_8);
  FUN_0040f49c(param_1,&local_c,4);
  FUN_0040f49c(param_1,(undefined4 *)local_8[1],local_c);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0040f567;
  pcStack_18 = (code *)0x40f55f;
  TObject_Free(local_8);
  return;
}


