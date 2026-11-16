
/* ==== FUN_0047c050 @ 0047c050 ==== 
 * signature: undefined4 * __thiscall FUN_0047c050(void * this, int * param_1, LPCSTR param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: 0047c050-0047c34a
 */

undefined4 * __thiscall
FUN_0047c050(void *this,int *param_1,LPCSTR param_2,undefined4 param_3,undefined4 param_4,
            int param_5)

{
  char cVar1;
  short sVar2;
  short sVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int *piVar6;
  HWND hWnd;
  int iVar7;
  uint uVar8;
  uint uVar9;
  LPCSTR pCVar10;
  char *pcVar11;
  DWORD dwExStyle;
  DWORD dwStyle;
  char *in_stack_ffffff80;
  undefined4 uVar12;
  undefined4 local_5c;
  undefined4 local_58;
  char *local_54;
  short local_50;
  undefined4 local_4c;
  undefined1 local_48 [8];
  LPVOID local_40;
  WNDCLASSA WStack_38;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007edbed;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if (param_5 != 0) {
    ExceptionList = &pvStack_c;
    *(undefined **)((int)this + 0x24) = &DAT_007f5bd8;
    FUN_00477c80((undefined4 *)((int)this + 100));
    local_4 = CONCAT31(local_4._1_3_,1);
  }
  FUN_0046f880(this,(int)param_1);
  local_4 = 2;
  sVar2 = -0x3f3e;
  FUN_004a1550((undefined4 *)((int)this + 0x14),0);
  *(undefined ***)this = &PTR_FUN_007f5bc8;
  *(undefined4 *)((int)this + 0x14) = &PTR_FUN_007f5b10;
  local_4._0_1_ = 3;
  *(undefined ***)(*(int *)(*(int *)((int)this + 0x24) + 4) + 0x24 + (int)this) = &PTR_FUN_007f5b00;
  iVar7 = *(int *)(*(int *)((int)this + 0x24) + 4);
  *(int *)((int)this + iVar7 + 0x20) = iVar7 + -0x40;
  if (DAT_00825378 == 0) {
    uVar12 = 0x39;
    FUN_004132a0(&stack0xffffff80,s_C__projects_omt_OMT_Classes_OS_S_008080bc);
    puVar4 = FUN_00449b80(local_48,0x20,0,in_stack_ffffff80,sVar2,uVar12);
    local_5c = *puVar4;
    local_58 = puVar4[1];
    local_54 = (char *)0x0;
    local_50 = 0;
    sVar2 = *(short *)(puVar4 + 3);
    local_4._0_1_ = 4;
    FUN_0045f020(&local_54,sVar2 + 1);
    pcVar5 = (char *)puVar4[2];
    if (pcVar5 == (char *)0x0) {
      pcVar5 = &DAT_008098d4;
    }
    uVar8 = 0xffffffff;
    do {
      pcVar11 = pcVar5;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar11 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar11;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar5 = pcVar11 + -uVar8;
    pcVar11 = local_54;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar11 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar11 = pcVar11 + 1;
    }
    local_4c = puVar4[4];
    local_50 = sVar2;
    __CxxThrowException_8(&local_5c,&DAT_007f98e8);
    local_4._0_1_ = 3;
    FUN_007dd9e0(local_40);
  }
  piVar6 = FUN_0046c780();
  (**(code **)(*piVar6 + 8))();
  if ((DAT_008253c0 == 0) && (DAT_0082537c == 0)) {
    DAT_008253c0 = 1;
    WStack_38.lpszClassName = s_OPEN_MEDIA_TOOLKIT_DISPLAY_008080a0;
    WStack_38.lpfnWndProc = (WNDPROC)FUN_0045dfd0();
    WStack_38.hInstance = DAT_00825384;
    WStack_38.style = 3;
    WStack_38.lpszMenuName = (LPCSTR)0x0;
    WStack_38.hIcon = LoadIconA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_38.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_38.hbrBackground = (HBRUSH)0x6;
    WStack_38.cbClsExtra = 0;
    WStack_38.cbWndExtra = 0;
    RegisterClassA(&WStack_38);
  }
  piVar6 = FUN_0046c780();
  sVar2 = (**(code **)(*piVar6 + 0x24))();
  piVar6 = FUN_0046c780();
  sVar3 = (**(code **)(*piVar6 + 0x28))();
  pCVar10 = param_2;
  if (DAT_008253c4 == 0) {
    if (param_2 == (LPCSTR)0x0) {
      pCVar10 = &DAT_008098d4;
    }
    dwStyle = 0x80000000;
    dwExStyle = 8;
  }
  else {
    if (param_2 == (LPCSTR)0x0) {
      pCVar10 = &DAT_008098d4;
    }
    dwStyle = 0;
    dwExStyle = 0;
  }
  hWnd = CreateWindowExA(dwExStyle,s_OPEN_MEDIA_TOOLKIT_DISPLAY_008080a0,pCVar10,dwStyle,0,0,
                         (int)sVar2,(int)sVar3,(HWND)0x0,(HMENU)0x0,DAT_00825384,(LPVOID)0x0);
  if (DAT_008253a0 == (HWND)0x0) {
    DAT_008253a0 = hWnd;
  }
  iVar7 = FUN_004a16b0((int)this + 0x14);
  *(HWND *)(iVar7 + 0x10) = hWnd;
  ShowWindow(hWnd,DAT_00825380);
  UpdateWindow(hWnd);
  SetFocus(hWnd);
  iVar7 = *param_1;
  *(int **)((int)this + 0x5c) = param_1;
  (**(code **)(iVar7 + 0x18))();
  pvStack_c = (void *)0xffffffff;
  DAT_0080e9c8 = this;
  FUN_007dd9e0(param_2);
  ExceptionList = WStack_38.lpszClassName;
  return this;
}


