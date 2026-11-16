
/* ==== FUN_004066c0 @ 004066c0 ==== 
 * signature: undefined4 __thiscall FUN_004066c0(void * this, int param_1)
 * body: 004066c0-00406871
 */

undefined4 __thiscall FUN_004066c0(void *this,int param_1)

{
  int iVar1;
  char *pcVar2;
  
  if (*(int *)(param_1 + 8) == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x20) != 2) {
    return 0;
  }
  switch(*(undefined4 *)(*(int *)(param_1 + 8) + 0x11c)) {
  case 0x237:
  case 0x23a:
    if (*(short *)((int)this + 0x60) != 0) {
LAB_0040671c:
      *(undefined2 *)((int)this + 0x60) = 0;
      FUN_0041d3a0(*(void **)((int)this + 8));
      return 1;
    }
    FUN_0044c2a0(*(void **)(*(int *)((int)this + 8) + 0x1b8),s_click_00800794,-1,0,0,1,0,0x70,0xffff
                 ,0,0);
    iVar1 = *(int *)((int)this + 0x3c);
    if (iVar1 == 3) {
      if (*(int *)((int)this + 0x58) == 0x3415) {
        FUN_0041d190(*(void **)((int)this + 8),s_dc0496_0080078c);
        *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 0x58);
        *(undefined4 *)((int)this + 0x58) = 0;
      }
      else {
        FUN_0041d190(*(void **)((int)this + 8),s_dt0504_00800784);
        *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 0x58);
        *(undefined4 *)((int)this + 0x58) = 0;
      }
    }
    else {
      if (*(short *)(&DAT_00809908 + iVar1 * 2) == 0) {
        pcVar2 = (&PTR_s_db0267_008005d4)[iVar1 * 5];
      }
      else {
        pcVar2 = (&PTR_s_db0268_008005d8)[iVar1 * 5];
      }
      FUN_0041d190(*(void **)((int)this + 8),pcVar2);
      *(undefined2 *)(&DAT_00809908 + *(int *)((int)this + 0x3c) * 2) = 0;
      *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 0x58);
      *(undefined4 *)((int)this + 0x58) = 0;
    }
    break;
  case 0x238:
    if (*(short *)((int)this + 0x60) != 0) goto LAB_0040671c;
    FUN_0044c2a0(*(void **)(*(int *)((int)this + 8) + 0x1b8),s_click_00800794,-1,0,0,1,0,0x70,0xffff
                 ,0,0);
    if (*(int *)((int)this + 0x3c) == 3) {
      FUN_0041d3a0(*(void **)((int)this + 8));
      return 1;
    }
    *(undefined2 *)(&DAT_00809908 + *(int *)((int)this + 0x3c) * 2) = 1;
    FUN_0041d190(*(void **)((int)this + 8),(&PTR_s_db0266_008005d0)[*(int *)((int)this + 0x3c) * 5])
    ;
    break;
  case 0x239:
    FUN_0041d190(*(void **)((int)this + 8),*(char **)((int)this + 0x34));
    return 0;
  default:
    goto switchD_004066fa_default;
  }
  *(undefined2 *)(*(int *)((int)this + 8) + 0x170) = 1;
  *(undefined2 *)((int)this + 0x60) = 1;
switchD_004066fa_default:
  return 0;
}


