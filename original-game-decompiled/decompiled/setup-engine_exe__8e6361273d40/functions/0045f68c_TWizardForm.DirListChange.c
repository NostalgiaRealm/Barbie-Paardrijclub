
/* ==== TWizardForm.DirListChange @ 0045f68c ==== 
 * signature: undefined __register TWizardForm.DirListChange(int param_1)
 * body: 0045f68c-0045f71f
 * note: Independently verified entry; input bytes unchanged. Evidence: TWizardForm.DirListChange
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWizardForm.DirListChange */

void TWizardForm_DirListChange(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 *local_c;
  uint *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = (uint *)0x0;
  local_c = (undefined4 *)0x0;
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  if ((DAT_0047f088 & 0x20) == 0) {
    pcStack_1c = (code *)&stack0xfffffffc;
    FUN_0042d548(*(int *)(*(int *)(param_1 + 0x1c8) + 0x15c),(int *)&local_8);
    FUN_004254e8(*(LPCSTR *)(param_1 + 0x2a0),(int *)&local_c);
    FUN_00403600((int *)&local_8,local_c);
    TForm_set_Caption(*(int **)(param_1 + 0x1c4),local_8);
  }
  else {
    TForm_set_Caption(*(int **)(param_1 + 0x1c4),*(uint **)(*(int *)(param_1 + 0x1c8) + 0x15c));
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0045f727;
  pcStack_20 = (code *)0x45f71f;
  FUN_004034a4((int *)&local_c,2);
  return;
}


