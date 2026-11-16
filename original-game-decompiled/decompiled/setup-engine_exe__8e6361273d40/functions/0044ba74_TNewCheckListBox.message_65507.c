
/* ==== TNewCheckListBox.message_65507 @ 0044ba74 ==== 
 * signature: undefined __register TNewCheckListBox.message_65507(int * param_1, short * param_2, undefined4 param_3)
 * body: 0044ba74-0044bad4
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.message_65507
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.message_65507 */

void TNewCheckListBox_message_65507(int *param_1,short *param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar1;
  undefined1 local_c;
  
  uVar1 = param_3;
  if ((((*param_2 == 0x20) && ((char)param_1[0x5c] != '\0')) && ((char)param_1[0x50] != '\0')) &&
     (-1 < param_1[0x4f])) {
    FUN_0044ab10(param_1,'\0');
    uVar1 = extraout_ECX;
    if ((param_1[0x5e] != -1) && (param_1[0x5d] != 0)) {
      FUN_0044b91c(param_1,param_1[0x5e]);
      uVar1 = extraout_ECX_00;
    }
  }
  local_c = (undefined1)param_3;
  TWinControl_message_65507((int)param_1,param_2,CONCAT31((int3)((uint)uVar1 >> 8),local_c));
  return;
}


