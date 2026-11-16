
/* ==== TMenuItem.message_65535 @ 00412218 ==== 
 * signature: undefined __register TMenuItem.message_65535(int param_1, undefined4 param_2, undefined4 param_3, undefined * param_4, undefined4 param_5)
 * body: 00412218-0041224f
 * note: Independently verified entry; input bytes unchanged. Evidence: TMenuItem.message_65535
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMenuItem.message_65535 */

void TMenuItem_message_65535
               (int param_1,undefined4 param_2,undefined4 param_3,undefined *param_4,
               undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_00412170(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      uVar2 = FUN_00412180(param_1,iVar3);
      (*(code *)param_4)(param_5,uVar2);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


