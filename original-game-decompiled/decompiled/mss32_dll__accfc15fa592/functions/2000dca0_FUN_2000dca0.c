
/* ==== FUN_2000dca0 @ 2000dca0 ==== 
 * signature: undefined4 __fastcall FUN_2000dca0(int param_1)
 * body: 2000dca0-2000deb0
 */

undefined4 __fastcall FUN_2000dca0(int param_1)

{
  bool bVar1;
  int iVar2;
  HWND hWnd;
  DWORD DVar3;
  uint unaff_EBX;
  DWORD unaff_EDI;
  undefined4 *puVar4;
  undefined4 uStack_8c;
  undefined4 auStack_78 [30];
  
  uStack_8c = 0;
  iVar2 = (*DAT_20036848)(*(undefined4 *)(param_1 + 0x9c),param_1 + 0xa0);
  if (iVar2 < 0) {
    _AIL_set_error_4(s_DirectSoundCreate___failed__20036850);
    return 0;
  }
  if (((*(short *)(param_1 + 0x9a) != 8) || (*(short *)(param_1 + 0x8e) != 1)) ||
     (bVar1 = false, *(int *)(param_1 + 0x90) != 0x5622)) {
    bVar1 = true;
  }
  if (*(int *)(param_1 + 0xac) != 0) goto LAB_2000dd55;
  hWnd = GetTopWindow((HWND)0x0);
  DVar3 = GetCurrentProcessId();
  if (hWnd == (HWND)0x0) {
LAB_2000dd47:
    hWnd = GetActiveWindow();
  }
  else {
    do {
      GetWindowThreadProcessId(hWnd,(LPDWORD)&stack0xffffff7c);
      if (DVar3 == unaff_EDI) break;
      hWnd = GetWindow(hWnd,2);
    } while (hWnd != (HWND)0x0);
    if (hWnd == (HWND)0x0) goto LAB_2000dd47;
  }
  *(HWND *)(param_1 + 0xac) = hWnd;
LAB_2000dd55:
  iVar2 = (**(code **)(**(int **)(param_1 + 0xa0) + 0x18))
                    (*(int **)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0xac),2 - (uint)!bVar1);
  if (iVar2 < 0) {
    (**(code **)(**(int **)(param_1 + 0xa0) + 8))(*(int **)(param_1 + 0xa0));
    _AIL_set_error_4(s_SetCooperativeLevel___failed__2003686c);
    return 0;
  }
  if (bVar1) {
    puVar4 = (undefined4 *)(param_1 + 0xa8);
    unaff_EBX = 0;
    uStack_8c = 0x14;
    iVar2 = (**(code **)(**(int **)(param_1 + 0xa0) + 0xc))
                      (*(int **)(param_1 + 0xa0),&uStack_8c,puVar4,0);
    if (iVar2 < 0) {
      (**(code **)(**(int **)(param_1 + 0xa0) + 8))(*(int **)(param_1 + 0xa0));
      _AIL_set_error_4(s_CreateSoundBuffer___failed__2003688c);
      return 0;
    }
    *(uint *)(param_1 + 0x94) = (uint)*(ushort *)(param_1 + 0x98) * *(int *)(param_1 + 0x90);
    iVar2 = (**(code **)(*(int *)*puVar4 + 0x38))((int *)*puVar4,param_1 + 0x8c);
    if (iVar2 < 0) {
      (**(code **)(**(int **)(param_1 + 0xa0) + 8))(*(int **)(param_1 + 0xa0));
      _AIL_set_error_4(s_SetFormat___failed__200368a8);
      return 0;
    }
    (**(code **)(*(int *)*puVar4 + 0x30))((int *)*puVar4,0,0,1);
  }
  *(undefined4 *)(param_1 + 0xa4) = 0;
  puVar4 = auStack_78;
  for (iVar2 = 0x18; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  auStack_78[0] = 0x60;
  iVar2 = (**(code **)(**(int **)(param_1 + 0xa0) + 0x10))(*(int **)(param_1 + 0xa0),auStack_78);
  if (iVar2 == 0) {
    *(uint *)(param_1 + 0xa4) = (unaff_EBX & 0x20) >> 5;
  }
  return 1;
}


