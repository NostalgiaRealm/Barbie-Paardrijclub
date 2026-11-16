
void __fastcall FUN_00430670(void *param_1)

{
  uint uVar1;
  int *piVar2;
  bool bVar3;
  char *pcVar4;
  
  if (DAT_0080a0dc != 0) {
    return;
  }
  if (false) goto switchD_0043068c_caseD_b;
  switch(DAT_00804670) {
  case 1:
    if (true) {
      FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),s_turtle_00804674,-1,0,0,1,0,0x70,0xffff,0,0);
    }
    (**(code **)(*(int *)(*(int *)((int)param_1 + 0x6a0) + 0x1c) + 8))(0,0,0);
    piVar2 = (int *)(*(int *)((int)param_1 + 0x6a0) + 0xc4);
    if (*(int *)(*(int *)((int)param_1 + 0x6a0) + 0xd8) != 0) {
      (**(code **)(*piVar2 + 4))(0,1);
      (**(code **)(*(int *)(*(int *)((int)param_1 + 0x6a0) + 0x1c) + 8))(0xc0000000,0,0);
      return;
    }
    goto LAB_00430707;
  case 2:
    (**(code **)(*(int *)(*(int *)((int)param_1 + 0x6a0) + 0x1c) + 8))(0x43660000,0,0);
    if (true) {
LAB_004306d8:
      pcVar4 = s_newrabit_00804684;
LAB_004306e7:
      FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),pcVar4,-1,0,0,1,0,0x70,0xffff,0,0);
    }
    break;
  case 3:
    if (true) goto LAB_004306d8;
    break;
  case 4:
  case 5:
    if (true) {
      FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),s_sparrow_0080467c,-1,0,0,1,0,0x70,0xffff,0,0);
    }
    (**(code **)(*(int *)(*(int *)((int)param_1 + 0x6a0) + 0x1c) + 8))(0xc31b0000,0xc2d20000,0);
    break;
  case 6:
  case 7:
    if (true) {
      FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),s_turtle_00804674,-1,0,0,1,0,0x70,0xffff,0,0);
    }
    piVar2 = (int *)(*(int *)((int)param_1 + 0x6a0) + 0xc4);
    if (*(int *)(*(int *)((int)param_1 + 0x6a0) + 0xd8) != 0) {
      (**(code **)(*piVar2 + 4))(0,1);
      return;
    }
    goto LAB_00430707;
  case 8:
    if (true) {
      pcVar4 = &DAT_0080306c;
      goto LAB_004306e7;
    }
    break;
  case 9:
    if (true) {
      FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),s_turtle_00804674,-1,0,0,1,0,0x70,0xffff,0,0);
    }
    uVar1 = FUN_007dde82();
    uVar1 = uVar1 & 0x80000001;
    bVar3 = uVar1 == 0;
    if ((int)uVar1 < 0) {
      bVar3 = (uVar1 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if ((!bVar3) && (*(short *)((int)param_1 + 0x17c) == 0)) {
      FUN_0041d230(param_1,s_db03068_00804544);
    }
    (**(code **)(*(int *)(*(int *)((int)param_1 + 0x6a0) + 0x1c) + 8))(0xc1a00000,0,0);
    break;
  case 10:
    DAT_0080a0dc = 1;
    return;
  case 0xc:
  case 0xe:
    if (true) {
      pcVar4 = s_sparrow_0080467c;
      goto LAB_004306e7;
    }
  }
switchD_0043068c_caseD_b:
  DAT_0080a0dc = 1;
  piVar2 = (int *)(*(int *)((int)param_1 + 0x6a0) + 0xc4);
LAB_00430707:
  (**(code **)(*piVar2 + 4))(1,1);
  return;
}
