
/* ==== FUN_004376d0 @ 004376d0 ==== 
 * signature: undefined __fastcall FUN_004376d0(void * param_1)
 * body: 004376d0-00437b97
 */

void __fastcall FUN_004376d0(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  DAT_0080a134 = GetTickCount();
  if ((DAT_0080a12f & 1) == 0) {
    DAT_0080a12f = DAT_0080a12f | 1;
    DAT_0080a104 = DAT_0080a134;
  }
  iVar1 = *(int *)((int)param_1 + 0x400) * 3 + *(int *)((int)param_1 + 1000);
  iVar2 = *(int *)((int)param_1 + 0x2d4);
  iVar3 = *(int *)(*(int *)(iVar2 + 0xf0) + 0x374);
  iVar5 = *(int *)(&DAT_007f3e7c + iVar1 * 4) - iVar3;
  if (*(int *)(&DAT_007f3e7c + iVar1 * 4) <= iVar3) {
    if (*(int *)((int)param_1 + 0x350) != 0) {
      *(undefined2 *)(*(int *)((int)param_1 + 0x350) + 8) = 0;
    }
    FUN_004372f0(param_1,1,1);
    *(undefined2 *)((int)param_1 + 0x3ec) = 0;
    *(undefined2 *)((int)param_1 + 0x33a) = 0;
    FUN_00439a10((int)param_1);
    return;
  }
  if (((iVar5 < 5) && (*(short *)((int)param_1 + 0x3ec) == 0)) && (*(short *)(iVar2 + 0xfe) == 0)) {
    FUN_0041a620((void *)(iVar2 + 0x14),*(uint *)(&DAT_007f3edc + iVar1 * 4));
    *(undefined2 *)(*(int *)((int)param_1 + 0x2d4) + 0xfe) = 1;
    FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),s_whinney2_008003b8,-1,0,0,1,0,0x70,0xffff,0,0);
    (**(code **)(*(int *)(*(int *)((int)param_1 +
                                  (*(int *)((int)param_1 + 0x400) * 3 +
                                  *(int *)((int)param_1 + 1000)) * 4 + 0x2d8) + 0x14) + 0x58))
              (param_1);
    if (DAT_00804778 != 0) {
      *(undefined2 *)
       (*(int *)((int)param_1 +
                (*(int *)((int)param_1 + 0x400) * 3 + *(int *)((int)param_1 + 1000)) * 4 + 0x364) +
       8) = 1;
    }
    *(undefined4 *)
     (*(int *)((int)param_1 +
              (*(int *)((int)param_1 + 0x400) * 3 + *(int *)((int)param_1 + 1000)) * 4 + 0x2d8) +
     0x104) = *(undefined4 *)(*(int *)((int)param_1 + 0x2d4) + 0x104);
    if (DAT_0080a0ee == 0) {
      *(undefined2 *)
       (*(int *)((int)param_1 +
                (*(int *)((int)param_1 + 0x400) * 3 + *(int *)((int)param_1 + 1000)) * 4 + 0x2d8) +
       0x11c) = *(undefined2 *)((int)param_1 + 0x328);
      *(short *)(*(int *)((int)param_1 +
                         (*(int *)((int)param_1 + 0x400) * 3 + *(int *)((int)param_1 + 1000)) * 4 +
                         0x2d8) + 0x12) = (*(short *)((int)param_1 + 0x328) + -0x28) * 3;
      if (DAT_0080a0ee == 0) {
        *(undefined2 *)
         (*(int *)((int)param_1 +
                  (*(int *)((int)param_1 + 0x400) * 3 + *(int *)((int)param_1 + 1000)) * 4 + 0x2d8)
         + 0x11e) = *(undefined2 *)((int)param_1 + 0x32a);
      }
    }
    *(undefined2 *)
     (*(int *)((int)param_1 +
              (*(int *)((int)param_1 + 0x400) * 3 + *(int *)((int)param_1 + 1000)) * 4 + 0x2d8) +
     0xfe) = 0;
    *(undefined4 *)((int)param_1 + 0x324) =
         *(undefined4 *)
          ((int)param_1 +
          (*(int *)((int)param_1 + 0x400) * 3 + *(int *)((int)param_1 + 1000)) * 4 + 0x2d8);
    return;
  }
  iVar1 = *(int *)((int)param_1 + iVar1 * 4 + 0x2d8);
  if (*(short *)(iVar1 + 0xfe) == 0) {
    if (*(short *)(iVar1 + 0x102) == 0) {
      return;
    }
    if (*(short *)((int)param_1 + 0x3ec) == 0) {
      if ((*(short *)(*(int *)((int)param_1 + 0x1b8) + 0x3c0) != 0) &&
         (30000 < DAT_0080a134 - DAT_0080a104)) {
        FUN_00445bc0(param_1);
        DAT_0080a104 = DAT_0080a134;
      }
      FUN_00439a70((int)param_1);
      return;
    }
    (**(code **)(*(int *)(iVar1 + 0x14) + 0x1c))();
    iVar1 = *(int *)((int)param_1 +
                    (*(int *)((int)param_1 + 0x400) * 3 + *(int *)((int)param_1 + 1000)) * 4 + 0x2d8
                    );
    *(undefined2 *)(iVar1 + 0xfe) = 1;
    FUN_0041a620((void *)(iVar1 + 0x14),1);
    *(undefined2 *)(iVar1 + 0x102) = 0;
    *(undefined2 *)(*(int *)((int)param_1 + 0x2d4) + 0xfe) = 0;
    *(undefined4 *)((int)param_1 + 0x324) = *(undefined4 *)((int)param_1 + 0x2d4);
    return;
  }
  if (DAT_00804778 != 0) {
    if (*(short *)((int)param_1 + 0x3ec) == 0) {
      return;
    }
    if ((iVar5 < 5) && (*(short *)(*(int *)((int)param_1 + 0x350) + 8) == 0)) {
      *(undefined2 *)(*(int *)((int)param_1 + 0x348) + 8) = 0;
      *(undefined2 *)(*(int *)((int)param_1 + 0x344) + 8) = 0;
      *(undefined2 *)(*(int *)((int)param_1 + 0x34c) + 8) = 0;
      *(undefined2 *)(*(int *)((int)param_1 + 0x350) + 8) = 1;
    }
  }
  if (*(short *)((int)param_1 + 0x3ec) == 0) {
    return;
  }
  if (0x18 < iVar5) {
    return;
  }
  if (DAT_0080a0ee == 0) {
    *(undefined2 *)(*(int *)((int)param_1 + 0x2d4) + 0x11c) = *(undefined2 *)((int)param_1 + 0x328);
    *(short *)(*(int *)((int)param_1 + 0x2d4) + 0x12) =
         (*(short *)((int)param_1 + 0x328) + -0x28) * 3;
  }
  if (0xc < iVar5) {
    return;
  }
  FUN_00439a70((int)param_1);
  switch(iVar5) {
  case 0:
    *(undefined2 *)((int)param_1 + 0x3ec) = 0;
    FUN_00439a10((int)param_1);
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(s_Done_Jumping_008056ac);
    OutputDebugStringA(&DAT_008002d0);
    goto LAB_00437acc;
  case 1:
    *(undefined2 *)((int)param_1 + 0x32a) = 0x28;
    goto LAB_00437af8;
  case 2:
  case 0xc:
    *(undefined2 *)((int)param_1 + 0x32a) = 0x28;
    break;
  case 3:
  case 0xb:
    *(undefined2 *)((int)param_1 + 0x32a) = 0x20;
    break;
  case 4:
  case 10:
    *(undefined2 *)((int)param_1 + 0x32a) = 0x18;
    break;
  case 5:
  case 9:
    *(undefined2 *)((int)param_1 + 0x32a) = 0x10;
    break;
  case 6:
  case 8:
    *(undefined2 *)((int)param_1 + 0x32a) = 8;
    break;
  case 7:
    if (*(short *)(*(int *)((int)param_1 + 0x1b8) + 0x3c0) != 0) {
      uVar4 = FUN_007dde82();
      uVar4 = uVar4 & 0x80000001;
      bVar6 = uVar4 == 0;
      if ((int)uVar4 < 0) {
        bVar6 = (uVar4 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if (!bVar6) {
        FUN_0041d190(param_1,s_db0457_00803794);
        *(undefined2 *)((int)param_1 + 0x32a) = 0;
        goto LAB_00437af8;
      }
      FUN_0041d190(param_1,s_db0458_0080378c);
    }
    *(undefined2 *)((int)param_1 + 0x32a) = 0;
    goto LAB_00437af8;
  }
  if (iVar5 < 1) {
LAB_00437acc:
    *(undefined2 *)((int)param_1 + 0x32a) = 0x28;
    *(undefined2 *)((int)param_1 + 0x3ec) = 0;
    FUN_00439a10((int)param_1);
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(s_Done_Jumping_008056ac);
    OutputDebugStringA(&DAT_008002d0);
  }
LAB_00437af8:
  if (DAT_0080a0ee == 0) {
    *(undefined2 *)(*(int *)((int)param_1 + 0x2d4) + 0x11e) = *(undefined2 *)((int)param_1 + 0x32a);
  }
  return;
}


