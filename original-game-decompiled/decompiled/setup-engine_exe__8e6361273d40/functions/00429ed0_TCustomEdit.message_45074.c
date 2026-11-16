
/* ==== TCustomEdit.message_45074 @ 00429ed0 ==== 
 * signature: undefined __register TCustomEdit.message_45074(int * param_1)
 * body: 00429ed0-00429f06
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomEdit.message_45074
 */

/* Independently verified entry; input bytes unchanged. Evidence: TCustomEdit.message_45074 */

void TCustomEdit_message_45074(int *param_1)

{
  bool bVar1;
  HWND hWnd;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar4;
  int nIndex;
  
  (**(code **)(*param_1 + -0x10))();
  bVar1 = FUN_0041884c((int)param_1);
  uVar3 = extraout_ECX;
  uVar4 = extraout_EDX;
  if (bVar1) {
    nIndex = -0x10;
    hWnd = (HWND)FUN_004186b4(param_1);
    uVar2 = GetWindowLongA(hWnd,nIndex);
    uVar3 = extraout_ECX_00;
    uVar4 = extraout_EDX_00;
    if ((uVar2 & 4) == 0) {
      return;
    }
  }
  FUN_00402c84(param_1,uVar4,uVar3);
  return;
}


