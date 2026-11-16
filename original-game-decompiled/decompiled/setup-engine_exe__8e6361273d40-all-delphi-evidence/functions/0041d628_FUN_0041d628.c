
/* ==== FUN_0041d628 @ 0041d628 ==== 
 * signature: undefined __register FUN_0041d628(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0041d628-0041d68c
 */

void FUN_0041d628(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  int local_10;
  int local_c;
  int *local_8;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (*(int *)(iVar1 + 8) == 0) {
    puStack_20 = (undefined1 *)0x41d64a;
    local_8 = (int *)FUN_00402bb4(0x40ae7c,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
    pcStack_24 = thunk_FUN_00402ef4;
    uStack_28 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_28;
    puStack_20 = &stack0xfffffffc;
    if (*(HBITMAP *)(iVar1 + 0xc) != (HBITMAP)0x0) {
      puStack_20 = &stack0xfffffffc;
      FUN_0041c6a0(local_8,*(HBITMAP *)(iVar1 + 0xc),*(HPALETTE *)(iVar1 + 0x10),&local_10,&local_c,
                   0);
    }
    FUN_0040d104(local_8,0);
    *in_FS_OFFSET = uStack_28;
    FUN_0041d6a4();
    return;
  }
  return;
}


