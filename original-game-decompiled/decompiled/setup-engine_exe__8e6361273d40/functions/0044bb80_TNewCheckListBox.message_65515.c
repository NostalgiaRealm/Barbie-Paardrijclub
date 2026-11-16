
/* ==== TNewCheckListBox.message_65515 @ 0044bb80 ==== 
 * signature: undefined __register TNewCheckListBox.message_65515(int * param_1, char param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0044bb80-0044bbf5
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.message_65515
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.message_65515 */

void TNewCheckListBox_message_65515
               (int *param_1,char param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  POINT local_c;
  
  if ((((param_2 == '\0') && ((char)param_1[0x5c] != '\0')) && ((char)param_1[0x50] == '\0')) &&
     (-1 < param_1[0x4f])) {
    FUN_0040b138(param_5,param_4,&local_c.x);
    iVar1 = FUN_0042c468(param_1,&local_c,'\x01');
    FUN_0044ab10(param_1,iVar1 != param_1[0x4f]);
    if ((param_1[0x5e] != -1) && (param_1[0x5d] != 0)) {
      FUN_0044b91c(param_1,param_1[0x5e]);
    }
  }
  return;
}


