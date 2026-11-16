
/* ==== TControl.message_65513 @ 00415240 ==== 
 * signature: undefined __register TControl.message_65513(int * param_1, char param_2)
 * body: 00415240-00415263
 * note: Independently verified entry; input bytes unchanged. Evidence: TControl.message_65513
 */

/* Independently verified entry; input bytes unchanged. Evidence: TControl.message_65513 */

void TControl_message_65513(int *param_1,char param_2)

{
  if (param_1[8] != 0) {
    if (param_2 == '\0') {
      FUN_004151c0(param_1,0);
    }
    else {
      FUN_004151c0(param_1,*(int *)(*(int *)(param_1[8] + 0xb0) + 8) + -1);
    }
  }
  return;
}


