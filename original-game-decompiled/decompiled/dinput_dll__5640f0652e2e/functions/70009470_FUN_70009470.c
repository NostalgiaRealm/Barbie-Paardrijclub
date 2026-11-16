
/* ==== FUN_70009470 @ 70009470 ==== 
 * signature: undefined __stdcall FUN_70009470(HWND param_1, int * param_2)
 * body: 70009470-70009593
 */

void FUN_70009470(HWND param_1,int *param_2)

{
  uint uVar1;
  SHORT SVar2;
  int iVar3;
  code *pcVar4;
  
  uVar1 = param_2[5];
  pcVar4 = ClipCursor_exref;
  if ((uVar1 & 1) == 0) {
    param_2[5] = uVar1 | 1;
    if ((uVar1 & 8) == 0) {
      param_2[5] = uVar1 | 9;
      SetCapture(param_1);
    }
    if ((param_2[5] & 0x10U) == 0) {
      param_2[5] = param_2[5] | 0x10;
      ShowCursor(0);
    }
    pcVar4 = ClipCursor_exref;
    if ((param_2[5] & 0x20U) != 0) {
      param_2[5] = param_2[5] & 0xffffffdf;
      ClipCursor((RECT *)0x0);
    }
    FUN_70009300();
    iVar3 = FUN_70009370(param_1,param_2);
    if (iVar3 == 0) {
      param_2[5] = param_2[5] | 2;
    }
    else {
      SVar2 = GetAsyncKeyState(1);
      if (SVar2 < 0) {
        mouse_event(4,0,0,0,0);
      }
      SetCursorPos(*param_2,param_2[1]);
      param_2[5] = param_2[5] | 0x20;
      ClipCursor((RECT *)(param_2 + 6));
    }
  }
  uVar1 = param_2[5];
  if (((uVar1 & 2) != 0) && ((uVar1 & 4) == 0)) {
    param_2[5] = uVar1 | 4;
    if ((uVar1 & 8) != 0) {
      ReleaseCapture();
    }
    if ((param_2[5] & 0x10U) != 0) {
      ShowCursor(1);
    }
    if ((param_2[5] & 0x20U) != 0) {
      (*pcVar4)(0);
    }
    FUN_70008f40(0x70010230);
    FUN_70009f40(param_1,0x700095e0,0);
    LocalFree(param_2);
  }
  return;
}


