
/* ==== FUN_00425380 @ 00425380 ==== 
 * signature: short __thiscall FUN_00425380(void * this, short param_1)
 * body: 00425380-004257fd
 */

short __thiscall FUN_00425380(void *this,short param_1)

{
  float *pfVar1;
  char *pcVar2;
  float fVar3;
  double dVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  short sVar8;
  float unaff_retaddr;
  
  iVar7 = *(int *)((int)this + 0x224);
  if ((iVar7 < *(int *)((int)this + 0x220) + -1) &&
     (*(float *)((int)this + iVar7 * 4 + 0x208) + 320.0 <
      *(float *)(*(int *)((int)this + 0x94) + 0x40))) {
    *(int *)((int)this + 0x224) = iVar7 + 1;
    if ((*(int *)((int)this + 0x1e8) == 0) ||
       ((iVar7 = *(int *)((int)this + 0x1ec), iVar7 != 0 && (DAT_0080a0b4 == iVar7)))) {
      piVar5 = FUN_0041d020(this,(&PTR_s_stream_0080357c)[*(int *)((int)this + 0x1fc)],(char *)0x0);
      *(int **)((int)this + 0x1e8) = piVar5;
      (**(code **)(*piVar5 + 4))
                ((short)*(undefined4 *)((int)this + *(int *)((int)this + 0x224) * 4 + 0x208),0,
                 0x42480000);
      DAT_0080a0b4 = *(int *)((int)this + 0x1e8);
      *(undefined4 *)((int)this + 0x204) = 0;
    }
    else if ((iVar7 == 0) || (DAT_0080a0b4 == *(int *)((int)this + 0x1e8))) {
      piVar5 = FUN_0041d020(this,(&PTR_s_rocks_00803574)[*(int *)((int)this + 0x1fc)],(char *)0x0);
      *(int **)((int)this + 0x1ec) = piVar5;
      (**(code **)(*piVar5 + 4))
                ((short)*(undefined4 *)((int)this + *(int *)((int)this + 0x224) * 4 + 0x208),0,
                 0x42480000);
      DAT_0080a0b4 = *(int *)((int)this + 0x1ec);
      *(undefined4 *)((int)this + 0x204) = 1;
    }
  }
  fVar3 = *(float *)((int)this + *(int *)((int)this + 0x224) * 4 + 0x208) - 200.0;
  pfVar1 = (float *)((int)this + *(int *)((int)this + 0x224) * 4 + 0x208);
  if (*(short *)((int)this + 0x1c8) == 0) {
    if (*(short *)((int)this + 0x25a) == 0) {
      if ((fVar3 + 100.0 < *(float *)(*(int *)((int)this + 0x1cc) + 4)) &&
         (*(float *)(*(int *)((int)this + 0x1cc) + 4) < *pfVar1)) {
        *(undefined2 *)((int)this + 0x25a) = 1;
        FUN_00447270(this,s_raceAbort_008039e0);
        *(undefined4 *)((int)this + 0x254) = 0xc;
        (**(code **)(*(int *)this + 0x18))(0x53);
        sVar8 = (-(ushort)(*(int *)((int)this + 0x1fc) != 1) & 0xf) - 0x1e;
        dVar4 = (double)(int)sVar8;
        FUN_00426a80(this,SUB84(dVar4,0),(int)((ulonglong)dVar4 >> 0x20));
        if ((*(short *)((int)this + 600) != 0) ||
           ((unaff_retaddr < *(float *)(*(int *)((int)this + 0x1e0) + 4) &&
            (*(float *)(*(int *)((int)this + 0x1e0) + 4) <
             *(float *)((int)this + *(int *)((int)this + 0x224) * 4 + 0x208))))) {
          FUN_00426050(this,*(int *)((int)this + 0x1e0));
        }
        return sVar8;
      }
      if (*(short *)((int)this + 600) == 0) {
        if (*(float *)(*(int *)((int)this + 0x1e0) + 4) <= fVar3) {
          return param_1;
        }
        if (*pfVar1 <= *(float *)(*(int *)((int)this + 0x1e0) + 4)) {
          return param_1;
        }
      }
      FUN_00426050(this,*(int *)((int)this + 0x1e0));
      return param_1;
    }
  }
  else if (*(short *)((int)this + 0x25a) == 0) {
    iVar7 = *(int *)((int)this + 0x1cc);
    if ((*pfVar1 - 700.0 < *(float *)(iVar7 + 4)) && (*(float *)(iVar7 + 4) < fVar3)) {
      return param_1;
    }
    uVar6 = FUN_00426050(this,iVar7);
    if ((*(short *)((int)this + 600) != 0) ||
       ((fVar3 < *(float *)(*(int *)((int)this + 0x1e0) + 4) &&
        (*(float *)(*(int *)((int)this + 0x1e0) + 4) <
         *(float *)((int)this + *(int *)((int)this + 0x224) * 4 + 0x208))))) {
      FUN_00426050(this,*(int *)((int)this + 0x1e0));
    }
    if ((short)uVar6 == 0) {
      return param_1;
    }
    FUN_007de09e(&DAT_0080a010,(byte *)s_Jump_started_at__6_0f_008039ec);
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(&DAT_0080a010);
    OutputDebugStringA(&DAT_008002d0);
    FUN_00426a80(this,0,0x406b8000);
    if (*(int *)((int)this + 0x254) == 10) {
      return 0xdc;
    }
    *(undefined4 *)((int)this + 0x254) = 10;
    (**(code **)(*(int *)this + 0x18))(100);
    if (*(char **)((int)this + 0x228) != (char *)0x0) {
      FUN_0044c510(*(void **)((int)this + 0x1b8),*(char **)((int)this + 0x228));
    }
    pcVar2 = (&PTR_s_sand10_008034e0)[*(int *)((int)this + 0x1fc)];
    *(char **)((int)this + 0x228) = pcVar2;
    FUN_0044c2a0(*(void **)((int)this + 0x1b8),pcVar2,-1,0,0,0,1,0x70,0xffff,0,0);
    return 0xdc;
  }
  iVar7 = FUN_00447220(s_raceAbort_008039e0);
  if (((iVar7 == 0) && (iVar7 = FUN_00447220(s_raceAbortGo_008039d4), iVar7 == 0)) &&
     (*(short *)((int)this + 0x1c8) != 0)) {
    FUN_00447270(this,s_raceAbortGo_008039d4);
  }
  if ((*(short *)((int)this + 600) == 0) &&
     ((*(float *)(*(int *)((int)this + 0x1e0) + 4) <= fVar3 ||
      (*(float *)((int)this + *(int *)((int)this + 0x224) * 4 + 0x208) <=
       *(float *)(*(int *)((int)this + 0x1e0) + 4))))) {
    return param_1;
  }
  FUN_00426050(this,*(int *)((int)this + 0x1e0));
  return param_1;
}


