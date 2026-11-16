
/* ==== TSelectLanguageForm.virtual_9 @ 00465eb8 ==== 
 * signature: int * __register TSelectLanguageForm.virtual_9(int * param_1, undefined4 param_2, int * param_3)
 * body: 00465eb8-00465f3b
 * note: Independently verified entry; input bytes unchanged. Evidence: TSelectLanguageForm.virtual_9
 */

/* Independently verified entry; input bytes unchanged. Evidence: TSelectLanguageForm.virtual_9 */

int * TSelectLanguageForm_virtual_9(int *param_1,undefined4 param_2,int *param_3)

{
  int *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  int local_c;
  int local_8;
  
  if ((char)param_2 != '\0') {
    param_1 = (int *)FUN_00402db4((int)param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  TForm_virtual_9(param_1,0,param_3);
  FUN_0046b458(param_1,&local_8,&local_c);
  TForm_set_Caption(param_1,DAT_0047ed74);
  TForm_set_Caption((int *)param_1[0x6b],DAT_0047ed70);
  TForm_set_Caption((int *)param_1[0x6d],DAT_0047ebac);
  TForm_set_Caption((int *)param_1[0x6e],DAT_0047eb94);
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffdc;
  }
  return param_1;
}


