
/* ==== TControl.DefaultHandler @ 004157f0 ==== 
 * signature: undefined __register TControl.DefaultHandler(int param_1, int * param_2)
 * body: 004157f0-00415860
 * note: Independently verified entry; input bytes unchanged. Evidence: TControl.DefaultHandler,TGraphicControl.DefaultHandler,TCustomLabel.DefaultHandler,TLabel.DefaultHandler,TPaintBox.DefaultHandler,TBevel.DefaultHandler,TNewPathLabel.DefaultHandler
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TControl.DefaultHandler,TGraphicControl.DefaultHandler,TCustomLabel.DefaultHandler,TLabel.DefaultHandler,TPaintBox.DefaultHandler,TBevel.DefaultHandler,TNewPathLabel.DefaultHandler
    */

void TControl_DefaultHandler(int param_1,int *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *param_2;
  if (iVar2 == 0xc) {
    uVar3 = FUN_00407bc4((char *)param_2[2]);
    FUN_00407bf0(*(int *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = uVar3;
  }
  else if (iVar2 == 0xd) {
    pcVar1 = *(char **)(param_1 + 0x40);
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "";
    }
    pcVar1 = FUN_00407a28((char *)param_2[2],pcVar1,param_2[1] + -1);
    iVar2 = FUN_0040796c(pcVar1);
    param_2[3] = iVar2;
  }
  else if (iVar2 == 0xe) {
    if (*(char **)(param_1 + 0x40) == (char *)0x0) {
      param_2[3] = 0;
    }
    else {
      iVar2 = FUN_0040796c(*(char **)(param_1 + 0x40));
      param_2[3] = iVar2;
    }
  }
  return;
}


