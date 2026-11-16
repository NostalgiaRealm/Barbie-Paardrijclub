
/* ==== TNewCheckListBox.message_65517 @ 0044bad8 ==== 
 * signature: undefined __register TNewCheckListBox.message_65517(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0044bad8-0044bb7c
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.message_65517
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.message_65517 */

void TNewCheckListBox_message_65517
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  POINT local_10;
  undefined1 local_5;
  
  local_5 = (undefined1)param_3;
  if ((char)param_2 == '\0') {
    FUN_0040b138(param_5,param_4,&local_10.x);
    iVar2 = FUN_0042c468(param_1,&local_10,'\x01');
    param_3 = extraout_ECX;
    if (iVar2 != -1) {
      uVar3 = FUN_00449b74((int)param_1,iVar2);
      param_3 = extraout_ECX_00;
      if ((char)uVar3 != '\0') {
        if ((char)param_1[0x5c] == '\0') {
          FUN_0044bdf4(param_1,iVar2);
          param_3 = extraout_ECX_02;
        }
        else if ((char)param_1[0x50] == '\0') {
          bVar1 = FUN_00415160(param_1);
          if (!bVar1) {
            FUN_00415170(param_1,'\x01');
          }
          param_1[0x4f] = iVar2;
          param_1[0x54] = iVar2;
          FUN_0044b91c(param_1,iVar2);
          param_3 = extraout_ECX_01;
        }
      }
    }
  }
  TControl_message_65517
            ((int)param_1,param_2,CONCAT31((int3)((uint)param_3 >> 8),local_5),param_4,param_5);
  return;
}


