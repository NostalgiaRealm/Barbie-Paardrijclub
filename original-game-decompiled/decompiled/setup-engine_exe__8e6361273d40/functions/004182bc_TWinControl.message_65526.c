
/* ==== TWinControl.message_65526 @ 004182bc ==== 
 * signature: undefined __register TWinControl.message_65526(int * param_1, int param_2, int param_3)
 * body: 004182bc-0041830c
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_65526
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_65526 */

void TWinControl_message_65526(int *param_1,int param_2,int param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x4182d1;
  FUN_004164f4((int)param_1);
  pcStack_18 = thunk_FUN_004030e8;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_00418274((int)param_1,param_2,param_3);
  TControl_message_65526(param_1,param_2,param_3);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00418314;
  pcStack_18 = (code *)0x41830c;
  FUN_004164fc((int)param_1);
  return;
}


