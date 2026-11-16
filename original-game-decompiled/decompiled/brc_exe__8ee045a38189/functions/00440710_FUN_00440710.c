
/* ==== FUN_00440710 @ 00440710 ==== 
 * signature: undefined __fastcall FUN_00440710(void * param_1)
 * body: 00440710-0044092d
 */

void __fastcall FUN_00440710(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)((int)param_1 + 0x1b8);
  switch(*(undefined4 *)(iVar1 + 0x3f0)) {
  case 0:
    if (*(int *)((int)param_1 + 0x400) == 0) {
      iVar3 = *(int *)(*(int *)((int)param_1 + 0x2d4) + 0xf0);
      iVar2 = *(int *)(iVar3 + 0x374);
      if (*(int *)(iVar3 + 0xc) - iVar2 < 0x19) {
        *(undefined2 *)(iVar1 + 0x3e2) = 1;
        *(undefined2 *)(*(int *)((int)param_1 + 0x1b8) + 0x3e4) = 1;
      }
      else if (0x159 < iVar2) {
        *(undefined2 *)(iVar1 + 0x3e2) = 1;
      }
    }
    break;
  case 1:
    iVar3 = *(int *)(*(int *)((int)param_1 + 0x2d4) + 0xf0);
    if (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 0x374) < 0x19) {
      *(undefined2 *)(iVar1 + 0x3e4) = 1;
    }
    break;
  case 2:
    iVar3 = *(int *)(*(int *)((int)param_1 + 0x2d4) + 0xf0);
    if (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 0x374) < 0x19) {
      *(undefined2 *)(iVar1 + 0x3e6) = 1;
    }
    break;
  case 3:
    iVar3 = *(int *)(*(int *)((int)param_1 + 0x2d4) + 0xf0);
    iVar2 = *(int *)(iVar3 + 0x374);
    if (*(int *)(iVar3 + 0xc) - iVar2 < 0x19) {
      *(undefined2 *)(iVar1 + 1000) = 1;
      *(undefined2 *)(*(int *)((int)param_1 + 0x1b8) + 0x3ea) = 1;
    }
    else if (0x30c < iVar2) {
      *(undefined2 *)(iVar1 + 1000) = 1;
    }
    break;
  case 4:
    iVar3 = *(int *)(*(int *)((int)param_1 + 0x2d4) + 0xf0);
    if (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 0x374) < 0x19) {
      *(undefined2 *)(iVar1 + 0x3ea) = 1;
    }
    break;
  case 5:
    iVar3 = *(int *)(*(int *)((int)param_1 + 0x2d4) + 0xf0);
    if (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 0x374) < 0x19) {
      *(undefined2 *)(iVar1 + 0x3ec) = 1;
    }
    break;
  case 6:
    iVar3 = *(int *)(*(int *)((int)param_1 + 0x2d4) + 0xf0);
    if (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 0x374) < 0x19) {
      *(undefined2 *)(iVar1 + 0x3ee) = 1;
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
  *(undefined4 *)(*(int *)((int)param_1 + 0x1b8) + 0x3f0) = 7;
  iVar1 = *(int *)((int)param_1 + 0x1b8);
  FUN_004402f0(param_1,*(undefined4 *)(iVar1 + 0x3e2),*(undefined4 *)(iVar1 + 0x3e6),
               *(undefined4 *)(iVar1 + 0x3ea),*(short *)(iVar1 + 0x3ee));
  return;
}


