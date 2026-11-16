
/* ==== TNewDiskForm.BrowseButtonClick @ 00459aec ==== 
 * signature: undefined __register TNewDiskForm.BrowseButtonClick(int * param_1)
 * body: 00459aec-00459b4d
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewDiskForm.BrowseButtonClick
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewDiskForm.BrowseButtonClick */

void TNewDiskForm_BrowseButtonClick(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  uint *local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_8 = (uint *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00459954((int)param_1,(int *)&local_8);
  uVar3 = 0;
  iVar2 = FUN_004186b4(param_1);
  cVar1 = FUN_004594f4(DAT_0047ed64,&local_8,iVar2,(char)uVar3);
  if (cVar1 != '\0') {
    TForm_set_Caption((int *)param_1[0x6e],local_8);
  }
  *in_FS_OFFSET = uVar3;
  pcStack_1c = FUN_00459b55;
  uStack_20 = 0x459b4d;
  FUN_00403484((int *)&local_8);
  return;
}


