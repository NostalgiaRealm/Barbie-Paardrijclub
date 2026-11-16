
/* ==== TNewCheckListBox.message_65508 @ 0044b9a0 ==== 
 * signature: undefined __register TNewCheckListBox.message_65508(int * param_1, short * param_2, uint param_3)
 * body: 0044b9a0-0044ba73
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.message_65508
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.message_65508 */

void TNewCheckListBox_message_65508(int *param_1,short *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  uint uVar3;
  undefined1 local_c;
  
  uVar3 = param_3;
  if ((*param_2 == 0x20) && ((param_3 & 2) == 0)) {
    iVar1 = FUN_0042c240(param_1);
    uVar3 = extraout_ECX;
    if ((-1 < iVar1) && (param_1[0x4f] < 0)) {
      uVar2 = FUN_0042c240(param_1);
      uVar2 = FUN_00449b74((int)param_1,uVar2);
      uVar3 = extraout_ECX_00;
      if ((char)uVar2 != '\0') {
        if ((char)param_1[0x5c] == '\0') {
          iVar1 = FUN_0042c240(param_1);
          FUN_0044bdf4(param_1,iVar1);
          uVar3 = extraout_ECX_03;
        }
        else if ((char)param_1[0x50] == '\0') {
          iVar1 = FUN_0042c240(param_1);
          param_1[0x4f] = iVar1;
          *(undefined1 *)(param_1 + 0x50) = 1;
          iVar1 = FUN_0042c240(param_1);
          FUN_0044b91c(param_1,iVar1);
          iVar1 = FUN_0042c240(param_1);
          uVar3 = extraout_ECX_01;
          if (((iVar1 != param_1[0x5e]) && (param_1[0x5e] != -1)) && (param_1[0x5d] != 0)) {
            FUN_0044b91c(param_1,param_1[0x5e]);
            uVar3 = extraout_ECX_02;
          }
        }
      }
    }
  }
  local_c = (undefined1)param_3;
  TWinControl_message_65508((int)param_1,param_2,CONCAT31((int3)(uVar3 >> 8),local_c));
  return;
}


