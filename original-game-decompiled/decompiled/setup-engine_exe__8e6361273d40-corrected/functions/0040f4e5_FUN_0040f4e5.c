
/* ==== FUN_0040f4e5 @ 0040f4e5 ==== 
 * signature: undefined __register FUN_0040f4e5(int param_1, undefined4 param_2, undefined4 param_3, undefined * param_4, undefined4 param_5)
 * body: 0040f4e5-0040f4e7
 */

void FUN_0040f4e5(int param_1,undefined4 param_2,undefined4 param_3,undefined *param_4,
                 undefined4 param_5)

{
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  uint uStack_c;
  int *piStack_8;
  
  pcStack_14 = (code *)0x40f4fd;
  piStack_8 = (int *)FUN_00402bb4(0x40ae7c,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  pcStack_18 = thunk_FUN_004030e8;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  (*(code *)param_4)(param_5,piStack_8);
  FUN_004106e0(param_1,10,extraout_ECX);
  uStack_c = FUN_0040d110(piStack_8);
  FUN_0040f49c(param_1,&uStack_c,4);
  FUN_0040f49c(param_1,(undefined4 *)piStack_8[1],uStack_c);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0040f567;
  pcStack_18 = (code *)0x40f55f;
  TObject_Free(piStack_8);
  return;
}


