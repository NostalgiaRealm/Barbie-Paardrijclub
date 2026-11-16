
/* ==== TNewDiskForm.FormCloseQuery @ 00459a1c ==== 
 * signature: undefined __register TNewDiskForm.FormCloseQuery(int param_1, undefined4 param_2, undefined1 * param_3)
 * body: 00459a1c-00459ad8
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewDiskForm.FormCloseQuery
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewDiskForm.FormCloseQuery */

void TNewDiskForm_FormCloseQuery(int param_1,undefined4 param_2,undefined1 *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  ushort uVar3;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 local_14;
  int local_10;
  LPCSTR local_c;
  int local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_c = (LPCSTR)0x0;
  local_8 = 0;
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  if (*(int *)(param_1 + 0x128) == 1) {
    FUN_00459954(param_1,&local_8);
    if (local_8 != 0) {
      FUN_0042d548(local_8,(int *)&local_c);
      FUN_00403600((int *)&local_c,*(undefined4 **)(param_1 + 0x1c8));
      uVar2 = FUN_0042ceec(local_c);
      if ((char)uVar2 != '\0') goto LAB_00459abe;
    }
    *param_3 = 0;
    uVar3 = 0;
    local_14 = *(undefined4 *)(param_1 + 0x1c8);
    local_10 = local_8;
    FUN_00454a28(0x48,(int)&local_14,1,(int *)&local_c);
    FUN_0042cd18(local_c,(undefined *)0x0,CONCAT31((int3)((uint)extraout_ECX >> 8),2),uVar3);
  }
  else if (*(int *)(param_1 + 0x128) == 2) {
    pcStack_24 = (code *)&stack0xfffffffc;
    bVar1 = FUN_0046b198(0,param_2,param_3);
    *param_3 = bVar1;
  }
LAB_00459abe:
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00459ae0;
  pcStack_28 = (code *)0x459ad8;
  FUN_004034a4((int *)&local_c,2);
  return;
}


