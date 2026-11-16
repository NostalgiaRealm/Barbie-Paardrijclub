
/* ==== TMenuItem.message_65531 @ 004124f0 ==== 
 * signature: undefined __register TMenuItem.message_65531(int param_1, int * param_2)
 * body: 004124f0-0041253f
 * note: Independently verified entry; input bytes unchanged. Evidence: TMenuItem.message_65531
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMenuItem.message_65531 */

void TMenuItem_message_65531(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0x44) != (int *)0x0) {
    FUN_0041243c(*(int **)(param_1 + 0x44),param_1);
  }
  if (param_2 != (int *)0x0) {
    uVar1 = FUN_00402c24(param_2,0x4111d4);
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_00402c24(param_2,0x410f70);
      if ((char)uVar1 != '\0') {
        FUN_00412420(param_2,param_1);
      }
    }
    else {
      FUN_00412420((int *)param_2[8],param_1);
    }
  }
  return;
}


