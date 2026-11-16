
/* ==== FUN_00425800 @ 00425800 ==== 
 * signature: undefined __thiscall FUN_00425800(void * this, short param_1)
 * body: 00425800-00425ee8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00425800(void *this,short param_1)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  
  DAT_0080a094 = GetTickCount();
  if ((DAT_0080a008 & 1) == 0) {
    DAT_0080a008 = DAT_0080a008 | 1;
    _DAT_0080a0a4 = DAT_0080a094;
  }
  if ((((_DAT_00803584 != 0.0) && (12160.0 < *(float *)(*(int *)((int)this + 0x1e0) + 4))) &&
      (*(float *)(*(int *)((int)this + 0x1cc) + 4) < 11520.0)) &&
     (*(int *)(*(int *)((int)this + 0x1e0) + 0xd8) == 2)) {
    _DAT_00803584 = 0.0;
    (**(code **)(*(int *)(*(int *)((int)this + 0x1e0) + 0x1c) + 8))(0,0,0);
    (**(code **)(*(int *)(*(int *)((int)this + 0x1e0) + 0xc4) + 4))(3,1);
    (**(code **)(*(int *)(*(int *)((int)this + 0x1e0) + 0xc4) + 0x18))(0);
    (**(code **)(**(int **)((int)this + 0x1e0) + 4))(0x463e0000,0,0x42c80000);
    if (*(char **)((int)this + 0x22c) != (char *)0x0) {
      FUN_0044c510(*(void **)((int)this + 0x1b8),*(char **)((int)this + 0x22c));
    }
    *(undefined4 *)((int)this + 0x22c) = 0;
    if (*(short *)((int)this + 0x280) != 0) {
      FUN_0044c2a0(*(void **)((int)this + 0x1b8),PTR_s_cstops_00803508,-1,0,0,1,0,
                   (short)DAT_0080a098,0xffff,0,0);
    }
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(s_stopping_competitor_00803a98);
    OutputDebugStringA(&DAT_008002d0);
    return;
  }
  iVar2 = *(int *)((int)this + 0x1e0);
  if (12480.0 < *(float *)(iVar2 + 4)) {
    _DAT_00803584 = 0.0;
    (**(code **)(*(int *)(*(int *)((int)this + 0x1e0) + 0x1c) + 8))(0,0,0);
    (**(code **)(*(int *)(*(int *)((int)this + 0x1e0) + 0xc4) + 4))(3,1);
    (**(code **)(**(int **)((int)this + 0x1e0) + 4))(0x463e0000,0,0x42c80000);
    if (*(char **)((int)this + 0x22c) != (char *)0x0) {
      FUN_0044c510(*(void **)((int)this + 0x1b8),*(char **)((int)this + 0x22c));
    }
    *(undefined4 *)((int)this + 0x22c) = 0;
    if (*(short *)((int)this + 0x280) != 0) {
      FUN_0044c2a0(*(void **)((int)this + 0x1b8),PTR_s_cstops_00803508,-1,0,0,1,0,
                   (short)DAT_0080a098,0xffff,0,0);
    }
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(s_stopping_competitor___off_race_c_00803a70);
    OutputDebugStringA(&DAT_008002d0);
    return;
  }
  if ((11900.0 < *(float *)(iVar2 + 4)) && (*(int *)(iVar2 + 0xd8) == 2)) {
    lVar3 = __ftol();
    _DAT_00803584 = (float)(int)(short)lVar3;
    if ((float)(int)param_1 < _DAT_00803584) {
      _DAT_00803584 = (float)(int)param_1;
    }
    (**(code **)(*(int *)(*(int *)((int)this + 0x1e0) + 0x1c) + 8))(_DAT_00803584,0,0);
    (**(code **)(*(int *)(*(int *)((int)this + 0x1e0) + 0xc4) + 4))(3,1);
    (**(code **)(*(int *)(*(int *)((int)this + 0x1e0) + 0xc4) + 0x18))(1);
    if (*(char **)((int)this + 0x22c) != (char *)0x0) {
      FUN_0044c510(*(void **)((int)this + 0x1b8),*(char **)((int)this + 0x22c));
    }
    *(undefined4 *)((int)this + 0x22c) = 0;
    if (*(short *)((int)this + 0x280) == 0) {
      return;
    }
    FUN_0044c2a0(*(void **)((int)this + 0x1b8),PTR_s_cstops_00803508,-1,0,0,1,0,(short)DAT_0080a098,
                 0xffff,0,0);
    return;
  }
  if (*(int *)(iVar2 + 0xd8) == 3) {
    iVar2 = (**(code **)(*(int *)(iVar2 + 0xc4) + 0x10))();
    if (7 < iVar2) {
      _DAT_00803584 = 0.0;
      (**(code **)(*(int *)(*(int *)((int)this + 0x1e0) + 0x1c) + 8))(0,0,0);
      return;
    }
    iVar2 = (**(code **)(*(int *)(*(int *)((int)this + 0x1e0) + 0xc4) + 0x10))();
    if (iVar2 < 4) {
      return;
    }
    _DAT_00803584 = (float)(int)param_1;
    goto LAB_00425da3;
  }
  if (((4480.0 < *(float *)(iVar2 + 4)) && (*(float *)(iVar2 + 4) < 6400.0)) &&
     (*(float *)(iVar2 + 4) < *(float *)(*(int *)((int)this + 0x1cc) + 4) + 100.0)) {
    if ((_DAT_00803584 <= (float)(*(int *)((int)this + 0x27c) + 10)) &&
       (_DAT_00803584 <= (float)(param_1 + 10))) {
      OutputDebugStringA(s_Giving_Barbie_a_run_for_her_mone_00803a4c);
      OutputDebugStringA(&DAT_008002d0);
      _DAT_00803584 = _DAT_00803584 + 10.0;
    }
    goto LAB_00425ec8;
  }
  if (((9600.0 < *(float *)(iVar2 + 4)) && (0xdc < param_1)) &&
     (*(float *)(*(int *)((int)this + 0x1cc) + 4) - 100.0 < *(float *)(iVar2 + 4))) {
    if ((float)(param_1 + -10) <= _DAT_00803584) {
      OutputDebugStringA(s_Let_Barbie_win__00803a3c);
      OutputDebugStringA(&DAT_008002d0);
      if ((float)*(int *)((int)this + 0x274) <= _DAT_00803584) {
        _DAT_00803584 = _DAT_00803584 - 10.0;
      }
    }
LAB_00425da3:
    (**(code **)(*(int *)(*(int *)((int)this + 0x1e0) + 0x1c) + 8))(_DAT_00803584,0,0);
    return;
  }
  iVar2 = (int)param_1;
  uVar1 = DAT_0080a094;
  if (((float)iVar2 == _DAT_00803584) &&
     (uVar1 = _DAT_0080a0a4, 0x5dc < DAT_0080a094 - _DAT_0080a0a4)) {
    OutputDebugStringA(s_Too_long_at_same_speed_as_Barbie_00803a04);
    OutputDebugStringA(&DAT_008002d0);
    _DAT_0080a0a4 = DAT_0080a094;
    if ((param_1 < 0xa1) ||
       ((*(float *)(*(int *)((int)this + 0x1e0) + 4) < *(float *)(*(int *)((int)this + 0x1cc) + 4)
        || ((DAT_0080a094 & 1) == 0)))) {
      _DAT_00803584 = _DAT_00803584 + 10.0;
    }
    else {
      _DAT_00803584 = _DAT_00803584 - 10.0;
    }
    goto LAB_00425da3;
  }
  _DAT_0080a0a4 = uVar1;
  if ((*(float *)(*(int *)((int)this + 0x1e0) + 4) <
       *(float *)(*(int *)((int)this + 0x1cc) + 4) - 100.0) &&
     (_DAT_00803584 <= (float)*(int *)((int)this + 0x27c))) {
    if (*(float *)(*(int *)((int)this + 0x1cc) + 4) - 250.0 <=
        *(float *)(*(int *)((int)this + 0x1e0) + 4)) {
      if ((float)(iVar2 + 10) < _DAT_00803584) goto LAB_00425e63;
    }
    else {
      _DAT_00803584 = _DAT_00803584 + 10.0;
    }
    _DAT_00803584 = _DAT_00803584 + 10.0;
    (**(code **)(*(int *)(*(int *)((int)this + 0x1e0) + 0x1c) + 8))(_DAT_00803584,0,0);
  }
LAB_00425e63:
  if (*(float *)(*(int *)((int)this + 0x1e0) + 4) <=
      *(float *)(*(int *)((int)this + 0x1cc) + 4) + 100.0) {
    return;
  }
  if (_DAT_00803584 <= (float)*(int *)((int)this + 0x274)) {
    return;
  }
  if (param_1 < 0x97) {
    return;
  }
  if (_DAT_00803584 < (float)(iVar2 + 10)) {
    return;
  }
  _DAT_00803584 = _DAT_00803584 - 10.0;
LAB_00425ec8:
  (**(code **)(*(int *)(*(int *)((int)this + 0x1e0) + 0x1c) + 8))(_DAT_00803584,0,0);
  return;
}


