
/* ==== FUN_00424a80 @ 00424a80 ==== 
 * signature: undefined __register FUN_00424a80(int param_1, undefined4 param_2)
 * body: 00424a80-00424b0b
 */

void FUN_00424a80(int param_1,undefined4 param_2)

{
  HWND pHVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  pHVar1 = GetCapture();
  if (pHVar1 != (HWND)0x0) {
    lParam = 0;
    wParam = 0;
    Msg = 0x1f;
    pHVar1 = GetCapture();
    SendMessageA(pHVar1,Msg,wParam,lParam);
  }
  piVar2 = (int *)FUN_00409084();
  uVar3 = FUN_00402c24(piVar2,0x406710);
  if ((char)uVar3 == '\0') {
    iVar4 = FUN_004090a4();
    piVar2 = (int *)FUN_00409084();
    FUN_004090d0(piVar2,iVar4);
  }
  else {
    piVar2 = (int *)FUN_00409084();
    uVar3 = FUN_00402c24(piVar2,0x406760);
    if ((char)uVar3 == '\0') {
      if (*(short *)(param_1 + 0x8e) == 0) {
        iVar4 = FUN_00409084();
        FUN_00424b80(param_1,iVar4);
        return;
      }
      uVar3 = FUN_00409084();
      (**(code **)(param_1 + 0x8c))(*(undefined4 *)(param_1 + 0x90),param_2,uVar3);
    }
  }
  return;
}


