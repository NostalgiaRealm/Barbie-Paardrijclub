
/* ==== TNotebook.message_65535 @ 0043086c ==== 
 * signature: undefined __register TNotebook.message_65535(int param_1, undefined4 param_2, undefined4 param_3, undefined * param_4, undefined4 param_5)
 * body: 0043086c-004308ab
 * note: Independently verified entry; input bytes unchanged. Evidence: TNotebook.message_65535
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNotebook.message_65535 */

void TNotebook_message_65535
               (int param_1,undefined4 param_2,undefined4 param_3,undefined *param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x100) + 8);
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      uVar1 = FUN_0040b954(*(undefined4 **)(param_1 + 0x100),iVar3);
      (*(code *)param_4)(param_5,uVar1);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


