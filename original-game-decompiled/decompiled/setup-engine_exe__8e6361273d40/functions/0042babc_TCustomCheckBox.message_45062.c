
/* ==== TCustomCheckBox.message_45062 @ 0042babc ==== 
 * signature: undefined __register TCustomCheckBox.message_45062(int * param_1, int param_2)
 * body: 0042babc-0042bb3b
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomCheckBox.message_45062
 */

/* Independently verified entry; input bytes unchanged. Evidence: TCustomCheckBox.message_45062 */

void TCustomCheckBox_message_45062(int *param_1,int param_2)

{
  char cVar1;
  undefined2 extraout_var;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  char *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (char *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  TForm_get_Caption(param_1,(int *)&local_8);
  cVar1 = FUN_0041f9a4(CONCAT22(extraout_var,*(undefined2 *)(param_2 + 4)),local_8);
  if (cVar1 != '\0') {
    uVar2 = FUN_00418624(param_1);
    if ((char)uVar2 != '\0') {
      (**(code **)(*param_1 + 0x78))();
      uVar2 = FUN_0041866c((int)param_1);
      if ((char)uVar2 != '\0') {
        (**(code **)(*param_1 + 0x7c))();
      }
      *(undefined4 *)(param_2 + 0xc) = 1;
      goto LAB_0042bb26;
    }
  }
  TWinControl_message_45062((int)param_1,param_2);
LAB_0042bb26:
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0042bb43;
  pcStack_1c = (code *)0x42bb3b;
  FUN_00403484((int *)&local_8);
  return;
}


