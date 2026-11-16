
/* ==== TForm.message_5 @ 00422860 ==== 
 * signature: undefined __register TForm.message_5(int * param_1, int param_2)
 * body: 00422860-004228c6
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.message_5
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.message_5 */

void TForm_message_5(int *param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  
  TScrollingWinControl_message_5(param_1,param_2);
  if ((*(byte *)(param_1 + 7) & 0x10) == 0) {
    iVar1 = *(int *)(param_2 + 4);
    if (iVar1 == 0) {
      *(undefined1 *)((int)param_1 + 0x112) = 0;
    }
    else if (iVar1 == 1) {
      *(undefined1 *)((int)param_1 + 0x112) = 1;
    }
    else if (iVar1 == 2) {
      *(undefined1 *)((int)param_1 + 0x112) = 2;
    }
  }
  uVar2 = extraout_ECX;
  uVar3 = extraout_EDX;
  if ((int *)param_1[0x50] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x50] + 4))();
    uVar2 = extraout_ECX_00;
    uVar3 = extraout_EDX_00;
  }
  if ((*(byte *)(param_1 + 7) & 1) == 0) {
    FUN_00402c84(param_1,uVar3,uVar2);
  }
  FUN_00420154((int)param_1);
  return;
}


