
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00413f30(void *this,int param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  char *pcVar5;
  float local_14 [2];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ea2c8;
  pvStack_c = ExceptionList;
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x11c);
  if (iVar2 < 0x5b80) {
    if (iVar2 == 0x5b7f) {
      ExceptionList = &pvStack_c;
      (**(code **)(**(int **)((int)this + 0x228) + 0x30))(1);
      *(undefined4 *)((int)this + 0x1c4) = 4;
      piVar3 = FUN_0041d020(this,s_TackGroomBrushWetUp_0080203c,(char *)0x0);
      FUN_004535c0(piVar3);
      (**(code **)(*piVar3 + 4))(piVar3[1],piVar3[2],0x491c4000);
      FUN_0041be80(this,s_TackGroomBrushWetUp_0080203c);
      puVar1 = (uint *)(*(int *)((int)this + 0xec) + 0x118);
      *puVar1 = *puVar1 | 8;
      _DAT_00809bbc = GetTickCount();
      piVar3 = *(int **)((int)this + 0x220);
      if (piVar3[0x12] != 0) {
        piVar3[0x12] = 1;
        (**(code **)(*piVar3 + 0x30))(0);
      }
      FUN_0041d190(this,s_DB02053_008020ec);
    }
    else if (iVar2 == 0x32cf) {
      ExceptionList = &pvStack_c;
      FUN_0041d190(this,s_Db04110_008020f4);
    }
    else {
      ExceptionList = &pvStack_c;
      if (iVar2 == 0x5b7e) {
        ExceptionList = &pvStack_c;
        *(undefined4 *)((int)this + 0x1c4) = 2;
        piVar3 = FUN_0041d020(this,s_TackGroomCombCursor_00802008,(char *)0x0);
        FUN_004535c0(piVar3);
        (**(code **)(*piVar3 + 4))(piVar3[1],piVar3[2],0x491c4000);
        FUN_0041be80(this,s_TackGroomCombCursor_00802008);
        *(uint *)(*(int *)((int)this + 0xec) + 0x118) =
             *(uint *)(*(int *)((int)this + 0xec) + 0x118) | 8;
        (**(code **)(**(int **)((int)this + 0x220) + 0x30))(1);
        piVar3 = *(int **)((int)this + 0x228);
        if (piVar3[0x12] != 0) {
          piVar3[0x12] = 1;
          (**(code **)(*piVar3 + 0x30))(0);
        }
        FUN_0041d190(this,s_DB0540_008020fc);
      }
    }
    goto LAB_00414289;
  }
  if (iVar2 != 0x5b81) {
    ExceptionList = &pvStack_c;
    if (iVar2 == 0x5b82) {
      ExceptionList = &pvStack_c;
      FUN_0041be80(this,s_cursorIn_008014e0);
      piVar3 = *(int **)((int)this + 0x228);
      *(undefined2 *)((int)this + 0xc4) = 1;
      if (piVar3[0x12] != 0) {
        piVar3[0x12] = 1;
        (**(code **)(*piVar3 + 0x30))(0);
      }
      piVar3 = *(int **)((int)this + 0x220);
      if (piVar3[0x12] != 0) {
        piVar3[0x12] = 1;
        (**(code **)(*piVar3 + 0x30))(0);
      }
      *(undefined4 *)((int)this + 0x1c4) = 0;
    }
    goto LAB_00414289;
  }
  local_14[0] = 0.0;
  local_14[1] = 0.0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  (**(code **)(*(int *)this + 0xd4))(local_14);
  if (470.0 < local_14[0]) {
    (**(code **)(*(int *)(*(int *)((int)this + 0x214) + 0xc4) + 4))(1,1);
    uVar4 = FUN_007dde82();
    switch((int)uVar4 % 6) {
    case 0:
      if (true) {
        pcVar5 = s_Whinney1_008020e0;
LAB_00414276:
        FUN_0044c2a0(*(void **)((int)this + 0x1b8),pcVar5,-1,0,0,1,0,0x70,0xffff,0,0);
      }
      break;
    case 1:
      if (true) {
        pcVar5 = s_Whinney2_008020d4;
        goto LAB_00414276;
      }
      break;
    case 2:
      if (true) {
        pcVar5 = s_Whinney3_008020c8;
        goto LAB_00414276;
      }
      break;
    case 3:
      if (true) {
        pcVar5 = s_Whinney4_008020bc;
        goto LAB_00414276;
      }
      break;
    case 4:
      if (true) {
        pcVar5 = s_Whinney5_008020b0;
        goto LAB_00414276;
      }
      break;
    case 5:
      if (true) {
        pcVar5 = s_Snort_008020a8;
        goto LAB_00414276;
      }
    }
  }
  local_4 = 0xffffffff;
LAB_00414289:
  FUN_0041c290(this,param_1);
  ExceptionList = pvStack_c;
  return;
}
