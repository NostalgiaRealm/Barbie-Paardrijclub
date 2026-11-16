
/* ==== FUN_00423220 @ 00423220 ==== 
 * signature: undefined __register FUN_00423220(int * param_1)
 * body: 00423220-004233b2
 */

void FUN_00423220(int *param_1)

{
  undefined4 uVar1;
  HWND pHVar2;
  undefined4 extraout_ECX;
  uint extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puVar3;
  UINT UVar4;
  WPARAM WVar5;
  LPARAM LVar6;
  
  puVar3 = &stack0xfffffffc;
  FUN_004145b4();
  if ((((*(char *)((int)param_1 + 0x37) != '\0') || ((char)param_1[0xe] == '\0')) ||
      ((*(byte *)((int)param_1 + 0x119) & 8) != 0)) || (*(char *)((int)param_1 + 0x116) == '\x01'))
  {
    uVar1 = FUN_00409338(0x412ee0,CONCAT31((int3)((uint)extraout_EDX >> 8),1),0xf032);
    FUN_004031a0(uVar1);
  }
  pHVar2 = GetCapture();
  if (pHVar2 != (HWND)0x0) {
    LVar6 = 0;
    WVar5 = 0;
    UVar4 = 0x1f;
    pHVar2 = GetCapture();
    pcStack_38 = (code *)0x42328e;
    SendMessageA(pHVar2,UVar4,WVar5,LVar6);
  }
  ReleaseCapture();
  *(byte *)((int)param_1 + 0x119) = *(byte *)((int)param_1 + 0x119) | 8;
  GetActiveWindow();
  *(int **)(DAT_0047e628 + 0x4c) = param_1;
  FUN_00423764(DAT_0047e628,0);
  FUN_0041f274(0);
  *in_FS_OFFSET = &stack0xffffffd0;
  FUN_004231d4(param_1,0,extraout_ECX);
  pcStack_38 = thunk_FUN_004030e8;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  LVar6 = 0;
  WVar5 = 0;
  UVar4 = 0xb000;
  pHVar2 = (HWND)FUN_004186b4(param_1);
  SendMessageA(pHVar2,UVar4,WVar5,LVar6);
  param_1[0x4a] = 0;
  do {
    FUN_0042488c(DAT_0047e624);
    if (*(char *)(DAT_0047e624 + 0x7c) == '\0') {
      if (param_1[0x4a] != 0) {
        FUN_00423124(param_1,extraout_EDX_00,extraout_ECX_00);
      }
    }
    else {
      param_1[0x4a] = 2;
    }
  } while (param_1[0x4a] == 0);
  LVar6 = 0;
  WVar5 = 0;
  UVar4 = 0xb001;
  pHVar2 = (HWND)FUN_004186b4(param_1);
  SendMessageA(pHVar2,UVar4,WVar5,LVar6);
  FUN_004186b4(param_1);
  GetActiveWindow();
  *in_FS_OFFSET = uStack_3c;
  pcStack_38 = (code *)0x4233b2;
  FUN_004231cc(param_1,uStack_3c,puVar3);
  return;
}


