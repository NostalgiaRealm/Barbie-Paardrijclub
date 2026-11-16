
void __thiscall FUN_0040add0(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int unaff_EBP;
  bool bVar4;
  char *pcVar5;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x11c);
  if (0x5782 < iVar1) {
    switch(iVar1) {
    case 0x5783:
      if (*(int *)((int)this + 0x1c8) != 4) {
        FUN_0040b9a0(this,iVar1);
        FUN_0041c290(this,param_1);
        return;
      }
      goto switchD_0040aec4_default;
    case 0x5784:
      if ((*(int *)((int)this + 0x1c8) == 4) || (FUN_0040b9a0(this,iVar1), false))
      goto switchD_0040aec4_default;
      pcVar5 = s_teapot_00800ee4;
      break;
    case 0x5785:
      if ((*(int *)((int)this + 0x1c8) == 4) || (FUN_0040b9a0(this,iVar1), false))
      goto switchD_0040aec4_default;
      pcVar5 = s_hammer_00800edc;
      break;
    case 0x5786:
      if ((*(int *)((int)this + 0x1c8) == 4) || (FUN_0040b9a0(this,iVar1), false))
      goto switchD_0040aec4_default;
      pcVar5 = s_candle_00800ed4;
      break;
    default:
      goto switchD_0040aec4_default;
    }
    goto LAB_0040b408;
  }
  if (iVar1 == 0x5782) {
    if ((*(int *)((int)this + 0x1c8) == 4) || (FUN_0040b9a0(this,0x5782), false))
    goto switchD_0040aec4_default;
    pcVar5 = s_Hinge_00800eec;
    goto LAB_0040b408;
  }
  if (0x577f < iVar1) {
    if (iVar1 == 0x5780) {
      if (*(int *)((int)this + 0x1c8) != 4) {
        FUN_0040b9a0(this,0x5780);
        FUN_0041c290(this,param_1);
        return;
      }
      goto switchD_0040aec4_default;
    }
    if (((iVar1 != 0x5781) || (*(int *)((int)this + 0x1c8) == 4)) ||
       (FUN_0040b9a0(this,0x5781), false)) goto switchD_0040aec4_default;
    pcVar5 = &DAT_00800f18;
    goto LAB_0040b408;
  }
  if (iVar1 == 0x577f) {
    if ((*(int *)((int)this + 0x1c8) == 4) || (FUN_0040b9a0(this,0x577f), false))
    goto switchD_0040aec4_default;
    pcVar5 = s_hinge_00800ef4;
    goto LAB_0040b408;
  }
  if (iVar1 == 0x32cf) {
    FUN_0041d190(this,s_Db03027N_00800efc);
    FUN_0041c290(this,param_1);
    return;
  }
  if (iVar1 != 0x577e) goto switchD_0040aec4_default;
  if (*(int *)((int)this + 0x1c8) == 4) {
    iVar1 = *(int *)((int)this + 0x1d8);
    *(undefined4 *)(iVar1 + 0xe0) = 0;
    *(undefined4 *)(iVar1 + 0x5c) = 0;
    (**(code **)(*(int *)(*(int *)((int)this + 0x1d8) + 0xc4) + 4))(5,1);
    uVar2 = FUN_007dde82();
    uVar2 = uVar2 & 0x80000001;
    bVar4 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar4 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (bVar4) {
      if (true) {
        pcVar5 = s_ring2_00800f40;
        goto LAB_0040aeaa;
      }
    }
    else if (true) {
      pcVar5 = s_ring1_00800f48;
LAB_0040aeaa:
      FUN_0044c2a0(*(void **)((int)this + 0x1b8),pcVar5,-1,0,0,1,0,0x70,0xffff,0,0);
    }
  }
  switch(*(undefined4 *)((int)this + 0x1d0)) {
  case 0:
    if (*(int *)((int)this + 0x1c8) == 0) {
      (**(code **)(*(int *)(*(int *)((int)this + 0x1d8) + 0xc4) + 4))(1,1);
      FUN_0041be80(this,s_cursorOut_008001f8);
      *(undefined2 *)((int)this + 0xc4) = 1;
      *(undefined4 *)((int)this + 0x1d0) = 0xffffffff;
      *(undefined4 *)((int)this + 0x1c8) = 1;
      FUN_0041d190(this,s_DB0157_00800f38);
      FUN_0041c290(this,unaff_EBP);
      return;
    }
    piVar3 = *(int **)((int)this + 0x1dc);
    if (piVar3[0x12] != 0) {
      piVar3[0x12] = 1;
      (**(code **)(*piVar3 + 0x30))(0);
    }
    goto LAB_0040af40;
  case 1:
    if (*(int *)((int)this + 0x1c8) == 1) {
      (**(code **)(*(int *)(*(int *)((int)this + 0x1d8) + 0xc4) + 4))(3,1);
      FUN_0041be80(this,s_cursorOut_008001f8);
      *(undefined2 *)((int)this + 0xc4) = 1;
      *(undefined4 *)((int)this + 0x1d0) = 0xffffffff;
      *(undefined4 *)((int)this + 0x1c8) = 2;
      FUN_0041d190(this,s_DB0458_00800f30);
      FUN_0041c290(this,unaff_EBP);
      return;
    }
    if (*(int *)((int)this + 0x1c8) == 3) {
      (**(code **)(*(int *)(*(int *)((int)this + 0x1d8) + 0xc4) + 4))(4,1);
      FUN_0041be80(this,s_cursorOut_008001f8);
      *(undefined2 *)((int)this + 0xc4) = 1;
      *(undefined4 *)((int)this + 0x1d0) = 0xffffffff;
      *(undefined4 *)((int)this + 0x1c8) = 4;
      FUN_0041d190(this,s_DB9020N_00800f28);
      FUN_0041c290(this,unaff_EBP);
      return;
    }
    FUN_0041d190(this,s_DB9019_00800f20);
    piVar3 = *(int **)((int)this + *(int *)((int)this + 0x1d0) * 4 + 0x1dc);
    break;
  case 2:
    if (*(int *)((int)this + 0x1c8) == 2) {
      (**(code **)(*(int *)(*(int *)((int)this + 0x1d8) + 0xc4) + 4))(4,1);
      FUN_0041be80(this,s_cursorOut_008001f8);
      *(undefined2 *)((int)this + 0xc4) = 1;
      *(undefined4 *)((int)this + 0x1d0) = 0xffffffff;
      *(undefined4 *)((int)this + 0x1c8) = 4;
      FUN_0041d190(this,s_DB9020N_00800f28);
      if (false) goto switchD_0040aec4_default;
      pcVar5 = &DAT_00800f18;
    }
    else {
      if (*(int *)((int)this + 0x1c8) != 1) {
        FUN_0041d190(this,s_DB9019_00800f20);
        piVar3 = *(int **)((int)this + *(int *)((int)this + 0x1d0) * 4 + 0x1dc);
        if (piVar3[0x12] != 0) {
          piVar3[0x12] = 1;
          (**(code **)(*piVar3 + 0x30))(0);
        }
        goto LAB_0040af40;
      }
      (**(code **)(*(int *)(*(int *)((int)this + 0x1d8) + 0xc4) + 4))(2,1);
      FUN_0041be80(this,s_cursorOut_008001f8);
      *(undefined2 *)((int)this + 0xc4) = 1;
      *(undefined4 *)((int)this + 0x1d0) = 0xffffffff;
      *(undefined4 *)((int)this + 0x1c8) = 3;
      FUN_0041d190(this,s_DB0157_00800f38);
      if (false) goto switchD_0040aec4_default;
      pcVar5 = &DAT_00800f18;
    }
    goto LAB_0040b408;
  case 3:
  case 4:
  case 5:
  case 6:
    FUN_0041d190(this,s_DB0156_00800f10);
    piVar3 = *(int **)((int)this + *(int *)((int)this + 0x1d0) * 4 + 0x1dc);
    break;
  case 7:
    FUN_0041d190(this,s_DB0156_00800f10);
    piVar3 = *(int **)((int)this + *(int *)((int)this + 0x1d0) * 4 + 0x1dc);
    if (piVar3[0x12] != 0) {
      piVar3[0x12] = 1;
      (**(code **)(*piVar3 + 0x30))(0);
    }
    FUN_0041be80(this,s_cursorOut_008001f8);
    *(undefined2 *)((int)this + 0xc4) = 1;
    *(undefined4 *)((int)this + 0x1d0) = 0xffffffff;
    if (false) goto switchD_0040aec4_default;
    pcVar5 = s_Candle_00800f08;
LAB_0040b408:
    FUN_0044c2a0(*(void **)((int)this + 0x1b8),pcVar5,-1,0,0,1,0,0x70,0xffff,0,0);
switchD_0040aec4_default:
    FUN_0041c290(this,param_1);
    return;
  default:
    goto switchD_0040aec4_default;
  }
  if (piVar3[0x12] != 0) {
    piVar3[0x12] = 1;
    (**(code **)(*piVar3 + 0x30))(0);
  }
LAB_0040af40:
  FUN_0041be80(this,s_cursorOut_008001f8);
  *(undefined2 *)((int)this + 0xc4) = 1;
  *(undefined4 *)((int)this + 0x1d0) = 0xffffffff;
  FUN_0041c290(this,param_1);
  return;
}
