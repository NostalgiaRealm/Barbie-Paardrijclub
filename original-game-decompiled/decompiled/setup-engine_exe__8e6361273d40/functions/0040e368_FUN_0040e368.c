
/* ==== FUN_0040e368 @ 0040e368 ==== 
 * signature: undefined __register FUN_0040e368(int param_1, int * param_2, uint param_3)
 * body: 0040e368-0040e3c2;0040e3ca-0040e3d7
 */

void FUN_0040e368(int param_1,int *param_2,uint param_3)

{
  undefined4 uVar1;
  uint extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    puStack_10 = (undefined1 *)0x40e387;
    uVar1 = FUN_00402bb4(0x40a9dc,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
    *(undefined4 *)(param_1 + 0x2c) = uVar1;
    pcStack_14 = thunk_FUN_004030e8;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    FUN_0040e3d8(param_1,param_2,extraout_ECX);
    FUN_0040dd40(param_1);
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x40e3d4;
    pcStack_14 = (code *)0x40e3c2;
    FUN_0040ddec(param_1);
    return;
  }
  puStack_10 = (undefined1 *)0x40e3d4;
  FUN_0040e3d8(param_1,param_2,param_3);
  return;
}


