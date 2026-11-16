
/* ==== TButton.message_45063 @ 0042b814 ==== 
 * signature: undefined __register TButton.message_45063(int * param_1, int param_2)
 * body: 0042b814-0042b860
 * note: Independently verified entry; input bytes unchanged. Evidence: TButton.message_45063
 */

/* Independently verified entry; input bytes unchanged. Evidence: TButton.message_45063 */

void TButton_message_45063(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(param_2 + 8);
  uVar2 = FUN_00402c24(piVar1,0x42768c);
  if ((char)uVar2 == '\0') {
    *(char *)((int)param_1 + 0x102) = (char)param_1[0x40];
  }
  else {
    *(bool *)((int)param_1 + 0x102) = param_1 == piVar1;
  }
  (**(code **)(*param_1 + 0x7c))(param_1,*(undefined1 *)((int)param_1 + 0x102));
  TWinControl_message_45063((int)param_1,param_2);
  return;
}


