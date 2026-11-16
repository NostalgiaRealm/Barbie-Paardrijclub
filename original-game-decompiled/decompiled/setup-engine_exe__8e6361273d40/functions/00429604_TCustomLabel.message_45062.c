
/* ==== TCustomLabel.message_45062 @ 00429604 ==== 
 * signature: undefined __register TCustomLabel.message_45062(int * param_1, int param_2)
 * body: 00429604-00429684
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomLabel.message_45062
 */

/* Independently verified entry; input bytes unchanged. Evidence: TCustomLabel.message_45062 */

void TCustomLabel_message_45062(int *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  undefined2 extraout_var;
  undefined4 uVar3;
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
  if (((param_1[0x2b] != 0) && ((char)param_1[0xe] != '\0')) &&
     (*(char *)((int)param_1 + 0xb3) != '\0')) {
    TForm_get_Caption(param_1,(int *)&local_8);
    cVar2 = FUN_0041f9a4(CONCAT22(extraout_var,*(undefined2 *)(param_2 + 4)),local_8);
    if (cVar2 != '\0') {
      piVar1 = (int *)param_1[0x2b];
      uVar3 = FUN_00418624(piVar1);
      if ((char)uVar3 != '\0') {
        (**(code **)(*piVar1 + 0x78))();
        *(undefined4 *)(param_2 + 0xc) = 1;
      }
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0042968c;
  pcStack_1c = (code *)0x429684;
  FUN_00403484((int *)&local_8);
  return;
}


