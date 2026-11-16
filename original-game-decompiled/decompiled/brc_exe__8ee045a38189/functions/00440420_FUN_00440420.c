
/* ==== FUN_00440420 @ 00440420 ==== 
 * signature: undefined __thiscall FUN_00440420(void * this, short param_1)
 * body: 00440420-004406cb
 */

void __thiscall FUN_00440420(void *this,short param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)this + 0x1b8);
  switch(*(undefined4 *)(iVar2 + 0x3f0)) {
  case 0:
    iVar1 = *(int *)((int)this + 0x400);
    if ((iVar1 == 4) || (iVar1 == 5)) {
      *(undefined2 *)(iVar2 + 0x3e2) = 1;
      iVar2 = *(int *)((int)this + 0x1b8);
LAB_00440497:
      *(undefined2 *)(iVar2 + 0x3e4) = 1;
    }
    else if ((iVar1 == 0) && (param_1 != 0)) {
      *(undefined2 *)(iVar2 + 0x3e2) = 1;
      *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x3e4) = 1;
LAB_004404cf:
      *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3f0) = 7;
      goto switchD_0044059e_caseD_1;
    }
    break;
  case 1:
    iVar1 = *(int *)((int)this + 0x400);
    if ((iVar1 == 4) || (iVar1 == 5)) goto LAB_00440497;
    if ((iVar1 == 0) && (param_1 != 0)) {
      *(undefined2 *)(iVar2 + 0x3e4) = 1;
      goto LAB_004404cf;
    }
    break;
  case 2:
    if (*(int *)((int)this + 0x400) == 0) {
      *(undefined2 *)(iVar2 + 0x3e6) = 1;
    }
    break;
  case 3:
    if (*(int *)((int)this + 0x400) == 2) {
      *(undefined2 *)(iVar2 + 1000) = 1;
    }
    else if (*(int *)((int)this + 0x400) == 3) {
      *(undefined2 *)(iVar2 + 1000) = 1;
      *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x3ea) = 1;
    }
    break;
  case 4:
    if (*(int *)((int)this + 0x400) == 3) {
      *(undefined2 *)(iVar2 + 0x3ea) = 1;
    }
    break;
  case 5:
    if (*(int *)((int)this + 0x400) == 0) {
      *(undefined2 *)(iVar2 + 0x3ec) = 1;
    }
    break;
  case 6:
    if (*(int *)((int)this + 0x400) == 0) {
      *(undefined2 *)(iVar2 + 0x3ee) = 1;
    }
    break;
  case 7:
    break;
  default:
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(s_____ERROR_____00800768);
    OutputDebugStringA(s_TrailNode__C4LoadTrail_____unhan_008064ec);
    OutputDebugStringA(s_____ERROR_____00800768);
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(&DAT_008002d0);
  }
  switch(*(undefined4 *)((int)this + 0x400)) {
  case 0:
    iVar2 = *(int *)((int)this + 0x408);
    if ((iVar2 == 0) || (iVar2 == 0x38)) {
      *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3f0) = 0;
    }
    else if ((0x159 < iVar2) && (iVar2 < 0x16e)) {
      *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3f0) = 1;
    }
    break;
  case 1:
  case 6:
  case 7:
    break;
  case 2:
    *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3f0) = 5;
    break;
  case 3:
    *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3f0) = 2;
    break;
  case 4:
    iVar2 = *(int *)((int)this + 0x408);
    if ((iVar2 == 0) || (iVar2 == 0x447)) {
      *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3f0) = 3;
    }
    else if ((0x30c < iVar2) && (iVar2 < 800)) {
      *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3f0) = 4;
    }
    break;
  case 5:
    *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3f0) = 6;
    break;
  default:
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(s_____ERROR_____00800768);
    OutputDebugStringA(s_TrailNode__C4LoadTrail_____unhan_008064bc);
    OutputDebugStringA(s_____ERROR_____00800768);
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(&DAT_008002d0);
  }
switchD_0044059e_caseD_1:
  iVar2 = *(int *)((int)this + 0x1b8);
  FUN_004402f0(this,*(undefined4 *)(iVar2 + 0x3e2),*(undefined4 *)(iVar2 + 0x3e6),
               *(undefined4 *)(iVar2 + 0x3ea),*(short *)(iVar2 + 0x3ee));
  return;
}


