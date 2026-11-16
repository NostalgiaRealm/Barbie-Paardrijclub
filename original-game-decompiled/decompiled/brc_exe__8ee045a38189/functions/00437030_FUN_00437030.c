
/* ==== FUN_00437030 @ 00437030 ==== 
 * signature: undefined __fastcall FUN_00437030(int param_1)
 * body: 00437030-0043725f
 */

void __fastcall FUN_00437030(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  
  iVar2 = FUN_00437260(param_1);
  if (*(int *)(param_1 + 0x400) == 3) {
    if (*(int *)(param_1 + 0x3bc) == 0) {
      piVar3 = FUN_0044c060(*(void **)(param_1 + 0x1b8),s_falls_00804bbc,1,0);
      *(int **)(param_1 + 0x3bc) = piVar3;
      FUN_0044c2a0(*(void **)(param_1 + 0x1b8),s_falls_00804bbc,-1,0,0,0,0,0xffff,0xffff,0,0);
    }
    if ((*(short *)(param_1 + 0x330) != 0) && (iVar1 = *(int *)(param_1 + 0x3bc), iVar1 != 0)) {
      lVar6 = __ftol();
      iVar5 = (int)lVar6;
      lVar6 = __ftol();
      iVar4 = (int)lVar6;
      if (0x50 < iVar2) {
        lVar6 = __ftol();
        iVar5 = (int)lVar6;
        lVar6 = __ftol();
        iVar4 = (int)lVar6;
      }
      if (0x7f < iVar5) {
        iVar5 = 0x7f;
      }
      if (iVar4 < 0x80) {
        if (iVar4 < 0x40) {
          iVar4 = 0x40;
        }
      }
      else {
        iVar4 = 0x7f;
      }
      if (iVar2 < 0xa0) {
        _AIL_quick_set_volume_12(*(undefined4 *)(iVar1 + 0x1c),iVar5,iVar4);
        return;
      }
    }
    FUN_0044c510(*(void **)(param_1 + 0x1b8),s_falls_00804bbc);
    return;
  }
  if (*(int *)(param_1 + 0x3c0) == 0) {
    piVar3 = FUN_0044c060(*(void **)(param_1 + 0x1b8),s_stream_00803594,1,0);
    *(int **)(param_1 + 0x3c0) = piVar3;
    FUN_0044c2a0(*(void **)(param_1 + 0x1b8),s_stream_00803594,-1,0,0,0,0,0xffff,0xffff,0,0);
    _AIL_quick_set_volume_12(*(undefined4 *)(*(int *)(param_1 + 0x3c0) + 0x1c),0,0x40);
  }
  if ((*(short *)(param_1 + 0x330) != 0) && (iVar1 = *(int *)(param_1 + 0x3c0), iVar1 != 0)) {
    iVar2 = iVar2 + (0x28 - *(int *)(&DAT_007f3e7c +
                                    ((uint)(*(int *)(param_1 + 0x400) != 0) +
                                    *(int *)(param_1 + 0x400) * 3) * 4));
    if (iVar2 < 0) {
      return;
    }
    lVar6 = __ftol();
    iVar5 = (int)lVar6;
    if (0x28 < iVar2) {
      lVar6 = __ftol();
      iVar5 = (int)lVar6;
    }
    if (0x70 < iVar5) {
      iVar5 = 0x70;
    }
    if (iVar2 < 0xa0) {
      _AIL_quick_set_volume_12(*(undefined4 *)(iVar1 + 0x1c),iVar5,0x40);
      return;
    }
  }
  FUN_0044c510(*(void **)(param_1 + 0x1b8),s_stream_00803594);
  return;
}


