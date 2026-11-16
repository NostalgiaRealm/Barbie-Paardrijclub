
/* ==== FUN_00430e80 @ 00430e80 ==== 
 * signature: undefined __fastcall FUN_00430e80(int * param_1)
 * body: 00430e80-004313aa
 */

void __fastcall FUN_00430e80(int *param_1)

{
  void *this;
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  char *pcVar6;
  
  if (DAT_0080477e == 0) {
    return;
  }
  uVar3 = FUN_00437260((int)param_1);
  this = (void *)param_1[0x6e];
  if (*(short *)((int)this + 0x3c0) != 0) {
    FUN_004457f0(param_1);
    return;
  }
  iVar4 = param_1[0x100];
  if (iVar4 == *(int *)((int)this + 0x3d4)) {
    if (*(int *)((int)this + 0x3d0) != 4) {
      return;
    }
    if (uVar3 % 0x28 != 0) {
      return;
    }
    uVar3 = FUN_007dde82();
    uVar3 = uVar3 & 0x80000003;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
    }
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        return;
      }
      FUN_0044c2a0((void *)param_1[0x6e],s_thunder2_008002d4,-1,0,0,1,0,0x70,0xffff,0,0);
      return;
    }
    FUN_0044c2a0((void *)param_1[0x6e],s_thunder_008002e0,-1,0,0,1,0,0x70,0xffff,0,0);
    return;
  }
  if ((((uVar3 == 100) && (*(int *)((int)this + 0x3d4) != 7)) &&
      (*(int *)((int)this + 0x3d0) != 0xf)) && (*(int *)((int)this + 0x3d0) != 5)) {
    FUN_0041d250(param_1,s_db04115_00804708);
    return;
  }
  iVar1 = *(int *)((int)this + 0x3d0);
  if ((iVar1 == 9) && ((short)param_1[0x5f] == 0)) {
    if (param_1[0x1fb] == 2) {
      bVar5 = uVar3 == 0x45;
    }
    else {
      if (param_1[0x1fb] != 3) {
        return;
      }
      bVar5 = uVar3 == 0x19;
    }
    if (!bVar5) {
      return;
    }
    FUN_0041d250(param_1,s_db0516_00804720);
    return;
  }
  if (iVar1 == 2) {
    return;
  }
  if (iVar1 == 9) {
    return;
  }
  if ((short)param_1[0x5f] != 0) {
    return;
  }
  switch(param_1[0x1fb]) {
  case 0:
    iVar2 = param_1[0x194];
    if (iVar2 < 1) {
      if ((0x127 < uVar3) && (uVar3 < 300)) {
        FUN_0041d190(param_1,s_db04152_008046c8);
        param_1[param_1[0x1fb] + 0x194] = param_1[param_1[0x1fb] + 0x194] + 1;
        return;
      }
    }
    else if (iVar2 < 2) {
      if ((0x131 < uVar3) && (uVar3 < 0x136)) {
        FUN_0044c2a0(this,&DAT_008046c0,-1,0,0,1,0,0x70,0xffff,0,0);
        goto LAB_00431094;
      }
    }
    else if (iVar2 < 3) {
      iVar4 = (iVar4 * 5 + 4) * 8;
      if ((*(int *)(&DAT_007f3b80 + iVar4) + 0x19U < uVar3) &&
         (uVar3 < *(uint *)(&DAT_007f3b84 + iVar4))) {
        FUN_0041d190(param_1,s_db04041_008046b8);
        param_1[param_1[0x1fb] + 0x194] = param_1[param_1[0x1fb] + 0x194] + 1;
        return;
      }
    }
    else if ((((iVar2 < 4) && (iVar1 != 8)) && (0x226 < uVar3)) && (uVar3 < 600)) {
      FUN_0041d190(param_1,s_db0600_008046b0);
      param_1[param_1[0x1fb] + 0x194] = param_1[param_1[0x1fb] + 0x194] + 1;
      return;
    }
    break;
  case 1:
    if (param_1[0x195] != 0) {
      return;
    }
    if (uVar3 < 0x1f) {
      return;
    }
    bVar5 = uVar3 < 0x32;
    goto LAB_00431167;
  case 2:
    if (param_1[0x196] == 0) {
      iVar4 = (iVar4 * 5 + 1) * 8;
      if ((*(uint *)(&DAT_007f3b80 + iVar4) < uVar3) && (uVar3 < *(uint *)(&DAT_007f3b84 + iVar4)))
      {
        FUN_0041d190(param_1,s_db0613_008046a8);
        param_1[param_1[0x1fb] + 0x194] = param_1[param_1[0x1fb] + 0x194] + 1;
        return;
      }
    }
    else if ((param_1[0x196] == 1) && (200 < uVar3)) {
      FUN_0041d190(param_1,s_db04039_008046a0);
      param_1[param_1[0x1fb] + 0x194] = param_1[param_1[0x1fb] + 0x194] + 1;
      return;
    }
    break;
  case 3:
    if (param_1[0x197] != 0) {
      return;
    }
    if (uVar3 < 0xce) {
      return;
    }
    FUN_0041d190(param_1,s_db04032_008046f0);
    goto LAB_00431094;
  case 4:
    if (param_1[0x198] == 0) {
      if ((0xd2 < uVar3) && (uVar3 < 0xdc)) {
        FUN_0041d190(param_1,s_db04037_008046d0);
        param_1[param_1[0x1fb] + 0x194] = param_1[param_1[0x1fb] + 0x194] + 1;
        return;
      }
    }
    else if (((param_1[0x198] == 1) && (500 < uVar3)) && (uVar3 < 0x1fe)) {
      (**(code **)(*param_1 + 200))();
      FUN_0041d190(param_1,s_db04033_008046e0);
      goto LAB_00431094;
    }
    break;
  case 5:
    if (param_1[0x199] == 0) {
      if (0x96 < uVar3) {
        (**(code **)(*param_1 + 200))();
        FUN_0041d190(param_1,s_db04042_00804698);
        param_1[param_1[0x1fb] + 0x194] = param_1[param_1[0x1fb] + 0x194] + 1;
        return;
      }
    }
    else if ((param_1[0x199] == 1) && (300 < uVar3)) {
      uVar3 = FUN_007dde82();
      uVar3 = uVar3 & 0x80000001;
      bVar5 = uVar3 == 0;
      if ((int)uVar3 < 0) {
        bVar5 = (uVar3 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if (bVar5) {
        (**(code **)(*param_1 + 200))();
        pcVar6 = s_db04033_008046e0;
      }
      else {
        pcVar6 = s_db04032_008046f0;
      }
      FUN_0041d190(param_1,pcVar6);
      param_1[param_1[0x1fb] + 0x194] = param_1[param_1[0x1fb] + 0x194] + 1;
      return;
    }
    break;
  case 6:
    if (param_1[0x19a] != 0) {
      return;
    }
    if (uVar3 < 0x33) {
      return;
    }
    bVar5 = uVar3 < 0x3c;
LAB_00431167:
    if (bVar5) {
      FUN_0041d190(param_1,s_db04040_008046e8);
LAB_00431094:
      param_1[param_1[0x1fb] + 0x194] = param_1[param_1[0x1fb] + 0x194] + 1;
      return;
    }
    break;
  default:
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(s_____ERROR_____00800768);
    OutputDebugStringA(s_Unhandled_Path_00804710);
    OutputDebugStringA(s_____ERROR_____00800768);
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(&DAT_008002d0);
  }
  return;
}


