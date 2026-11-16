
/* ==== FUN_00426887 @ 00426887 ==== 
 * signature: ulong __fastcall FUN_00426887(int param_1)
 * body: 00426887-00426997
 */

ulong __fastcall FUN_00426887(int param_1)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  
  uVar1 = 0;
  uVar3 = *(uint *)(param_1 + 0x78) & 0xa000;
  if (*(int *)(param_1 + 0x7c) != 0) {
    uVar3 = (uint)(uVar3 == 0);
  }
  if ((uVar3 == 0) || ((*(uint *)(param_1 + 0x70) & 0xa000) == 0)) {
    if ((*(uint *)(param_1 + 0x70) & 0x5000) == 0) goto LAB_004268e3;
    uVar3 = *(uint *)(param_1 + 0x70) & 0xffff5fff;
    puVar4 = (undefined4 *)(param_1 + 0x38);
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x70) & 0xffffafff;
    puVar4 = (undefined4 *)(param_1 + 0x28);
  }
  uVar1 = CFrameWnd::CanDock(*(CFrameWnd **)(param_1 + 0x6c),*puVar4,puVar4[1],puVar4[2],puVar4[3],
                             uVar3,0);
LAB_004268e3:
  puVar5 = (uint *)(param_1 + 0x70);
  if ((*(int *)(param_1 + 0x7c) == 0) && (uVar1 == 0)) {
    if ((*puVar5 & 0xa000) != 0) {
      uVar2 = CFrameWnd::CanDock(*(CFrameWnd **)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x38),
                                 *(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x40),
                                 *(undefined4 *)(param_1 + 0x44),*puVar5 & 0xffffafff,0);
      uVar1 = CFrameWnd::CanDock(*(CFrameWnd **)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x28),
                                 *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),
                                 *(undefined4 *)(param_1 + 0x34),*puVar5 & 0xffffafff,0);
      if (uVar2 != uVar1) {
        uVar1 = 0;
      }
    }
    if ((uVar1 == 0) && ((*puVar5 & 0x5000) != 0)) {
      uVar2 = CFrameWnd::CanDock(*(CFrameWnd **)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x28),
                                 *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),
                                 *(undefined4 *)(param_1 + 0x34),*puVar5 & 0xffff5fff,0);
      uVar1 = CFrameWnd::CanDock(*(CFrameWnd **)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x38),
                                 *(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x40),
                                 *(undefined4 *)(param_1 + 0x44),*puVar5 & 0xffff5fff,0);
      if (uVar2 != uVar1) {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}


