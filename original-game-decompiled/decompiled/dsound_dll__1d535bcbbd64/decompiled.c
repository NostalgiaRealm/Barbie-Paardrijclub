/* Ghidra 12.1.4 generated C-like pseudocode for dsound.dll.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_beaf1000 @ beaf1000 ==== 
 * signature: undefined __cdecl FUN_beaf1000(SIZE_T param_1)
 * body: beaf1000-beaf100d
 */

void __cdecl FUN_beaf1000(SIZE_T param_1)

{
  FUN_beb08f20(param_1);
  return;
}



/* ==== FUN_beaf1010 @ beaf1010 ==== 
 * signature: undefined __cdecl FUN_beaf1010(LPVOID param_1)
 * body: beaf1010-beaf101d
 */

void __cdecl FUN_beaf1010(LPVOID param_1)

{
  FUN_beb08f40(param_1);
  return;
}



/* ==== FUN_beaf1020 @ beaf1020 ==== 
 * signature: undefined __cdecl FUN_beaf1020(LPVOID param_1)
 * body: beaf1020-beaf102d
 */

void __cdecl FUN_beaf1020(LPVOID param_1)

{
  FUN_beaf1010(param_1);
  return;
}



/* ==== FUN_beaf1030 @ beaf1030 ==== 
 * signature: undefined __cdecl FUN_beaf1030(undefined4 * param_1, undefined4 param_2)
 * body: beaf1030-beaf103f
 */

void __cdecl FUN_beaf1030(undefined4 *param_1,undefined4 param_2)

{
  (**(code **)*param_1)(param_2);
  return;
}



/* ==== FUN_beaf1040 @ beaf1040 ==== 
 * signature: undefined __stdcall FUN_beaf1040(int * param_1)
 * body: beaf1040-beaf1048
 */

void FUN_beaf1040(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0xbeaf1046. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 4))();
  return;
}



/* ==== FUN_beaf1050 @ beaf1050 ==== 
 * signature: undefined __cdecl FUN_beaf1050(int * param_1, undefined4 param_2)
 * body: beaf1050-beaf1060
 */

void __cdecl FUN_beaf1050(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 8))(param_2);
  return;
}



/* ==== FUN_beaf1070 @ beaf1070 ==== 
 * signature: undefined __cdecl FUN_beaf1070(int * param_1, undefined4 param_2)
 * body: beaf1070-beaf1080
 */

void __cdecl FUN_beaf1070(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0xc))(param_2);
  return;
}



/* ==== FUN_beaf1090 @ beaf1090 ==== 
 * signature: undefined __cdecl FUN_beaf1090(int * param_1, undefined4 param_2)
 * body: beaf1090-beaf10a0
 */

void __cdecl FUN_beaf1090(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x10))(param_2);
  return;
}



/* ==== FUN_beaf10b0 @ beaf10b0 ==== 
 * signature: undefined __stdcall FUN_beaf10b0(int * param_1)
 * body: beaf10b0-beaf10b8
 */

void FUN_beaf10b0(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0xbeaf10b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x14))();
  return;
}



/* ==== FUN_beaf10c0 @ beaf10c0 ==== 
 * signature: undefined __stdcall FUN_beaf10c0(int * param_1)
 * body: beaf10c0-beaf10c8
 */

void FUN_beaf10c0(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0xbeaf10c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))();
  return;
}



/* ==== FUN_beaf10d0 @ beaf10d0 ==== 
 * signature: undefined __stdcall FUN_beaf10d0(int * param_1)
 * body: beaf10d0-beaf10d8
 */

void FUN_beaf10d0(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0xbeaf10d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x1c))();
  return;
}



/* ==== FUN_beaf10e0 @ beaf10e0 ==== 
 * signature: undefined __stdcall FUN_beaf10e0(int * param_1)
 * body: beaf10e0-beaf10e8
 */

void FUN_beaf10e0(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0xbeaf10e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x28))();
  return;
}



/* ==== FUN_beaf10f0 @ beaf10f0 ==== 
 * signature: undefined __thiscall FUN_beaf10f0(void * this, int param_1)
 * body: beaf10f0-beaf115d
 */

void __thiscall FUN_beaf10f0(void *this,int param_1)

{
  short sVar1;
  uint uVar2;
  
  *(undefined4 *)((int)this + 0x10) = 0x100;
  sVar1 = *(short *)(param_1 + 0xe);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 4);
  if (sVar1 != 8) {
    *(undefined4 *)((int)this + 0x10) = 0x105;
  }
  if (*(short *)(param_1 + 2) == 2) {
    *(uint *)((int)this + 0x10) = *(uint *)((int)this + 0x10) | 2;
  }
  uVar2 = (uint)*(ushort *)(param_1 + 0xc);
  *(int *)((int)this + 4) = *(int *)((int)this + 8) / (int)uVar2;
  if (uVar2 == 1) {
    *(undefined4 *)((int)this + 0x18) = 0;
    return;
  }
  if (uVar2 == 2) {
    *(undefined4 *)((int)this + 0x18) = 1;
    return;
  }
  if (uVar2 != 4) {
    return;
  }
  *(undefined4 *)((int)this + 0x18) = 2;
  return;
}



/* ==== FUN_beaf1160 @ beaf1160 ==== 
 * signature: undefined4 __fastcall FUN_beaf1160(int param_1)
 * body: beaf1160-beaf1163
 */

undefined4 __fastcall FUN_beaf1160(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



/* ==== FUN_beaf1170 @ beaf1170 ==== 
 * signature: undefined4 __thiscall FUN_beaf1170(void * this, int * param_1, int * param_2, int * param_3, int * param_4, int param_5, int param_6)
 * body: beaf1170-beaf11e8
 */

undefined4 __thiscall
FUN_beaf1170(void *this,int *param_1,int *param_2,int *param_3,int *param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = *(int *)((int)this + 8);
  iVar2 = *(int *)((int)this + 0xc);
  bVar3 = param_5 + param_6 <= iVar1;
  *param_1 = iVar2 + param_5;
  if (bVar3) {
    *param_2 = param_6;
  }
  else {
    *param_2 = iVar1 - param_5;
  }
  if ((param_3 != (int *)0x0) && (*param_3 = iVar2, bVar3)) {
    *param_3 = 0;
  }
  if (param_4 != (int *)0x0) {
    if (!bVar3) {
      *param_4 = (param_6 - iVar1) + param_5;
      return 0;
    }
    *param_4 = 0;
  }
  return 0;
}



/* ==== FUN_beaf11f0 @ beaf11f0 ==== 
 * signature: undefined4 __stdcall FUN_beaf11f0(void)
 * body: beaf11f0-beaf11f4
 */

undefined4 FUN_beaf11f0(void)

{
  return 0;
}



/* ==== FUN_beaf1200 @ beaf1200 ==== 
 * signature: undefined __stdcall FUN_beaf1200(int * param_1)
 * body: beaf1200-beaf1208
 */

void FUN_beaf1200(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0xbeaf1206. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x28))();
  return;
}



/* ==== FUN_beaf1210 @ beaf1210 ==== 
 * signature: undefined __stdcall FUN_beaf1210(int * param_1)
 * body: beaf1210-beaf1218
 */

void FUN_beaf1210(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0xbeaf1216. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 4))();
  return;
}



/* ==== FUN_beaf1220 @ beaf1220 ==== 
 * signature: undefined __stdcall FUN_beaf1220(int * param_1)
 * body: beaf1220-beaf1228
 */

void FUN_beaf1220(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0xbeaf1226. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))();
  return;
}



/* ==== FUN_beaf1230 @ beaf1230 ==== 
 * signature: undefined __stdcall FUN_beaf1230(int * param_1)
 * body: beaf1230-beaf1238
 */

void FUN_beaf1230(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0xbeaf1236. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xc))();
  return;
}



/* ==== FUN_beaf1240 @ beaf1240 ==== 
 * signature: undefined __stdcall FUN_beaf1240(int * param_1)
 * body: beaf1240-beaf1248
 */

void FUN_beaf1240(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0xbeaf1246. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))();
  return;
}



/* ==== FUN_beaf1250 @ beaf1250 ==== 
 * signature: undefined4 __thiscall FUN_beaf1250(void * this, int param_1)
 * body: beaf1250-beaf12de
 */

undefined4 __thiscall FUN_beaf1250(void *this,int param_1)

{
  LPVOID pvVar1;
  void *this_00;
  int iVar2;
  SIZE_T SVar3;
  
  this_00 = (void *)FUN_beaf1000(0x80);
  if (this_00 == (void *)0x0) {
    *(undefined4 *)((int)this + 0x34) = 0;
  }
  else {
    iVar2 = FUN_beaf2440(this_00,this);
    *(int *)((int)this + 0x34) = iVar2;
  }
  iVar2 = *(int *)((int)this + 0x34);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x18) = iVar2;
    *(int *)(iVar2 + 0x1c) = iVar2;
    SVar3 = *(int *)(param_1 + 8) << 2;
    *(SIZE_T *)((int)this + 0x14) = SVar3;
    iVar2 = FUN_beb08f20(SVar3);
    *(int *)((int)this + 0x10) = iVar2;
    if (iVar2 != 0) {
      *(int *)((int)this + 4) = param_1;
      return 0;
    }
    pvVar1 = *(LPVOID *)((int)this + 0x34);
    if (pvVar1 != (LPVOID)0x0) {
      FUN_beaf2460((int)pvVar1);
      FUN_beaf1010(pvVar1);
    }
    *(undefined4 *)((int)this + 0x34) = 0;
    return 0x8007000e;
  }
  return 0x8007000e;
}



/* ==== FUN_beaf12e0 @ beaf12e0 ==== 
 * signature: undefined __fastcall FUN_beaf12e0(int param_1)
 * body: beaf12e0-beaf1317
 */

void __fastcall FUN_beaf12e0(int param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = *(LPVOID *)(param_1 + 0x34);
  if (pvVar1 != (LPVOID)0x0) {
    FUN_beaf2460((int)pvVar1);
    FUN_beaf1010(pvVar1);
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  FUN_beb08f40(*(LPVOID *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



/* ==== FUN_beaf1320 @ beaf1320 ==== 
 * signature: undefined __thiscall FUN_beaf1320(void * this, undefined4 * param_1, int param_2, uint param_3, int param_4, uint param_5)
 * body: beaf1320-beaf1438
 */

void __thiscall
FUN_beaf1320(void *this,undefined4 *param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 local_4;
  
  iVar1 = param_1[0x13];
  if ((iVar1 <= param_2) || (param_2 < (int)param_1[0x14])) {
    uVar2 = param_1[10];
    FUN_beaf2f10(param_1,0,&local_4);
    (**(code **)(*(int *)this + 0x18))(param_1);
    param_1[8] = 0;
    param_1[0x15] = 0;
    if ((uVar2 & 0x100) != 0) {
      (**(code **)(*(int *)this + 0x14))(param_1);
      FUN_beaf19a0(this,param_1,param_2,(int)param_1,param_2,param_3);
      return;
    }
    FUN_beaf2f70((int)param_1);
    return;
  }
  if ((param_1[0x16] & 1) != 0) {
    param_1[8] = 3;
    FUN_beaf1520(this,param_1,param_2,param_3,0,param_5);
    return;
  }
  if (((param_4 != 0) && (param_2 <= (int)param_3)) && ((int)param_3 < iVar1)) {
    param_1[8] = 3;
    FUN_beaf1520(this,param_1,param_2,param_3,iVar1 - param_3,param_5);
    return;
  }
  if ((param_1[9] == 2) && ((int)param_1[0x12] <= param_2)) {
    param_1[9] = 3;
  }
  param_1[0x14] = param_2;
  return;
}



/* ==== FUN_beaf1440 @ beaf1440 ==== 
 * signature: undefined __thiscall FUN_beaf1440(void * this, undefined4 * param_1, int param_2, uint param_3, int param_4, uint param_5)
 * body: beaf1440-beaf151e
 */

void __thiscall
FUN_beaf1440(void *this,undefined4 *param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  int iVar1;
  
  if (param_2 < (int)param_1[0x14]) {
    if (param_1[9] == 1) {
      param_1[9] = 2;
    }
    else if (param_1[9] == 2) {
      param_1[9] = 3;
    }
    param_1[0x14] = param_2;
    param_1[8] = 5;
    FUN_beaf1320(this,param_1,param_2,param_3,param_4,param_5);
    return;
  }
  if ((param_1[0x16] & 1) == 0) {
    if ((param_4 != 0) && ((param_2 <= (int)param_3 || ((int)param_3 < (int)param_1[0x13])))) {
      iVar1 = param_1[0x13] - param_3;
      if (iVar1 < 0) {
        iVar1 = iVar1 + *(int *)(*(int *)((int)this + 4) + 4);
      }
      param_1[8] = 3;
      FUN_beaf1520(this,param_1,param_2,param_3,iVar1,param_5);
      return;
    }
    if ((param_1[9] == 2) && ((int)param_1[0x12] <= param_2)) {
      param_1[9] = 3;
    }
    param_1[0x14] = param_2;
    return;
  }
  param_1[8] = 3;
  FUN_beaf1520(this,param_1,param_2,param_3,0,param_5);
  return;
}



/* ==== FUN_beaf1520 @ beaf1520 ==== 
 * signature: undefined __thiscall FUN_beaf1520(void * this, void * param_1, int param_2, int param_3, int param_4, uint param_5)
 * body: beaf1520-beaf17b3
 */

void __thiscall
FUN_beaf1520(void *this,void *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 uVar5;
  uint local_24;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  if ((*(uint *)((int)param_1 + 0x28) & 0x100) != 0) {
    *(undefined4 *)((int)param_1 + 0x20) = 2;
    FUN_beaf17c0(this,param_1,param_2,param_3,param_4,param_5);
    return;
  }
  if ((*(uint *)((int)param_1 + 0x58) & 1) != 0) {
    *(uint *)((int)param_1 + 0x58) = *(uint *)((int)param_1 + 0x58) & 0xfffffffe;
    FUN_beaf19a0(this,param_1,param_2,param_3,0,param_5);
    return;
  }
  if (*(int *)((int)param_1 + 0x24) == 1) {
    if (*(int *)((int)param_1 + 0x50) <= param_2) goto LAB_beaf15db;
    if (param_2 < *(int *)((int)param_1 + 0x48)) {
      *(undefined4 *)((int)param_1 + 0x24) = 2;
      goto LAB_beaf15db;
    }
  }
  else if ((*(int *)((int)param_1 + 0x24) != 2) ||
          ((param_2 < *(int *)((int)param_1 + 0x48) && (*(int *)((int)param_1 + 0x50) <= param_2))))
  goto LAB_beaf15db;
  *(undefined4 *)((int)param_1 + 0x24) = 3;
LAB_beaf15db:
  if (param_4 == 0) {
    iVar2 = *(int *)((int)param_1 + 0x54);
  }
  else {
    iVar2 = *(int *)((int)param_1 + 0x54);
    local_18 = *(uint *)(*(int *)((int)this + 4) + 0x14);
    lVar4 = (longlong)*(int *)((int)param_1 + 0x44) * (longlong)param_4 +
            (longlong)((int)local_18 / 2);
    uVar5 = __alldiv((uint)lVar4,(uint)((ulonglong)lVar4 >> 0x20),local_18,(int)local_18 >> 0x1f);
    iVar2 = iVar2 - (int)uVar5;
    if (iVar2 < 0) {
      do {
        iVar2 = iVar2 + *(int *)((int)param_1 + 4);
      } while (iVar2 < 0);
    }
    FUN_beaf2d80(param_1,param_4);
  }
  uVar3 = *(int *)((int)param_1 + 4) - iVar2;
  if (((*(int *)((int)param_1 + 0x34) == 0) && (*(int *)((int)param_1 + 0x70) == 0)) &&
     (*(int *)((int)param_1 + 0x6c) == 0)) {
    local_1c = iVar2 << (*(byte *)((int)param_1 + 0x2c) & 0x1f);
    param_5 = FUN_beb00d40(this,(int)param_1,(int *)&local_1c,
                           uVar3 << (*(byte *)((int)param_1 + 0x2c) & 0x1f),0);
  }
  else {
    local_10 = *(uint *)((int)param_1 + 0x30);
    local_18 = *(uint *)(*(int *)((int)this + 4) + 0x14);
    local_c = (int)local_10 >> 0x1f;
    local_14 = (int)local_18 >> 0x1f;
    local_8 = local_18;
    local_4 = local_10;
    lVar4 = __allmul(param_5,(int)param_5 >> 0x1f,local_10,local_c);
    lVar4 = lVar4 + (int)local_8 / 2;
    uVar5 = __alldiv((uint)lVar4,(uint)((ulonglong)lVar4 >> 0x20),local_18,local_14);
    local_24 = (uint)uVar5;
    if ((int)uVar3 < (int)(uint)uVar5) {
      lVar4 = __allmul(uVar3,(int)uVar3 >> 0x1f,local_18,local_14);
      lVar4 = lVar4 + *(int *)((int)param_1 + 0x30) / 2;
      uVar5 = __alldiv((uint)lVar4,(uint)((ulonglong)lVar4 >> 0x20),local_10,local_c);
      param_5 = (uint)uVar5;
      local_24 = uVar3;
    }
    FUN_beaf2dd0(param_1,param_5);
    local_1c = local_24 + iVar2 << (*(byte *)((int)param_1 + 0x2c) & 0x1f);
  }
  if (*(uint *)((int)param_1 + 8) <= local_1c) {
    local_1c = 0;
    iVar1 = param_3 + param_5;
    iVar2 = *(int *)((int)this + 4);
    *(int *)((int)param_1 + 0x4c) = iVar1;
    iVar2 = *(int *)(iVar2 + 4);
    while (iVar2 <= iVar1) {
      iVar1 = *(int *)((int)param_1 + 0x4c) - iVar2;
      *(int *)((int)param_1 + 0x4c) = iVar1;
    }
    *(undefined4 *)((int)param_1 + 0x20) = 4;
    if (param_2 <= *(int *)((int)param_1 + 0x4c)) {
      *(undefined4 *)((int)param_1 + 0x20) = 5;
    }
  }
  *(int *)((int)param_1 + 0x50) = param_2;
  *(uint *)((int)param_1 + 0x54) = local_1c >> (*(byte *)((int)param_1 + 0x2c) & 0x1f);
  *(undefined4 *)((int)param_1 + 0x44) = *(undefined4 *)((int)param_1 + 0x30);
  return;
}



/* ==== FUN_beaf17c0 @ beaf17c0 ==== 
 * signature: undefined __thiscall FUN_beaf17c0(void * this, void * param_1, int param_2, int param_3, int param_4, uint param_5)
 * body: beaf17c0-beaf199c
 */

void __thiscall
FUN_beaf17c0(void *this,void *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  uint local_8;
  uint local_4;
  
  if ((*(uint *)((int)param_1 + 0x28) & 0x100) == 0) {
    *(undefined4 *)((int)param_1 + 0x20) = 3;
    FUN_beaf1520(this,param_1,param_2,param_3,param_4,param_5);
    return;
  }
  if ((*(uint *)((int)param_1 + 0x58) & 1) != 0) {
    *(uint *)((int)param_1 + 0x58) = *(uint *)((int)param_1 + 0x58) & 0xfffffffe;
    FUN_beaf19a0(this,param_1,param_2,param_3,0,param_5);
    return;
  }
  if (*(int *)((int)param_1 + 0x24) == 1) {
    if (param_2 < *(int *)((int)param_1 + 0x50)) {
      if (param_2 < *(int *)((int)param_1 + 0x48)) {
        *(undefined4 *)((int)param_1 + 0x24) = 2;
      }
      else {
        *(undefined4 *)((int)param_1 + 0x24) = 3;
      }
    }
  }
  else if ((*(int *)((int)param_1 + 0x24) == 2) &&
          ((*(int *)((int)param_1 + 0x48) <= param_2 || (param_2 < *(int *)((int)param_1 + 0x50)))))
  {
    *(undefined4 *)((int)param_1 + 0x24) = 3;
  }
  if (param_4 == 0) {
    iVar3 = *(int *)((int)param_1 + 0x54);
  }
  else {
    iVar3 = *(int *)((int)param_1 + 0x54);
    uVar1 = *(uint *)(*(int *)((int)this + 4) + 0x14);
    lVar2 = (longlong)*(int *)((int)param_1 + 0x44) * (longlong)param_4 + (longlong)((int)uVar1 / 2)
    ;
    local_4 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = __alldiv((uint)lVar2,local_4,uVar1,(int)uVar1 >> 0x1f);
    iVar3 = iVar3 - (int)uVar4;
    if (iVar3 < 0) {
      do {
        iVar3 = iVar3 + *(int *)((int)param_1 + 4);
      } while (iVar3 < 0);
    }
    FUN_beaf2d80(param_1,param_4);
  }
  if (((*(int *)((int)param_1 + 0x34) == 0) && (*(int *)((int)param_1 + 0x70) == 0)) &&
     (*(int *)((int)param_1 + 0x6c) == 0)) {
    local_8 = iVar3 << (*(byte *)((int)param_1 + 0x2c) & 0x1f);
    FUN_beb00d40(this,(int)param_1,(int *)&local_8,0,0);
  }
  else {
    uVar1 = *(uint *)(*(int *)((int)this + 4) + 0x14);
    lVar2 = (longlong)*(int *)((int)param_1 + 0x30) * (longlong)(int)param_5 +
            (longlong)((int)uVar1 / 2);
    uVar4 = __alldiv((uint)lVar2,(uint)((ulonglong)lVar2 >> 0x20),uVar1,(int)uVar1 >> 0x1f);
    FUN_beaf2dd0(param_1,param_5);
    for (local_8 = (int)uVar4 + iVar3 << (*(byte *)((int)param_1 + 0x2c) & 0x1f);
        *(uint *)((int)param_1 + 8) <= local_8; local_8 = local_8 - *(uint *)((int)param_1 + 8)) {
    }
  }
  *(int *)((int)param_1 + 0x50) = param_2;
  *(uint *)((int)param_1 + 0x54) = local_8 >> (*(byte *)((int)param_1 + 0x2c) & 0x1f);
  *(undefined4 *)((int)param_1 + 0x44) = *(undefined4 *)((int)param_1 + 0x30);
  return;
}



/* ==== FUN_beaf19a0 @ beaf19a0 ==== 
 * signature: undefined __thiscall FUN_beaf19a0(void * this, undefined4 * param_1, int param_2, int param_3, undefined4 param_4, uint param_5)
 * body: beaf19a0-beaf1a16
 */

void __thiscall
FUN_beaf19a0(void *this,undefined4 *param_1,int param_2,int param_3,undefined4 param_4,uint param_5)

{
  param_1[0x12] = param_3;
  param_1[9] = 2;
  if (param_3 <= param_2) {
    param_1[9] = 1;
  }
  param_1[0x14] = param_2;
  FUN_beaf2d00(param_1);
  if ((param_1[10] & 0x100) != 0) {
    param_1[8] = 2;
    FUN_beaf17c0(this,param_1,param_2,param_3,0,param_5);
    return;
  }
  param_1[8] = 3;
  FUN_beaf1520(this,param_1,param_2,param_3,0,param_5);
  return;
}



/* ==== FUN_beaf1a20 @ beaf1a20 ==== 
 * signature: undefined __thiscall FUN_beaf1a20(void * this, int * param_1, int * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: beaf1a20-beaf1dc7
 */

void __thiscall
FUN_beaf1a20(void *this,int *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined4 *this_00;
  bool bVar2;
  int iVar3;
  void *this_01;
  undefined3 extraout_var;
  uint uVar4;
  uint unaff_EBX;
  int iVar5;
  int *unaff_ESI;
  uint uVar6;
  uint uVar7;
  uint local_28;
  uint local_24;
  undefined4 *puStack_20;
  uint uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 auStack_c [2];
  int iStack_4;
  
  *param_3 = param_2;
  *param_4 = 0x7fffffff;
  if ((*(int *)((int)this + 0xc) != 1) &&
     (iVar3 = (**(code **)(**(int **)((int)this + 4) + 0x24))(&local_24,&local_28), iVar3 == 0)) {
    if (unaff_ESI[3] == 2) {
      local_24 = 0;
      unaff_ESI[0xb] = (int)this;
      unaff_ESI[3] = 3;
      unaff_ESI[9] = unaff_EBX;
      uVar6 = unaff_EBX;
    }
    else {
      uVar6 = local_24;
      if (unaff_ESI[3] == 3) {
        iVar3 = unaff_ESI[9];
        uVar6 = unaff_ESI[10];
        if (((iVar3 < (int)uVar6) && (((int)uVar6 < (int)unaff_EBX || ((int)unaff_EBX < iVar3)))) ||
           (((int)uVar6 < iVar3 && (((int)uVar6 < (int)unaff_EBX && ((int)unaff_EBX < iVar3)))))) {
          local_24 = 0;
          uVar6 = unaff_EBX;
        }
        else if (iStack_4 == 0) {
          local_24 = 0;
        }
        else {
          local_24 = uVar6 - unaff_EBX;
          if ((int)local_24 < 0) {
            local_24 = local_24 + *(int *)(unaff_ESI[1] + 4);
          }
          uVar4 = (int)local_24 >> 0x1f;
          local_24 = local_24 - (((local_24 ^ uVar4) - uVar4 & 0x7f ^ uVar4) - uVar4);
          uVar6 = uVar6 - local_24;
          if ((int)uVar6 < 0) {
            uVar6 = uVar6 + *(int *)(unaff_ESI[1] + 4);
          }
        }
      }
    }
    if ((int)uVar6 < (int)unaff_EBX) {
      iVar3 = (unaff_EBX - *(int *)(unaff_ESI[1] + 4)) - uVar6;
    }
    else {
      iVar3 = unaff_EBX - uVar6;
    }
    if ((int)this < (int)uVar6) {
      iVar5 = *(int *)(unaff_ESI[1] + 4) - uVar6;
    }
    else {
      iVar5 = -uVar6;
    }
    local_28 = iVar5 + (int)this;
    if (iVar3 + (int)param_2 <= iVar5 + (int)this) {
      local_28 = iVar3 + (int)param_2;
    }
    uVar4 = (int)local_28 >> 0x1f;
    uStack_1c = *(uint *)(unaff_ESI[1] + 0x14) >> 7;
    local_28 = local_28 - (((local_28 ^ uVar4) - uVar4 & 0x7f ^ uVar4) - uVar4);
    uVar7 = uStack_1c;
    uVar4 = local_24;
    while (local_24 = uVar7, 0 < (int)local_28) {
      uVar7 = uStack_1c;
      if ((int)local_28 <= (int)uStack_1c) {
        uVar7 = local_28;
      }
      uStack_1c = uStack_1c + local_24;
      FUN_beb00cc0(unaff_ESI,uVar7 << (*(byte *)(unaff_ESI[1] + 0x18) & 0x1f));
      puStack_20 = (undefined4 *)FUN_beaf2050(unaff_ESI,unaff_ESI[0xd]);
      while (this_00 = puStack_20, puStack_20 = this_00, this_00 != (undefined4 *)0x0) {
        puStack_20 = (undefined4 *)FUN_beaf2050(unaff_ESI,(int)this_00);
        FUN_beaf2d40(this_00,uVar7);
        switch(this_00[8]) {
        case 1:
          FUN_beaf19a0(unaff_ESI,this_00,(int)this,uVar6,uVar4,uVar7);
          break;
        case 2:
          FUN_beaf17c0(unaff_ESI,this_00,(int)this,uVar6,uVar4,uVar7);
          break;
        case 3:
          FUN_beaf1520(unaff_ESI,this_00,(int)this,uVar6,uVar4,uVar7);
          break;
        case 4:
          FUN_beaf1440(unaff_ESI,this_00,(int)this,uVar6,uVar4,uVar7);
          break;
        case 5:
          FUN_beaf1320(unaff_ESI,this_00,(int)this,uVar6,uVar4,uVar7);
        }
      }
      bVar1 = *(byte *)((int *)unaff_ESI[1] + 6);
      iVar5 = uVar6 << (bVar1 & 0x1f);
      iVar3 = (**(code **)(*(int *)unaff_ESI[1] + 0x2c))
                        (auStack_c,&uStack_10,&uStack_14,&iStack_18,iVar5,uVar7 << (bVar1 & 0x1f));
      if (iVar3 == 0) {
        FUN_beb00d00(unaff_ESI,iVar5);
        (**(code **)(*(int *)unaff_ESI[1] + 0x30))(auStack_c[0],uStack_10,uStack_14,iStack_18);
      }
      uVar6 = uVar6 + uVar7;
      if (*(int *)(unaff_ESI[1] + 4) <= (int)uVar6) {
        uVar6 = uVar6 - *(int *)(unaff_ESI[1] + 4);
      }
      uVar4 = 0;
      local_28 = local_28 - uVar7;
      uVar7 = local_24;
    }
    unaff_ESI[10] = uVar6;
    if ((int)unaff_EBX < (int)uVar6) {
      *param_1 = uVar6 - unaff_EBX;
    }
    else {
      *param_1 = (*(int *)(unaff_ESI[1] + 4) - unaff_EBX) + uVar6;
    }
    unaff_ESI[9] = unaff_EBX;
    unaff_ESI[0xb] = (int)this;
    for (this_01 = (void *)FUN_beaf2050(unaff_ESI,unaff_ESI[0xd]); this_01 != (void *)0x0;
        this_01 = (void *)FUN_beaf2050(unaff_ESI,(int)this_01)) {
      bVar2 = FUN_beaf2f00((int)this_01);
      if (CONCAT31(extraout_var,bVar2) != 0) {
        (**(code **)(*unaff_ESI + 0x24))(this_01,&local_24,0);
        FUN_beaf2f10(this_01,local_24,&iStack_18);
        iVar3 = *param_2;
        if (iStack_18 <= *param_2) {
          iVar3 = iStack_18;
        }
        *param_2 = iVar3;
      }
    }
    unaff_ESI[2] = unaff_ESI[2] & 0xfffffffe;
  }
  return;
}



/* ==== FUN_beaf1de0 @ beaf1de0 ==== 
 * signature: undefined4 __fastcall FUN_beaf1de0(int param_1)
 * body: beaf1de0-beaf1e06
 */

undefined4 __fastcall FUN_beaf1de0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_beaf1e80(param_1);
  }
  *(undefined4 *)(param_1 + 0xc) = 1;
  return 0;
}



/* ==== FUN_beaf1e10 @ beaf1e10 ==== 
 * signature: undefined4 __fastcall FUN_beaf1e10(int param_1)
 * body: beaf1e10-beaf1e35
 */

undefined4 __fastcall FUN_beaf1e10(int param_1)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    (**(code **)(**(int **)(param_1 + 4) + 0x1c))();
  }
  return 1;
}



/* ==== FUN_beaf1e40 @ beaf1e40 ==== 
 * signature: undefined __fastcall FUN_beaf1e40(int param_1)
 * body: beaf1e40-beaf1e5b
 */

void __fastcall FUN_beaf1e40(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  *(undefined4 *)(param_1 + 0x20) = 1;
  bVar1 = FUN_beaf2070(param_1);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    FUN_beaf1e80(param_1);
  }
  return;
}



/* ==== FUN_beaf1e60 @ beaf1e60 ==== 
 * signature: undefined __fastcall FUN_beaf1e60(int param_1)
 * body: beaf1e60-beaf1e7c
 */

void __fastcall FUN_beaf1e60(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  *(undefined4 *)(param_1 + 0x20) = 0;
  bVar1 = FUN_beaf2070(param_1);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    (**(code **)(**(int **)(param_1 + 4) + 0x1c))();
  }
  return;
}



/* ==== FUN_beaf1e80 @ beaf1e80 ==== 
 * signature: int __fastcall FUN_beaf1e80(int param_1)
 * body: beaf1e80-beaf1f0a
 */

int __fastcall FUN_beaf1e80(int param_1)

{
  int *piVar1;
  int iVar2;
  uint arg1;
  uchar *arg0;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  piVar1 = *(int **)(param_1 + 4);
  arg0 = (uchar *)0x0;
  arg1 = 0;
  iVar2 = (**(code **)(*piVar1 + 0x2c))
                    (local_4,local_8,0,0,0,piVar1[1] << (*(byte *)(piVar1 + 6) & 0x1f));
  if (iVar2 == 0) {
    if ((*(uint *)(*(int *)(param_1 + 4) + 0x10) & 1) == 0) {
      RtlFillMemory(arg0,arg1,0x80);
    }
    else {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
      RtlZeroMemory(arg0,arg1);
    }
    (**(code **)(**(int **)(param_1 + 4) + 0x30))(arg0,arg1,0,0);
    (**(code **)(**(int **)(param_1 + 4) + 0x18))();
  }
  return iVar2;
}



/* ==== FUN_beaf1f10 @ beaf1f10 ==== 
 * signature: undefined __thiscall FUN_beaf1f10(void * this, void * param_1)
 * body: beaf1f10-beaf1f79
 */

void __thiscall FUN_beaf1f10(void *this,void *param_1)

{
  int iVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  
  bVar2 = FUN_beaf2070((int)this);
  if (CONCAT31(extraout_var,bVar2) != 0) {
    if (*(int *)((int)this + 0x20) == 0) {
      FUN_beaf1e80((int)this);
    }
    if (*(int *)((int)this + 0xc) == 1) {
      *(undefined4 *)((int)this + 0xc) = 2;
    }
  }
  iVar3 = *(int *)this;
  *(undefined4 *)((int)param_1 + 0x20) = 1;
  *(undefined4 *)((int)param_1 + 0x24) = 0;
  *(undefined4 *)((int)param_1 + 0x44) = *(undefined4 *)((int)param_1 + 0x30);
  iVar3 = (**(code **)(iVar3 + 0x30))();
  FUN_beaf2e20(param_1,iVar3);
  iVar3 = *(int *)((int)this + 0x34);
  iVar1 = *(int *)(iVar3 + 0x18);
  *(int *)((int)param_1 + 0x18) = iVar1;
  *(void **)(iVar3 + 0x18) = param_1;
  *(void **)(iVar1 + 0x1c) = param_1;
  *(int *)((int)param_1 + 0x1c) = iVar3;
  return;
}



/* ==== FUN_beaf1f80 @ beaf1f80 ==== 
 * signature: undefined __thiscall FUN_beaf1f80(void * this, int param_1)
 * body: beaf1f80-beaf1fd5
 */

void __thiscall FUN_beaf1f80(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined3 extraout_var;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar2 = *(int *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(int *)(iVar1 + 0x18) = iVar2;
  *(int *)(iVar2 + 0x1c) = iVar1;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_beaf2e90(param_1);
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (*(int *)((int)this + 0x20) == 0) {
    bVar3 = FUN_beaf2070((int)this);
    if (CONCAT31(extraout_var,bVar3) != 0) {
      (**(code **)(**(int **)((int)this + 4) + 0x1c))();
      *(undefined4 *)((int)this + 0xc) = 1;
    }
  }
  return;
}



/* ==== FUN_beaf1fe0 @ beaf1fe0 ==== 
 * signature: undefined __thiscall FUN_beaf1fe0(void * this, undefined4 * param_1)
 * body: beaf1fe0-beaf201a
 */

void __thiscall FUN_beaf1fe0(void *this,undefined4 *param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  
  if ((param_1[10] & 0x10) == 0) {
    param_1[10] = param_1[10] | 0x10;
    bVar1 = FUN_beaf2590((int)param_1);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      iVar2 = (**(code **)(*(int *)this + 0x30))();
      FUN_beaf2e20(param_1,iVar2);
      FUN_beaf2d00(param_1);
    }
  }
  return;
}



/* ==== FUN_beaf2020 @ beaf2020 ==== 
 * signature: undefined __stdcall FUN_beaf2020(int param_1)
 * body: beaf2020-beaf2045
 */

void FUN_beaf2020(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  if ((*(uint *)(param_1 + 0x28) & 0x10) != 0) {
    bVar1 = FUN_beaf2590(param_1);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      FUN_beaf2e90(param_1);
    }
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xffffffef;
  }
  return;
}



/* ==== FUN_beaf2050 @ beaf2050 ==== 
 * signature: uint __thiscall FUN_beaf2050(void * this, int param_1)
 * body: beaf2050-beaf206b
 */

uint __thiscall FUN_beaf2050(void *this,int param_1)

{
  return (*(uint *)((int)this + 0x34) == *(uint *)(param_1 + 0x18)) - 1 & *(uint *)(param_1 + 0x18);
}



/* ==== FUN_beaf2070 @ beaf2070 ==== 
 * signature: bool __fastcall FUN_beaf2070(int param_1)
 * body: beaf2070-beaf207b
 */

bool __fastcall FUN_beaf2070(int param_1)

{
  return *(int *)(*(int *)(param_1 + 0x34) + 0x18) == *(int *)(param_1 + 0x34);
}



/* ==== FUN_beaf2080 @ beaf2080 ==== 
 * signature: undefined __thiscall FUN_beaf2080(void * this, int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: beaf2080-beaf2089
 */

void __thiscall FUN_beaf2080(void *this,int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int unaff_EBX;
  int unaff_ESI;
  int iVar5;
  undefined8 uVar6;
  int *unaff_retaddr;
  int iStack_c;
  undefined1 auStack_8 [4];
  int iStack_4;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  iVar3 = (**(code **)(**(int **)((int)this + 4) + 0x20))(auStack_8,&iStack_4);
  if (iVar3 != 0) {
    iStack_c = 0;
    unaff_EBX = 0;
  }
  iVar3 = *(int *)(iStack_4 + 0x24);
  iVar5 = unaff_ESI;
  switch(iVar3) {
  case 0:
    unaff_ESI = *(int *)((int)this + 0x28);
    iVar5 = 0;
    break;
  case 1:
  case 2:
    unaff_ESI = *(int *)(iStack_4 + 0x48);
    iVar5 = *(int *)((int)this + 0x28) - iStack_c;
    if (iVar5 < 0) {
      iVar5 = iVar5 + *(int *)(*(int *)((int)this + 4) + 4);
    }
    lVar2 = (longlong)*(int *)(iStack_4 + 0x44) * (longlong)iVar5;
    uVar1 = *(uint *)(*(int *)((int)this + 4) + 0x14);
    uVar6 = __alldiv((uint)lVar2,(uint)((ulonglong)lVar2 >> 0x20),uVar1,(int)uVar1 >> 0x1f);
    iVar5 = (int)uVar6;
    break;
  case 3:
    iVar5 = *(int *)((int)this + 0x28) - iStack_c;
    if (iVar5 < 0) {
      iVar5 = iVar5 + *(int *)(*(int *)((int)this + 4) + 4);
    }
    lVar2 = (longlong)*(int *)(iStack_4 + 0x44) * (longlong)iVar5;
    uVar1 = *(uint *)(*(int *)((int)this + 4) + 0x14);
    uVar6 = __alldiv((uint)lVar2,(uint)((ulonglong)lVar2 >> 0x20),uVar1,(int)uVar1 >> 0x1f);
    unaff_ESI = unaff_EBX;
    iVar5 = (int)uVar6;
  }
  iVar4 = iVar5;
  switch(*(undefined4 *)(iStack_4 + 0x20)) {
  case 1:
  case 2:
  case 3:
    iVar4 = *(int *)((int)this + 0x28);
    break;
  case 4:
    iVar4 = *(int *)(iStack_4 + 0x4c);
    if ((unaff_EBX < *(int *)(iStack_4 + 0x50)) && (iVar4 <= unaff_EBX)) {
      iVar4 = unaff_ESI + 1;
    }
    break;
  case 5:
    if ((*(int *)(iStack_4 + 0x4c) <= unaff_EBX) ||
       (iVar4 = *(int *)(iStack_4 + 0x4c), unaff_EBX < *(int *)(iStack_4 + 0x50))) {
      iVar4 = unaff_ESI + 1;
    }
  }
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar4 = iVar4 - unaff_ESI;
    if (iVar4 < 1) {
      iVar4 = iVar4 + *(int *)(*(int *)((int)this + 4) + 4);
    }
    iVar4 = iVar4 + -1;
    if (iVar4 < 1) {
      iVar4 = 0;
    }
    lVar2 = (longlong)*(int *)(iStack_4 + 0x44) * (longlong)iVar4;
    uVar1 = *(uint *)(*(int *)((int)this + 4) + 0x14);
    uVar6 = __alldiv((uint)lVar2,(uint)((ulonglong)lVar2 >> 0x20),uVar1,(int)uVar1 >> 0x1f);
    iVar3 = (int)uVar6;
  }
  iVar3 = *(int *)(iStack_4 + 0x54) - iVar3;
  if (iVar3 < 0) {
    do {
      iVar3 = iVar3 + *(int *)(iStack_4 + 4);
    } while (iVar3 < 0);
  }
  iVar4 = *(int *)(iStack_4 + 4);
  for (iVar5 = (((uint)(*(int *)(iStack_4 + 0x30) * 10) >> 10) - iVar5) + *(int *)(iStack_4 + 0x54);
      iVar4 <= iVar5; iVar5 = iVar5 - iVar4) {
  }
  for (; iVar5 < 0; iVar5 = iVar5 + iVar4) {
  }
  if (unaff_retaddr != (int *)0x0) {
    *unaff_retaddr = iVar3 << (*(byte *)(iStack_4 + 0x2c) & 0x1f);
  }
  if (param_1 != (int *)0x0) {
    *param_1 = iVar5 << (*(byte *)(iStack_4 + 0x2c) & 0x1f);
  }
  return;
}



/* ==== FUN_beaf208a @ beaf208a ==== 
 * signature: undefined __thiscall FUN_beaf208a(void * this, undefined4 param_1, int param_2, int * param_3, int * param_4, undefined4 param_5, undefined4 * param_6)
 * body: beaf208a-beaf2238
 */

void __thiscall
FUN_beaf208a(void *this,undefined4 param_1,int param_2,int *param_3,int *param_4,undefined4 param_5,
            undefined4 *param_6)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  undefined4 *in_EAX;
  int iVar4;
  int iVar5;
  int unaff_EBX;
  int unaff_ESI;
  int iVar6;
  bool in_ZF;
  undefined8 uVar7;
  int unaff_retaddr;
  
  if (!in_ZF) {
    *in_EAX = 0;
  }
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = 0;
  }
  iVar4 = (**(code **)(**(int **)((int)this + 4) + 0x20))(&param_1,&param_2);
  iVar3 = param_2;
  if (iVar4 != 0) {
    unaff_retaddr = 0;
    unaff_EBX = 0;
  }
  iVar4 = *(int *)(param_2 + 0x24);
  iVar6 = unaff_ESI;
  switch(iVar4) {
  case 0:
    unaff_ESI = *(int *)((int)this + 0x28);
    iVar6 = 0;
    break;
  case 1:
  case 2:
    unaff_ESI = *(int *)(param_2 + 0x48);
    iVar6 = *(int *)((int)this + 0x28) - unaff_retaddr;
    if (iVar6 < 0) {
      iVar6 = iVar6 + *(int *)(*(int *)((int)this + 4) + 4);
    }
    lVar2 = (longlong)*(int *)(param_2 + 0x44) * (longlong)iVar6;
    uVar1 = *(uint *)(*(int *)((int)this + 4) + 0x14);
    uVar7 = __alldiv((uint)lVar2,(uint)((ulonglong)lVar2 >> 0x20),uVar1,(int)uVar1 >> 0x1f);
    iVar6 = (int)uVar7;
    break;
  case 3:
    iVar6 = *(int *)((int)this + 0x28) - unaff_retaddr;
    if (iVar6 < 0) {
      iVar6 = iVar6 + *(int *)(*(int *)((int)this + 4) + 4);
    }
    lVar2 = (longlong)*(int *)(param_2 + 0x44) * (longlong)iVar6;
    uVar1 = *(uint *)(*(int *)((int)this + 4) + 0x14);
    uVar7 = __alldiv((uint)lVar2,(uint)((ulonglong)lVar2 >> 0x20),uVar1,(int)uVar1 >> 0x1f);
    unaff_ESI = unaff_EBX;
    iVar6 = (int)uVar7;
  }
  iVar5 = iVar6;
  switch(*(undefined4 *)(iVar3 + 0x20)) {
  case 1:
  case 2:
  case 3:
    iVar5 = *(int *)((int)this + 0x28);
    break;
  case 4:
    iVar5 = *(int *)(iVar3 + 0x4c);
    if ((unaff_EBX < *(int *)(iVar3 + 0x50)) && (iVar5 <= unaff_EBX)) {
      iVar5 = unaff_ESI + 1;
    }
    break;
  case 5:
    if ((*(int *)(iVar3 + 0x4c) <= unaff_EBX) ||
       (iVar5 = *(int *)(iVar3 + 0x4c), unaff_EBX < *(int *)(iVar3 + 0x50))) {
      iVar5 = unaff_ESI + 1;
    }
  }
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar5 = iVar5 - unaff_ESI;
    if (iVar5 < 1) {
      iVar5 = iVar5 + *(int *)(*(int *)((int)this + 4) + 4);
    }
    iVar5 = iVar5 + -1;
    if (iVar5 < 1) {
      iVar5 = 0;
    }
    lVar2 = (longlong)*(int *)(iVar3 + 0x44) * (longlong)iVar5;
    uVar1 = *(uint *)(*(int *)((int)this + 4) + 0x14);
    uVar7 = __alldiv((uint)lVar2,(uint)((ulonglong)lVar2 >> 0x20),uVar1,(int)uVar1 >> 0x1f);
    iVar4 = (int)uVar7;
  }
  iVar4 = *(int *)(iVar3 + 0x54) - iVar4;
  if (iVar4 < 0) {
    do {
      iVar4 = iVar4 + *(int *)(iVar3 + 4);
    } while (iVar4 < 0);
  }
  iVar5 = *(int *)(iVar3 + 4);
  for (iVar6 = (((uint)(*(int *)(iVar3 + 0x30) * 10) >> 10) - iVar6) + *(int *)(iVar3 + 0x54);
      iVar5 <= iVar6; iVar6 = iVar6 - iVar5) {
  }
  for (; iVar6 < 0; iVar6 = iVar6 + iVar5) {
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iVar4 << (*(byte *)(iVar3 + 0x2c) & 0x1f);
  }
  if (param_4 != (int *)0x0) {
    *param_4 = iVar6 << (*(byte *)(iVar3 + 0x2c) & 0x1f);
  }
  return;
}



/* ==== FUN_beaf2260 @ beaf2260 ==== 
 * signature: int __cdecl FUN_beaf2260(undefined4 param_1)
 * body: beaf2260-beaf2280
 */

int __cdecl FUN_beaf2260(undefined4 param_1)

{
  void *this;
  int iVar1;
  
  this = (void *)FUN_beaf1000(0x80);
  if (this != (void *)0x0) {
    iVar1 = FUN_beaf2440(this,param_1);
    return iVar1;
  }
  return 0;
}



/* ==== FUN_beaf2290 @ beaf2290 ==== 
 * signature: undefined __cdecl FUN_beaf2290(LPVOID param_1)
 * body: beaf2290-beaf22aa
 */

void __cdecl FUN_beaf2290(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    FUN_beaf2460((int)param_1);
    FUN_beaf1010(param_1);
  }
  return;
}



/* ==== FUN_beaf22b0 @ beaf22b0 ==== 
 * signature: undefined __stdcall FUN_beaf22b0(int param_1)
 * body: beaf22b0-beaf22b8
 */

void FUN_beaf22b0(int param_1)

{
  FUN_beaf25a0(param_1);
  return;
}



/* ==== FUN_beaf22c0 @ beaf22c0 ==== 
 * signature: undefined __stdcall FUN_beaf22c0(int param_1)
 * body: beaf22c0-beaf22c8
 */

void FUN_beaf22c0(int param_1)

{
  FUN_beaf2f70(param_1);
  return;
}



/* ==== FUN_beaf22d0 @ beaf22d0 ==== 
 * signature: undefined __cdecl FUN_beaf22d0(void * param_1, int param_2)
 * body: beaf22d0-beaf22de
 */

void __cdecl FUN_beaf22d0(void *param_1,int param_2)

{
  FUN_beaf2610(param_1,param_2);
  return;
}



/* ==== FUN_beaf22e0 @ beaf22e0 ==== 
 * signature: undefined __cdecl FUN_beaf22e0(void * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: beaf22e0-beaf22fd
 */

void __cdecl FUN_beaf22e0(void *param_1,int param_2,int param_3,int param_4,int param_5)

{
  FUN_beaf2750(param_1,param_2,param_3,param_4,param_5);
  return;
}



/* ==== FUN_beaf2300 @ beaf2300 ==== 
 * signature: undefined __cdecl FUN_beaf2300(void * param_1, undefined4 param_2, int param_3, int param_4, undefined4 param_5)
 * body: beaf2300-beaf231d
 */

void __cdecl
FUN_beaf2300(void *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  FUN_beaf2480(param_1,param_2,param_3,param_4,param_5);
  return;
}



/* ==== FUN_beaf2320 @ beaf2320 ==== 
 * signature: undefined __stdcall FUN_beaf2320(int param_1)
 * body: beaf2320-beaf2328
 */

void FUN_beaf2320(int param_1)

{
  FUN_beaf2ce0(param_1);
  return;
}



/* ==== FUN_beaf2330 @ beaf2330 ==== 
 * signature: undefined __stdcall FUN_beaf2330(int param_1)
 * body: beaf2330-beaf2338
 */

void FUN_beaf2330(int param_1)

{
  FUN_beaf2cf0(param_1);
  return;
}



/* ==== FUN_beaf2340 @ beaf2340 ==== 
 * signature: uint __cdecl FUN_beaf2340(int param_1)
 * body: beaf2340-beaf234d
 */

uint __cdecl FUN_beaf2340(int param_1)

{
  return (*(uint *)(param_1 + 0x28) & 0x10) >> 4;
}



/* ==== FUN_beaf2350 @ beaf2350 ==== 
 * signature: undefined __cdecl FUN_beaf2350(void * param_1, int * param_2)
 * body: beaf2350-beaf235e
 */

void __cdecl FUN_beaf2350(void *param_1,int *param_2)

{
  FUN_beaf2890(param_1,param_2);
  return;
}



/* ==== FUN_beaf2360 @ beaf2360 ==== 
 * signature: undefined __cdecl FUN_beaf2360(void * param_1, undefined4 param_2)
 * body: beaf2360-beaf236e
 */

void __cdecl FUN_beaf2360(void *param_1,undefined4 param_2)

{
  FUN_beaf28c0(param_1,param_2);
  return;
}



/* ==== FUN_beaf2370 @ beaf2370 ==== 
 * signature: undefined __stdcall FUN_beaf2370(int param_1)
 * body: beaf2370-beaf2378
 */

void FUN_beaf2370(int param_1)

{
  FUN_beaf28b0(param_1);
  return;
}



/* ==== FUN_beaf2380 @ beaf2380 ==== 
 * signature: undefined __cdecl FUN_beaf2380(void * param_1, int param_2, int param_3)
 * body: beaf2380-beaf2393
 */

void __cdecl FUN_beaf2380(void *param_1,int param_2,int param_3)

{
  FUN_beaf2bb0(param_1,param_2,param_3);
  return;
}



/* ==== FUN_beaf23a0 @ beaf23a0 ==== 
 * signature: undefined __cdecl FUN_beaf23a0(int param_1)
 * body: beaf23a0-beaf23ab
 */

void __cdecl FUN_beaf23a0(int param_1)

{
  *(undefined4 *)(param_1 + 0x34) = 1;
  return;
}



/* ==== FUN_beaf23b0 @ beaf23b0 ==== 
 * signature: undefined __cdecl FUN_beaf23b0(int param_1)
 * body: beaf23b0-beaf23bb
 */

void __cdecl FUN_beaf23b0(int param_1)

{
  *(undefined4 *)(param_1 + 0x34) = 0;
  return;
}



/* ==== FUN_beaf23c0 @ beaf23c0 ==== 
 * signature: undefined __cdecl FUN_beaf23c0(int param_1)
 * body: beaf23c0-beaf23cb
 */

void __cdecl FUN_beaf23c0(int param_1)

{
  *(undefined4 *)(param_1 + 0x6c) = 1;
  return;
}



/* ==== FUN_beaf23d0 @ beaf23d0 ==== 
 * signature: undefined __cdecl FUN_beaf23d0(int param_1)
 * body: beaf23d0-beaf23db
 */

void __cdecl FUN_beaf23d0(int param_1)

{
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return;
}



/* ==== FUN_beaf23e0 @ beaf23e0 ==== 
 * signature: undefined __cdecl FUN_beaf23e0(void * param_1, int param_2)
 * body: beaf23e0-beaf23ee
 */

void __cdecl FUN_beaf23e0(void *param_1,int param_2)

{
  FUN_beaf29c0(param_1,param_2);
  return;
}



/* ==== FUN_beaf23f0 @ beaf23f0 ==== 
 * signature: undefined __cdecl FUN_beaf23f0(void * param_1, int * param_2, int * param_3)
 * body: beaf23f0-beaf2403
 */

void __cdecl FUN_beaf23f0(void *param_1,int *param_2,int *param_3)

{
  FUN_beaf2ae0(param_1,param_2,param_3);
  return;
}



/* ==== FUN_beaf2410 @ beaf2410 ==== 
 * signature: undefined __cdecl FUN_beaf2410(void * param_1, int * param_2, int * param_3, int * param_4)
 * body: beaf2410-beaf2428
 */

void __cdecl FUN_beaf2410(void *param_1,int *param_2,int *param_3,int *param_4)

{
  FUN_beaf2b50(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_beaf2430 @ beaf2430 ==== 
 * signature: undefined __stdcall FUN_beaf2430(int param_1)
 * body: beaf2430-beaf2438
 */

void FUN_beaf2430(int param_1)

{
  FUN_beaf2590(param_1);
  return;
}



/* ==== FUN_beaf2440 @ beaf2440 ==== 
 * signature: int __thiscall FUN_beaf2440(void * this, undefined4 param_1)
 * body: beaf2440-beaf245a
 */

int __thiscall FUN_beaf2440(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x14) = param_1;
  *(undefined4 *)((int)this + 0x7c) = 0x80;
  return (int)this;
}



/* ==== FUN_beaf2460 @ beaf2460 ==== 
 * signature: undefined __fastcall FUN_beaf2460(int param_1)
 * body: beaf2460-beaf2479
 */

void __fastcall FUN_beaf2460(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x68);
  if (piVar1 != (int *)0x0) {
    thunk_FUN_beb0b360(piVar1);
    FUN_beaf1010(piVar1);
  }
  return;
}



/* ==== FUN_beaf2480 @ beaf2480 ==== 
 * signature: uint __thiscall FUN_beaf2480(void * this, undefined4 param_1, int param_2, int param_3, undefined4 param_4)
 * body: beaf2480-beaf2585
 */

uint __thiscall
FUN_beaf2480(void *this,undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  
  puVar4 = (undefined4 *)FUN_beaf1000(0x1c);
  if (puVar4 == (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 0x68) = 0;
  }
  else {
    puVar4 = FUN_beb0b0c0(puVar4);
    *(undefined4 **)((int)this + 0x68) = puVar4;
  }
  uVar6 = -(uint)(*(void **)((int)this + 0x68) == (void *)0x0) & 0x8007000e;
  if (uVar6 == 0) {
    uVar6 = FUN_beb0b0e0(*(void **)((int)this + 0x68),param_3);
    if (uVar6 == 0) {
      *(undefined4 *)((int)this + 0x10) = param_1;
      *(undefined4 *)((int)this + 0xc) = param_4;
      *(int *)((int)this + 8) = param_3;
      *(int *)((int)this + 4) = param_3 >> (*(byte *)((int)this + 0x2c) & 0x1f);
      uVar2 = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)((int)this + 0x38) = 0xffff;
      *(undefined4 *)((int)this + 0x3c) = 0xffff;
      *(undefined4 *)((int)this + 0x40) = 0xffff;
      *(undefined4 *)((int)this + 0x30) = uVar2;
      uVar5 = *(uint *)((int)this + 0x28) & 0xfffffeff;
      sVar1 = *(short *)(param_2 + 0xe);
      *(uint *)((int)this + 0x28) = uVar5;
      if (sVar1 != 8) {
        *(uint *)((int)this + 0x28) = uVar5 | 5;
      }
      if (*(short *)(param_2 + 2) == 2) {
        *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) | 2;
      }
      uVar5 = (uint)*(ushort *)(param_2 + 0xc);
      *(int *)((int)this + 4) = param_3 / (int)uVar5;
      if (uVar5 == 1) {
        *(undefined4 *)((int)this + 0x2c) = 0;
      }
      else if (uVar5 == 2) {
        *(undefined4 *)((int)this + 0x2c) = 1;
      }
      else if (uVar5 == 4) {
        *(undefined4 *)((int)this + 0x2c) = 2;
      }
    }
    else {
      piVar3 = *(int **)((int)this + 0x68);
      if (piVar3 != (int *)0x0) {
        thunk_FUN_beb0b360(piVar3);
        FUN_beaf1010(piVar3);
      }
      *(undefined4 *)((int)this + 0x68) = 0;
    }
  }
  return uVar6;
}



/* ==== FUN_beaf2590 @ beaf2590 ==== 
 * signature: bool __fastcall FUN_beaf2590(int param_1)
 * body: beaf2590-beaf2597
 */

bool __fastcall FUN_beaf2590(int param_1)

{
  return (bool)('\x01' - (*(int *)(param_1 + 0x20) == 0));
}



/* ==== FUN_beaf25a0 @ beaf25a0 ==== 
 * signature: undefined4 __fastcall FUN_beaf25a0(int param_1)
 * body: beaf25a0-beaf2606
 */

undefined4 __fastcall FUN_beaf25a0(int param_1)

{
  int iStack_14;
  undefined1 local_8 [8];
  
  if (*(int *)(param_1 + 0x20) == 0) {
    return 0;
  }
  iStack_14 = 0;
  (**(code **)(**(int **)(param_1 + 0x14) + 0x24))(param_1);
  (**(code **)(**(int **)(param_1 + 0x14) + 0x18))(param_1);
  *(int *)(param_1 + 0x54) = (int)local_8 >> (*(byte *)(param_1 + 0x2c) & 0x1f);
  if (*(int *)(param_1 + 0x34) == 0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x28))();
  }
  FUN_beb0b250(*(void **)(param_1 + 0x68),(int)local_8,&iStack_14);
  return 1;
}



/* ==== FUN_beaf2610 @ beaf2610 ==== 
 * signature: undefined __thiscall FUN_beaf2610(void * this, int param_1)
 * body: beaf2610-beaf2619
 */

void __thiscall FUN_beaf2610(void *this,int param_1)

{
  bool bVar1;
  int iVar2;
  LONG LVar3;
  DWORD DStack_4;
  
  if (param_1 == 0) {
    FUN_beaf2cd0((int)this);
  }
  else {
    FUN_beaf2cc0((int)this);
  }
  bVar1 = true;
  DStack_4 = GetCurrentThreadId();
  while (bVar1) {
    iVar2 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar2 != 0) {
      Sleep(1);
      iVar2 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    LVar3 = InterlockedExchange(DAT_beb0ebc8,1);
    if (LVar3 == 0) {
      DAT_beb0ebbc = DStack_4;
LAB_beaf2699:
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar1 = false;
    }
    else if (DStack_4 == DAT_beb0ebbc) goto LAB_beaf2699;
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar1) break;
    Sleep(1);
  }
  if (*(int *)((int)this + 0x20) == 0) {
    (**(code **)(**(int **)((int)this + 0x14) + 0x14))(this);
    FUN_beaf2ed0((int)this);
    if (*(int *)((int)this + 0x68) != 0) {
      (**(code **)(**(int **)((int)this + 0x14) + 0x24))(this,&DStack_4,0);
      FUN_beb0b200(*(void **)((int)this + 0x68),DStack_4);
    }
  }
  GetCurrentThreadId();
  iVar2 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  while (iVar2 != 0) {
    Sleep(1);
    iVar2 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  }
  DAT_beb0ebcc = DAT_beb0ebcc + -1;
  if (DAT_beb0ebcc == 0) {
    DAT_beb0ebbc = 0;
    InterlockedExchange(DAT_beb0ebc8,0);
  }
  InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  return;
}



/* ==== FUN_beaf261a @ beaf261a ==== 
 * signature: undefined __fastcall FUN_beaf261a(int param_1)
 * body: beaf261a-beaf2742
 */

void __fastcall FUN_beaf261a(int param_1)

{
  bool bVar1;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  LONG LVar5;
  bool in_ZF;
  
  if (in_ZF) {
    FUN_beaf2cd0(param_1);
  }
  else {
    FUN_beaf2cc0(param_1);
  }
  bVar1 = true;
  DVar3 = GetCurrentThreadId();
  while (bVar1) {
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar4 != 0) {
      Sleep(1);
      iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    LVar5 = InterlockedExchange(DAT_beb0ebc8,1);
    DVar2 = DVar3;
    if ((LVar5 == 0) || (DVar2 = DAT_beb0ebbc, DVar3 == DAT_beb0ebbc)) {
      DAT_beb0ebbc = DVar2;
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar1 = false;
    }
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar1) break;
    Sleep(1);
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x14))(param_1);
    FUN_beaf2ed0(param_1);
    if (*(int *)(param_1 + 0x68) != 0) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x24))(param_1,&stack0x00000000,0);
      FUN_beb0b200(*(void **)(param_1 + 0x68),DVar3);
    }
  }
  GetCurrentThreadId();
  iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  while (iVar4 != 0) {
    Sleep(1);
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  }
  DAT_beb0ebcc = DAT_beb0ebcc + -1;
  if (DAT_beb0ebcc == 0) {
    DAT_beb0ebbc = 0;
    InterlockedExchange(DAT_beb0ebc8,0);
  }
  InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  return;
}



/* ==== FUN_beaf2750 @ beaf2750 ==== 
 * signature: undefined __thiscall FUN_beaf2750(void * this, int param_1, int param_2, int param_3, int param_4)
 * body: beaf2750-beaf2885
 */

void __thiscall FUN_beaf2750(void *this,int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int local_8;
  int local_4;
  
  if (*(int *)((int)this + 0x20) == 0) {
    return;
  }
  FUN_beaf2b50(this,(int *)0x0,&local_8,&local_4);
  local_4 = local_4 - local_8;
  if (local_4 < 0) {
    local_4 = local_4 + *(int *)((int)this + 8);
  }
  iVar4 = local_8 + local_4;
  iVar1 = param_2 + param_1;
  if ((local_4 == 0) || (param_2 == 0)) {
LAB_beaf27fa:
    bVar3 = false;
  }
  else if (local_8 == param_1) {
    bVar3 = true;
  }
  else if ((local_8 < param_1) && (param_1 < iVar4)) {
    bVar3 = true;
  }
  else if ((param_1 < local_8) && (local_8 < iVar1)) {
    bVar3 = true;
  }
  else {
    iVar2 = *(int *)((int)this + 8);
    if ((iVar4 < iVar2) || (iVar4 - iVar2 <= param_1)) {
      if ((iVar1 < iVar2) || (iVar1 - iVar2 <= local_8)) goto LAB_beaf27fa;
      bVar3 = true;
    }
    else {
      bVar3 = true;
    }
  }
  if (bVar3) goto LAB_beaf2875;
  bVar3 = false;
  if (param_3 != 0) {
    iVar1 = param_3 + param_4;
    if ((local_4 == 0) || (param_4 == 0)) {
LAB_beaf286f:
      bVar3 = false;
    }
    else if (local_8 == param_3) {
      bVar3 = true;
    }
    else if ((local_8 < param_3) && (param_3 < iVar4)) {
      bVar3 = true;
    }
    else if ((param_3 < local_8) && (local_8 < iVar1)) {
      bVar3 = true;
    }
    else {
      iVar2 = *(int *)((int)this + 8);
      if ((iVar4 < iVar2) || (iVar4 - iVar2 <= param_3)) {
        if ((iVar1 < iVar2) || (iVar1 - iVar2 <= local_8)) goto LAB_beaf286f;
        bVar3 = true;
      }
      else {
        bVar3 = true;
      }
    }
  }
  if (!bVar3) {
    return;
  }
LAB_beaf2875:
  FUN_beaf2ed0((int)this);
  return;
}



/* ==== FUN_beaf2890 @ beaf2890 ==== 
 * signature: undefined __thiscall FUN_beaf2890(void * this, int * param_1)
 * body: beaf2890-beaf28a8
 */

void __thiscall FUN_beaf2890(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  *(int *)((int)this + 0x38) = iVar1;
  *(int *)((int)this + 0x3c) = iVar2;
  *(uint *)((int)this + 0x40) = (uint)(iVar2 + iVar1) >> 1;
  return;
}



/* ==== FUN_beaf28b0 @ beaf28b0 ==== 
 * signature: undefined4 __fastcall FUN_beaf28b0(int param_1)
 * body: beaf28b0-beaf28b3
 */

undefined4 __fastcall FUN_beaf28b0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x30);
}



/* ==== FUN_beaf28c0 @ beaf28c0 ==== 
 * signature: undefined __thiscall FUN_beaf28c0(void * this, undefined4 param_1)
 * body: beaf28c0-beaf29ad
 */

void __thiscall FUN_beaf28c0(void *this,undefined4 param_1)

{
  bool bVar1;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  LONG LVar5;
  
  bVar1 = true;
  DVar3 = GetCurrentThreadId();
  while (bVar1) {
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar4 != 0) {
      Sleep(1);
      iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    LVar5 = InterlockedExchange(DAT_beb0ebc8,1);
    DVar2 = DVar3;
    if ((LVar5 == 0) || (DVar2 = DAT_beb0ebbc, DVar3 == DAT_beb0ebbc)) {
      DAT_beb0ebbc = DVar2;
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar1 = false;
    }
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar1) break;
    Sleep(1);
  }
  *(undefined4 *)((int)this + 0x30) = param_1;
  GetCurrentThreadId();
  iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  while (iVar4 != 0) {
    Sleep(1);
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  }
  DAT_beb0ebcc = DAT_beb0ebcc + -1;
  if (DAT_beb0ebcc == 0) {
    DAT_beb0ebbc = 0;
    InterlockedExchange(DAT_beb0ebc8,0);
  }
  InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  FUN_beaf2ed0((int)this);
  return;
}



/* ==== FUN_beaf29b0 @ beaf29b0 ==== 
 * signature: int __fastcall FUN_beaf29b0(int param_1)
 * body: beaf29b0-beaf29b8
 */

int __fastcall FUN_beaf29b0(int param_1)

{
  return *(int *)(param_1 + 0x54) << (*(byte *)(param_1 + 0x2c) & 0x1f);
}



/* ==== FUN_beaf29c0 @ beaf29c0 ==== 
 * signature: undefined __thiscall FUN_beaf29c0(void * this, int param_1)
 * body: beaf29c0-beaf2adf
 */

void __thiscall FUN_beaf29c0(void *this,int param_1)

{
  bool bVar1;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  LONG LVar5;
  
  bVar1 = true;
  DVar3 = GetCurrentThreadId();
  while (bVar1) {
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar4 != 0) {
      Sleep(1);
      iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    LVar5 = InterlockedExchange(DAT_beb0ebc8,1);
    DVar2 = DVar3;
    if ((LVar5 == 0) || (DVar2 = DAT_beb0ebbc, DVar3 == DAT_beb0ebbc)) {
      DAT_beb0ebbc = DVar2;
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar1 = false;
    }
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar1) break;
    Sleep(1);
  }
  *(int *)((int)this + 0x54) = param_1 >> (*(byte *)((int)this + 0x2c) & 0x1f);
  if (*(int *)((int)this + 0x20) != 0) {
    if ((*(uint *)((int)this + 0x58) & 1) == 0) {
      *(undefined4 *)((int)this + 0x24) = 0;
      *(uint *)((int)this + 0x58) = *(uint *)((int)this + 0x58) | 1;
    }
    FUN_beaf2ed0((int)this);
  }
  FUN_beb0b200(*(void **)((int)this + 0x68),
               *(int *)((int)this + 0x54) << (*(byte *)((int)this + 0x2c) & 0x1f));
  GetCurrentThreadId();
  iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  while (iVar4 != 0) {
    Sleep(1);
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  }
  DAT_beb0ebcc = DAT_beb0ebcc + -1;
  if (DAT_beb0ebcc == 0) {
    DAT_beb0ebbc = 0;
    InterlockedExchange(DAT_beb0ebc8,0);
  }
  InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  return;
}



/* ==== FUN_beaf2ae0 @ beaf2ae0 ==== 
 * signature: undefined __thiscall FUN_beaf2ae0(void * this, int * param_1, int * param_2)
 * body: beaf2ae0-beaf2b48
 */

void __thiscall FUN_beaf2ae0(void *this,int *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)((int)this + 0x20) == 0) {
    if (param_1 != (int *)0x0) {
      iVar3 = FUN_beaf29b0((int)this);
      *param_1 = iVar3;
    }
    if (param_2 != (int *)0x0) {
      iVar3 = FUN_beaf29b0((int)this);
      *param_2 = iVar3;
      return;
    }
  }
  else {
    (**(code **)(**(int **)((int)this + 0x14) + 0x24))(this,param_1,param_2);
    iVar3 = *param_2;
    bVar1 = *(byte *)((int)this + 0x2c);
    *param_1 = iVar3;
    iVar3 = (1 << (bVar1 & 0x1f)) + iVar3;
    iVar2 = *(int *)((int)this + 8);
    *param_2 = iVar3;
    if (iVar2 <= iVar3) {
      *param_2 = iVar3 - iVar2;
    }
  }
  return;
}



/* ==== FUN_beaf2b50 @ beaf2b50 ==== 
 * signature: undefined __thiscall FUN_beaf2b50(void * this, int * param_1, int * param_2, int * param_3)
 * body: beaf2b50-beaf2bab
 */

void __thiscall FUN_beaf2b50(void *this,int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (param_3 != (int *)0x0) {
    iVar1 = FUN_beaf29b0((int)this);
    *param_3 = iVar1;
  }
  if (*(int *)((int)this + 0x20) == 0) {
    if (param_1 != (int *)0x0) {
      iVar1 = FUN_beaf29b0((int)this);
      *param_1 = iVar1;
    }
    if (param_2 != (int *)0x0) {
      iVar1 = FUN_beaf29b0((int)this);
      *param_2 = iVar1;
      return;
    }
  }
  else {
    (**(code **)(**(int **)((int)this + 0x14) + 0x24))(this,param_1,param_2);
  }
  return;
}



/* ==== FUN_beaf2bb0 @ beaf2bb0 ==== 
 * signature: undefined4 __thiscall FUN_beaf2bb0(void * this, int param_1, int param_2)
 * body: beaf2bb0-beaf2cba
 */

undefined4 __thiscall FUN_beaf2bb0(void *this,int param_1,int param_2)

{
  bool bVar1;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  LONG LVar5;
  undefined4 uVar6;
  
  if (*(int *)((int)this + 0x20) != 0) {
    return 0x88780032;
  }
  bVar1 = true;
  DVar3 = GetCurrentThreadId();
  while (bVar1) {
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar4 != 0) {
      Sleep(1);
      iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    LVar5 = InterlockedExchange(DAT_beb0ebc8,1);
    DVar2 = DVar3;
    if ((LVar5 == 0) || (DVar2 = DAT_beb0ebbc, DVar3 == DAT_beb0ebbc)) {
      DAT_beb0ebbc = DVar2;
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar1 = false;
    }
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar1) break;
    Sleep(1);
  }
  uVar6 = FUN_beb0b0f0(*(void **)((int)this + 0x68),param_1,param_2);
  GetCurrentThreadId();
  iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  while (iVar4 != 0) {
    Sleep(1);
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  }
  DAT_beb0ebcc = DAT_beb0ebcc + -1;
  if (DAT_beb0ebcc == 0) {
    DAT_beb0ebbc = 0;
    InterlockedExchange(DAT_beb0ebc8,0);
  }
  InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  return uVar6;
}



/* ==== FUN_beaf2cc0 @ beaf2cc0 ==== 
 * signature: undefined __fastcall FUN_beaf2cc0(int param_1)
 * body: beaf2cc0-beaf2cc7
 */

void __fastcall FUN_beaf2cc0(int param_1)

{
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x100;
  return;
}



/* ==== FUN_beaf2cd0 @ beaf2cd0 ==== 
 * signature: undefined __fastcall FUN_beaf2cd0(int param_1)
 * body: beaf2cd0-beaf2cd7
 */

void __fastcall FUN_beaf2cd0(int param_1)

{
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xfffffeff;
  return;
}



/* ==== FUN_beaf2ce0 @ beaf2ce0 ==== 
 * signature: undefined __fastcall FUN_beaf2ce0(int param_1)
 * body: beaf2ce0-beaf2ceb
 */

void __fastcall FUN_beaf2ce0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x14) + 0x1c))(param_1);
  return;
}



/* ==== FUN_beaf2cf0 @ beaf2cf0 ==== 
 * signature: undefined __fastcall FUN_beaf2cf0(int param_1)
 * body: beaf2cf0-beaf2cfb
 */

void __fastcall FUN_beaf2cf0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x14) + 0x20))(param_1);
  return;
}



/* ==== FUN_beaf2d00 @ beaf2d00 ==== 
 * signature: undefined __fastcall FUN_beaf2d00(undefined4 * param_1)
 * body: beaf2d00-beaf2d36
 */

void __fastcall FUN_beaf2d00(undefined4 *param_1)

{
  *param_1 = 0;
  if (((param_1[10] & 0x10) != 0) && (param_1[0x1c] == 0)) {
    FUN_beb05430(*(undefined4 **)(param_1[4] + 0x44));
    FUN_beb05430(*(undefined4 **)(param_1[4] + 0x48));
  }
  return;
}



/* ==== FUN_beaf2d40 @ beaf2d40 ==== 
 * signature: undefined __thiscall FUN_beaf2d40(void * this, int param_1)
 * body: beaf2d40-beaf2d7a
 */

void __thiscall FUN_beaf2d40(void *this,int param_1)

{
  if (((*(uint *)((int)this + 0x28) & 0x10) != 0) && (*(int *)((int)this + 0x70) == 0)) {
    FUN_beb05520(*(int *)(*(int *)((int)this + 0x10) + 0x44),param_1);
    FUN_beb05520(*(int *)(*(int *)((int)this + 0x10) + 0x48),param_1);
  }
  return;
}



/* ==== FUN_beaf2d80 @ beaf2d80 ==== 
 * signature: undefined __thiscall FUN_beaf2d80(void * this, int param_1)
 * body: beaf2d80-beaf2dc1
 */

void __thiscall FUN_beaf2d80(void *this,int param_1)

{
  *(int *)this = *(int *)this - param_1;
  if (((*(uint *)((int)this + 0x28) & 0x10) != 0) && (*(int *)((int)this + 0x70) == 0)) {
    FUN_beb054b0(*(int *)(*(int *)((int)this + 0x10) + 0x44),param_1);
    FUN_beb054b0(*(int *)(*(int *)((int)this + 0x10) + 0x48),param_1);
  }
  return;
}



/* ==== FUN_beaf2dd0 @ beaf2dd0 ==== 
 * signature: undefined __thiscall FUN_beaf2dd0(void * this, int param_1)
 * body: beaf2dd0-beaf2e11
 */

void __thiscall FUN_beaf2dd0(void *this,int param_1)

{
  *(int *)this = *(int *)this + param_1;
  if (((*(uint *)((int)this + 0x28) & 0x10) != 0) && (*(int *)((int)this + 0x70) == 0)) {
    FUN_beb05490(*(int *)(*(int *)((int)this + 0x10) + 0x44),param_1);
    FUN_beb05490(*(int *)(*(int *)((int)this + 0x10) + 0x48),param_1);
  }
  return;
}



/* ==== FUN_beaf2e20 @ beaf2e20 ==== 
 * signature: undefined __thiscall FUN_beaf2e20(void * this, int param_1)
 * body: beaf2e20-beaf2e85
 */

void __thiscall FUN_beaf2e20(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)this = 0;
  iVar2 = 1;
  if ((*(uint *)((int)this + 0x28) & 0x10) != 0) {
    iVar1 = FUN_beb05320(*(int **)(*(int *)((int)this + 0x10) + 0x44),param_1);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = FUN_beb05320(*(int **)(*(int *)((int)this + 0x10) + 0x48),param_1);
      if (iVar2 == 0) {
        FUN_beb053f0(*(undefined4 **)(*(int *)((int)this + 0x10) + 0x44));
      }
    }
  }
  *(uint *)((int)this + 0x70) = (uint)(iVar2 == 0);
  return;
}



/* ==== FUN_beaf2e90 @ beaf2e90 ==== 
 * signature: undefined __fastcall FUN_beaf2e90(int param_1)
 * body: beaf2e90-beaf2ec7
 */

void __fastcall FUN_beaf2e90(int param_1)

{
  if (((*(uint *)(param_1 + 0x28) & 0x10) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    FUN_beb053f0(*(undefined4 **)(*(int *)(param_1 + 0x10) + 0x44));
    FUN_beb053f0(*(undefined4 **)(*(int *)(param_1 + 0x10) + 0x48));
  }
  *(undefined4 *)(param_1 + 0x70) = 0;
  return;
}



/* ==== FUN_beaf2ed0 @ beaf2ed0 ==== 
 * signature: undefined __fastcall FUN_beaf2ed0(int param_1)
 * body: beaf2ed0-beaf2efa
 */

void __fastcall FUN_beaf2ed0(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  bVar1 = FUN_beaf2590(param_1);
  if ((((CONCAT31(extraout_var,bVar1) != 0) && (*(int *)(param_1 + 0x34) == 0)) &&
      (*(int *)(param_1 + 0x70) == 0)) && (*(int *)(param_1 + 0x6c) == 0)) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x28))();
  }
  return;
}



/* ==== FUN_beaf2f00 @ beaf2f00 ==== 
 * signature: bool __fastcall FUN_beaf2f00(int param_1)
 * body: beaf2f00-beaf2f09
 */

bool __fastcall FUN_beaf2f00(int param_1)

{
  return (bool)('\x01' - (**(int **)(param_1 + 0x68) == 0));
}



/* ==== FUN_beaf2f10 @ beaf2f10 ==== 
 * signature: undefined __thiscall FUN_beaf2f10(void * this, int param_1, undefined4 * param_2)
 * body: beaf2f10-beaf2f60
 */

void __thiscall FUN_beaf2f10(void *this,int param_1,undefined4 *param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  int local_4;
  
  FUN_beb0b250(*(void **)((int)this + 0x68),param_1,&local_4);
  uVar1 = local_4 >> (*(byte *)((int)this + 0x2c) & 0x1f);
  lVar2 = __allmul(uVar1,(int)uVar1 >> 0x1f,1000,0);
  uVar3 = __alldiv((uint)lVar2,(uint)((ulonglong)lVar2 >> 0x20),*(uint *)((int)this + 0x30),
                   (int)*(uint *)((int)this + 0x30) >> 0x1f);
  *param_2 = (int)uVar3;
  return;
}



/* ==== FUN_beaf2f70 @ beaf2f70 ==== 
 * signature: undefined __fastcall FUN_beaf2f70(int param_1)
 * body: beaf2f70-beaf2f77
 */

void __fastcall FUN_beaf2f70(int param_1)

{
  FUN_beb0b300(*(int **)(param_1 + 0x68));
  return;
}



/* ==== FUN_beaf2f80 @ beaf2f80 ==== 
 * signature: undefined __thiscall FUN_beaf2f80(void * this, int param_1)
 * body: beaf2f80-beaf2f8c
 */

void __thiscall FUN_beaf2f80(void *this,int param_1)

{
  FUN_beaf1250(this,param_1);
  return;
}



/* ==== thunk_FUN_beaf12e0 @ beaf2f90 ==== 
 * signature: undefined __fastcall thunk_FUN_beaf12e0(int param_1)
 * body: beaf2f90-beaf2f94
 * thunk to: FUN_beaf12e0
 */

void __fastcall thunk_FUN_beaf12e0(int param_1)

{
  FUN_beaf12e0(param_1);
  return;
}



/* ==== FUN_beaf2fa0 @ beaf2fa0 ==== 
 * signature: undefined4 __stdcall FUN_beaf2fa0(void)
 * body: beaf2fa0-beaf2fa2
 */

undefined4 FUN_beaf2fa0(void)

{
  return 0;
}



/* ==== __break @ beaf2fa3 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: beaf2fa3-beaf2fa3
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ beaf2fa4 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: beaf2fa4-beaf2fa4
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ beaf2fa5 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: beaf2fa5-beaf2fa5
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ beaf2fa6 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: beaf2fa6-beaf2fa6
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ beaf2fa7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: beaf2fa7-beaf2fa7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ beaf2fa8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: beaf2fa8-beaf2fa8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ beaf2fa9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: beaf2fa9-beaf2fa9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ beaf2faa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: beaf2faa-beaf2faa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ beaf2fab ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: beaf2fab-beaf2fab
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ beaf2fac ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: beaf2fac-beaf2fac
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ beaf2fad ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: beaf2fad-beaf2fad
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ beaf2fae ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: beaf2fae-beaf2fae
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ beaf2faf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: beaf2faf-beaf2faf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_beaf2fb0 @ beaf2fb0 ==== 
 * signature: undefined __fastcall FUN_beaf2fb0(int param_1)
 * body: beaf2fb0-beaf2fb4
 */

void __fastcall FUN_beaf2fb0(int param_1)

{
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 1;
  return;
}



/* ==== FUN_beaf2fc0 @ beaf2fc0 ==== 
 * signature: undefined __thiscall FUN_beaf2fc0(void * this, int * param_1)
 * body: beaf2fc0-beaf2fef
 */

void __thiscall FUN_beaf2fc0(void *this,int *param_1)

{
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)((int)this + 0xc) != 0) {
    FUN_beaf1a20(this,(int *)(*(uint *)((int)this + 8) & 1),param_1,&local_8,&local_4);
  }
  return;
}



/* ==== FUN_beaf2ff0 @ beaf2ff0 ==== 
 * signature: undefined4 __stdcall FUN_beaf2ff0(void * param_1)
 * body: beaf2ff0-beaf2ffd
 */

undefined4 FUN_beaf2ff0(void *param_1)

{
  FUN_beaf3020(param_1);
  return 0;
}



/* ==== FUN_beaf3000 @ beaf3000 ==== 
 * signature: undefined __fastcall FUN_beaf3000(int param_1)
 * body: beaf3000-beaf301b
 */

void __fastcall FUN_beaf3000(int param_1)

{
  if ((*(uint *)(param_1 + 8) & 1) == 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 1;
    FUN_beb05a00();
  }
  return;
}



/* ==== FUN_beaf3020 @ beaf3020 ==== 
 * signature: undefined __fastcall FUN_beaf3020(void * param_1)
 * body: beaf3020-beaf31f3
 */

void __fastcall FUN_beaf3020(void *param_1)

{
  uint uVar1;
  HANDLE hEvent;
  HANDLE hHandle;
  int iVar2;
  DWORD DVar3;
  longlong lVar4;
  undefined8 uVar5;
  int local_11c;
  uint local_118;
  DWORD local_114;
  DWORD local_110;
  HANDLE local_10c;
  HANDLE local_108;
  int local_100 [64];
  
  wsprintfA((LPSTR)local_100,"%08XDirectSound_MixEvent_Terminate",param_1);
  hEvent = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)local_100);
  wsprintfA((LPSTR)local_100,"%08XDirectSound_MixEvent_Remix",param_1);
  hHandle = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)local_100);
  DVar3 = 100;
  SetEvent(hEvent);
  WaitForSingleObjectEx(hHandle,0xffffffff,0);
  iVar2 = local_100[0];
  while( true ) {
    local_10c = hEvent;
    local_108 = hHandle;
    DVar3 = WaitForMultipleObjectsEx(2,&local_10c,0,DVar3,0);
    if (DVar3 == 0) break;
    DVar3 = FUN_beafa9c0(hEvent);
    if (DVar3 == 0) break;
    if (*(int *)((int)param_1 + 0xc) == 0) {
      DVar3 = 0xffffffff;
      FUN_beafaa40();
    }
    else {
      local_110 = timeGetTime();
      if ((*(uint *)((int)param_1 + 8) & 1) == 0) {
        iVar2 = iVar2 + local_11c;
        if (iVar2 < 0xc9) {
          local_11c = local_11c + 2;
        }
        else {
          iVar2 = 200;
        }
        lVar4 = (longlong)*(int *)(*(int *)((int)param_1 + 4) + 0x14) * (longlong)iVar2;
        lVar4 = __alldiv((uint)lVar4,(uint)((ulonglong)lVar4 >> 0x20),1000,0);
        lVar4 = lVar4 << 0x20;
      }
      else {
        iVar2 = 0x2d;
        ResetEvent(hHandle);
        local_11c = 2;
        uVar1 = *(uint *)(*(int *)((int)param_1 + 4) + 0x14);
        lVar4 = __allmul(uVar1,(int)uVar1 >> 0x1f,0x2d,0);
        uVar5 = __alldiv((uint)lVar4,(uint)((ulonglong)lVar4 >> 0x20),1000,0);
        lVar4 = CONCAT44((int)uVar5,1);
      }
      FUN_beaf1a20(param_1,(int *)lVar4,(int *)((ulonglong)lVar4 >> 0x20),&local_118,&local_114);
      lVar4 = __allmul(local_118,(int)local_118 >> 0x1f,1000,0);
      uVar1 = *(uint *)(*(int *)((int)param_1 + 4) + 0x14);
      uVar5 = __alldiv((uint)lVar4,(uint)((ulonglong)lVar4 >> 0x20),uVar1,(int)uVar1 >> 0x1f);
      DVar3 = timeGetTime();
      DVar3 = (int)((int)uVar5 + (DVar3 - local_110) * -2) / 2;
      if ((int)local_114 <= (int)DVar3) {
        DVar3 = local_114;
      }
      if ((int)DVar3 < 0x17) {
        DVar3 = 0x16;
      }
      FUN_beafaa40();
    }
  }
  CloseHandle(hHandle);
  CloseHandle(hEvent);
  return;
}



/* ==== FUN_beaf3200 @ beaf3200 ==== 
 * signature: int __thiscall FUN_beaf3200(void * this, int param_1)
 * body: beaf3200-beaf32c0
 */

int __thiscall FUN_beaf3200(void *this,int param_1)

{
  int iVar1;
  HANDLE hHandle;
  HANDLE hEvent;
  undefined4 uVar2;
  CHAR local_100 [256];
  
  iVar1 = FUN_beaf1250(this,param_1);
  if (iVar1 == 0) {
    wsprintfA(local_100,"%08XDirectSound_MixEvent_Terminate",this);
    hHandle = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,local_100);
    wsprintfA(local_100,"%08XDirectSound_MixEvent_Remix",this);
    hEvent = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,local_100);
    uVar2 = OpenVxDHandle(hHandle);
    *(undefined4 *)((int)this + 0x40) = uVar2;
    uVar2 = OpenVxDHandle(hEvent);
    *(undefined4 *)((int)this + 0x3c) = uVar2;
    uVar2 = FUN_beb05260(FUN_beaf2ff0,this,0,0);
    *(undefined4 *)((int)this + 0x38) = uVar2;
    WaitForSingleObjectEx(hHandle,0xffffffff,0);
    SetEvent(hEvent);
    CloseHandle(hHandle);
    CloseHandle(hEvent);
  }
  return iVar1;
}



/* ==== FUN_beaf32d0 @ beaf32d0 ==== 
 * signature: undefined __fastcall FUN_beaf32d0(int param_1)
 * body: beaf32d0-beaf338a
 */

void __fastcall FUN_beaf32d0(int param_1)

{
  HANDLE hSourceProcessHandle;
  HANDLE hTargetProcessHandle;
  code *pcVar1;
  HANDLE *lpTargetHandle;
  DWORD dwDesiredAccess;
  BOOL BVar2;
  DWORD dwOptions;
  HANDLE local_4;
  
  FUN_beb05a00();
  FUN_beb05a50();
  FUN_beb05a50();
  if ((*(int *)(param_1 + 0x38) != 0) &&
     (hSourceProcessHandle = OpenProcess(0x40,0,*DAT_beb0d000), hSourceProcessHandle != (HANDLE)0x0)
     ) {
    lpTargetHandle = &local_4;
    dwOptions = 1;
    BVar2 = 0;
    dwDesiredAccess = 0x100001;
    hTargetProcessHandle = GetCurrentProcess();
    BVar2 = DuplicateHandle(hSourceProcessHandle,*(HANDLE *)(param_1 + 0x38),hTargetProcessHandle,
                            lpTargetHandle,dwDesiredAccess,BVar2,dwOptions);
    pcVar1 = CloseHandle_exref;
    if (BVar2 != 0) {
      WaitForSingleObjectEx(local_4,0xffffffff,0);
      pcVar1 = CloseHandle_exref;
      CloseHandle(local_4);
    }
    (*pcVar1)(hSourceProcessHandle);
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  FUN_beaf12e0(param_1);
  return;
}



/* ==== FUN_beaf3390 @ beaf3390 ==== 
 * signature: undefined8 __fastcall FUN_beaf3390(int param_1)
 * body: beaf3390-beaf33bb
 */

undefined8 __fastcall FUN_beaf3390(int param_1)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 4) + 0x14);
  lVar2 = __allmul(uVar1,(int)uVar1 >> 0x1f,200,0);
  uVar3 = __alldiv((uint)(lVar2 + 999),(uint)((ulonglong)(lVar2 + 999) >> 0x20),1000,0);
  return uVar3;
}



/* ==== __break @ beaf33bc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: beaf33bc-beaf33bc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ beaf33bd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: beaf33bd-beaf33bd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ beaf33be ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: beaf33be-beaf33be
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ beaf33bf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: beaf33bf-beaf33bf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_beaf33c0 @ beaf33c0 ==== 
 * signature: undefined4 * __stdcall FUN_beaf33c0(void)
 * body: beaf33c0-beaf33d7
 */

undefined4 * FUN_beaf33c0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_beaf1000(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_beb0c050;
    return puVar1;
  }
  return (undefined4 *)0x0;
}



/* ==== FUN_beaf33e0 @ beaf33e0 ==== 
 * signature: undefined __cdecl FUN_beaf33e0(void * param_1, HANDLE param_2)
 * body: beaf33e0-beaf33ee
 */

void __cdecl FUN_beaf33e0(void *param_1,HANDLE param_2)

{
  FUN_beaf3700(param_1,param_2);
  return;
}



/* ==== FUN_beaf33f0 @ beaf33f0 ==== 
 * signature: int __thiscall FUN_beaf33f0(void * this, int param_1)
 * body: beaf33f0-beaf3448
 */

int __thiscall FUN_beaf33f0(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  *(int *)((int)this + 0x20) = param_1;
  uVar2 = FUN_beafc0a0(iVar1);
  if (uVar2 == 0) {
    *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 8);
    iVar1 = *(int *)(param_1 + 0xc);
    *(int *)((int)this + 8) = iVar1;
    *(int *)((int)this + 4) = iVar1 >> (*(byte *)((int)this + 0x18) & 0x1f);
    return 0;
  }
  if (uVar2 == 4) {
    return -0x7787fff6;
  }
  return (-(uint)(uVar2 == 7) & 0x6c009) + 0x80004005;
}



/* ==== FUN_beaf3450 @ beaf3450 ==== 
 * signature: undefined __fastcall FUN_beaf3450(int param_1)
 * body: beaf3450-beaf3467
 */

void __fastcall FUN_beaf3450(int param_1)

{
  FUN_beafc1e0(*(int *)(*(int *)(param_1 + 0x20) + 0x1c));
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}



/* ==== FUN_beaf3470 @ beaf3470 ==== 
 * signature: int __thiscall FUN_beaf3470(void * this, undefined4 param_1)
 * body: beaf3470-beaf3514
 */

int __thiscall FUN_beaf3470(void *this,undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)((int)this + 0x20) + 0x1c);
  if (*(int *)(iVar3 + 0x48) != 0) {
    FUN_beafc1e0(iVar3);
  }
  iVar3 = *(int *)(*(int *)((int)this + 0x20) + 0x1c);
  *(undefined4 *)(iVar3 + 0x48) = 0;
  FUN_beb08f40(*(LPVOID *)(iVar3 + 0x158));
  iVar3 = *(int *)(*(int *)((int)this + 0x20) + 0x1c);
  *(undefined4 *)(iVar3 + 0x158) = 0;
  iVar1 = *(int *)this;
  *(undefined4 *)(*(int *)(iVar3 + 0x40) + 8) = 0;
  (**(code **)(iVar1 + 0xc))(param_1);
  uVar2 = FUN_beafc0a0(*(int *)(*(int *)((int)this + 0x20) + 0x1c));
  if (uVar2 == 0) {
    iVar3 = 0;
  }
  else if (uVar2 == 0x20) {
    iVar3 = -0x7787ff9c;
  }
  else {
    iVar3 = (-(uint)(uVar2 == 7) & 0x6c009) + 0x80004005;
  }
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(*(int *)((int)this + 0x20) + 8);
  iVar1 = *(int *)(*(int *)((int)this + 0x20) + 0xc);
  *(int *)((int)this + 8) = iVar1;
  *(int *)((int)this + 4) = iVar1 >> (*(byte *)((int)this + 0x18) & 0x1f);
  return iVar3;
}



/* ==== FUN_beaf3520 @ beaf3520 ==== 
 * signature: int __thiscall FUN_beaf3520(void * this, undefined4 * param_1)
 * body: beaf3520-beaf358c
 */

int __thiscall FUN_beaf3520(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = 0;
  puVar1 = (undefined4 *)FUN_beaf1000(0x38);
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 0x24) = 0;
  }
  else {
    *puVar1 = &PTR_thunk_FUN_beaf12e0_beb0c088;
    *(undefined4 **)((int)this + 0x24) = puVar1;
  }
  if (*(int **)((int)this + 0x24) == (int *)0x0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    iVar2 = (**(code **)(**(int **)((int)this + 0x24) + 0x2c))(this);
    if (iVar2 == 0) goto LAB_beaf3580;
    FUN_beaf1010(*(LPVOID *)((int)this + 0x24));
    *(undefined4 *)((int)this + 0x24) = 0;
  }
  if (iVar2 != 0) {
    return iVar2;
  }
LAB_beaf3580:
  *param_1 = *(undefined4 *)((int)this + 0x24);
  return 0;
}



/* ==== FUN_beaf3590 @ beaf3590 ==== 
 * signature: undefined __fastcall FUN_beaf3590(int param_1)
 * body: beaf3590-beaf35ae
 */

void __fastcall FUN_beaf3590(int param_1)

{
  (**(code **)**(undefined4 **)(param_1 + 0x24))();
  FUN_beaf1010(*(LPVOID *)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}



/* ==== FUN_beaf35b0 @ beaf35b0 ==== 
 * signature: undefined __stdcall FUN_beaf35b0(void)
 * body: beaf35b0-beaf35b0
 */

void FUN_beaf35b0(void)

{
  return;
}



/* ==== FUN_beaf35c0 @ beaf35c0 ==== 
 * signature: undefined __fastcall FUN_beaf35c0(int param_1)
 * body: beaf35c0-beaf35ec
 */

void __fastcall FUN_beaf35c0(int param_1)

{
  if ((*(uint *)(param_1 + 0x10) & 1) != 0) {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
    RtlZeroMemory(*(uchar **)(param_1 + 0xc),*(uint *)(param_1 + 8));
    return;
  }
  RtlFillMemory(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 8),0x80);
  return;
}



/* ==== FUN_beaf35f0 @ beaf35f0 ==== 
 * signature: undefined4 __thiscall FUN_beaf35f0(void * this, uint * param_1, uint * param_2)
 * body: beaf35f0-beaf36ba
 */

undefined4 __thiscall FUN_beaf35f0(void *this,uint *param_1,uint *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  MMRESULT MVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  mmtime_tag local_c;
  
  local_c.wType = 2;
  MVar4 = waveOutGetPosition(*(HWAVEOUT *)(*(int *)(*(int *)((int)this + 0x20) + 0x1c) + 0x48),
                             &local_c,0xc);
  if (MVar4 == 0) {
    if (local_c.wType == 2) {
      uVar5 = local_c.u.ms % *(uint *)((int)this + 4);
      goto LAB_beaf3660;
    }
    if (local_c.wType != 4) goto LAB_beaf3648;
    uVar5 = local_c.u.ms % *(uint *)((int)this + 8);
  }
  else {
LAB_beaf3648:
    iVar2 = *(int *)(*(int *)((int)this + 0x20) + 0x1c);
    uVar5 = *(int *)(iVar2 + 0x15c) * *(int *)(iVar2 + 0x150);
  }
  uVar5 = uVar5 >> (*(byte *)((int)this + 0x18) & 0x1f);
LAB_beaf3660:
  iVar2 = *(int *)((int)this + 0x20);
  *param_1 = uVar5;
  iVar2 = *(int *)(iVar2 + 0x1c);
  bVar1 = *(byte *)((int)this + 0x18);
  uVar5 = *(uint *)(iVar2 + 0x15c);
  iVar2 = *(int *)(iVar2 + 0x150);
  uVar3 = *param_1;
  uVar6 = uVar5 >> (bVar1 & 0x1f);
  iVar7 = (iVar2 - 1U & 7) * uVar6;
  if ((iVar7 - uVar3 == 0 || iVar7 < (int)uVar3) && ((int)uVar3 < (int)(uVar6 + iVar7))) {
    *param_1 = uVar5 * iVar2 >> (bVar1 & 0x1f);
  }
  *param_2 = (iVar2 + 3U & 7) * uVar5 >> (bVar1 & 0x1f);
  return 0;
}



/* ==== FUN_beaf36c0 @ beaf36c0 ==== 
 * signature: undefined4 __thiscall FUN_beaf36c0(void * this, uint * param_1, uint * param_2)
 * body: beaf36c0-beaf36fd
 */

undefined4 __thiscall FUN_beaf36c0(void *this,uint *param_1,uint *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(*(int *)((int)this + 0x20) + 0x1c);
  bVar1 = *(byte *)((int)this + 0x18);
  iVar3 = *(int *)(iVar2 + 0x15c);
  iVar2 = *(int *)(iVar2 + 0x150);
  *param_1 = (uint)(iVar3 * iVar2) >> (bVar1 & 0x1f);
  *param_2 = (iVar2 + 3U & 7) * iVar3 >> (bVar1 & 0x1f);
  return 0;
}



/* ==== FUN_beaf3700 @ beaf3700 ==== 
 * signature: undefined __thiscall FUN_beaf3700(void * this, HANDLE param_1)
 * body: beaf3700-beaf37e6
 */

void __thiscall FUN_beaf3700(void *this,HANDLE param_1)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  uint uVar4;
  HANDLE local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)(*(int *)((int)this + 0x20) + 0x1c);
  do {
    local_8 = param_1;
    local_4 = *(undefined4 *)(iVar1 + 0x1c8);
    DVar2 = WaitForMultipleObjectsEx(2,&local_8,0,0xffffffff,0);
    if (DVar2 == 0) {
      return;
    }
    iVar3 = InterlockedDecrement((LONG *)(iVar1 + 0x154));
    while ((-1 < iVar3 && (DVar2 = FUN_beafa9c0(param_1), DVar2 != 0))) {
      uVar4 = *(int *)(iVar1 + 0x150) + 1;
      *(uint *)(iVar1 + 0x150) = uVar4;
      *(uint *)(iVar1 + 0x150) = uVar4 & 7;
      if (*(void **)((int)this + 0x24) != (void *)0x0) {
        FUN_beaf2fc0(*(void **)((int)this + 0x24),
                     (int *)(*(uint *)(iVar1 + 0x15c) >> (*(byte *)((int)this + 0x18) & 0x1f)));
      }
      iVar3 = *(int *)(iVar1 + 0x150);
      FUN_beafaa40();
      waveOutWrite(*(HWAVEOUT *)(iVar1 + 0x48),(LPWAVEHDR)((iVar3 + 3U & 7) * 0x20 + 0x50 + iVar1),
                   0x20);
      iVar3 = InterlockedDecrement((LONG *)(iVar1 + 0x154));
    }
    InterlockedIncrement((LONG *)(iVar1 + 0x154));
  } while (DVar2 != 0);
  return;
}



/* ==== FUN_beaf37f0 @ beaf37f0 ==== 
 * signature: undefined4 * __stdcall FUN_beaf37f0(void)
 * body: beaf37f0-beaf3807
 */

undefined4 * FUN_beaf37f0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_beaf1000(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_beb0c0c0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}



/* ==== FUN_beaf3810 @ beaf3810 ==== 
 * signature: undefined4 __thiscall FUN_beaf3810(void * this, int param_1)
 * body: beaf3810-beaf3833
 */

undefined4 __thiscall FUN_beaf3810(void *this,int param_1)

{
  int iVar1;
  
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 8);
  iVar1 = *(int *)(param_1 + 0xc);
  *(int *)((int)this + 0x20) = param_1;
  *(int *)((int)this + 8) = iVar1;
  *(int *)((int)this + 4) = iVar1 >> (*(byte *)((int)this + 0x18) & 0x1f);
  return 0;
}



/* ==== FUN_beaf3840 @ beaf3840 ==== 
 * signature: undefined __stdcall FUN_beaf3840(void)
 * body: beaf3840-beaf3840
 */

void FUN_beaf3840(void)

{
  return;
}



/* ==== FUN_beaf3850 @ beaf3850 ==== 
 * signature: int __thiscall FUN_beaf3850(void * this, int param_1)
 * body: beaf3850-beaf38ef
 */

int __thiscall FUN_beaf3850(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)(*(int *)((int)this + 0x20) + 0x1c);
  iVar3 = 0;
  (**(code **)(*(int *)this + 0xc))(param_1);
  if ((puVar1[7] & 2) != 0) {
    if (puVar1[0x12] != 0) {
      FUN_beb05210(puVar1[0x12]);
      puVar1[0x12] = 0;
    }
    iVar2 = FUN_beb051a0((int)(puVar1 + 0x12),*puVar1,param_1);
    if (iVar2 != 0) {
      iVar3 = -0x7787ff9c;
      puVar1[0x12] = 0;
      if (iVar2 != 0x20) {
        iVar3 = (-(uint)(iVar2 == 7) & 0x6c009) + 0x80004005;
      }
    }
  }
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = FUN_beb05e00();
  if (((puVar1[7] & 2) != 0) && (iVar3 == -0x7fffbfff)) {
    iVar3 = 0;
  }
  return iVar3;
}



/* ==== FUN_beaf38f0 @ beaf38f0 ==== 
 * signature: int __thiscall FUN_beaf38f0(void * this, undefined4 * param_1)
 * body: beaf38f0-beaf395c
 */

int __thiscall FUN_beaf38f0(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = 0;
  puVar1 = (undefined4 *)FUN_beaf1000(0x44);
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 0x24) = 0;
  }
  else {
    *puVar1 = &PTR_FUN_beb0c0f8;
    *(undefined4 **)((int)this + 0x24) = puVar1;
  }
  if (*(int **)((int)this + 0x24) == (int *)0x0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    iVar2 = (**(code **)(**(int **)((int)this + 0x24) + 0x2c))(this);
    if (iVar2 == 0) goto LAB_beaf3950;
    FUN_beaf1010(*(LPVOID *)((int)this + 0x24));
    *(undefined4 *)((int)this + 0x24) = 0;
  }
  if (iVar2 != 0) {
    return iVar2;
  }
LAB_beaf3950:
  *param_1 = *(undefined4 *)((int)this + 0x24);
  return 0;
}



/* ==== FUN_beaf3960 @ beaf3960 ==== 
 * signature: undefined __fastcall FUN_beaf3960(int param_1)
 * body: beaf3960-beaf397e
 */

void __fastcall FUN_beaf3960(int param_1)

{
  (**(code **)**(undefined4 **)(param_1 + 0x24))();
  FUN_beaf1010(*(LPVOID *)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}



/* ==== FUN_beaf3980 @ beaf3980 ==== 
 * signature: undefined __stdcall FUN_beaf3980(void)
 * body: beaf3980-beaf3995
 */

void FUN_beaf3980(void)

{
  FUN_beb05f90();
  return;
}



/* ==== FUN_beaf39a0 @ beaf39a0 ==== 
 * signature: undefined __stdcall FUN_beaf39a0(void)
 * body: beaf39a0-beaf39af
 */

void FUN_beaf39a0(void)

{
  FUN_beb05fe0();
  return;
}



/* ==== FUN_beaf39b0 @ beaf39b0 ==== 
 * signature: undefined __thiscall FUN_beaf39b0(void * this, int * param_1, int * param_2, int * param_3, int * param_4, int param_5, int param_6)
 * body: beaf39b0-beaf3a7d
 */

void __thiscall
FUN_beaf39b0(void *this,int *param_1,int *param_2,int *param_3,int *param_4,int param_5,int param_6)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(uint *)(*(int *)(*(int *)((int)this + 0x20) + 0x1c) + 0x1c) & 8) == 0) {
    iVar1 = FUN_beb05d60();
    *param_1 = local_10;
    *param_2 = local_c;
    if (param_3 != (int *)0x0) {
      *param_3 = local_8;
    }
    if (param_4 != (int *)0x0) {
      *param_4 = local_4;
    }
    if (iVar1 == -0x7fffbfff) {
      FUN_beaf1170(this,param_1,param_2,param_3,param_4,param_5,param_6);
      return;
    }
  }
  else {
    FUN_beaf1170(this,param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return;
}



/* ==== FUN_beaf3a80 @ beaf3a80 ==== 
 * signature: undefined __fastcall FUN_beaf3a80(int param_1)
 * body: beaf3a80-beaf3aca
 */

void __fastcall FUN_beaf3a80(int param_1)

{
  if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x20) + 0x1c) + 0x1c) & 8) == 0) {
    FUN_beb05db0();
    return;
  }
  FUN_beaf11f0();
  return;
}



/* ==== FUN_beaf3ad0 @ beaf3ad0 ==== 
 * signature: undefined __thiscall FUN_beaf3ad0(void * this, uint * param_1, uint * param_2)
 * body: beaf3ad0-beaf3b4c
 */

void __thiscall FUN_beaf3ad0(void *this,uint *param_1,uint *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = FUN_beb05f40();
  if (iVar2 == 0) {
    bVar1 = *(byte *)((int)this + 0x18);
    *param_1 = local_8 >> (bVar1 & 0x1f);
    uVar3 = local_4 >> (bVar1 & 0x1f);
    iVar2 = *(int *)((int)this + 0x14);
    *param_2 = uVar3;
    uVar3 = uVar3 + ((uint)(iVar2 * 10) >> 10);
    iVar2 = *(int *)((int)this + 4);
    *param_2 = uVar3;
    if (iVar2 <= (int)uVar3) {
      *param_2 = uVar3 - iVar2;
      return;
    }
  }
  else {
    *param_2 = 0;
    *param_1 = 0;
  }
  return;
}



/* ==== FUN_beaf3b50 @ beaf3b50 ==== 
 * signature: undefined __thiscall FUN_beaf3b50(void * this, undefined4 param_1, undefined4 param_2)
 * body: beaf3b50-beaf3b63
 */

void __thiscall FUN_beaf3b50(void *this,undefined4 param_1,undefined4 param_2)

{
  (**(code **)(*(int *)this + 0x20))(param_1,param_2);
  return;
}



/* ==== FUN_beaf3b70 @ beaf3b70 ==== 
 * signature: undefined __fastcall FUN_beaf3b70(int param_1)
 * body: beaf3b70-beaf3b77
 */

void __fastcall FUN_beaf3b70(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}



/* ==== FUN_beaf3b80 @ beaf3b80 ==== 
 * signature: undefined4 __stdcall FUN_beaf3b80(void)
 * body: beaf3b80-beaf3ca1
 */

undefined4 FUN_beaf3b80(void)

{
  bool bVar1;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  LONG LVar5;
  BOOL BVar6;
  undefined4 local_10;
  int local_c;
  DWORD local_8;
  undefined4 local_4;
  
  bVar1 = true;
  DVar3 = GetCurrentThreadId();
  while (bVar1) {
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar4 != 0) {
      Sleep(1);
      iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    LVar5 = InterlockedExchange(DAT_beb0ebc8,1);
    DVar2 = DVar3;
    if ((LVar5 == 0) || (DVar2 = DAT_beb0ebbc, DVar3 == DAT_beb0ebbc)) {
      DAT_beb0ebbc = DVar2;
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar1 = false;
    }
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar1) break;
    Sleep(1);
  }
  local_8 = 0;
  local_4 = *(undefined4 *)(local_c + 4);
  BVar6 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x22,&local_4,4,&local_10,4,&local_8,
                          (LPOVERLAPPED)0x0);
  if (BVar6 == 0) {
    local_10 = 0x80004005;
  }
  GetCurrentThreadId();
  iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  while (iVar4 != 0) {
    Sleep(1);
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  }
  DAT_beb0ebcc = DAT_beb0ebcc + -1;
  if (DAT_beb0ebcc == 0) {
    DAT_beb0ebbc = 0;
    InterlockedExchange(DAT_beb0ebc8,0);
  }
  InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  return local_10;
}



/* ==== FUN_beaf3cb0 @ beaf3cb0 ==== 
 * signature: undefined4 __stdcall FUN_beaf3cb0(void)
 * body: beaf3cb0-beaf3dcb
 */

undefined4 FUN_beaf3cb0(void)

{
  bool bVar1;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  LONG LVar5;
  BOOL BVar6;
  undefined4 local_10;
  int local_c;
  DWORD local_8;
  undefined4 local_4;
  
  bVar1 = true;
  DVar3 = GetCurrentThreadId();
  while (bVar1) {
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar4 != 0) {
      Sleep(1);
      iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    LVar5 = InterlockedExchange(DAT_beb0ebc8,1);
    DVar2 = DVar3;
    if ((LVar5 == 0) || (DVar2 = DAT_beb0ebbc, DAT_beb0ebbc == DVar3)) {
      DAT_beb0ebbc = DVar2;
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar1 = false;
    }
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar1) break;
    Sleep(1);
  }
  local_8 = 0;
  local_4 = *(undefined4 *)(local_c + 4);
  BVar6 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x23,&local_4,4,&local_10,4,&local_8,
                          (LPOVERLAPPED)0x0);
  if (BVar6 == 0) {
    local_10 = 0;
  }
  GetCurrentThreadId();
  iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  while (iVar4 != 0) {
    Sleep(1);
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  }
  DAT_beb0ebcc = DAT_beb0ebcc + -1;
  if (DAT_beb0ebcc == 0) {
    DAT_beb0ebbc = 0;
    InterlockedExchange(DAT_beb0ebc8,0);
  }
  InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  return local_10;
}



/* ==== FUN_beaf3dd0 @ beaf3dd0 ==== 
 * signature: undefined __fastcall FUN_beaf3dd0(int param_1)
 * body: beaf3dd0-beaf3edd
 */

void __fastcall FUN_beaf3dd0(int param_1)

{
  bool bVar1;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  LONG LVar5;
  DWORD local_8;
  undefined4 local_4;
  
  bVar1 = true;
  DVar3 = GetCurrentThreadId();
  while (bVar1) {
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar4 != 0) {
      Sleep(1);
      iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    LVar5 = InterlockedExchange(DAT_beb0ebc8,1);
    DVar2 = DVar3;
    if ((LVar5 == 0) || (DVar2 = DAT_beb0ebbc, DVar3 == DAT_beb0ebbc)) {
      DAT_beb0ebbc = DVar2;
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar1 = false;
    }
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar1) break;
    Sleep(1);
  }
  local_8 = 0;
  local_4 = *(undefined4 *)(param_1 + 4);
  DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x24,&local_4,4,(LPVOID)0x0,0,&local_8,
                  (LPOVERLAPPED)0x0);
  GetCurrentThreadId();
  iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  while (iVar4 != 0) {
    Sleep(1);
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  }
  DAT_beb0ebcc = DAT_beb0ebcc + -1;
  if (DAT_beb0ebcc == 0) {
    DAT_beb0ebbc = 0;
    InterlockedExchange(DAT_beb0ebc8,0);
  }
  InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  return;
}



/* ==== FUN_beaf3ee0 @ beaf3ee0 ==== 
 * signature: undefined __fastcall FUN_beaf3ee0(int param_1)
 * body: beaf3ee0-beaf3fed
 */

void __fastcall FUN_beaf3ee0(int param_1)

{
  bool bVar1;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  LONG LVar5;
  DWORD local_8;
  undefined4 local_4;
  
  bVar1 = true;
  DVar3 = GetCurrentThreadId();
  while (bVar1) {
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar4 != 0) {
      Sleep(1);
      iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    LVar5 = InterlockedExchange(DAT_beb0ebc8,1);
    DVar2 = DVar3;
    if ((LVar5 == 0) || (DVar2 = DAT_beb0ebbc, DVar3 == DAT_beb0ebbc)) {
      DAT_beb0ebbc = DVar2;
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar1 = false;
    }
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar1) break;
    Sleep(1);
  }
  local_8 = 0;
  local_4 = *(undefined4 *)(param_1 + 4);
  DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x25,&local_4,4,(LPVOID)0x0,0,&local_8,
                  (LPOVERLAPPED)0x0);
  GetCurrentThreadId();
  iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  while (iVar4 != 0) {
    Sleep(1);
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  }
  DAT_beb0ebcc = DAT_beb0ebcc + -1;
  if (DAT_beb0ebcc == 0) {
    DAT_beb0ebbc = 0;
    InterlockedExchange(DAT_beb0ebc8,0);
  }
  InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  return;
}



/* ==== FUN_beaf3ff0 @ beaf3ff0 ==== 
 * signature: undefined __thiscall FUN_beaf3ff0(void * this, undefined4 param_1)
 * body: beaf3ff0-beaf4108
 */

void __thiscall FUN_beaf3ff0(void *this,undefined4 param_1)

{
  bool bVar1;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  LONG LVar5;
  DWORD local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  bVar1 = true;
  DVar3 = GetCurrentThreadId();
  while (bVar1) {
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar4 != 0) {
      Sleep(1);
      iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    LVar5 = InterlockedExchange(DAT_beb0ebc8,1);
    DVar2 = DVar3;
    if ((LVar5 == 0) || (DVar2 = DAT_beb0ebbc, DAT_beb0ebbc == DVar3)) {
      DAT_beb0ebbc = DVar2;
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar1 = false;
    }
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar1) break;
    Sleep(1);
  }
  local_4 = param_1;
  local_c = 0;
  local_8 = *(undefined4 *)((int)this + 4);
  DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x26,&local_8,8,(LPVOID)0x0,0,&local_c,
                  (LPOVERLAPPED)0x0);
  GetCurrentThreadId();
  iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  while (iVar4 != 0) {
    Sleep(1);
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  }
  DAT_beb0ebcc = DAT_beb0ebcc + -1;
  if (DAT_beb0ebcc == 0) {
    DAT_beb0ebbc = 0;
    InterlockedExchange(DAT_beb0ebc8,0);
  }
  InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  return;
}



/* ==== FUN_beaf4110 @ beaf4110 ==== 
 * signature: undefined __thiscall FUN_beaf4110(void * this, undefined4 param_1)
 * body: beaf4110-beaf4228
 */

void __thiscall FUN_beaf4110(void *this,undefined4 param_1)

{
  bool bVar1;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  LONG LVar5;
  DWORD local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  bVar1 = true;
  DVar3 = GetCurrentThreadId();
  while (bVar1) {
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar4 != 0) {
      Sleep(1);
      iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    LVar5 = InterlockedExchange(DAT_beb0ebc8,1);
    DVar2 = DVar3;
    if ((LVar5 == 0) || (DVar2 = DAT_beb0ebbc, DVar3 == DAT_beb0ebbc)) {
      DAT_beb0ebbc = DVar2;
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar1 = false;
    }
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar1) break;
    Sleep(1);
  }
  local_4 = param_1;
  local_c = 0;
  local_8 = *(undefined4 *)((int)this + 4);
  DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x27,&local_8,8,(LPVOID)0x0,0,&local_c,
                  (LPOVERLAPPED)0x0);
  GetCurrentThreadId();
  iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  while (iVar4 != 0) {
    Sleep(1);
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  }
  DAT_beb0ebcc = DAT_beb0ebcc + -1;
  if (DAT_beb0ebcc == 0) {
    DAT_beb0ebbc = 0;
    InterlockedExchange(DAT_beb0ebc8,0);
  }
  InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  return;
}



/* ==== FUN_beaf4230 @ beaf4230 ==== 
 * signature: undefined __thiscall FUN_beaf4230(void * this, undefined4 param_1)
 * body: beaf4230-beaf4348
 */

void __thiscall FUN_beaf4230(void *this,undefined4 param_1)

{
  bool bVar1;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  LONG LVar5;
  DWORD local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  bVar1 = true;
  DVar3 = GetCurrentThreadId();
  while (bVar1) {
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar4 != 0) {
      Sleep(1);
      iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    LVar5 = InterlockedExchange(DAT_beb0ebc8,1);
    DVar2 = DVar3;
    if ((LVar5 == 0) || (DVar2 = DAT_beb0ebbc, DAT_beb0ebbc == DVar3)) {
      DAT_beb0ebbc = DVar2;
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar1 = false;
    }
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar1) break;
    Sleep(1);
  }
  local_4 = param_1;
  local_c = 0;
  local_8 = *(undefined4 *)((int)this + 4);
  DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x28,&local_8,8,(LPVOID)0x0,0,&local_c,
                  (LPOVERLAPPED)0x0);
  GetCurrentThreadId();
  iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  while (iVar4 != 0) {
    Sleep(1);
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  }
  DAT_beb0ebcc = DAT_beb0ebcc + -1;
  if (DAT_beb0ebcc == 0) {
    DAT_beb0ebbc = 0;
    InterlockedExchange(DAT_beb0ebc8,0);
  }
  InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  return;
}



/* ==== FUN_beaf4350 @ beaf4350 ==== 
 * signature: undefined __thiscall FUN_beaf4350(void * this, undefined4 param_1)
 * body: beaf4350-beaf4468
 */

void __thiscall FUN_beaf4350(void *this,undefined4 param_1)

{
  bool bVar1;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  LONG LVar5;
  DWORD local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  bVar1 = true;
  DVar3 = GetCurrentThreadId();
  while (bVar1) {
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar4 != 0) {
      Sleep(1);
      iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    LVar5 = InterlockedExchange(DAT_beb0ebc8,1);
    DVar2 = DVar3;
    if ((LVar5 == 0) || (DVar2 = DAT_beb0ebbc, DVar3 == DAT_beb0ebbc)) {
      DAT_beb0ebbc = DVar2;
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar1 = false;
    }
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar1) break;
    Sleep(1);
  }
  local_4 = param_1;
  local_c = 0;
  local_8 = *(undefined4 *)((int)this + 4);
  DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x29,&local_8,8,(LPVOID)0x0,0,&local_c,
                  (LPOVERLAPPED)0x0);
  GetCurrentThreadId();
  iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  while (iVar4 != 0) {
    Sleep(1);
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  }
  DAT_beb0ebcc = DAT_beb0ebcc + -1;
  if (DAT_beb0ebcc == 0) {
    DAT_beb0ebbc = 0;
    InterlockedExchange(DAT_beb0ebc8,0);
  }
  InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  return;
}



/* ==== FUN_beaf4470 @ beaf4470 ==== 
 * signature: undefined __thiscall FUN_beaf4470(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: beaf4470-beaf4598
 */

void __thiscall FUN_beaf4470(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  LONG LVar5;
  DWORD local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  bVar1 = true;
  DVar3 = GetCurrentThreadId();
  while (bVar1) {
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar4 != 0) {
      Sleep(1);
      iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    LVar5 = InterlockedExchange(DAT_beb0ebc8,1);
    DVar2 = DVar3;
    if ((LVar5 == 0) || (DVar2 = DAT_beb0ebbc, DVar3 == DAT_beb0ebbc)) {
      DAT_beb0ebbc = DVar2;
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar1 = false;
    }
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar1) break;
    Sleep(1);
  }
  local_c = param_1;
  local_14 = 0;
  local_10 = *(undefined4 *)((int)this + 4);
  local_8 = param_2;
  local_4 = param_3;
  DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x2a,&local_10,0x10,(LPVOID)0x0,0,&local_14,
                  (LPOVERLAPPED)0x0);
  GetCurrentThreadId();
  iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  while (iVar4 != 0) {
    Sleep(1);
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  }
  DAT_beb0ebcc = DAT_beb0ebcc + -1;
  if (DAT_beb0ebcc == 0) {
    DAT_beb0ebbc = 0;
    InterlockedExchange(DAT_beb0ebc8,0);
  }
  InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  return;
}



/* ==== FUN_beaf45a0 @ beaf45a0 ==== 
 * signature: undefined __fastcall FUN_beaf45a0(int param_1)
 * body: beaf45a0-beaf46ad
 */

void __fastcall FUN_beaf45a0(int param_1)

{
  bool bVar1;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  LONG LVar5;
  DWORD local_8;
  undefined4 local_4;
  
  bVar1 = true;
  DVar3 = GetCurrentThreadId();
  while (bVar1) {
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar4 != 0) {
      Sleep(1);
      iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    LVar5 = InterlockedExchange(DAT_beb0ebc8,1);
    DVar2 = DVar3;
    if ((LVar5 == 0) || (DVar2 = DAT_beb0ebbc, DAT_beb0ebbc == DVar3)) {
      DAT_beb0ebbc = DVar2;
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar1 = false;
    }
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar1) break;
    Sleep(1);
  }
  local_8 = 0;
  local_4 = *(undefined4 *)(param_1 + 4);
  DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x2b,&local_4,4,(LPVOID)0x0,0,&local_8,
                  (LPOVERLAPPED)0x0);
  GetCurrentThreadId();
  iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  while (iVar4 != 0) {
    Sleep(1);
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  }
  DAT_beb0ebcc = DAT_beb0ebcc + -1;
  if (DAT_beb0ebcc == 0) {
    DAT_beb0ebbc = 0;
    InterlockedExchange(DAT_beb0ebc8,0);
  }
  InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  return;
}



/* ==== FUN_beaf46b0 @ beaf46b0 ==== 
 * signature: undefined4 __thiscall FUN_beaf46b0(void * this, undefined4 param_1)
 * body: beaf46b0-beaf46bb
 */

undefined4 __thiscall FUN_beaf46b0(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 4) = param_1;
  return 0;
}



/* ==== FUN_beaf46c0 @ beaf46c0 ==== 
 * signature: undefined4 * __stdcall FUN_beaf46c0(void)
 * body: beaf46c0-beaf4820
 */

undefined4 * FUN_beaf46c0(void)

{
  bool bVar1;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  LONG LVar5;
  BOOL BVar6;
  int *lpOutBuffer;
  undefined4 *local_8;
  DWORD local_4;
  
  local_8 = (undefined4 *)FUN_beaf1000(0x10);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = &PTR_FUN_beb0c130;
  }
  if (local_8 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  bVar1 = true;
  DVar3 = GetCurrentThreadId();
  while (bVar1) {
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar4 != 0) {
      Sleep(1);
      iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    LVar5 = InterlockedExchange(DAT_beb0ebc8,1);
    DVar2 = DVar3;
    if ((LVar5 == 0) || (DVar2 = DAT_beb0ebbc, DAT_beb0ebbc == DVar3)) {
      DAT_beb0ebbc = DVar2;
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar1 = false;
    }
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar1) break;
    Sleep(1);
  }
  lpOutBuffer = local_8 + 2;
  local_4 = 0;
  BVar6 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x2c,(LPVOID)0x0,0,lpOutBuffer,4,&local_4
                          ,(LPOVERLAPPED)0x0);
  if (BVar6 == 0) {
    *lpOutBuffer = 0;
  }
  if (*lpOutBuffer == 0) {
    FUN_beaf1010(local_8);
    local_8 = (undefined4 *)0x0;
  }
  GetCurrentThreadId();
  iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  while (iVar4 != 0) {
    Sleep(1);
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  }
  DAT_beb0ebcc = DAT_beb0ebcc + -1;
  if (DAT_beb0ebcc == 0) {
    DAT_beb0ebbc = 0;
    InterlockedExchange(DAT_beb0ebc8,0);
  }
  InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  return local_8;
}



/* ==== FUN_beaf4830 @ beaf4830 ==== 
 * signature: undefined4 __thiscall FUN_beaf4830(void * this, undefined4 param_1)
 * body: beaf4830-beaf495e
 */

undefined4 __thiscall FUN_beaf4830(void *this,undefined4 param_1)

{
  bool bVar1;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  LONG LVar5;
  BOOL BVar6;
  undefined4 local_10;
  DWORD local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  bVar1 = true;
  DVar3 = GetCurrentThreadId();
  while (bVar1) {
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar4 != 0) {
      Sleep(1);
      iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    LVar5 = InterlockedExchange(DAT_beb0ebc8,1);
    DVar2 = DVar3;
    if ((LVar5 == 0) || (DVar2 = DAT_beb0ebbc, DVar3 == DAT_beb0ebbc)) {
      DAT_beb0ebbc = DVar2;
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar1 = false;
    }
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar1) break;
    Sleep(1);
  }
  local_4 = param_1;
  local_8 = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 4) = param_1;
  local_c = 0;
  BVar6 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x2e,&local_8,8,&local_10,4,&local_c,
                          (LPOVERLAPPED)0x0);
  if (BVar6 == 0) {
    local_10 = 0x80004005;
  }
  GetCurrentThreadId();
  iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  while (iVar4 != 0) {
    Sleep(1);
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  }
  DAT_beb0ebcc = DAT_beb0ebcc + -1;
  if (DAT_beb0ebcc == 0) {
    DAT_beb0ebbc = 0;
    InterlockedExchange(DAT_beb0ebc8,0);
  }
  InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  return local_10;
}



/* ==== FUN_beaf4960 @ beaf4960 ==== 
 * signature: undefined __fastcall FUN_beaf4960(int param_1)
 * body: beaf4960-beaf4a6d
 */

void __fastcall FUN_beaf4960(int param_1)

{
  bool bVar1;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  LONG LVar5;
  DWORD local_8;
  undefined4 local_4;
  
  bVar1 = true;
  DVar3 = GetCurrentThreadId();
  while (bVar1) {
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar4 != 0) {
      Sleep(1);
      iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    LVar5 = InterlockedExchange(DAT_beb0ebc8,1);
    DVar2 = DVar3;
    if ((LVar5 == 0) || (DVar2 = DAT_beb0ebbc, DVar3 == DAT_beb0ebbc)) {
      DAT_beb0ebbc = DVar2;
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar1 = false;
    }
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar1) break;
    Sleep(1);
  }
  local_8 = 0;
  local_4 = *(undefined4 *)(param_1 + 8);
  DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x2f,&local_4,4,(LPVOID)0x0,0,&local_8,
                  (LPOVERLAPPED)0x0);
  GetCurrentThreadId();
  iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  while (iVar4 != 0) {
    Sleep(1);
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  }
  DAT_beb0ebcc = DAT_beb0ebcc + -1;
  if (DAT_beb0ebcc == 0) {
    DAT_beb0ebbc = 0;
    InterlockedExchange(DAT_beb0ebc8,0);
  }
  InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  return;
}



/* ==== FUN_beaf4a70 @ beaf4a70 ==== 
 * signature: undefined __thiscall FUN_beaf4a70(void * this, undefined4 param_1)
 * body: beaf4a70-beaf4b88
 */

void __thiscall FUN_beaf4a70(void *this,undefined4 param_1)

{
  bool bVar1;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  LONG LVar5;
  DWORD local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  bVar1 = true;
  DVar3 = GetCurrentThreadId();
  while (bVar1) {
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar4 != 0) {
      Sleep(1);
      iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    LVar5 = InterlockedExchange(DAT_beb0ebc8,1);
    DVar2 = DVar3;
    if ((LVar5 == 0) || (DVar2 = DAT_beb0ebbc, DAT_beb0ebbc == DVar3)) {
      DAT_beb0ebbc = DVar2;
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar1 = false;
    }
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar1) break;
    Sleep(1);
  }
  local_4 = param_1;
  local_c = 0;
  local_8 = *(undefined4 *)((int)this + 8);
  DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x31,&local_8,8,(LPVOID)0x0,0,&local_c,
                  (LPOVERLAPPED)0x0);
  GetCurrentThreadId();
  iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  while (iVar4 != 0) {
    Sleep(1);
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  }
  DAT_beb0ebcc = DAT_beb0ebcc + -1;
  if (DAT_beb0ebcc == 0) {
    DAT_beb0ebbc = 0;
    InterlockedExchange(DAT_beb0ebc8,0);
  }
  InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  return;
}



/* ==== FUN_beaf4b90 @ beaf4b90 ==== 
 * signature: int __thiscall FUN_beaf4b90(void * this, undefined4 param_1)
 * body: beaf4b90-beaf4d6b
 */

int __thiscall FUN_beaf4b90(void *this,undefined4 param_1)

{
  bool bVar1;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  LONG LVar5;
  BOOL BVar6;
  int unaff_EBX;
  void *unaff_retaddr;
  int local_10;
  void *local_c;
  DWORD aDStack_8 [2];
  
  local_10 = *(int *)(*(int *)((int)this + 4) + 0x1c);
  local_c = this;
  (**(code **)(*(int *)this + 0xc))(param_1);
  bVar1 = true;
  DVar3 = GetCurrentThreadId();
  while (bVar1) {
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar4 != 0) {
      Sleep(1);
      iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    LVar5 = InterlockedExchange(DAT_beb0ebc8,1);
    DVar2 = DVar3;
    if ((LVar5 == 0) || (DVar2 = DAT_beb0ebbc, DVar3 == DAT_beb0ebbc)) {
      DAT_beb0ebbc = DVar2;
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar1 = false;
    }
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar1) break;
    Sleep(1);
  }
  if ((uRam0000001c & 2) != 0) {
    if (iRam00000048 != 0) {
      FUN_beb05210(iRam00000048);
      iRam00000048 = 0;
    }
    iVar4 = FUN_beb051a0(0x48,uRam00000000,(int)unaff_retaddr);
    if (iVar4 != 0) {
      iRam00000048 = 0;
      if (iVar4 == 0x20) {
        unaff_EBX = -0x7787ff9c;
      }
      else {
        unaff_EBX = -0x7ff8fff2;
        if (iVar4 != 7) {
          unaff_EBX = -0x7fffbffb;
        }
      }
    }
  }
  if (unaff_EBX == 0) {
    aDStack_8[0] = 0;
    local_10 = *(int *)(local_10 + 8);
    local_c = unaff_retaddr;
    BVar6 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x30,&local_10,8,&stack0xffffffe8,4,
                            aDStack_8,(LPOVERLAPPED)0x0);
    if (BVar6 == 0) {
      unaff_EBX = -0x7fffbffb;
    }
    if (((uRam0000001c & 2) != 0) && (unaff_EBX == -0x7fffbfff)) {
      unaff_EBX = 0;
    }
  }
  GetCurrentThreadId();
  iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  while (iVar4 != 0) {
    Sleep(1);
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  }
  DAT_beb0ebcc = DAT_beb0ebcc + -1;
  if (DAT_beb0ebcc == 0) {
    DAT_beb0ebbc = 0;
    InterlockedExchange(DAT_beb0ebc8,0);
  }
  InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  return unaff_EBX;
}



/* ==== FUN_beaf4d70 @ beaf4d70 ==== 
 * signature: uint __thiscall FUN_beaf4d70(void * this, undefined4 * param_1)
 * body: beaf4d70-beaf4f57
 */

uint __thiscall FUN_beaf4d70(void *this,undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  LONG LVar3;
  undefined4 *puVar4;
  BOOL BVar5;
  uint local_1c;
  DWORD local_18;
  DWORD local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 *local_4;
  
  bVar1 = true;
  local_14 = GetCurrentThreadId();
  while (bVar1) {
    iVar2 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar2 != 0) {
      Sleep(1);
      iVar2 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    LVar3 = InterlockedExchange(DAT_beb0ebc8,1);
    if (LVar3 == 0) {
      DAT_beb0ebbc = local_14;
LAB_beaf4de2:
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar1 = false;
    }
    else if (local_14 == DAT_beb0ebbc) goto LAB_beaf4de2;
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar1) break;
    Sleep(1);
  }
  *param_1 = 0;
  puVar4 = (undefined4 *)FUN_beaf1000(8);
  if (puVar4 == (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 0xc) = 0;
  }
  else {
    *puVar4 = &PTR_FUN_beb0c160;
    *(undefined4 **)((int)this + 0xc) = puVar4;
  }
  local_1c = -(uint)(*(int *)((int)this + 0xc) == 0) & 0x8007000e;
  if (local_1c == 0) {
    local_8 = *(undefined4 *)((int)this + 8);
    local_4 = &local_10;
    local_18 = 0;
    BVar5 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x32,&local_8,8,&local_1c,4,&local_18,
                            (LPOVERLAPPED)0x0);
    if (BVar5 == 0) {
      local_1c = 0x80004005;
    }
    if (local_1c != 0) {
LAB_beaf4ee0:
      FUN_beaf1010(*(LPVOID *)((int)this + 0xc));
      *(undefined4 *)((int)this + 0xc) = 0;
      goto LAB_beaf4ef3;
    }
    local_1c = FUN_beaf46b0(*(void **)((int)this + 0xc),local_10);
    if (local_1c != 0) {
      local_c = *(undefined4 *)((int)this + 8);
      local_18 = 0;
      DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x33,&local_c,4,(LPVOID)0x0,0,&local_18,
                      (LPOVERLAPPED)0x0);
    }
    if (local_1c != 0) goto LAB_beaf4ee0;
  }
  else {
LAB_beaf4ef3:
    if (local_1c != 0) goto LAB_beaf4f01;
  }
  *param_1 = *(undefined4 *)((int)this + 0xc);
LAB_beaf4f01:
  GetCurrentThreadId();
  iVar2 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  while (iVar2 != 0) {
    Sleep(1);
    iVar2 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  }
  DAT_beb0ebcc = DAT_beb0ebcc + -1;
  if (DAT_beb0ebcc == 0) {
    DAT_beb0ebbc = 0;
    InterlockedExchange(DAT_beb0ebc8,0);
  }
  InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  return local_1c;
}



/* ==== FUN_beaf4f60 @ beaf4f60 ==== 
 * signature: undefined __fastcall FUN_beaf4f60(int param_1)
 * body: beaf4f60-beaf5090
 */

void __fastcall FUN_beaf4f60(int param_1)

{
  bool bVar1;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  LONG LVar5;
  DWORD DStack_8;
  undefined4 uStack_4;
  
  bVar1 = true;
  DVar3 = GetCurrentThreadId();
  while (bVar1) {
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar4 != 0) {
      Sleep(1);
      iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    LVar5 = InterlockedExchange(DAT_beb0ebc8,1);
    DVar2 = DVar3;
    if ((LVar5 == 0) || (DVar2 = DAT_beb0ebbc, DAT_beb0ebbc == DVar3)) {
      DAT_beb0ebbc = DVar2;
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar1 = false;
    }
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar1) break;
    Sleep(1);
  }
  (**(code **)**(undefined4 **)(param_1 + 0xc))();
  FUN_beaf1010(*(LPVOID *)(param_1 + 0xc));
  uStack_4 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0xc) = 0;
  DStack_8 = 0;
  DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x33,&uStack_4,4,(LPVOID)0x0,0,&DStack_8,
                  (LPOVERLAPPED)0x0);
  GetCurrentThreadId();
  iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  while (iVar4 != 0) {
    Sleep(1);
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  }
  DAT_beb0ebcc = DAT_beb0ebcc + -1;
  if (DAT_beb0ebcc == 0) {
    DAT_beb0ebbc = 0;
    InterlockedExchange(DAT_beb0ebc8,0);
  }
  InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  return;
}



/* ==== FUN_beaf50a0 @ beaf50a0 ==== 
 * signature: undefined __fastcall FUN_beaf50a0(int param_1)
 * body: beaf50a0-beaf51ad
 */

void __fastcall FUN_beaf50a0(int param_1)

{
  bool bVar1;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  LONG LVar5;
  DWORD local_8;
  undefined4 local_4;
  
  bVar1 = true;
  DVar3 = GetCurrentThreadId();
  while (bVar1) {
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar4 != 0) {
      Sleep(1);
      iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    LVar5 = InterlockedExchange(DAT_beb0ebc8,1);
    DVar2 = DVar3;
    if ((LVar5 == 0) || (DVar2 = DAT_beb0ebbc, DVar3 == DAT_beb0ebbc)) {
      DAT_beb0ebbc = DVar2;
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar1 = false;
    }
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar1) break;
    Sleep(1);
  }
  local_8 = 0;
  local_4 = *(undefined4 *)(param_1 + 8);
  DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x34,&local_4,4,(LPVOID)0x0,0,&local_8,
                  (LPOVERLAPPED)0x0);
  GetCurrentThreadId();
  iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  while (iVar4 != 0) {
    Sleep(1);
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  }
  DAT_beb0ebcc = DAT_beb0ebcc + -1;
  if (DAT_beb0ebcc == 0) {
    DAT_beb0ebbc = 0;
    InterlockedExchange(DAT_beb0ebc8,0);
  }
  InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  return;
}



/* ==== FUN_beaf51b0 @ beaf51b0 ==== 
 * signature: undefined __fastcall FUN_beaf51b0(int param_1)
 * body: beaf51b0-beaf52bd
 */

void __fastcall FUN_beaf51b0(int param_1)

{
  bool bVar1;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  LONG LVar5;
  DWORD local_8;
  undefined4 local_4;
  
  bVar1 = true;
  DVar3 = GetCurrentThreadId();
  while (bVar1) {
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar4 != 0) {
      Sleep(1);
      iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    LVar5 = InterlockedExchange(DAT_beb0ebc8,1);
    DVar2 = DVar3;
    if ((LVar5 == 0) || (DVar2 = DAT_beb0ebbc, DVar3 == DAT_beb0ebbc)) {
      DAT_beb0ebbc = DVar2;
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar1 = false;
    }
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar1) break;
    Sleep(1);
  }
  local_8 = 0;
  local_4 = *(undefined4 *)(param_1 + 8);
  DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x35,&local_4,4,(LPVOID)0x0,0,&local_8,
                  (LPOVERLAPPED)0x0);
  GetCurrentThreadId();
  iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  while (iVar4 != 0) {
    Sleep(1);
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  }
  DAT_beb0ebcc = DAT_beb0ebcc + -1;
  if (DAT_beb0ebcc == 0) {
    DAT_beb0ebbc = 0;
    InterlockedExchange(DAT_beb0ebc8,0);
  }
  InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  return;
}



/* ==== FUN_beaf52c0 @ beaf52c0 ==== 
 * signature: undefined4 __stdcall FUN_beaf52c0(void)
 * body: beaf52c0-beaf52c7
 */

undefined4 FUN_beaf52c0(void)

{
  return 0x80004005;
}



/* ==== FUN_beaf52d0 @ beaf52d0 ==== 
 * signature: undefined __thiscall FUN_beaf52d0(void * this, undefined4 param_1, undefined4 param_2)
 * body: beaf52d0-beaf52e3
 */

void __thiscall FUN_beaf52d0(void *this,undefined4 param_1,undefined4 param_2)

{
  (**(code **)(*(int *)this + 0x20))(param_1,param_2);
  return;
}



/* ==== FUN_beaf52f0 @ beaf52f0 ==== 
 * signature: undefined4 __fastcall FUN_beaf52f0(int param_1)
 * body: beaf52f0-beaf5405
 */

undefined4 __fastcall FUN_beaf52f0(int param_1)

{
  bool bVar1;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  LONG LVar5;
  DWORD local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  bVar1 = true;
  DVar3 = GetCurrentThreadId();
  while (bVar1) {
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar4 != 0) {
      Sleep(1);
      iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    LVar5 = InterlockedExchange(DAT_beb0ebc8,1);
    DVar2 = DVar3;
    if ((LVar5 == 0) || (DVar2 = DAT_beb0ebbc, DVar3 == DAT_beb0ebbc)) {
      DAT_beb0ebbc = DVar2;
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar1 = false;
    }
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar1) break;
    Sleep(1);
  }
  local_c = 0;
  local_8 = *(undefined4 *)(param_1 + 8);
  DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x36,&local_8,4,&local_4,4,&local_c,
                  (LPOVERLAPPED)0x0);
  GetCurrentThreadId();
  iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  while (iVar4 != 0) {
    Sleep(1);
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  }
  DAT_beb0ebcc = DAT_beb0ebcc + -1;
  if (DAT_beb0ebcc == 0) {
    DAT_beb0ebbc = 0;
    InterlockedExchange(DAT_beb0ebc8,0);
  }
  InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  return local_4;
}



/* ==== FUN_beaf5410 @ beaf5410 ==== 
 * signature: undefined __cdecl FUN_beaf5410(int param_1, int param_2, undefined4 * param_3)
 * body: beaf5410-beaf549b
 */

void __cdecl FUN_beaf5410(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 < 0) {
    iVar3 = param_1 + param_2;
    iVar1 = param_1;
  }
  else {
    iVar1 = param_1 - param_2;
    iVar3 = param_1;
  }
  uVar2 = FUN_beb08eb0(iVar1);
  *param_3 = uVar2;
  uVar2 = FUN_beb08eb0(iVar3);
  param_3[1] = uVar2;
  param_3[2] = param_1;
  uVar2 = FUN_beb08eb0(param_1);
  param_3[3] = uVar2;
  param_3[4] = param_2;
  if (-1 < param_2) {
    uVar2 = FUN_beb08eb0(-param_2);
    param_3[5] = uVar2;
    uVar2 = FUN_beb08eb0(0);
    param_3[6] = uVar2;
    return;
  }
  uVar2 = FUN_beb08eb0(0);
  param_3[5] = uVar2;
  uVar2 = FUN_beb08eb0(param_2);
  param_3[6] = uVar2;
  return;
}



/* ==== FUN_beaf54a0 @ beaf54a0 ==== 
 * signature: undefined4 __stdcall FUN_beaf54a0(int * param_1, char * param_2, int * param_3)
 * body: beaf54a0-beaf5683
 */

undefined4 FUN_beaf54a0(int *param_1,char *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 uVar6;
  bool bVar7;
  
  if ((param_1 == (int *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0x80070057;
  }
  if ((param_1[1] == 0) || (param_1[2] == 0)) {
    return 0x80070057;
  }
  if (param_2 == (char *)0x0) {
    return 0x80070057;
  }
  uVar6 = param_3 == (int *)0x0;
  if ((bool)uVar6) {
    return 0x80070057;
  }
  FUN_beafaa20();
  iVar2 = 0x10;
  *param_3 = 0;
  pcVar3 = param_2;
  pcVar5 = &DAT_beb0c270;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    uVar6 = *pcVar3 == *pcVar5;
    pcVar3 = pcVar3 + 1;
    pcVar5 = pcVar5 + 1;
  } while ((bool)uVar6);
  if (!(bool)uVar6) {
    iVar2 = 0x10;
    pcVar3 = param_2;
    pcVar5 = "";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      uVar6 = *pcVar3 == *pcVar5;
      pcVar3 = pcVar3 + 1;
      pcVar5 = pcVar5 + 1;
    } while ((bool)uVar6);
    if (!(bool)uVar6) {
      iVar2 = 0x10;
      pcVar3 = param_2;
      pcVar5 = &DAT_beb0c280;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        uVar6 = *pcVar3 == *pcVar5;
        pcVar3 = pcVar3 + 1;
        pcVar5 = pcVar5 + 1;
      } while ((bool)uVar6);
      if ((bool)uVar6) {
        if (((param_1[0x6a] & 1U) != 0) && ((param_1[0x6a] & 0x10U) != 0)) {
          iVar2 = param_1[0xe];
          *param_3 = (int)(param_1 + 0xe);
          (**(code **)(iVar2 + 4))(param_1 + 0xe);
          FUN_beafaa40();
          return 0;
        }
      }
      else {
        iVar2 = 0x10;
        pcVar3 = param_2;
        pcVar5 = &DAT_beb0c290;
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          uVar6 = *pcVar3 == *pcVar5;
          pcVar3 = pcVar3 + 1;
          pcVar5 = pcVar5 + 1;
        } while ((bool)uVar6);
        if (!(bool)uVar6) {
          iVar2 = 0x10;
          pcVar3 = param_2;
          pcVar5 = &DAT_beb0c2c0;
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            uVar6 = *pcVar3 == *pcVar5;
            pcVar3 = pcVar3 + 1;
            pcVar5 = pcVar5 + 1;
          } while ((bool)uVar6);
          if ((bool)uVar6) {
            if ((param_1[0x6a] & 0x100U) == 0) {
              uVar4 = 0x80004002;
            }
            else {
              piVar1 = param_1 + 3;
              if (param_1[3] == 0) {
                *piVar1 = (int)&PTR_FUN_beb0c190;
                param_1[4] = (int)param_1;
              }
              uVar4 = 0;
              *param_3 = (int)piVar1;
              (**(code **)(*piVar1 + 4))(piVar1);
            }
            FUN_beafaa40();
            return uVar4;
          }
          iVar2 = 0x10;
          bVar7 = false;
          pcVar3 = &DAT_beb0c2d0;
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar7 = *param_2 == *pcVar3;
            param_2 = param_2 + 1;
            pcVar3 = pcVar3 + 1;
          } while (bVar7);
          if (bVar7) {
            piVar1 = (int *)param_1[6];
            uVar4 = 0x80004002;
            if (piVar1 != (int *)0x0) {
              uVar4 = 0;
              *param_3 = (int)piVar1;
              (**(code **)(*piVar1 + 4))(piVar1);
            }
            FUN_beafaa40();
            return uVar4;
          }
          FUN_beafaa40();
          return 0x80004002;
        }
        if (((param_1[0x6a] & 1U) == 0) && ((param_1[0x6a] & 0x10U) != 0)) {
          iVar2 = param_1[0x3d];
          *param_3 = (int)(param_1 + 0x3d);
          (**(code **)(iVar2 + 4))(param_1 + 0x3d);
          FUN_beafaa40();
          return 0;
        }
      }
      FUN_beafaa40();
      return 0x80004005;
    }
  }
  iVar2 = *param_1;
  *param_3 = (int)param_1;
  (**(code **)(iVar2 + 4))(param_1);
  FUN_beafaa40();
  return 0;
}



/* ==== FUN_beaf5690 @ beaf5690 ==== 
 * signature: undefined4 __stdcall FUN_beaf5690(undefined4 * param_1)
 * body: beaf5690-beaf5706
 */

undefined4 FUN_beaf5690(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (undefined4 *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0;
  }
  iVar2 = param_1[1];
  if ((iVar2 != 0) && (param_1[2] != 0)) {
    if (param_1[9] == -0x4150fffe) {
      return 0;
    }
    FUN_beafaa20();
    iVar1 = param_1[2];
    *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + 1;
    param_1[2] = iVar1 + 1;
    iVar2 = FUN_beb06860(iVar2);
    if (iVar2 != 0) {
      FUN_beafaa40();
      return 0;
    }
    FUN_beafaa40();
    return param_1[2];
  }
  return 0;
}



/* ==== FUN_beaf5710 @ beaf5710 ==== 
 * signature: undefined4 __stdcall FUN_beaf5710(undefined4 * param_1)
 * body: beaf5710-beaf5a43
 */

undefined4 FUN_beaf5710(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  
  if ((param_1 == (undefined4 *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0;
  }
  puVar1 = (undefined4 *)param_1[1];
  iVar2 = puVar1[7];
  if ((puVar1 == (undefined4 *)0x0) || (param_1[2] == 0)) {
    return 0;
  }
  if (param_1[9] == -0x4150fffe) {
    return 0;
  }
  FUN_beafaa20();
  uVar3 = param_1[0x6a];
  if (param_1[2] == 1) {
    FUN_beaf75b0((int)param_1);
  }
  puVar1[9] = puVar1[9] + -1;
  iVar7 = param_1[2];
  param_1[2] = iVar7 + -1;
  if ((iVar7 + -1 == 0) && (param_1[9] == -0x4150fffd)) {
    FUN_beb08f40((LPVOID)puVar1[10]);
    puVar1[10] = 0;
  }
  else {
    uVar8 = FUN_beb068d0((int)puVar1);
    if (uVar8 != 0) {
      FUN_beafaa40();
      return 0;
    }
  }
  iVar7 = FUN_beb06820((int)puVar1);
  if (iVar7 == 0) {
    FUN_beb06a80((int)puVar1);
  }
  if (param_1[2] != 0) {
    FUN_beafaa40();
    return param_1[2];
  }
  iVar7 = param_1[10];
  if (iVar7 != 0) {
    if ((param_1[0x6a] & 0x4000) != 0) {
      if ((param_1[0x6a] & 1) == 0) {
        *(int *)(iVar7 + 0x34) = *(int *)(iVar7 + 0x34) + -1;
      }
      else {
        *(int *)(iVar7 + 0x38) = *(int *)(iVar7 + 0x38) + -1;
      }
    }
    puVar5 = *(undefined4 **)(iVar7 + 0x14);
    if (param_1 == *(undefined4 **)(iVar7 + 0x14)) {
      *(undefined4 *)(iVar7 + 0x14) = param_1[7];
    }
    else {
      do {
        puVar6 = puVar5;
        if (puVar6 == (undefined4 *)0x0) goto LAB_beaf583b;
        puVar5 = (undefined4 *)puVar6[7];
      } while (param_1 != (undefined4 *)puVar6[7]);
      uVar4 = param_1[7];
      param_1[7] = 0;
      puVar6[7] = uVar4;
    }
  }
LAB_beaf583b:
  if (param_1[8] != 0) {
    FUN_beb059a0();
  }
  if ((((param_1[0x6a] & 0x10) != 0) && ((param_1[0x6a] & 1) != 0)) &&
     ((*(uint *)(param_1[1] + 0x20) & 0x2000) != 0)) {
    FUN_beaf7f80();
  }
  FUN_beaf8130(param_1 + 6);
  FUN_beb08f40(param_1);
  if (puVar1[9] != 0) {
    FUN_beafaa40();
    return 0;
  }
  if (*(undefined4 **)(iVar2 + 0x40) == puVar1) {
    *(undefined4 *)(iVar2 + 0x40) = 0;
    *(undefined4 *)(iVar2 + 0x38) = 0;
    FUN_beaf1220(*(int **)(iVar2 + 0x1de));
    FUN_beaf10b0(*(int **)(iVar2 + 0x1e2));
    *(undefined4 *)(iVar2 + 0x1de) = 0;
    FUN_beaf1040(*(int **)(iVar2 + 0x1e2));
    FUN_beaf1020(*(LPVOID *)(iVar2 + 0x1e2));
    *(undefined4 *)(iVar2 + 0x1e2) = 0;
  }
  else if ((puVar1[8] & 4) == 0) {
    FUN_beaf2290((LPVOID)puVar1[0x13]);
    puVar1[0x13] = 0;
  }
  puVar5 = *(undefined4 **)(iVar2 + 0x3c);
  if (puVar1 == *(undefined4 **)(iVar2 + 0x3c)) {
    *(undefined4 *)(iVar2 + 0x3c) = puVar1[6];
  }
  else {
    do {
      puVar6 = puVar5;
      if (puVar6 == (undefined4 *)0x0) goto LAB_beaf5964;
      puVar5 = (undefined4 *)puVar6[6];
    } while (puVar1 != (undefined4 *)puVar6[6]);
    puVar6[6] = puVar1[6];
  }
LAB_beaf5964:
  if ((puVar1[8] & 4) != 0) {
    FUN_beb05d10();
    puVar1[0xf] = 0;
  }
  puVar5 = (undefined4 *)*puVar1;
  if (puVar1 == puVar5) {
    if ((puVar1[8] & 4) == 0) {
      if ((LPVOID)puVar1[2] != (LPVOID)0x0) {
        FUN_beb08f40((LPVOID)puVar1[2]);
      }
    }
    else {
      if (puVar1[0x10] != 0) {
        VidMemFree(*(undefined4 *)(puVar1[7] + 0x24),puVar1[0x10]);
      }
      if (((*(uint *)(puVar1[7] + 0x1c) & 4) != 0) && ((uVar3 & 1) == 0)) {
        FUN_beb08f40((LPVOID)puVar1[2]);
      }
    }
  }
  else {
    puVar6 = (undefined4 *)puVar1[1];
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar5[1] = puVar6;
    *puVar6 = puVar5;
  }
  FUN_beb08f40((LPVOID)puVar1[0x11]);
  FUN_beb08f40((LPVOID)puVar1[0x12]);
  FUN_beb08f40((LPVOID)puVar1[4]);
  puVar1[0x1a] = 0xdeaddead;
  FUN_beb08f40(puVar1);
  FUN_beafaa40();
  return 0;
}



/* ==== FUN_beaf5a50 @ beaf5a50 ==== 
 * signature: undefined4 __stdcall FUN_beaf5a50(undefined4 * param_1, int * param_2)
 * body: beaf5a50-beaf5ad1
 */

undefined4 FUN_beaf5a50(undefined4 *param_1,int *param_2)

{
  int iVar1;
  
  if ((param_1 == (undefined4 *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0x80070057;
  }
  iVar1 = param_1[1];
  if ((iVar1 != 0) && (param_1[2] != 0)) {
    if ((param_2 != (int *)0x0) && (*param_2 == 0x14)) {
      FUN_beafaa20();
      iVar1 = *(int *)(iVar1 + 0xc);
      param_2[1] = param_1[0x6a];
      param_2[2] = iVar1;
      param_2[3] = 0;
      param_2[4] = 0;
      FUN_beafaa40();
      return 0;
    }
    return 0x80070057;
  }
  return 0x80070057;
}



/* ==== FUN_beaf5ae0 @ beaf5ae0 ==== 
 * signature: int __stdcall FUN_beaf5ae0(undefined4 * param_1, uint * param_2, uint * param_3)
 * body: beaf5ae0-beaf5dd2
 */

int FUN_beaf5ae0(undefined4 *param_1,uint *param_2,uint *param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint local_10;
  uint local_c;
  int local_8;
  int local_4;
  
  if ((param_1 == (undefined4 *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return -0x7ff8ffa9;
  }
  iVar2 = param_1[1];
  iVar3 = *(int *)(iVar2 + 0x1c);
  if ((iVar2 != 0) && (param_1[2] != 0)) {
    if (param_2 == (uint *)0x0) {
      if (param_3 == (uint *)0x0) {
        return -0x7ff8ffa9;
      }
    }
    else {
      *param_2 = 0;
    }
    if (param_3 != (uint *)0x0) {
      *param_3 = 0;
    }
    local_8 = 0;
    FUN_beafaa20();
    if ((*(undefined4 **)(iVar3 + 0x38) != param_1) &&
       ((param_1[0xc] == 0 || (4 < (uint)param_1[0xc])))) {
      local_8 = -0x7787ffba;
    }
    uVar4 = param_1[0x6a] & 1;
    if ((uVar4 != 0) && ((uint)param_1[0xc] < 4)) {
      local_8 = -0x7787ffba;
    }
    if (local_8 != 0) {
      FUN_beafaa40();
      return local_8;
    }
    if ((*(int *)(iVar2 + 0x10) == 0) ||
       (uVar1 = *(ushort *)(*(int *)(iVar2 + 0x10) + 0xc), uVar1 == 0)) {
      uVar5 = 4;
    }
    else {
      uVar5 = (uint)uVar1;
    }
    if ((uVar4 == 0) || ((param_1[0xd] & 2) == 0)) {
      local_4 = 1;
      if (((param_1[0xd] & 2) == 0) || ((*(uint *)(iVar2 + 0x20) & 0x80) == 0)) {
        if ((*(uint *)(iVar2 + 0x20) & 4) == 0) {
          uVar4 = *(uint *)(iVar3 + 8) & 0x10;
          if ((uVar4 == 0) || (*(int *)(iVar3 + 0x40) != iVar2)) {
            if ((uVar4 == 0) || ((param_1[0x6a] & 0x10000) != 0)) {
              FUN_beaf2410(*(void **)(iVar2 + 0x4c),(int *)&local_c,(int *)&local_10,(int *)0x0);
            }
            else {
              FUN_beaf23f0(*(void **)(iVar2 + 0x4c),(int *)&local_c,(int *)&local_10);
            }
          }
          else {
            local_c = *(int *)(iVar3 + 0x15c) * *(int *)(iVar3 + 0x150);
            local_8 = 0;
            local_4 = 0;
            local_10 = *(int *)(iVar3 + 0x15c) * (*(int *)(iVar3 + 0x150) + 3U & 7);
          }
        }
        else {
          iVar3 = FUN_beb05f40();
          if (iVar3 == 0) {
            if (*(uint *)(iVar2 + 0xc) <= local_c) {
              FUN_beb01140(iVar2);
              FUN_beb01100(iVar2,0);
              local_c = 0;
              local_10 = 0;
            }
            if ((*(uint *)(iVar2 + 0x20) & 1) == 0) {
              local_10 = local_10 +
                         ((uint)((*(int *)(iVar2 + 0x14) * 5 + 0xfa) * 2) / 1000) *
                         (uint)*(ushort *)(*(int *)(iVar2 + 0x10) + 0xc);
              if (*(uint *)(iVar2 + 0xc) <= local_10) {
                local_10 = local_10 - *(uint *)(iVar2 + 0xc);
              }
            }
          }
          else {
            local_4 = 0;
            local_8 = iVar3;
          }
        }
      }
      else {
        local_c = *(uint *)(iVar2 + 0x54);
        local_10 = *(uint *)(iVar2 + 0x54);
      }
      if ((local_4 != 0) && (1 < uVar5)) {
        local_10 = (uVar5 - 1) + local_10;
        local_c = (uVar5 - 1) + local_c;
        local_c = local_c - local_c % uVar5;
        local_10 = local_10 - local_10 % uVar5;
      }
    }
    else {
      local_c = 0;
      local_10 = 0;
    }
    FUN_beafaa40();
    if (param_2 != (uint *)0x0) {
      *param_2 = local_c;
    }
    if (param_3 != (uint *)0x0) {
      *param_3 = local_10;
    }
    return local_8;
  }
  return -0x7ff8ffa9;
}



/* ==== FUN_beaf5de0 @ beaf5de0 ==== 
 * signature: undefined4 __stdcall FUN_beaf5de0(undefined4 * param_1, int param_2, uint param_3, int * param_4)
 * body: beaf5de0-beaf5f2c
 */

undefined4 FUN_beaf5de0(undefined4 *param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  short *psVar4;
  
  if ((param_1 == (undefined4 *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0x80070057;
  }
  iVar1 = param_1[1];
  iVar2 = *(int *)(iVar1 + 0x1c);
  if ((iVar1 == 0) || (param_1[2] == 0)) {
    return 0x80070057;
  }
  if ((param_2 == 0) && (param_4 == (int *)0x0)) {
    return 0x80070057;
  }
  FUN_beafaa20();
  psVar4 = *(short **)(iVar1 + 0x10);
  if (((param_1[0xd] & 2) == 0) || ((*(uint *)(iVar1 + 0x20) & 0x1000) == 0)) {
    if (((param_1[0x6a] & 1) != 0) &&
       (psVar4 = *(short **)(param_1[10] + 0x28), psVar4 == (short *)0x0)) {
      psVar4 = (short *)(iVar2 + 0x1cc);
    }
  }
  else {
    psVar4 = *(short **)(iVar1 + 100);
  }
  if (param_4 != (int *)0x0) {
    if (*psVar4 == 1) {
      *param_4 = 0x10;
    }
    else {
      *param_4 = (ushort)psVar4[8] + 0x12;
    }
  }
  if (param_2 == 0) {
    FUN_beafaa40();
    return 0;
  }
  uVar3 = 0x10;
  if (*psVar4 != 1) {
    uVar3 = (ushort)psVar4[8] + 0x12;
  }
  if (param_3 < uVar3) {
    FUN_beafaa40();
    return 0x80070057;
  }
  if ((param_2 == 0) && (uVar3 != 0)) {
    FUN_beafaa40();
    return 0x80070057;
  }
  RtlMoveMemory(param_2,psVar4,uVar3);
  FUN_beafaa40();
  return 0;
}



/* ==== FUN_beaf5f30 @ beaf5f30 ==== 
 * signature: undefined4 __stdcall FUN_beaf5f30(undefined4 * param_1, int * param_2)
 * body: beaf5f30-beaf60aa
 */

undefined4 FUN_beaf5f30(undefined4 *param_1,int *param_2)

{
  int iVar1;
  MMRESULT MVar2;
  uint uVar3;
  uint uVar4;
  uint local_3c;
  HWAVEOUT local_38;
  tagWAVEOUTCAPSA local_34;
  
  if ((param_1 == (undefined4 *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0x80070057;
  }
  iVar1 = param_1[1];
  if ((iVar1 == 0) || (param_1[2] == 0)) {
    return 0x80070057;
  }
  if (param_2 == (int *)0x0) {
    return 0x80070057;
  }
  FUN_beafaa20();
  if ((param_1[0x6a] & 0x80) == 0) {
    FUN_beafaa40();
    return 0x8878001e;
  }
  if ((param_1[0xc] == 0) || (4 < (uint)param_1[0xc])) {
    FUN_beafaa40();
    return 0x88780046;
  }
  if (((param_1[0xd] & 2) == 0) || ((*(uint *)(iVar1 + 0x20) & 0x100) == 0)) {
    if ((param_1[0x6a] & 1) != 0) {
      iVar1 = FUN_beaface0();
      if (iVar1 == 0) {
        MVar2 = waveOutGetDevCapsA((UINT_PTR)local_38,&local_34,0x34);
        if ((MVar2 == 0) && ((local_34.dwSupport & 4) != 0)) {
          MVar2 = waveOutGetVolume(local_38,&local_3c);
          if (MVar2 == 0) {
            if ((local_34.dwSupport & 8) == 0) {
              local_3c = local_3c & 0xffff;
            }
            else {
              uVar3 = local_3c >> 0x10;
              uVar4 = local_3c & 0xffff;
              local_3c = uVar3;
              if (uVar3 <= uVar4) {
                local_3c = uVar4;
              }
            }
            iVar1 = FUN_beb08ef0(local_3c);
            goto LAB_beaf6066;
          }
        }
      }
      *param_2 = 0;
      goto LAB_beaf6068;
    }
    iVar1 = *(int *)(iVar1 + 0x30);
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x58);
  }
LAB_beaf6066:
  *param_2 = iVar1;
LAB_beaf6068:
  FUN_beafaa40();
  return 0;
}



/* ==== FUN_beaf60b0 @ beaf60b0 ==== 
 * signature: undefined4 __stdcall FUN_beaf60b0(undefined4 * param_1, int * param_2)
 * body: beaf60b0-beaf624d
 */

undefined4 FUN_beaf60b0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  MMRESULT MVar2;
  uint uVar3;
  uint uVar4;
  HWAVEOUT local_3c;
  uint local_38;
  tagWAVEOUTCAPSA local_34;
  
  if ((param_1 == (undefined4 *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0x80070057;
  }
  iVar1 = param_1[1];
  if ((iVar1 == 0) || (param_1[2] == 0)) {
    return 0x80070057;
  }
  if (param_2 == (int *)0x0) {
    return 0x80070057;
  }
  FUN_beafaa20();
  if ((param_1[0xc] == 0) || (4 < (uint)param_1[0xc])) {
    FUN_beafaa40();
    return 0x88780046;
  }
  if ((param_1[0x6a] & 0x40) == 0) {
    FUN_beafaa40();
    return 0x8878001e;
  }
  if (((param_1[0xd] & 2) == 0) || ((*(uint *)(iVar1 + 0x20) & 0x200) == 0)) {
    if ((param_1[0x6a] & 1) != 0) {
      iVar1 = FUN_beaface0();
      if (iVar1 == 0) {
        MVar2 = waveOutGetDevCapsA((UINT_PTR)local_3c,&local_34,0x34);
        if ((MVar2 == 0) && ((local_34.dwSupport & 4) != 0)) {
          MVar2 = waveOutGetVolume(local_3c,&local_38);
          if (MVar2 == 0) {
            if ((local_34.dwSupport & 8) == 0) {
              *param_2 = 0;
              goto LAB_beaf620b;
            }
            uVar4 = local_38 >> 0x10;
            uVar3 = local_38 & 0xffff;
            if (uVar3 < uVar4) {
              iVar1 = FUN_beb08ef0((local_38 << 0x10) / uVar4);
              iVar1 = -iVar1;
            }
            else {
              if (uVar3 <= uVar4) {
                *param_2 = 0;
                goto LAB_beaf620b;
              }
              iVar1 = FUN_beb08ef0((uVar4 << 0x10) / uVar3);
            }
            goto LAB_beaf6209;
          }
        }
      }
      *param_2 = 0;
      goto LAB_beaf620b;
    }
    iVar1 = *(int *)(iVar1 + 0x34);
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x5c);
  }
LAB_beaf6209:
  *param_2 = iVar1;
LAB_beaf620b:
  FUN_beafaa40();
  return 0;
}



/* ==== FUN_beaf6250 @ beaf6250 ==== 
 * signature: undefined4 __stdcall FUN_beaf6250(undefined4 * param_1, undefined4 * param_2)
 * body: beaf6250-beaf6305
 */

undefined4 FUN_beaf6250(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 == (undefined4 *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0x80070057;
  }
  iVar1 = param_1[1];
  if ((iVar1 != 0) && (param_1[2] != 0)) {
    if (param_2 == (undefined4 *)0x0) {
      return 0x80070057;
    }
    FUN_beafaa20();
    if ((param_1[0xc] != 0) && ((uint)param_1[0xc] < 5)) {
      if ((param_1[0x6a] & 0x20) == 0) {
        FUN_beafaa40();
        return 0x8878001e;
      }
      if (((param_1[0xd] & 2) == 0) || ((*(uint *)(iVar1 + 0x20) & 0x400) == 0)) {
        uVar2 = *(undefined4 *)(iVar1 + 0x14);
      }
      else {
        uVar2 = *(undefined4 *)(iVar1 + 0x60);
      }
      *param_2 = uVar2;
      FUN_beafaa40();
      return 0;
    }
    FUN_beafaa40();
    return 0x88780046;
  }
  return 0x80070057;
}



/* ==== FUN_beaf6310 @ beaf6310 ==== 
 * signature: undefined4 __stdcall FUN_beaf6310(int * param_1, uint * param_2)
 * body: beaf6310-beaf6416
 */

undefined4 FUN_beaf6310(int *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if ((param_1 == (int *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0x80070057;
  }
  iVar1 = param_1[1];
  if ((iVar1 == 0) || (param_1[2] == 0)) {
    return 0x80070057;
  }
  if (param_2 == (uint *)0x0) {
    return 0x80070057;
  }
  FUN_beafaa20();
  uVar2 = param_1[0x6a];
  *param_2 = 0;
  if ((uVar2 & 1) == 0) {
    if ((*(uint *)(iVar1 + 0x20) & 4) == 0) {
      iVar3 = FUN_beaf2430(*(int *)(iVar1 + 0x4c));
      if (iVar3 == 0) goto LAB_beaf63cc;
    }
    else {
      (**(code **)(*param_1 + 0x10))(param_1,local_8,local_4);
      if ((*(uint *)(iVar1 + 0x20) & 1) != 0) goto LAB_beaf63cc;
    }
    *param_2 = *param_2 | 1;
  }
  else if ((uint)param_1[0xc] < 4) {
    if ((param_1[0xd] & 1U) != 0) {
      *param_2 = 1;
    }
  }
  else if ((*(uint *)(iVar1 + 0x20) & 1) == 0) {
    *param_2 = 1;
  }
LAB_beaf63cc:
  if (((*(uint *)(iVar1 + 0x20) & 0x20) != 0) && ((*param_2 & 1) != 0)) {
    *param_2 = *param_2 | 4;
  }
  if ((param_1[0xd] & 2U) != 0) {
    *param_2 = *param_2 | 2;
  }
  FUN_beafaa40();
  return 0;
}



/* ==== FUN_beaf6420 @ beaf6420 ==== 
 * signature: undefined4 __stdcall FUN_beaf6420(undefined4 * param_1, int param_2, int * param_3)
 * body: beaf6420-beaf6492
 */

undefined4 FUN_beaf6420(undefined4 *param_1,int param_2,int *param_3)

{
  if ((param_1 == (undefined4 *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0x80070057;
  }
  if ((param_1[1] == 0) || (param_1[2] == 0)) {
    return 0x80070057;
  }
  if ((*(int *)(param_2 + 4) == 0) || (*(int *)(param_2 + 0xc) == 0)) {
    return 0x80070057;
  }
  if ((param_3 != (int *)0x0) && (*param_3 == 0x14)) {
    FUN_beafaa20();
    FUN_beafaa40();
    return 0x88780082;
  }
  return 0x80070057;
}



/* ==== FUN_beaf64a0 @ beaf64a0 ==== 
 * signature: int __cdecl FUN_beaf64a0(int param_1, int param_2, int param_3)
 * body: beaf64a0-beaf6589
 */

int __cdecl FUN_beaf64a0(int param_1,int param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar3 = FUN_beb05d60();
  if (iVar3 == 0) {
    bVar2 = (uint)(param_2 + param_3) <= *(uint *)(iVar1 + 0xc);
    iVar4 = param_3;
    if (!bVar2) {
      iVar4 = *(int *)(iVar1 + 0xc) - param_2;
    }
    if (bVar2) {
      iVar5 = 0;
    }
    else {
      iVar5 = (param_2 - *(int *)(iVar1 + 0xc)) + param_3;
    }
    if ((((*(int *)(iVar1 + 8) + param_2 != 0) || (iVar4 != 0)) ||
        ((bVar2 - 1 & *(uint *)(iVar1 + 8)) != 0)) || (iVar5 != 0)) {
      FUN_beb05db0();
      iVar3 = -0x7fffbffb;
    }
  }
  return iVar3;
}



/* ==== FUN_beaf6590 @ beaf6590 ==== 
 * signature: int __stdcall FUN_beaf6590(int * param_1, uint param_2, uint param_3, int * param_4, DWORD * param_5, int * param_6, DWORD * param_7, uint param_8)
 * body: beaf6590-beaf6a00
 */

int FUN_beaf6590(int *param_1,uint param_2,uint param_3,int *param_4,DWORD *param_5,int *param_6,
                DWORD *param_7,uint param_8)

{
  ushort uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint local_28;
  int local_20;
  DWORD local_18;
  int local_10;
  int local_8;
  undefined1 local_4 [4];
  
  if ((param_1 == (int *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return -0x7ff8ffa9;
  }
  iVar2 = param_1[1];
  iVar5 = *(int *)(iVar2 + 0x1c);
  if ((iVar2 == 0) || (param_1[2] == 0)) {
    return -0x7ff8ffa9;
  }
  if ((param_1[0xd] & 2U) != 0) {
    return -0x7787ff6a;
  }
  if ((param_8 & 0xfffffffc) != 0) {
    return -0x7ff8ffa9;
  }
  if (((param_8 & 2) == 0) && ((param_3 == 0 || (*(uint *)(iVar2 + 0xc) < param_3)))) {
    return -0x7ff8ffa9;
  }
  if (((param_8 & 1) == 0) && (*(uint *)(iVar2 + 0xc) <= param_2)) {
    return -0x7ff8ffa9;
  }
  if (param_4 == (int *)0x0) {
    return -0x7ff8ffa9;
  }
  if (param_5 == (DWORD *)0x0) {
    return -0x7ff8ffa9;
  }
  local_10 = 0;
  local_18 = 0;
  *param_4 = 0;
  *param_5 = 0;
  if ((param_6 != (int *)0x0) && (param_7 != (DWORD *)0x0)) {
    *param_6 = 0;
    *param_7 = 0;
  }
  FUN_beafaa20();
  if ((*(int **)(iVar5 + 0x38) != param_1) && ((param_1[0xc] == 0 || (4 < (uint)param_1[0xc])))) {
    FUN_beafaa40();
    return -0x7787ffba;
  }
  if (((param_1[0x6a] & 1U) != 0) && ((uint)param_1[0xc] < 4)) {
    FUN_beafaa40();
    return -0x7787ffba;
  }
  if ((*(int *)(iVar2 + 0x10) == 0) ||
     (uVar1 = *(ushort *)(*(int *)(iVar2 + 0x10) + 0xc), uVar1 == 0)) {
    uVar6 = 4;
  }
  else {
    uVar6 = (uint)uVar1;
  }
  if ((param_8 & 1) != 0) {
    iVar4 = (**(code **)(*param_1 + 0x10))(param_1,local_4,&local_8);
    if (iVar4 != 0) {
      FUN_beafaa40();
      return iVar4;
    }
    if (((*(uint *)(iVar5 + 8) & 0x10) != 0) && (*(int *)(iVar5 + 0x40) == iVar2)) {
      FUN_beafaa40();
      return -0x7787ffce;
    }
    param_2 = local_8 + uVar6;
  }
  if ((param_8 & 2) != 0) {
    param_3 = *(uint *)(param_1[1] + 0xc);
  }
  if (1 < uVar6) {
    param_2 = param_2 - param_2 % uVar6;
  }
  iVar4 = (*(int *)(iVar2 + 0xc) - param_3) - param_2;
  if ((param_6 == (int *)0x0) || (param_7 == (DWORD *)0x0)) {
    local_20 = param_1[8];
    if (local_20 == 0) {
      local_20 = *(int *)(iVar2 + 8);
    }
    local_20 = local_20 + param_2;
    if (iVar4 < 0) {
      local_28 = *(int *)(iVar2 + 0xc) - param_2;
    }
    else {
      local_28 = param_3;
    }
  }
  else {
    local_20 = param_1[8];
    if (local_20 == 0) {
      local_20 = *(int *)(iVar2 + 8);
    }
    local_20 = local_20 + param_2;
    if (iVar4 < 0) {
      local_28 = *(int *)(iVar2 + 0xc) - param_2;
      local_10 = param_1[8];
      if (local_10 == 0) {
        local_10 = *(int *)(iVar2 + 8);
      }
      local_18 = param_3 - local_28;
    }
    else {
      local_28 = param_3;
    }
  }
  iVar4 = FUN_beb06950(iVar2,param_2,local_28);
  if (iVar4 != 0) {
    FUN_beafaa40();
    return -0x7787ffce;
  }
  if (local_18 != 0) {
    iVar4 = FUN_beb06950(iVar2,0,local_18);
    if (iVar4 != 0) {
      FUN_beb069e0(iVar2,param_2);
      FUN_beafaa40();
      return -0x7787ffce;
    }
  }
  iVar4 = param_1[0xb];
  bVar3 = false;
  param_1[0xb] = iVar4 + 1;
  if ((param_1[8] != 0) && (iVar4 + 1 == 1)) {
    iVar4 = FUN_beb05890();
    if (iVar4 == 0) {
      param_1[0xb] = param_1[0xb] + -1;
      FUN_beb069e0(iVar2,param_2);
      FUN_beb069e0(iVar2,0);
      FUN_beafaa40();
      return -0x7ff8fff2;
    }
    bVar3 = true;
  }
  if (((*(uint *)(iVar2 + 0x20) & 4) != 0) &&
     (((uVar6 = param_1[0x6a] & 1, uVar6 != 0 && ((*(uint *)(iVar5 + 0x1c) & 8) == 0)) ||
      ((uVar6 == 0 && ((*(uint *)(iVar5 + 0x1c) & 0x10) == 0)))))) {
    if (uVar6 == 0) {
      iVar5 = FUN_beb05d60();
    }
    else {
      iVar5 = FUN_beaf64a0((int)param_1,param_2,param_3);
    }
    if (iVar5 != 0) {
      if (bVar3) {
        FUN_beb05940();
      }
      param_1[0xb] = param_1[0xb] + -1;
      FUN_beb069e0(iVar2,param_2);
      FUN_beb069e0(iVar2,0);
      FUN_beafaa40();
      return iVar5;
    }
  }
  *param_4 = local_20;
  *param_5 = local_28;
  if ((param_6 != (int *)0x0) && (param_7 != (DWORD *)0x0)) {
    *param_6 = local_10;
    *param_7 = local_18;
  }
  FUN_beafaa40();
  return 0;
}



/* ==== FUN_beaf6a10 @ beaf6a10 ==== 
 * signature: undefined4 __stdcall FUN_beaf6a10(int * param_1, int param_2, int param_3, uint param_4)
 * body: beaf6a10-beaf6c4a
 */

undefined4 FUN_beaf6a10(int *param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined3 extraout_var;
  uint uVar4;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if ((param_1 == (int *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0x80070057;
  }
  iVar1 = param_1[1];
  iVar2 = *(int *)(iVar1 + 0x1c);
  if ((iVar1 == 0) || (param_1[2] == 0)) {
    return 0x80070057;
  }
  if ((param_4 & 0xfffffffe) != 0) {
    return 0x80070057;
  }
  if ((param_2 != 0) || (param_3 != 0)) {
    return 0x80070057;
  }
  if ((param_1[0xd] & 2U) != 0) {
    return 0x88780096;
  }
  FUN_beafaa20();
  uVar4 = param_1[0xc];
  if ((uVar4 != 0) && (uVar4 < 5)) {
    if ((uVar4 == 4) && ((param_1[0x6a] & 1U) == 0)) {
      FUN_beafaa40();
      return 0x88780032;
    }
    if (((param_1[0x6a] & 1U) != 0) && ((param_4 & 1) == 0)) {
      FUN_beafaa40();
      return 0x80070057;
    }
    if ((param_1[0x6a] & 1U) == 0) {
      uVar4 = *(uint *)(iVar1 + 0x20);
      if ((uVar4 & 4) == 0) {
        if ((param_4 & 1) == 0) {
          uVar4 = uVar4 & 0xffffffdf;
        }
        else {
          uVar4 = uVar4 | 0x20;
        }
        *(uint *)(iVar1 + 0x20) = uVar4;
        *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) & 0xfffffffe;
        FUN_beaf22d0(*(void **)(iVar1 + 0x4c),(uint)((param_4 & 1) != 0));
      }
      else {
        if ((uVar4 & 1) == 0) {
          (**(code **)(*param_1 + 0x10))(param_1,local_8,local_4);
        }
        uVar4 = *(uint *)(iVar1 + 0x20);
        if ((param_4 & 1) == 0) {
          bVar3 = (uVar4 & 0x20) == 0;
          uVar4 = uVar4 & 0xffffffdf;
        }
        else {
          bVar3 = (uVar4 & 0x20) != 0;
          uVar4 = uVar4 | 0x20;
        }
        *(uint *)(iVar1 + 0x20) = uVar4;
        if ((!bVar3) || ((*(uint *)(iVar1 + 0x20) & 1) != 0)) {
          *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) & 0xfffffffe;
          FUN_beb05f90();
        }
      }
      if ((param_1[0x6a] & 0x10U) != 0) {
        FUN_beb02aa0((int)(param_1 + 0x3d));
      }
      FUN_beafaa40();
      return 0;
    }
    if (uVar4 < 4) {
      param_1[0xd] = param_1[0xd] | 1;
      bVar3 = FUN_beb08630(*(int *)(param_1[10] + 0x1c));
      if (CONCAT31(extraout_var,bVar3) != 0) {
        FUN_beaf1230(*(int **)(iVar2 + 0x1de));
      }
    }
    else {
      FUN_beb01180(param_1[1]);
    }
    FUN_beafaa40();
    return 0;
  }
  FUN_beafaa40();
  return 0x88780046;
}



/* ==== FUN_beaf6c50 @ beaf6c50 ==== 
 * signature: undefined4 __stdcall FUN_beaf6c50(int * param_1, uint param_2)
 * body: beaf6c50-beaf6d62
 */

undefined4 FUN_beaf6c50(int *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if ((param_1 == (int *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0x80070057;
  }
  iVar1 = param_1[1];
  if ((iVar1 == 0) || (param_1[2] == 0)) {
    return 0x80070057;
  }
  if ((param_1[0x6a] & 1U) != 0) {
    return 0x88780032;
  }
  if ((*(uint *)(iVar1 + 0x20) & 4) != 0) {
    (*(code *)((int *)*param_1)[4])(param_1,local_8,local_4);
  }
  uVar3 = (uint)*(ushort *)(*(int *)(iVar1 + 0x10) + 0xc);
  uVar3 = uVar3 * (param_2 / uVar3);
  FUN_beafaa20();
  if ((param_1[0xc] == 0) || (4 < (uint)param_1[0xc])) {
    FUN_beafaa40();
    return 0x88780046;
  }
  if (*(uint *)(iVar1 + 0xc) <= uVar3) {
    FUN_beafaa40();
    return 0x80070057;
  }
  if ((param_1[0xd] & 2U) != 0) {
    *(uint *)(iVar1 + 0x54) = uVar3;
    *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x80;
    FUN_beafaa40();
    return 0;
  }
  uVar2 = FUN_beb01100(iVar1,uVar3);
  FUN_beafaa40();
  return uVar2;
}



/* ==== FUN_beaf6d70 @ beaf6d70 ==== 
 * signature: int __cdecl FUN_beaf6d70(int param_1, short * param_2)
 * body: beaf6d70-beaf6e66
 */

int __cdecl FUN_beaf6d70(int param_1,short *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  SIZE_T SVar5;
  int unaff_ESI;
  
  iVar1 = *(int *)(param_1 + 0x28);
  iVar4 = *(int *)(param_1 + 4);
  iVar2 = FUN_beaf8440();
  if (iVar2 != 0) {
    return -0x7787ff9c;
  }
  SVar5 = 0x10;
  if (*param_2 != 1) {
    SVar5 = (ushort)param_2[8] + 0x12;
  }
  piVar3 = (int *)FUN_beb08f20(SVar5);
  if (piVar3 == (int *)0x0) {
    return -0x7ff8fff2;
  }
  RtlMoveMemory(piVar3,param_2,SVar5);
  if ((*(uint *)(unaff_ESI + 0x34) & 2) != 0) {
    if ((*(uint *)(iVar4 + 0x20) & 0x1000) != 0) {
      FUN_beb08f40(*(LPVOID *)(iVar4 + 100));
    }
    *(int **)(iVar4 + 100) = piVar3;
    *(uint *)(iVar4 + 0x20) = *(uint *)(iVar4 + 0x20) | 0x1000;
    return 0;
  }
  iVar2 = FUN_beb08670();
  if (iVar2 != 0) {
    iVar2 = FUN_beb085b0(*(int *)(iVar1 + 0x1c));
    if (iVar2 == 0) goto LAB_beaf6e4d;
  }
  iVar4 = FUN_beb00f90(iVar4,piVar3,0);
  if (iVar4 != 0) {
    FUN_beb08f40(piVar3);
    return iVar4;
  }
LAB_beaf6e4d:
  if (*(LPVOID *)(iVar1 + 0x28) != (LPVOID)0x0) {
    FUN_beb08f40(*(LPVOID *)(iVar1 + 0x28));
  }
  *(int **)(iVar1 + 0x28) = piVar3;
  return 0;
}



/* ==== FUN_beaf6e70 @ beaf6e70 ==== 
 * signature: int __cdecl FUN_beaf6e70(int param_1, short * param_2)
 * body: beaf6e70-beaf6f9f
 */

int __cdecl FUN_beaf6e70(int param_1,short *param_2)

{
  short sVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int local_8;
  int local_4;
  
  psVar2 = (short *)FUN_beafaa60(param_2);
  if (psVar2 == (short *)0x0) {
    return -0x7ff8fff2;
  }
  local_4 = 0;
  do {
    local_8 = 0;
    do {
      iVar5 = 0;
      do {
        uVar3 = (int)((uint)(ushort)psVar2[1] * (uint)(ushort)psVar2[7] +
                     ((int)((uint)(ushort)psVar2[1] * (uint)(ushort)psVar2[7]) >> 0x1f & 7U)) >> 3;
        psVar2[6] = (short)uVar3;
        *(uint *)(psVar2 + 4) = (uVar3 & 0xffff) * *(int *)(psVar2 + 2);
        iVar4 = FUN_beaf6d70(param_1,psVar2);
        bVar6 = iVar4 != -0x7787ff9c;
        if (iVar4 == -0x7fffbfff) {
          iVar4 = 0;
        }
        if (bVar6) goto LAB_beaf6f64;
        sVar1 = psVar2[7];
        psVar2[7] = 8;
        if (sVar1 != 0x10) {
          psVar2[7] = 0x10;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 2);
      iVar5 = *(int *)(psVar2 + 2);
      if (iVar5 == 0xac44) {
        psVar2[2] = 0x5622;
        psVar2[3] = 0;
      }
      else if (iVar5 == 0x5622) {
        psVar2[2] = 0x2b11;
        psVar2[3] = 0;
      }
      else {
        psVar2[2] = 8000;
        psVar2[3] = 0;
        if (iVar5 != 0x2b11) {
          psVar2[2] = -0x53bc;
          psVar2[3] = 0;
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < 4);
LAB_beaf6f64:
    if (bVar6) break;
    sVar1 = psVar2[1];
    psVar2[1] = 1;
    if (sVar1 != 2) {
      psVar2[1] = 2;
    }
    local_4 = local_4 + 1;
  } while (local_4 < 2);
  FUN_beb08f40(psVar2);
  return iVar4;
}



/* ==== FUN_beaf6fa0 @ beaf6fa0 ==== 
 * signature: undefined4 __stdcall FUN_beaf6fa0(undefined4 * param_1, short * param_2)
 * body: beaf6fa0-beaf7099
 */

undefined4 FUN_beaf6fa0(undefined4 *param_1,short *param_2)

{
  uint uVar1;
  int iVar2;
  
  if ((param_1 == (undefined4 *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0x80070057;
  }
  if ((param_1[1] == 0) || (param_1[2] == 0)) {
    return 0x80070057;
  }
  if (((param_2 == (short *)0x0) || (*param_2 == 0)) || (*(uint *)(param_2 + 2) < 0xb)) {
    return 0x88780064;
  }
  iVar2 = FUN_beafab00(param_2);
  if (iVar2 == 0) {
    return 0x88780064;
  }
  FUN_beafaa20();
  uVar1 = param_1[0xc];
  if ((uVar1 != 0) && (uVar1 < 5)) {
    if (uVar1 < 2) {
      FUN_beafaa40();
      return 0x88780046;
    }
    if ((param_1[0x6a] & 1) == 0) {
      FUN_beafaa40();
      return 0x88780032;
    }
    if (uVar1 < 4) {
      FUN_beaf6e70((int)param_1,param_2);
    }
    else {
      FUN_beaf6d70((int)param_1,param_2);
    }
    FUN_beafaa40();
    return 0;
  }
  FUN_beafaa40();
  return 0x88780046;
}



/* ==== FUN_beaf70a0 @ beaf70a0 ==== 
 * signature: undefined4 __stdcall FUN_beaf70a0(undefined4 * param_1, int param_2)
 * body: beaf70a0-beaf7273
 */

undefined4 FUN_beaf70a0(undefined4 *param_1,int param_2)

{
  int iVar1;
  MMRESULT MVar2;
  DWORD dwVolume;
  HWAVEOUT local_54;
  uint local_50;
  int local_4c;
  tagWAVEOUTCAPSA local_34;
  
  if ((param_1 == (undefined4 *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0x80070057;
  }
  iVar1 = param_1[1];
  if ((iVar1 == 0) || (param_1[2] == 0)) {
    return 0x80070057;
  }
  if ((param_2 < -10000) || (0 < param_2)) {
    return 0x80070057;
  }
  FUN_beafaa20();
  if ((param_1[0xd] & 2) != 0) {
    *(int *)(iVar1 + 0x58) = param_2;
    *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x100;
    FUN_beafaa40();
    return 0;
  }
  if ((param_1[0x6a] & 0x80) == 0) {
    FUN_beafaa40();
    return 0x8878001e;
  }
  if ((param_1[0xc] == 0) || (4 < (uint)param_1[0xc])) {
    FUN_beafaa40();
    return 0x88780046;
  }
  *(int *)(iVar1 + 0x30) = param_2;
  FUN_beaf5410(param_2,*(int *)(iVar1 + 0x34),&local_50);
  if ((*(uint *)(iVar1 + 0x20) & 4) == 0) {
    if ((param_1[0x6a] & 1) == 0) {
      FUN_beaf2350(*(void **)(iVar1 + 0x4c),(int *)&local_50);
    }
    if ((*(uint *)(iVar1 + 0x20) & 4) == 0) goto LAB_beaf71f2;
  }
  if ((param_1[0x6a] & 1) == 0) {
    if (*(int *)(iVar1 + 0x38) == 0) {
      iVar1 = FUN_beb05ea0();
      if (iVar1 != 0) {
        FUN_beafaa40();
        return 0x80004005;
      }
    }
  }
  else {
    iVar1 = FUN_beaface0();
    if (iVar1 == 0) {
      MVar2 = waveOutGetDevCapsA((UINT_PTR)local_54,&local_34,0x34);
      if ((MVar2 == 0) && ((local_34.dwSupport & 4) != 0)) {
        if ((local_34.dwSupport & 8) == 0) {
          dwVolume = local_4c + local_50 >> 1;
        }
        else {
          dwVolume = local_4c << 0x10 | local_50;
        }
        waveOutSetVolume(local_54,dwVolume);
      }
    }
  }
LAB_beaf71f2:
  FUN_beafaa40();
  return 0;
}



/* ==== FUN_beaf7280 @ beaf7280 ==== 
 * signature: undefined4 __stdcall FUN_beaf7280(undefined4 * param_1, int param_2)
 * body: beaf7280-beaf7457
 */

undefined4 FUN_beaf7280(undefined4 *param_1,int param_2)

{
  int iVar1;
  MMRESULT MVar2;
  DWORD dwVolume;
  HWAVEOUT local_54;
  uint local_50;
  int local_4c;
  tagWAVEOUTCAPSA local_34;
  
  if ((param_1 == (undefined4 *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0x80070057;
  }
  iVar1 = param_1[1];
  if ((iVar1 == 0) || (param_1[2] == 0)) {
    return 0x80070057;
  }
  if ((param_2 < -10000) || (10000 < param_2)) {
    return 0x80070057;
  }
  FUN_beafaa20();
  if ((param_1[0xd] & 2) != 0) {
    *(int *)(iVar1 + 0x5c) = param_2;
    *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x200;
    FUN_beafaa40();
    return 0;
  }
  if ((param_1[0x6a] & 0x40) == 0) {
    FUN_beafaa40();
    return 0x8878001e;
  }
  if ((param_1[0xc] == 0) || (4 < (uint)param_1[0xc])) {
    FUN_beafaa40();
    return 0x88780046;
  }
  *(int *)(iVar1 + 0x34) = param_2;
  FUN_beaf5410(*(int *)(iVar1 + 0x30),param_2,&local_50);
  if ((*(uint *)(iVar1 + 0x20) & 4) == 0) {
    if ((param_1[0x6a] & 1) == 0) {
      FUN_beaf2350(*(void **)(iVar1 + 0x4c),(int *)&local_50);
    }
    if ((*(uint *)(iVar1 + 0x20) & 4) == 0) goto LAB_beaf73d6;
  }
  if ((param_1[0x6a] & 1) == 0) {
    if (*(int *)(iVar1 + 0x38) == 0) {
      iVar1 = FUN_beb05ea0();
      if (iVar1 != 0) {
        FUN_beafaa40();
        return 0x80004005;
      }
    }
  }
  else {
    iVar1 = FUN_beaface0();
    if (iVar1 == 0) {
      MVar2 = waveOutGetDevCapsA((UINT_PTR)local_54,&local_34,0x34);
      if ((MVar2 == 0) && ((local_34.dwSupport & 4) != 0)) {
        if ((local_34.dwSupport & 8) == 0) {
          dwVolume = local_4c + local_50 >> 1;
        }
        else {
          dwVolume = local_4c << 0x10 | local_50;
        }
        waveOutSetVolume(local_54,dwVolume);
      }
    }
  }
LAB_beaf73d6:
  FUN_beafaa40();
  return 0;
}



/* ==== FUN_beaf7460 @ beaf7460 ==== 
 * signature: undefined4 __stdcall FUN_beaf7460(undefined4 * param_1, uint param_2)
 * body: beaf7460-beaf75af
 */

undefined4 FUN_beaf7460(undefined4 *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 == (undefined4 *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0x80070057;
  }
  iVar1 = param_1[1];
  if ((iVar1 == 0) || (param_1[2] == 0)) {
    return 0x80070057;
  }
  if ((param_2 != 0) && ((param_2 < 100 || (100000 < param_2)))) {
    return 0x80070057;
  }
  FUN_beafaa20();
  if ((param_1[0xd] & 2) != 0) {
    *(uint *)(iVar1 + 0x60) = param_2;
    *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x400;
    FUN_beafaa40();
    return 0;
  }
  if ((param_1[0x6a] & 0x20) == 0) {
    FUN_beafaa40();
    return 0x8878001e;
  }
  if ((param_1[0xc] == 0) || (4 < (uint)param_1[0xc])) {
    FUN_beafaa40();
    return 0x88780046;
  }
  if (param_2 == 0) {
    param_2 = *(uint *)(*(int *)(iVar1 + 0x10) + 4);
  }
  if (*(uint *)(iVar1 + 0x14) == param_2) {
    FUN_beafaa40();
    return 0;
  }
  *(uint *)(iVar1 + 0x14) = param_2;
  if ((*(uint *)(iVar1 + 0x20) & 4) == 0) {
    uVar2 = FUN_beaf2340(*(int *)(iVar1 + 0x4c));
    if (uVar2 == 0) {
      FUN_beaf2360(*(void **)(iVar1 + 0x4c),*(undefined4 *)(iVar1 + 0x14));
    }
    else {
      FUN_beb02bf0((int)param_1);
    }
  }
  else {
    iVar1 = FUN_beb05e50();
    if (iVar1 != 0) {
      FUN_beafaa40();
      return 0x80004005;
    }
  }
  FUN_beafaa40();
  return 0;
}



/* ==== FUN_beaf75b0 @ beaf75b0 ==== 
 * signature: undefined4 __cdecl FUN_beaf75b0(int param_1)
 * body: beaf75b0-beaf762e
 */

undefined4 __cdecl FUN_beaf75b0(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  
  if ((*(uint *)(param_1 + 0x1a8) & 1) == 0) {
    FUN_beb01140(*(int *)(param_1 + 4));
  }
  else {
    if (3 < *(uint *)(param_1 + 0x30)) {
      FUN_beb011a0(*(int *)(param_1 + 4));
      return 0;
    }
    *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) & 0xfffffffe;
    bVar1 = FUN_beb08630(*(int *)(*(int *)(param_1 + 0x28) + 0x1c));
    if (CONCAT31(extraout_var,bVar1) != 0) {
      iVar2 = FUN_beb08710(*(int *)(*(int *)(param_1 + 4) + 0x1c));
      if (iVar2 == 0) {
        FUN_beaf1240(*(int **)(*(int *)(*(int *)(param_1 + 4) + 0x1c) + 0x1de));
        return 0;
      }
    }
  }
  return 0;
}



/* ==== FUN_beaf7630 @ beaf7630 ==== 
 * signature: undefined4 __stdcall FUN_beaf7630(undefined4 * param_1)
 * body: beaf7630-beaf76a0
 */

undefined4 FUN_beaf7630(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if ((param_1 == (undefined4 *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0x80070057;
  }
  if ((param_1[1] != 0) && (param_1[2] != 0)) {
    if ((param_1[0xc] != 0) && ((uint)param_1[0xc] < 5)) {
      if ((param_1[0xd] & 2) != 0) {
        return 0;
      }
      FUN_beafaa20();
      uVar1 = FUN_beaf75b0((int)param_1);
      FUN_beafaa40();
      return uVar1;
    }
    return 0x88780046;
  }
  return 0x80070057;
}



/* ==== FUN_beaf76b0 @ beaf76b0 ==== 
 * signature: undefined4 __stdcall FUN_beaf76b0(int * param_1)
 * body: beaf76b0-beaf7879
 */

undefined4 FUN_beaf76b0(int *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint uVar4;
  
  if ((param_1 == (int *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0x80070057;
  }
  iVar1 = param_1[1];
  if ((iVar1 == 0) || (param_1[2] == 0)) {
    return 0x80070057;
  }
  if ((param_1[0xd] & 2U) == 0) {
    return 0;
  }
  FUN_beafaa20();
  if (*(int *)(DAT_beb0d000 + 0xc) != 0) {
    FUN_beafaa40();
    return 0x88780096;
  }
  if ((param_1[0x6a] & 1U) == 0) {
    uVar4 = 1;
    for (iVar2 = *(int *)(DAT_beb0d000 + 0x40); iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
      bVar3 = FUN_beb08630(*(int *)(iVar2 + 0x1c));
      if ((CONCAT31(extraout_var_00,bVar3) != 0) && (uVar4 < *(uint *)(iVar2 + 0x20))) {
        uVar4 = *(uint *)(iVar2 + 0x20);
      }
    }
    if (uVar4 < 4) {
      uVar4 = *(uint *)(iVar1 + 0x20);
      param_1[0xd] = param_1[0xd] & 0xfffffffd;
      if ((uVar4 & 0x80) != 0) {
        (**(code **)(*param_1 + 0x34))(param_1,*(undefined4 *)(iVar1 + 0x54));
        *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) & 0xffffff7f;
      }
      if ((*(uint *)(iVar1 + 0x20) & 0x100) != 0) {
        (**(code **)(*param_1 + 0x3c))(param_1,*(undefined4 *)(iVar1 + 0x58));
        *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) & 0xfffffeff;
      }
      if ((*(uint *)(iVar1 + 0x20) & 0x200) != 0) {
        (**(code **)(*param_1 + 0x40))(param_1,*(undefined4 *)(iVar1 + 0x5c));
        *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) & 0xfffffdff;
      }
      if ((*(uint *)(iVar1 + 0x20) & 0x400) != 0) {
        (**(code **)(*param_1 + 0x44))(param_1,*(undefined4 *)(iVar1 + 0x60));
        *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) & 0xfffffbff;
      }
      if ((*(uint *)(iVar1 + 0x20) & 0x1000) != 0) {
        (**(code **)(*param_1 + 0x38))(param_1,*(undefined4 *)(iVar1 + 100));
        *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) & 0xffffefff;
        FUN_beb08f40(*(LPVOID *)(iVar1 + 100));
        *(undefined4 *)(iVar1 + 100) = 0;
      }
      FUN_beafaa40();
      return 0;
    }
    FUN_beafaa40();
    return 0x88780096;
  }
  if ((uint)param_1[0xc] < 4) {
    FUN_beafaa40();
    return 0x88780046;
  }
  bVar3 = FUN_beb08630(*(int *)(param_1[10] + 0x1c));
  if (CONCAT31(extraout_var,bVar3) != 0) {
    param_1[0xd] = param_1[0xd] & 0xfffffffd;
    FUN_beafaa40();
    return 0;
  }
  FUN_beafaa40();
  return 0x88780096;
}



/* ==== FUN_beaf7880 @ beaf7880 ==== 
 * signature: undefined __stdcall FUN_beaf7880(void)
 * body: beaf7880-beaf78bb
 */

void FUN_beaf7880(void)

{
  FUN_beb05db0();
  return;
}



/* ==== FUN_beaf78c0 @ beaf78c0 ==== 
 * signature: undefined4 __stdcall FUN_beaf78c0(undefined4 * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: beaf78c0-beaf7acb
 */

undefined4 FUN_beaf78c0(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  DWORD DVar5;
  DWORD DVar6;
  
  if ((param_1 == (undefined4 *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0x80070057;
  }
  iVar1 = param_1[1];
  iVar2 = *(int *)(iVar1 + 0x1c);
  if ((iVar1 == 0) || (param_1[2] == 0)) {
    return 0x80070057;
  }
  if (param_2 == 0) {
    return 0x80070057;
  }
  FUN_beafaa20();
  if ((param_1[0xd] & 2) != 0) {
    param_3 = 0;
    param_5 = 0;
  }
  if ((*(undefined4 **)(iVar2 + 0x38) != param_1) &&
     ((param_1[0xc] == 0 || (4 < (uint)param_1[0xc])))) {
    FUN_beafaa40();
    return 0x88780046;
  }
  if (((param_1[0x6a] & 1) != 0) && ((uint)param_1[0xc] < 4)) {
    FUN_beafaa40();
    return 0x88780046;
  }
  iVar3 = param_1[8];
  if (iVar3 == 0) {
    iVar3 = *(int *)(iVar1 + 8);
    DVar5 = param_2 - iVar3;
    DVar6 = 0;
    if (param_4 != 0) goto LAB_beaf79aa;
  }
  else {
    DVar5 = param_2 - iVar3;
    if (param_4 == 0) {
      DVar6 = 0;
    }
    else {
LAB_beaf79aa:
      DVar6 = param_4 - iVar3;
    }
  }
  uVar4 = FUN_beb069e0(iVar1,DVar5);
  if (uVar4 != 0) {
    FUN_beafaa40();
    return 0x88780032;
  }
  if ((param_4 != 0) && (uVar4 = FUN_beb069e0(iVar1,DVar6), uVar4 != 0)) {
    FUN_beafaa40();
    return 0x88780032;
  }
  if ((*(uint *)(iVar1 + 0x20) & 4) != 0) {
    uVar4 = param_1[0x6a] & 1;
    if (((uVar4 != 0) && ((*(uint *)(iVar2 + 0x1c) & 8) == 0)) ||
       ((uVar4 == 0 && ((*(uint *)(iVar2 + 0x1c) & 0x10) == 0)))) {
      if (uVar4 == 0) {
        FUN_beb05db0();
      }
      else {
        FUN_beaf7880();
      }
    }
    if ((*(uint *)(iVar1 + 0x20) & 4) != 0) goto LAB_beaf7a7e;
  }
  if ((param_1[0x6a] & 1) == 0) {
    FUN_beaf22e0(*(void **)(iVar1 + 0x4c),DVar5,param_3,DVar6,param_5);
  }
LAB_beaf7a7e:
  iVar1 = param_1[0xb];
  param_1[0xb] = iVar1 + -1;
  if ((param_1[8] != 0) && (iVar1 + -1 == 0)) {
    FUN_beb05940();
  }
  FUN_beafaa40();
  return 0;
}



/* ==== FUN_beaf7ad0 @ beaf7ad0 ==== 
 * signature: undefined4 __cdecl FUN_beaf7ad0(int param_1, int param_2, int param_3)
 * body: beaf7ad0-beaf7afd
 */

undefined4 __cdecl FUN_beaf7ad0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  FUN_beafaa20();
  uVar1 = FUN_beaf2380(*(void **)(*(int *)(param_1 + 4) + 0x4c),param_2,param_3);
  FUN_beafaa40();
  return uVar1;
}



/* ==== FUN_beaf7b00 @ beaf7b00 ==== 
 * signature: undefined __stdcall FUN_beaf7b00(undefined4 * param_1)
 * body: beaf7b00-beaf7b98
 */

void FUN_beaf7b00(undefined4 *param_1)

{
  param_1[1] = FUN_beaf5690;
  param_1[2] = FUN_beaf5710;
  param_1[3] = FUN_beaf5a50;
  param_1[4] = FUN_beaf5ae0;
  param_1[5] = FUN_beaf5de0;
  param_1[6] = FUN_beaf5f30;
  param_1[7] = FUN_beaf60b0;
  param_1[8] = FUN_beaf6250;
  param_1[9] = FUN_beaf6310;
  param_1[10] = FUN_beaf6420;
  param_1[0xb] = FUN_beaf6590;
  param_1[0xc] = FUN_beaf6a10;
  param_1[0xd] = FUN_beaf6c50;
  param_1[0xe] = FUN_beaf6fa0;
  param_1[0xf] = FUN_beaf70a0;
  param_1[0x10] = FUN_beaf7280;
  param_1[0x11] = FUN_beaf7460;
  param_1[0x12] = FUN_beaf7630;
  param_1[0x13] = FUN_beaf78c0;
  param_1[0x14] = FUN_beaf76b0;
  *param_1 = FUN_beaf54a0;
  return;
}



/* ==== FUN_beaf7ba0 @ beaf7ba0 ==== 
 * signature: undefined __cdecl FUN_beaf7ba0(int param_1)
 * body: beaf7ba0-beaf7c00
 */

void __cdecl FUN_beaf7ba0(int param_1)

{
  int iVar1;
  undefined4 local_1c [7];
  
  iVar1 = *(int *)(param_1 + 4);
  if ((*(uint *)(param_1 + 0x1a8) & 1) == 0) {
    *(undefined4 *)(iVar1 + 0x38) = 0;
    if ((*(uint *)(iVar1 + 0x20) & 4) == 0) {
      FUN_beaf23b0(*(int *)(iVar1 + 0x4c));
      return;
    }
    FUN_beaf5410(*(int *)(iVar1 + 0x30),*(int *)(iVar1 + 0x34),local_1c);
    FUN_beb05ea0();
  }
  return;
}



/* ==== FUN_beaf7c10 @ beaf7c10 ==== 
 * signature: undefined __cdecl FUN_beaf7c10(int param_1)
 * body: beaf7c10-beaf7ca7
 */

void __cdecl FUN_beaf7c10(int param_1)

{
  int iVar1;
  undefined4 local_1c [7];
  
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar1 + 0x38) = 1;
  if ((*(uint *)(iVar1 + 0x20) & 4) == 0) {
    if ((*(uint *)(param_1 + 0x1a8) & 1) == 0) {
      FUN_beaf23a0(*(int *)(iVar1 + 0x4c));
      return;
    }
  }
  else if ((*(uint *)(param_1 + 0x1a8) & 1) == 0) {
    FUN_beaf5410(-10000,0,local_1c);
    FUN_beb05ea0();
    return;
  }
  if (*(uint *)(param_1 + 0x30) < 4) {
    return;
  }
  if ((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x2c) != 0)) {
    FUN_beb058f0();
  }
  *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 2;
  return;
}



/* ==== FUN_beaf7cb0 @ beaf7cb0 ==== 
 * signature: undefined __stdcall FUN_beaf7cb0(int param_1, char * param_2, int * param_3)
 * body: beaf7cb0-beaf7cc9
 */

void FUN_beaf7cb0(int param_1,char *param_2,int *param_3)

{
  FUN_beaf54a0(*(int **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_beaf7cd0 @ beaf7cd0 ==== 
 * signature: undefined __stdcall FUN_beaf7cd0(int param_1)
 * body: beaf7cd0-beaf7ce6
 */

void FUN_beaf7cd0(int param_1)

{
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  FUN_beaf5690(*(undefined4 **)(param_1 + 4));
  return;
}



/* ==== FUN_beaf7cf0 @ beaf7cf0 ==== 
 * signature: undefined __stdcall FUN_beaf7cf0(int param_1)
 * body: beaf7cf0-beaf7d06
 */

void FUN_beaf7cf0(int param_1)

{
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  FUN_beaf5710(*(undefined4 **)(param_1 + 4));
  return;
}



/* ==== FUN_beaf7d10 @ beaf7d10 ==== 
 * signature: int __stdcall FUN_beaf7d10(int param_1, undefined4 * param_2, void * param_3)
 * body: beaf7d10-beaf7d76
 */

int FUN_beaf7d10(int param_1,undefined4 *param_2,void *param_3)

{
  int iVar1;
  LPVOID local_4;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  iVar1 = FUN_beaf7d80(*(uint *)(iVar1 + 0xc),param_2,param_3,
                       (uint)*(ushort *)(*(int *)(iVar1 + 0x10) + 0xc),&local_4);
  if ((-1 < iVar1) &&
     (iVar1 = FUN_beaf7ad0(*(int *)(param_1 + 4),(int)param_2,(int)local_4), local_4 != (LPVOID)0x0)
     ) {
    FUN_beb08f40(local_4);
  }
  return iVar1;
}



/* ==== FUN_beaf7d80 @ beaf7d80 ==== 
 * signature: undefined4 __cdecl FUN_beaf7d80(uint param_1, undefined4 * param_2, void * param_3, undefined4 param_4, undefined4 * param_5)
 * body: beaf7d80-beaf7efe
 */

undefined4 __cdecl
FUN_beaf7d80(uint param_1,undefined4 *param_2,void *param_3,undefined4 param_4,undefined4 *param_5)

{
  SIZE_T ucb;
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  BOOL BVar5;
  uint *puVar6;
  DWORD DVar7;
  int iVar8;
  uint *puVar9;
  undefined4 *puVar10;
  uint uStack_8;
  
  *param_5 = 0;
  ucb = (int)param_2 * 8;
  BVar5 = IsBadReadPtr(param_3,ucb);
  if (BVar5 != 0) {
    return 0x80070057;
  }
  if (param_3 != (void *)0x0) {
    if (param_2 == (undefined4 *)0x0) {
      return 0x80070057;
    }
    if (param_3 != (void *)0x0) {
      puVar6 = (uint *)FUN_beb08f20(ucb);
      if (puVar6 == (uint *)0x0) {
        return 0x8007000e;
      }
      goto LAB_beaf7df0;
    }
  }
  puVar6 = (uint *)0x0;
LAB_beaf7df0:
  iVar8 = 0;
  RtlMoveMemory(puVar6,param_3,ucb);
  if ((undefined4 *)0x1 < param_2) {
    do {
      puVar1 = puVar6 + iVar8 * 2 + 2;
      uVar2 = puVar6[iVar8 * 2];
      puVar9 = puVar6 + iVar8 * 2;
      if (*puVar1 < uVar2) {
        uVar3 = puVar9[1];
        uVar4 = puVar1[1];
        *puVar9 = *puVar1;
        puVar9[1] = uVar4;
        *puVar1 = uVar2;
        puVar1[1] = uVar3;
        iVar8 = 0;
      }
      else {
        iVar8 = iVar8 + 1;
      }
    } while ((undefined4 *)(iVar8 + 1U) < param_2);
  }
  puVar10 = (undefined4 *)0x0;
  puVar9 = puVar6;
  if (param_2 != (undefined4 *)0x0) {
    do {
      if ((*puVar9 != 0xffffffff) && (uStack_8 <= *puVar9)) {
        FUN_beb08f40(puVar6);
        return 0x80070057;
      }
      DVar7 = WaitForSingleObjectEx((HANDLE)puVar9[1],0,0);
      if ((DVar7 != 0) && (DVar7 != 0x102)) {
        FUN_beb08f40(puVar6);
        return 0x80070057;
      }
      puVar10 = (undefined4 *)((int)puVar10 + 1);
      if (puVar10 < param_2) {
        if (*puVar9 == 0xffffffff) {
          FUN_beb08f40(puVar6);
          return 0x80070057;
        }
        if (puVar9[2] / param_1 <= *puVar9 / param_1) {
          FUN_beb08f40(puVar6);
          return 0x80070057;
        }
      }
      puVar9 = puVar9 + 2;
    } while (puVar10 < param_2);
  }
  *param_2 = puVar6;
  return 0;
}



/* ==== FUN_beaf7f00 @ beaf7f00 ==== 
 * signature: undefined __stdcall FUN_beaf7f00(void)
 * body: beaf7f00-beaf7f70
 */

void FUN_beaf7f00(void)

{
  FUN_beb06370();
  return;
}



/* ==== FUN_beaf7f80 @ beaf7f80 ==== 
 * signature: undefined __stdcall FUN_beaf7f80(void)
 * body: beaf7f80-beaf7feb
 */

void FUN_beaf7f80(void)

{
  FUN_beb063c0();
  return;
}



/* ==== FUN_beaf7ff0 @ beaf7ff0 ==== 
 * signature: undefined __stdcall FUN_beaf7ff0(void)
 * body: beaf7ff0-beaf800f
 */

void FUN_beaf7ff0(void)

{
  FUN_beb06410();
  return;
}



/* ==== FUN_beaf8010 @ beaf8010 ==== 
 * signature: undefined4 __cdecl FUN_beaf8010(undefined4 param_1, char * param_2)
 * body: beaf8010-beaf80ad
 */

undefined4 __cdecl FUN_beaf8010(undefined4 param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  bool bVar6;
  uint local_4;
  
  bVar6 = &stack0x00000000 == (undefined1 *)0x4;
  iVar1 = 0x10;
  pcVar3 = param_2;
  pcVar4 = &DAT_beb0c710;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar6 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar6);
  if (bVar6) {
    uVar2 = 8;
  }
  else {
    iVar1 = 0x10;
    pcVar3 = param_2;
    pcVar4 = &DAT_beb0c720;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar6 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar6);
    if (bVar6) {
      uVar2 = 8;
    }
    else {
      iVar1 = 0x10;
      pcVar3 = &DAT_beb0c730;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar6 = *param_2 == *pcVar3;
        param_2 = param_2 + 1;
        pcVar3 = pcVar3 + 1;
      } while (bVar6);
      if (!bVar6) {
        return 0x80004001;
      }
      uVar2 = 0;
    }
  }
  uVar5 = 0;
  while ((iVar1 = FUN_beaf7ff0(), -1 < iVar1 && ((local_4 & 3) != 0))) {
    uVar5 = uVar5 + 1;
    if (uVar2 < uVar5) {
      return 0;
    }
  }
  return 0x80004001;
}



/* ==== FUN_beaf80b0 @ beaf80b0 ==== 
 * signature: int __cdecl FUN_beaf80b0(undefined4 * param_1, int param_2)
 * body: beaf80b0-beaf8125
 */

int __cdecl FUN_beaf80b0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  *param_1 = 0;
  puVar3 = (undefined4 *)FUN_beb08f20(0xc);
  if (puVar3 == (undefined4 *)0x0) {
    return -0x7ff8fff2;
  }
  uVar1 = *(undefined4 *)(DAT_beb0d000 + 0x2c);
  iVar2 = *(int *)(param_2 + 4);
  puVar3[2] = param_2;
  iVar4 = -0x7fffbffe;
  *puVar3 = uVar1;
  if (*(int *)(iVar2 + 0x3c) != 0) {
    iVar4 = FUN_beb062d0();
  }
  if (-1 < iVar4) {
    *param_1 = puVar3;
    return iVar4;
  }
  FUN_beb08f40(puVar3);
  return iVar4;
}



/* ==== FUN_beaf8130 @ beaf8130 ==== 
 * signature: undefined __cdecl FUN_beaf8130(undefined4 * param_1)
 * body: beaf8130-beaf815d
 */

void __cdecl FUN_beaf8130(undefined4 *param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = (LPVOID)*param_1;
  if (pvVar1 != (LPVOID)0x0) {
    if (*(int *)((int)pvVar1 + 4) != 0) {
      FUN_beb06320();
    }
    FUN_beb08f40(pvVar1);
  }
  *param_1 = 0;
  return;
}



/* ==== FUN_beaf8160 @ beaf8160 ==== 
 * signature: undefined __cdecl FUN_beaf8160(undefined4 * param_1)
 * body: beaf8160-beaf818d
 */

void __cdecl FUN_beaf8160(undefined4 *param_1)

{
  param_1[1] = FUN_beaf8210;
  param_1[2] = FUN_beaf8230;
  param_1[4] = FUN_beaf82f0;
  param_1[3] = FUN_beaf8250;
  param_1[5] = FUN_beaf8380;
  *param_1 = FUN_beaf81e0;
  return;
}



/* ==== FUN_beaf8190 @ beaf8190 ==== 
 * signature: undefined4 __cdecl FUN_beaf8190(char * param_1)
 * body: beaf8190-beaf81d2
 */

undefined4 __cdecl FUN_beaf8190(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 in_ZF;
  
  iVar1 = 0x10;
  pcVar2 = param_1;
  pcVar3 = &DAT_beb0c710;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    in_ZF = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while ((bool)in_ZF);
  if (!(bool)in_ZF) {
    iVar1 = 0x10;
    pcVar2 = param_1;
    pcVar3 = &DAT_beb0c720;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      in_ZF = *pcVar2 == *pcVar3;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while ((bool)in_ZF);
    if (!(bool)in_ZF) {
      iVar1 = 0x10;
      pcVar2 = &DAT_beb0c730;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        in_ZF = *param_1 == *pcVar2;
        param_1 = param_1 + 1;
        pcVar2 = pcVar2 + 1;
      } while ((bool)in_ZF);
      if (!(bool)in_ZF) {
        return 0;
      }
    }
  }
  return 1;
}



/* ==== FUN_beaf81e0 @ beaf81e0 ==== 
 * signature: undefined4 __stdcall FUN_beaf81e0(int param_1, char * param_2, int * param_3)
 * body: beaf81e0-beaf8205
 */

undefined4 FUN_beaf81e0(int param_1,char *param_2,int *param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0x80070057;
  }
  uVar1 = FUN_beaf54a0(*(int **)(param_1 + 8),param_2,param_3);
  return uVar1;
}



/* ==== FUN_beaf8210 @ beaf8210 ==== 
 * signature: undefined4 __stdcall FUN_beaf8210(int param_1)
 * body: beaf8210-beaf8228
 */

undefined4 FUN_beaf8210(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = FUN_beaf5690(*(undefined4 **)(param_1 + 8));
  return uVar1;
}



/* ==== FUN_beaf8230 @ beaf8230 ==== 
 * signature: undefined4 __stdcall FUN_beaf8230(int param_1)
 * body: beaf8230-beaf8248
 */

undefined4 FUN_beaf8230(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = FUN_beaf5710(*(undefined4 **)(param_1 + 8));
  return uVar1;
}



/* ==== FUN_beaf8250 @ beaf8250 ==== 
 * signature: undefined4 __stdcall FUN_beaf8250(int param_1, char * param_2, undefined4 param_3, int param_4, int param_5, int param_6, int param_7, int param_8)
 * body: beaf8250-beaf82eb
 */

undefined4
FUN_beaf8250(int param_1,char *param_2,undefined4 param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    return 0x80070057;
  }
  iVar1 = FUN_beaf8190(param_2);
  if (iVar1 != 0) {
    return 0x80070057;
  }
  if ((param_4 == 0) && (param_5 != 0)) {
    return 0x80070057;
  }
  if (param_8 == 0) {
    return 0x80070057;
  }
  if ((param_6 == 0) && (param_7 != 0)) {
    return 0x80070057;
  }
  uVar2 = FUN_beaf7f00();
  return uVar2;
}



/* ==== FUN_beaf82f0 @ beaf82f0 ==== 
 * signature: undefined4 __stdcall FUN_beaf82f0(int param_1, char * param_2, undefined4 param_3, int param_4, int param_5, int param_6, int param_7)
 * body: beaf82f0-beaf8370
 */

undefined4
FUN_beaf82f0(int param_1,char *param_2,undefined4 param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    return 0x80070057;
  }
  iVar1 = FUN_beaf8190(param_2);
  if (iVar1 != 0) {
    return 0x80070057;
  }
  if ((param_4 == 0) && (param_5 != 0)) {
    return 0x80070057;
  }
  if ((param_6 == 0) && (param_7 != 0)) {
    return 0x80070057;
  }
  uVar2 = FUN_beaf7f80();
  return uVar2;
}



/* ==== FUN_beaf8380 @ beaf8380 ==== 
 * signature: undefined4 __stdcall FUN_beaf8380(int param_1, char * param_2, undefined4 param_3, int param_4)
 * body: beaf8380-beaf83d5
 */

undefined4 FUN_beaf8380(int param_1,char *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    return 0x80070057;
  }
  iVar1 = FUN_beaf8190(param_2);
  if (iVar1 != 0) {
    return 0x80070057;
  }
  if (param_4 == 0) {
    return 0x80070057;
  }
  uVar2 = FUN_beaf7ff0();
  return uVar2;
}



/* ==== FUN_beaf83e0 @ beaf83e0 ==== 
 * signature: undefined4 __cdecl FUN_beaf83e0(int param_1, short * param_2)
 * body: beaf83e0-beaf843d
 */

undefined4 __cdecl FUN_beaf83e0(int param_1,short *param_2)

{
  if (*param_2 != 1) {
    return 0;
  }
  if ((((param_2[1] == 1) && ((*(uint *)(param_1 + 4) & 0x100) != 0)) ||
      ((param_2[1] == 2 && ((*(uint *)(param_1 + 4) & 0x200) != 0)))) &&
     (((param_2[7] == 8 && ((*(uint *)(param_1 + 4) & 0x400) != 0)) ||
      ((param_2[7] == 0x10 && ((*(uint *)(param_1 + 4) & 0x800) != 0)))))) {
    return 1;
  }
  return 0;
}



/* ==== FUN_beaf8440 @ beaf8440 ==== 
 * signature: int __stdcall FUN_beaf8440(void)
 * body: beaf8440-beaf84d9
 */

int FUN_beaf8440(void)

{
  int iVar1;
  int in_stack_00000004;
  short *in_stack_00000008;
  uchar local_60 [4];
  uint uStack_5c;
  
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory(local_60,0x60);
  local_60[0] = '`';
  local_60[1] = '\0';
  local_60[2] = '\0';
  local_60[3] = '\0';
  iVar1 = FUN_beaf9df0(*(UINT_PTR **)(in_stack_00000004 + 4),(int)local_60);
  if (iVar1 == 0) {
    if (*in_stack_00000008 != 1) {
      return -0x7787ff9c;
    }
    if (((((in_stack_00000008[1] == 1) && ((uStack_5c & 1) == 0)) ||
         ((in_stack_00000008[1] == 2 && ((uStack_5c & 2) == 0)))) ||
        ((in_stack_00000008[7] == 8 && ((uStack_5c & 4) == 0)))) ||
       ((in_stack_00000008[7] == 0x10 && ((uStack_5c & 8) == 0)))) {
      return -0x7787ff9c;
    }
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_beaf84e0 @ beaf84e0 ==== 
 * signature: undefined4 __stdcall FUN_beaf84e0(int * param_1, char * param_2, undefined4 * param_3)
 * body: beaf84e0-beaf8583
 */

undefined4 FUN_beaf84e0(int *param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 uVar4;
  
  if (param_1 == (int *)0x0) {
    return 0x80070057;
  }
  if (param_1[3] == 0) {
    return 0x80070057;
  }
  if (param_2 == (char *)0x0) {
    return 0x80070057;
  }
  uVar4 = param_3 == (undefined4 *)0x0;
  if ((bool)uVar4) {
    return 0x80070057;
  }
  FUN_beafaa20();
  iVar1 = 0x10;
  pcVar2 = param_2;
  pcVar3 = &DAT_beb0c260;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    uVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while ((bool)uVar4);
  if (!(bool)uVar4) {
    iVar1 = 0x10;
    pcVar2 = "";
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      uVar4 = *param_2 == *pcVar2;
      param_2 = param_2 + 1;
      pcVar2 = pcVar2 + 1;
    } while ((bool)uVar4);
    if (!(bool)uVar4) {
      FUN_beafaa40();
      return 0x80004002;
    }
  }
  iVar1 = *param_1;
  *param_3 = param_1;
  (**(code **)(iVar1 + 4))(param_1);
  FUN_beafaa40();
  return 0;
}



/* ==== FUN_beaf8590 @ beaf8590 ==== 
 * signature: undefined __cdecl FUN_beaf8590(int param_1)
 * body: beaf8590-beaf859b
 */

void __cdecl FUN_beaf8590(int param_1)

{
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return;
}



/* ==== FUN_beaf85a0 @ beaf85a0 ==== 
 * signature: undefined4 __stdcall FUN_beaf85a0(int param_1)
 * body: beaf85a0-beaf85cf
 */

undefined4 FUN_beaf85a0(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0;
  }
  FUN_beafaa20();
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  FUN_beafaa40();
  return *(undefined4 *)(param_1 + 0xc);
}



/* ==== FUN_beaf85d0 @ beaf85d0 ==== 
 * signature: int __cdecl FUN_beaf85d0(LPVOID param_1)
 * body: beaf85d0-beaf868a
 */

int __cdecl FUN_beaf85d0(LPVOID param_1)

{
  int *piVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  int iVar4;
  
  iVar4 = *(int *)((int)param_1 + 4) + -1;
  *(int *)((int)param_1 + 4) = iVar4;
  if (iVar4 == 0) {
    piVar1 = *(int **)((int)param_1 + 0x38);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    iVar4 = DAT_beb0d000;
    *(undefined4 *)((int)param_1 + 0x38) = 0;
    pvVar2 = (LPVOID)0x0;
    pvVar3 = *(LPVOID *)(iVar4 + 0x3c);
    while (pvVar3 != (LPVOID)0x0) {
      if (pvVar3 == param_1) {
        if (pvVar2 == (LPVOID)0x0) {
          *(undefined4 *)(iVar4 + 0x3c) = *(undefined4 *)((int)pvVar3 + 0x34);
          pvVar3 = (LPVOID)0x0;
        }
        else {
          *(undefined4 *)((int)pvVar2 + 0x34) = *(undefined4 *)((int)pvVar3 + 0x34);
          pvVar3 = (LPVOID)0x0;
        }
      }
      else {
        pvVar2 = pvVar3;
        pvVar3 = *(LPVOID *)((int)pvVar3 + 0x34);
      }
    }
    *(undefined4 *)((int)param_1 + 0x34) = 0;
    if (*(int *)((int)param_1 + 0x20) == 1) {
      VidMemFini(*(undefined4 *)((int)param_1 + 0x24));
      *(undefined4 *)((int)param_1 + 0x24) = 0;
    }
    if (*(int *)((int)param_1 + 0x4c) != 0) {
      FUN_beb05bd0();
    }
    *(undefined4 *)((int)param_1 + 0x4c) = 0xffffffff;
    if (*(int *)((int)param_1 + 0x48) != 0) {
      FUN_beb05210(*(int *)((int)param_1 + 0x48));
      *(undefined4 *)((int)param_1 + 0x48) = 0;
    }
    *(undefined4 *)((int)param_1 + 0x1e6) = 0xdeaddead;
    FUN_beb08f40(param_1);
    iVar4 = 0;
  }
  return iVar4;
}



/* ==== FUN_beaf8690 @ beaf8690 ==== 
 * signature: undefined __cdecl FUN_beaf8690(int param_1)
 * body: beaf8690-beaf8768
 */

void __cdecl FUN_beaf8690(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined3 extraout_var;
  int iVar5;
  
  FUN_beb06ad0(param_1);
  uVar4 = FUN_beb07480();
  DSoundHelp(0,FUN_beafa2e0,uVar4);
  iVar2 = DAT_beb0d000;
  iVar5 = 0;
  iVar1 = *(int *)(DAT_beb0d000 + 0x40);
  while (iVar1 != 0) {
    if (iVar1 == param_1) {
      if (iVar5 == 0) {
        *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar1 + 8);
        iVar1 = 0;
      }
      else {
        *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar1 + 8);
        iVar1 = 0;
      }
    }
    else {
      iVar5 = iVar1;
      iVar1 = *(int *)(iVar1 + 8);
    }
  }
  *(undefined4 *)(param_1 + 8) = 0;
  if (*(LPVOID *)(param_1 + 0x28) != (LPVOID)0x0) {
    FUN_beb08f40(*(LPVOID *)(param_1 + 0x28));
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  FUN_beb084a0(*(LPVOID *)(param_1 + 0x30));
  iVar5 = *(int *)(DAT_beb0d000 + 0x40);
  if (iVar5 != 0) {
    do {
      if (((3 < *(uint *)(iVar5 + 0x20)) && (*(int *)(iVar5 + 4) == *(int *)(param_1 + 4))) &&
         (bVar3 = FUN_beb08630(*(int *)(iVar5 + 0x1c)), CONCAT31(extraout_var,bVar3) != 0)) break;
      iVar5 = *(int *)(iVar5 + 8);
    } while (iVar5 != 0);
    if (iVar5 != 0) goto LAB_beaf8759;
  }
  FUN_beaf1210(*(int **)(*(int *)(param_1 + 4) + 0x1de));
LAB_beaf8759:
  FUN_beaf85d0(*(LPVOID *)(param_1 + 4));
  return;
}



/* ==== FUN_beaf8770 @ beaf8770 ==== 
 * signature: int __stdcall FUN_beaf8770(LPVOID param_1)
 * body: beaf8770-beaf87be
 */

int FUN_beaf8770(LPVOID param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_beafaa20();
  iVar2 = *(int *)((int)param_1 + 0xc) + -1;
  *(int *)((int)param_1 + 0xc) = iVar2;
  if (iVar2 == 0) {
    if (*(int *)((int)param_1 + 0x2c) != 0) {
      iVar1 = FUN_beafa960();
      if (iVar1 == 1) {
        FUN_beb08540();
      }
      FUN_beaf8690((int)param_1);
      *(undefined4 *)((int)param_1 + 0x2c) = 0;
    }
    FUN_beb08f40(param_1);
  }
  FUN_beafaa40();
  return iVar2;
}



/* ==== FUN_beaf87c0 @ beaf87c0 ==== 
 * signature: uint __cdecl FUN_beaf87c0(int param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: beaf87c0-beaf93c0
 */

uint __cdecl FUN_beaf87c0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint *puVar1;
  LPVOID pvVar2;
  int *piVar3;
  LPVOID pvVar4;
  bool bVar5;
  uint uVar6;
  int *piVar7;
  DWORD DVar8;
  int iVar9;
  undefined3 extraout_var;
  LPVOID pvVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  SIZE_T SVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int unaff_retaddr;
  int *piVar19;
  short *psVar20;
  uint local_74;
  uint local_6c;
  int local_68;
  int *local_64;
  undefined4 local_60 [8];
  int iStack_40;
  int iStack_38;
  int iStack_28;
  int iStack_20;
  
  iVar14 = *(int *)(param_1 + 4);
  if ((iVar14 == 0) || (*(int *)(param_1 + 0xc) == 0)) {
    return 0x80070057;
  }
  uVar18 = 0;
  *param_3 = 0;
  uVar17 = param_2[1];
  uVar6 = uVar17 & 4;
  uVar15 = uVar17 & 1;
  if ((uVar15 == 0) && (uVar6 == 0)) {
    local_68 = 1;
  }
  else {
    local_68 = 0;
  }
  local_74 = param_2[2];
  if (((*(uint *)(iVar14 + 8) & 0x10) != 0) && (uVar6 != 0)) {
    return 0x80070057;
  }
  local_6c = uVar6;
  if (uVar15 != 0) {
    if ((uVar17 & 8) != 0) {
      return 0x80070057;
    }
    local_6c = 1;
    if (local_74 != 0) {
      return 0x80070057;
    }
    local_74 = 0x8000;
    if (param_2[4] != 0) {
      return 0x88780032;
    }
  }
  if (((uVar17 & 0x100) != 0) && (uVar6 != 0)) {
    return 0x88780078;
  }
  if (local_74 < 5) {
    return 0x80070057;
  }
  if (0xfffffff < local_74) {
    return 0x80070057;
  }
  if (uVar15 == 0) {
    uVar17 = local_74 % (uint)*(ushort *)(param_2[4] + 0xc);
    if (uVar17 != 0) {
      local_74 = (local_74 - uVar17) + (uint)*(ushort *)(param_2[4] + 0xc);
    }
  }
  else {
    piVar7 = *(int **)(param_1 + 0x14);
    if (piVar7 != (int *)0x0) {
      do {
        if ((piVar7[0x6a] & 1U) != 0) break;
        piVar7 = (int *)piVar7[7];
      } while (piVar7 != (int *)0x0);
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))(piVar7);
        *param_2 = piVar7;
        return 0;
      }
    }
  }
  piVar7 = (int *)FUN_beb08f20(0x1ac);
  iVar9 = DAT_beb0d000;
  if (piVar7 == (int *)0x0) goto LAB_beaf93a1;
  piVar7[2] = 1;
  iVar9 = *(int *)(iVar9 + 0x24);
  piVar7[10] = param_1;
  *piVar7 = iVar9;
  DVar8 = GetCurrentProcessId();
  piVar7[9] = DVar8;
  puVar1 = (uint *)(piVar7 + 0x6a);
  piVar7[0xc] = *(int *)(param_1 + 0x20);
  *puVar1 = param_2[1];
  iVar9 = FUN_beb08670();
  iVar9 = FUN_beafa980(iVar9);
  if ((iVar9 == 0) ||
     ((bVar5 = FUN_beb08630(*(int *)(param_1 + 0x1c)), CONCAT31(extraout_var,bVar5) != 0 &&
      ((*puVar1 & 1) != 0)))) {
    piVar7[0xd] = 0;
  }
  else {
    piVar7[0xd] = 2;
  }
  iVar16 = DAT_beb0d000;
  piVar7[0xf] = (int)piVar7;
  piVar7[0x20] = 0;
  iVar9 = *(int *)(iVar16 + 0x20);
  piVar7[0x3e] = (int)piVar7;
  iVar16 = *(int *)(iVar16 + 0x28);
  piVar7[0xe] = iVar9;
  piVar7[0x3d] = iVar16;
  piVar7[0x4f] = 0;
  piVar7[7] = 0;
  local_64 = (int *)(param_1 + 0x14);
  iVar9 = *local_64;
  if (*local_64 == 0) {
    *local_64 = (int)piVar7;
  }
  else {
    do {
      iVar16 = iVar9;
      iVar9 = *(int *)(iVar16 + 0x1c);
    } while (iVar9 != 0);
    *(int **)(iVar16 + 0x1c) = piVar7;
  }
  uVar17 = *puVar1;
  if (((uVar17 & 1) != 0) && (iVar9 = *(int *)(iVar14 + 0x40), iVar9 != 0)) {
    uVar6 = *(uint *)(iVar9 + 0x20);
    piVar7[1] = iVar9;
    if ((uVar6 & 4) == 0) {
      *puVar1 = uVar17 & 0xfffffffb;
      uVar17 = uVar17 & 0xfffffffb | 8;
    }
    else {
      *puVar1 = uVar17 & 0xfffffff7;
      uVar17 = uVar17 & 0xfffffff7 | 4;
    }
    *puVar1 = uVar17;
    if ((*puVar1 & 0x4000) != 0) {
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
    }
    if ((*(uint *)(*(int *)(iVar9 + 0x1c) + 8) & 0x10) == 0) {
      iVar9 = FUN_beb05830();
      piVar7[8] = iVar9;
    }
    else {
      piVar7[8] = 0;
    }
    FUN_beaf80b0(piVar7 + 6,(int)piVar7);
    if ((piVar7[0x6a] & 0x10U) != 0) {
      FUN_beb03dd0((int)(piVar7 + 0xe));
    }
    (**(code **)(*piVar7 + 4))(piVar7);
    piVar7[2] = 1;
    iVar9 = FUN_beb085b0(*(int *)(unaff_retaddr + 0x1c));
    if (iVar9 != 0) {
      if (3 < *(uint *)(unaff_retaddr + 0x20)) {
        FUN_beb011a0(*(int *)(iVar14 + 0x40));
      }
      piVar19 = *(int **)(unaff_retaddr + 0x28);
      if (piVar19 == (int *)0x0) {
        piVar19 = (int *)(iVar14 + 0x1cc);
        iVar14 = *(int *)(iVar14 + 0x40);
      }
      else {
        iVar14 = *(int *)(iVar14 + 0x40);
      }
      FUN_beb00f90(iVar14,piVar19,0);
    }
    FUN_beb08590();
    *param_2 = piVar7;
    return 0;
  }
  pvVar10 = (LPVOID)FUN_beb08f20(0x6c);
  if (pvVar10 != (LPVOID)0x0) {
    piVar7[1] = (int)pvVar10;
    *(uint *)((int)pvVar10 + 0xc) = local_74;
    *(int *)((int)pvVar10 + 0x1c) = iVar14;
    uVar11 = *(undefined4 *)(iVar14 + 0x3c);
    *(LPVOID *)pvVar10 = pvVar10;
    *(undefined4 *)((int)pvVar10 + 0x18) = uVar11;
    *(LPVOID *)(iVar14 + 0x3c) = pvVar10;
    *(LPVOID *)((int)pvVar10 + 4) = pvVar10;
    *(undefined4 *)((int)pvVar10 + 0x68) = 0x15263748;
    *(undefined4 *)((int)pvVar10 + 0x20) = 1;
    *(undefined4 *)((int)pvVar10 + 0x24) = 1;
    uVar11 = FUN_beb08f20(0x5c);
    *(undefined4 *)((int)pvVar10 + 0x44) = uVar11;
    iVar9 = FUN_beb08f20(0x5c);
    *(int *)((int)pvVar10 + 0x48) = iVar9;
    if ((*(int *)((int)pvVar10 + 0x44) != 0) && (iVar9 != 0)) {
      if ((*puVar1 & 1) != 0) {
        *(LPVOID *)(iVar14 + 0x40) = pvVar10;
      }
      puVar12 = (undefined4 *)FUN_beb08f20(0xc);
      if (puVar12 != (undefined4 *)0x0) {
        uVar11 = FUN_beb07480();
        *(undefined4 **)((int)pvVar10 + 0x28) = puVar12;
        puVar12[1] = 1;
        puVar12[2] = 0;
        *puVar12 = uVar11;
        local_60[0] = 0x60;
        FUN_beaf9df0(*(UINT_PTR **)(param_1 + 4),(int)local_60);
        psVar20 = (short *)param_2[4];
        if (psVar20 == (short *)0x0) {
          SVar13 = 0x10;
          if (*(short *)(iVar14 + 0x1cc) != 1) {
            SVar13 = *(ushort *)(iVar14 + 0x1dc) + 0x12;
          }
        }
        else if (*psVar20 == 1) {
          SVar13 = 0x20;
        }
        else {
          SVar13 = (ushort)psVar20[8] + 0x22;
        }
        iVar9 = FUN_beb08f20(SVar13);
        *(int *)((int)pvVar10 + 0x10) = iVar9;
        if (iVar9 != 0) {
          if ((short *)param_2[4] == (short *)0x0) {
            psVar20 = (short *)(iVar14 + 0x1cc);
            iVar16 = 0x10;
            if (*psVar20 != 1) {
              iVar16 = *(ushort *)(iVar14 + 0x1dc) + 0x12;
            }
LAB_beaf8d10:
            uVar18 = 0;
            RtlMoveMemory(iVar9,psVar20,iVar16);
            if ((*puVar1 & 1) != 0) {
              if ((*(uint *)(iVar14 + 8) & 0x10) == 0) {
                if (*(int *)(DAT_beb0d000 + 0x14) == 0) {
                  puVar12 = FUN_beaf46c0();
                }
                else {
                  puVar12 = FUN_beaf37f0();
                }
              }
              else {
                puVar12 = FUN_beaf33c0();
              }
              *(undefined4 **)(iVar14 + 0x1e2) = puVar12;
              if (*(int *)(iVar14 + 0x1e2) == 0) {
                uVar18 = 0x8007000e;
              }
            }
            if (uVar18 == 0) {
              if (**(short **)((int)pvVar10 + 0x10) != 1) goto LAB_beaf9250;
              if ((*puVar1 & 1) != 0) {
                FUN_beaf1070(*(int **)(iVar14 + 0x1e2),*(short **)((int)pvVar10 + 0x10));
              }
              psVar20 = *(short **)((int)pvVar10 + 0x10);
              uVar17 = *(uint *)(iVar14 + 8);
              *(undefined4 *)((int)pvVar10 + 0x14) = *(undefined4 *)(psVar20 + 2);
              if (((uVar17 & 0x10) == 0) || ((*puVar1 & 1) == 0)) {
                if ((*puVar1 & 0x100) != 0) {
                  *puVar1 = *puVar1 | 8;
                }
                uVar17 = *puVar1;
                if ((((uVar17 & 1) == 0) && ((uVar17 & 0x10) != 0)) &&
                   (iVar9 = *local_64, iVar9 != 0)) {
                  do {
                    if (((*(uint *)(iVar9 + 0x1a8) & 1) != 0) &&
                       ((*(uint *)(iVar9 + 0x1a8) & 0x10) != 0)) break;
                    iVar9 = *(int *)(iVar9 + 0x1c);
                  } while (iVar9 != 0);
                  if ((iVar9 != 0) && ((*(byte *)(*(int *)(iVar9 + 4) + 0x21) & 0x20) == 0)) {
                    *puVar1 = uVar17 | 8;
                  }
                }
                uVar17 = *puVar1;
                if ((uVar17 & 8) == 0) {
                  if ((uVar17 & 0x10) == 0) {
                    if ((((uVar17 & 2) != 0) && (iStack_40 != 0)) || (iStack_38 != 0)) {
                      iVar9 = FUN_beaf83e0((int)local_60,psVar20);
                      goto joined_r0xbeaf8f2c;
                    }
                  }
                  else if ((((uVar17 & 2) != 0) && (iStack_28 != 0)) || (iStack_20 != 0)) {
                    iVar9 = FUN_beaf83e0((int)local_60,psVar20);
joined_r0xbeaf8f2c:
                    if (iVar9 != 0) {
                      local_6c = 1;
                    }
                  }
                }
                if (local_6c == 0) {
                  if (local_68 == 0) {
                    uVar18 = 0x88780032;
                    goto LAB_beaf9255;
                  }
                }
                else {
                  if ((*puVar1 & 1) == 0) {
                    uVar18 = FUN_beb014f0(iVar14,(int)pvVar10,*puVar1,&local_68);
                  }
                  else {
                    uVar18 = FUN_beb013d0(iVar14,(int)pvVar10);
                  }
                  if (uVar18 == 0) {
                    FUN_beaf80b0(piVar7 + 6,(int)piVar7);
                    if (((piVar7[6] != 0) && ((piVar7[0x6a] & 1U) != 0)) &&
                       (iVar9 = FUN_beaf8010(piVar7[6],&DAT_beb0c730), -1 < iVar9)) {
                      *(uint *)(piVar7[1] + 0x20) = *(uint *)(piVar7[1] + 0x20) | 0x4000;
                    }
                  }
                  if (uVar18 == 0) {
                    uVar17 = piVar7[0x6a];
                    piVar7[0x6a] = uVar17 | 4;
                    piVar7[0x6a] = uVar17 & 0xfffffff7 | 4;
                    if ((piVar7[0x6a] & 0x10U) != 0) {
                      if ((piVar7[0x6a] & 1U) == 0) {
                        uVar18 = FUN_beb01720((int)(piVar7 + 0x3d),1);
                      }
                      else {
                        FUN_beb03dd0((int)(piVar7 + 0xe));
                      }
                    }
                  }
                  if (uVar18 == 0) {
                    local_68 = 0;
                  }
                  else {
                    if (piVar7[6] != 0) {
                      FUN_beaf8130(piVar7 + 6);
                    }
                    if (*(int *)((int)pvVar10 + 0x3c) != 0) {
                      FUN_beb05d10();
                      *(undefined4 *)((int)pvVar10 + 0x3c) = 0;
                    }
                    if (*(int *)((int)pvVar10 + 0x40) != 0) {
                      VidMemFree(*(undefined4 *)(iVar14 + 0x24),*(int *)((int)pvVar10 + 0x40));
                      *(undefined4 *)((int)pvVar10 + 0x40) = 0;
                    }
                    if (*(LPVOID *)((int)pvVar10 + 8) != (LPVOID)0x0) {
                      if (((*(uint *)(iVar14 + 0x1c) & 4) != 0) && ((piVar7[0x6a] & 1U) == 0)) {
                        FUN_beb08f40(*(LPVOID *)((int)pvVar10 + 8));
                      }
                      *(undefined4 *)((int)pvVar10 + 8) = 0;
                    }
                  }
                }
                if ((local_68 != 0) && (uVar18 = FUN_beb01640(iVar14,(int)pvVar10), uVar18 == 0)) {
                  uVar17 = piVar7[0x6a];
                  piVar7[0x6a] = uVar17 | 8;
                  piVar7[0x6a] = uVar17 & 0xfffffffb | 8;
                  if ((piVar7[0x6a] & 0x10U) != 0) {
                    if ((piVar7[0x6a] & 1U) == 0) {
                      uVar18 = FUN_beb01720((int)(piVar7 + 0x3d),1);
                    }
                    else {
                      FUN_beb03dd0((int)(piVar7 + 0xe));
                    }
                  }
                }
                if (uVar18 == 0) {
                  if ((piVar7[0x6a] & 0x4000U) != 0) {
                    if ((piVar7[0x6a] & 1U) == 0) {
                      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
                    }
                    else {
                      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
                    }
                  }
                  FUN_beb08590();
                  iVar9 = FUN_beb086b0((int)piVar7);
                  if (iVar9 == 0) {
                    FUN_beaf7c10((int)piVar7);
                  }
                  FUN_beb00ec0((int)pvVar10);
                  if (((piVar7[0x6a] & 1U) != 0) &&
                     (uVar18 = FUN_beaf1030(*(undefined4 **)(iVar14 + 0x1e2),pvVar10), uVar18 == 0))
                  {
                    FUN_beaf1070(*(int **)(iVar14 + 0x1e2),*(undefined4 *)((int)pvVar10 + 0x10));
                    uVar18 = FUN_beaf1090(*(int **)(iVar14 + 0x1e2),iVar14 + 0x1de);
                    if (uVar18 == 0) {
                      FUN_beaf1210(*(int **)(iVar14 + 0x1de));
                    }
                    else {
                      FUN_beaf1040(*(int **)(iVar14 + 0x1e2));
                    }
                  }
                  *(undefined4 *)((int)pvVar10 + 0x14) =
                       *(undefined4 *)(*(int *)((int)pvVar10 + 0x10) + 4);
                  if (uVar18 == 0) {
                    if (piVar7[7] == 0) {
                      if ((piVar7[0x6a] & 1U) == 0) {
                        iVar9 = FUN_beb085b0(*(int *)(param_1 + 0x1c));
                        if (iVar9 != 0) {
                          piVar19 = *(int **)(param_1 + 0x28);
                          if (piVar19 == (int *)0x0) {
                            piVar19 = (int *)(iVar14 + 0x1cc);
                            iVar14 = *(int *)(iVar14 + 0x40);
                          }
                          else {
                            iVar14 = *(int *)(iVar14 + 0x40);
                          }
                          FUN_beb00f90(iVar14,piVar19,0);
                        }
                        goto LAB_beaf9216;
                      }
                    }
                    else {
LAB_beaf9216:
                      if ((piVar7[0x6a] & 1U) == 0) {
                        piVar7[8] = 0;
                        goto LAB_beaf923c;
                      }
                    }
                    iVar14 = FUN_beb05830();
                    piVar7[8] = iVar14;
LAB_beaf923c:
                    *param_3 = piVar7;
                    return 0;
                  }
                }
              }
              else {
                uVar18 = FUN_beaf1030(*(undefined4 **)(iVar14 + 0x1e2),pvVar10);
                if (uVar18 == 0) {
                  uVar11 = *(undefined4 *)((int)pvVar10 + 0x10);
                  piVar19 = *(int **)(iVar14 + 0x1e2);
                  piVar7[0x6a] = piVar7[0x6a] | 8;
                  FUN_beaf1070(piVar19,uVar11);
                  uVar18 = FUN_beaf1090(*(int **)(iVar14 + 0x1e2),iVar14 + 0x1de);
                  if (uVar18 == 0) {
                    piVar7[8] = 0;
                    if ((piVar7[0x6a] & 0x4000U) != 0) {
                      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
                    }
                    FUN_beaf1210(*(int **)(iVar14 + 0x1de));
                    FUN_beb08590();
                    FUN_beb00ec0((int)pvVar10);
                    *param_4 = piVar7;
                    return 0;
                  }
                  FUN_beaf1040(*(int **)(iVar14 + 0x1e2));
                  if (uVar18 == 0) {
                    return 0;
                  }
                }
              }
            }
          }
          else {
            iVar9 = FUN_beafab00((short *)param_2[4]);
            if (iVar9 != 0) {
              iVar16 = 0x10;
              psVar20 = (short *)param_2[4];
              if (*psVar20 != 1) {
                iVar16 = (ushort)psVar20[8] + 0x12;
              }
              iVar9 = *(int *)((int)pvVar10 + 0x10);
              goto LAB_beaf8d10;
            }
LAB_beaf9250:
            uVar18 = 0x88780064;
          }
LAB_beaf9255:
          FUN_beb08f40(*(LPVOID *)((int)pvVar10 + 0x10));
          if (((piVar7[0x6a] & 1U) == 0) || (*(int **)(iVar14 + 0x1e2) == (int *)0x0)) {
            if (*(LPVOID *)((int)pvVar10 + 0x4c) != (LPVOID)0x0) {
              FUN_beaf2290(*(LPVOID *)((int)pvVar10 + 0x4c));
              *(undefined4 *)((int)pvVar10 + 0x4c) = 0;
            }
          }
          else {
            if (*(int *)(iVar14 + 0x1de) != 0) {
              FUN_beaf10b0(*(int **)(iVar14 + 0x1e2));
              *(undefined4 *)(iVar14 + 0x1de) = 0;
            }
            FUN_beaf1020(*(LPVOID *)(iVar14 + 0x1e2));
            *(undefined4 *)(iVar14 + 0x1e2) = 0;
          }
        }
        FUN_beb08f40(*(LPVOID *)((int)pvVar10 + 0x28));
      }
    }
    if (*(LPVOID *)((int)pvVar10 + 0x44) != (LPVOID)0x0) {
      FUN_beb08f40(*(LPVOID *)((int)pvVar10 + 0x44));
    }
    if (*(LPVOID *)((int)pvVar10 + 0x48) != (LPVOID)0x0) {
      FUN_beb08f40(*(LPVOID *)((int)pvVar10 + 0x48));
    }
    pvVar4 = *(LPVOID *)(iVar14 + 0x3c);
    if (pvVar10 == *(LPVOID *)(iVar14 + 0x3c)) {
      *(undefined4 *)(iVar14 + 0x3c) = *(undefined4 *)((int)pvVar10 + 0x18);
    }
    else {
      do {
        pvVar2 = pvVar4;
        if (pvVar2 == (LPVOID)0x0) goto LAB_beaf931f;
        pvVar4 = *(LPVOID *)((int)pvVar2 + 0x18);
      } while (pvVar10 != *(LPVOID *)((int)pvVar2 + 0x18));
      *(undefined4 *)((int)pvVar2 + 0x18) = *(undefined4 *)((int)pvVar10 + 0x18);
      *(undefined4 *)((int)pvVar10 + 0x18) = 0;
    }
LAB_beaf931f:
    *(undefined4 *)((int)pvVar10 + 0x68) = 0xdeaddead;
    FUN_beb08f40(pvVar10);
  }
  if (*(int **)(iVar14 + 0x38) == piVar7) {
    *(undefined4 *)(iVar14 + 0x40) = 0;
    *(undefined4 *)(iVar14 + 0x38) = 0;
  }
  piVar19 = *(int **)(param_1 + 0x14);
  if (piVar7 == *(int **)(param_1 + 0x14)) {
    *(int *)(param_1 + 0x14) = piVar7[7];
  }
  else {
    do {
      piVar3 = piVar19;
      if (piVar3 == (int *)0x0) goto LAB_beaf9381;
      piVar19 = (int *)piVar3[7];
    } while (piVar7 != (int *)piVar3[7]);
    piVar3[7] = piVar7[7];
    piVar7[7] = 0;
  }
LAB_beaf9381:
  if (*(LPVOID *)(param_1 + 0x28) != (LPVOID)0x0) {
    FUN_beb08f40(*(LPVOID *)(param_1 + 0x28));
  }
  FUN_beb08f40(piVar7);
LAB_beaf93a1:
  if (uVar18 != 0) {
    return uVar18;
  }
  return 0x8007000e;
}



/* ==== FUN_beaf93d0 @ beaf93d0 ==== 
 * signature: uint __stdcall FUN_beaf93d0(int param_1, int * param_2, undefined4 * param_3, int param_4)
 * body: beaf93d0-beaf95ab
 */

uint FUN_beaf93d0(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  short *psVar1;
  uint uVar2;
  uint uVar3;
  undefined4 unaff_EDI;
  undefined4 *puVar4;
  undefined4 local_14 [5];
  
  if (param_3 == (undefined4 *)0x0) {
    return 0x80070057;
  }
  *param_3 = 0;
  if (param_1 == 0) {
    return 0x80070057;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    return 0x887800aa;
  }
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) {
    if ((param_2 == (int *)0x0) || (*param_2 != 0x14)) {
      return 0x80070057;
    }
    if (param_2[3] != 0) {
      return 0x80070057;
    }
    uVar2 = param_2[1];
    if ((uVar2 & 0xfffc3e00) != 0) {
      return 0x80070057;
    }
    if (((byte)uVar2 & 0xc) == 0xc) {
      return 0x80070057;
    }
    uVar3 = uVar2 & 1;
    if ((uVar3 != 0) && ((uVar2 & 0x8000) != 0)) {
      return 0x80070057;
    }
    if ((uVar2 & 0x100) != 0) {
      if (uVar3 != 0) {
        return 0x80070057;
      }
      if ((uVar2 & 4) != 0) {
        return 0x80070057;
      }
    }
    if (param_4 != 0) {
      return 0x80040110;
    }
    if (uVar3 == 0) {
      psVar1 = (short *)param_2[4];
      if (((psVar1 == (short *)0x0) || (*psVar1 == 0)) || (*(uint *)(psVar1 + 2) < 0xb)) {
        return 0x88780064;
      }
    }
    else {
      if ((uVar2 & 0x20) != 0) {
        return 0x8878001e;
      }
      if ((uVar2 & 2) != 0) {
        return 0x80070057;
      }
    }
    puVar4 = local_14;
    RtlMoveMemory(puVar4,param_2,0x14);
    FUN_beafaa20();
    uVar2 = FUN_beaf87c0(param_1,param_2,(undefined4 *)&stack0xffffffdc,puVar4);
    FUN_beafaa40();
    *param_3 = unaff_EDI;
    return uVar2;
  }
  return 0x80070057;
}



/* ==== FUN_beaf95b0 @ beaf95b0 ==== 
 * signature: uint __stdcall FUN_beaf95b0(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: beaf95b0-beaf95bc
 */

uint FUN_beaf95b0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  short *psVar4;
  undefined4 *puVar5;
  DWORD DVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  void *pvVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uStack_90;
  int aiStack_7c [7];
  undefined4 auStack_60 [8];
  int iStack_40;
  
  if (param_1 == 0) {
    return 0x80070057;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    return 0x887800aa;
  }
  iVar11 = *(int *)(param_1 + 4);
  if (iVar11 == 0) {
    return 0x80070057;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0x80070057;
  }
  if (param_2 == (undefined4 *)0x0) {
    return 0x80070057;
  }
  if (*(code **)*param_2 != FUN_beaf54a0) {
    return 0x80070057;
  }
  if (param_3 == (undefined4 *)0x0) {
    return 0x80070057;
  }
  iVar2 = param_2[1];
  if (iVar2 == 0) {
    return 0x80070057;
  }
  if (param_2[2] == 0) {
    return 0x80070057;
  }
  if (*(int *)(iVar11 + 0x40) == iVar2) {
    return 0x88780032;
  }
  uStack_90 = 0;
  *param_3 = 0;
  FUN_beafaa20();
  puVar5 = (undefined4 *)FUN_beb08f20(0x1ac);
  iVar12 = DAT_beb0d000;
  if (puVar5 == (undefined4 *)0x0) goto LAB_beaf9b14;
  puVar5[2] = 1;
  uVar9 = param_2[0x6a];
  *puVar5 = *(undefined4 *)(iVar12 + 0x24);
  puVar5[0x6a] = uVar9;
  puVar5[10] = param_1;
  DVar6 = GetCurrentProcessId();
  puVar5[9] = DVar6;
  puVar5[0xc] = param_2[0xc];
  puVar5[0xd] = param_2[0xd] & 0xfffffffe;
  puVar8 = param_2 + 0xe;
  puVar14 = puVar5 + 0xe;
  for (iVar12 = 0x2f; iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar14 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar14 = puVar14 + 1;
  }
  puVar5[0x20] = 0;
  puVar5[0xf] = puVar5;
  puVar8 = param_2 + 0x3d;
  puVar14 = puVar5 + 0x3d;
  for (iVar12 = 0x2d; iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar14 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar14 = puVar14 + 1;
  }
  puVar5[0x3e] = puVar5;
  puVar5[0x4f] = 0;
  if ((puVar5[0x6a] & 4) == 0) {
    puVar5[0x68] = 1;
    puVar5[0x69] = 1;
  }
  if ((puVar5[0x6a] & 0x4000) != 0) {
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  }
  puVar5[7] = 0;
  iVar12 = *(int *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x14) == 0) {
    *(undefined4 **)(param_1 + 0x14) = puVar5;
  }
  else {
    do {
      iVar13 = iVar12;
      iVar12 = *(int *)(iVar13 + 0x1c);
    } while (iVar12 != 0);
    *(undefined4 **)(iVar13 + 0x1c) = puVar5;
  }
  piVar7 = (int *)FUN_beb08f20(0x6c);
  if (piVar7 != (int *)0x0) {
    iVar12 = *(int *)(iVar2 + 8);
    puVar5[1] = piVar7;
    piVar7[2] = iVar12;
    iVar12 = *(int *)(iVar2 + 0x40);
    piVar7[3] = *(int *)(iVar2 + 0xc);
    piVar7[0x10] = iVar12;
    piVar7[0x1a] = 0x15263748;
    piVar7[7] = iVar11;
    uVar3 = *(uint *)(iVar2 + 0x20);
    iVar12 = *(int *)(iVar2 + 0x14);
    piVar7[8] = uVar3;
    iVar13 = *(int *)(iVar2 + 0x30);
    piVar7[8] = uVar3 | 1;
    piVar7[5] = iVar12;
    piVar7[8] = uVar3 & 0xffffffdf | 1;
    piVar7[0xc] = iVar13;
    iVar12 = *(int *)(iVar11 + 0x3c);
    piVar7[0xd] = *(int *)(iVar2 + 0x34);
    piVar7[6] = iVar12;
    iVar12 = *(int *)(iVar2 + 4);
    *(int **)(iVar11 + 0x3c) = piVar7;
    *piVar7 = iVar2;
    piVar7[9] = 1;
    piVar7[1] = iVar12;
    puVar8 = *(undefined4 **)(iVar2 + 4);
    *(int **)(iVar2 + 4) = piVar7;
    *puVar8 = piVar7;
    iVar12 = FUN_beb08f20(0x5c);
    piVar7[0x11] = iVar12;
    iVar12 = FUN_beb08f20(0x5c);
    piVar7[0x12] = iVar12;
    if (((piVar7[0x11] != 0) && (iVar12 != 0)) &&
       (puVar8 = (undefined4 *)FUN_beb08f20(0xc), puVar8 != (undefined4 *)0x0)) {
      uVar9 = FUN_beb07480();
      iVar12 = 0x10;
      *puVar8 = uVar9;
      psVar4 = *(short **)(iVar2 + 0x10);
      piVar7[10] = (int)puVar8;
      puVar8[1] = 1;
      puVar8[2] = 0;
      if (*psVar4 != 1) {
        iVar12 = (ushort)psVar4[8] + 0x12;
      }
      piVar1 = piVar7 + 4;
      *piVar1 = 0;
      iVar12 = FUN_beb08f20(iVar12 + 0x10);
      *piVar1 = iVar12;
      if (iVar12 != 0) {
        psVar4 = *(short **)(iVar2 + 0x10);
        iVar13 = 0x10;
        if (*psVar4 != 1) {
          iVar13 = (ushort)psVar4[8] + 0x12;
        }
        RtlMoveMemory(iVar12,psVar4,iVar13);
        if ((*(uint *)(iVar2 + 0x20) & 4) == 0) {
LAB_beaf9992:
          FUN_beaf5410(piVar7[0xc],piVar7[0xd],aiStack_7c);
          if ((*(uint *)(iVar2 + 0x20) & 4) == 0) {
            pvVar10 = (void *)FUN_beaf2260(*(undefined4 *)(iVar11 + 0x1de));
            piVar7[0x13] = (int)pvVar10;
            uStack_90 = -(uint)(pvVar10 == (void *)0x0) & 0x8007000e;
            if (uStack_90 == 0) {
              uStack_90 = FUN_beaf2300(pvVar10,piVar7,*piVar1,piVar7[3],piVar7[2]);
              if (uStack_90 == 0) {
                FUN_beaf2360((void *)piVar7[0x13],piVar7[5]);
                FUN_beaf2350((void *)piVar7[0x13],aiStack_7c);
              }
              else {
                FUN_beaf2290((LPVOID)piVar7[0x13]);
                piVar7[0x13] = 0;
              }
            }
            if (uStack_90 == 0) goto LAB_beaf9a97;
          }
          else {
            uStack_90 = FUN_beb05cc0();
            if (uStack_90 == 0) {
              FUN_beaf80b0(puVar5 + 6,(int)puVar5);
              FUN_beb05e50();
              FUN_beb05ea0();
LAB_beaf9a97:
              if (((puVar5[0x6a] & 0x10) == 0) ||
                 (uStack_90 = FUN_beb01720((int)(puVar5 + 0x3d),0), uStack_90 == 0)) {
                FUN_beb08590();
                iVar11 = FUN_beb086b0((int)puVar5);
                if (iVar11 == 0) {
                  FUN_beaf7c10((int)puVar5);
                }
                *param_3 = puVar5;
                FUN_beafaa40();
                return 0;
              }
            }
          }
        }
        else {
          auStack_60[0] = 0x60;
          FUN_beaf9df0(*(UINT_PTR **)(param_1 + 4),(int)auStack_60);
          if (iStack_40 != 0) goto LAB_beaf9992;
          uStack_90 = 0x8878000a;
        }
        if ((LPVOID)piVar7[0x13] != (LPVOID)0x0) {
          FUN_beaf2290((LPVOID)piVar7[0x13]);
          piVar7[0x13] = 0;
        }
        FUN_beb08f40((LPVOID)piVar7[4]);
        FUN_beaf8130(puVar5 + 6);
      }
      FUN_beb08f40((LPVOID)piVar7[10]);
    }
    if ((LPVOID)piVar7[0x11] != (LPVOID)0x0) {
      FUN_beb08f40((LPVOID)piVar7[0x11]);
    }
    if ((LPVOID)piVar7[0x12] != (LPVOID)0x0) {
      FUN_beb08f40((LPVOID)piVar7[0x12]);
    }
    iVar2 = *piVar7;
    *(int *)(iVar2 + 4) = piVar7[1];
    *(int *)piVar7[1] = iVar2;
    piVar7[0x1a] = -0x21522153;
    *(undefined4 *)(iVar11 + 0x3c) = *(undefined4 *)(*(int *)(iVar11 + 0x3c) + 0x18);
    FUN_beb08f40(piVar7);
  }
  puVar8 = *(undefined4 **)(param_1 + 0x14);
  if (puVar5 == *(undefined4 **)(param_1 + 0x14)) {
    *(undefined4 *)(param_1 + 0x14) = puVar5[7];
  }
  else {
    do {
      puVar14 = puVar8;
      if (puVar14 == (undefined4 *)0x0) goto LAB_beaf9b0b;
      puVar8 = (undefined4 *)puVar14[7];
    } while (puVar5 != (undefined4 *)puVar14[7]);
    puVar14[7] = puVar5[7];
    puVar5[7] = 0;
  }
LAB_beaf9b0b:
  FUN_beb08f40(puVar5);
LAB_beaf9b14:
  FUN_beafaa40();
  if (uStack_90 == 0) {
    uStack_90 = 0x8007000e;
  }
  return uStack_90;
}



/* ==== FUN_beaf95bd @ beaf95bd ==== 
 * signature: uint __stdcall FUN_beaf95bd(void)
 * body: beaf95bd-beaf9b39
 */

uint FUN_beaf95bd(void)

{
  int *piVar1;
  uint uVar2;
  short *psVar3;
  undefined4 *puVar4;
  DWORD DVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  void *pvVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  bool in_ZF;
  uint uVar14;
  int iStack00000004;
  int iStack00000010;
  undefined4 in_stack_00000030;
  int in_stack_00000050;
  int in_stack_00000094;
  undefined4 *in_stack_00000098;
  undefined4 *in_stack_0000009c;
  
  if (in_ZF) {
    return 0x80070057;
  }
  iStack00000010 = in_stack_00000094;
  if (*(int *)(in_stack_00000094 + 0x2c) == 0) {
    return 0x887800aa;
  }
  iStack00000004 = *(int *)(in_stack_00000094 + 4);
  if (iStack00000004 == 0) {
    return 0x80070057;
  }
  if (*(int *)(in_stack_00000094 + 0xc) == 0) {
    return 0x80070057;
  }
  if (in_stack_00000098 == (undefined4 *)0x0) {
    return 0x80070057;
  }
  if (*(code **)*in_stack_00000098 != FUN_beaf54a0) {
    return 0x80070057;
  }
  if (in_stack_0000009c == (undefined4 *)0x0) {
    return 0x80070057;
  }
  iVar10 = in_stack_00000098[1];
  if (iVar10 == 0) {
    return 0x80070057;
  }
  if (in_stack_00000098[2] == 0) {
    return 0x80070057;
  }
  if (*(int *)(iStack00000004 + 0x40) == iVar10) {
    return 0x88780032;
  }
  uVar14 = 0;
  *in_stack_0000009c = 0;
  FUN_beafaa20();
  puVar4 = (undefined4 *)FUN_beb08f20(0x1ac);
  iVar11 = DAT_beb0d000;
  if (puVar4 == (undefined4 *)0x0) goto LAB_beaf9b14;
  puVar4[2] = 1;
  uVar8 = in_stack_00000098[0x6a];
  *puVar4 = *(undefined4 *)(iVar11 + 0x24);
  puVar4[0x6a] = uVar8;
  puVar4[10] = in_stack_00000094;
  DVar5 = GetCurrentProcessId();
  puVar4[9] = DVar5;
  puVar4[0xc] = in_stack_00000098[0xc];
  puVar4[0xd] = in_stack_00000098[0xd] & 0xfffffffe;
  puVar7 = in_stack_00000098 + 0xe;
  puVar13 = puVar4 + 0xe;
  for (iVar11 = 0x2f; iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar13 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar13 = puVar13 + 1;
  }
  puVar4[0x20] = 0;
  puVar4[0xf] = puVar4;
  puVar7 = in_stack_00000098 + 0x3d;
  puVar13 = puVar4 + 0x3d;
  for (iVar11 = 0x2d; iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar13 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar13 = puVar13 + 1;
  }
  puVar4[0x3e] = puVar4;
  puVar4[0x4f] = 0;
  if ((puVar4[0x6a] & 4) == 0) {
    puVar4[0x68] = 1;
    puVar4[0x69] = 1;
  }
  if ((puVar4[0x6a] & 0x4000) != 0) {
    *(int *)(in_stack_00000094 + 0x34) = *(int *)(in_stack_00000094 + 0x34) + 1;
  }
  puVar4[7] = 0;
  iVar11 = *(int *)(in_stack_00000094 + 0x14);
  if (*(int *)(in_stack_00000094 + 0x14) == 0) {
    *(undefined4 **)(in_stack_00000094 + 0x14) = puVar4;
  }
  else {
    do {
      iVar12 = iVar11;
      iVar11 = *(int *)(iVar12 + 0x1c);
    } while (iVar11 != 0);
    *(undefined4 **)(iVar12 + 0x1c) = puVar4;
  }
  piVar6 = (int *)FUN_beb08f20(0x6c);
  if (piVar6 != (int *)0x0) {
    iVar11 = *(int *)(iVar10 + 8);
    puVar4[1] = piVar6;
    piVar6[2] = iVar11;
    iVar11 = *(int *)(iVar10 + 0x40);
    piVar6[3] = *(int *)(iVar10 + 0xc);
    piVar6[0x10] = iVar11;
    piVar6[0x1a] = 0x15263748;
    piVar6[7] = iStack00000004;
    uVar2 = *(uint *)(iVar10 + 0x20);
    iVar11 = *(int *)(iVar10 + 0x14);
    piVar6[8] = uVar2;
    iVar12 = *(int *)(iVar10 + 0x30);
    piVar6[8] = uVar2 | 1;
    piVar6[5] = iVar11;
    piVar6[8] = uVar2 & 0xffffffdf | 1;
    piVar6[0xc] = iVar12;
    iVar11 = *(int *)(iStack00000004 + 0x3c);
    piVar6[0xd] = *(int *)(iVar10 + 0x34);
    piVar6[6] = iVar11;
    iVar11 = *(int *)(iVar10 + 4);
    *(int **)(iStack00000004 + 0x3c) = piVar6;
    *piVar6 = iVar10;
    piVar6[9] = 1;
    piVar6[1] = iVar11;
    puVar7 = *(undefined4 **)(iVar10 + 4);
    *(int **)(iVar10 + 4) = piVar6;
    *puVar7 = piVar6;
    iVar11 = FUN_beb08f20(0x5c);
    piVar6[0x11] = iVar11;
    iVar11 = FUN_beb08f20(0x5c);
    piVar6[0x12] = iVar11;
    if (((piVar6[0x11] != 0) && (iVar11 != 0)) &&
       (puVar7 = (undefined4 *)FUN_beb08f20(0xc), puVar7 != (undefined4 *)0x0)) {
      uVar8 = FUN_beb07480();
      iVar11 = 0x10;
      *puVar7 = uVar8;
      psVar3 = *(short **)(iVar10 + 0x10);
      piVar6[10] = (int)puVar7;
      puVar7[1] = 1;
      puVar7[2] = 0;
      if (*psVar3 != 1) {
        iVar11 = (ushort)psVar3[8] + 0x12;
      }
      piVar1 = piVar6 + 4;
      *piVar1 = 0;
      iVar11 = FUN_beb08f20(iVar11 + 0x10);
      *piVar1 = iVar11;
      if (iVar11 != 0) {
        psVar3 = *(short **)(iVar10 + 0x10);
        iVar12 = 0x10;
        if (*psVar3 != 1) {
          iVar12 = (ushort)psVar3[8] + 0x12;
        }
        RtlMoveMemory(iVar11,psVar3,iVar12);
        if ((*(uint *)(iVar10 + 0x20) & 4) == 0) {
LAB_beaf9992:
          FUN_beaf5410(piVar6[0xc],piVar6[0xd],(undefined4 *)&stack0x00000014);
          if ((*(uint *)(iVar10 + 0x20) & 4) == 0) {
            pvVar9 = (void *)FUN_beaf2260(*(undefined4 *)(iStack00000004 + 0x1de));
            piVar6[0x13] = (int)pvVar9;
            uVar14 = -(uint)(pvVar9 == (void *)0x0) & 0x8007000e;
            if (uVar14 == 0) {
              uVar14 = FUN_beaf2300(pvVar9,piVar6,*piVar1,piVar6[3],piVar6[2]);
              if (uVar14 == 0) {
                FUN_beaf2360((void *)piVar6[0x13],piVar6[5]);
                FUN_beaf2350((void *)piVar6[0x13],(int *)&stack0x00000014);
              }
              else {
                FUN_beaf2290((LPVOID)piVar6[0x13]);
                piVar6[0x13] = 0;
              }
            }
            if (uVar14 == 0) goto LAB_beaf9a97;
          }
          else {
            uVar14 = FUN_beb05cc0();
            if (uVar14 == 0) {
              FUN_beaf80b0(puVar4 + 6,(int)puVar4);
              FUN_beb05e50();
              FUN_beb05ea0();
LAB_beaf9a97:
              if (((puVar4[0x6a] & 0x10) == 0) ||
                 (uVar14 = FUN_beb01720((int)(puVar4 + 0x3d),0), uVar14 == 0)) {
                FUN_beb08590();
                iVar10 = FUN_beb086b0((int)puVar4);
                if (iVar10 == 0) {
                  FUN_beaf7c10((int)puVar4);
                }
                *in_stack_0000009c = puVar4;
                FUN_beafaa40();
                return 0;
              }
            }
          }
        }
        else {
          in_stack_00000030 = 0x60;
          FUN_beaf9df0(*(UINT_PTR **)(in_stack_00000094 + 4),(int)&stack0x00000030);
          if (in_stack_00000050 != 0) goto LAB_beaf9992;
          uVar14 = 0x8878000a;
        }
        if ((LPVOID)piVar6[0x13] != (LPVOID)0x0) {
          FUN_beaf2290((LPVOID)piVar6[0x13]);
          piVar6[0x13] = 0;
        }
        FUN_beb08f40((LPVOID)piVar6[4]);
        FUN_beaf8130(puVar4 + 6);
      }
      FUN_beb08f40((LPVOID)piVar6[10]);
    }
    if ((LPVOID)piVar6[0x11] != (LPVOID)0x0) {
      FUN_beb08f40((LPVOID)piVar6[0x11]);
    }
    if ((LPVOID)piVar6[0x12] != (LPVOID)0x0) {
      FUN_beb08f40((LPVOID)piVar6[0x12]);
    }
    iVar10 = *piVar6;
    *(int *)(iVar10 + 4) = piVar6[1];
    *(int *)piVar6[1] = iVar10;
    piVar6[0x1a] = -0x21522153;
    *(undefined4 *)(iStack00000004 + 0x3c) = *(undefined4 *)(*(int *)(iStack00000004 + 0x3c) + 0x18)
    ;
    FUN_beb08f40(piVar6);
  }
  puVar7 = *(undefined4 **)(iStack00000010 + 0x14);
  if (puVar4 == *(undefined4 **)(iStack00000010 + 0x14)) {
    *(undefined4 *)(iStack00000010 + 0x14) = puVar4[7];
  }
  else {
    do {
      puVar13 = puVar7;
      if (puVar13 == (undefined4 *)0x0) goto LAB_beaf9b0b;
      puVar7 = (undefined4 *)puVar13[7];
    } while (puVar4 != (undefined4 *)puVar13[7]);
    puVar13[7] = puVar4[7];
    puVar4[7] = 0;
  }
LAB_beaf9b0b:
  FUN_beb08f40(puVar4);
LAB_beaf9b14:
  FUN_beafaa40();
  if (uVar14 == 0) {
    uVar14 = 0x8007000e;
  }
  return uVar14;
}



/* ==== FUN_beaf9b40 @ beaf9b40 ==== 
 * signature: undefined __stdcall FUN_beaf9b40(void)
 * body: beaf9b40-beaf9c31
 */

void FUN_beaf9b40(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_stack_00000004;
  int in_stack_00000008;
  uint local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory((uchar *)&local_4c,0x4c);
  iVar1 = FUN_beb05c20();
  if (iVar1 == 0) {
    *(uint *)(in_stack_00000004 + 4) = local_4c & 0xf1f;
    *(undefined4 *)(in_stack_00000004 + 8) = uStack_48;
    *(undefined4 *)(in_stack_00000004 + 0xc) = uStack_44;
    *(undefined4 *)(in_stack_00000004 + 0x10) = uStack_40;
    *(undefined4 *)(in_stack_00000004 + 0x14) = uStack_3c;
    *(undefined4 *)(in_stack_00000004 + 0x18) = uStack_38;
    *(undefined4 *)(in_stack_00000004 + 0x1c) = uStack_34;
    *(undefined4 *)(in_stack_00000004 + 0x20) = uStack_30;
    *(undefined4 *)(in_stack_00000004 + 0x24) = uStack_2c;
    *(undefined4 *)(in_stack_00000004 + 0x28) = uStack_28;
    *(undefined4 *)(in_stack_00000004 + 0x2c) = uStack_24;
    *(undefined4 *)(in_stack_00000004 + 0x30) = uStack_20;
    *(undefined4 *)(in_stack_00000004 + 0x34) = uStack_1c;
    *(undefined4 *)(in_stack_00000004 + 0x38) = uStack_18;
    *(undefined4 *)(in_stack_00000004 + 0x3c) = uStack_14;
    *(undefined4 *)(in_stack_00000004 + 0x40) = uStack_10;
    *(undefined4 *)(in_stack_00000004 + 0x44) = uStack_c;
    *(undefined4 *)(in_stack_00000004 + 0x48) = uStack_8;
    *(undefined4 *)(in_stack_00000004 + 0x4c) = uStack_4;
    if ((*(int *)(in_stack_00000008 + 0x20) == 1) || (*(int *)(in_stack_00000008 + 0x20) == 2)) {
      uVar2 = VidMemAmountFree(*(undefined4 *)(in_stack_00000008 + 0x24));
      *(undefined4 *)(in_stack_00000004 + 0x48) = uVar2;
      uVar2 = VidMemLargestFree(*(undefined4 *)(in_stack_00000008 + 0x24));
      *(undefined4 *)(in_stack_00000004 + 0x4c) = uVar2;
    }
    *(undefined4 *)(in_stack_00000004 + 0x50) = 0;
    *(undefined4 *)(in_stack_00000004 + 0x54) = 0;
  }
  return;
}



/* ==== FUN_beaf9c40 @ beaf9c40 ==== 
 * signature: undefined4 __cdecl FUN_beaf9c40(int param_1, UINT_PTR * param_2)
 * body: beaf9c40-beaf9de9
 */

undefined4 __cdecl FUN_beaf9c40(int param_1,UINT_PTR *param_2)

{
  uint uVar1;
  MMRESULT MVar2;
  tagWAVEOUTCAPSA local_34;
  
  MVar2 = waveOutGetDevCapsA(*param_2,&local_34,0x34);
  if (MVar2 != 0) {
    return 0x80004005;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  if ((local_34.dwFormats & 1) != 0) {
    *(undefined4 *)(param_1 + 4) = 5;
  }
  if ((local_34.dwFormats & 0x10) != 0) {
    uVar1 = *(uint *)(param_1 + 4);
    *(uint *)(param_1 + 4) = uVar1 | 1;
    *(uint *)(param_1 + 4) = uVar1 | 5;
  }
  if ((local_34.dwFormats & 0x100) != 0) {
    uVar1 = *(uint *)(param_1 + 4);
    *(uint *)(param_1 + 4) = uVar1 | 1;
    *(uint *)(param_1 + 4) = uVar1 | 5;
  }
  if ((local_34.dwFormats & 2) != 0) {
    uVar1 = *(uint *)(param_1 + 4);
    *(uint *)(param_1 + 4) = uVar1 | 2;
    *(uint *)(param_1 + 4) = uVar1 | 6;
  }
  if ((local_34.dwFormats & 0x20) != 0) {
    uVar1 = *(uint *)(param_1 + 4);
    *(uint *)(param_1 + 4) = uVar1 | 2;
    *(uint *)(param_1 + 4) = uVar1 | 6;
  }
  if ((local_34.dwFormats & 0x200) != 0) {
    uVar1 = *(uint *)(param_1 + 4);
    *(uint *)(param_1 + 4) = uVar1 | 2;
    *(uint *)(param_1 + 4) = uVar1 | 6;
  }
  if ((local_34.dwFormats & 4) != 0) {
    uVar1 = *(uint *)(param_1 + 4);
    *(uint *)(param_1 + 4) = uVar1 | 1;
    *(uint *)(param_1 + 4) = uVar1 | 9;
  }
  if ((local_34.dwFormats & 0x40) != 0) {
    uVar1 = *(uint *)(param_1 + 4);
    *(uint *)(param_1 + 4) = uVar1 | 1;
    *(uint *)(param_1 + 4) = uVar1 | 9;
  }
  if ((local_34.dwFormats & 0x400) != 0) {
    uVar1 = *(uint *)(param_1 + 4);
    *(uint *)(param_1 + 4) = uVar1 | 1;
    *(uint *)(param_1 + 4) = uVar1 | 9;
  }
  if ((local_34.dwFormats & 8) != 0) {
    uVar1 = *(uint *)(param_1 + 4);
    *(uint *)(param_1 + 4) = uVar1 | 2;
    *(uint *)(param_1 + 4) = uVar1 | 10;
  }
  if ((local_34.dwFormats & 0x80) != 0) {
    uVar1 = *(uint *)(param_1 + 4);
    *(uint *)(param_1 + 4) = uVar1 | 2;
    *(uint *)(param_1 + 4) = uVar1 | 10;
  }
  if ((local_34.dwFormats & 0x800) != 0) {
    uVar1 = *(uint *)(param_1 + 4);
    *(uint *)(param_1 + 4) = uVar1 | 2;
    *(uint *)(param_1 + 4) = uVar1 | 10;
  }
  if ((local_34.dwFormats & 8) != 0) {
    uVar1 = *(uint *)(param_1 + 4);
    *(uint *)(param_1 + 4) = uVar1 | 2;
    *(uint *)(param_1 + 4) = uVar1 | 10;
  }
  *(undefined4 *)(param_1 + 8) = 100;
  *(undefined4 *)(param_1 + 0xc) = 100000;
  *(undefined4 *)(param_1 + 0x10) = 1;
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x20;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  return 0;
}



/* ==== FUN_beaf9df0 @ beaf9df0 ==== 
 * signature: int __cdecl FUN_beaf9df0(UINT_PTR * param_1, int param_2)
 * body: beaf9df0-beaf9e40
 */

int __cdecl FUN_beaf9df0(UINT_PTR *param_1,int param_2)

{
  UINT_PTR UVar1;
  uint uVar2;
  int iVar3;
  
  FUN_beafaa20();
  if ((param_1[2] & 0x10) == 0) {
    iVar3 = FUN_beaf9b40();
  }
  else {
    iVar3 = FUN_beaf9c40(param_2,param_1);
  }
  if (iVar3 == 0) {
    UVar1 = param_1[0xb];
    uVar2 = param_1[2];
    *(UINT_PTR *)(param_2 + 0x58) = param_1[0xc];
    *(UINT_PTR *)(param_2 + 0x5c) = UVar1;
    if ((uVar2 & 0x20) != 0) {
      *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 0x40;
    }
  }
  FUN_beafaa40();
  return iVar3;
}



/* ==== FUN_beaf9e50 @ beaf9e50 ==== 
 * signature: int __stdcall FUN_beaf9e50(int param_1, int * param_2)
 * body: beaf9e50-beaf9ea8
 */

int FUN_beaf9e50(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    return -0x7ff8ffa9;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    return -0x7787ff56;
  }
  if ((*(UINT_PTR **)(param_1 + 4) == (UINT_PTR *)0x0) || (*(int *)(param_1 + 0xc) == 0)) {
    return -0x7ff8ffa9;
  }
  if ((param_2 != (int *)0x0) && (*param_2 == 0x60)) {
    iVar1 = FUN_beaf9df0(*(UINT_PTR **)(param_1 + 4),(int)param_2);
    return iVar1;
  }
  return -0x7ff8ffa9;
}



/* ==== FUN_beaf9eb0 @ beaf9eb0 ==== 
 * signature: undefined __cdecl FUN_beaf9eb0(int param_1, int param_2)
 * body: beaf9eb0-beaf9fc7
 */

void __cdecl FUN_beaf9eb0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = FUN_beafa980(param_1);
  if (iVar3 != 0) {
    for (iVar1 = *(int *)(DAT_beb0d000 + 0x40); iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
      if ((*(int *)(iVar1 + 0x1c) == param_1) && ((param_2 == 0 || (*(int *)(iVar1 + 0x38) == 0))))
      {
        FUN_beb011a0(*(int *)(*(int *)(iVar1 + 4) + 0x40));
      }
    }
  }
  for (iVar1 = *(int *)(DAT_beb0d000 + 0x40); iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
    if (*(int *)(iVar1 + 0x1c) == param_1) {
      for (iVar2 = *(int *)(iVar1 + 0x14); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
        if (((param_2 == 0) || ((*(uint *)(iVar2 + 0x1a8) & 0x4000) == 0)) &&
           ((*(uint *)(iVar2 + 0x1a8) & 0x8000) == 0)) {
          FUN_beaf7c10(iVar2);
        }
      }
      if (param_2 == 0) {
        FUN_beaf1240(*(int **)(*(int *)(iVar1 + 4) + 0x1de));
      }
      FUN_beaf1200(*(int **)(*(int *)(iVar1 + 4) + 0x1de));
    }
  }
  if (iVar3 != 0) {
    for (iVar3 = *(int *)(DAT_beb0d000 + 0x40); iVar3 != 0; iVar3 = *(int *)(iVar3 + 8)) {
      if ((*(int *)(iVar3 + 0x1c) == param_1) && ((param_2 == 0 || (*(int *)(iVar3 + 0x38) == 0))))
      {
        FUN_beaf1210(*(int **)(*(int *)(iVar3 + 4) + 0x1de));
      }
    }
  }
  return;
}



/* ==== FUN_beaf9fd0 @ beaf9fd0 ==== 
 * signature: undefined __stdcall FUN_beaf9fd0(void)
 * body: beaf9fd0-beafa021
 */

void FUN_beaf9fd0(void)

{
  int iVar1;
  int iVar2;
  
  for (iVar1 = *(int *)(DAT_beb0d000 + 0x40); iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
    for (iVar2 = *(int *)(iVar1 + 0x14); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
      if ((*(uint *)(iVar2 + 0x1a8) & 0x8000) != 0) {
        FUN_beaf7c10(iVar2);
      }
    }
    FUN_beaf1200(*(int **)(*(int *)(iVar1 + 4) + 0x1de));
  }
  return;
}



/* ==== FUN_beafa030 @ beafa030 ==== 
 * signature: undefined __cdecl FUN_beafa030(int param_1)
 * body: beafa030-beafa176
 */

void __cdecl FUN_beafa030(int param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  iVar4 = FUN_beafa980(param_1);
  if (iVar4 != 0) {
    for (iVar2 = *(int *)(DAT_beb0d000 + 0x40); iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
      for (iVar5 = *(int *)(iVar2 + 0x14); iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x1c)) {
        if ((*(uint *)(iVar5 + 0x1a8) & 1) == 0) {
          FUN_beb01140(*(int *)(iVar5 + 4));
          *(uint *)(iVar5 + 0x34) = *(uint *)(iVar5 + 0x34) | 2;
        }
      }
    }
  }
  for (iVar2 = *(int *)(DAT_beb0d000 + 0x40); iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
    if (*(int *)(iVar2 + 0x1c) == param_1) {
      if (iVar4 != 0) {
        FUN_beaf1220(*(int **)(*(int *)(iVar2 + 4) + 0x1de));
      }
      piVar6 = *(int **)(iVar2 + 0x28);
      piVar1 = (int *)(iVar2 + 4);
      if (piVar6 == (int *)0x0) {
        piVar6 = (int *)(*piVar1 + 0x1cc);
        iVar5 = *(int *)(*piVar1 + 0x40);
      }
      else {
        iVar5 = *(int *)(*piVar1 + 0x40);
      }
      FUN_beb00f90(iVar5,piVar6,0);
      if (iVar4 == 0) {
        FUN_beaf1210(*(int **)(*piVar1 + 0x1de));
      }
    }
  }
  for (iVar4 = *(int *)(DAT_beb0d000 + 0x40); bVar3 = false, iVar4 != 0; iVar4 = *(int *)(iVar4 + 8)
      ) {
    if (*(int *)(iVar4 + 0x1c) == param_1) {
      for (iVar2 = *(int *)(iVar4 + 0x14); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
        iVar5 = FUN_beb08780(iVar2);
        if (iVar5 != 0) {
          bVar3 = true;
        }
        FUN_beaf7ba0(iVar2);
      }
      FUN_beaf1200(*(int **)(*(int *)(iVar4 + 4) + 0x1de));
      if (bVar3) {
        FUN_beaf1230(*(int **)(*(int *)(iVar4 + 4) + 0x1de));
      }
    }
  }
  return;
}



/* ==== FUN_beafa180 @ beafa180 ==== 
 * signature: undefined __stdcall FUN_beafa180(void)
 * body: beafa180-beafa1d1
 */

void FUN_beafa180(void)

{
  int iVar1;
  int iVar2;
  
  for (iVar1 = *(int *)(DAT_beb0d000 + 0x40); iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
    for (iVar2 = *(int *)(iVar1 + 0x14); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
      if ((*(uint *)(iVar2 + 0x1a8) & 0x8000) != 0) {
        FUN_beaf7ba0(iVar2);
      }
    }
    FUN_beaf1200(*(int **)(*(int *)(iVar1 + 4) + 0x1de));
  }
  return;
}



/* ==== FUN_beafa1e0 @ beafa1e0 ==== 
 * signature: undefined __stdcall FUN_beafa1e0(void)
 * body: beafa1e0-beafa227
 */

void FUN_beafa1e0(void)

{
  int iVar1;
  
  FUN_beafaa20();
  iVar1 = DAT_beb0d000;
  if (*(int *)(DAT_beb0d000 + 0xc) != 0) {
    *(undefined4 *)(DAT_beb0d000 + 0xc) = 0;
    for (iVar1 = *(int *)(iVar1 + 0x3c); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x34)) {
      FUN_beb00f90(*(int *)(iVar1 + 0x40),(int *)(iVar1 + 0x1cc),1);
    }
  }
  FUN_beb08590();
  FUN_beafaa40();
  return;
}



/* ==== FUN_beafa230 @ beafa230 ==== 
 * signature: undefined __stdcall FUN_beafa230(void)
 * body: beafa230-beafa2dd
 */

void FUN_beafa230(void)

{
  int iVar1;
  int iVar2;
  
  FUN_beafaa20();
  iVar2 = 0;
  iVar1 = FUN_beb08670();
  FUN_beaf9eb0(iVar1,iVar2);
  for (iVar1 = *(int *)(DAT_beb0d000 + 0x40); iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
    for (iVar2 = *(int *)(iVar1 + 0x14); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
      if ((*(uint *)(iVar2 + 0x1a8) & 1) == 0) {
        FUN_beb01140(*(int *)(iVar2 + 4));
        *(uint *)(iVar2 + 0x34) = *(uint *)(iVar2 + 0x34) | 2;
      }
    }
  }
  for (iVar1 = *(int *)(DAT_beb0d000 + 0x40); iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
    for (iVar2 = *(int *)(iVar1 + 0x14); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
      if ((*(uint *)(iVar2 + 0x1a8) & 1) != 0) {
        FUN_beb011a0(*(int *)(iVar2 + 4));
      }
    }
  }
  *(undefined4 *)(DAT_beb0d000 + 0xc) = 1;
  FUN_beafaa40();
  return;
}



/* ==== FUN_beafa2e0 @ beafa2e0 ==== 
 * signature: undefined4 __stdcall FUN_beafa2e0(undefined4 param_1, int param_2, int param_3)
 * body: beafa2e0-beafa317
 */

undefined4 FUN_beafa2e0(undefined4 param_1,int param_2,int param_3)

{
  if (param_2 == 0x218) {
    if (param_3 == 4) {
      FUN_beafa230();
      return 1;
    }
    if (param_3 == 7) {
      FUN_beafa1e0();
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_beafa320 @ beafa320 ==== 
 * signature: undefined4 __stdcall FUN_beafa320(int param_1, HWND param_2, uint param_3)
 * body: beafa320-beafa44c
 */

undefined4 FUN_beafa320(int param_1,HWND param_2,uint param_3)

{
  int iVar1;
  HWND hWnd;
  DWORD DVar2;
  DWORD DVar3;
  LPDWORD lpdwProcessId;
  
  if (param_1 == 0) {
    return 0x80070057;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    return 0x887800aa;
  }
  if ((*(int *)(param_1 + 4) == 0) || (*(int *)(param_1 + 0xc) == 0)) {
    return 0x80070057;
  }
  if (param_2 == (HWND)0x0) {
    return 0x80070057;
  }
  if ((param_3 == 0) || (4 < param_3)) {
    return 0x80070057;
  }
  if (((*(uint *)(*(int *)(param_1 + 4) + 8) & 0x10) != 0) && (3 < param_3)) {
    return 0x88780032;
  }
  lpdwProcessId = (LPDWORD)0x0;
  hWnd = (HWND)FUN_beb086a0(param_2);
  DVar2 = GetWindowThreadProcessId(hWnd,lpdwProcessId);
  FUN_beafaa20();
  DVar3 = GetCurrentProcessId();
  if (*(HWND *)(param_1 + 0x18) != (HWND)0xffffffff) {
    if (param_2 == *(HWND *)(param_1 + 0x18)) goto LAB_beafa3fb;
    DSoundHelp(0,FUN_beafa2e0,DVar3);
  }
  DSoundHelp(param_2,FUN_beafa2e0,DVar3);
LAB_beafa3fb:
  *(HWND *)(param_1 + 0x18) = param_2;
  *(DWORD *)(param_1 + 0x1c) = DVar2;
  *(uint *)(param_1 + 0x20) = param_3;
  for (iVar1 = *(int *)(param_1 + 0x14); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x1c)) {
    *(uint *)(iVar1 + 0x30) = param_3;
  }
  FUN_beb08590();
  FUN_beafaa40();
  return 0;
}



/* ==== FUN_beafa450 @ beafa450 ==== 
 * signature: uint __stdcall FUN_beafa450(int param_1)
 * body: beafa450-beafa495
 */

uint FUN_beafa450(int param_1)

{
  if (param_1 == 0) {
    return 0x80070057;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    return 0x887800aa;
  }
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) {
    return -(uint)(*(int *)(param_1 + 0x20) == 1) & 0x88780046;
  }
  return 0x80070057;
}



/* ==== FUN_beafa4a0 @ beafa4a0 ==== 
 * signature: undefined4 __stdcall FUN_beafa4a0(int param_1, undefined4 * param_2)
 * body: beafa4a0-beafa55a
 */

undefined4 FUN_beafa4a0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_1 == 0) {
    return 0x80070057;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    return 0x887800aa;
  }
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) {
    if (param_2 == (undefined4 *)0x0) {
      return 0x80070057;
    }
    FUN_beafaa20();
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x38);
    if (((iVar1 == 0) || (*(int *)(iVar1 + 0x18) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(param_1 + 4) + 0x40) + 0x20) & 0x4000) == 0)) {
      *param_2 = *(undefined4 *)(param_1 + 0x24);
    }
    else {
      uVar2 = FUN_beaf7f00();
    }
    FUN_beafaa40();
    return uVar2;
  }
  return 0x80070057;
}



/* ==== FUN_beafa560 @ beafa560 ==== 
 * signature: int __stdcall FUN_beafa560(int param_1, uint param_2)
 * body: beafa560-beafa660
 */

int FUN_beafa560(int param_1,uint param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  
  iVar3 = 0;
  if (param_1 == 0) {
    return -0x7ff8ffa9;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    return -0x7787ff56;
  }
  if ((*(int *)(param_1 + 4) == 0) || (*(int *)(param_1 + 0xc) == 0)) {
    return -0x7ff8ffa9;
  }
  if ((param_2 & 0xff00ff00) != 0) {
    return -0x7ff8ffa9;
  }
  if (((byte)param_2 != 0) && ((byte)param_2 < 6)) {
    bVar2 = (byte)(param_2 >> 0x10);
    if ((byte)param_2 == 4) {
      if ((bVar2 != 0) && ((bVar2 < 5 || (0xb4 < bVar2)))) {
        return -0x7ff8ffa9;
      }
    }
    else if (bVar2 != 0) {
      return -0x7ff8ffa9;
    }
    FUN_beafaa20();
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x38);
    if ((iVar1 != 0) &&
       ((*(int *)(iVar1 + 0x18) != 0 &&
        ((*(uint *)(*(int *)(*(int *)(param_1 + 4) + 0x40) + 0x20) & 0x4000) != 0)))) {
      iVar3 = FUN_beaf7f80();
    }
    if (-1 < iVar3) {
      *(uint *)(param_1 + 0x24) = param_2;
    }
    FUN_beafaa40();
    return iVar3;
  }
  return -0x7ff8ffa9;
}



/* ==== FUN_beafa670 @ beafa670 ==== 
 * signature: uint __stdcall FUN_beafa670(int param_1, uint * param_2)
 * body: beafa670-beafa8fb
 */

uint FUN_beafa670(int param_1,uint *param_2)

{
  HWAVEOUT pHVar1;
  int iVar2;
  uint uVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint *puVar4;
  char *pcVar5;
  bool bVar6;
  HWAVEOUT pHStack_258;
  HWAVEOUT local_254;
  uint local_250;
  uint local_24c;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  uint uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  uchar local_22c [556];
  
  if (param_1 == 0) {
    return 0x80070057;
  }
  if (*(int *)(param_1 + 0x2c) == 1) {
    return 0x88780082;
  }
  pHVar1 = (HWAVEOUT)waveOutGetNumDevs();
  if ((HWAVEOUT)0x1e < pHVar1) {
    pHVar1 = (HWAVEOUT)0x1f;
  }
  if (pHVar1 == (HWAVEOUT)0x0) {
    return 0x88780078;
  }
  iVar2 = FUN_beafabc0((UINT_PTR *)&local_254,&local_250);
  if (iVar2 == 0) {
    return 0x88780078;
  }
  FUN_beafaa20();
  if (param_2 == (uint *)0x0) {
LAB_beafa70f:
    uVar3 = 0x88780078;
    iVar2 = FUN_beafadf0();
    if (((iVar2 != 0) || (uVar3 = FUN_beafb450(param_1,&local_24c), uVar3 != 0)) && (local_250 == 0)
       ) {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
      RtlZeroMemory(local_22c,0x22c);
      iVar2 = FUN_beb05aa0();
      while (iVar2 == 0) {
        iVar2 = FUN_beaface0();
        if (((iVar2 == 0) && (bVar6 = FUN_beafaba0(pHStack_258), CONCAT31(extraout_var,bVar6) != 0))
           && (uVar3 = FUN_beafb450(param_1,&local_24c), uVar3 == 0)) goto LAB_beafa845;
        uStack_23c = local_24c;
        uStack_238 = local_248;
        uStack_234 = uStack_244;
        uStack_230 = uStack_240;
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
        RtlZeroMemory(local_22c,0x22c);
        iVar2 = FUN_beb05aa0();
      }
    }
    if (uVar3 == 0) goto LAB_beafa8b8;
    if (local_254 < pHVar1) {
      iVar2 = (int)local_254 * 0x10 + DAT_beb0d000;
      local_24c = *(uint *)(iVar2 + 0x44);
      local_248 = *(undefined4 *)(iVar2 + 0x48);
      uStack_244 = *(undefined4 *)(iVar2 + 0x4c);
      uStack_240 = *(undefined4 *)(iVar2 + 0x50);
      uVar3 = FUN_beafb450(param_1,&local_24c);
    }
LAB_beafa845:
    if (uVar3 != 0) {
      if ((local_250 == 0) && (pHStack_258 = (HWAVEOUT)0x0, pHVar1 != (HWAVEOUT)0x0)) {
        do {
          iVar2 = (int)pHStack_258 * 0x10 + DAT_beb0d000;
          local_24c = *(uint *)(iVar2 + 0x44);
          local_248 = *(undefined4 *)(iVar2 + 0x48);
          uStack_244 = *(undefined4 *)(iVar2 + 0x4c);
          uStack_240 = *(undefined4 *)(iVar2 + 0x50);
          bVar6 = FUN_beafaba0(pHStack_258);
          if ((CONCAT31(extraout_var_00,bVar6) != 0) &&
             (uVar3 = FUN_beafb450(param_1,&local_24c), uVar3 == 0)) goto LAB_beafa8bc;
          pHStack_258 = (HWAVEOUT)((int)&pHStack_258->unused + 1);
        } while (pHStack_258 < pHVar1);
      }
      goto LAB_beafa8b8;
    }
  }
  else {
    iVar2 = 0x10;
    bVar6 = false;
    puVar4 = param_2;
    pcVar5 = "";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar6 = (char)*puVar4 == *pcVar5;
      puVar4 = (uint *)((int)puVar4 + 1);
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if (bVar6) goto LAB_beafa70f;
    uVar3 = FUN_beafb450(param_1,param_2);
LAB_beafa8b8:
    if (uVar3 != 0) goto LAB_beafa8e8;
  }
LAB_beafa8bc:
  iVar2 = FUN_beafa960();
  if ((iVar2 == 1) && (iVar2 = FUN_beb084c0(), iVar2 == 0)) {
    uVar3 = 0x80004005;
    FUN_beaf8690(param_1);
  }
  if (uVar3 == 0) {
    *(undefined4 *)(param_1 + 0x2c) = 1;
  }
LAB_beafa8e8:
  FUN_beafaa40();
  return uVar3;
}



/* ==== FUN_beafa900 @ beafa900 ==== 
 * signature: undefined __stdcall FUN_beafa900(undefined4 * param_1)
 * body: beafa900-beafa952
 */

void FUN_beafa900(undefined4 *param_1)

{
  param_1[1] = FUN_beaf85a0;
  param_1[2] = FUN_beaf8770;
  param_1[3] = FUN_beaf93d0;
  param_1[4] = FUN_beaf9e50;
  param_1[5] = FUN_beaf95b0;
  param_1[6] = FUN_beafa320;
  param_1[7] = FUN_beafa450;
  param_1[8] = FUN_beafa4a0;
  param_1[9] = FUN_beafa560;
  param_1[10] = FUN_beafa670;
  *param_1 = FUN_beaf84e0;
  return;
}



/* ==== FUN_beafa960 @ beafa960 ==== 
 * signature: undefined __stdcall FUN_beafa960(void)
 * body: beafa960-beafa97c
 */

void FUN_beafa960(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(DAT_beb0d000 + 0x40);
  for (iVar2 = 0; (iVar1 != 0 && (iVar2 < 3)); iVar2 = iVar2 + 1) {
    iVar1 = *(int *)(iVar1 + 8);
  }
  return;
}



/* ==== FUN_beafa980 @ beafa980 ==== 
 * signature: undefined4 __cdecl FUN_beafa980(int param_1)
 * body: beafa980-beafa9b6
 */

undefined4 __cdecl FUN_beafa980(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  for (iVar1 = *(int *)(DAT_beb0d000 + 0x40); iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
    if ((*(int *)(iVar1 + 0x1c) == param_1) && (3 < *(uint *)(iVar1 + 0x20))) {
      uVar2 = 1;
    }
  }
  return uVar2;
}



/* ==== FUN_beafa9c0 @ beafa9c0 ==== 
 * signature: DWORD __cdecl FUN_beafa9c0(HANDLE param_1)
 * body: beafa9c0-beafaa1d
 */

DWORD __cdecl FUN_beafa9c0(HANDLE param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  HANDLE local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = param_1;
  local_8 = DAT_beb0ebc4;
  local_4 = 0xffffffff;
  do {
    DVar1 = WaitForMultipleObjectsEx(2,&local_c,0,0xffffffff,0);
    if (DVar1 != 0xffffffff) break;
    DVar2 = GetLastError();
  } while (DVar2 == 6);
  if (DVar1 == 1) {
    DAT_beb0ebb8 = DAT_beb0ebb8 + 1;
  }
  return DVar1;
}



/* ==== FUN_beafaa20 @ beafaa20 ==== 
 * signature: undefined __stdcall FUN_beafaa20(void)
 * body: beafaa20-beafaa38
 */

void FUN_beafaa20(void)

{
  WaitForSingleObjectEx(DAT_beb0ebc4,0xffffffff,0);
  DAT_beb0ebb8 = DAT_beb0ebb8 + 1;
  return;
}



/* ==== FUN_beafaa40 @ beafaa40 ==== 
 * signature: undefined __stdcall FUN_beafaa40(void)
 * body: beafaa40-beafaa5a
 */

void FUN_beafaa40(void)

{
  DAT_beb0ebb8 = DAT_beb0ebb8 + -1;
  ReleaseMutex(DAT_beb0ebc4);
  return;
}



/* ==== FUN_beafaa60 @ beafaa60 ==== 
 * signature: int __cdecl FUN_beafaa60(short * param_1)
 * body: beafaa60-beafaa9e
 */

int __cdecl FUN_beafaa60(short *param_1)

{
  int iVar1;
  SIZE_T SVar2;
  
  SVar2 = 0x10;
  if (*param_1 != 1) {
    SVar2 = (ushort)param_1[8] + 0x12;
  }
  iVar1 = FUN_beb08f20(SVar2);
  if (iVar1 == 0) {
    return 0;
  }
  RtlMoveMemory(iVar1,param_1,SVar2);
  return iVar1;
}



/* ==== FUN_beafaaa0 @ beafaaa0 ==== 
 * signature: bool __cdecl FUN_beafaaa0(int * param_1, int * param_2)
 * body: beafaaa0-beafaaf2
 */

bool __cdecl FUN_beafaaa0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  
  uVar4 = 0x10;
  if ((short)*param_1 != 1) {
    uVar4 = *(ushort *)(param_1 + 4) + 0x12;
  }
  uVar3 = 0x10;
  if ((short)*param_2 != 1) {
    uVar3 = *(ushort *)(param_2 + 4) + 0x12;
  }
  if (uVar3 != uVar4) {
    return false;
  }
  uVar3 = uVar4 >> 2;
  bVar7 = uVar3 == 0;
  do {
    piVar5 = param_1;
    piVar6 = param_2;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    piVar6 = param_2 + 1;
    piVar5 = param_1 + 1;
    bVar7 = *param_1 == *param_2;
    param_1 = piVar5;
    param_2 = piVar6;
  } while (bVar7);
  if (bVar7) {
    uVar4 = uVar4 & 3;
    bVar7 = uVar4 == 0;
    do {
      if (uVar4 == 0) {
        return bVar7;
      }
      uVar4 = uVar4 - 1;
      iVar1 = *piVar6;
      iVar2 = *piVar5;
      bVar7 = true;
      piVar5 = (int *)((int)piVar5 + 1);
      piVar6 = (int *)((int)piVar6 + 1);
    } while ((char)iVar2 == (char)iVar1);
  }
  return false;
}



/* ==== FUN_beafab00 @ beafab00 ==== 
 * signature: undefined4 __cdecl FUN_beafab00(short * param_1)
 * body: beafab00-beafab9b
 */

undefined4 __cdecl FUN_beafab00(short *param_1)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  
  if (*param_1 != 1) {
    return 0;
  }
  uVar1 = param_1[1];
  if ((uVar1 != 1) && (uVar1 != 2)) {
    return 0;
  }
  uVar2 = param_1[7];
  if ((uVar2 != 8) && (uVar2 != 0x10)) {
    return 0;
  }
  uVar3 = *(uint *)(param_1 + 2);
  if ((100000 < uVar3) || (uVar3 < 100)) {
    return 0;
  }
  if ((uint)(uVar2 >> 3) * (uint)uVar1 - (uint)(ushort)param_1[6] != 0) {
    return 0;
  }
  uVar3 = (ushort)param_1[6] * uVar3;
  if ((*(uint *)(param_1 + 4) <= uVar3 / 0x14 + uVar3) &&
     (uVar3 - uVar3 / 0x14 <= *(uint *)(param_1 + 4))) {
    return 1;
  }
  return 0;
}



/* ==== FUN_beafaba0 @ beafaba0 ==== 
 * signature: bool __cdecl FUN_beafaba0(HWAVEOUT param_1)
 * body: beafaba0-beafabbd
 */

bool __cdecl FUN_beafaba0(HWAVEOUT param_1)

{
  MMRESULT MVar1;
  
  MVar1 = waveOutMessage(param_1,0x805,0,0);
  return MVar1 == 0;
}



/* ==== FUN_beafabc0 @ beafabc0 ==== 
 * signature: undefined4 __cdecl FUN_beafabc0(UINT_PTR * param_1, uint * param_2)
 * body: beafabc0-beafacd7
 */

undefined4 __cdecl FUN_beafabc0(UINT_PTR *param_1,uint *param_2)

{
  LSTATUS LVar1;
  UINT UVar2;
  MMRESULT MVar3;
  int iVar4;
  UINT_PTR uDeviceID;
  DWORD local_64 [2];
  HKEY local_5c;
  int local_58;
  BYTE local_54 [32];
  tagWAVEOUTCAPSA local_34;
  
  *param_1 = 0;
  *param_2 = 0;
  LVar1 = RegOpenKeyExA((HKEY)0x80000001,"Software\\Microsoft\\Multimedia\\Sound Mapper",0,1,
                        &local_5c);
  if (LVar1 == 0) {
    local_54[0] = '\0';
    local_64[1] = 1;
    local_64[0] = 0x20;
    LVar1 = RegQueryValueExA(local_5c,"Playback",(LPDWORD)0x0,local_64 + 1,local_54,local_64);
    if (LVar1 == 0) {
      local_64[1] = 4;
      local_64[0] = 4;
      LVar1 = RegQueryValueExA(local_5c,"PreferredOnly",(LPDWORD)0x0,local_64 + 1,(LPBYTE)&local_58,
                               local_64);
      if (LVar1 != 0) {
        local_58 = 0;
      }
      uDeviceID = 0;
      UVar2 = waveOutGetNumDevs();
      if (UVar2 != 0) {
        do {
          MVar3 = waveOutGetDevCapsA(uDeviceID,&local_34,0x34);
          if (MVar3 == 0) {
            local_34.szPname[0x1f] = '\0';
            iVar4 = lstrcmpA(local_34.szPname,(LPCSTR)local_54);
            if (iVar4 == 0) {
              *param_1 = uDeviceID;
              *param_2 = (uint)(local_58 != 0);
              break;
            }
          }
          uDeviceID = uDeviceID + 1;
          UVar2 = waveOutGetNumDevs();
        } while (uDeviceID < UVar2);
      }
    }
    RegCloseKey(local_5c);
  }
  return 1;
}



/* ==== FUN_beaface0 @ beaface0 ==== 
 * signature: int __stdcall FUN_beaface0(void)
 * body: beaface0-beafadec
 */

int FUN_beaface0(void)

{
  bool bVar1;
  int iVar2;
  HWAVEOUT pHVar3;
  MMRESULT MVar4;
  uint uVar5;
  short *psVar6;
  int unaff_EBX;
  HWAVEOUT hwo;
  short asStack_29c [56];
  undefined1 local_22c [504];
  int iStack_34;
  short sStack_30;
  int iStack_2c;
  undefined4 *puStack_4;
  
  RtlFillMemory(local_22c,0x22c,0);
  iVar2 = FUN_beb05b10();
  if (iVar2 == 0) {
    hwo = (HWAVEOUT)0x0;
    iVar2 = iStack_2c + 1;
    pHVar3 = (HWAVEOUT)waveOutGetNumDevs();
    if (pHVar3 != (HWAVEOUT)0x0) {
      do {
        MVar4 = waveOutMessage(hwo,0x802,(DWORD_PTR)&stack0xfffffd60,0);
        if (MVar4 != 0) break;
        if ((iStack_34 == unaff_EBX) &&
           (MVar4 = waveOutMessage(hwo,0x804,(DWORD_PTR)asStack_29c,(DWORD_PTR)&stack0xfffffd58),
           MVar4 != 0xb)) {
          if (MVar4 != 0) break;
          bVar1 = false;
          uVar5 = 0;
          psVar6 = asStack_29c;
          do {
            if (*psVar6 == sStack_30) {
              bVar1 = true;
              break;
            }
            psVar6 = psVar6 + 1;
            uVar5 = uVar5 + 1;
          } while (uVar5 < 0x32);
          if ((bVar1) && (iVar2 = iVar2 + -1, iVar2 == 0)) break;
        }
        hwo = (HWAVEOUT)((int)&hwo->unused + 1);
      } while (hwo < pHVar3);
    }
    if (iVar2 == 0) {
      *puStack_4 = hwo;
      return 0;
    }
    iVar2 = -0x7787ff88;
  }
  return iVar2;
}



/* ==== FUN_beafadf0 @ beafadf0 ==== 
 * signature: int __stdcall FUN_beafadf0(void)
 * body: beafadf0-beafaedc
 */

int FUN_beafadf0(void)

{
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  int unaff_EDI;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined1 auStack_238 [12];
  undefined1 local_22c [548];
  int iStack_8;
  undefined4 *puStack_4;
  
  RtlFillMemory(local_22c,0x22c,0);
  iVar1 = FUN_beb05aa0();
  if (iVar1 == 0) {
    while ((iVar1 = FUN_beaface0(), iVar1 != 0 || (unaff_EDI != iStack_8))) {
      RtlFillMemory(auStack_238,0x22c,0);
      iVar1 = FUN_beb05aa0();
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    *puStack_4 = unaff_ESI;
    puStack_4[1] = unaff_EBX;
    puStack_4[2] = uStack_250;
    puStack_4[3] = uStack_24c;
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_beafaee0 @ beafaee0 ==== 
 * signature: undefined4 __cdecl FUN_beafaee0(int param_1, LPCSTR param_2)
 * body: beafaee0-beafaff8
 */

undefined4 __cdecl FUN_beafaee0(int param_1,LPCSTR param_2)

{
  UINT UVar1;
  int iVar2;
  int iVar3;
  DWORD uBytes;
  HLOCAL lpData;
  BOOL BVar4;
  undefined4 uVar5;
  LPVOID local_110;
  DWORD local_10c;
  undefined4 local_108;
  CHAR local_104 [260];
  
  UVar1 = GetSystemDirectoryA(local_104,0x104);
  if (UVar1 == 0) {
    return 0;
  }
  iVar2 = lstrlenA(local_104);
  iVar3 = lstrlenA(param_2);
  if (0x103 < iVar3 + iVar2 + 1) {
    return 0;
  }
  if (local_104[iVar2 + -1] != '\\') {
    local_104[iVar2] = '\\';
    local_104[iVar2 + 1] = '\0';
  }
  lstrcatA(local_104,param_2);
  uBytes = GetFileVersionInfoSizeA(local_104,&local_10c);
  if (uBytes == 0) {
    return 0;
  }
  lpData = LocalAlloc(0x40,uBytes);
  if (lpData == (HLOCAL)0x0) {
    return 0;
  }
  uVar5 = 0;
  BVar4 = GetFileVersionInfoA(local_104,local_10c,uBytes,lpData);
  if (BVar4 != 0) {
    local_108 = 0x34;
    BVar4 = VerQueryValueA(lpData,&DAT_beb0d004,&local_110,&local_108);
    if (BVar4 != 0) {
      uVar5 = 1;
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)((int)local_110 + 8);
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)((int)local_110 + 0xc);
    }
  }
  LocalFree(lpData);
  return uVar5;
}



/* ==== FUN_beafb000 @ beafb000 ==== 
 * signature: int __stdcall FUN_beafb000(undefined4 param_1, undefined4 * param_2)
 * body: beafb000-beafb2c6
 */

int FUN_beafb000(undefined4 *param_1,undefined4 *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  bool bVar10;
  undefined4 uStack_244;
  undefined2 uStack_240;
  undefined2 uStack_23e;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined2 uStack_234;
  undefined2 uStack_232;
  undefined2 uStack_230;
  undefined4 local_22c [65];
  char acStack_128 [262];
  ushort uStack_22;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  *param_2 = 0;
  puVar5 = (undefined4 *)FUN_beb08f20(0x1ea);
  if (puVar5 == (undefined4 *)0x0) {
    return -0x7ff8fff2;
  }
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory((uchar *)local_22c,0x22c);
  iVar6 = FUN_beb05b10();
  if (iVar6 == 0) {
    puVar5[7] = local_22c[0];
    uVar7 = 0xb3;
    puVar5[8] = uStack_1c;
    pcVar9 = acStack_128;
    puVar5[10] = uStack_c;
    while (acStack_128[0] != '\0') {
      uVar7 = uVar7 + (int)*pcVar9;
      pcVar1 = pcVar9 + 1;
      pcVar9 = pcVar9 + 1;
      acStack_128[0] = *pcVar1;
    }
    if (uVar7 % 0xf7 == (uint)uStack_22) {
      puVar5[2] = puVar5[2] | 0x20;
    }
    FUN_beafaee0((int)puVar5,acStack_128);
    iVar6 = FUN_beaface0();
    bVar10 = iVar6 == 0;
    if ((puVar5[7] & 1) == 0) {
      iVar6 = 0;
    }
    if (iVar6 != 0) {
LAB_beafb2a3:
      if (iVar6 == 0) goto LAB_beafb2b6;
      goto LAB_beafb2a7;
    }
    if (bVar10) {
      uStack_240 = 1;
      uStack_23e = 1;
      uStack_23c = 0x2b11;
      uStack_238 = 0x2b11;
      uStack_234 = 1;
      uStack_232 = 8;
      uStack_230 = 0;
      RtlMoveMemory(puVar5 + 0x73,&uStack_240,0x12);
      iVar8 = FUN_beb051a0((int)(puVar5 + 0x12),uStack_244,(int)(puVar5 + 0x73));
      *(undefined2 *)(puVar5 + 0x73) = 0;
      if (iVar8 == 0) {
LAB_beafb188:
        if ((puVar5[7] & 1) != 0) goto LAB_beafb1a6;
      }
      else {
        puVar5[0x12] = 0;
        if ((puVar5[7] & 1) != 0) {
          iVar6 = (-(uint)(iVar8 == 4) & 0xffffff92) + 0x88780078;
          goto LAB_beafb188;
        }
      }
      if (puVar5[0x12] != 0) {
        FUN_beb05210(puVar5[0x12]);
        puVar5[0x12] = 0;
      }
    }
LAB_beafb1a6:
    if ((iVar6 != 0) || (iVar6 = FUN_beb05b80(), iVar6 != 0)) goto LAB_beafb2a7;
    puVar5[9] = 0;
    if (puVar5[8] == 2) {
      puVar5[9] = uStack_18;
    }
    else if (puVar5[8] == 1) {
      iVar8 = VidMemInit(1,uStack_14,uStack_10,0,0);
      puVar5[9] = iVar8;
      if (iVar8 == 0) {
        iVar6 = -0x7ff8fff2;
      }
    }
    if (iVar6 != 0) {
      if ((puVar5[9] != 0) && ((puVar5[8] & 1) != 0)) {
        VidMemFini(puVar5[9]);
        puVar5[9] = 0;
      }
      if (puVar5[0x12] != 0) {
        FUN_beb05210(puVar5[0x12]);
        puVar5[0x12] = 0;
      }
      FUN_beb05bd0();
      puVar5[0x13] = 0;
      goto LAB_beafb2a3;
    }
    uVar2 = param_1[1];
    puVar5[3] = *param_1;
    uVar3 = param_1[2];
    uVar4 = param_1[3];
    puVar5[4] = uVar2;
    puVar5[5] = uVar3;
    puVar5[6] = uVar4;
    *puVar5 = uStack_244;
    puVar5[2] = puVar5[2] | 1;
    iVar8 = DAT_beb0d000;
    puVar5[1] = 1;
    *(undefined4 *)((int)puVar5 + 0x1e6) = 0x279afa83;
    puVar5[0xd] = *(undefined4 *)(iVar8 + 0x3c);
    *(undefined4 **)(iVar8 + 0x3c) = puVar5;
  }
  else {
LAB_beafb2a7:
    FUN_beb08f40(puVar5);
    puVar5 = (undefined4 *)0x0;
  }
  if (iVar6 != 0) {
    return iVar6;
  }
LAB_beafb2b6:
  *param_2 = puVar5;
  return 0;
}



/* ==== FUN_beafb2d0 @ beafb2d0 ==== 
 * signature: uint __stdcall FUN_beafb2d0(uint * param_1, int * param_2)
 * body: beafb2d0-beafb447
 */

uint FUN_beafb2d0(uint *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  MMRESULT MVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  char *pcVar10;
  bool bVar11;
  uint local_38;
  tagWAVEOUTCAPSA local_34;
  
  *param_2 = 0;
  puVar7 = (uint *)0x0;
  uVar2 = waveOutGetNumDevs();
  if (0x1e < uVar2) {
    uVar2 = 0x1f;
  }
  uVar8 = 0;
  bVar11 = uVar2 == 0;
  local_38 = 0;
  if (!bVar11) {
    pcVar6 = (char *)(DAT_beb0d000 + 0x44);
    do {
      iVar4 = 0x10;
      puVar9 = param_1;
      pcVar10 = pcVar6;
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar11 = (char)*puVar9 == *pcVar10;
        puVar9 = (uint *)((int)puVar9 + 1);
        pcVar10 = pcVar10 + 1;
      } while (bVar11);
      if (bVar11) break;
      pcVar6 = pcVar6 + 0x10;
      local_38 = local_38 + 1;
      bVar11 = local_38 == uVar2;
    } while (local_38 < uVar2);
  }
  if (uVar2 <= local_38) {
    uVar8 = 0x88780078;
  }
  if (uVar8 != 0) {
    return uVar8;
  }
  iVar4 = *(int *)(DAT_beb0d000 + 0x3c);
  uVar2 = 0;
  if (iVar4 != 0) {
    do {
      bVar11 = (*(uint *)(iVar4 + 8) & 0x10) == 0;
      if (!bVar11) {
        iVar5 = 0x10;
        puVar9 = param_1;
        pcVar6 = (char *)(iVar4 + 0xc);
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar11 = (char)*puVar9 == *pcVar6;
          puVar9 = (uint *)((int)puVar9 + 1);
          pcVar6 = pcVar6 + 1;
        } while (bVar11);
        if (!bVar11) break;
      }
      iVar4 = *(int *)(iVar4 + 0x34);
    } while (iVar4 != 0);
    if (iVar4 != 0) {
      uVar2 = 0x8878000a;
    }
  }
  if (uVar2 == 0) {
    MVar3 = waveOutGetDevCapsA(local_38,&local_34,0x34);
    if (MVar3 == 0) {
      uVar2 = (int)(local_34.dwSupport << 0x1b) >> 0x1f & 0x88780078;
    }
    else if (MVar3 == 6) {
      uVar2 = 0x88780078;
    }
    else if (MVar3 == 7) {
      uVar2 = 0x8007000e;
    }
    else {
      uVar2 = 0x80004005;
    }
    if (uVar2 != 0) {
      return uVar2;
    }
    puVar7 = (uint *)FUN_beb08f20(0x1ea);
    uVar2 = 0;
    if (puVar7 == (uint *)0x0) {
      uVar2 = 0x8007000e;
    }
    if (uVar2 != 0) {
      return uVar2;
    }
    uVar2 = param_1[1];
    uVar8 = param_1[2];
    puVar7[3] = *param_1;
    uVar1 = param_1[3];
    puVar7[4] = uVar2;
    puVar7[1] = 1;
    puVar7[5] = uVar8;
    puVar7[6] = uVar1;
    uVar2 = puVar7[2];
    *puVar7 = local_38;
    puVar7[2] = uVar2 | 1;
    puVar7[2] = uVar2 | 0x11;
    iVar4 = DAT_beb0d000;
    *(undefined4 *)((int)puVar7 + 0x1e6) = 0x279afa83;
    puVar7[0xd] = *(uint *)(iVar4 + 0x3c);
    *(uint **)(iVar4 + 0x3c) = puVar7;
    uVar2 = 0;
  }
  if (uVar2 == 0) {
    *param_2 = (int)puVar7;
  }
  return uVar2;
}



/* ==== FUN_beafb450 @ beafb450 ==== 
 * signature: uint __stdcall FUN_beafb450(int param_1, uint * param_2)
 * body: beafb450-beafb607
 */

uint FUN_beafb450(int param_1,uint *param_2)

{
  uint uVar1;
  DWORD DVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *unaff_EDI;
  UINT *pUVar5;
  bool bVar6;
  UINT *local_18;
  uchar local_14 [20];
  
  local_18 = *(UINT **)(DAT_beb0d000 + 0x3c);
  bVar6 = local_18 == (UINT *)0x0;
  if (!bVar6) {
    do {
      iVar3 = 0x10;
      puVar4 = param_2;
      pUVar5 = local_18 + 3;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar6 = (char)*puVar4 == (char)*pUVar5;
        puVar4 = (uint *)((int)puVar4 + 1);
        pUVar5 = (UINT *)((int)pUVar5 + 1);
      } while (bVar6);
      if (bVar6) {
        FUN_beaf8590((int)local_18);
        *(undefined4 *)(param_1 + 8) = 0;
        *(UINT **)(param_1 + 4) = local_18;
        DVar2 = GetCurrentProcessId();
        *(DWORD *)(param_1 + 0x10) = DVar2;
        *(undefined4 *)(param_1 + 0x14) = 0;
        *(undefined4 *)(param_1 + 0x28) = 0;
        *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x20) = 1;
        iVar3 = DAT_beb0d000;
        *(undefined4 *)(param_1 + 0x24) = 4;
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar3 + 0x40);
        *(int *)(iVar3 + 0x40) = param_1;
        return 0;
      }
      local_18 = (UINT *)local_18[0xd];
      bVar6 = local_18 == (UINT *)0x0;
    } while (!bVar6);
    local_18 = (UINT *)0x0;
  }
  uVar1 = FUN_beafb000(param_2,&local_18);
  if (uVar1 == 0x88780078) {
    uVar1 = FUN_beafb2d0(param_2,(int *)&local_18);
  }
  if (uVar1 == 0) {
    FUN_beb011d0(local_18);
    *(undefined4 *)(param_1 + 8) = 0;
    *(UINT **)(param_1 + 4) = local_18;
    DVar2 = GetCurrentProcessId();
    *(DWORD *)(param_1 + 0x10) = DVar2;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x20) = 1;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x24) = 4;
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
    RtlZeroMemory(local_14,0x14);
    local_14[4] = '\x01';
    local_14[5] = '\0';
    local_14[6] = '\0';
    local_14[7] = '\0';
    local_14[8] = '\0';
    local_14[9] = '\0';
    local_14[10] = '\0';
    local_14[0xb] = '\0';
    local_14[0] = '\x14';
    local_14[1] = '\0';
    local_14[2] = '\0';
    local_14[3] = '\0';
    uVar1 = FUN_beaf87c0(param_1,(undefined4 *)local_14,local_18 + 0xe,unaff_EDI);
    if (uVar1 == 0) {
      *(undefined4 *)(local_18[0xe] + 0x30) = 4;
      *(undefined4 *)(local_18[0xe] + 0x24) = 0xbeaf0003;
      *(undefined4 *)(local_18[0xe] + 0x1c) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(local_18[0xe] + 0x28) = 0;
      **(undefined4 **)(local_18[0x10] + 0x28) = 0xbeaf0003;
      iVar3 = DAT_beb0d000;
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(DAT_beb0d000 + 0x40);
      *(int *)(iVar3 + 0x40) = param_1;
    }
    else {
      FUN_beaf85d0(local_18);
    }
  }
  return uVar1;
}



/* ==== DirectSoundCreate @ beafb610 ==== 
 * signature: int __stdcall DirectSoundCreate(char * param_1, undefined4 * param_2, int param_3)
 * body: beafb610-beafb68c
 */

int DirectSoundCreate(char *param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int *unaff_ESI;
  char *pcVar4;
  char *pcVar5;
  int *local_4;
  
                    /* 0xb610  1  DirectSoundCreate */
  if (param_2 == (undefined4 *)0x0) {
    return -0x7ff8ffa9;
  }
  *param_2 = 0;
  if (param_1 != (char *)0x0) {
    iVar3 = 0x10;
    pcVar4 = param_1;
    pcVar5 = "";
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      cVar2 = *pcVar5;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 == cVar2);
  }
  iVar3 = FUN_beafc290(&local_4,param_3);
  if (iVar3 == 0) {
    iVar3 = (**(code **)(*local_4 + 0x28))(local_4,param_1);
    if (iVar3 == 0) {
      *param_2 = unaff_ESI;
    }
    else {
      (**(code **)(*unaff_ESI + 8))(unaff_ESI);
    }
  }
  return iVar3;
}



/* ==== FUN_beafb690 @ beafb690 ==== 
 * signature: undefined __cdecl FUN_beafb690(undefined * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: beafb690-beafb732
 */

void __cdecl
FUN_beafb690(undefined *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int *param_6)

{
  int iVar1;
  CHAR local_208 [260];
  undefined1 local_104 [260];
  
  if (*param_6 == 0) {
    *param_6 = 1;
    local_208[0] = '\0';
    local_104[0] = 0;
    LoadStringA(DAT_beb0ebc0,1000,local_208,0x104);
    iVar1 = (*(code *)param_1)(0,local_208,local_104,param_2);
    if (iVar1 == 0) {
      return;
    }
  }
  (*(code *)param_1)(param_3,param_4,param_5,param_2);
  return;
}



/* ==== DirectSoundEnumerateA @ beafb740 ==== 
 * signature: undefined4 __stdcall DirectSoundEnumerateA(int param_1)
 * body: beafb740-beafbaa9
 */

undefined4 DirectSoundEnumerateA(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  code *pcVar9;
  int *piVar10;
  uint uVar11;
  uint *puVar12;
  UINT_PTR uDeviceID;
  undefined4 in_stack_00000008;
  int local_580;
  tagWAVEOUTCAPSA atStack_57c [5];
  tagWAVEOUTCAPSA atStack_468 [6];
  uchar local_330 [4];
  undefined1 auStack_32c [256];
  undefined1 auStack_22c [256];
  uint uStack_12c;
  short sStack_128;
  uint uStack_124;
  CHAR aCStack_104 [260];
  
                    /* 0xb740  2  DirectSoundEnumerateA */
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    local_580 = 0;
    uVar2 = waveOutGetNumDevs();
    if (0x1e < uVar2) {
      uVar2 = 0x1f;
    }
    piVar10 = (int *)0x0;
    if (((uVar2 != 0) && (piVar10 = (int *)FUN_beb08f20(uVar2 * 0x74), piVar10 != (int *)0x0)) &&
       (uVar11 = 0, piVar8 = piVar10, pcVar9 = waveOutMessage_exref, uVar2 != 0)) {
      do {
        iVar3 = (*pcVar9)(uVar11,0x802,piVar8,0);
        if (iVar3 != 0) {
          *piVar8 = 0;
        }
        piVar8[2] = 0x32;
        iVar3 = (*pcVar9)(uVar11,0x804,piVar8 + 4,piVar8 + 2);
        if (iVar3 != 0) {
          piVar8[2] = 0;
        }
        piVar8[1] = 0;
        piVar7 = piVar10;
        for (uVar4 = uVar11; uVar4 != 0; uVar4 = uVar4 - 1) {
          if (*piVar8 == *piVar7) {
            piVar8[1] = piVar8[1] + 1;
          }
          piVar7 = piVar7 + 0x1d;
          pcVar9 = waveOutMessage_exref;
        }
        uVar11 = uVar11 + 1;
        piVar8[3] = 0;
        piVar8 = piVar8 + 0x1d;
      } while (uVar11 < uVar2);
    }
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
    RtlZeroMemory(local_330,0x22c);
    iVar3 = FUN_beb05aa0();
    while (iVar3 == 0) {
      if ((piVar10 != (int *)0x0) && (uVar2 != 0)) {
        puVar12 = (uint *)(piVar10 + 2);
        uVar11 = uVar2;
        do {
          if ((puVar12[-2] == uStack_12c) && (puVar12[-1] == uStack_124)) {
            uVar4 = 0;
            if (*puVar12 != 0) {
              puVar5 = puVar12 + 2;
              do {
                if ((short)*puVar5 == sStack_128) {
                  puVar12[1] = 1;
                  break;
                }
                puVar5 = (uint *)((int)puVar5 + 2);
                uVar4 = uVar4 + 1;
              } while (uVar4 < *puVar12);
            }
          }
          puVar12 = puVar12 + 0x1d;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
      iVar3 = FUN_beafb690((undefined *)param_1,in_stack_00000008,atStack_57c,auStack_32c,
                           auStack_22c,&local_580);
      if (iVar3 == 0) goto LAB_beafba8e;
      atStack_468[0].wMid = atStack_57c[0].wMid;
      atStack_468[0].wPid = atStack_57c[0].wPid;
      atStack_468[0].vDriverVersion = atStack_57c[0].vDriverVersion;
      atStack_468[0].szPname[0] = atStack_57c[0].szPname[0];
      atStack_468[0].szPname[1] = atStack_57c[0].szPname[1];
      atStack_468[0].szPname[2] = atStack_57c[0].szPname[2];
      atStack_468[0].szPname[3] = atStack_57c[0].szPname[3];
      atStack_468[0].szPname[4] = atStack_57c[0].szPname[4];
      atStack_468[0].szPname[5] = atStack_57c[0].szPname[5];
      atStack_468[0].szPname[6] = atStack_57c[0].szPname[6];
      atStack_468[0].szPname[7] = atStack_57c[0].szPname[7];
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
      RtlZeroMemory(local_330,0x22c);
      iVar3 = FUN_beb05aa0();
    }
    uDeviceID = 0;
    if (uVar2 != 0) {
      piVar8 = piVar10 + 3;
      iVar3 = 0;
      do {
        iVar6 = DAT_beb0d000 + iVar3;
        atStack_57c[0]._0_4_ = *(undefined4 *)(iVar6 + 0x44);
        atStack_57c[0].vDriverVersion = *(MMVERSION *)(iVar6 + 0x48);
        atStack_57c[0].szPname._0_4_ = *(undefined4 *)(iVar6 + 0x4c);
        atStack_57c[0].szPname._4_4_ = *(undefined4 *)(iVar6 + 0x50);
        if (((piVar10 == (int *)0x0) || (*piVar8 == 0)) || (*(int *)(DAT_beb0d000 + 0x10) != 0)) {
          waveOutGetDevCapsA(uDeviceID,atStack_468,0x34);
          atStack_57c[0].szPname[8] = '\0';
          LoadStringA(DAT_beb0ebc0,0x3e9,atStack_57c[0].szPname + 8,0x104);
          lstrcatA(atStack_468[0].szPname,atStack_57c[0].szPname + 8);
          atStack_57c[0].szPname[8] = '\0';
          aCStack_104[0] = '\0';
          iVar6 = LoadStringA(DAT_beb0ebc0,0x3ea,atStack_57c[0].szPname + 8,0x104);
          if (iVar6 != 0) {
            wsprintfA(aCStack_104,atStack_57c[0].szPname + 8,uDeviceID);
          }
          if (((atStack_468[0].dwSupport & 0x10) == 0) &&
             (iVar6 = FUN_beafb690((undefined *)param_1,in_stack_00000008,atStack_57c,
                                   atStack_468[0].szPname,aCStack_104,&local_580), iVar6 == 0))
          break;
        }
        piVar8 = piVar8 + 0x1d;
        iVar3 = iVar3 + 0x10;
        uDeviceID = uDeviceID + 1;
      } while (uDeviceID < uVar2);
    }
LAB_beafba8e:
    if (piVar10 != (int *)0x0) {
      FUN_beb08f40(piVar10);
    }
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_beafbab0 @ beafbab0 ==== 
 * signature: undefined4 __stdcall FUN_beafbab0(undefined4 param_1, LPCSTR param_2, LPCSTR param_3, undefined4 * param_4)
 * body: beafbab0-beafbb38
 */

undefined4 FUN_beafbab0(undefined4 param_1,LPCSTR param_2,LPCSTR param_3,undefined4 *param_4)

{
  LPWSTR pWVar1;
  undefined4 uVar2;
  LPWSTR pWVar3;
  
  pWVar1 = (LPWSTR)0x0;
  pWVar3 = (LPWSTR)0x0;
  uVar2 = 0;
  if (param_2 != (LPCSTR)0x0) {
    pWVar3 = FUN_beb08fb0(param_2);
    if (pWVar3 == (LPWSTR)0x0) {
      param_4[2] = 0x8007000e;
      goto LAB_beafbb16;
    }
  }
  if (param_3 != (LPCSTR)0x0) {
    pWVar1 = FUN_beb08fb0(param_3);
    if (pWVar1 == (LPWSTR)0x0) {
      param_4[2] = 0x8007000e;
      goto LAB_beafbb16;
    }
  }
  uVar2 = (*(code *)*param_4)(param_1,pWVar3,pWVar1,param_4[1]);
  param_4[2] = 0;
LAB_beafbb16:
  if (pWVar3 != (LPWSTR)0x0) {
    FUN_beb08f40(pWVar3);
  }
  if (pWVar1 != (LPWSTR)0x0) {
    FUN_beb08f40(pWVar1);
  }
  return uVar2;
}



/* ==== DirectSoundEnumerateW @ beafbb40 ==== 
 * signature: int __stdcall DirectSoundEnumerateW(int param_1)
 * body: beafbb40-beafbb86
 */

int DirectSoundEnumerateW(int param_1)

{
  int iVar1;
  undefined4 local_4;
  
                    /* 0xbb40  3  DirectSoundEnumerateW */
  if (param_1 == 0) {
    return -0x7ff8ffa9;
  }
  local_4 = 0;
  iVar1 = DirectSoundEnumerateA(-0x41504550);
  if (-1 < iVar1) {
    iVar1 = local_4;
  }
  return iVar1;
}



/* ==== FUN_beafbb90 @ beafbb90 ==== 
 * signature: MMRESULT __cdecl FUN_beafbb90(int param_1, int param_2)
 * body: beafbb90-beafbcc7
 */

MMRESULT __cdecl FUN_beafbb90(int param_1,int param_2)

{
  undefined2 uVar1;
  char cVar2;
  MMRESULT MVar3;
  DWORD DVar4;
  DWORD DVar5;
  uint uVar6;
  uint uVar7;
  uint local_24;
  wavehdr_tag local_20;
  
  cVar2 = (*(short *)(param_2 + 0xe) == 0x10) + -1;
  uVar1 = CONCAT11(cVar2,cVar2);
  local_20.dwBufferLength = 4;
  local_20.dwFlags = 0;
  local_24 = CONCAT22(uVar1,uVar1) & 0x80808080;
  local_20.lpData = (LPSTR)&local_24;
  local_20.dwLoops = 0;
  local_20.dwUser = 0;
  MVar3 = waveOutPrepareHeader(*(HWAVEOUT *)(param_1 + 0x48),&local_20,0x20);
  if (MVar3 == 0) {
    uVar7 = 0;
    DVar4 = timeGetTime();
    MVar3 = waveOutWrite(*(HWAVEOUT *)(param_1 + 0x48),&local_20,0x20);
    if (MVar3 == 0) {
      while ((local_20.dwFlags & 1) == 0) {
        if (4999 < uVar7) {
          MVar3 = 1;
          break;
        }
        Sleep(10);
        DVar5 = timeGetTime();
        uVar7 = DVar5 - DVar4;
      }
    }
    waveOutReset(*(HWAVEOUT *)(param_1 + 0x48));
    waveOutUnprepareHeader(*(HWAVEOUT *)(param_1 + 0x48),&local_20,0x20);
    if (MVar3 == 0) {
      if (uVar7 < 0x3f) {
        uVar7 = 0x3e;
      }
      uVar6 = (uint)*(ushort *)(param_2 + 0xc);
      uVar7 = (*(int *)(param_2 + 4) * uVar7 * uVar6) / 1000;
      uVar7 = ((uVar7 * 10) / 100 + uVar7) / uVar6;
      *(uint *)(param_1 + 0x15c) = ((uVar7 - (uVar7 & 0x7f)) + 0x80) * uVar6;
    }
  }
  return MVar3;
}



/* ==== FUN_beafbcd0 @ beafbcd0 ==== 
 * signature: undefined4 __cdecl FUN_beafbcd0(int param_1)
 * body: beafbcd0-beafbcfb
 */

undefined4 __cdecl FUN_beafbcd0(int param_1)

{
  int iVar1;
  LPWAVEHDR pwh;
  
  iVar1 = 8;
  pwh = (LPWAVEHDR)(param_1 + 0x50);
  do {
    waveOutUnprepareHeader(*(HWAVEOUT *)(param_1 + 0x48),pwh,0x20);
    iVar1 = iVar1 + -1;
    pwh = pwh + 1;
  } while (iVar1 != 0);
  return 0;
}



/* ==== FUN_beafbd00 @ beafbd00 ==== 
 * signature: MMRESULT __cdecl FUN_beafbd00(int param_1)
 * body: beafbd00-beafbe95
 */

MMRESULT __cdecl FUN_beafbd00(int param_1)

{
  short sVar1;
  int iVar2;
  MMRESULT MVar3;
  LPWAVEHDR pwVar4;
  DWORD_PTR DVar5;
  LPWAVEHDR pwVar6;
  uint uVar7;
  uint uStack_10;
  
  iVar2 = FUN_beb08f20(*(int *)(param_1 + 0x15c) << 3);
  *(int *)(param_1 + 0x158) = iVar2;
  if (iVar2 == 0) {
    return 7;
  }
  sVar1 = *(short *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10) + 0xe) + -8;
  pwVar6 = (LPWAVEHDR)(param_1 + 0x50);
  RtlFillMemory(iVar2,*(int *)(param_1 + 0x15c) << 3,
                CONCAT31((int3)(CONCAT22((short)((uint)*(int *)(param_1 + 0x40) >> 0x10),sVar1) >> 8
                               ),-(sVar1 == 0)) & 0xffffff80);
  DVar5 = 0;
  pwVar4 = pwVar6;
  do {
    pwVar4->lpData = (LPSTR)(*(int *)(param_1 + 0x15c) * DVar5 + *(int *)(param_1 + 0x158));
    pwVar4->dwBufferLength = *(DWORD *)(param_1 + 0x15c);
    pwVar4->dwUser = DVar5;
    DVar5 = DVar5 + 1;
    pwVar4->dwFlags = 0;
    pwVar4 = pwVar4 + 1;
  } while (DVar5 < 8);
  *(undefined4 *)(param_1 + 0x150) = 0;
  waveOutPrepareHeader(*(HWAVEOUT *)(param_1 + 0x48),pwVar6,0x20);
  MVar3 = waveOutWrite(*(HWAVEOUT *)(param_1 + 0x48),pwVar6,0x20);
  if (MVar3 == 0) {
    pwVar6 = (LPWAVEHDR)(param_1 + 0x70);
    waveOutPause(*(HWAVEOUT *)(param_1 + 0x48));
    uVar7 = 1;
    pwVar4 = pwVar6;
    do {
      MVar3 = waveOutPrepareHeader(*(HWAVEOUT *)(param_1 + 0x48),pwVar4,0x20);
      if (MVar3 != 0) goto LAB_beafbe20;
      pwVar4 = pwVar4 + 1;
      uVar7 = uVar7 + 1;
    } while (uVar7 < 8);
    iVar2 = 1;
    do {
      MVar3 = waveOutWrite(*(HWAVEOUT *)(param_1 + 0x48),pwVar6,0x20);
      if (MVar3 != 0) goto LAB_beafbe79;
      pwVar6 = pwVar6 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
LAB_beafbe20:
    if (MVar3 == 0) {
      waveOutRestart(*(HWAVEOUT *)(param_1 + 0x48));
      MVar3 = waveOutGetDevCapsA(*(UINT_PTR *)(param_1 + 0x48),(LPWAVEOUTCAPSA)&stack0xffffffc0,0x34
                                );
      uVar7 = *(uint *)(param_1 + 8) & 0xfffffffd;
      *(uint *)(param_1 + 8) = uVar7;
      if ((MVar3 == 0) && ((uStack_10 & 0x20) != 0)) {
        *(uint *)(param_1 + 8) = uVar7 | 2;
      }
      MVar3 = 0;
      iVar2 = *(int *)(param_1 + 0x40);
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(param_1 + 0x158);
      *(int *)(iVar2 + 0xc) = *(int *)(param_1 + 0x15c) << 3;
LAB_beafbe79:
      if (MVar3 == 0) {
        return 0;
      }
    }
  }
  FUN_beb08f40(*(LPVOID *)(param_1 + 0x158));
  return MVar3;
}



/* ==== FUN_beafbea0 @ beafbea0 ==== 
 * signature: undefined __stdcall FUN_beafbea0(undefined4 param_1, int param_2, int param_3)
 * body: beafbea0-beafbed9
 */

void FUN_beafbea0(undefined4 param_1,int param_2,int param_3)

{
  if ((param_2 == 0x3bd) && (*(int *)(param_3 + 0x1c8) != 0)) {
    InterlockedIncrement((LONG *)(param_3 + 0x154));
    SetEvent(*(HANDLE *)(param_3 + 0x1c8));
  }
  return;
}



/* ==== FUN_beafbee0 @ beafbee0 ==== 
 * signature: undefined4 __stdcall FUN_beafbee0(UINT * param_1)
 * body: beafbee0-beafc095
 */

undefined4 FUN_beafbee0(UINT *param_1)

{
  HANDLE hEvent;
  HANDLE pvVar1;
  DWORD dwPriorityClass;
  MMRESULT MVar2;
  DWORD dwPriorityClass_00;
  int nPriority;
  DWORD local_4;
  
  hEvent = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)(param_1 + 0x5a));
  if (hEvent == (HANDLE)0x0) {
    return 0;
  }
  pvVar1 = GetCurrentProcess();
  dwPriorityClass = GetPriorityClass(pvVar1);
  dwPriorityClass_00 = 0x20;
  pvVar1 = GetCurrentProcess();
  SetPriorityClass(pvVar1,dwPriorityClass_00);
  MVar2 = waveOutOpen((LPHWAVEOUT)(param_1 + 0x12),*param_1,
                      *(LPCWAVEFORMATEX *)(param_1[0x10] + 0x10),0xbeafbea0,(DWORD_PTR)param_1,
                      0x30000);
  pvVar1 = GetCurrentProcess();
  SetPriorityClass(pvVar1,dwPriorityClass);
  if (MVar2 == 0) {
    MVar2 = waveOutGetVolume((HWAVEOUT)param_1[0x12],&local_4);
    if (MVar2 == 0) {
      waveOutSetVolume((HWAVEOUT)param_1[0x12],local_4);
    }
    nPriority = 0xf;
    pvVar1 = GetCurrentThread();
    SetThreadPriority(pvVar1,nPriority);
    MVar2 = FUN_beafbb90((int)param_1,*(int *)(param_1[0x10] + 0x10));
    if (MVar2 == 0) {
      param_1[0x55] = 0;
      pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)(param_1 + 0x62));
      param_1[0x72] = (UINT)pvVar1;
      if (pvVar1 == (HANDLE)0x0) {
        MVar2 = 7;
      }
      if (MVar2 == 0) {
        MVar2 = FUN_beafbd00((int)param_1);
        if (MVar2 == 0) {
          pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)(param_1 + 0x6a));
          if (pvVar1 == (HANDLE)0x0) {
            MVar2 = 7;
          }
          if (MVar2 == 0) {
            param_1[0x59] = 0;
            SetEvent(hEvent);
            FUN_beaf33e0(*(void **)((int)param_1 + 0x1e2),pvVar1);
            waveOutReset((HWAVEOUT)param_1[0x12]);
            CloseHandle(pvVar1);
          }
          FUN_beafbcd0((int)param_1);
        }
        CloseHandle((HANDLE)param_1[0x72]);
        param_1[0x72] = 0;
      }
    }
    waveOutClose((HWAVEOUT)param_1[0x12]);
    param_1[0x12] = 0;
    if (MVar2 == 0) goto LAB_beafc083;
  }
  param_1[0x59] = MVar2;
  SetEvent(hEvent);
LAB_beafc083:
  CloseHandle(hEvent);
  return 0;
}



/* ==== FUN_beafc0a0 @ beafc0a0 ==== 
 * signature: uint __stdcall FUN_beafc0a0(int param_1)
 * body: beafc0a0-beafc1d1
 */

uint FUN_beafc0a0(int param_1)

{
  DWORD DVar1;
  HANDLE hHandle;
  int iVar2;
  HANDLE hSourceProcessHandle;
  HANDLE hTargetProcessHandle;
  uint uVar3;
  HANDLE *lpTargetHandle;
  BOOL BVar4;
  DWORD dwOptions;
  HANDLE local_4;
  
  iVar2 = param_1;
  DVar1 = GetCurrentProcessId();
  wsprintfA((LPSTR)(param_1 + 0x188),s_DS_EWHD_08lX_08lX_beb0d030,DVar1,iVar2);
  iVar2 = param_1;
  DVar1 = GetCurrentProcessId();
  wsprintfA((LPSTR)(param_1 + 0x168),s_DS_EWTID_08lX_08lX_beb0d01c,DVar1,iVar2);
  iVar2 = param_1;
  DVar1 = GetCurrentProcessId();
  wsprintfA((LPSTR)(param_1 + 0x1a8),s_DS_ETWT_08lX_08lX_beb0d008,DVar1,iVar2);
  hHandle = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPSTR)(param_1 + 0x168));
  if (hHandle == (HANDLE)0x0) {
    return 7;
  }
  iVar2 = FUN_beb05260(FUN_beafbee0,param_1,0,0);
  *(int *)(param_1 + 0x160) = iVar2;
  uVar3 = -(uint)(iVar2 == 0) & 7;
  if (uVar3 == 0) {
    WaitForSingleObjectEx(hHandle,0xffffffff,0);
    uVar3 = *(uint *)(param_1 + 0x164);
    if (uVar3 != 0) {
      hSourceProcessHandle = OpenProcess(0x40,0,*DAT_beb0d000);
      if (hSourceProcessHandle != (HANDLE)0x0) {
        lpTargetHandle = &local_4;
        dwOptions = 1;
        BVar4 = 0;
        DVar1 = 0x100001;
        hTargetProcessHandle = GetCurrentProcess();
        BVar4 = DuplicateHandle(hSourceProcessHandle,*(HANDLE *)(param_1 + 0x160),
                                hTargetProcessHandle,lpTargetHandle,DVar1,BVar4,dwOptions);
        if (BVar4 != 0) {
          WaitForSingleObjectEx(local_4,0xffffffff,0);
          CloseHandle(local_4);
        }
        CloseHandle(hSourceProcessHandle);
      }
      *(undefined4 *)(param_1 + 0x160) = 0;
    }
  }
  CloseHandle(hHandle);
  return uVar3;
}



/* ==== FUN_beafc1e0 @ beafc1e0 ==== 
 * signature: undefined __stdcall FUN_beafc1e0(int param_1)
 * body: beafc1e0-beafc28c
 */

void FUN_beafc1e0(int param_1)

{
  HANDLE pvVar1;
  HANDLE hTargetProcessHandle;
  code *pcVar2;
  HANDLE *lpTargetHandle;
  DWORD dwDesiredAccess;
  BOOL BVar3;
  DWORD dwOptions;
  HANDLE local_4;
  
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)(param_1 + 0x1a8));
  pcVar2 = CloseHandle_exref;
  if (pvVar1 != (HANDLE)0x0) {
    SetEvent(pvVar1);
    pcVar2 = CloseHandle_exref;
    CloseHandle(pvVar1);
  }
  pvVar1 = OpenProcess(0x40,0,*DAT_beb0d000);
  if (pvVar1 != (HANDLE)0x0) {
    lpTargetHandle = &local_4;
    dwOptions = 1;
    BVar3 = 0;
    dwDesiredAccess = 0x100001;
    hTargetProcessHandle = GetCurrentProcess();
    BVar3 = DuplicateHandle(pvVar1,*(HANDLE *)(param_1 + 0x160),hTargetProcessHandle,lpTargetHandle,
                            dwDesiredAccess,BVar3,dwOptions);
    if (BVar3 != 0) {
      WaitForSingleObjectEx(local_4,0xffffffff,0);
      (*pcVar2)(local_4);
    }
    (*pcVar2)(pvVar1);
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  return;
}



/* ==== FUN_beafc290 @ beafc290 ==== 
 * signature: undefined4 __cdecl FUN_beafc290(undefined4 * param_1, int param_2)
 * body: beafc290-beafc2ee
 */

undefined4 __cdecl FUN_beafc290(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = 0;
  if (param_2 != 0) {
    return 0x80040110;
  }
  puVar3 = (undefined4 *)FUN_beb08f20(0x40);
  if (puVar3 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  FUN_beb08480((int)puVar3);
  iVar2 = DAT_beb0d000;
  puVar3[3] = 1;
  uVar1 = *(undefined4 *)(iVar2 + 0x1c);
  *param_1 = puVar3;
  *puVar3 = uVar1;
  puVar3[0xb] = 0;
  puVar3[0xd] = 0;
  puVar3[0xe] = 0;
  return 0;
}



/* ==== FUN_beafc2f0 @ beafc2f0 ==== 
 * signature: bool __cdecl FUN_beafc2f0(int * param_1, byte * param_2, byte * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafc2f0-beafc35e
 */

bool __cdecl
FUN_beafc2f0(int *param_1,byte *param_2,byte *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  byte bVar1;
  byte *pbVar2;
  int *piVar3;
  byte *pbVar4;
  
  piVar3 = (int *)*param_4;
  while ((piVar3 < param_5 && (0 < (int)param_2))) {
    pbVar2 = (byte *)*param_6;
    bVar1 = *pbVar2;
    pbVar4 = pbVar2 + 1;
    param_2 = param_2 + (int)pbVar2 + -(int)pbVar4;
    *param_6 = (int)pbVar4;
    *piVar3 = *piVar3 + (bVar1 - 0x80) * 0x100;
    if (param_3 <= pbVar4) {
      *param_6 = (int)pbVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar3 = piVar3 + 1;
  }
  *param_4 = piVar3;
  return (int)param_2 < 1;
}



/* ==== FUN_beafc360 @ beafc360 ==== 
 * signature: bool __cdecl FUN_beafc360(int * param_1, byte * param_2, byte * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafc360-beafc3eb
 */

bool __cdecl
FUN_beafc360(int *param_1,byte *param_2,byte *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < (int)param_2))) {
    pbVar3 = (byte *)*param_6;
    bVar1 = *pbVar3;
    bVar2 = pbVar3[1];
    pbVar6 = pbVar3 + 2;
    param_2 = param_2 + (int)pbVar3 + -(int)pbVar6;
    iVar4 = *piVar5;
    *param_6 = (int)pbVar6;
    *piVar5 = iVar4 + ((int)((bVar1 - 0x80) * 0x100 + (bVar2 - 0x80) * 0x100) >> 1);
    if (param_3 <= pbVar6) {
      *param_6 = (int)pbVar6 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar5 = piVar5 + 1;
  }
  *param_4 = piVar5;
  return (int)param_2 < 1;
}



/* ==== FUN_beafc3f0 @ beafc3f0 ==== 
 * signature: bool __cdecl FUN_beafc3f0(int * param_1, int param_2, short * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafc3f0-beafc453
 */

bool __cdecl
FUN_beafc3f0(int *param_1,int param_2,short *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  short *psVar1;
  int *piVar2;
  short *psVar3;
  
  piVar2 = (int *)*param_4;
  while ((piVar2 < param_5 && (0 < param_2))) {
    psVar1 = (short *)*param_6;
    *piVar2 = *piVar2 + (int)*psVar1;
    psVar3 = psVar1 + 1;
    param_2 = (int)psVar1 + (param_2 - (int)psVar3);
    *param_6 = (int)psVar3;
    if (param_3 <= psVar3) {
      *param_6 = (int)psVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar2 = piVar2 + 1;
  }
  *param_4 = piVar2;
  return param_2 < 1;
}



/* ==== FUN_beafc460 @ beafc460 ==== 
 * signature: bool __cdecl FUN_beafc460(int * param_1, int param_2, short * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafc460-beafc4ce
 */

bool __cdecl
FUN_beafc460(int *param_1,int param_2,short *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  int *piVar5;
  short *psVar6;
  
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    sVar1 = *psVar3;
    sVar2 = psVar3[1];
    psVar6 = psVar3 + 2;
    iVar4 = *piVar5;
    param_2 = (int)psVar3 + (param_2 - (int)psVar6);
    *param_6 = (int)psVar6;
    *piVar5 = iVar4 + ((int)sVar1 + (int)sVar2 >> 1);
    if (param_3 <= psVar6) {
      *param_6 = (int)psVar6 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar5 = piVar5 + 1;
  }
  *param_4 = piVar5;
  return param_2 < 1;
}



/* ==== FUN_beafc4d0 @ beafc4d0 ==== 
 * signature: bool __cdecl FUN_beafc4d0(int * param_1, byte * param_2, byte * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafc4d0-beafc53e
 */

bool __cdecl
FUN_beafc4d0(int *param_1,byte *param_2,byte *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  byte bVar1;
  byte *pbVar2;
  int *piVar3;
  byte *pbVar4;
  
  piVar3 = (int *)*param_4;
  while ((piVar3 < param_5 && (0 < (int)param_2))) {
    pbVar2 = (byte *)*param_6;
    bVar1 = *pbVar2;
    pbVar4 = pbVar2 + 1;
    param_2 = param_2 + (int)pbVar2 + -(int)pbVar4;
    *param_6 = (int)pbVar4;
    *piVar3 = *piVar3 + (bVar1 - 0x80) * 0x100;
    if (param_3 <= pbVar4) {
      *param_6 = (int)pbVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar3 = piVar3 + 1;
  }
  *param_4 = piVar3;
  return (int)param_2 < 1;
}



/* ==== FUN_beafc540 @ beafc540 ==== 
 * signature: bool __cdecl FUN_beafc540(int * param_1, byte * param_2, byte * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafc540-beafc5cb
 */

bool __cdecl
FUN_beafc540(int *param_1,byte *param_2,byte *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < (int)param_2))) {
    pbVar3 = (byte *)*param_6;
    bVar1 = *pbVar3;
    bVar2 = pbVar3[1];
    pbVar6 = pbVar3 + 2;
    param_2 = param_2 + (int)pbVar3 + -(int)pbVar6;
    iVar4 = *piVar5;
    *param_6 = (int)pbVar6;
    *piVar5 = iVar4 + ((int)((bVar1 - 0x80) * 0x100 + (bVar2 - 0x80) * 0x100) >> 1);
    if (param_3 <= pbVar6) {
      *param_6 = (int)pbVar6 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar5 = piVar5 + 1;
  }
  *param_4 = piVar5;
  return (int)param_2 < 1;
}



/* ==== FUN_beafc5d0 @ beafc5d0 ==== 
 * signature: bool __cdecl FUN_beafc5d0(int * param_1, int param_2, short * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafc5d0-beafc633
 */

bool __cdecl
FUN_beafc5d0(int *param_1,int param_2,short *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  short *psVar1;
  int *piVar2;
  short *psVar3;
  
  piVar2 = (int *)*param_4;
  while ((piVar2 < param_5 && (0 < param_2))) {
    psVar1 = (short *)*param_6;
    *piVar2 = *piVar2 + (int)*psVar1;
    psVar3 = psVar1 + 1;
    param_2 = (int)psVar1 + (param_2 - (int)psVar3);
    *param_6 = (int)psVar3;
    if (param_3 <= psVar3) {
      *param_6 = (int)psVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar2 = piVar2 + 1;
  }
  *param_4 = piVar2;
  return param_2 < 1;
}



/* ==== FUN_beafc640 @ beafc640 ==== 
 * signature: bool __cdecl FUN_beafc640(int * param_1, int param_2, short * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafc640-beafc6ae
 */

bool __cdecl
FUN_beafc640(int *param_1,int param_2,short *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  int *piVar5;
  short *psVar6;
  
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    sVar1 = *psVar3;
    sVar2 = psVar3[1];
    psVar6 = psVar3 + 2;
    iVar4 = *piVar5;
    param_2 = (int)psVar3 + (param_2 - (int)psVar6);
    *param_6 = (int)psVar6;
    *piVar5 = iVar4 + ((int)sVar1 + (int)sVar2 >> 1);
    if (param_3 <= psVar6) {
      *param_6 = (int)psVar6 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar5 = piVar5 + 1;
  }
  *param_4 = piVar5;
  return param_2 < 1;
}



/* ==== FUN_beafc6b0 @ beafc6b0 ==== 
 * signature: bool __cdecl FUN_beafc6b0(int * param_1, byte * param_2, byte * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafc6b0-beafc71f
 */

bool __cdecl
FUN_beafc6b0(int *param_1,byte *param_2,byte *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  byte *pbVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;
  
  piVar2 = (int *)*param_4;
  while ((piVar2 < param_5 && (0 < (int)param_2))) {
    pbVar1 = (byte *)*param_6;
    pbVar3 = pbVar1 + 1;
    param_2 = param_2 + (int)pbVar1 + -(int)pbVar3;
    iVar4 = (*pbVar1 - 0x80) * 0x100;
    *param_6 = (int)pbVar3;
    *piVar2 = *piVar2 + iVar4;
    piVar2[1] = piVar2[1] + iVar4;
    if (param_3 <= pbVar3) {
      *param_6 = (int)pbVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar2 = piVar2 + 2;
  }
  *param_4 = piVar2;
  return (int)param_2 < 1;
}



/* ==== FUN_beafc720 @ beafc720 ==== 
 * signature: bool __cdecl FUN_beafc720(int * param_1, byte * param_2, byte * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafc720-beafc7a7
 */

bool __cdecl
FUN_beafc720(int *param_1,byte *param_2,byte *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  byte *pbVar5;
  
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < (int)param_2))) {
    pbVar2 = (byte *)*param_6;
    bVar1 = pbVar2[1];
    pbVar5 = pbVar2 + 2;
    *piVar4 = *piVar4 + (*pbVar2 - 0x80) * 0x100;
    iVar3 = piVar4[1];
    param_2 = param_2 + (int)pbVar2 + -(int)pbVar5;
    *param_6 = (int)pbVar5;
    piVar4[1] = iVar3 + (bVar1 - 0x80) * 0x100;
    if (param_3 <= pbVar5) {
      *param_6 = (int)pbVar5 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar4 = piVar4 + 2;
  }
  *param_4 = piVar4;
  return (int)param_2 < 1;
}



/* ==== FUN_beafc7b0 @ beafc7b0 ==== 
 * signature: bool __cdecl FUN_beafc7b0(int * param_1, int param_2, short * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafc7b0-beafc816
 */

bool __cdecl
FUN_beafc7b0(int *param_1,int param_2,short *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  short sVar1;
  short *psVar2;
  int *piVar3;
  short *psVar4;
  
  piVar3 = (int *)*param_4;
  while ((piVar3 < param_5 && (0 < param_2))) {
    psVar2 = (short *)*param_6;
    sVar1 = *psVar2;
    *piVar3 = *piVar3 + (int)sVar1;
    psVar4 = psVar2 + 1;
    piVar3[1] = piVar3[1] + (int)sVar1;
    param_2 = (int)psVar2 + (param_2 - (int)psVar4);
    *param_6 = (int)psVar4;
    if (param_3 <= psVar4) {
      *param_6 = (int)psVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar3 = piVar3 + 2;
  }
  *param_4 = piVar3;
  return param_2 < 1;
}



/* ==== FUN_beafc820 @ beafc820 ==== 
 * signature: bool __cdecl FUN_beafc820(int * param_1, int param_2, short * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafc820-beafc88f
 */

bool __cdecl
FUN_beafc820(int *param_1,int param_2,short *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int *piVar4;
  short *psVar5;
  
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < param_2))) {
    psVar2 = (short *)*param_6;
    sVar1 = psVar2[1];
    *piVar4 = *piVar4 + (int)*psVar2;
    psVar5 = psVar2 + 2;
    iVar3 = piVar4[1];
    param_2 = (int)psVar2 + (param_2 - (int)psVar5);
    *param_6 = (int)psVar5;
    piVar4[1] = iVar3 + sVar1;
    if (param_3 <= psVar5) {
      *param_6 = (int)psVar5 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar4 = piVar4 + 2;
  }
  *param_4 = piVar4;
  return param_2 < 1;
}



/* ==== FUN_beafc890 @ beafc890 ==== 
 * signature: bool __cdecl FUN_beafc890(int * param_1, byte * param_2, byte * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafc890-beafcb07
 */

bool __cdecl
FUN_beafc890(int *param_1,byte *param_2,byte *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  byte *pbVar17;
  uint uVar18;
  short local_20;
  short local_1c;
  
  piVar10 = (int *)*param_4;
  while ((piVar10 < param_5 && (0 < (int)param_2))) {
    pbVar4 = (byte *)*param_6;
    pbVar17 = pbVar4 + 1;
    bVar3 = *pbVar4;
    *param_6 = (int)pbVar17;
    sVar11 = (bVar3 - 0x80) * 0x100;
    iVar5 = param_1[4];
    piVar6 = *(int **)(iVar5 + 0x44);
    iVar7 = piVar6[2];
    uVar18 = piVar6[1] - 1;
    iVar8 = *piVar6;
    iVar9 = piVar6[0x16];
    *(int *)(iVar8 + iVar7 * 4) = (int)sVar11 + *(int *)(iVar8 + (iVar7 - 1U & uVar18) * 4);
    uVar14 = iVar7 - iVar9;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar7 + 1U & uVar18;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar7 = *(int *)(iVar8 + (uVar14 & uVar18) * 4);
    iVar9 = *(int *)(iVar8 + (uVar14 - 1 & uVar18) * 4);
    iVar8 = *(int *)(iVar8 + (uVar14 - 0x20 & uVar18) * 4);
    iVar15 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar13 = piVar6[3];
    iVar12 = piVar6[5];
    iVar16 = piVar6[0xf];
    if (0x7f < iVar15) {
      *(int *)(iVar13 + iVar12 * 8) = piVar6[0xd];
      iVar15 = piVar6[4];
      *(int *)(iVar13 + 4 + iVar12 * 8) = iVar16;
      iVar12 = iVar12 + 1;
      if (iVar15 <= iVar12) {
        iVar12 = 0;
      }
      piVar6[5] = iVar12;
      iVar15 = 0;
    }
    piVar6[6] = iVar15;
    local_1c = (short)(int)ROUND((float)(iVar7 - iVar8 >> 5) * fVar2 +
                                 (float)(iVar7 - iVar9) * fVar1);
    *piVar10 = *piVar10 + (int)local_1c;
    piVar6 = *(int **)(iVar5 + 0x48);
    iVar5 = piVar6[2];
    uVar18 = piVar6[1] - 1;
    iVar7 = *piVar6;
    iVar8 = piVar6[0x16];
    *(int *)(iVar7 + iVar5 * 4) = (int)sVar11 + *(int *)(iVar7 + (iVar5 - 1U & uVar18) * 4);
    uVar14 = iVar5 - iVar8;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar5 + 1U & uVar18;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar5 = *(int *)(iVar7 + (uVar14 & uVar18) * 4);
    iVar8 = *(int *)(iVar7 + (uVar14 - 1 & uVar18) * 4);
    iVar7 = *(int *)(iVar7 + (uVar14 - 0x20 & uVar18) * 4);
    iVar16 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar9 = piVar6[3];
    iVar13 = piVar6[5];
    iVar12 = piVar6[0xf];
    if (0x7f < iVar16) {
      *(int *)(iVar9 + iVar13 * 8) = piVar6[0xd];
      iVar16 = piVar6[4];
      *(int *)(iVar9 + 4 + iVar13 * 8) = iVar12;
      iVar13 = iVar13 + 1;
      if (iVar16 <= iVar13) {
        iVar13 = 0;
      }
      piVar6[5] = iVar13;
      iVar16 = 0;
    }
    piVar6[6] = iVar16;
    local_20 = (short)(int)ROUND((float)(iVar5 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar5 - iVar8) * fVar1);
    piVar10[1] = piVar10[1] + (int)local_20;
    param_2 = param_2 + (int)pbVar4 + -(int)pbVar17;
    if (param_3 <= pbVar17) {
      *param_6 = (int)pbVar17 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar10 = piVar10 + 2;
  }
  *param_4 = piVar10;
  return (int)param_2 < 1;
}



/* ==== FUN_beafcb10 @ beafcb10 ==== 
 * signature: bool __cdecl FUN_beafcb10(int * param_1, byte * param_2, byte * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafcb10-beafcd9d
 */

bool __cdecl
FUN_beafcb10(int *param_1,byte *param_2,byte *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  float fVar1;
  float fVar2;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  uint uVar17;
  short local_24;
  short local_20;
  
  piVar9 = (int *)*param_4;
  while ((piVar9 < param_5 && (0 < (int)param_2))) {
    pbVar3 = (byte *)*param_6;
    pbVar16 = pbVar3 + 2;
    *param_6 = (int)pbVar16;
    sVar10 = (short)((int)((*pbVar3 - 0x80) * 0x100 + (pbVar3[1] - 0x80) * 0x100) >> 1);
    iVar4 = param_1[4];
    piVar5 = *(int **)(iVar4 + 0x44);
    iVar6 = piVar5[2];
    uVar17 = piVar5[1] - 1;
    iVar7 = *piVar5;
    iVar8 = piVar5[0x16];
    *(int *)(iVar7 + iVar6 * 4) = (int)sVar10 + *(int *)(iVar7 + (iVar6 - 1U & uVar17) * 4);
    uVar13 = iVar6 - iVar8;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar6 + 1U & uVar17;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar6 = *(int *)(iVar7 + (uVar13 & uVar17) * 4);
    iVar8 = *(int *)(iVar7 + (uVar13 - 1 & uVar17) * 4);
    iVar7 = *(int *)(iVar7 + (uVar13 - 0x20 & uVar17) * 4);
    iVar14 = piVar5[6] + 1;
    fVar1 = (float)piVar5[0xd];
    fVar2 = (float)piVar5[0xf];
    iVar12 = piVar5[3];
    iVar11 = piVar5[5];
    iVar15 = piVar5[0xf];
    if (0x7f < iVar14) {
      *(int *)(iVar12 + iVar11 * 8) = piVar5[0xd];
      iVar14 = piVar5[4];
      *(int *)(iVar12 + 4 + iVar11 * 8) = iVar15;
      iVar11 = iVar11 + 1;
      if (iVar14 <= iVar11) {
        iVar11 = 0;
      }
      piVar5[5] = iVar11;
      iVar14 = 0;
    }
    piVar5[6] = iVar14;
    local_20 = (short)(int)ROUND((float)(iVar6 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar6 - iVar8) * fVar1);
    piVar5 = *(int **)(iVar4 + 0x48);
    iVar4 = piVar5[2];
    uVar17 = piVar5[1] - 1;
    iVar6 = *piVar5;
    iVar7 = piVar5[0x16];
    *(int *)(iVar6 + iVar4 * 4) = (int)sVar10 + *(int *)(iVar6 + (iVar4 - 1U & uVar17) * 4);
    uVar13 = iVar4 - iVar7;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar4 + 1U & uVar17;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar4 = *(int *)(iVar6 + (uVar13 & uVar17) * 4);
    iVar7 = *(int *)(iVar6 + (uVar13 - 1 & uVar17) * 4);
    iVar6 = *(int *)(iVar6 + (uVar13 - 0x20 & uVar17) * 4);
    iVar15 = piVar5[6] + 1;
    fVar1 = (float)piVar5[0xd];
    fVar2 = (float)piVar5[0xf];
    iVar8 = piVar5[3];
    iVar12 = piVar5[5];
    iVar11 = piVar5[0xf];
    if (0x7f < iVar15) {
      *(int *)(iVar8 + iVar12 * 8) = piVar5[0xd];
      iVar15 = piVar5[4];
      *(int *)(iVar8 + 4 + iVar12 * 8) = iVar11;
      iVar12 = iVar12 + 1;
      if (iVar15 <= iVar12) {
        iVar12 = 0;
      }
      piVar5[5] = iVar12;
      iVar15 = 0;
    }
    piVar5[6] = iVar15;
    param_2 = param_2 + (int)pbVar3 + -(int)pbVar16;
    *piVar9 = *piVar9 + (int)local_20;
    local_24 = (short)(int)ROUND((float)(iVar4 - iVar6 >> 5) * fVar2 +
                                 (float)(iVar4 - iVar7) * fVar1);
    piVar9[1] = piVar9[1] + (int)local_24;
    if (param_3 <= pbVar16) {
      *param_6 = (int)pbVar16 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar9 = piVar9 + 2;
  }
  *param_4 = piVar9;
  return (int)param_2 < 1;
}



/* ==== FUN_beafcda0 @ beafcda0 ==== 
 * signature: bool __cdecl FUN_beafcda0(int * param_1, int param_2, short * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafcda0-beafd014
 */

bool __cdecl
FUN_beafcda0(int *param_1,int param_2,short *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  float fVar1;
  float fVar2;
  short sVar3;
  short *psVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  short *psVar16;
  uint uVar17;
  short local_20;
  short local_1c;
  
  piVar10 = (int *)*param_4;
  while ((piVar10 < param_5 && (0 < param_2))) {
    psVar4 = (short *)*param_6;
    sVar3 = *psVar4;
    psVar16 = psVar4 + 1;
    *param_6 = (int)psVar16;
    iVar5 = param_1[4];
    piVar6 = *(int **)(iVar5 + 0x44);
    iVar7 = piVar6[2];
    uVar17 = piVar6[1] - 1;
    iVar8 = *piVar6;
    iVar9 = piVar6[0x16];
    *(int *)(iVar8 + iVar7 * 4) = (int)sVar3 + *(int *)(iVar8 + (iVar7 - 1U & uVar17) * 4);
    uVar13 = iVar7 - iVar9;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar7 + 1U & uVar17;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar7 = *(int *)(iVar8 + (uVar13 & uVar17) * 4);
    iVar9 = *(int *)(iVar8 + (uVar13 - 1 & uVar17) * 4);
    iVar8 = *(int *)(iVar8 + (uVar13 - 0x20 & uVar17) * 4);
    iVar14 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar12 = piVar6[3];
    iVar11 = piVar6[5];
    iVar15 = piVar6[0xf];
    if (0x7f < iVar14) {
      *(int *)(iVar12 + iVar11 * 8) = piVar6[0xd];
      iVar14 = piVar6[4];
      *(int *)(iVar12 + 4 + iVar11 * 8) = iVar15;
      iVar11 = iVar11 + 1;
      if (iVar14 <= iVar11) {
        iVar11 = 0;
      }
      piVar6[5] = iVar11;
      iVar14 = 0;
    }
    piVar6[6] = iVar14;
    local_1c = (short)(int)ROUND((float)(iVar7 - iVar8 >> 5) * fVar2 +
                                 (float)(iVar7 - iVar9) * fVar1);
    *piVar10 = *piVar10 + (int)local_1c;
    piVar6 = *(int **)(iVar5 + 0x48);
    iVar5 = piVar6[2];
    uVar17 = piVar6[1] - 1;
    iVar7 = *piVar6;
    iVar8 = piVar6[0x16];
    *(int *)(iVar7 + iVar5 * 4) = (int)sVar3 + *(int *)(iVar7 + (iVar5 - 1U & uVar17) * 4);
    uVar13 = iVar5 - iVar8;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar5 + 1U & uVar17;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar5 = *(int *)(iVar7 + (uVar13 & uVar17) * 4);
    iVar8 = *(int *)(iVar7 + (uVar13 - 1 & uVar17) * 4);
    iVar7 = *(int *)(iVar7 + (uVar13 - 0x20 & uVar17) * 4);
    iVar15 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar9 = piVar6[3];
    iVar12 = piVar6[5];
    iVar11 = piVar6[0xf];
    if (0x7f < iVar15) {
      *(int *)(iVar9 + iVar12 * 8) = piVar6[0xd];
      iVar15 = piVar6[4];
      *(int *)(iVar9 + 4 + iVar12 * 8) = iVar11;
      iVar12 = iVar12 + 1;
      if (iVar15 <= iVar12) {
        iVar12 = 0;
      }
      piVar6[5] = iVar12;
      iVar15 = 0;
    }
    piVar6[6] = iVar15;
    local_20 = (short)(int)ROUND((float)(iVar5 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar5 - iVar8) * fVar1);
    piVar10[1] = piVar10[1] + (int)local_20;
    param_2 = (int)psVar4 + (param_2 - (int)psVar16);
    if (param_3 <= psVar16) {
      *param_6 = (int)psVar16 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar10 = piVar10 + 2;
  }
  *param_4 = piVar10;
  return param_2 < 1;
}



/* ==== FUN_beafd020 @ beafd020 ==== 
 * signature: bool __cdecl FUN_beafd020(int * param_1, int param_2, short * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafd020-beafd299
 */

bool __cdecl
FUN_beafd020(int *param_1,int param_2,short *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  float fVar1;
  float fVar2;
  short sVar3;
  short *psVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  short *psVar17;
  uint uVar18;
  short local_24;
  short local_20;
  
  piVar10 = (int *)*param_4;
  while ((piVar10 < param_5 && (0 < param_2))) {
    psVar4 = (short *)*param_6;
    sVar11 = *psVar4;
    sVar3 = psVar4[1];
    psVar17 = psVar4 + 2;
    *param_6 = (int)psVar17;
    sVar11 = (short)((int)sVar11 + (int)sVar3 >> 1);
    iVar5 = param_1[4];
    piVar6 = *(int **)(iVar5 + 0x44);
    iVar7 = piVar6[2];
    uVar18 = piVar6[1] - 1;
    iVar8 = *piVar6;
    iVar9 = piVar6[0x16];
    *(int *)(iVar8 + iVar7 * 4) = (int)sVar11 + *(int *)(iVar8 + (iVar7 - 1U & uVar18) * 4);
    uVar14 = iVar7 - iVar9;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar7 + 1U & uVar18;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar7 = *(int *)(iVar8 + (uVar14 & uVar18) * 4);
    iVar9 = *(int *)(iVar8 + (uVar14 - 1 & uVar18) * 4);
    iVar8 = *(int *)(iVar8 + (uVar14 - 0x20 & uVar18) * 4);
    iVar15 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar13 = piVar6[3];
    iVar12 = piVar6[5];
    iVar16 = piVar6[0xf];
    if (0x7f < iVar15) {
      *(int *)(iVar13 + iVar12 * 8) = piVar6[0xd];
      iVar15 = piVar6[4];
      *(int *)(iVar13 + 4 + iVar12 * 8) = iVar16;
      iVar12 = iVar12 + 1;
      if (iVar15 <= iVar12) {
        iVar12 = 0;
      }
      piVar6[5] = iVar12;
      iVar15 = 0;
    }
    piVar6[6] = iVar15;
    local_20 = (short)(int)ROUND((float)(iVar7 - iVar8 >> 5) * fVar2 +
                                 (float)(iVar7 - iVar9) * fVar1);
    piVar6 = *(int **)(iVar5 + 0x48);
    iVar5 = piVar6[2];
    uVar18 = piVar6[1] - 1;
    iVar7 = *piVar6;
    iVar8 = piVar6[0x16];
    *(int *)(iVar7 + iVar5 * 4) = (int)sVar11 + *(int *)(iVar7 + (iVar5 - 1U & uVar18) * 4);
    uVar14 = iVar5 - iVar8;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar5 + 1U & uVar18;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar5 = *(int *)(iVar7 + (uVar14 & uVar18) * 4);
    iVar8 = *(int *)(iVar7 + (uVar14 - 1 & uVar18) * 4);
    iVar7 = *(int *)(iVar7 + (uVar14 - 0x20 & uVar18) * 4);
    iVar16 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar9 = piVar6[3];
    iVar13 = piVar6[5];
    iVar12 = piVar6[0xf];
    if (0x7f < iVar16) {
      *(int *)(iVar9 + iVar13 * 8) = piVar6[0xd];
      iVar16 = piVar6[4];
      *(int *)(iVar9 + 4 + iVar13 * 8) = iVar12;
      iVar13 = iVar13 + 1;
      if (iVar16 <= iVar13) {
        iVar13 = 0;
      }
      piVar6[5] = iVar13;
      iVar16 = 0;
    }
    piVar6[6] = iVar16;
    param_2 = (int)psVar4 + (param_2 - (int)psVar17);
    *piVar10 = *piVar10 + (int)local_20;
    local_24 = (short)(int)ROUND((float)(iVar5 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar5 - iVar8) * fVar1);
    piVar10[1] = piVar10[1] + (int)local_24;
    if (param_3 <= psVar17) {
      *param_6 = (int)psVar17 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar10 = piVar10 + 2;
  }
  *param_4 = piVar10;
  return param_2 < 1;
}



/* ==== FUN_beafd2a0 @ beafd2a0 ==== 
 * signature: bool __cdecl FUN_beafd2a0(int * param_1, byte * param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beafd2a0-beafd33b
 */

bool __cdecl
FUN_beafd2a0(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint local_8;
  
  local_8 = 0x80000000;
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < (int)param_2))) {
    pbVar2 = (byte *)*param_6;
    bVar1 = *pbVar2;
    local_8 = local_8 + param_1[0x17];
    iVar3 = param_1[0x18];
    uVar4 = *param_6;
    *param_6 = iVar3 + uVar4;
    if (local_8 < (uint)param_1[0x17]) {
      *param_6 = iVar3 + uVar4 + 1;
    }
    *piVar5 = *piVar5 + (bVar1 - 0x80) * 0x100;
    uVar4 = *param_6;
    param_2 = param_2 + (int)pbVar2 + -uVar4;
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar5 = piVar5 + 1;
  }
  *param_4 = piVar5;
  return (int)param_2 < 1;
}



/* ==== FUN_beafd340 @ beafd340 ==== 
 * signature: bool __cdecl FUN_beafd340(int * param_1, byte * param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beafd340-beafd3f9
 */

bool __cdecl
FUN_beafd340(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint local_4;
  
  local_4 = 0x80000000;
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < (int)param_2))) {
    pbVar3 = (byte *)*param_6;
    bVar1 = pbVar3[1];
    bVar2 = *pbVar3;
    local_4 = local_4 + param_1[0x17];
    if (local_4 < (uint)param_1[0x17]) {
      iVar7 = param_1[0x19];
    }
    else {
      iVar7 = param_1[0x18];
    }
    iVar4 = *piVar6;
    *param_6 = (uint)(pbVar3 + iVar7);
    uVar5 = *param_6;
    param_2 = param_2 + (int)pbVar3 + -uVar5;
    *piVar6 = iVar4 + ((int)((bVar2 - 0x80) * 0x100 + (bVar1 - 0x80) * 0x100) >> 1);
    if (param_3 <= uVar5) {
      *param_6 = uVar5 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar6 = piVar6 + 1;
  }
  *param_4 = piVar6;
  return (int)param_2 < 1;
}



/* ==== FUN_beafd400 @ beafd400 ==== 
 * signature: bool __cdecl FUN_beafd400(int * param_1, int param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beafd400-beafd48b
 */

bool __cdecl
FUN_beafd400(int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  short sVar1;
  short *psVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint local_4;
  
  local_4 = 0x80000000;
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < param_2))) {
    psVar2 = (short *)*param_6;
    local_4 = local_4 + param_1[0x17];
    sVar1 = *psVar2;
    if (local_4 < (uint)param_1[0x17]) {
      iVar5 = param_1[0x19];
    }
    else {
      iVar5 = param_1[0x18];
    }
    *param_6 = iVar5 + (int)psVar2;
    *piVar4 = *piVar4 + (int)sVar1;
    uVar3 = *param_6;
    param_2 = (int)psVar2 + (param_2 - uVar3);
    if (param_3 <= uVar3) {
      *param_6 = uVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar4 = piVar4 + 1;
  }
  *param_4 = piVar4;
  return param_2 < 1;
}



/* ==== FUN_beafd490 @ beafd490 ==== 
 * signature: bool __cdecl FUN_beafd490(int * param_1, int param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beafd490-beafd530
 */

bool __cdecl
FUN_beafd490(int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint local_8;
  
  local_8 = 0x80000000;
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    sVar1 = *psVar3;
    sVar2 = psVar3[1];
    local_8 = local_8 + param_1[0x17];
    if (local_8 < (uint)param_1[0x17]) {
      iVar6 = param_1[0x19];
    }
    else {
      iVar6 = param_1[0x18];
    }
    *param_6 = iVar6 + (int)psVar3;
    uVar4 = *param_6;
    param_2 = (int)psVar3 + (param_2 - uVar4);
    *piVar5 = *piVar5 + ((int)sVar1 + (int)sVar2 >> 1);
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar5 = piVar5 + 1;
  }
  *param_4 = piVar5;
  return param_2 < 1;
}



/* ==== FUN_beafd540 @ beafd540 ==== 
 * signature: bool __cdecl FUN_beafd540(int * param_1, byte * param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beafd540-beafd5e3
 */

bool __cdecl
FUN_beafd540(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint local_8;
  
  local_8 = 0x80000000;
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < (int)param_2))) {
    pbVar2 = (byte *)*param_6;
    bVar1 = *pbVar2;
    local_8 = local_8 + param_1[0x17];
    iVar3 = param_1[0x18];
    uVar4 = *param_6;
    *param_6 = uVar4 + iVar3;
    if (local_8 < (uint)param_1[0x17]) {
      *param_6 = uVar4 + iVar3 + 1;
    }
    *piVar5 = *piVar5 + (bVar1 - 0x80) * 0x100;
    uVar4 = *param_6;
    param_2 = param_2 + (int)pbVar2 + -uVar4;
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar5 = piVar5 + 1;
  }
  *param_4 = piVar5;
  return (int)param_2 < 1;
}



/* ==== FUN_beafd5f0 @ beafd5f0 ==== 
 * signature: bool __cdecl FUN_beafd5f0(int * param_1, byte * param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beafd5f0-beafd6a9
 */

bool __cdecl
FUN_beafd5f0(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint local_4;
  
  local_4 = 0x80000000;
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < (int)param_2))) {
    pbVar3 = (byte *)*param_6;
    bVar1 = pbVar3[1];
    bVar2 = *pbVar3;
    local_4 = local_4 + param_1[0x17];
    if (local_4 < (uint)param_1[0x17]) {
      iVar7 = param_1[0x19];
    }
    else {
      iVar7 = param_1[0x18];
    }
    iVar4 = *piVar6;
    *param_6 = (uint)(pbVar3 + iVar7);
    uVar5 = *param_6;
    param_2 = param_2 + (int)pbVar3 + -uVar5;
    *piVar6 = iVar4 + ((int)((bVar2 - 0x80) * 0x100 + (bVar1 - 0x80) * 0x100) >> 1);
    if (param_3 <= uVar5) {
      *param_6 = uVar5 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar6 = piVar6 + 1;
  }
  *param_4 = piVar6;
  return (int)param_2 < 1;
}



/* ==== FUN_beafd6b0 @ beafd6b0 ==== 
 * signature: bool __cdecl FUN_beafd6b0(int * param_1, int param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beafd6b0-beafd741
 */

bool __cdecl
FUN_beafd6b0(int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  short sVar1;
  short *psVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint local_4;
  
  local_4 = 0x80000000;
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < param_2))) {
    psVar2 = (short *)*param_6;
    local_4 = local_4 + param_1[0x17];
    sVar1 = *psVar2;
    if (local_4 < (uint)param_1[0x17]) {
      iVar5 = param_1[0x19];
    }
    else {
      iVar5 = param_1[0x18];
    }
    *param_6 = iVar5 + (int)psVar2;
    uVar3 = *param_6;
    param_2 = (int)psVar2 + (param_2 - uVar3);
    *piVar4 = *piVar4 + (int)sVar1;
    if (param_3 <= uVar3) {
      *param_6 = uVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar4 = piVar4 + 1;
  }
  *param_4 = piVar4;
  return param_2 < 1;
}



/* ==== FUN_beafd750 @ beafd750 ==== 
 * signature: bool __cdecl FUN_beafd750(int * param_1, int param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beafd750-beafd7f1
 */

bool __cdecl
FUN_beafd750(int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint local_8;
  
  local_8 = 0x80000000;
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    sVar1 = *psVar3;
    sVar2 = psVar3[1];
    local_8 = local_8 + param_1[0x17];
    if (local_8 < (uint)param_1[0x17]) {
      iVar6 = param_1[0x19];
    }
    else {
      iVar6 = param_1[0x18];
    }
    *param_6 = iVar6 + (int)psVar3;
    uVar4 = *param_6;
    param_2 = (int)psVar3 + (param_2 - uVar4);
    *piVar5 = *piVar5 + ((int)sVar1 + (int)sVar2 >> 1);
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar5 = piVar5 + 1;
  }
  *param_4 = piVar5;
  return param_2 < 1;
}



/* ==== FUN_beafd800 @ beafd800 ==== 
 * signature: bool __cdecl FUN_beafd800(int * param_1, byte * param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beafd800-beafd8aa
 */

bool __cdecl
FUN_beafd800(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint local_8;
  
  local_8 = 0x80000000;
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < (int)param_2))) {
    pbVar1 = (byte *)*param_6;
    local_8 = local_8 + param_1[0x17];
    iVar4 = (*pbVar1 - 0x80) * 0x100;
    iVar2 = param_1[0x18];
    uVar3 = *param_6;
    *param_6 = uVar3 + iVar2;
    if (local_8 < (uint)param_1[0x17]) {
      *param_6 = uVar3 + iVar2 + 1;
    }
    *piVar5 = *piVar5 + iVar4;
    piVar5[1] = piVar5[1] + iVar4;
    piVar5 = piVar5 + 2;
    uVar3 = *param_6;
    param_2 = param_2 + (int)pbVar1 + -uVar3;
    if (param_3 <= uVar3) {
      *param_6 = uVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar5;
  return (int)param_2 < 1;
}



/* ==== FUN_beafd8b0 @ beafd8b0 ==== 
 * signature: bool __cdecl FUN_beafd8b0(int * param_1, byte * param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beafd8b0-beafd96f
 */

bool __cdecl
FUN_beafd8b0(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint local_4;
  
  local_4 = 0x80000000;
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < (int)param_2))) {
    pbVar3 = (byte *)*param_6;
    bVar1 = *pbVar3;
    bVar2 = pbVar3[1];
    local_4 = local_4 + param_1[0x17];
    if (local_4 < (uint)param_1[0x17]) {
      iVar6 = param_1[0x19];
    }
    else {
      iVar6 = param_1[0x18];
    }
    *param_6 = (uint)(pbVar3 + iVar6);
    *piVar5 = *piVar5 + (bVar1 - 0x80) * 0x100;
    uVar4 = *param_6;
    param_2 = param_2 + (int)pbVar3 + -uVar4;
    piVar5[1] = piVar5[1] + (bVar2 - 0x80) * 0x100;
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar5 = piVar5 + 2;
  }
  *param_4 = piVar5;
  return (int)param_2 < 1;
}



/* ==== FUN_beafd970 @ beafd970 ==== 
 * signature: bool __cdecl FUN_beafd970(int * param_1, int param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beafd970-beafda09
 */

bool __cdecl
FUN_beafd970(int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  short sVar1;
  short *psVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint local_4;
  
  local_4 = 0x80000000;
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < param_2))) {
    psVar2 = (short *)*param_6;
    local_4 = local_4 + param_1[0x17];
    sVar1 = *psVar2;
    if (local_4 < (uint)param_1[0x17]) {
      iVar5 = param_1[0x19];
    }
    else {
      iVar5 = param_1[0x18];
    }
    *param_6 = iVar5 + (int)psVar2;
    *piVar4 = *piVar4 + (int)sVar1;
    uVar3 = *param_6;
    piVar4[1] = piVar4[1] + (int)sVar1;
    param_2 = (int)psVar2 + (param_2 - uVar3);
    if (param_3 <= uVar3) {
      *param_6 = uVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar4 = piVar4 + 2;
  }
  *param_4 = piVar4;
  return param_2 < 1;
}



/* ==== FUN_beafda10 @ beafda10 ==== 
 * signature: bool __cdecl FUN_beafda10(int * param_1, int param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beafda10-beafdab4
 */

bool __cdecl
FUN_beafda10(int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint local_8;
  
  local_8 = 0x80000000;
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    sVar1 = *psVar3;
    sVar2 = psVar3[1];
    local_8 = local_8 + param_1[0x17];
    if (local_8 < (uint)param_1[0x17]) {
      iVar6 = param_1[0x19];
    }
    else {
      iVar6 = param_1[0x18];
    }
    *param_6 = iVar6 + (int)psVar3;
    *piVar5 = *piVar5 + (int)sVar1;
    uVar4 = *param_6;
    param_2 = (int)psVar3 + (param_2 - uVar4);
    piVar5[1] = piVar5[1] + (int)sVar2;
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar5 = piVar5 + 2;
  }
  *param_4 = piVar5;
  return param_2 < 1;
}



/* ==== FUN_beafdac0 @ beafdac0 ==== 
 * signature: bool __cdecl FUN_beafdac0(int * param_1, byte * param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beafdac0-beafdd51
 */

bool __cdecl
FUN_beafdac0(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  float fVar1;
  float fVar2;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  short sVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  short local_20;
  short local_1c;
  uint local_18;
  
  local_18 = 0x80000000;
  piVar10 = (int *)*param_4;
  while ((piVar10 < param_5 && (0 < (int)param_2))) {
    pbVar3 = (byte *)*param_6;
    uVar13 = param_1[0x17];
    sVar11 = (*pbVar3 - 0x80) * 0x100;
    local_18 = local_18 + uVar13;
    iVar4 = param_1[0x18];
    *param_6 = (uint)(pbVar3 + iVar4);
    if (local_18 < uVar13) {
      *param_6 = (uint)(pbVar3 + iVar4 + 1);
    }
    piVar5 = *(int **)(param_1[4] + 0x44);
    iVar4 = piVar5[2];
    uVar15 = piVar5[1] - 1;
    iVar6 = *piVar5;
    iVar7 = piVar5[0x16];
    *(int *)(iVar6 + iVar4 * 4) = (int)sVar11 + *(int *)(iVar6 + (iVar4 - 1U & uVar15) * 4);
    uVar13 = iVar4 - iVar7;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar4 + 1U & uVar15;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar4 = *(int *)(iVar6 + (uVar13 & uVar15) * 4);
    iVar7 = *(int *)(iVar6 + (uVar13 - 1 & uVar15) * 4);
    iVar6 = *(int *)(iVar6 + (uVar13 - 0x20 & uVar15) * 4);
    iVar14 = piVar5[6] + 1;
    fVar1 = (float)piVar5[0xd];
    fVar2 = (float)piVar5[0xf];
    iVar8 = piVar5[3];
    iVar12 = piVar5[5];
    iVar9 = piVar5[0xf];
    if (0x7f < iVar14) {
      *(int *)(iVar8 + iVar12 * 8) = piVar5[0xd];
      iVar14 = piVar5[4];
      *(int *)(iVar8 + 4 + iVar12 * 8) = iVar9;
      iVar12 = iVar12 + 1;
      if (iVar14 <= iVar12) {
        iVar12 = 0;
      }
      piVar5[5] = iVar12;
      iVar14 = 0;
    }
    piVar5[6] = iVar14;
    local_1c = (short)(int)ROUND((float)(iVar4 - iVar6 >> 5) * fVar2 +
                                 (float)(iVar4 - iVar7) * fVar1);
    *piVar10 = *piVar10 + (int)local_1c;
    piVar5 = *(int **)(param_1[4] + 0x48);
    iVar4 = piVar5[2];
    uVar15 = piVar5[1] - 1;
    iVar6 = *piVar5;
    iVar7 = piVar5[0x16];
    *(int *)(iVar6 + iVar4 * 4) = (int)sVar11 + *(int *)(iVar6 + (iVar4 - 1U & uVar15) * 4);
    uVar13 = iVar4 - iVar7;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar4 + 1U & uVar15;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar4 = *(int *)(iVar6 + (uVar13 & uVar15) * 4);
    iVar7 = *(int *)(iVar6 + (uVar13 - 1 & uVar15) * 4);
    iVar6 = *(int *)(iVar6 + (uVar13 - 0x20 & uVar15) * 4);
    iVar14 = piVar5[6] + 1;
    fVar1 = (float)piVar5[0xd];
    fVar2 = (float)piVar5[0xf];
    iVar8 = piVar5[3];
    iVar12 = piVar5[5];
    iVar9 = piVar5[0xf];
    if (0x7f < iVar14) {
      *(int *)(iVar8 + iVar12 * 8) = piVar5[0xd];
      iVar14 = piVar5[4];
      *(int *)(iVar8 + 4 + iVar12 * 8) = iVar9;
      iVar12 = iVar12 + 1;
      if (iVar14 <= iVar12) {
        iVar12 = 0;
      }
      piVar5[5] = iVar12;
      iVar14 = 0;
    }
    piVar5[6] = iVar14;
    local_20 = (short)(int)ROUND((float)(iVar4 - iVar6 >> 5) * fVar2 +
                                 (float)(iVar4 - iVar7) * fVar1);
    uVar13 = *param_6;
    param_2 = param_2 + (int)pbVar3 + -uVar13;
    piVar10[1] = piVar10[1] + (int)local_20;
    if (param_3 <= uVar13) {
      *param_6 = uVar13 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar10 = piVar10 + 2;
  }
  *param_4 = piVar10;
  return (int)param_2 < 1;
}



/* ==== FUN_beafdd60 @ beafdd60 ==== 
 * signature: bool __cdecl FUN_beafdd60(int * param_1, byte * param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beafdd60-beafe002
 */

bool __cdecl
FUN_beafdd60(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  short sVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  short local_24;
  short local_20;
  uint local_1c;
  
  local_1c = 0x80000000;
  piVar11 = (int *)*param_4;
  while ((piVar11 < param_5 && (0 < (int)param_2))) {
    pbVar5 = (byte *)*param_6;
    bVar3 = pbVar5[1];
    bVar4 = *pbVar5;
    local_1c = local_1c + param_1[0x17];
    if (local_1c < (uint)param_1[0x17]) {
      iVar13 = param_1[0x19];
    }
    else {
      iVar13 = param_1[0x18];
    }
    *param_6 = (uint)(pbVar5 + iVar13);
    sVar12 = (short)((int)((bVar4 - 0x80) * 0x100 + (bVar3 - 0x80) * 0x100) >> 1);
    piVar6 = *(int **)(param_1[4] + 0x44);
    iVar13 = piVar6[2];
    uVar17 = piVar6[1] - 1;
    iVar7 = *piVar6;
    iVar8 = piVar6[0x16];
    *(int *)(iVar7 + iVar13 * 4) = (int)sVar12 + *(int *)(iVar7 + (iVar13 - 1U & uVar17) * 4);
    uVar15 = iVar13 - iVar8;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar13 + 1U & uVar17;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar13 = *(int *)(iVar7 + (uVar15 & uVar17) * 4);
    iVar8 = *(int *)(iVar7 + (uVar15 - 1 & uVar17) * 4);
    iVar7 = *(int *)(iVar7 + (uVar15 - 0x20 & uVar17) * 4);
    iVar16 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar9 = piVar6[3];
    iVar14 = piVar6[5];
    iVar10 = piVar6[0xf];
    if (0x7f < iVar16) {
      *(int *)(iVar9 + iVar14 * 8) = piVar6[0xd];
      iVar16 = piVar6[4];
      *(int *)(iVar9 + 4 + iVar14 * 8) = iVar10;
      iVar14 = iVar14 + 1;
      if (iVar16 <= iVar14) {
        iVar14 = 0;
      }
      piVar6[5] = iVar14;
      iVar16 = 0;
    }
    piVar6[6] = iVar16;
    local_20 = (short)(int)ROUND((float)(iVar13 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar13 - iVar8) * fVar1);
    piVar6 = *(int **)(param_1[4] + 0x48);
    iVar13 = piVar6[2];
    uVar17 = piVar6[1] - 1;
    iVar7 = *piVar6;
    iVar8 = piVar6[0x16];
    *(int *)(iVar7 + iVar13 * 4) = (int)sVar12 + *(int *)(iVar7 + (iVar13 - 1U & uVar17) * 4);
    uVar15 = iVar13 - iVar8;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar13 + 1U & uVar17;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar13 = *(int *)(iVar7 + (uVar15 & uVar17) * 4);
    iVar8 = *(int *)(iVar7 + (uVar15 - 1 & uVar17) * 4);
    iVar7 = *(int *)(iVar7 + (uVar15 - 0x20 & uVar17) * 4);
    iVar16 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar9 = piVar6[3];
    iVar14 = piVar6[5];
    iVar10 = piVar6[0xf];
    if (0x7f < iVar16) {
      *(int *)(iVar9 + iVar14 * 8) = piVar6[0xd];
      iVar16 = piVar6[4];
      *(int *)(iVar9 + 4 + iVar14 * 8) = iVar10;
      iVar14 = iVar14 + 1;
      if (iVar16 <= iVar14) {
        iVar14 = 0;
      }
      piVar6[5] = iVar14;
      iVar16 = 0;
    }
    piVar6[6] = iVar16;
    local_24 = (short)(int)ROUND((float)(iVar13 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar13 - iVar8) * fVar1);
    *piVar11 = *piVar11 + (int)local_20;
    uVar15 = *param_6;
    piVar11[1] = piVar11[1] + (int)local_24;
    param_2 = param_2 + (int)pbVar5 + -uVar15;
    if (param_3 <= uVar15) {
      *param_6 = uVar15 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar11 = piVar11 + 2;
  }
  *param_4 = piVar11;
  return (int)param_2 < 1;
}



/* ==== FUN_beafe010 @ beafe010 ==== 
 * signature: bool __cdecl FUN_beafe010(int * param_1, int param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beafe010-beafe294
 */

bool __cdecl
FUN_beafe010(int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  float fVar1;
  float fVar2;
  short sVar3;
  short *psVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  short local_20;
  short local_1c;
  uint local_18;
  
  local_18 = 0x80000000;
  piVar10 = (int *)*param_4;
  while ((piVar10 < param_5 && (0 < param_2))) {
    psVar4 = (short *)*param_6;
    sVar3 = *psVar4;
    local_18 = local_18 + param_1[0x17];
    if (local_18 < (uint)param_1[0x17]) {
      iVar11 = param_1[0x19];
    }
    else {
      iVar11 = param_1[0x18];
    }
    *param_6 = iVar11 + (int)psVar4;
    piVar5 = *(int **)(param_1[4] + 0x44);
    iVar11 = piVar5[2];
    uVar15 = piVar5[1] - 1;
    iVar6 = *piVar5;
    iVar7 = piVar5[0x16];
    *(int *)(iVar6 + iVar11 * 4) = (int)sVar3 + *(int *)(iVar6 + (iVar11 - 1U & uVar15) * 4);
    uVar13 = iVar11 - iVar7;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar11 + 1U & uVar15;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar11 = *(int *)(iVar6 + (uVar13 & uVar15) * 4);
    iVar7 = *(int *)(iVar6 + (uVar13 - 1 & uVar15) * 4);
    iVar6 = *(int *)(iVar6 + (uVar13 - 0x20 & uVar15) * 4);
    iVar14 = piVar5[6] + 1;
    fVar1 = (float)piVar5[0xd];
    fVar2 = (float)piVar5[0xf];
    iVar8 = piVar5[3];
    iVar12 = piVar5[5];
    iVar9 = piVar5[0xf];
    if (0x7f < iVar14) {
      *(int *)(iVar8 + iVar12 * 8) = piVar5[0xd];
      iVar14 = piVar5[4];
      *(int *)(iVar8 + 4 + iVar12 * 8) = iVar9;
      iVar12 = iVar12 + 1;
      if (iVar14 <= iVar12) {
        iVar12 = 0;
      }
      piVar5[5] = iVar12;
      iVar14 = 0;
    }
    piVar5[6] = iVar14;
    local_1c = (short)(int)ROUND((float)(iVar11 - iVar6 >> 5) * fVar2 +
                                 (float)(iVar11 - iVar7) * fVar1);
    *piVar10 = *piVar10 + (int)local_1c;
    piVar5 = *(int **)(param_1[4] + 0x48);
    iVar11 = piVar5[2];
    uVar15 = piVar5[1] - 1;
    iVar6 = *piVar5;
    iVar7 = piVar5[0x16];
    *(int *)(iVar6 + iVar11 * 4) = (int)sVar3 + *(int *)(iVar6 + (iVar11 - 1U & uVar15) * 4);
    uVar13 = iVar11 - iVar7;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar11 + 1U & uVar15;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar11 = *(int *)(iVar6 + (uVar13 & uVar15) * 4);
    iVar7 = *(int *)(iVar6 + (uVar13 - 1 & uVar15) * 4);
    iVar6 = *(int *)(iVar6 + (uVar13 - 0x20 & uVar15) * 4);
    iVar14 = piVar5[6] + 1;
    fVar1 = (float)piVar5[0xd];
    fVar2 = (float)piVar5[0xf];
    iVar8 = piVar5[3];
    iVar12 = piVar5[5];
    iVar9 = piVar5[0xf];
    if (0x7f < iVar14) {
      *(int *)(iVar8 + iVar12 * 8) = piVar5[0xd];
      iVar14 = piVar5[4];
      *(int *)(iVar8 + 4 + iVar12 * 8) = iVar9;
      iVar12 = iVar12 + 1;
      if (iVar14 <= iVar12) {
        iVar12 = 0;
      }
      piVar5[5] = iVar12;
      iVar14 = 0;
    }
    piVar5[6] = iVar14;
    local_20 = (short)(int)ROUND((float)(iVar11 - iVar6 >> 5) * fVar2 +
                                 (float)(iVar11 - iVar7) * fVar1);
    uVar13 = *param_6;
    param_2 = (int)psVar4 + (param_2 - uVar13);
    piVar10[1] = piVar10[1] + (int)local_20;
    if (param_3 <= uVar13) {
      *param_6 = uVar13 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar10 = piVar10 + 2;
  }
  *param_4 = piVar10;
  return param_2 < 1;
}



/* ==== FUN_beafe2a0 @ beafe2a0 ==== 
 * signature: bool __cdecl FUN_beafe2a0(int * param_1, int param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beafe2a0-beafe52d
 */

bool __cdecl
FUN_beafe2a0(int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  float fVar1;
  float fVar2;
  short sVar3;
  short *psVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  short local_24;
  short local_20;
  uint local_1c;
  
  local_1c = 0x80000000;
  piVar10 = (int *)*param_4;
  while ((piVar10 < param_5 && (0 < param_2))) {
    psVar4 = (short *)*param_6;
    sVar11 = *psVar4;
    sVar3 = psVar4[1];
    local_1c = local_1c + param_1[0x17];
    if (local_1c < (uint)param_1[0x17]) {
      iVar12 = param_1[0x19];
    }
    else {
      iVar12 = param_1[0x18];
    }
    *param_6 = iVar12 + (int)psVar4;
    sVar11 = (short)((int)sVar11 + (int)sVar3 >> 1);
    piVar5 = *(int **)(param_1[4] + 0x44);
    iVar12 = piVar5[2];
    uVar16 = piVar5[1] - 1;
    iVar6 = *piVar5;
    iVar7 = piVar5[0x16];
    *(int *)(iVar6 + iVar12 * 4) = (int)sVar11 + *(int *)(iVar6 + (iVar12 - 1U & uVar16) * 4);
    uVar14 = iVar12 - iVar7;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar12 + 1U & uVar16;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar12 = *(int *)(iVar6 + (uVar14 & uVar16) * 4);
    iVar7 = *(int *)(iVar6 + (uVar14 - 1 & uVar16) * 4);
    iVar6 = *(int *)(iVar6 + (uVar14 - 0x20 & uVar16) * 4);
    iVar15 = piVar5[6] + 1;
    fVar1 = (float)piVar5[0xd];
    fVar2 = (float)piVar5[0xf];
    iVar8 = piVar5[3];
    iVar13 = piVar5[5];
    iVar9 = piVar5[0xf];
    if (0x7f < iVar15) {
      *(int *)(iVar8 + iVar13 * 8) = piVar5[0xd];
      iVar15 = piVar5[4];
      *(int *)(iVar8 + 4 + iVar13 * 8) = iVar9;
      iVar13 = iVar13 + 1;
      if (iVar15 <= iVar13) {
        iVar13 = 0;
      }
      piVar5[5] = iVar13;
      iVar15 = 0;
    }
    piVar5[6] = iVar15;
    local_20 = (short)(int)ROUND((float)(iVar12 - iVar6 >> 5) * fVar2 +
                                 (float)(iVar12 - iVar7) * fVar1);
    piVar5 = *(int **)(param_1[4] + 0x48);
    iVar12 = piVar5[2];
    uVar16 = piVar5[1] - 1;
    iVar6 = *piVar5;
    iVar7 = piVar5[0x16];
    *(int *)(iVar6 + iVar12 * 4) = (int)sVar11 + *(int *)(iVar6 + (iVar12 - 1U & uVar16) * 4);
    uVar14 = iVar12 - iVar7;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar12 + 1U & uVar16;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar12 = *(int *)(iVar6 + (uVar14 & uVar16) * 4);
    iVar7 = *(int *)(iVar6 + (uVar14 - 1 & uVar16) * 4);
    iVar6 = *(int *)(iVar6 + (uVar14 - 0x20 & uVar16) * 4);
    iVar15 = piVar5[6] + 1;
    fVar1 = (float)piVar5[0xd];
    fVar2 = (float)piVar5[0xf];
    iVar8 = piVar5[3];
    iVar13 = piVar5[5];
    iVar9 = piVar5[0xf];
    if (0x7f < iVar15) {
      *(int *)(iVar8 + iVar13 * 8) = piVar5[0xd];
      iVar15 = piVar5[4];
      *(int *)(iVar8 + 4 + iVar13 * 8) = iVar9;
      iVar13 = iVar13 + 1;
      if (iVar15 <= iVar13) {
        iVar13 = 0;
      }
      piVar5[5] = iVar13;
      iVar15 = 0;
    }
    piVar5[6] = iVar15;
    local_24 = (short)(int)ROUND((float)(iVar12 - iVar6 >> 5) * fVar2 +
                                 (float)(iVar12 - iVar7) * fVar1);
    *piVar10 = *piVar10 + (int)local_20;
    uVar14 = *param_6;
    piVar10[1] = piVar10[1] + (int)local_24;
    param_2 = (int)psVar4 + (param_2 - uVar14);
    if (param_3 <= uVar14) {
      *param_6 = uVar14 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar10 = piVar10 + 2;
  }
  *param_4 = piVar10;
  return param_2 < 1;
}



/* ==== FUN_beafe530 @ beafe530 ==== 
 * signature: bool __cdecl FUN_beafe530(int * param_1, byte * param_2, byte * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafe530-beafe5ad
 */

bool __cdecl
FUN_beafe530(int *param_1,byte *param_2,byte *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < (int)param_2))) {
    pbVar2 = (byte *)*param_6;
    iVar3 = param_1[0x10];
    bVar1 = *pbVar2;
    pbVar6 = pbVar2 + 1;
    param_2 = param_2 + (int)pbVar2 + -(int)pbVar6;
    iVar4 = *piVar5;
    *param_6 = (int)pbVar6;
    *piVar5 = iVar4 + ((int)(iVar3 * (bVar1 - 0x80) * 0x100) >> 0x10);
    if (param_3 <= pbVar6) {
      *param_6 = (int)pbVar6 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar5 = piVar5 + 1;
  }
  *param_4 = piVar5;
  return (int)param_2 < 1;
}



/* ==== FUN_beafe5b0 @ beafe5b0 ==== 
 * signature: bool __cdecl FUN_beafe5b0(int * param_1, byte * param_2, byte * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafe5b0-beafe654
 */

bool __cdecl
FUN_beafe5b0(int *param_1,byte *param_2,byte *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < (int)param_2))) {
    pbVar2 = (byte *)*param_6;
    pbVar6 = pbVar2 + 2;
    param_2 = param_2 + (int)pbVar2 + -(int)pbVar6;
    *param_6 = (int)pbVar6;
    bVar1 = pbVar2[1];
    iVar5 = ((int)(param_1[0xe] * (*pbVar2 - 0x80) * 0x100) >> 0x11) + *piVar4;
    iVar3 = param_1[0xf];
    *piVar4 = iVar5;
    *piVar4 = ((int)(iVar3 * (bVar1 - 0x80) * 0x100) >> 0x11) + iVar5;
    if (param_3 <= pbVar6) {
      *param_6 = (int)pbVar6 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar4 = piVar4 + 1;
  }
  *param_4 = piVar4;
  return (int)param_2 < 1;
}



/* ==== FUN_beafe660 @ beafe660 ==== 
 * signature: bool __cdecl FUN_beafe660(int * param_1, int param_2, short * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafe660-beafe6d5
 */

bool __cdecl
FUN_beafe660(int *param_1,int param_2,short *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  short *psVar6;
  
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < param_2))) {
    psVar2 = (short *)*param_6;
    iVar3 = param_1[0x10];
    sVar1 = *psVar2;
    psVar6 = psVar2 + 1;
    iVar4 = *piVar5;
    param_2 = (int)psVar2 + (param_2 - (int)psVar6);
    *param_6 = (int)psVar6;
    *piVar5 = iVar4 + (iVar3 * sVar1 >> 0x10);
    if (param_3 <= psVar6) {
      *param_6 = (int)psVar6 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar5 = piVar5 + 1;
  }
  *param_4 = piVar5;
  return param_2 < 1;
}



/* ==== FUN_beafe6e0 @ beafe6e0 ==== 
 * signature: bool __cdecl FUN_beafe6e0(int * param_1, int param_2, short * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafe6e0-beafe76f
 */

bool __cdecl
FUN_beafe6e0(int *param_1,int param_2,short *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  short *psVar7;
  
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    sVar1 = *psVar3;
    sVar2 = psVar3[1];
    psVar7 = psVar3 + 2;
    iVar4 = param_1[0xe];
    param_2 = (int)psVar3 + (param_2 - (int)psVar7);
    *param_6 = (int)psVar7;
    iVar6 = (iVar4 * sVar1 >> 0x11) + *piVar5;
    iVar4 = param_1[0xf];
    *piVar5 = iVar6;
    *piVar5 = (iVar4 * sVar2 >> 0x11) + iVar6;
    if (param_3 <= psVar7) {
      *param_6 = (int)psVar7 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar5 = piVar5 + 1;
  }
  *param_4 = piVar5;
  return param_2 < 1;
}



/* ==== FUN_beafe770 @ beafe770 ==== 
 * signature: bool __cdecl FUN_beafe770(int * param_1, byte * param_2, byte * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafe770-beafe7ed
 */

bool __cdecl
FUN_beafe770(int *param_1,byte *param_2,byte *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < (int)param_2))) {
    pbVar2 = (byte *)*param_6;
    iVar3 = param_1[0x10];
    bVar1 = *pbVar2;
    pbVar6 = pbVar2 + 1;
    param_2 = param_2 + (int)pbVar2 + -(int)pbVar6;
    iVar4 = *piVar5;
    *param_6 = (int)pbVar6;
    *piVar5 = iVar4 + ((int)(iVar3 * (bVar1 - 0x80) * 0x100) >> 0x10);
    if (param_3 <= pbVar6) {
      *param_6 = (int)pbVar6 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar5 = piVar5 + 1;
  }
  *param_4 = piVar5;
  return (int)param_2 < 1;
}



/* ==== FUN_beafe7f0 @ beafe7f0 ==== 
 * signature: bool __cdecl FUN_beafe7f0(int * param_1, byte * param_2, byte * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafe7f0-beafe894
 */

bool __cdecl
FUN_beafe7f0(int *param_1,byte *param_2,byte *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < (int)param_2))) {
    pbVar2 = (byte *)*param_6;
    pbVar6 = pbVar2 + 2;
    param_2 = param_2 + (int)pbVar2 + -(int)pbVar6;
    *param_6 = (int)pbVar6;
    bVar1 = pbVar2[1];
    iVar5 = ((int)(param_1[0xe] * (*pbVar2 - 0x80) * 0x100) >> 0x11) + *piVar4;
    iVar3 = param_1[0xf];
    *piVar4 = iVar5;
    *piVar4 = ((int)(iVar3 * (bVar1 - 0x80) * 0x100) >> 0x11) + iVar5;
    if (param_3 <= pbVar6) {
      *param_6 = (int)pbVar6 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar4 = piVar4 + 1;
  }
  *param_4 = piVar4;
  return (int)param_2 < 1;
}



/* ==== FUN_beafe8a0 @ beafe8a0 ==== 
 * signature: bool __cdecl FUN_beafe8a0(int * param_1, int param_2, short * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafe8a0-beafe915
 */

bool __cdecl
FUN_beafe8a0(int *param_1,int param_2,short *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  short *psVar6;
  
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < param_2))) {
    psVar2 = (short *)*param_6;
    iVar3 = param_1[0x10];
    sVar1 = *psVar2;
    psVar6 = psVar2 + 1;
    iVar4 = *piVar5;
    param_2 = (int)psVar2 + (param_2 - (int)psVar6);
    *param_6 = (int)psVar6;
    *piVar5 = iVar4 + (iVar3 * sVar1 >> 0x10);
    if (param_3 <= psVar6) {
      *param_6 = (int)psVar6 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar5 = piVar5 + 1;
  }
  *param_4 = piVar5;
  return param_2 < 1;
}



/* ==== FUN_beafe920 @ beafe920 ==== 
 * signature: bool __cdecl FUN_beafe920(int * param_1, int param_2, short * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafe920-beafe9b3
 */

bool __cdecl
FUN_beafe920(int *param_1,int param_2,short *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  short *psVar7;
  
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    sVar1 = *psVar3;
    sVar2 = psVar3[1];
    psVar7 = psVar3 + 2;
    iVar4 = param_1[0xe];
    param_2 = (int)psVar3 + (param_2 - (int)psVar7);
    *param_6 = (int)psVar7;
    iVar6 = (iVar4 * sVar1 >> 0x11) + *piVar5;
    iVar4 = param_1[0xf];
    *piVar5 = iVar6;
    *piVar5 = (iVar4 * sVar2 >> 0x11) + iVar6;
    if (param_3 <= psVar7) {
      *param_6 = (int)psVar7 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar5 = piVar5 + 1;
  }
  *param_4 = piVar5;
  return param_2 < 1;
}



/* ==== FUN_beafe9c0 @ beafe9c0 ==== 
 * signature: bool __cdecl FUN_beafe9c0(int * param_1, byte * param_2, byte * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafe9c0-beafea43
 */

bool __cdecl
FUN_beafe9c0(int *param_1,byte *param_2,byte *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  int iVar5;
  
  piVar3 = (int *)*param_4;
  while ((piVar3 < param_5 && (0 < (int)param_2))) {
    pbVar1 = (byte *)*param_6;
    iVar2 = param_1[0xe];
    pbVar4 = pbVar1 + 1;
    iVar5 = (*pbVar1 - 0x80) * 0x100;
    param_2 = param_2 + (int)pbVar1 + -(int)pbVar4;
    *param_6 = (int)pbVar4;
    *piVar3 = *piVar3 + (iVar2 * iVar5 >> 0x10);
    piVar3[1] = piVar3[1] + (param_1[0xf] * iVar5 >> 0x10);
    if (param_3 <= pbVar4) {
      *param_6 = (int)pbVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar3 = piVar3 + 2;
  }
  *param_4 = piVar3;
  return (int)param_2 < 1;
}



/* ==== FUN_beafea50 @ beafea50 ==== 
 * signature: bool __cdecl FUN_beafea50(int * param_1, byte * param_2, byte * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafea50-beafeafc
 */

bool __cdecl
FUN_beafea50(int *param_1,byte *param_2,byte *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  byte *pbVar5;
  
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < (int)param_2))) {
    pbVar2 = (byte *)*param_6;
    pbVar5 = pbVar2 + 2;
    param_2 = param_2 + (int)pbVar2 + -(int)pbVar5;
    *param_6 = (int)pbVar5;
    bVar1 = pbVar2[1];
    iVar3 = param_1[0xf];
    *piVar4 = *piVar4 + ((int)(param_1[0xe] * (*pbVar2 - 0x80) * 0x100) >> 0x10);
    piVar4[1] = piVar4[1] + ((int)(iVar3 * (bVar1 - 0x80) * 0x100) >> 0x10);
    if (param_3 <= pbVar5) {
      *param_6 = (int)pbVar5 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar4 = piVar4 + 2;
  }
  *param_4 = piVar4;
  return (int)param_2 < 1;
}



/* ==== FUN_beafeb00 @ beafeb00 ==== 
 * signature: bool __cdecl FUN_beafeb00(int * param_1, int param_2, short * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafeb00-beafeb81
 */

bool __cdecl
FUN_beafeb00(int *param_1,int param_2,short *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int *piVar4;
  short *psVar5;
  
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < param_2))) {
    psVar2 = (short *)*param_6;
    iVar3 = param_1[0xe];
    sVar1 = *psVar2;
    psVar5 = psVar2 + 1;
    param_2 = (int)psVar2 + (param_2 - (int)psVar5);
    *param_6 = (int)psVar5;
    *piVar4 = *piVar4 + (iVar3 * sVar1 >> 0x10);
    piVar4[1] = piVar4[1] + (param_1[0xf] * (int)sVar1 >> 0x10);
    if (param_3 <= psVar5) {
      *param_6 = (int)psVar5 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar4 = piVar4 + 2;
  }
  *param_4 = piVar4;
  return param_2 < 1;
}



/* ==== FUN_beafeb90 @ beafeb90 ==== 
 * signature: bool __cdecl FUN_beafeb90(int * param_1, int param_2, short * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafeb90-beafec1c
 */

bool __cdecl
FUN_beafeb90(int *param_1,int param_2,short *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  short *psVar7;
  
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    sVar1 = *psVar3;
    sVar2 = psVar3[1];
    psVar7 = psVar3 + 2;
    iVar4 = param_1[0xe];
    param_2 = (int)psVar3 + (param_2 - (int)psVar7);
    *param_6 = (int)psVar7;
    iVar5 = param_1[0xf];
    *piVar6 = *piVar6 + (iVar4 * sVar1 >> 0x10);
    piVar6[1] = piVar6[1] + (iVar5 * sVar2 >> 0x10);
    if (param_3 <= psVar7) {
      *param_6 = (int)psVar7 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar6 = piVar6 + 2;
  }
  *param_4 = piVar6;
  return param_2 < 1;
}



/* ==== FUN_beafec20 @ beafec20 ==== 
 * signature: bool __cdecl FUN_beafec20(int * param_1, byte * param_2, byte * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafec20-beafee9c
 */

bool __cdecl
FUN_beafec20(int *param_1,byte *param_2,byte *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  float fVar1;
  float fVar2;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  uint uVar17;
  short local_20;
  short local_1c;
  
  piVar9 = (int *)*param_4;
  while ((piVar9 < param_5 && (0 < (int)param_2))) {
    pbVar3 = (byte *)*param_6;
    pbVar16 = pbVar3 + 1;
    *param_6 = (int)pbVar16;
    iVar4 = param_1[4];
    sVar10 = (short)(param_1[0x10] * (*pbVar3 - 0x80) * 0x100 >> 0x10);
    piVar5 = *(int **)(iVar4 + 0x44);
    iVar6 = piVar5[2];
    uVar17 = piVar5[1] - 1;
    iVar7 = *piVar5;
    iVar8 = piVar5[0x16];
    *(int *)(iVar7 + iVar6 * 4) = (int)sVar10 + *(int *)(iVar7 + (iVar6 - 1U & uVar17) * 4);
    uVar13 = iVar6 - iVar8;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar6 + 1U & uVar17;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar6 = *(int *)(iVar7 + (uVar13 & uVar17) * 4);
    iVar8 = *(int *)(iVar7 + (uVar13 - 1 & uVar17) * 4);
    iVar7 = *(int *)(iVar7 + (uVar13 - 0x20 & uVar17) * 4);
    iVar14 = piVar5[6] + 1;
    fVar1 = (float)piVar5[0xd];
    fVar2 = (float)piVar5[0xf];
    iVar12 = piVar5[3];
    iVar11 = piVar5[5];
    iVar15 = piVar5[0xf];
    if (0x7f < iVar14) {
      *(int *)(iVar12 + iVar11 * 8) = piVar5[0xd];
      iVar14 = piVar5[4];
      *(int *)(iVar12 + 4 + iVar11 * 8) = iVar15;
      iVar11 = iVar11 + 1;
      if (iVar14 <= iVar11) {
        iVar11 = 0;
      }
      piVar5[5] = iVar11;
      iVar14 = 0;
    }
    piVar5[6] = iVar14;
    local_1c = (short)(int)ROUND((float)(iVar6 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar6 - iVar8) * fVar1);
    *piVar9 = *piVar9 + (int)local_1c;
    piVar5 = *(int **)(iVar4 + 0x48);
    iVar4 = piVar5[2];
    uVar17 = piVar5[1] - 1;
    iVar6 = *piVar5;
    iVar7 = piVar5[0x16];
    *(int *)(iVar6 + iVar4 * 4) = (int)sVar10 + *(int *)(iVar6 + (iVar4 - 1U & uVar17) * 4);
    uVar13 = iVar4 - iVar7;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar4 + 1U & uVar17;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar4 = *(int *)(iVar6 + (uVar13 & uVar17) * 4);
    iVar7 = *(int *)(iVar6 + (uVar13 - 1 & uVar17) * 4);
    iVar6 = *(int *)(iVar6 + (uVar13 - 0x20 & uVar17) * 4);
    iVar15 = piVar5[6] + 1;
    fVar1 = (float)piVar5[0xd];
    fVar2 = (float)piVar5[0xf];
    iVar8 = piVar5[3];
    iVar12 = piVar5[5];
    iVar11 = piVar5[0xf];
    if (0x7f < iVar15) {
      *(int *)(iVar8 + iVar12 * 8) = piVar5[0xd];
      iVar15 = piVar5[4];
      *(int *)(iVar8 + 4 + iVar12 * 8) = iVar11;
      iVar12 = iVar12 + 1;
      if (iVar15 <= iVar12) {
        iVar12 = 0;
      }
      piVar5[5] = iVar12;
      iVar15 = 0;
    }
    piVar5[6] = iVar15;
    local_20 = (short)(int)ROUND((float)(iVar4 - iVar6 >> 5) * fVar2 +
                                 (float)(iVar4 - iVar7) * fVar1);
    piVar9[1] = piVar9[1] + (int)local_20;
    param_2 = param_2 + (int)pbVar3 + -(int)pbVar16;
    if (param_3 <= pbVar16) {
      *param_6 = (int)pbVar16 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar9 = piVar9 + 2;
  }
  *param_4 = piVar9;
  return (int)param_2 < 1;
}



/* ==== FUN_beafeea0 @ beafeea0 ==== 
 * signature: bool __cdecl FUN_beafeea0(int * param_1, byte * param_2, byte * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafeea0-beaff13e
 */

bool __cdecl
FUN_beafeea0(int *param_1,byte *param_2,byte *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  short sVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  byte *pbVar18;
  uint uVar19;
  short local_24;
  short local_20;
  
  piVar11 = (int *)*param_4;
  while ((piVar11 < param_5 && (0 < (int)param_2))) {
    pbVar5 = (byte *)*param_6;
    iVar6 = param_1[0xe];
    bVar3 = *pbVar5;
    pbVar18 = pbVar5 + 2;
    bVar4 = pbVar5[1];
    *param_6 = (int)pbVar18;
    iVar7 = param_1[4];
    sVar12 = (short)(((int)(param_1[0xf] * (bVar4 - 0x80) * 0x100) >> 0x10) +
                     ((int)(iVar6 * (bVar3 - 0x80) * 0x100) >> 0x10) >> 1);
    piVar8 = *(int **)(iVar7 + 0x44);
    iVar6 = piVar8[2];
    uVar19 = piVar8[1] - 1;
    iVar9 = *piVar8;
    iVar10 = piVar8[0x16];
    *(int *)(iVar9 + iVar6 * 4) = (int)sVar12 + *(int *)(iVar9 + (iVar6 - 1U & uVar19) * 4);
    uVar15 = iVar6 - iVar10;
    piVar8[0xd] = (int)((float)piVar8[0xd] * (float)piVar8[0x12]);
    piVar8[2] = iVar6 + 1U & uVar19;
    piVar8[0xf] = (int)((float)piVar8[0xf] * (float)piVar8[0x13]);
    iVar6 = *(int *)(iVar9 + (uVar15 & uVar19) * 4);
    iVar10 = *(int *)(iVar9 + (uVar15 - 1 & uVar19) * 4);
    iVar9 = *(int *)(iVar9 + (uVar15 - 0x20 & uVar19) * 4);
    iVar16 = piVar8[6] + 1;
    fVar1 = (float)piVar8[0xd];
    fVar2 = (float)piVar8[0xf];
    iVar14 = piVar8[3];
    iVar13 = piVar8[5];
    iVar17 = piVar8[0xf];
    if (0x7f < iVar16) {
      *(int *)(iVar14 + iVar13 * 8) = piVar8[0xd];
      iVar16 = piVar8[4];
      *(int *)(iVar14 + 4 + iVar13 * 8) = iVar17;
      iVar13 = iVar13 + 1;
      if (iVar16 <= iVar13) {
        iVar13 = 0;
      }
      piVar8[5] = iVar13;
      iVar16 = 0;
    }
    piVar8[6] = iVar16;
    local_20 = (short)(int)ROUND((float)(iVar6 - iVar9 >> 5) * fVar2 +
                                 (float)(iVar6 - iVar10) * fVar1);
    piVar8 = *(int **)(iVar7 + 0x48);
    iVar6 = piVar8[2];
    uVar19 = piVar8[1] - 1;
    iVar7 = *piVar8;
    iVar9 = piVar8[0x16];
    *(int *)(iVar7 + iVar6 * 4) = (int)sVar12 + *(int *)(iVar7 + (iVar6 - 1U & uVar19) * 4);
    uVar15 = iVar6 - iVar9;
    piVar8[0xd] = (int)((float)piVar8[0xd] * (float)piVar8[0x12]);
    piVar8[2] = iVar6 + 1U & uVar19;
    piVar8[0xf] = (int)((float)piVar8[0xf] * (float)piVar8[0x13]);
    iVar6 = *(int *)(iVar7 + (uVar15 & uVar19) * 4);
    iVar9 = *(int *)(iVar7 + (uVar15 - 1 & uVar19) * 4);
    iVar7 = *(int *)(iVar7 + (uVar15 - 0x20 & uVar19) * 4);
    iVar17 = piVar8[6] + 1;
    fVar1 = (float)piVar8[0xd];
    fVar2 = (float)piVar8[0xf];
    iVar10 = piVar8[3];
    iVar14 = piVar8[5];
    iVar13 = piVar8[0xf];
    if (0x7f < iVar17) {
      *(int *)(iVar10 + iVar14 * 8) = piVar8[0xd];
      iVar17 = piVar8[4];
      *(int *)(iVar10 + 4 + iVar14 * 8) = iVar13;
      iVar14 = iVar14 + 1;
      if (iVar17 <= iVar14) {
        iVar14 = 0;
      }
      piVar8[5] = iVar14;
      iVar17 = 0;
    }
    piVar8[6] = iVar17;
    param_2 = param_2 + (int)pbVar5 + -(int)pbVar18;
    *piVar11 = *piVar11 + (int)local_20;
    local_24 = (short)(int)ROUND((float)(iVar6 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar6 - iVar9) * fVar1);
    piVar11[1] = piVar11[1] + (int)local_24;
    if (param_3 <= pbVar18) {
      *param_6 = (int)pbVar18 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar11 = piVar11 + 2;
  }
  *param_4 = piVar11;
  return (int)param_2 < 1;
}



/* ==== FUN_beaff140 @ beaff140 ==== 
 * signature: bool __cdecl FUN_beaff140(int * param_1, int param_2, short * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beaff140-beaff3b4
 */

bool __cdecl
FUN_beaff140(int *param_1,int param_2,short *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  float fVar1;
  float fVar2;
  short *psVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  short *psVar16;
  uint uVar17;
  short local_20;
  short local_1c;
  
  piVar9 = (int *)*param_4;
  while ((piVar9 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    sVar10 = *psVar3;
    psVar16 = psVar3 + 1;
    *param_6 = (int)psVar16;
    iVar4 = param_1[4];
    sVar10 = (short)((uint)(param_1[0x10] * (int)sVar10) >> 0x10);
    piVar5 = *(int **)(iVar4 + 0x44);
    iVar6 = piVar5[2];
    uVar17 = piVar5[1] - 1;
    iVar7 = *piVar5;
    iVar8 = piVar5[0x16];
    *(int *)(iVar7 + iVar6 * 4) = (int)sVar10 + *(int *)(iVar7 + (iVar6 - 1U & uVar17) * 4);
    uVar13 = iVar6 - iVar8;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar6 + 1U & uVar17;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar6 = *(int *)(iVar7 + (uVar13 & uVar17) * 4);
    iVar8 = *(int *)(iVar7 + (uVar13 - 1 & uVar17) * 4);
    iVar7 = *(int *)(iVar7 + (uVar13 - 0x20 & uVar17) * 4);
    iVar14 = piVar5[6] + 1;
    fVar1 = (float)piVar5[0xd];
    fVar2 = (float)piVar5[0xf];
    iVar12 = piVar5[3];
    iVar11 = piVar5[5];
    iVar15 = piVar5[0xf];
    if (0x7f < iVar14) {
      *(int *)(iVar12 + iVar11 * 8) = piVar5[0xd];
      iVar14 = piVar5[4];
      *(int *)(iVar12 + 4 + iVar11 * 8) = iVar15;
      iVar11 = iVar11 + 1;
      if (iVar14 <= iVar11) {
        iVar11 = 0;
      }
      piVar5[5] = iVar11;
      iVar14 = 0;
    }
    piVar5[6] = iVar14;
    local_1c = (short)(int)ROUND((float)(iVar6 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar6 - iVar8) * fVar1);
    *piVar9 = *piVar9 + (int)local_1c;
    piVar5 = *(int **)(iVar4 + 0x48);
    iVar4 = piVar5[2];
    uVar17 = piVar5[1] - 1;
    iVar6 = *piVar5;
    iVar7 = piVar5[0x16];
    *(int *)(iVar6 + iVar4 * 4) = (int)sVar10 + *(int *)(iVar6 + (iVar4 - 1U & uVar17) * 4);
    uVar13 = iVar4 - iVar7;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar4 + 1U & uVar17;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar4 = *(int *)(iVar6 + (uVar13 & uVar17) * 4);
    iVar7 = *(int *)(iVar6 + (uVar13 - 1 & uVar17) * 4);
    iVar6 = *(int *)(iVar6 + (uVar13 - 0x20 & uVar17) * 4);
    iVar15 = piVar5[6] + 1;
    fVar1 = (float)piVar5[0xd];
    fVar2 = (float)piVar5[0xf];
    iVar8 = piVar5[3];
    iVar12 = piVar5[5];
    iVar11 = piVar5[0xf];
    if (0x7f < iVar15) {
      *(int *)(iVar8 + iVar12 * 8) = piVar5[0xd];
      iVar15 = piVar5[4];
      *(int *)(iVar8 + 4 + iVar12 * 8) = iVar11;
      iVar12 = iVar12 + 1;
      if (iVar15 <= iVar12) {
        iVar12 = 0;
      }
      piVar5[5] = iVar12;
      iVar15 = 0;
    }
    piVar5[6] = iVar15;
    local_20 = (short)(int)ROUND((float)(iVar4 - iVar6 >> 5) * fVar2 +
                                 (float)(iVar4 - iVar7) * fVar1);
    piVar9[1] = piVar9[1] + (int)local_20;
    param_2 = (int)psVar3 + (param_2 - (int)psVar16);
    if (param_3 <= psVar16) {
      *param_6 = (int)psVar16 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar9 = piVar9 + 2;
  }
  *param_4 = piVar9;
  return param_2 < 1;
}



/* ==== FUN_beaff3c0 @ beaff3c0 ==== 
 * signature: bool __cdecl FUN_beaff3c0(int * param_1, int param_2, short * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beaff3c0-beaff64a
 */

bool __cdecl
FUN_beaff3c0(int *param_1,int param_2,short *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  float fVar1;
  float fVar2;
  short sVar3;
  short *psVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  short *psVar17;
  uint uVar18;
  short local_24;
  short local_20;
  
  piVar10 = (int *)*param_4;
  while ((piVar10 < param_5 && (0 < param_2))) {
    psVar4 = (short *)*param_6;
    sVar11 = *psVar4;
    sVar3 = psVar4[1];
    psVar17 = psVar4 + 2;
    *param_6 = (int)psVar17;
    iVar5 = param_1[4];
    sVar11 = (short)((param_1[0xf] * (int)sVar3 >> 0x10) + (param_1[0xe] * (int)sVar11 >> 0x10) >> 1
                    );
    piVar6 = *(int **)(iVar5 + 0x44);
    iVar7 = piVar6[2];
    uVar18 = piVar6[1] - 1;
    iVar8 = *piVar6;
    iVar9 = piVar6[0x16];
    *(int *)(iVar8 + iVar7 * 4) = (int)sVar11 + *(int *)(iVar8 + (iVar7 - 1U & uVar18) * 4);
    uVar14 = iVar7 - iVar9;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar7 + 1U & uVar18;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar7 = *(int *)(iVar8 + (uVar14 & uVar18) * 4);
    iVar9 = *(int *)(iVar8 + (uVar14 - 1 & uVar18) * 4);
    iVar8 = *(int *)(iVar8 + (uVar14 - 0x20 & uVar18) * 4);
    iVar15 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar13 = piVar6[3];
    iVar12 = piVar6[5];
    iVar16 = piVar6[0xf];
    if (0x7f < iVar15) {
      *(int *)(iVar13 + iVar12 * 8) = piVar6[0xd];
      iVar15 = piVar6[4];
      *(int *)(iVar13 + 4 + iVar12 * 8) = iVar16;
      iVar12 = iVar12 + 1;
      if (iVar15 <= iVar12) {
        iVar12 = 0;
      }
      piVar6[5] = iVar12;
      iVar15 = 0;
    }
    piVar6[6] = iVar15;
    local_20 = (short)(int)ROUND((float)(iVar7 - iVar8 >> 5) * fVar2 +
                                 (float)(iVar7 - iVar9) * fVar1);
    piVar6 = *(int **)(iVar5 + 0x48);
    iVar5 = piVar6[2];
    uVar18 = piVar6[1] - 1;
    iVar7 = *piVar6;
    iVar8 = piVar6[0x16];
    *(int *)(iVar7 + iVar5 * 4) = (int)sVar11 + *(int *)(iVar7 + (iVar5 - 1U & uVar18) * 4);
    uVar14 = iVar5 - iVar8;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar5 + 1U & uVar18;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar5 = *(int *)(iVar7 + (uVar14 & uVar18) * 4);
    iVar8 = *(int *)(iVar7 + (uVar14 - 1 & uVar18) * 4);
    iVar7 = *(int *)(iVar7 + (uVar14 - 0x20 & uVar18) * 4);
    iVar16 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar9 = piVar6[3];
    iVar13 = piVar6[5];
    iVar12 = piVar6[0xf];
    if (0x7f < iVar16) {
      *(int *)(iVar9 + iVar13 * 8) = piVar6[0xd];
      iVar16 = piVar6[4];
      *(int *)(iVar9 + 4 + iVar13 * 8) = iVar12;
      iVar13 = iVar13 + 1;
      if (iVar16 <= iVar13) {
        iVar13 = 0;
      }
      piVar6[5] = iVar13;
      iVar16 = 0;
    }
    piVar6[6] = iVar16;
    param_2 = (int)psVar4 + (param_2 - (int)psVar17);
    *piVar10 = *piVar10 + (int)local_20;
    local_24 = (short)(int)ROUND((float)(iVar5 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar5 - iVar8) * fVar1);
    piVar10[1] = piVar10[1] + (int)local_24;
    if (param_3 <= psVar17) {
      *param_6 = (int)psVar17 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar10 = piVar10 + 2;
  }
  *param_4 = piVar10;
  return param_2 < 1;
}



/* ==== FUN_beaff650 @ beaff650 ==== 
 * signature: bool __cdecl FUN_beaff650(int * param_1, byte * param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beaff650-beaff6fd
 */

bool __cdecl
FUN_beaff650(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint local_8;
  
  local_8 = 0x80000000;
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < (int)param_2))) {
    pbVar2 = (byte *)*param_6;
    bVar1 = *pbVar2;
    local_8 = local_8 + param_1[0x17];
    iVar3 = param_1[0x18];
    uVar4 = *param_6;
    *param_6 = uVar4 + iVar3;
    if (local_8 < (uint)param_1[0x17]) {
      *param_6 = uVar4 + iVar3 + 1;
    }
    uVar4 = *param_6;
    *piVar5 = *piVar5 + ((int)(param_1[0x10] * (bVar1 - 0x80) * 0x100) >> 0x10);
    param_2 = param_2 + (int)pbVar2 + -uVar4;
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar5 = piVar5 + 1;
  }
  *param_4 = piVar5;
  return (int)param_2 < 1;
}



/* ==== FUN_beaff700 @ beaff700 ==== 
 * signature: bool __cdecl FUN_beaff700(int * param_1, byte * param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beaff700-beaff7d2
 */

bool __cdecl
FUN_beaff700(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint local_8;
  
  local_8 = 0x80000000;
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < (int)param_2))) {
    pbVar3 = (byte *)*param_6;
    bVar1 = *pbVar3;
    bVar2 = pbVar3[1];
    local_8 = local_8 + param_1[0x17];
    if (local_8 < (uint)param_1[0x17]) {
      iVar6 = param_1[0x19];
    }
    else {
      iVar6 = param_1[0x18];
    }
    *param_6 = (uint)(pbVar3 + iVar6);
    iVar7 = ((int)(param_1[0xe] * (bVar1 - 0x80) * 0x100) >> 0x11) + *piVar5;
    iVar6 = param_1[0xf];
    *piVar5 = iVar7;
    *piVar5 = ((int)(iVar6 * (bVar2 - 0x80) * 0x100) >> 0x11) + iVar7;
    uVar4 = *param_6;
    param_2 = param_2 + (int)pbVar3 + -uVar4;
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar5 = piVar5 + 1;
  }
  *param_4 = piVar5;
  return (int)param_2 < 1;
}



/* ==== FUN_beaff7e0 @ beaff7e0 ==== 
 * signature: bool __cdecl FUN_beaff7e0(int * param_1, int param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beaff7e0-beaff878
 */

bool __cdecl
FUN_beaff7e0(int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  short sVar1;
  short *psVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = 0x80000000;
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < param_2))) {
    psVar2 = (short *)*param_6;
    sVar1 = *psVar2;
    uVar6 = uVar6 + param_1[0x17];
    if (uVar6 < (uint)param_1[0x17]) {
      iVar5 = param_1[0x19];
    }
    else {
      iVar5 = param_1[0x18];
    }
    *param_6 = iVar5 + (int)psVar2;
    uVar3 = *param_6;
    param_2 = (int)psVar2 + (param_2 - uVar3);
    *piVar4 = *piVar4 + (param_1[0x10] * (int)sVar1 >> 0x10);
    if (param_3 <= uVar3) {
      *param_6 = uVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar4 = piVar4 + 1;
  }
  *param_4 = piVar4;
  return param_2 < 1;
}



/* ==== FUN_beaff880 @ beaff880 ==== 
 * signature: bool __cdecl FUN_beaff880(int * param_1, int param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beaff880-beaff930
 */

bool __cdecl
FUN_beaff880(int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  uVar8 = 0x80000000;
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    sVar1 = *psVar3;
    sVar2 = psVar3[1];
    uVar8 = uVar8 + param_1[0x17];
    if (uVar8 < (uint)param_1[0x17]) {
      iVar6 = param_1[0x19];
    }
    else {
      iVar6 = param_1[0x18];
    }
    *param_6 = iVar6 + (int)psVar3;
    iVar7 = (param_1[0xe] * (int)sVar1 >> 0x11) + *piVar5;
    iVar6 = param_1[0xf];
    *piVar5 = iVar7;
    uVar4 = *param_6;
    param_2 = (int)psVar3 + (param_2 - uVar4);
    *piVar5 = (iVar6 * sVar2 >> 0x11) + iVar7;
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar5 = piVar5 + 1;
  }
  *param_4 = piVar5;
  return param_2 < 1;
}



/* ==== FUN_beaff940 @ beaff940 ==== 
 * signature: bool __cdecl FUN_beaff940(int * param_1, byte * param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beaff940-beaff9ed
 */

bool __cdecl
FUN_beaff940(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint local_8;
  
  local_8 = 0x80000000;
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < (int)param_2))) {
    pbVar2 = (byte *)*param_6;
    bVar1 = *pbVar2;
    local_8 = local_8 + param_1[0x17];
    iVar3 = param_1[0x18];
    uVar4 = *param_6;
    *param_6 = uVar4 + iVar3;
    if (local_8 < (uint)param_1[0x17]) {
      *param_6 = uVar4 + iVar3 + 1;
    }
    uVar4 = *param_6;
    *piVar5 = *piVar5 + ((int)(param_1[0x10] * (bVar1 - 0x80) * 0x100) >> 0x10);
    param_2 = param_2 + (int)pbVar2 + -uVar4;
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar5 = piVar5 + 1;
  }
  *param_4 = piVar5;
  return (int)param_2 < 1;
}



/* ==== FUN_beaff9f0 @ beaff9f0 ==== 
 * signature: bool __cdecl FUN_beaff9f0(int * param_1, byte * param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beaff9f0-beaffac3
 */

bool __cdecl
FUN_beaff9f0(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint local_8;
  
  local_8 = 0x80000000;
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < (int)param_2))) {
    pbVar3 = (byte *)*param_6;
    bVar1 = *pbVar3;
    bVar2 = pbVar3[1];
    local_8 = local_8 + param_1[0x17];
    if (local_8 < (uint)param_1[0x17]) {
      iVar6 = param_1[0x19];
    }
    else {
      iVar6 = param_1[0x18];
    }
    *param_6 = (uint)(pbVar3 + iVar6);
    iVar7 = ((int)(param_1[0xe] * (bVar1 - 0x80) * 0x100) >> 0x11) + *piVar5;
    iVar6 = param_1[0xf];
    *piVar5 = iVar7;
    *piVar5 = ((int)(iVar6 * (bVar2 - 0x80) * 0x100) >> 0x11) + iVar7;
    uVar4 = *param_6;
    param_2 = param_2 + (int)pbVar3 + -uVar4;
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar5 = piVar5 + 1;
  }
  *param_4 = piVar5;
  return (int)param_2 < 1;
}



/* ==== FUN_beaffad0 @ beaffad0 ==== 
 * signature: bool __cdecl FUN_beaffad0(int * param_1, int param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beaffad0-beaffb62
 */

bool __cdecl
FUN_beaffad0(int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  short sVar1;
  short *psVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = 0x80000000;
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < param_2))) {
    psVar2 = (short *)*param_6;
    sVar1 = *psVar2;
    uVar6 = uVar6 + param_1[0x17];
    if (uVar6 < (uint)param_1[0x17]) {
      iVar5 = param_1[0x19];
    }
    else {
      iVar5 = param_1[0x18];
    }
    *param_6 = iVar5 + (int)psVar2;
    uVar3 = *param_6;
    param_2 = (int)psVar2 + (param_2 - uVar3);
    *piVar4 = *piVar4 + (param_1[0x10] * (int)sVar1 >> 0x10);
    if (param_3 <= uVar3) {
      *param_6 = uVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar4 = piVar4 + 1;
  }
  *param_4 = piVar4;
  return param_2 < 1;
}



/* ==== FUN_beaffb70 @ beaffb70 ==== 
 * signature: bool __cdecl FUN_beaffb70(int * param_1, int param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beaffb70-beaffc20
 */

bool __cdecl
FUN_beaffb70(int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  uVar8 = 0x80000000;
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    sVar1 = *psVar3;
    sVar2 = psVar3[1];
    uVar8 = uVar8 + param_1[0x17];
    if (uVar8 < (uint)param_1[0x17]) {
      iVar6 = param_1[0x19];
    }
    else {
      iVar6 = param_1[0x18];
    }
    *param_6 = iVar6 + (int)psVar3;
    iVar7 = (param_1[0xe] * (int)sVar1 >> 0x11) + *piVar5;
    iVar6 = param_1[0xf];
    *piVar5 = iVar7;
    uVar4 = *param_6;
    param_2 = (int)psVar3 + (param_2 - uVar4);
    *piVar5 = (iVar6 * sVar2 >> 0x11) + iVar7;
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar5 = piVar5 + 1;
  }
  *param_4 = piVar5;
  return param_2 < 1;
}



/* ==== FUN_beaffc30 @ beaffc30 ==== 
 * signature: bool __cdecl FUN_beaffc30(int * param_1, byte * param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beaffc30-beaffcf0
 */

bool __cdecl
FUN_beaffc30(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint local_8;
  
  local_8 = 0x80000000;
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < (int)param_2))) {
    pbVar1 = (byte *)*param_6;
    local_8 = local_8 + param_1[0x17];
    iVar5 = (*pbVar1 - 0x80) * 0x100;
    iVar2 = param_1[0x18];
    uVar3 = *param_6;
    *param_6 = uVar3 + iVar2;
    if (local_8 < (uint)param_1[0x17]) {
      *param_6 = uVar3 + iVar2 + 1;
    }
    iVar2 = param_1[0xf];
    *piVar4 = *piVar4 + (param_1[0xe] * iVar5 >> 0x10);
    uVar3 = *param_6;
    piVar4[1] = piVar4[1] + (iVar2 * iVar5 >> 0x10);
    param_2 = param_2 + (int)pbVar1 + -uVar3;
    if (param_3 <= uVar3) {
      *param_6 = uVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar4 = piVar4 + 2;
  }
  *param_4 = piVar4;
  return (int)param_2 < 1;
}



/* ==== FUN_beaffd00 @ beaffd00 ==== 
 * signature: bool __cdecl FUN_beaffd00(int * param_1, byte * param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beaffd00-beaffdd5
 */

bool __cdecl
FUN_beaffd00(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint local_8;
  
  local_8 = 0x80000000;
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < (int)param_2))) {
    pbVar3 = (byte *)*param_6;
    bVar1 = *pbVar3;
    bVar2 = pbVar3[1];
    local_8 = local_8 + param_1[0x17];
    if (local_8 < (uint)param_1[0x17]) {
      iVar6 = param_1[0x19];
    }
    else {
      iVar6 = param_1[0x18];
    }
    *param_6 = (uint)(pbVar3 + iVar6);
    iVar6 = param_1[0xf];
    *piVar5 = *piVar5 + ((int)(param_1[0xe] * (bVar1 - 0x80) * 0x100) >> 0x10);
    uVar4 = *param_6;
    piVar5[1] = piVar5[1] + ((int)(iVar6 * (bVar2 - 0x80) * 0x100) >> 0x10);
    param_2 = param_2 + (int)pbVar3 + -uVar4;
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar5 = piVar5 + 2;
  }
  *param_4 = piVar5;
  return (int)param_2 < 1;
}



/* ==== FUN_beaffde0 @ beaffde0 ==== 
 * signature: bool __cdecl FUN_beaffde0(int * param_1, int param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beaffde0-beaffe8c
 */

bool __cdecl
FUN_beaffde0(int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  short sVar1;
  short *psVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint local_4;
  
  local_4 = 0x80000000;
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < param_2))) {
    psVar2 = (short *)*param_6;
    local_4 = local_4 + param_1[0x17];
    sVar1 = *psVar2;
    if (local_4 < (uint)param_1[0x17]) {
      iVar5 = param_1[0x19];
    }
    else {
      iVar5 = param_1[0x18];
    }
    *param_6 = iVar5 + (int)psVar2;
    iVar5 = param_1[0xf];
    *piVar4 = *piVar4 + (param_1[0xe] * (int)sVar1 >> 0x10);
    uVar3 = *param_6;
    piVar4[1] = piVar4[1] + (iVar5 * sVar1 >> 0x10);
    param_2 = (int)psVar2 + (param_2 - uVar3);
    if (param_3 <= uVar3) {
      *param_6 = uVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar4 = piVar4 + 2;
  }
  *param_4 = piVar4;
  return param_2 < 1;
}



/* ==== FUN_beaffe90 @ beaffe90 ==== 
 * signature: bool __cdecl FUN_beaffe90(int * param_1, int param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beaffe90-beafff40
 */

bool __cdecl
FUN_beaffe90(int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  
  uVar8 = 0x80000000;
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    sVar1 = *psVar3;
    sVar2 = psVar3[1];
    uVar8 = uVar8 + param_1[0x17];
    if (uVar8 < (uint)param_1[0x17]) {
      iVar7 = param_1[0x19];
    }
    else {
      iVar7 = param_1[0x18];
    }
    iVar4 = param_1[0xf];
    *param_6 = iVar7 + (int)psVar3;
    *piVar6 = *piVar6 + (param_1[0xe] * (int)sVar1 >> 0x10);
    piVar6[1] = piVar6[1] + (iVar4 * sVar2 >> 0x10);
    uVar5 = *param_6;
    param_2 = (int)psVar3 + (param_2 - uVar5);
    if (param_3 <= uVar5) {
      *param_6 = uVar5 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar6 = piVar6 + 2;
  }
  *param_4 = piVar6;
  return param_2 < 1;
}



/* ==== FUN_beafff50 @ beafff50 ==== 
 * signature: bool __cdecl FUN_beafff50(int * param_1, byte * param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beafff50-beb001e2
 */

bool __cdecl
FUN_beafff50(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  short sVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  short local_20;
  short local_1c;
  uint local_18;
  
  local_18 = 0x80000000;
  piVar11 = (int *)*param_4;
  while ((piVar11 < param_5 && (0 < (int)param_2))) {
    uVar14 = param_1[0x17];
    pbVar4 = (byte *)*param_6;
    local_18 = local_18 + uVar14;
    bVar3 = *pbVar4;
    iVar5 = param_1[0x18];
    *param_6 = (uint)(pbVar4 + iVar5);
    if (local_18 < uVar14) {
      *param_6 = (uint)(pbVar4 + iVar5 + 1);
    }
    sVar12 = (short)(param_1[0x10] * (bVar3 - 0x80) * 0x100 >> 0x10);
    piVar6 = *(int **)(param_1[4] + 0x44);
    iVar5 = piVar6[2];
    uVar16 = piVar6[1] - 1;
    iVar7 = *piVar6;
    iVar8 = piVar6[0x16];
    *(int *)(iVar7 + iVar5 * 4) = (int)sVar12 + *(int *)(iVar7 + (iVar5 - 1U & uVar16) * 4);
    uVar14 = iVar5 - iVar8;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar5 + 1U & uVar16;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar5 = *(int *)(iVar7 + (uVar14 & uVar16) * 4);
    iVar8 = *(int *)(iVar7 + (uVar14 - 1 & uVar16) * 4);
    iVar7 = *(int *)(iVar7 + (uVar14 - 0x20 & uVar16) * 4);
    iVar15 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar9 = piVar6[3];
    iVar13 = piVar6[5];
    iVar10 = piVar6[0xf];
    if (0x7f < iVar15) {
      *(int *)(iVar9 + iVar13 * 8) = piVar6[0xd];
      iVar15 = piVar6[4];
      *(int *)(iVar9 + 4 + iVar13 * 8) = iVar10;
      iVar13 = iVar13 + 1;
      if (iVar15 <= iVar13) {
        iVar13 = 0;
      }
      piVar6[5] = iVar13;
      iVar15 = 0;
    }
    piVar6[6] = iVar15;
    local_1c = (short)(int)ROUND((float)(iVar5 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar5 - iVar8) * fVar1);
    *piVar11 = *piVar11 + (int)local_1c;
    piVar6 = *(int **)(param_1[4] + 0x48);
    iVar5 = piVar6[2];
    uVar16 = piVar6[1] - 1;
    iVar7 = *piVar6;
    iVar8 = piVar6[0x16];
    *(int *)(iVar7 + iVar5 * 4) = (int)sVar12 + *(int *)(iVar7 + (iVar5 - 1U & uVar16) * 4);
    uVar14 = iVar5 - iVar8;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar5 + 1U & uVar16;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar5 = *(int *)(iVar7 + (uVar14 & uVar16) * 4);
    iVar8 = *(int *)(iVar7 + (uVar14 - 1 & uVar16) * 4);
    iVar7 = *(int *)(iVar7 + (uVar14 - 0x20 & uVar16) * 4);
    iVar15 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar9 = piVar6[3];
    iVar13 = piVar6[5];
    iVar10 = piVar6[0xf];
    if (0x7f < iVar15) {
      *(int *)(iVar9 + iVar13 * 8) = piVar6[0xd];
      iVar15 = piVar6[4];
      *(int *)(iVar9 + 4 + iVar13 * 8) = iVar10;
      iVar13 = iVar13 + 1;
      if (iVar15 <= iVar13) {
        iVar13 = 0;
      }
      piVar6[5] = iVar13;
      iVar15 = 0;
    }
    piVar6[6] = iVar15;
    local_20 = (short)(int)ROUND((float)(iVar5 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar5 - iVar8) * fVar1);
    uVar14 = *param_6;
    param_2 = param_2 + (int)pbVar4 + -uVar14;
    piVar11[1] = piVar11[1] + (int)local_20;
    if (param_3 <= uVar14) {
      *param_6 = uVar14 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar11 = piVar11 + 2;
  }
  *param_4 = piVar11;
  return (int)param_2 < 1;
}



/* ==== FUN_beb001f0 @ beb001f0 ==== 
 * signature: bool __cdecl FUN_beb001f0(int * param_1, byte * param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beb001f0-beb004a3
 */

bool __cdecl
FUN_beb001f0(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  short sVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  short local_24;
  short local_20;
  uint local_1c;
  
  local_1c = 0x80000000;
  piVar11 = (int *)*param_4;
  while ((piVar11 < param_5 && (0 < (int)param_2))) {
    pbVar5 = (byte *)*param_6;
    bVar3 = pbVar5[1];
    bVar4 = *pbVar5;
    local_1c = local_1c + param_1[0x17];
    if (local_1c < (uint)param_1[0x17]) {
      iVar13 = param_1[0x19];
    }
    else {
      iVar13 = param_1[0x18];
    }
    *param_6 = (uint)(pbVar5 + iVar13);
    sVar12 = (short)(((int)(param_1[0xf] * (bVar3 - 0x80) * 0x100) >> 0x10) +
                     ((int)(param_1[0xe] * (bVar4 - 0x80) * 0x100) >> 0x10) >> 1);
    piVar6 = *(int **)(param_1[4] + 0x44);
    iVar13 = piVar6[2];
    uVar17 = piVar6[1] - 1;
    iVar7 = *piVar6;
    iVar8 = piVar6[0x16];
    *(int *)(iVar7 + iVar13 * 4) = (int)sVar12 + *(int *)(iVar7 + (iVar13 - 1U & uVar17) * 4);
    uVar15 = iVar13 - iVar8;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar13 + 1U & uVar17;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar13 = *(int *)(iVar7 + (uVar15 & uVar17) * 4);
    iVar8 = *(int *)(iVar7 + (uVar15 - 1 & uVar17) * 4);
    iVar7 = *(int *)(iVar7 + (uVar15 - 0x20 & uVar17) * 4);
    iVar16 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar9 = piVar6[3];
    iVar14 = piVar6[5];
    iVar10 = piVar6[0xf];
    if (0x7f < iVar16) {
      *(int *)(iVar9 + iVar14 * 8) = piVar6[0xd];
      iVar16 = piVar6[4];
      *(int *)(iVar9 + 4 + iVar14 * 8) = iVar10;
      iVar14 = iVar14 + 1;
      if (iVar16 <= iVar14) {
        iVar14 = 0;
      }
      piVar6[5] = iVar14;
      iVar16 = 0;
    }
    piVar6[6] = iVar16;
    local_20 = (short)(int)ROUND((float)(iVar13 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar13 - iVar8) * fVar1);
    piVar6 = *(int **)(param_1[4] + 0x48);
    iVar13 = piVar6[2];
    uVar17 = piVar6[1] - 1;
    iVar7 = *piVar6;
    iVar8 = piVar6[0x16];
    *(int *)(iVar7 + iVar13 * 4) = (int)sVar12 + *(int *)(iVar7 + (iVar13 - 1U & uVar17) * 4);
    uVar15 = iVar13 - iVar8;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar13 + 1U & uVar17;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar13 = *(int *)(iVar7 + (uVar15 & uVar17) * 4);
    iVar8 = *(int *)(iVar7 + (uVar15 - 1 & uVar17) * 4);
    iVar7 = *(int *)(iVar7 + (uVar15 - 0x20 & uVar17) * 4);
    iVar16 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar9 = piVar6[3];
    iVar14 = piVar6[5];
    iVar10 = piVar6[0xf];
    if (0x7f < iVar16) {
      *(int *)(iVar9 + iVar14 * 8) = piVar6[0xd];
      iVar16 = piVar6[4];
      *(int *)(iVar9 + 4 + iVar14 * 8) = iVar10;
      iVar14 = iVar14 + 1;
      if (iVar16 <= iVar14) {
        iVar14 = 0;
      }
      piVar6[5] = iVar14;
      iVar16 = 0;
    }
    piVar6[6] = iVar16;
    local_24 = (short)(int)ROUND((float)(iVar13 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar13 - iVar8) * fVar1);
    *piVar11 = *piVar11 + (int)local_20;
    uVar15 = *param_6;
    piVar11[1] = piVar11[1] + (int)local_24;
    param_2 = param_2 + (int)pbVar5 + -uVar15;
    if (param_3 <= uVar15) {
      *param_6 = uVar15 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar11 = piVar11 + 2;
  }
  *param_4 = piVar11;
  return (int)param_2 < 1;
}



/* ==== FUN_beb004b0 @ beb004b0 ==== 
 * signature: bool __cdecl FUN_beb004b0(int * param_1, int param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beb004b0-beb00738
 */

bool __cdecl
FUN_beb004b0(int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  float fVar1;
  float fVar2;
  short *psVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  short local_20;
  short local_1c;
  uint local_18;
  
  local_18 = 0x80000000;
  piVar9 = (int *)*param_4;
  while ((piVar9 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    sVar10 = *psVar3;
    local_18 = local_18 + param_1[0x17];
    if (local_18 < (uint)param_1[0x17]) {
      iVar11 = param_1[0x19];
    }
    else {
      iVar11 = param_1[0x18];
    }
    *param_6 = iVar11 + (int)psVar3;
    sVar10 = (short)((uint)(param_1[0x10] * (int)sVar10) >> 0x10);
    piVar4 = *(int **)(param_1[4] + 0x44);
    iVar11 = piVar4[2];
    uVar15 = piVar4[1] - 1;
    iVar5 = *piVar4;
    iVar6 = piVar4[0x16];
    *(int *)(iVar5 + iVar11 * 4) = (int)sVar10 + *(int *)(iVar5 + (iVar11 - 1U & uVar15) * 4);
    uVar13 = iVar11 - iVar6;
    piVar4[0xd] = (int)((float)piVar4[0xd] * (float)piVar4[0x12]);
    piVar4[2] = iVar11 + 1U & uVar15;
    piVar4[0xf] = (int)((float)piVar4[0xf] * (float)piVar4[0x13]);
    iVar11 = *(int *)(iVar5 + (uVar13 & uVar15) * 4);
    iVar6 = *(int *)(iVar5 + (uVar13 - 1 & uVar15) * 4);
    iVar5 = *(int *)(iVar5 + (uVar13 - 0x20 & uVar15) * 4);
    iVar14 = piVar4[6] + 1;
    fVar1 = (float)piVar4[0xd];
    fVar2 = (float)piVar4[0xf];
    iVar7 = piVar4[3];
    iVar12 = piVar4[5];
    iVar8 = piVar4[0xf];
    if (0x7f < iVar14) {
      *(int *)(iVar7 + iVar12 * 8) = piVar4[0xd];
      iVar14 = piVar4[4];
      *(int *)(iVar7 + 4 + iVar12 * 8) = iVar8;
      iVar12 = iVar12 + 1;
      if (iVar14 <= iVar12) {
        iVar12 = 0;
      }
      piVar4[5] = iVar12;
      iVar14 = 0;
    }
    piVar4[6] = iVar14;
    local_1c = (short)(int)ROUND((float)(iVar11 - iVar5 >> 5) * fVar2 +
                                 (float)(iVar11 - iVar6) * fVar1);
    *piVar9 = *piVar9 + (int)local_1c;
    piVar4 = *(int **)(param_1[4] + 0x48);
    iVar11 = piVar4[2];
    uVar15 = piVar4[1] - 1;
    iVar5 = *piVar4;
    iVar6 = piVar4[0x16];
    *(int *)(iVar5 + iVar11 * 4) = (int)sVar10 + *(int *)(iVar5 + (iVar11 - 1U & uVar15) * 4);
    uVar13 = iVar11 - iVar6;
    piVar4[0xd] = (int)((float)piVar4[0xd] * (float)piVar4[0x12]);
    piVar4[2] = iVar11 + 1U & uVar15;
    piVar4[0xf] = (int)((float)piVar4[0xf] * (float)piVar4[0x13]);
    iVar11 = *(int *)(iVar5 + (uVar13 & uVar15) * 4);
    iVar6 = *(int *)(iVar5 + (uVar13 - 1 & uVar15) * 4);
    iVar5 = *(int *)(iVar5 + (uVar13 - 0x20 & uVar15) * 4);
    iVar14 = piVar4[6] + 1;
    fVar1 = (float)piVar4[0xd];
    fVar2 = (float)piVar4[0xf];
    iVar7 = piVar4[3];
    iVar12 = piVar4[5];
    iVar8 = piVar4[0xf];
    if (0x7f < iVar14) {
      *(int *)(iVar7 + iVar12 * 8) = piVar4[0xd];
      iVar14 = piVar4[4];
      *(int *)(iVar7 + 4 + iVar12 * 8) = iVar8;
      iVar12 = iVar12 + 1;
      if (iVar14 <= iVar12) {
        iVar12 = 0;
      }
      piVar4[5] = iVar12;
      iVar14 = 0;
    }
    piVar4[6] = iVar14;
    local_20 = (short)(int)ROUND((float)(iVar11 - iVar5 >> 5) * fVar2 +
                                 (float)(iVar11 - iVar6) * fVar1);
    uVar13 = *param_6;
    param_2 = (int)psVar3 + (param_2 - uVar13);
    piVar9[1] = piVar9[1] + (int)local_20;
    if (param_3 <= uVar13) {
      *param_6 = uVar13 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar9 = piVar9 + 2;
  }
  *param_4 = piVar9;
  return param_2 < 1;
}



/* ==== FUN_beb00740 @ beb00740 ==== 
 * signature: bool __cdecl FUN_beb00740(int * param_1, int param_2, uint param_3, undefined4 * param_4, int * param_5, uint * param_6)
 * body: beb00740-beb009de
 */

bool __cdecl
FUN_beb00740(int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6)

{
  float fVar1;
  float fVar2;
  short sVar3;
  short *psVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  short local_24;
  short local_20;
  uint local_1c;
  
  local_1c = 0x80000000;
  piVar10 = (int *)*param_4;
  while ((piVar10 < param_5 && (0 < param_2))) {
    psVar4 = (short *)*param_6;
    sVar11 = *psVar4;
    sVar3 = psVar4[1];
    local_1c = local_1c + param_1[0x17];
    if (local_1c < (uint)param_1[0x17]) {
      iVar12 = param_1[0x19];
    }
    else {
      iVar12 = param_1[0x18];
    }
    *param_6 = iVar12 + (int)psVar4;
    sVar11 = (short)((param_1[0xe] * (int)sVar11 >> 0x10) + (param_1[0xf] * (int)sVar3 >> 0x10) >> 1
                    );
    piVar5 = *(int **)(param_1[4] + 0x44);
    iVar12 = piVar5[2];
    uVar16 = piVar5[1] - 1;
    iVar6 = *piVar5;
    iVar7 = piVar5[0x16];
    *(int *)(iVar6 + iVar12 * 4) = (int)sVar11 + *(int *)(iVar6 + (iVar12 - 1U & uVar16) * 4);
    uVar14 = iVar12 - iVar7;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar12 + 1U & uVar16;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar12 = *(int *)(iVar6 + (uVar14 & uVar16) * 4);
    iVar7 = *(int *)(iVar6 + (uVar14 - 1 & uVar16) * 4);
    iVar6 = *(int *)(iVar6 + (uVar14 - 0x20 & uVar16) * 4);
    iVar15 = piVar5[6] + 1;
    fVar1 = (float)piVar5[0xd];
    fVar2 = (float)piVar5[0xf];
    iVar8 = piVar5[3];
    iVar13 = piVar5[5];
    iVar9 = piVar5[0xf];
    if (0x7f < iVar15) {
      *(int *)(iVar8 + iVar13 * 8) = piVar5[0xd];
      iVar15 = piVar5[4];
      *(int *)(iVar8 + 4 + iVar13 * 8) = iVar9;
      iVar13 = iVar13 + 1;
      if (iVar15 <= iVar13) {
        iVar13 = 0;
      }
      piVar5[5] = iVar13;
      iVar15 = 0;
    }
    piVar5[6] = iVar15;
    local_20 = (short)(int)ROUND((float)(iVar12 - iVar6 >> 5) * fVar2 +
                                 (float)(iVar12 - iVar7) * fVar1);
    piVar5 = *(int **)(param_1[4] + 0x48);
    iVar12 = piVar5[2];
    uVar16 = piVar5[1] - 1;
    iVar6 = *piVar5;
    iVar7 = piVar5[0x16];
    *(int *)(iVar6 + iVar12 * 4) = (int)sVar11 + *(int *)(iVar6 + (iVar12 - 1U & uVar16) * 4);
    uVar14 = iVar12 - iVar7;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar12 + 1U & uVar16;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar12 = *(int *)(iVar6 + (uVar14 & uVar16) * 4);
    iVar7 = *(int *)(iVar6 + (uVar14 - 1 & uVar16) * 4);
    iVar6 = *(int *)(iVar6 + (uVar14 - 0x20 & uVar16) * 4);
    iVar15 = piVar5[6] + 1;
    fVar1 = (float)piVar5[0xd];
    fVar2 = (float)piVar5[0xf];
    iVar8 = piVar5[3];
    iVar13 = piVar5[5];
    iVar9 = piVar5[0xf];
    if (0x7f < iVar15) {
      *(int *)(iVar8 + iVar13 * 8) = piVar5[0xd];
      iVar15 = piVar5[4];
      *(int *)(iVar8 + 4 + iVar13 * 8) = iVar9;
      iVar13 = iVar13 + 1;
      if (iVar15 <= iVar13) {
        iVar13 = 0;
      }
      piVar5[5] = iVar13;
      iVar15 = 0;
    }
    piVar5[6] = iVar15;
    local_24 = (short)(int)ROUND((float)(iVar12 - iVar6 >> 5) * fVar2 +
                                 (float)(iVar12 - iVar7) * fVar1);
    *piVar10 = *piVar10 + (int)local_20;
    uVar14 = *param_6;
    piVar10[1] = piVar10[1] + (int)local_24;
    param_2 = (int)psVar4 + (param_2 - uVar14);
    if (param_3 <= uVar14) {
      *param_6 = uVar14 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar10 = piVar10 + 2;
  }
  *param_4 = piVar10;
  return param_2 < 1;
}



/* ==== FUN_beb009e0 @ beb009e0 ==== 
 * signature: undefined __cdecl FUN_beb009e0(int * param_1, int * param_2, undefined1 * param_3, undefined1 * param_4, int param_5)
 * body: beb009e0-beb00a16
 */

void __cdecl
FUN_beb009e0(int *param_1,int *param_2,undefined1 *param_3,undefined1 *param_4,int param_5)

{
  int iVar1;
  
  while (param_1 < param_2) {
    iVar1 = *param_1;
    param_1 = param_1 + 1;
    *param_3 = (char)((uint)(iVar1 + 0x8000) >> 8);
    param_3 = param_3 + 1;
    if (param_4 <= param_3) {
      param_3 = param_3 + -param_5;
    }
  }
  return;
}



/* ==== FUN_beb00a20 @ beb00a20 ==== 
 * signature: undefined __cdecl FUN_beb00a20(int * param_1, int * param_2, undefined1 * param_3, undefined1 * param_4, int param_5)
 * body: beb00a20-beb00a67
 */

void __cdecl
FUN_beb00a20(int *param_1,int *param_2,undefined1 *param_3,undefined1 *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  while (param_1 < param_2) {
    iVar1 = *param_1;
    iVar2 = param_1[1];
    param_1 = param_1 + 2;
    *param_3 = (char)((uint)(iVar1 + 0x8000) >> 8);
    param_3[1] = (char)((uint)(iVar2 + 0x8000) >> 8);
    param_3 = param_3 + 2;
    if (param_4 <= param_3) {
      param_3 = param_3 + -param_5;
    }
  }
  return;
}



/* ==== FUN_beb00a70 @ beb00a70 ==== 
 * signature: undefined __cdecl FUN_beb00a70(undefined4 * param_1, undefined4 * param_2, undefined2 * param_3, undefined2 * param_4, int param_5)
 * body: beb00a70-beb00aa3
 */

void __cdecl
FUN_beb00a70(undefined4 *param_1,undefined4 *param_2,undefined2 *param_3,undefined2 *param_4,
            int param_5)

{
  undefined4 uVar1;
  
  while (param_1 < param_2) {
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    *param_3 = (short)uVar1;
    param_3 = param_3 + 1;
    if (param_4 <= param_3) {
      param_3 = (undefined2 *)((int)param_3 - param_5);
    }
  }
  return;
}



/* ==== FUN_beb00ab0 @ beb00ab0 ==== 
 * signature: undefined __cdecl FUN_beb00ab0(undefined4 * param_1, undefined4 * param_2, undefined2 * param_3, undefined2 * param_4, int param_5)
 * body: beb00ab0-beb00aed
 */

void __cdecl
FUN_beb00ab0(undefined4 *param_1,undefined4 *param_2,undefined2 *param_3,undefined2 *param_4,
            int param_5)

{
  undefined4 uVar1;
  
  while (param_1 < param_2) {
    uVar1 = param_1[1];
    *param_3 = (short)*param_1;
    param_1 = param_1 + 2;
    param_3[1] = (short)uVar1;
    param_3 = param_3 + 2;
    if (param_4 <= param_3) {
      param_3 = (undefined2 *)((int)param_3 - param_5);
    }
  }
  return;
}



/* ==== FUN_beb00af0 @ beb00af0 ==== 
 * signature: undefined __cdecl FUN_beb00af0(int * param_1, int * param_2, undefined1 * param_3, undefined1 * param_4, int param_5)
 * body: beb00af0-beb00b40
 */

void __cdecl
FUN_beb00af0(int *param_1,int *param_2,undefined1 *param_3,undefined1 *param_4,int param_5)

{
  int iVar1;
  
  while (param_1 < param_2) {
    iVar1 = *param_1;
    param_1 = param_1 + 1;
    if (0x7fff < iVar1) {
      iVar1 = 0x7fff;
    }
    if (iVar1 < -0x7fff) {
      iVar1 = -0x7fff;
    }
    *param_3 = (char)((uint)(iVar1 + 0x8000) >> 8);
    param_3 = param_3 + 1;
    if (param_4 <= param_3) {
      param_3 = param_3 + -param_5;
    }
  }
  return;
}



/* ==== FUN_beb00b50 @ beb00b50 ==== 
 * signature: undefined __cdecl FUN_beb00b50(int * param_1, int * param_2, undefined1 * param_3, undefined1 * param_4, int param_5)
 * body: beb00b50-beb00bca
 */

void __cdecl
FUN_beb00b50(int *param_1,int *param_2,undefined1 *param_3,undefined1 *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  while (param_1 < param_2) {
    iVar1 = *param_1;
    iVar2 = param_1[1];
    param_1 = param_1 + 2;
    if (0x7fff < iVar1) {
      iVar1 = 0x7fff;
    }
    if (iVar1 < -0x7fff) {
      iVar1 = -0x7fff;
    }
    if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if (iVar2 < -0x7fff) {
      iVar2 = -0x7fff;
    }
    *param_3 = (char)((uint)(iVar1 + 0x8000) >> 8);
    param_3[1] = (char)((uint)(iVar2 + 0x8000) >> 8);
    param_3 = param_3 + 2;
    if (param_4 <= param_3) {
      param_3 = param_3 + -param_5;
    }
  }
  return;
}



/* ==== FUN_beb00bd0 @ beb00bd0 ==== 
 * signature: undefined __cdecl FUN_beb00bd0(int * param_1, int * param_2, undefined2 * param_3, undefined2 * param_4, int param_5)
 * body: beb00bd0-beb00c1d
 */

void __cdecl
FUN_beb00bd0(int *param_1,int *param_2,undefined2 *param_3,undefined2 *param_4,int param_5)

{
  int iVar1;
  
  while (param_1 < param_2) {
    iVar1 = *param_1;
    param_1 = param_1 + 1;
    if (0x7fff < iVar1) {
      iVar1 = 0x7fff;
    }
    if (iVar1 < -0x7fff) {
      iVar1 = -0x7fff;
    }
    *param_3 = (short)iVar1;
    param_3 = param_3 + 1;
    if (param_4 <= param_3) {
      param_3 = (undefined2 *)((int)param_3 - param_5);
    }
  }
  return;
}



/* ==== FUN_beb00c20 @ beb00c20 ==== 
 * signature: undefined __cdecl FUN_beb00c20(int * param_1, int * param_2, undefined2 * param_3, undefined2 * param_4, int param_5)
 * body: beb00c20-beb00c91
 */

void __cdecl
FUN_beb00c20(int *param_1,int *param_2,undefined2 *param_3,undefined2 *param_4,int param_5)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  
  while (param_1 < param_2) {
    iVar3 = *param_1;
    iVar1 = param_1[1];
    param_1 = param_1 + 2;
    if (0x7fff < iVar3) {
      iVar3 = 0x7fff;
    }
    if (iVar3 < -0x7fff) {
      iVar3 = -0x7fff;
    }
    if (0x7fff < iVar1) {
      iVar1 = 0x7fff;
    }
    if (iVar1 < -0x7fff) {
      iVar1 = -0x7fff;
    }
    *param_3 = (short)iVar3;
    puVar2 = param_3 + 2;
    param_3[1] = (short)iVar1;
    param_3 = puVar2;
    if (param_4 <= puVar2) {
      param_3 = (undefined2 *)((int)puVar2 - param_5);
    }
  }
  return;
}



/* ==== FUN_beb00ca0 @ beb00ca0 ==== 
 * signature: undefined4 __stdcall FUN_beb00ca0(void)
 * body: beb00ca0-beb00ca5
 */

undefined4 FUN_beb00ca0(void)

{
  return 1;
}



/* ==== FUN_beb00cb0 @ beb00cb0 ==== 
 * signature: undefined __stdcall FUN_beb00cb0(void)
 * body: beb00cb0-beb00cb0
 */

void FUN_beb00cb0(void)

{
  return;
}



/* ==== FUN_beb00cc0 @ beb00cc0 ==== 
 * signature: undefined __thiscall FUN_beb00cc0(void * this, int param_1)
 * body: beb00cc0-beb00cff
 */

void __thiscall FUN_beb00cc0(void *this,int param_1)

{
  uint arg1;
  
  if ((*(uint *)(*(int *)((int)this + 4) + 0x10) & 1) == 0) {
    arg1 = param_1 << 2;
  }
  else {
    arg1 = param_1 * 2;
  }
  if ((int)*(uint *)((int)this + 0x14) < (int)arg1) {
    arg1 = *(uint *)((int)this + 0x14);
  }
  *(uchar **)((int)this + 0x18) = *(uchar **)((int)this + 0x10) + arg1;
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory(*(uchar **)((int)this + 0x10),arg1);
  *(undefined4 *)((int)this + 0x1c) = 0;
  return;
}



/* ==== FUN_beb00d00 @ beb00d00 ==== 
 * signature: undefined __thiscall FUN_beb00d00(void * this, int param_1)
 * body: beb00d00-beb00d3d
 */

void __thiscall FUN_beb00d00(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)((int)this + 4);
  uVar2 = *(uint *)(iVar1 + 0x10) & 0x1f;
  if (1 < *(int *)((int)this + 0x1c)) {
    uVar2 = uVar2 | 0x20;
  }
  (*(code *)(&PTR_FUN_beb0d448)[uVar2])
            (*(undefined4 *)((int)this + 0x10),*(undefined4 *)((int)this + 0x18),
             param_1 + *(int *)(iVar1 + 0xc),*(int *)(iVar1 + 8) + *(int *)(iVar1 + 0xc),
             *(int *)(iVar1 + 8));
  return;
}



/* ==== FUN_beb00d40 @ beb00d40 ==== 
 * signature: int __thiscall FUN_beb00d40(void * this, int param_1, int * param_2, undefined4 param_3, int param_4)
 * body: beb00d40-beb00eb2
 */

int __thiscall FUN_beb00d40(void *this,int param_1,int *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  int local_10;
  int local_c;
  uint local_8;
  int local_4;
  
  local_8 = *(uint *)(param_1 + 0x30);
  uVar5 = *(uint *)(param_1 + 0x28) & 0x1f;
  iVar6 = *(int *)((int)this + 4);
  if ((*(uint *)(iVar6 + 0x10) & 2) != 0) {
    uVar5 = uVar5 | 0x20;
  }
  if (local_8 == 0) {
    local_8 = 1;
  }
  local_c = 0;
  uVar7 = __aulldiv(0,local_8,*(int *)(iVar6 + 0x14) << 0x10,0);
  uVar1 = (uint)uVar7;
  uVar4 = (int)(uVar1 - 0x10000) >> 0x1f;
  uVar2 = uVar1 - 0x10000 ^ uVar4;
  if (uVar2 != uVar4 && -1 < (int)(uVar2 - uVar4)) {
    uVar2 = uVar1 >> 0x10;
    *(uint *)(param_1 + 0x5c) = uVar1 << 0x10;
    *(uint *)(param_1 + 100) = uVar2;
    *(uint *)(param_1 + 0x60) = uVar2;
    *(uint *)(param_1 + 100) = uVar2 + 1;
    if ((*(uint *)(param_1 + 0x28) & 2) != 0) {
      *(uint *)(param_1 + 0x60) = uVar2 * 2;
      *(uint *)(param_1 + 100) = (uVar2 + 1) * 2;
    }
    if ((*(uint *)(param_1 + 0x28) & 1) != 0) {
      *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) * 2;
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) * 2;
    }
    uVar5 = uVar5 | 0x40;
  }
  if ((*(int *)(param_1 + 0x38) != 0xffff) || (*(int *)(param_1 + 0x3c) != 0xffff)) {
    uVar5 = uVar5 | 0x80;
  }
  local_c = *(int *)(param_1 + 8) + *(int *)(param_1 + 0xc);
  local_4 = *param_2 + *(int *)(param_1 + 0xc);
  if ((*(uint *)(iVar6 + 0x10) & 1) == 0) {
    iVar6 = *(int *)((int)this + 0x10) + param_4 * 4;
  }
  else {
    iVar6 = *(int *)((int)this + 0x10) + param_4 * 2;
  }
  if ((*(uint *)(param_1 + 0x28) & 0x100) != 0) {
    param_3 = 0x7fffffff;
  }
  local_10 = iVar6;
  iVar3 = (*(code *)(&PTR_FUN_beb0d048)[uVar5])
                    (param_1,param_3,local_c,&local_10,*(undefined4 *)((int)this + 0x18),&local_4);
  if (iVar3 != 0) {
    local_4 = local_c;
  }
  *param_2 = local_4 - *(int *)(param_1 + 0xc);
  *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 1;
  if ((uVar5 & 0x20) == 0) {
    return local_10 - iVar6 >> 2;
  }
  return (local_10 - iVar6 >> 2) - (local_10 - iVar6 >> 0x1f) >> 1;
}



/* ==== FUN_beb00ec0 @ beb00ec0 ==== 
 * signature: undefined __cdecl FUN_beb00ec0(int param_1)
 * body: beb00ec0-beb00f89
 */

void __cdecl FUN_beb00ec0(int param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = 0;
  if ((*(uint *)(param_1 + 0x20) & 4) == 0) {
LAB_beb00ef9:
    bVar2 = false;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x1c);
    if (param_1 == *(int *)(iVar1 + 0x40)) {
      if ((*(uint *)(iVar1 + 0x1c) & 8) != 0) {
        if (param_1 == *(int *)(iVar1 + 0x40)) goto LAB_beb00ef9;
        goto LAB_beb00eea;
      }
    }
    else {
LAB_beb00eea:
      if ((*(uint *)(iVar1 + 0x1c) & 0x10) != 0) goto LAB_beb00ef9;
    }
    bVar2 = true;
  }
  if (bVar2) {
    iVar3 = FUN_beb05d60();
  }
  if (iVar3 == 0) {
    if (*(short *)(*(int *)(param_1 + 0x10) + 0xe) == 8) {
      uVar4 = 0x80;
    }
    else {
      uVar4 = 0;
    }
    RtlFillMemory(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),uVar4);
    if (bVar2) {
      FUN_beb05db0();
    }
  }
  return;
}



/* ==== FUN_beb00f90 @ beb00f90 ==== 
 * signature: int __cdecl FUN_beb00f90(int param_1, int * param_2, uint param_3)
 * body: beb00f90-beb010f2
 */

int __cdecl FUN_beb00f90(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  LPVOID pvVar7;
  undefined4 uStack_4;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (((param_3 & 1) == 0) &&
     (bVar2 = FUN_beafaaa0(*(int **)(param_1 + 0x10),param_2), CONCAT31(extraout_var,bVar2) != 0)) {
    return 0;
  }
  pvVar7 = *(LPVOID *)(param_1 + 0x10);
  iVar3 = FUN_beafaa60((short *)param_2);
  if (iVar3 == 0) {
    return -0x7ff8fff2;
  }
  iVar5 = *(int *)(iVar1 + 0x3c);
  *(int *)(param_1 + 0x10) = iVar3;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar3 + 4);
  for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x18)) {
    if ((*(int *)(iVar1 + 0x40) != iVar5) && ((*(uint *)(iVar5 + 0x20) & 4) == 0)) {
      uVar4 = FUN_beaf22b0(*(int *)(iVar5 + 0x4c));
      *(undefined4 *)(iVar5 + 0x50) = uVar4;
    }
  }
  iVar3 = FUN_beaf1220(*(int **)(iVar1 + 0x1de));
  iVar5 = FUN_beaf1050(*(int **)(iVar1 + 0x1e2),*(undefined4 *)(param_1 + 0x10));
  if (iVar5 != 0) {
    FUN_beb08f40(*(LPVOID *)(param_1 + 0x10));
    uVar4 = *(undefined4 *)((int)pvVar7 + 4);
    *(LPVOID *)(param_1 + 0x10) = pvVar7;
    pvVar7 = (LPVOID)0x0;
    *(undefined4 *)(param_1 + 0x14) = uVar4;
    iVar6 = FUN_beaf1050(*(int **)(iVar1 + 0x1e2),uStack_4);
    if ((iVar6 != 0) && (iVar5 != -0x7fffbfff)) {
      return iVar5;
    }
  }
  FUN_beb00ec0(param_1);
  if (iVar3 != 0) {
    FUN_beaf1210(*(int **)(iVar1 + 0x1de));
  }
  for (iVar3 = *(int *)(iVar1 + 0x3c); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x18)) {
    if (((*(int *)(iVar1 + 0x40) != iVar3) && ((*(uint *)(iVar3 + 0x20) & 4) == 0)) &&
       (*(int *)(iVar3 + 0x50) != 0)) {
      FUN_beaf22d0(*(void **)(iVar3 + 0x4c),*(uint *)(iVar3 + 0x20) & 0x20);
    }
  }
  if (pvVar7 != (LPVOID)0x0) {
    FUN_beb08f40(pvVar7);
  }
  return iVar5;
}



/* ==== FUN_beb01100 @ beb01100 ==== 
 * signature: undefined4 __cdecl FUN_beb01100(int param_1, int param_2)
 * body: beb01100-beb01136
 */

undefined4 __cdecl FUN_beb01100(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((*(uint *)(param_1 + 0x20) & 4) != 0) {
    uVar1 = FUN_beb05ef0();
    return uVar1;
  }
  FUN_beaf23e0(*(void **)(param_1 + 0x4c),param_2);
  return 0;
}



/* ==== FUN_beb01140 @ beb01140 ==== 
 * signature: undefined4 __cdecl FUN_beb01140(int param_1)
 * body: beb01140-beb0117f
 */

undefined4 __cdecl FUN_beb01140(int param_1)

{
  if ((*(uint *)(param_1 + 0x20) & 1) == 0) {
    if ((*(uint *)(param_1 + 0x20) & 4) == 0) {
      FUN_beaf22b0(*(int *)(param_1 + 0x4c));
      FUN_beaf22c0(*(int *)(param_1 + 0x4c));
    }
    else {
      FUN_beb05fe0();
    }
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 1;
  }
  return 0;
}



/* ==== FUN_beb01180 @ beb01180 ==== 
 * signature: undefined __cdecl FUN_beb01180(int param_1)
 * body: beb01180-beb0119f
 */

void __cdecl FUN_beb01180(int param_1)

{
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffffe;
  FUN_beaf10c0(*(int **)(*(int *)(param_1 + 0x1c) + 0x1e2));
  return;
}



/* ==== FUN_beb011a0 @ beb011a0 ==== 
 * signature: undefined __cdecl FUN_beb011a0(int param_1)
 * body: beb011a0-beb011c4
 */

void __cdecl FUN_beb011a0(int param_1)

{
  if ((*(uint *)(param_1 + 0x20) & 1) == 0) {
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 1;
    FUN_beaf10d0(*(int **)(*(int *)(param_1 + 0x1c) + 0x1e2));
  }
  return;
}



/* ==== FUN_beb011d0 @ beb011d0 ==== 
 * signature: int __cdecl FUN_beb011d0(UINT * param_1)
 * body: beb011d0-beb013c6
 */

int __cdecl FUN_beb011d0(UINT *param_1)

{
  LPCWAVEFORMATEX pwfx;
  short sVar1;
  UINT UVar2;
  int iVar3;
  uint uVar4;
  MMRESULT MVar5;
  uint unaff_EBP;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 local_4c [76];
  
  pwfx = (LPCWAVEFORMATEX)(param_1 + 0x73);
  if ((param_1[2] & 0x10) == 0) {
    RtlFillMemory(local_4c,0x4c,0);
    iVar8 = FUN_beb05c20();
    if (iVar8 == 0) {
      RtlMoveMemory(pwfx,*(undefined4 *)(DAT_beb0d000 + 0x34),0x12);
      if (*(short *)((int)param_1 + 0x1da) == 0x10) {
        if ((unaff_EBP & 8) == 0) {
          *(undefined2 *)((int)param_1 + 0x1da) = 8;
        }
      }
      else if ((unaff_EBP & 4) == 0) {
        *(undefined2 *)((int)param_1 + 0x1da) = 0x10;
      }
      if (*(short *)((int)param_1 + 0x1ce) == 2) {
        if ((unaff_EBP & 2) == 0) {
          *(undefined2 *)((int)param_1 + 0x1ce) = 1;
        }
      }
      else if ((unaff_EBP & 1) == 0) {
        *(undefined2 *)((int)param_1 + 0x1ce) = 2;
      }
      iVar8 = (uint)*(ushort *)((int)param_1 + 0x1ce) * (uint)*(ushort *)((int)param_1 + 0x1da);
      uVar4 = (int)(iVar8 + (iVar8 >> 0x1f & 7U)) >> 3;
      *(short *)(param_1 + 0x76) = (short)uVar4;
      iVar8 = 0;
      param_1[0x75] = param_1[0x74] * (uVar4 & 0xffff);
    }
    return iVar8;
  }
  RtlMoveMemory(pwfx,*(undefined4 *)(DAT_beb0d000 + 0x34),0x12);
  iVar8 = 0;
  do {
    iVar7 = 0;
    do {
      iVar6 = 0;
      do {
        iVar3 = (uint)*(ushort *)((int)param_1 + 0x1ce) * (uint)*(ushort *)((int)param_1 + 0x1da);
        uVar4 = (int)(iVar3 + (iVar3 >> 0x1f & 7U)) >> 3;
        *(short *)(param_1 + 0x76) = (short)uVar4;
        param_1[0x75] = (uVar4 & 0xffff) * param_1[0x74];
        MVar5 = waveOutOpen((LPHWAVEOUT)0x0,*param_1,pwfx,0,0,1);
        if (MVar5 == 0) goto LAB_beb012c1;
        sVar1 = *(short *)((int)param_1 + 0x1da);
        *(undefined2 *)((int)param_1 + 0x1da) = 8;
        if (sVar1 != 0x10) {
          *(undefined2 *)((int)param_1 + 0x1da) = 0x10;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < 2);
      UVar2 = param_1[0x74];
      if (UVar2 == 0xac44) {
        param_1[0x74] = 0x5622;
      }
      else if (UVar2 == 0x5622) {
        param_1[0x74] = 0x2b11;
      }
      else {
        param_1[0x74] = 8000;
        if (UVar2 != 0x2b11) {
          param_1[0x74] = 0xac44;
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 4);
LAB_beb012c1:
    if (MVar5 == 0) break;
    sVar1 = *(short *)((int)param_1 + 0x1ce);
    *(undefined2 *)((int)param_1 + 0x1ce) = 1;
    if (sVar1 != 2) {
      *(undefined2 *)((int)param_1 + 0x1ce) = 2;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 2);
  if (MVar5 == 0) {
    return 0;
  }
  RtlMoveMemory(pwfx,*(undefined4 *)(DAT_beb0d000 + 0x34),0x12);
  return -0x7fffbffb;
}



/* ==== FUN_beb013d0 @ beb013d0 ==== 
 * signature: int __cdecl FUN_beb013d0(int param_1, int param_2)
 * body: beb013d0-beb014e7
 */

int __cdecl FUN_beb013d0(int param_1,int param_2)

{
  uchar *arg1;
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint in_stack_0000000c;
  uint local_10;
  uint local_c;
  uint local_8;
  UINT local_4;
  
  local_c = 0;
  arg1 = *(uchar **)(param_2 + 0x10);
  local_8 = *(uint *)(param_2 + 0xc);
  local_10 = 0;
  *(undefined4 *)(param_2 + 0x40) = 0;
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: auxiliary-output-abis/evidence.json: original seven-push
                       DeviceIoControl driver buffer ABI, caller cleanup 0x1c */
  uVar1 = FUN_beb05c70(*(uint *)(param_1 + 0x4c),arg1,in_stack_0000000c & 0x3f1,0,&local_8,&local_c,
                       &local_10);
  if (uVar1 == 0) {
    if ((*(uint *)(param_1 + 0x1c) & 2) != 0) {
      piVar3 = (int *)(param_1 + 0x48);
      waveOutGetID(*(HWAVEOUT *)(param_1 + 0x48),&local_4);
      FUN_beb05210(*piVar3);
      *piVar3 = 0;
      iVar2 = FUN_beb051a0((int)piVar3,local_4,(int)arg1);
      if (iVar2 != 0) {
        *piVar3 = 0;
        if (iVar2 == 4) {
          uVar1 = 0x88780096;
        }
        if (iVar2 == 7) {
          uVar1 = 0x8007000e;
        }
        if (uVar1 != 0) goto LAB_beb014cd;
        uVar1 = 0x80004005;
        goto LAB_beb014bf;
      }
    }
    *(uint *)(param_2 + 0x3c) = local_10;
    *(uint *)(param_2 + 8) = local_c;
    *(uint *)(param_2 + 0xc) = local_8;
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 4;
  }
  else {
    local_10 = 0;
  }
LAB_beb014bf:
  if (uVar1 == 0) {
    return 0;
  }
LAB_beb014cd:
  if (local_10 != 0) {
    FUN_beb05d10();
  }
  return uVar1;
}



/* ==== FUN_beb014f0 @ beb014f0 ==== 
 * signature: int __cdecl FUN_beb014f0(int param_1, int param_2, uint param_3, undefined4 * param_4)
 * body: beb014f0-beb01637
 */

int __cdecl FUN_beb014f0(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  uchar *arg1;
  int iVar1;
  uint uVar2;
  uint local_c;
  LPVOID local_8;
  SIZE_T local_4;
  
  local_8 = (LPVOID)0x0;
  local_c = 0;
  arg1 = *(uchar **)(param_2 + 0x10);
  local_4 = *(SIZE_T *)(param_2 + 0xc);
  uVar2 = *(uint *)(param_1 + 0x1c);
  *(undefined4 *)(param_2 + 0x40) = 0;
  if ((uVar2 & 4) != 0) {
    local_8 = (LPVOID)FUN_beb08f20(local_4);
    if (local_8 == (LPVOID)0x0) {
      uVar2 = 0x8007000e;
      *param_4 = 0;
      goto LAB_beb015cf;
    }
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar1 = VidMemAlloc(*(int *)(param_1 + 0x24),*(int *)(param_1 + 0x28) + local_4,1);
    *(int *)(param_2 + 0x40) = iVar1;
    if (iVar1 == 0) {
      uVar2 = 0x8878000a;
      goto LAB_beb015cf;
    }
  }
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: auxiliary-output-abis/evidence.json: original seven-push
                       DeviceIoControl driver buffer ABI, caller cleanup 0x1c */
  uVar2 = FUN_beb05c70(*(uint *)(param_1 + 0x4c),arg1,param_3 & 0x3f1 | 0x80,
                       *(uint *)(param_2 + 0x40),&local_4,(uint *)&local_8,&local_c);
  if (uVar2 == 0) {
    *(uint *)(param_2 + 0x3c) = local_c;
    *(LPVOID *)(param_2 + 8) = local_8;
    *(SIZE_T *)(param_2 + 0xc) = local_4;
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 4;
  }
  else {
    local_c = 0;
  }
LAB_beb015cf:
  if (uVar2 == 0) {
    return 0;
  }
  if (local_c != 0) {
    FUN_beb05d10();
    local_c = 0;
  }
  if (*(int *)(param_2 + 0x40) != 0) {
    VidMemFree(*(undefined4 *)(param_1 + 0x24),*(int *)(param_2 + 0x40));
    *(undefined4 *)(param_2 + 0x40) = 0;
  }
  if ((((*(uint *)(param_1 + 0x1c) & 4) != 0) && ((param_3 & 1) == 0)) && (local_8 != (LPVOID)0x0))
  {
    FUN_beb08f40(local_8);
  }
  return uVar2;
}



/* ==== FUN_beb01640 @ beb01640 ==== 
 * signature: uint __cdecl FUN_beb01640(int param_1, int param_2)
 * body: beb01640-beb016dc
 */

uint __cdecl FUN_beb01640(int param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  
  iVar1 = FUN_beb08f20(*(SIZE_T *)(param_2 + 0xc));
  *(int *)(param_2 + 8) = iVar1;
  uVar3 = -(uint)(iVar1 == 0) & 0x8007000e;
  if (uVar3 == 0) {
    pvVar2 = (void *)FUN_beaf2260(*(undefined4 *)(param_1 + 0x1de));
    *(void **)(param_2 + 0x4c) = pvVar2;
    uVar3 = -(uint)(pvVar2 == (void *)0x0) & 0x8007000e;
    if (uVar3 == 0) {
      *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffb;
      uVar3 = FUN_beaf2300(pvVar2,param_2,*(int *)(param_2 + 0x10),*(int *)(param_2 + 0xc),
                           *(undefined4 *)(param_2 + 8));
      if (uVar3 == 0) {
        return 0;
      }
      FUN_beaf2290(*(LPVOID *)(param_2 + 0x4c));
      *(undefined4 *)(param_2 + 0x4c) = 0;
    }
    if (uVar3 != 0) {
      FUN_beb08f40(*(LPVOID *)(param_2 + 8));
      *(undefined4 *)(param_2 + 8) = 0;
    }
  }
  return uVar3;
}



/* ==== FUN_beb016e0 @ beb016e0 ==== 
 * signature: int __cdecl FUN_beb016e0(int param_1)
 * body: beb016e0-beb01712
 */

int __cdecl FUN_beb016e0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x28) + 0x14);
  if (iVar1 != 0) {
    do {
      if (((*(uint *)(iVar1 + 0x1a8) & 1) != 0) && ((*(uint *)(iVar1 + 0x1a8) & 0x10) != 0)) break;
      iVar1 = *(int *)(iVar1 + 0x1c);
    } while (iVar1 != 0);
    if (iVar1 != 0) {
      return iVar1 + 0x38;
    }
  }
  return 0;
}



/* ==== FUN_beb01720 @ beb01720 ==== 
 * signature: int __cdecl FUN_beb01720(int param_1, int param_2)
 * body: beb01720-beb0191c
 */

int __cdecl FUN_beb01720(int param_1,int param_2)

{
  uint *puVar1;
  float fVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined1 auVar10 [10];
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  
  iVar7 = 0;
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 8) = 0x40;
    *(undefined4 *)(param_1 + 0x34) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0x168;
    *(undefined4 *)(param_1 + 0x28) = 0x168;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0x4e6e6b28;
    puVar8 = (undefined4 *)(param_1 + 8);
    puVar9 = (undefined4 *)(param_1 + 0x50);
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(undefined4 *)(param_1 + 0x94) = 0;
    if ((*(uint *)(*(int *)(param_1 + 4) + 0x1a8) & 8) != 0) {
      iVar6 = *(int *)(*(int *)(param_1 + 4) + 4);
      *(undefined4 *)(param_1 + 0xac) = 0;
      *(undefined4 *)(param_1 + 0xb0) = 0;
      iVar5 = *(int *)(iVar6 + 0x4c);
      iVar6 = *(int *)(iVar6 + 0x44);
      *(undefined4 *)(iVar6 + 0x3c) = 0;
      *(undefined4 *)(iVar6 + 0x34) = 0;
      uVar3 = FUN_beaf2370(iVar5);
      *(undefined4 *)(iVar6 + 0x50) = uVar3;
      iVar6 = *(int *)(*(int *)(param_1 + 4) + 4);
      uVar4 = FUN_beaf2370(*(int *)(iVar6 + 0x4c));
      auVar10 = FUN_beb0b554(8.0 / (double)uVar4);
      iVar5 = *(int *)(param_1 + 4);
      *(float *)(*(int *)(iVar6 + 0x44) + 0x40) = (float)(float10)auVar10;
      iVar6 = *(int *)(iVar5 + 4);
      iVar5 = *(int *)(iVar6 + 0x44);
      iVar11 = *(int *)(iVar6 + 0x48);
      iVar6 = *(int *)(iVar6 + 0x4c);
      fVar2 = *(float *)(iVar5 + 0x40);
      *(undefined4 *)(iVar11 + 0x3c) = 0;
      *(undefined4 *)(iVar11 + 0x34) = 0;
      *(float *)(iVar5 + 0x44) = 1.0 / fVar2;
      uVar3 = FUN_beaf2370(iVar6);
      *(undefined4 *)(iVar11 + 0x50) = uVar3;
      iVar6 = *(int *)(*(int *)(param_1 + 4) + 4);
      uVar4 = FUN_beaf2370(*(int *)(iVar6 + 0x4c));
      auVar10 = FUN_beb0b554(8.0 / (double)uVar4);
      iVar5 = *(int *)(param_1 + 4);
      *(float *)(*(int *)(iVar6 + 0x48) + 0x40) = (float)(float10)auVar10;
      iVar6 = *(int *)(*(int *)(iVar5 + 4) + 0x48);
      *(float *)(iVar6 + 0x44) = 1.0 / *(float *)(iVar6 + 0x40);
    }
  }
  iVar6 = *(int *)(param_1 + 4);
  if ((*(uint *)(iVar6 + 0x1a8) & 8) == 0) {
    if (*(int *)(iVar6 + 0x18) == 0) {
      iVar7 = -0x7fffbfff;
    }
    else {
      iVar7 = FUN_beaf8010(*(int *)(iVar6 + 0x18),&DAT_beb0c720);
      if (iVar7 < 0) goto LAB_beb01909;
      iVar7 = FUN_beaf7f80();
    }
    if (-1 < iVar7) {
      puVar1 = (uint *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x20);
      *puVar1 = *puVar1 | 0x2000;
    }
  }
  else {
    FUN_beaf2320(*(int *)(*(int *)(iVar6 + 4) + 0x4c));
    iVar14 = 0;
    iVar13 = 0;
    iVar12 = 1;
    iVar11 = 1;
    iVar6 = param_1;
    iVar5 = FUN_beb016e0(param_1);
    FUN_beb02960(iVar5,iVar6,iVar11,iVar12,iVar13,iVar14);
  }
LAB_beb01909:
  *(uint *)(param_1 + 0x4c) = (uint)(-1 < iVar7);
  return iVar7;
}



/* ==== FUN_beb01920 @ beb01920 ==== 
 * signature: uint __cdecl FUN_beb01920(int * param_1)
 * body: beb01920-beb01950
 */

uint __cdecl FUN_beb01920(int *param_1)

{
  int iVar1;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar1 = param_1[1];
  if ((*(uint *)(iVar1 + 0x20) & 4) != 0) {
    (**(code **)(*param_1 + 0x10))(param_1,local_8,local_4);
  }
  return ~*(uint *)(iVar1 + 0x20) & 1;
}



/* ==== FUN_beb01960 @ beb01960 ==== 
 * signature: undefined __cdecl FUN_beb01960(int param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5, undefined4 * param_6)
 * body: beb01960-beb01a14
 */

void __cdecl
FUN_beb01960(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 0x8c) == 2) {
    if (*(int *)(param_1 + 0x44) != 2) {
      FUN_beaf2330(*(int *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x4c));
    }
  }
  else if (*(int *)(param_1 + 0x44) == 2) {
    FUN_beaf2320(*(int *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x4c));
  }
  puVar2 = (undefined4 *)(param_1 + 0x50);
  puVar3 = (undefined4 *)(param_1 + 8);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x90);
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)(param_1 + 0x94);
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = *(undefined4 *)(param_1 + 0x98);
  }
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = *(undefined4 *)(param_1 + 0x9c);
  }
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  return;
}



/* ==== FUN_beb01a20 @ beb01a20 ==== 
 * signature: undefined __cdecl FUN_beb01a20(int param_1)
 * body: beb01a20-beb01b83
 */

void __cdecl FUN_beb01a20(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  DWORD DVar9;
  DWORD DVar10;
  int iVar11;
  LONG LVar12;
  
  iVar6 = *(int *)(param_1 + 0x1c);
  bVar8 = true;
  DVar10 = GetCurrentThreadId();
  while (bVar8) {
    iVar11 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar11 != 0) {
      Sleep(1);
      iVar11 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    LVar12 = InterlockedExchange(DAT_beb0ebc8,1);
    DVar9 = DVar10;
    if ((LVar12 == 0) || (DVar9 = DAT_beb0ebbc, DAT_beb0ebbc == DVar10)) {
      DAT_beb0ebbc = DVar9;
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar8 = false;
    }
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar8) break;
    Sleep(1);
  }
  iVar11 = *(int *)(param_1 + 0x44);
  iVar7 = *(int *)(param_1 + 0x48);
  fVar1 = *(float *)(iVar7 + 0x24);
  fVar2 = *(float *)(iVar7 + 0x28);
  fVar3 = *(float *)(iVar7 + 0x2c);
  fVar4 = *(float *)(iVar7 + 0x24);
  fVar5 = *(float *)(iVar7 + 0x2c);
  *(float *)(iVar11 + 0x38) =
       (1.0 - *(float *)(iVar11 + 0x24) * *(float *)(iVar11 + 0x2c)) * *(float *)(iVar11 + 0x28) *
       *(float *)(iVar11 + 0x20);
  *(float *)(iVar11 + 0x30) =
       *(float *)(iVar11 + 0x24) * *(float *)(iVar11 + 0x28) * *(float *)(iVar11 + 0x2c) *
       *(float *)(iVar11 + 0x20);
  *(float *)(iVar7 + 0x30) = fVar1 * fVar2 * fVar3 * *(float *)(iVar7 + 0x20);
  *(float *)(iVar7 + 0x38) =
       (1.0 - fVar4 * fVar5) * *(float *)(iVar7 + 0x28) * *(float *)(iVar7 + 0x20);
  GetCurrentThreadId();
  iVar11 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  while (iVar11 != 0) {
    Sleep(1);
    iVar11 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  }
  DAT_beb0ebcc = DAT_beb0ebcc + -1;
  if (DAT_beb0ebcc == 0) {
    DAT_beb0ebbc = 0;
    InterlockedExchange(DAT_beb0ebc8,0);
  }
  InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  if ((*(uint *)(param_1 + 0x20) & 1) == 0) {
    FUN_beaf1200(*(int **)(iVar6 + 0x1de));
  }
  return;
}



/* ==== FUN_beb01b90 @ beb01b90 ==== 
 * signature: undefined __cdecl FUN_beb01b90(int param_1, int param_2, int param_3)
 * body: beb01b90-beb01db1
 */

void __cdecl FUN_beb01b90(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  float fVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  undefined1 auVar11 [10];
  float local_30;
  float local_2c;
  float local_24;
  float local_20;
  float local_18 [6];
  
  iVar1 = *(int *)(param_2 + 0x38);
  uVar2 = *(uint *)(param_2 + 0x24);
  iVar3 = *(int *)(*(int *)(param_2 + 4) + 4);
  uVar4 = *(uint *)(param_2 + 0x28);
  if (0x167 < uVar2) goto LAB_beb01c29;
  iVar8 = *(int *)(param_2 + 0x44);
  if (param_1 == 0) {
    if (iVar8 == 0) {
      iVar8 = 1;
      goto LAB_beb01bcf;
    }
  }
  else {
LAB_beb01bcf:
    if (iVar8 == 0) {
      FUN_beb077f0(local_18,(float *)(param_1 + 0xc),(float *)(param_2 + 0xc));
      goto LAB_beb01c29;
    }
  }
  if (iVar8 == 1) {
    local_18[3] = 0.0;
    local_18[4] = 0.0;
    local_18[5] = 0.0;
    FUN_beb077f0(local_18,local_18 + 3,(float *)(param_2 + 0xc));
  }
  else {
    local_18[0] = 0.0;
    local_18[1] = 0.0;
    local_18[2] = 0.0;
  }
LAB_beb01c29:
  if ((uVar2 == 0x168) || (iVar8 = FUN_beb075d0((uint *)local_18), iVar8 != 0)) {
    bVar6 = true;
    bVar5 = true;
  }
  else {
    fVar9 = FUN_beb076e0(local_18,(float *)(param_2 + 0x2c));
    fVar10 = FUN_beb07650(local_18);
    local_24 = (float)((float10)(float)fVar9 / fVar10);
    fVar9 = (float10)fcos((float10)uVar2 * (float10)0.008726646);
    bVar5 = fVar9 < (float10)local_24;
    local_20 = (float)fVar9;
    fVar9 = (float10)fcos((float10)uVar4 * (float10)0.008726646);
    bVar6 = fVar9 < (float10)local_24;
    local_2c = (float)fVar9;
  }
  if (bVar5) {
    local_2c = 1.0;
    local_30 = 1.0;
  }
  else if (bVar6) {
    fVar7 = (local_20 - local_24) / (local_20 - local_2c);
    auVar11 = FUN_beb0b554((double)((float)iVar1 * fVar7 * 0.0016666667));
    local_2c = (float)(float10)auVar11;
    if ((param_1 == 0) || (*(int *)(param_1 + 0x60) != 0)) {
      local_30 = fVar7 * -0.5 + 1.0;
    }
    else {
      local_30 = 1.0;
    }
  }
  else {
    auVar11 = FUN_beb0b554((double)((float)iVar1 * 0.0016666667));
    local_2c = (float)(float10)auVar11;
    if ((param_1 == 0) || (*(int *)(param_1 + 0x60) != 0)) {
      local_30 = 0.5;
    }
    else {
      local_30 = 1.0;
    }
  }
  iVar1 = *(int *)(iVar3 + 0x44);
  iVar8 = *(int *)(iVar3 + 0x48);
  *(float *)(iVar1 + 0x20) = local_2c;
  *(float *)(iVar1 + 0x24) = local_30;
  *(float *)(iVar8 + 0x20) = local_2c;
  *(float *)(iVar8 + 0x24) = local_30;
  if (param_3 != 0) {
    FUN_beb01a20(iVar3);
  }
  return;
}



/* ==== FUN_beb01dc0 @ beb01dc0 ==== 
 * signature: undefined __cdecl FUN_beb01dc0(int param_1, int param_2, int param_3)
 * body: beb01dc0-beb0231a
 */

void __cdecl FUN_beb01dc0(int param_1,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_18 = *(float *)(param_2 + 0xa4);
  fVar1 = *(float *)(param_2 + 0xa8);
  local_14 = *(float *)(param_2 + 0xa0);
  iVar2 = *(int *)(*(int *)(param_2 + 4) + 4);
  uVar3 = *(uint *)(*(int *)(param_2 + 4) + 0x1a8);
  if (*(float *)(param_2 + 0xa0) <= *(float *)(param_2 + 0x40)) {
    if ((uVar3 & 0x20000) != 0) {
      FUN_beaf23d0(*(int *)(iVar2 + 0x4c));
    }
  }
  else {
    if ((uVar3 & 0x20000) != 0) {
      FUN_beaf23c0(*(int *)(iVar2 + 0x4c));
    }
    local_14 = *(float *)(param_2 + 0x40);
  }
  if (param_1 == 0) {
    local_8 = 1.0;
  }
  else {
    local_8 = *(float *)(param_1 + 0x40);
  }
  if ((local_14 <= *(float *)(param_2 + 0x3c)) || ((int)local_8 < 1)) {
    local_8 = 1.0;
  }
  else {
    local_8 = *(float *)(param_2 + 0x3c) /
              ((local_14 - *(float *)(param_2 + 0x3c)) * local_8 + *(float *)(param_2 + 0x3c));
  }
  if (ABS(local_14) == 0.0) {
    local_14 = 1.0;
    local_18 = 1.0;
    local_10 = 1.0;
    local_c = 1.0;
  }
  else if (((uint)local_18 < 0x80000001) && ((int)local_18 < 0x3fc90fdc)) {
    if (((param_1 == 0) || (*(int *)(param_1 + 0x5c) != 0)) || (*(int *)(param_1 + 0x60) != 0)) {
      local_1c = local_18 * 0.63661975;
    }
    if ((param_1 == 0) || (*(int *)(param_1 + 0x5c) != 0)) {
      local_14 = local_1c * 0.6 + 0.2;
      local_18 = local_1c * -0.19999999 + 1.0;
    }
    if ((param_1 == 0) || (*(int *)(param_1 + 0x60) != 0)) {
      local_10 = local_1c * 0.6 + 0.2;
      local_c = local_1c * -0.19999999 + 1.0;
    }
  }
  else if (((int)local_18 < 0x3fc90fdc) || (0x40490fdb < (int)local_18)) {
    if (((int)local_18 < 0x40490fdc) || (0x4096cbe4 < (int)local_18)) {
      if ((param_1 == 0) || ((*(int *)(param_1 + 0x5c) != 0 || (*(int *)(param_1 + 0x60) != 0)))) {
        local_1c = (local_18 - 4.712389) * 0.63661975;
      }
      if ((param_1 == 0) || (*(int *)(param_1 + 0x5c) != 0)) {
        local_14 = local_1c * -0.3 + 0.5;
        local_18 = local_1c * 0.5 + 0.5;
      }
      if ((param_1 == 0) || (*(int *)(param_1 + 0x60) != 0)) {
        local_10 = 0.2;
        local_c = local_1c * 0.8 + 0.2;
      }
    }
    else {
      if (((param_1 == 0) || (*(int *)(param_1 + 0x5c) != 0)) || (*(int *)(param_1 + 0x60) != 0)) {
        local_1c = (local_18 - 3.1415927) * 0.63661975;
      }
      if ((param_1 == 0) || (*(int *)(param_1 + 0x5c) != 0)) {
        local_14 = local_1c * -0.5 + 1.0;
        local_18 = local_1c * 0.3 + 0.2;
      }
      if ((param_1 == 0) || (*(int *)(param_1 + 0x60) != 0)) {
        local_c = 0.2;
        local_10 = local_1c * -0.8 + 1.0;
      }
    }
  }
  else {
    if (((param_1 == 0) || (*(int *)(param_1 + 0x5c) != 0)) || (*(int *)(param_1 + 0x60) != 0)) {
      local_1c = (local_18 - 1.5707964) * 0.63661975;
    }
    if ((param_1 == 0) || (*(int *)(param_1 + 0x5c) != 0)) {
      local_14 = local_1c * 0.19999999 + 0.8;
      local_18 = local_1c * -0.6 + 0.8;
    }
    if ((param_1 == 0) || (*(int *)(param_1 + 0x60) != 0)) {
      local_10 = local_1c * 0.19999999 + 0.8;
      local_c = local_1c * -0.6 + 0.8;
    }
  }
  if ((uint)fVar1 < 0x80000001) {
    if (0 < (int)fVar1) {
      if (((param_1 == 0) || (*(int *)(param_1 + 0x5c) != 0)) || (*(int *)(param_1 + 0x60) != 0)) {
        local_1c = fVar1 * 0.63661975;
      }
      if ((param_1 == 0) || (*(int *)(param_1 + 0x5c) != 0)) {
        local_14 = local_14 - (local_14 - 0.9) * local_1c;
        local_18 = local_18 - (local_18 - 0.9) * local_1c;
      }
      if ((param_1 == 0) || (*(int *)(param_1 + 0x60) != 0)) {
        local_10 = local_10 - (local_10 - 1.0) * local_1c;
        local_c = local_c - (local_c - 1.0) * local_1c;
      }
    }
  }
  else {
    if (((param_1 == 0) || (*(int *)(param_1 + 0x5c) != 0)) || (*(int *)(param_1 + 0x60) != 0)) {
      local_1c = fVar1 * 0.63661975;
    }
    if ((param_1 == 0) || (*(int *)(param_1 + 0x5c) != 0)) {
      local_14 = (local_14 - 0.6) * local_1c + local_14;
      local_18 = (local_18 - 0.6) * local_1c + local_18;
    }
    if ((param_1 == 0) || (*(int *)(param_1 + 0x60) != 0)) {
      local_10 = (local_10 - 0.5) * local_1c + local_10;
      local_c = (local_c - 0.5) * local_1c + local_c;
    }
  }
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x5c) == 0) {
      local_14 = 1.0;
      local_18 = 1.0;
    }
    if ((param_1 != 0) && (*(int *)(param_1 + 0x60) == 0)) {
      local_10 = 1.0;
      local_c = 1.0;
    }
  }
  iVar4 = *(int *)(iVar2 + 0x44);
  *(float *)(iVar4 + 0x28) = local_14 * local_8;
  iVar5 = *(int *)(iVar2 + 0x48);
  *(float *)(iVar4 + 0x1c) = local_8;
  *(float *)(iVar4 + 0x2c) = local_10;
  *(float *)(iVar5 + 0x28) = local_18 * local_8;
  *(float *)(iVar5 + 0x1c) = local_8;
  *(float *)(iVar5 + 0x2c) = local_c;
  if (param_3 != 0) {
    FUN_beb01a20(iVar2);
  }
  return;
}



/* ==== FUN_beb02320 @ beb02320 ==== 
 * signature: undefined __cdecl FUN_beb02320(int param_1, int param_2, undefined4 param_3, int param_4)
 * body: beb02320-beb0268d
 */

void __cdecl FUN_beb02320(int param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  DWORD DVar2;
  int iVar3;
  DWORD DVar4;
  LONG LVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  float local_1c;
  float local_14;
  int iStack_10;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar3 = 1;
  iVar6 = *(int *)(*(int *)(param_2 + 4) + 4);
  iVar7 = *(int *)(param_2 + 0x44);
  if (iVar7 == 0) {
    if (param_1 == 0) {
      iVar7 = 1;
    }
    if (iVar7 == 0) {
      iVar3 = FUN_beb08230(&local_c,(float *)(param_2 + 0xc),(float *)(param_1 + 0xc),
                           *(float *)(param_1 + 0x4c),*(float *)(param_1 + 0x50),
                           *(float *)(param_1 + 0x54));
      goto LAB_beb023a6;
    }
  }
  if (iVar7 == 1) {
    local_c = *(float *)(param_2 + 0xc);
    local_8 = *(undefined4 *)(param_2 + 0x10);
    local_4 = *(undefined4 *)(param_2 + 0x14);
  }
  else {
    local_c = 0.0;
    local_8 = 0;
    local_4 = 0;
  }
LAB_beb023a6:
  if (iVar3 != 0) {
    FUN_beb07830(param_2 + 0xa8,param_2 + 0xa4U,(float *)(param_2 + 0xa0),(float *)(param_2 + 0xa4U)
                 ,(float *)(param_2 + 0xa8),&local_c);
    if ((param_1 == 0) || (*(int *)(param_1 + 0x58) != 0)) {
      if (param_1 == 0) {
        local_1c = 1.0;
      }
      else {
        local_1c = *(float *)(param_1 + 0x3c);
      }
      FUN_beb082f0(&local_14,&local_c,local_1c);
      bVar1 = true;
      local_c = (float)FUN_beaf10e0(*(int **)(*(int *)(*(int *)(*(int *)(param_2 + 4) + 4) + 0x1c) +
                                             0x1e2));
      DVar4 = GetCurrentThreadId();
      while (bVar1) {
        iVar6 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
        while (iVar6 != 0) {
          Sleep(1);
          iVar6 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
        }
        LVar5 = InterlockedExchange(DAT_beb0ebc8,1);
        DVar2 = DVar4;
        if ((LVar5 == 0) || (DVar2 = DAT_beb0ebbc, DVar4 == DAT_beb0ebbc)) {
          DAT_beb0ebbc = DVar2;
          DAT_beb0ebcc = DAT_beb0ebcc + 1;
          bVar1 = false;
        }
        InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
        if (!bVar1) break;
        Sleep(1);
      }
      if (iStack_10 < 1) {
        local_14 = 0.0;
        lVar8 = __ftol();
        *(int *)(*(int *)((int)local_1c + 0x44) + 0x58) = (int)lVar8;
        *(undefined4 *)(*(int *)((int)local_1c + 0x48) + 0x58) = 0;
      }
      else {
        local_14 = 0.0;
        *(undefined4 *)(*(int *)((int)local_1c + 0x44) + 0x58) = 0;
        lVar8 = __ftol();
        *(int *)(*(int *)((int)local_1c + 0x48) + 0x58) = (int)lVar8;
      }
      GetCurrentThreadId();
      iVar6 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
      while (iVar6 != 0) {
        Sleep(1);
        iVar6 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
      }
      DAT_beb0ebcc = DAT_beb0ebcc + -1;
      if (DAT_beb0ebcc == 0) {
        DAT_beb0ebbc = 0;
        InterlockedExchange(DAT_beb0ebc8,0);
      }
      InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    }
    FUN_beb01b90(param_2,param_2,0);
    FUN_beb01dc0(param_2,param_2,param_4);
    return;
  }
  bVar1 = true;
  FUN_beb07830(param_2 + 0xa8,param_2 + 0xa4U,(float *)(param_2 + 0xa0),(float *)(param_2 + 0xa4U),
               (float *)(param_2 + 0xa8),(float *)(param_2 + 0xc));
  DVar4 = GetCurrentThreadId();
  while (bVar1) {
    iVar7 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar7 != 0) {
      Sleep(1);
      iVar7 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    LVar5 = InterlockedExchange(DAT_beb0ebc8,1);
    DVar2 = DVar4;
    if ((LVar5 == 0) || (DVar2 = DAT_beb0ebbc, DAT_beb0ebbc == DVar4)) {
      DAT_beb0ebbc = DVar2;
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar1 = false;
    }
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar1) break;
    Sleep(1);
  }
  *(undefined4 *)(*(int *)(iVar6 + 0x44) + 0x58) = 0;
  *(undefined4 *)(*(int *)(iVar6 + 0x48) + 0x58) = 0;
  GetCurrentThreadId();
  iVar6 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  while (iVar6 != 0) {
    Sleep(1);
    iVar6 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  }
  DAT_beb0ebcc = DAT_beb0ebcc + -1;
  if (DAT_beb0ebcc == 0) {
    DAT_beb0ebbc = 0;
    InterlockedExchange(DAT_beb0ebc8,0);
  }
  InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  return;
}



/* ==== FUN_beb02690 @ beb02690 ==== 
 * signature: undefined __cdecl FUN_beb02690(int param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: beb02690-beb02951
 */

void __cdecl FUN_beb02690(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  LONG LVar5;
  int iVar6;
  undefined1 auVar7 [10];
  longlong lVar8;
  float local_28;
  float fStack_24;
  double dStack_20;
  float fStack_18;
  float fStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  iVar2 = *(int *)(*(int *)(param_2 + 4) + 4);
  if (param_1 == 0) {
    local_28 = 1.0;
  }
  else {
    local_28 = *(float *)(param_1 + 0x44);
  }
  if ((((int)local_28 < 1) ||
      (((param_1 == 0 || (iVar4 = FUN_beb075d0((uint *)(param_1 + 0x18)), iVar4 != 0)) &&
       (iVar4 = FUN_beb075d0((uint *)(param_2 + 0x18)), iVar4 != 0)))) &&
     (iVar4 = FUN_beaf2370(*(int *)(iVar2 + 0x4c)), iVar4 == *(int *)(iVar2 + 0x14)))
  goto LAB_beb027f8;
  iVar4 = *(int *)(param_2 + 0x44);
  if (param_1 == 0) {
    if (iVar4 == 0) {
      iVar4 = 1;
      goto LAB_beb02710;
    }
LAB_beb02733:
    if (iVar4 == 1) {
      fStack_8 = 0.0;
      uStack_4 = 0;
      fStack_14 = 0.0;
      uStack_10 = 0;
      uStack_c = 0;
      FUN_beb08390(&local_28,(float *)(param_2 + 0xc),(float *)(param_2 + 0x18),&fStack_8,&fStack_14
                  );
    }
    else {
      local_28 = 0.0;
    }
  }
  else {
LAB_beb02710:
    if (iVar4 != 0) goto LAB_beb02733;
    FUN_beb08390(&local_28,(float *)(param_2 + 0xc),(float *)(param_2 + 0x18),
                 (float *)(param_1 + 0xc),(float *)(param_1 + 0x18));
  }
  if (param_1 != 0) {
    local_28 = *(float *)(param_1 + 0x3c) * local_28;
  }
  local_28 = local_28 * 1000.0 * fStack_24;
  fStack_24 = *(float *)(iVar2 + 0x14);
  dStack_20._0_4_ = 0;
  FUN_beb08430(&fStack_18,(float)(uint)fStack_24,local_28);
  lVar8 = __ftol();
  iVar4 = (int)lVar8;
  iVar6 = *(int *)(iVar2 + 0x14) - iVar4;
  if ((-2 < iVar6) && (iVar6 < 2)) {
    iVar4 = *(int *)(iVar2 + 0x14);
  }
  FUN_beaf2360(*(void **)(iVar2 + 0x4c),iVar4);
LAB_beb027f8:
  bVar3 = true;
  fStack_18 = (float)FUN_beaf2370(*(int *)(iVar2 + 0x4c));
  dStack_20._0_4_ = GetCurrentThreadId();
  while (bVar3) {
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar4 != 0) {
      Sleep(1);
      iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    LVar5 = InterlockedExchange(DAT_beb0ebc8,1);
    if (LVar5 == 0) {
      DAT_beb0ebbc = dStack_20._0_4_;
LAB_beb02871:
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar3 = false;
    }
    else if (DAT_beb0ebbc == dStack_20._0_4_) goto LAB_beb02871;
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar3) break;
    Sleep(1);
  }
  iVar4 = *(int *)(iVar2 + 0x44);
  *(float *)(iVar4 + 0x50) = fStack_18;
  dStack_20 = 8.0 / (double)*(int *)(iVar4 + 0x50);
  auVar7 = FUN_beb0b554(dStack_20);
  *(float *)(iVar4 + 0x40) = (float)(float10)auVar7;
  iVar4 = *(int *)(iVar2 + 0x44);
  iVar6 = *(int *)(iVar2 + 0x48);
  fVar1 = *(float *)(iVar4 + 0x40);
  *(float *)(iVar6 + 0x50) = fStack_18;
  *(float *)(iVar4 + 0x44) = 1.0 / fVar1;
  auVar7 = FUN_beb0b554(dStack_20);
  *(float *)(iVar6 + 0x40) = (float)(float10)auVar7;
  *(float *)(*(int *)(iVar2 + 0x48) + 0x44) = 1.0 / *(float *)(*(int *)(iVar2 + 0x48) + 0x40);
  GetCurrentThreadId();
  iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  while (iVar4 != 0) {
    Sleep(1);
    iVar4 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  }
  DAT_beb0ebcc = DAT_beb0ebcc + -1;
  if (DAT_beb0ebcc == 0) {
    DAT_beb0ebbc = 0;
    InterlockedExchange(DAT_beb0ebc8,0);
  }
  InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  if (param_5 != 0) {
    FUN_beb01a20(iVar2);
  }
  return;
}



/* ==== FUN_beb02960 @ beb02960 ==== 
 * signature: undefined __cdecl FUN_beb02960(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * body: beb02960-beb02a9c
 */

void __cdecl FUN_beb02960(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int unaff_EBP;
  int unaff_EDI;
  
  piVar1 = *(int **)(param_2 + 4);
  if (param_3 != 0) {
    uVar2 = FUN_beb01920(piVar1);
    if (uVar2 == 0) {
      if (param_3 != 0) {
        *(undefined4 *)(param_2 + 0xac) = 1;
      }
    }
    else {
      FUN_beb02320(param_1,param_2,(uint)(param_4 == 0),unaff_EBP);
      *(undefined4 *)(param_2 + 0xac) = 0;
    }
  }
  if (param_4 != 0) {
    uVar2 = FUN_beb01920(piVar1);
    if (uVar2 == 0) {
      if (param_4 != 0) {
        *(undefined4 *)(param_2 + 0xb0) = 1;
      }
    }
    else {
      if ((param_3 == 0) && ((param_5 != 0 || (param_6 != 0)))) {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
      FUN_beb02690(param_1,param_2,uVar3,unaff_EBP,unaff_EDI);
      *(undefined4 *)(param_2 + 0xb0) = 0;
    }
  }
  if (param_3 == 0) {
    if ((param_5 == 0) || (uVar2 = FUN_beb01920(piVar1), uVar2 == 0)) {
      if (param_5 != 0) {
        *(undefined4 *)(param_2 + 0xac) = 1;
      }
    }
    else {
      FUN_beb01dc0(param_1,param_2,(uint)(param_6 == 0));
    }
  }
  if (param_3 == 0) {
    if ((param_6 != 0) && (uVar2 = FUN_beb01920(piVar1), uVar2 != 0)) {
      FUN_beb01b90(param_1,param_2,1);
      return;
    }
    if (param_6 != 0) {
      *(undefined4 *)(param_2 + 0xac) = 1;
    }
  }
  return;
}



/* ==== FUN_beb02aa0 @ beb02aa0 ==== 
 * signature: undefined __cdecl FUN_beb02aa0(int param_1)
 * body: beb02aa0-beb02be2
 */

void __cdecl FUN_beb02aa0(int param_1)

{
  int iVar1;
  bool bVar2;
  DWORD DVar3;
  int iVar4;
  DWORD DVar5;
  int iVar6;
  LONG LVar7;
  
  iVar6 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(iVar6 + 4);
  iVar4 = FUN_beb016e0(param_1);
  if ((*(uint *)(iVar6 + 0x1a8) & 8) != 0) {
    bVar2 = true;
    FUN_beb02960(iVar4,param_1,*(int *)(param_1 + 0xac),*(int *)(param_1 + 0xb0),0,0);
    DVar5 = GetCurrentThreadId();
    while (bVar2) {
      iVar6 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
      while (iVar6 != 0) {
        Sleep(1);
        iVar6 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
      }
      LVar7 = InterlockedExchange(DAT_beb0ebc8,1);
      DVar3 = DVar5;
      if ((LVar7 == 0) || (DVar3 = DAT_beb0ebbc, DAT_beb0ebbc == DVar5)) {
        DAT_beb0ebbc = DVar3;
        DAT_beb0ebcc = DAT_beb0ebcc + 1;
        bVar2 = false;
      }
      InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
      if (!bVar2) break;
      Sleep(1);
    }
    iVar6 = *(int *)(iVar1 + 0x44);
    *(undefined4 *)(iVar6 + 0x34) = *(undefined4 *)(iVar6 + 0x30);
    *(undefined4 *)(iVar6 + 0x3c) = *(undefined4 *)(iVar6 + 0x38);
    iVar1 = *(int *)(iVar1 + 0x48);
    *(undefined4 *)(iVar6 + 0x54) = 1;
    *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(iVar1 + 0x30);
    *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(iVar1 + 0x38);
    GetCurrentThreadId();
    iVar6 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar6 != 0) {
      Sleep(1);
      iVar6 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    DAT_beb0ebcc = DAT_beb0ebcc + -1;
    if (DAT_beb0ebcc == 0) {
      DAT_beb0ebbc = 0;
      InterlockedExchange(DAT_beb0ebc8,0);
    }
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  }
  return;
}



/* ==== FUN_beb02bf0 @ beb02bf0 ==== 
 * signature: undefined __cdecl FUN_beb02bf0(int param_1)
 * body: beb02bf0-beb02c2d
 */

void __cdecl FUN_beb02bf0(int param_1)

{
  int iVar1;
  int unaff_ESI;
  undefined4 unaff_EDI;
  
  iVar1 = FUN_beb016e0(param_1 + 0xf4);
  if (iVar1 != 0) {
    FUN_beb02690(iVar1,param_1 + 0xf4,1,unaff_EDI,unaff_ESI);
    return;
  }
  FUN_beaf2360(*(void **)(*(int *)(param_1 + 4) + 0x4c),
               *(undefined4 *)(*(int *)(param_1 + 4) + 0x14));
  return;
}



/* ==== FUN_beb02c30 @ beb02c30 ==== 
 * signature: undefined __stdcall FUN_beb02c30(int param_1, char * param_2, int * param_3)
 * body: beb02c30-beb02c49
 */

void FUN_beb02c30(int param_1,char *param_2,int *param_3)

{
  FUN_beaf54a0(*(int **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_beb02c50 @ beb02c50 ==== 
 * signature: undefined4 __stdcall FUN_beb02c50(int param_1)
 * body: beb02c50-beb02c81
 */

undefined4 FUN_beb02c50(int param_1)

{
  if (param_1 == 0) {
    return 0x80070057;
  }
  FUN_beafaa20();
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  FUN_beafaa40();
  return *(undefined4 *)(param_1 + 0x48);
}



/* ==== FUN_beb02c90 @ beb02c90 ==== 
 * signature: int __stdcall FUN_beb02c90(int param_1)
 * body: beb02c90-beb02cce
 */

int FUN_beb02c90(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x48) != 0)) {
    FUN_beafaa20();
    iVar2 = *(int *)(param_1 + 0x48) + -1;
    iVar1 = **(int **)(param_1 + 4);
    *(int *)(param_1 + 0x48) = iVar2;
    (**(code **)(iVar1 + 8))(*(int **)(param_1 + 4));
    FUN_beafaa40();
    return iVar2;
  }
  return -0x7ff8ffa9;
}



/* ==== FUN_beb02cd0 @ beb02cd0 ==== 
 * signature: undefined4 __stdcall FUN_beb02cd0(int param_1, undefined4 * param_2)
 * body: beb02cd0-beb02d17
 */

undefined4 FUN_beb02cd0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x48) != 0)) {
    if (param_2 == (undefined4 *)0x0) {
      return 0x80070057;
    }
    FUN_beafaa20();
    puVar2 = (undefined4 *)(param_1 + 8);
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_2 = *puVar2;
      puVar2 = puVar2 + 1;
      param_2 = param_2 + 1;
    }
    FUN_beafaa40();
    return 0;
  }
  return 0x80070057;
}



/* ==== FUN_beb02d20 @ beb02d20 ==== 
 * signature: undefined4 __stdcall FUN_beb02d20(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: beb02d20-beb02d73
 */

undefined4 FUN_beb02d20(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    return 0x80070057;
  }
  if ((param_2 != (undefined4 *)0x0) && (param_3 != (undefined4 *)0x0)) {
    FUN_beafaa20();
    uVar1 = *(undefined4 *)(param_1 + 0x28);
    *param_2 = *(undefined4 *)(param_1 + 0x24);
    *param_3 = uVar1;
    FUN_beafaa40();
    return 0;
  }
  return 0x80070057;
}



/* ==== FUN_beb02d80 @ beb02d80 ==== 
 * signature: undefined4 __stdcall FUN_beb02d80(int param_1, undefined4 * param_2)
 * body: beb02d80-beb02dd0
 */

undefined4 FUN_beb02d80(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x48) != 0)) {
    if (param_2 == (undefined4 *)0x0) {
      return 0x80070057;
    }
    FUN_beafaa20();
    uVar1 = *(undefined4 *)(param_1 + 0x30);
    uVar2 = *(undefined4 *)(param_1 + 0x34);
    *param_2 = *(undefined4 *)(param_1 + 0x2c);
    param_2[1] = uVar1;
    param_2[2] = uVar2;
    FUN_beafaa40();
    return 0;
  }
  return 0x80070057;
}



/* ==== FUN_beb02de0 @ beb02de0 ==== 
 * signature: undefined4 __stdcall FUN_beb02de0(int param_1, undefined4 * param_2)
 * body: beb02de0-beb02e22
 */

undefined4 FUN_beb02de0(int param_1,undefined4 *param_2)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x48) != 0)) {
    if (param_2 == (undefined4 *)0x0) {
      return 0x80070057;
    }
    FUN_beafaa20();
    *param_2 = *(undefined4 *)(param_1 + 0x38);
    FUN_beafaa40();
    return 0;
  }
  return 0x80070057;
}



/* ==== FUN_beb02e30 @ beb02e30 ==== 
 * signature: undefined4 __stdcall FUN_beb02e30(int param_1, undefined4 * param_2)
 * body: beb02e30-beb02e80
 */

undefined4 FUN_beb02e30(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x48) != 0)) {
    if (param_2 == (undefined4 *)0x0) {
      return 0x80070057;
    }
    FUN_beafaa20();
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    uVar2 = *(undefined4 *)(param_1 + 0x14);
    *param_2 = *(undefined4 *)(param_1 + 0xc);
    param_2[1] = uVar1;
    param_2[2] = uVar2;
    FUN_beafaa40();
    return 0;
  }
  return 0x80070057;
}



/* ==== FUN_beb02e90 @ beb02e90 ==== 
 * signature: undefined4 __stdcall FUN_beb02e90(int param_1, undefined4 * param_2)
 * body: beb02e90-beb02ed2
 */

undefined4 FUN_beb02e90(int param_1,undefined4 *param_2)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x48) != 0)) {
    if (param_2 == (undefined4 *)0x0) {
      return 0x80070057;
    }
    FUN_beafaa20();
    *param_2 = *(undefined4 *)(param_1 + 0x40);
    FUN_beafaa40();
    return 0;
  }
  return 0x80070057;
}



/* ==== FUN_beb02ee0 @ beb02ee0 ==== 
 * signature: undefined4 __stdcall FUN_beb02ee0(int param_1, undefined4 * param_2)
 * body: beb02ee0-beb02f22
 */

undefined4 FUN_beb02ee0(int param_1,undefined4 *param_2)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x48) != 0)) {
    if (param_2 == (undefined4 *)0x0) {
      return 0x80070057;
    }
    FUN_beafaa20();
    *param_2 = *(undefined4 *)(param_1 + 0x3c);
    FUN_beafaa40();
    return 0;
  }
  return 0x80070057;
}



/* ==== FUN_beb02f30 @ beb02f30 ==== 
 * signature: undefined4 __stdcall FUN_beb02f30(int param_1, undefined4 * param_2)
 * body: beb02f30-beb02f72
 */

undefined4 FUN_beb02f30(int param_1,undefined4 *param_2)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x48) != 0)) {
    if (param_2 == (undefined4 *)0x0) {
      return 0x80070057;
    }
    FUN_beafaa20();
    *param_2 = *(undefined4 *)(param_1 + 0x44);
    FUN_beafaa40();
    return 0;
  }
  return 0x80070057;
}



/* ==== FUN_beb02f80 @ beb02f80 ==== 
 * signature: undefined4 __stdcall FUN_beb02f80(int param_1, undefined4 * param_2)
 * body: beb02f80-beb02fd0
 */

undefined4 FUN_beb02f80(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x48) != 0)) {
    if (param_2 == (undefined4 *)0x0) {
      return 0x80070057;
    }
    FUN_beafaa20();
    uVar1 = *(undefined4 *)(param_1 + 0x1c);
    uVar2 = *(undefined4 *)(param_1 + 0x20);
    *param_2 = *(undefined4 *)(param_1 + 0x18);
    param_2[1] = uVar1;
    param_2[2] = uVar2;
    FUN_beafaa40();
    return 0;
  }
  return 0x80070057;
}



/* ==== FUN_beb02fe0 @ beb02fe0 ==== 
 * signature: undefined4 __stdcall FUN_beb02fe0(int param_1, float param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: beb02fe0-beb0310c
 */

undefined4 FUN_beb02fe0(int param_1,float param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = 0;
  if ((param_1 == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    return 0x80070057;
  }
  if ((param_5 != 0) && (param_5 != 1)) {
    return 0x80070057;
  }
  local_c = param_2;
  local_8 = param_3;
  local_4 = param_4;
  iVar1 = FUN_beb07600((float *)(param_1 + 0xc),&local_c);
  if (iVar1 != 0) {
    return 0;
  }
  FUN_beafaa20();
  *(float *)(param_1 + 0x54) = local_c;
  *(undefined4 *)(param_1 + 0x58) = local_8;
  *(undefined4 *)(param_1 + 0x5c) = local_4;
  if (param_5 == 1) {
    *(undefined4 *)(param_1 + 0x90) = 1;
    *(undefined4 *)(param_1 + 0x94) = 1;
  }
  else {
    *(float *)(param_1 + 0xc) = local_c;
    *(undefined4 *)(param_1 + 0x10) = local_8;
    *(undefined4 *)(param_1 + 0x14) = local_4;
    iVar1 = FUN_beb016e0(param_1);
    if ((*(uint *)(*(int *)(param_1 + 4) + 0x1a8) & 4) == 0) {
      FUN_beb02960(iVar1,param_1,1,1,0,0);
    }
    else {
      uVar2 = FUN_beaf7f80();
    }
  }
  FUN_beafaa40();
  return uVar2;
}



/* ==== FUN_beb03110 @ beb03110 ==== 
 * signature: undefined4 __stdcall FUN_beb03110(int param_1, int * param_2, int param_3)
 * body: beb03110-beb03337
 */

undefined4 FUN_beb03110(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  float local_c;
  uint local_8;
  uint local_4;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    return 0x80070057;
  }
  if (param_2 == (int *)0x0) {
    return 0x80070057;
  }
  if (*param_2 != 0x40) {
    return 0x80070057;
  }
  if ((param_3 != 0) && (param_3 != 1)) {
    return 0x80070057;
  }
  local_c = (float)param_2[9];
  local_8 = param_2[10];
  local_4 = param_2[0xb];
  FUN_beb07680(&local_c);
  if (((ABS(local_c) == 0.0) && ((local_8 & 0x7fffffff) == 0)) && ((local_4 & 0x7fffffff) == 0)) {
    return 0x80070057;
  }
  if (((((0 < param_2[0xd]) && (0 < param_2[0xe])) &&
       (((uint)param_2[7] < 0x169 && ((uint)param_2[8] < 0x169)))) &&
      (((iVar2 = param_2[0xf], iVar2 == 0 || (iVar2 == 1)) || (iVar2 == 2)))) &&
     ((param_2[0xc] < 1 && ((uint)param_2[7] <= (uint)param_2[8])))) {
    FUN_beafaa20();
    piVar4 = param_2;
    piVar5 = (int *)(param_1 + 0x50);
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
    *(float *)(param_1 + 0x74) = local_c;
    *(uint *)(param_1 + 0x78) = local_8;
    *(uint *)(param_1 + 0x7c) = local_4;
    if (param_3 == 1) {
      *(undefined4 *)(param_1 + 0x90) = 1;
      *(undefined4 *)(param_1 + 0x94) = 1;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x44);
      piVar4 = (int *)(param_1 + 0x50);
      piVar5 = (int *)(param_1 + 8);
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar5 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar5 = piVar5 + 1;
      }
      iVar1 = FUN_beb016e0(param_1);
      iVar3 = *(int *)(param_1 + 4);
      if ((*(uint *)(iVar3 + 0x1a8) & 4) == 0) {
        if (param_2[0xf] == 2) {
          if (iVar2 != 2) {
            FUN_beaf2330(*(int *)(*(int *)(iVar3 + 4) + 0x4c));
          }
        }
        else if (iVar2 == 2) {
          FUN_beaf2320(*(int *)(*(int *)(iVar3 + 4) + 0x4c));
        }
        FUN_beb02960(iVar1,param_1,1,1,0,0);
      }
      else {
        FUN_beaf7f80();
      }
    }
    FUN_beafaa40();
    return 0;
  }
  return 0x80070057;
}



/* ==== FUN_beb03340 @ beb03340 ==== 
 * signature: undefined4 __stdcall FUN_beb03340(int param_1, uint param_2, uint param_3, int param_4)
 * body: beb03340-beb0344e
 */

undefined4 FUN_beb03340(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  if ((param_1 == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    return 0x80070057;
  }
  if ((param_4 != 0) && (param_4 != 1)) {
    return 0x80070057;
  }
  if ((param_2 <= param_3) && ((param_2 < 0x169 && (param_3 < 0x169)))) {
    FUN_beafaa20();
    *(uint *)(param_1 + 0x6c) = param_2;
    *(uint *)(param_1 + 0x70) = param_3;
    if (param_4 == 1) {
      *(undefined4 *)(param_1 + 0x9c) = 1;
    }
    else {
      *(uint *)(param_1 + 0x24) = param_2;
      *(uint *)(param_1 + 0x28) = param_3;
      iVar1 = FUN_beb016e0(param_1);
      if ((*(uint *)(*(int *)(param_1 + 4) + 0x1a8) & 4) == 0) {
        FUN_beb01b90(iVar1,param_1,1);
      }
      else {
        local_8 = FUN_beaf7f80();
      }
    }
    FUN_beafaa40();
    return local_8;
  }
  return 0x80070057;
}



/* ==== FUN_beb03450 @ beb03450 ==== 
 * signature: undefined4 __stdcall FUN_beb03450(int param_1, float param_2, uint param_3, uint param_4, int param_5)
 * body: beb03450-beb035a9
 */

undefined4 FUN_beb03450(int param_1,float param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  float local_c;
  uint local_8;
  uint local_4;
  
  uVar2 = 0;
  if ((param_1 == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    return 0x80070057;
  }
  if ((param_5 != 0) && (param_5 != 1)) {
    return 0x80070057;
  }
  local_c = param_2;
  local_8 = param_3;
  local_4 = param_4;
  FUN_beb07680(&local_c);
  if ((ABS(local_c) == 0.0) && (((local_8 & 0x7fffffff) == 0 && ((local_4 & 0x7fffffff) == 0)))) {
    return 0x80070057;
  }
  iVar1 = FUN_beb07600((float *)(param_1 + 0x2c),&local_c);
  if (iVar1 != 0) {
    return 0;
  }
  FUN_beafaa20();
  *(float *)(param_1 + 0x74) = local_c;
  *(uint *)(param_1 + 0x78) = local_8;
  *(uint *)(param_1 + 0x7c) = local_4;
  if (param_5 == 1) {
    *(undefined4 *)(param_1 + 0x9c) = 1;
  }
  else {
    *(float *)(param_1 + 0x2c) = local_c;
    *(uint *)(param_1 + 0x30) = local_8;
    *(uint *)(param_1 + 0x34) = local_4;
    iVar1 = FUN_beb016e0(param_1);
    if ((*(uint *)(*(int *)(param_1 + 4) + 0x1a8) & 4) == 0) {
      FUN_beb01b90(iVar1,param_1,1);
    }
    else {
      uVar2 = FUN_beaf7f80();
    }
  }
  FUN_beafaa40();
  return uVar2;
}



/* ==== FUN_beb035b0 @ beb035b0 ==== 
 * signature: undefined4 __stdcall FUN_beb035b0(int param_1, int param_2, int param_3)
 * body: beb035b0-beb0367a
 */

undefined4 FUN_beb035b0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((param_1 == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    return 0x80070057;
  }
  if (0 < param_2) {
    return 0x80070057;
  }
  if ((param_3 != 0) && (param_3 != 1)) {
    return 0x80070057;
  }
  FUN_beafaa20();
  *(int *)(param_1 + 0x80) = param_2;
  if (param_3 == 1) {
    *(undefined4 *)(param_1 + 0x9c) = 1;
  }
  else {
    *(int *)(param_1 + 0x38) = param_2;
    iVar1 = FUN_beb016e0(param_1);
    if ((*(uint *)(*(int *)(param_1 + 4) + 0x1a8) & 4) == 0) {
      FUN_beb01b90(iVar1,param_1,1);
    }
    else {
      uVar2 = FUN_beaf7f80();
    }
  }
  FUN_beafaa40();
  return uVar2;
}



/* ==== FUN_beb03680 @ beb03680 ==== 
 * signature: undefined4 __stdcall FUN_beb03680(int param_1, int param_2, int param_3)
 * body: beb03680-beb03746
 */

undefined4 FUN_beb03680(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((param_1 == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    return 0x80070057;
  }
  if ((param_3 != 0) && (param_3 != 1)) {
    return 0x80070057;
  }
  if (param_2 < 1) {
    return 0x80070057;
  }
  FUN_beafaa20();
  *(int *)(param_1 + 0x88) = param_2;
  if (param_3 == 1) {
    *(undefined4 *)(param_1 + 0x98) = 1;
  }
  else {
    *(int *)(param_1 + 0x40) = param_2;
    iVar1 = FUN_beb016e0(param_1);
    if ((*(uint *)(*(int *)(param_1 + 4) + 0x1a8) & 4) == 0) {
      FUN_beb01dc0(iVar1,param_1,1);
    }
    else {
      uVar2 = FUN_beaf7f80();
    }
  }
  FUN_beafaa40();
  return uVar2;
}



/* ==== FUN_beb03750 @ beb03750 ==== 
 * signature: undefined4 __stdcall FUN_beb03750(int param_1, int param_2, int param_3)
 * body: beb03750-beb03816
 */

undefined4 FUN_beb03750(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((param_1 == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    return 0x80070057;
  }
  if ((param_3 != 0) && (param_3 != 1)) {
    return 0x80070057;
  }
  if (param_2 < 1) {
    return 0x80070057;
  }
  FUN_beafaa20();
  *(int *)(param_1 + 0x84) = param_2;
  if (param_3 == 1) {
    *(undefined4 *)(param_1 + 0x98) = 1;
  }
  else {
    *(int *)(param_1 + 0x3c) = param_2;
    iVar1 = FUN_beb016e0(param_1);
    if ((*(uint *)(*(int *)(param_1 + 4) + 0x1a8) & 4) == 0) {
      FUN_beb01dc0(iVar1,param_1,1);
    }
    else {
      uVar2 = FUN_beaf7f80();
    }
  }
  FUN_beafaa40();
  return uVar2;
}



/* ==== FUN_beb03820 @ beb03820 ==== 
 * signature: undefined4 __stdcall FUN_beb03820(int param_1, int param_2, int param_3)
 * body: beb03820-beb0394a
 */

undefined4 FUN_beb03820(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if ((param_1 == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    return 0x80070057;
  }
  if (((param_2 != 0) && (param_2 != 1)) && (param_2 != 2)) {
    return 0x80070057;
  }
  if ((param_3 != 0) && (param_3 != 1)) {
    return 0x80070057;
  }
  FUN_beafaa20();
  iVar1 = *(int *)(param_1 + 0x8c);
  *(int *)(param_1 + 0x8c) = param_2;
  if (param_3 == 1) {
    *(undefined4 *)(param_1 + 0x90) = 1;
    *(undefined4 *)(param_1 + 0x94) = 1;
  }
  else {
    *(int *)(param_1 + 0x44) = param_2;
    iVar3 = FUN_beb016e0(param_1);
    iVar2 = *(int *)(param_1 + 4);
    if ((*(uint *)(iVar2 + 0x1a8) & 4) == 0) {
      if (param_2 == 2) {
        if (iVar1 != 2) {
          FUN_beaf2330(*(int *)(*(int *)(iVar2 + 4) + 0x4c));
        }
      }
      else if (iVar1 == 2) {
        FUN_beaf2320(*(int *)(*(int *)(iVar2 + 4) + 0x4c));
      }
      FUN_beb02960(iVar3,param_1,1,1,0,0);
    }
    else {
      uVar4 = FUN_beaf7f80();
    }
  }
  FUN_beafaa40();
  return uVar4;
}



/* ==== FUN_beb03950 @ beb03950 ==== 
 * signature: undefined4 __stdcall FUN_beb03950(int param_1, float param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: beb03950-beb03a75
 */

undefined4 FUN_beb03950(int param_1,float param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = 0;
  if ((param_1 == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    return 0x80070057;
  }
  if ((param_5 != 0) && (param_5 != 1)) {
    return 0x80070057;
  }
  local_c = param_2;
  local_8 = param_3;
  local_4 = param_4;
  iVar1 = FUN_beb07600((float *)(param_1 + 0x18),&local_c);
  if (iVar1 != 0) {
    return 0;
  }
  FUN_beafaa20();
  *(float *)(param_1 + 0x60) = local_c;
  *(undefined4 *)(param_1 + 100) = local_8;
  *(undefined4 *)(param_1 + 0x68) = local_4;
  if (param_5 == 1) {
    *(undefined4 *)(param_1 + 0x94) = 1;
  }
  else {
    *(float *)(param_1 + 0x18) = local_c;
    *(undefined4 *)(param_1 + 0x1c) = local_8;
    *(undefined4 *)(param_1 + 0x20) = local_4;
    iVar1 = FUN_beb016e0(param_1);
    if ((*(uint *)(*(int *)(param_1 + 4) + 0x1a8) & 4) == 0) {
      FUN_beb02960(iVar1,param_1,0,1,0,0);
    }
    else {
      uVar2 = FUN_beaf7f80();
    }
  }
  FUN_beafaa40();
  return uVar2;
}



/* ==== FUN_beb03a80 @ beb03a80 ==== 
 * signature: undefined __stdcall FUN_beb03a80(undefined4 * param_1)
 * body: beb03a80-beb03b18
 */

void FUN_beb03a80(undefined4 *param_1)

{
  param_1[1] = FUN_beb02c50;
  param_1[2] = FUN_beb02c90;
  param_1[3] = FUN_beb02cd0;
  param_1[4] = FUN_beb02d20;
  param_1[5] = FUN_beb02d80;
  param_1[6] = FUN_beb02de0;
  param_1[7] = FUN_beb02e90;
  param_1[8] = FUN_beb02ee0;
  param_1[9] = FUN_beb02f30;
  param_1[10] = FUN_beb02e30;
  param_1[0xb] = FUN_beb02f80;
  param_1[0xc] = FUN_beb03110;
  param_1[0xd] = FUN_beb03340;
  param_1[0xe] = FUN_beb03450;
  param_1[0xf] = FUN_beb035b0;
  param_1[0x10] = FUN_beb03680;
  param_1[0x11] = FUN_beb03750;
  param_1[0x12] = FUN_beb03820;
  param_1[0x13] = FUN_beb02fe0;
  param_1[0x14] = FUN_beb03950;
  *param_1 = FUN_beb02c30;
  return;
}



/* ==== FUN_beb03b20 @ beb03b20 ==== 
 * signature: undefined __cdecl FUN_beb03b20(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: beb03b20-beb03c3d
 */

void __cdecl FUN_beb03b20(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *unaff_EBP;
  int iVar7;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_10 = 0;
  local_4 = 0;
  local_8 = 0;
  local_c = 0;
  iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x28) + 0x14);
  while (iVar3 = iVar2, iVar3 != 0) {
    uVar1 = *(uint *)(iVar3 + 0x1a8);
    iVar2 = *(int *)(iVar3 + 0x1c);
    if ((((uVar1 & 1) == 0) && ((uVar1 & 0x10) != 0)) && ((uVar1 & 4) == 0)) {
      if (param_2 != 0) {
        FUN_beb01960(iVar3 + 0xf4,&local_10,&local_4,&local_8,&local_c,unaff_EBP);
      }
      if (((local_c == 0) || (local_10 != 0)) || (iVar4 = 1, param_3 != 0)) {
        iVar4 = 0;
      }
      if (((param_5 == 0) && (local_8 == 0)) || ((local_10 != 0 || (iVar7 = 1, param_3 != 0)))) {
        iVar7 = 0;
      }
      if ((param_4 != 0) || (iVar6 = 0, local_4 != 0)) {
        iVar6 = 1;
      }
      if ((param_3 != 0) || (iVar5 = 0, local_10 != 0)) {
        iVar5 = 1;
      }
      FUN_beb02960(param_1,iVar3 + 0xf4,iVar5,iVar6,iVar7,iVar4);
    }
  }
  return;
}



/* ==== FUN_beb03c40 @ beb03c40 ==== 
 * signature: undefined __cdecl FUN_beb03c40(int param_1, undefined4 param_2, int param_3, int param_4, int param_5)
 * body: beb03c40-beb03dcf
 */

void __cdecl FUN_beb03c40(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(*(int *)(iVar1 + 0x28) + 0x14);
  if ((*(int *)(iVar1 + 0x18) != 0) && ((*(uint *)(*(int *)(iVar1 + 4) + 0x20) & 0x2000) != 0)) {
    FUN_beaf7f80();
  }
  while (iVar1 = iVar2, iVar1 != 0) {
    uVar3 = *(uint *)(iVar1 + 0x1a8);
    iVar2 = *(int *)(iVar1 + 0x1c);
    if (((((uVar3 & 1) == 0) && ((uVar3 & 0x10) != 0)) && ((uVar3 & 4) != 0)) &&
       (((*(int *)(iVar1 + 0x184) != 0 || (*(int *)(iVar1 + 0x188) != 0)) ||
        ((*(int *)(iVar1 + 0x18c) != 0 || (*(int *)(iVar1 + 400) != 0)))))) {
      puVar5 = (undefined4 *)(iVar1 + 0x144);
      puVar6 = (undefined4 *)(iVar1 + 0xfc);
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      FUN_beaf7f80();
      *(undefined4 *)(iVar1 + 0x184) = 0;
      *(undefined4 *)(iVar1 + 0x188) = 0;
      *(undefined4 *)(iVar1 + 0x18c) = 0;
      *(undefined4 *)(iVar1 + 400) = 0;
    }
  }
  if ((((param_3 != 0) || (param_4 != 0)) || (param_5 != 0)) &&
     ((*(int *)(*(int *)(param_1 + 4) + 0x18) != 0 &&
      ((*(uint *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x20) & 0x2000) != 0)))) {
    FUN_beaf7f80();
  }
  if ((*(int *)(*(int *)(param_1 + 4) + 0x18) != 0) &&
     ((*(uint *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x20) & 0x2000) != 0)) {
    FUN_beaf7f80();
  }
  return;
}



/* ==== FUN_beb03dd0 @ beb03dd0 ==== 
 * signature: int __cdecl FUN_beb03dd0(int param_1)
 * body: beb03dd0-beb03f79
 */

int __cdecl FUN_beb03dd0(int param_1)

{
  uint *puVar1;
  int iVar2;
  UINT UVar3;
  int iVar4;
  
  iVar4 = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x40) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
  *(undefined4 *)(param_1 + 8) = 0x40;
  UVar3 = GetProfileIntA(s_dsound_beb0d560,s_EnableDelay_beb0d568,1);
  *(UINT *)(param_1 + 0x58) = UVar3;
  UVar3 = GetProfileIntA(s_dsound_beb0d560,s_EnableGain_beb0d554,1);
  *(UINT *)(param_1 + 0x5c) = UVar3;
  UVar3 = GetProfileIntA(s_dsound_beb0d560,s_EnableShadow_beb0d544,1);
  *(UINT *)(param_1 + 0x60) = UVar3;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 100) = 0x40;
  *(undefined4 *)(param_1 + 0x98) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x9c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xa0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x18);
  if (iVar2 != 0) {
    iVar4 = FUN_beaf8010(iVar2,&DAT_beb0c710);
    if (-1 < iVar4) {
      iVar4 = FUN_beaf7f80();
      if (-1 < iVar4) {
        iVar4 = FUN_beaf7f80();
        if (-1 < iVar4) {
          puVar1 = (uint *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x20);
          *puVar1 = *puVar1 | 0x2000;
        }
      }
    }
  }
  FUN_beb03b20(param_1,0,1,1,0);
  FUN_beb03c40(param_1,0,1,1,0);
  return iVar4;
}



/* ==== FUN_beb03f80 @ beb03f80 ==== 
 * signature: undefined4 __stdcall FUN_beb03f80(int param_1, char * param_2, int * param_3)
 * body: beb03f80-beb04049
 */

undefined4 FUN_beb03f80(int param_1,char *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 uVar5;
  
  if (param_1 == 0) {
    return 0x80070057;
  }
  if (param_2 == (char *)0x0) {
    return 0x80070057;
  }
  uVar5 = param_3 == (int *)0x0;
  if ((bool)uVar5) {
    return 0x80070057;
  }
  FUN_beafaa20();
  iVar2 = 0x10;
  *param_3 = 0;
  pcVar3 = param_2;
  pcVar4 = &DAT_beb0c280;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    uVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while ((bool)uVar5);
  if (!(bool)uVar5) {
    iVar2 = 0x10;
    pcVar3 = param_2;
    pcVar4 = "";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      uVar5 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while ((bool)uVar5);
    if (!(bool)uVar5) {
      iVar2 = 0x10;
      pcVar3 = &DAT_beb0c270;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        uVar5 = *param_2 == *pcVar3;
        param_2 = param_2 + 1;
        pcVar3 = pcVar3 + 1;
      } while ((bool)uVar5);
      if ((bool)uVar5) {
        piVar1 = *(int **)(param_1 + 4);
        iVar2 = *piVar1;
        *param_3 = (int)piVar1;
        (**(code **)(iVar2 + 4))(piVar1);
        FUN_beafaa40();
        return 0;
      }
      FUN_beafaa40();
      return 0x80004002;
    }
  }
  piVar1 = *(int **)(param_1 + 4);
  *param_3 = param_1;
  (**(code **)(*piVar1 + 4))(piVar1);
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  FUN_beafaa40();
  return 0;
}



/* ==== FUN_beb04050 @ beb04050 ==== 
 * signature: undefined4 __stdcall FUN_beb04050(int param_1)
 * body: beb04050-beb04081
 */

undefined4 FUN_beb04050(int param_1)

{
  if (param_1 == 0) {
    return 0x80070057;
  }
  FUN_beafaa20();
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  FUN_beafaa40();
  return *(undefined4 *)(param_1 + 0x48);
}



/* ==== FUN_beb04090 @ beb04090 ==== 
 * signature: int __stdcall FUN_beb04090(int param_1)
 * body: beb04090-beb040ce
 */

int FUN_beb04090(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x48) != 0)) {
    FUN_beafaa20();
    iVar2 = *(int *)(param_1 + 0x48) + -1;
    iVar1 = **(int **)(param_1 + 4);
    *(int *)(param_1 + 0x48) = iVar2;
    (**(code **)(iVar1 + 8))(*(int **)(param_1 + 4));
    FUN_beafaa40();
    return iVar2;
  }
  return -0x7ff8ffa9;
}



/* ==== FUN_beb040d0 @ beb040d0 ==== 
 * signature: undefined4 __stdcall FUN_beb040d0(int param_1, undefined4 * param_2)
 * body: beb040d0-beb04117
 */

undefined4 FUN_beb040d0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x48) != 0)) {
    if (param_2 == (undefined4 *)0x0) {
      return 0x80070057;
    }
    FUN_beafaa20();
    puVar2 = (undefined4 *)(param_1 + 8);
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_2 = *puVar2;
      puVar2 = puVar2 + 1;
      param_2 = param_2 + 1;
    }
    FUN_beafaa40();
    return 0;
  }
  return 0x80070057;
}



/* ==== FUN_beb04120 @ beb04120 ==== 
 * signature: undefined4 __stdcall FUN_beb04120(int param_1, undefined4 * param_2)
 * body: beb04120-beb04162
 */

undefined4 FUN_beb04120(int param_1,undefined4 *param_2)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x48) != 0)) {
    if (param_2 == (undefined4 *)0x0) {
      return 0x80070057;
    }
    FUN_beafaa20();
    *param_2 = *(undefined4 *)(param_1 + 0x3c);
    FUN_beafaa40();
    return 0;
  }
  return 0x80070057;
}



/* ==== FUN_beb04170 @ beb04170 ==== 
 * signature: undefined4 __stdcall FUN_beb04170(int param_1, undefined4 * param_2)
 * body: beb04170-beb041b2
 */

undefined4 FUN_beb04170(int param_1,undefined4 *param_2)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x48) != 0)) {
    if (param_2 == (undefined4 *)0x0) {
      return 0x80070057;
    }
    FUN_beafaa20();
    *param_2 = *(undefined4 *)(param_1 + 0x44);
    FUN_beafaa40();
    return 0;
  }
  return 0x80070057;
}



/* ==== FUN_beb041c0 @ beb041c0 ==== 
 * signature: undefined4 __stdcall FUN_beb041c0(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: beb041c0-beb04231
 */

undefined4 FUN_beb041c0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    return 0x80070057;
  }
  if ((param_2 != (undefined4 *)0x0) && (param_3 != (undefined4 *)0x0)) {
    FUN_beafaa20();
    uVar1 = *(undefined4 *)(param_1 + 0x28);
    *param_2 = *(undefined4 *)(param_1 + 0x24);
    uVar2 = *(undefined4 *)(param_1 + 0x30);
    uVar3 = *(undefined4 *)(param_1 + 0x2c);
    param_2[1] = uVar1;
    *param_3 = uVar2;
    uVar1 = *(undefined4 *)(param_1 + 0x38);
    param_2[2] = uVar3;
    param_3[1] = *(undefined4 *)(param_1 + 0x34);
    param_3[2] = uVar1;
    FUN_beafaa40();
    return 0;
  }
  return 0x80070057;
}



/* ==== FUN_beb04240 @ beb04240 ==== 
 * signature: undefined4 __stdcall FUN_beb04240(int param_1, undefined4 * param_2)
 * body: beb04240-beb04290
 */

undefined4 FUN_beb04240(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x48) != 0)) {
    if (param_2 == (undefined4 *)0x0) {
      return 0x80070057;
    }
    FUN_beafaa20();
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    uVar2 = *(undefined4 *)(param_1 + 0x14);
    *param_2 = *(undefined4 *)(param_1 + 0xc);
    param_2[1] = uVar1;
    param_2[2] = uVar2;
    FUN_beafaa40();
    return 0;
  }
  return 0x80070057;
}



/* ==== FUN_beb042a0 @ beb042a0 ==== 
 * signature: undefined4 __stdcall FUN_beb042a0(int param_1, undefined4 * param_2)
 * body: beb042a0-beb042e2
 */

undefined4 FUN_beb042a0(int param_1,undefined4 *param_2)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x48) != 0)) {
    if (param_2 == (undefined4 *)0x0) {
      return 0x80070057;
    }
    FUN_beafaa20();
    *param_2 = *(undefined4 *)(param_1 + 0x40);
    FUN_beafaa40();
    return 0;
  }
  return 0x80070057;
}



/* ==== FUN_beb042f0 @ beb042f0 ==== 
 * signature: undefined4 __stdcall FUN_beb042f0(int param_1, undefined4 * param_2)
 * body: beb042f0-beb04340
 */

undefined4 FUN_beb042f0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x48) != 0)) {
    if (param_2 == (undefined4 *)0x0) {
      return 0x80070057;
    }
    FUN_beafaa20();
    uVar1 = *(undefined4 *)(param_1 + 0x1c);
    uVar2 = *(undefined4 *)(param_1 + 0x20);
    *param_2 = *(undefined4 *)(param_1 + 0x18);
    param_2[1] = uVar1;
    param_2[2] = uVar2;
    FUN_beafaa40();
    return 0;
  }
  return 0x80070057;
}



/* ==== FUN_beb04350 @ beb04350 ==== 
 * signature: undefined4 __stdcall FUN_beb04350(int param_1, float param_2, undefined4 param_3, undefined4 param_4, float param_5, undefined4 param_6, undefined4 param_7, int param_8)
 * body: beb04350-beb04596
 */

undefined4
FUN_beb04350(int param_1,float param_2,undefined4 param_3,undefined4 param_4,float param_5,
            undefined4 param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  undefined4 uVar2;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = 0;
  if ((param_1 == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    return 0x80070057;
  }
  if ((param_8 != 0) && (param_8 != 1)) {
    return 0x80070057;
  }
  local_3c = param_2;
  local_38 = param_3;
  local_34 = param_4;
  local_24 = param_5;
  local_20 = param_6;
  local_1c = param_7;
  local_30 = param_5;
  local_2c = param_6;
  local_28 = param_7;
  iVar1 = FUN_beb07790(&local_3c,&local_30);
  if (iVar1 == 0) {
    return 0x80070057;
  }
  FUN_beb08060(&local_48,&local_44,&local_40,&local_3c,&local_30);
  if (((*(float *)(param_1 + 0x4c) == local_48) && (*(float *)(param_1 + 0x50) == local_44)) &&
     (*(float *)(param_1 + 0x54) == local_40)) {
    return 0;
  }
  FUN_beafaa20();
  *(float *)(param_1 + 0xa4) = local_48;
  *(float *)(param_1 + 0xa8) = local_44;
  *(float *)(param_1 + 0xac) = local_40;
  *(float *)(param_1 + 0x80) = local_3c;
  *(undefined4 *)(param_1 + 0x84) = local_38;
  *(undefined4 *)(param_1 + 0x88) = local_34;
  *(float *)(param_1 + 0x8c) = local_30;
  *(undefined4 *)(param_1 + 0x90) = local_2c;
  *(undefined4 *)(param_1 + 0x94) = local_28;
  if (param_8 == 1) {
    *(undefined4 *)(param_1 + 0xb0) = 1;
  }
  else {
    if ((*(int *)(*(int *)(param_1 + 4) + 0x18) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x20) & 0x2000) != 0)) {
      local_18 = local_3c;
      local_14 = local_38;
      local_10 = local_34;
      local_c = local_24;
      local_8 = local_20;
      local_4 = local_1c;
      uVar2 = FUN_beaf7f80();
    }
    *(float *)(param_1 + 0x4c) = local_48;
    *(float *)(param_1 + 0x50) = local_44;
    *(float *)(param_1 + 0x54) = local_40;
    *(float *)(param_1 + 0x24) = local_3c;
    *(undefined4 *)(param_1 + 0x28) = local_38;
    *(undefined4 *)(param_1 + 0x2c) = local_34;
    *(float *)(param_1 + 0x30) = local_30;
    *(undefined4 *)(param_1 + 0x34) = local_2c;
    *(undefined4 *)(param_1 + 0x38) = local_28;
    FUN_beb03b20(param_1,0,1,0,0);
  }
  FUN_beafaa40();
  return uVar2;
}



/* ==== FUN_beb045a0 @ beb045a0 ==== 
 * signature: undefined4 __stdcall FUN_beb045a0(int param_1, int * param_2, int param_3)
 * body: beb045a0-beb04791
 */

undefined4 FUN_beb045a0(int param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 local_1c;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    return 0x80070057;
  }
  if (param_2 == (int *)0x0) {
    return 0x80070057;
  }
  if (*param_2 != 0x40) {
    return 0x80070057;
  }
  if ((param_3 != 0) && (param_3 != 1)) {
    return 0x80070057;
  }
  if (((0 < param_2[0xd]) &&
      ((((uint)param_2[0xf] < 0x80000001 && (param_2[0xf] < 0x41200001)) &&
       ((uint)param_2[0xe] < 0x80000001)))) && (param_2[0xe] < 0x41200001)) {
    iVar7 = FUN_beb04350(param_1,(float)param_2[7],param_2[8],param_2[9],(float)param_2[10],
                         param_2[0xb],param_2[0xc],param_3);
    if (iVar7 != 0) {
      return 0x80070057;
    }
    FUN_beafaa20();
    uVar1 = *(undefined4 *)(param_1 + 0x8c);
    uVar2 = *(undefined4 *)(param_1 + 0x90);
    uVar3 = *(undefined4 *)(param_1 + 0x94);
    uVar4 = *(undefined4 *)(param_1 + 0x80);
    uVar5 = *(undefined4 *)(param_1 + 0x84);
    uVar6 = *(undefined4 *)(param_1 + 0x88);
    piVar9 = (int *)(param_1 + 100);
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar9 = *param_2;
      param_2 = param_2 + 1;
      piVar9 = piVar9 + 1;
    }
    *(undefined4 *)(param_1 + 0x8c) = uVar1;
    *(undefined4 *)(param_1 + 0x90) = uVar2;
    *(undefined4 *)(param_1 + 0x94) = uVar3;
    *(undefined4 *)(param_1 + 0x80) = uVar4;
    *(undefined4 *)(param_1 + 0x84) = uVar5;
    *(undefined4 *)(param_1 + 0x88) = uVar6;
    local_1c = 0;
    if (param_3 == 1) {
      *(undefined4 *)(param_1 + 0xb0) = 1;
      *(undefined4 *)(param_1 + 0xb4) = 1;
    }
    else {
      puVar8 = (undefined4 *)(param_1 + 100);
      puVar10 = (undefined4 *)(param_1 + 8);
      for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar10 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar10 = puVar10 + 1;
      }
      if ((*(int *)(*(int *)(param_1 + 4) + 0x18) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x20) & 0x2000) != 0)) {
        local_1c = FUN_beaf7f80();
      }
      FUN_beb03b20(param_1,0,1,1,0);
    }
    FUN_beafaa40();
    return local_1c;
  }
  return 0x80070057;
}



/* ==== FUN_beb047a0 @ beb047a0 ==== 
 * signature: undefined4 __stdcall FUN_beb047a0(int param_1, int param_2, int param_3)
 * body: beb047a0-beb04863
 */

undefined4 FUN_beb047a0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    return 0x80070057;
  }
  if ((param_3 != 0) && (param_3 != 1)) {
    return 0x80070057;
  }
  if (param_2 < 1) {
    return 0x80070057;
  }
  FUN_beafaa20();
  *(int *)(param_1 + 0x98) = param_2;
  if (param_3 == 1) {
    *(undefined4 *)(param_1 + 0xb4) = 1;
  }
  else {
    *(int *)(param_1 + 0x3c) = param_2;
    if ((*(int *)(*(int *)(param_1 + 4) + 0x18) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x20) & 0x2000) != 0)) {
      uVar1 = FUN_beaf7f80();
    }
    FUN_beb03b20(param_1,0,0,1,0);
  }
  FUN_beafaa40();
  return uVar1;
}



/* ==== FUN_beb04870 @ beb04870 ==== 
 * signature: undefined4 __stdcall FUN_beb04870(int param_1, uint param_2, int param_3)
 * body: beb04870-beb0493d
 */

undefined4 FUN_beb04870(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    return 0x80070057;
  }
  if ((param_3 != 0) && (param_3 != 1)) {
    return 0x80070057;
  }
  if ((param_2 < 0x80000001) && ((int)param_2 < 0x41200001)) {
    FUN_beafaa20();
    *(uint *)(param_1 + 0xa0) = param_2;
    if (param_3 == 1) {
      *(undefined4 *)(param_1 + 0xb4) = 1;
    }
    else {
      *(uint *)(param_1 + 0x44) = param_2;
      if ((*(int *)(*(int *)(param_1 + 4) + 0x18) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x20) & 0x2000) != 0)) {
        uVar1 = FUN_beaf7f80();
      }
      FUN_beb03b20(param_1,0,0,1,0);
    }
    FUN_beafaa40();
    return uVar1;
  }
  return 0x80070057;
}



/* ==== FUN_beb04940 @ beb04940 ==== 
 * signature: undefined4 __stdcall FUN_beb04940(int param_1, float param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: beb04940-beb04a60
 */

undefined4 FUN_beb04940(int param_1,float param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = 0;
  if ((param_1 == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    return 0x80070057;
  }
  if ((param_5 != 0) && (param_5 != 1)) {
    return 0x80070057;
  }
  local_c = param_2;
  local_8 = param_3;
  local_4 = param_4;
  iVar1 = FUN_beb07600((float *)(param_1 + 0xc),&local_c);
  if (iVar1 != 0) {
    return 0;
  }
  FUN_beafaa20();
  *(float *)(param_1 + 0x68) = local_c;
  *(undefined4 *)(param_1 + 0x6c) = local_8;
  *(undefined4 *)(param_1 + 0x70) = local_4;
  if (param_5 == 1) {
    *(undefined4 *)(param_1 + 0xb0) = 1;
    *(undefined4 *)(param_1 + 0xb4) = 1;
  }
  else {
    *(float *)(param_1 + 0xc) = local_c;
    *(undefined4 *)(param_1 + 0x10) = local_8;
    *(undefined4 *)(param_1 + 0x14) = local_4;
    if ((*(int *)(*(int *)(param_1 + 4) + 0x18) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x20) & 0x2000) != 0)) {
      uVar2 = FUN_beaf7f80();
    }
    FUN_beb03b20(param_1,0,1,1,0);
  }
  FUN_beafaa40();
  return uVar2;
}



/* ==== FUN_beb04a70 @ beb04a70 ==== 
 * signature: undefined4 __stdcall FUN_beb04a70(int param_1, uint param_2, int param_3)
 * body: beb04a70-beb04b3d
 */

undefined4 FUN_beb04a70(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    return 0x80070057;
  }
  if ((param_3 != 0) && (param_3 != 1)) {
    return 0x80070057;
  }
  if ((param_2 < 0x80000001) && ((int)param_2 < 0x41200001)) {
    FUN_beafaa20();
    *(uint *)(param_1 + 0x9c) = param_2;
    if (param_3 == 1) {
      *(undefined4 *)(param_1 + 0xb8) = 1;
    }
    else {
      *(uint *)(param_1 + 0x40) = param_2;
      if ((*(int *)(*(int *)(param_1 + 4) + 0x18) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x20) & 0x2000) != 0)) {
        uVar1 = FUN_beaf7f80();
      }
      FUN_beb03b20(param_1,0,0,0,1);
    }
    FUN_beafaa40();
    return uVar1;
  }
  return 0x80070057;
}



/* ==== FUN_beb04b40 @ beb04b40 ==== 
 * signature: undefined4 __stdcall FUN_beb04b40(int param_1, float param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: beb04b40-beb04c59
 */

undefined4 FUN_beb04b40(int param_1,float param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = 0;
  if ((param_1 == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    return 0x80070057;
  }
  if ((param_5 != 0) && (param_5 != 1)) {
    return 0x80070057;
  }
  local_c = param_2;
  local_8 = param_3;
  local_4 = param_4;
  iVar1 = FUN_beb07600((float *)(param_1 + 0x18),&local_c);
  if (iVar1 != 0) {
    return 0;
  }
  FUN_beafaa20();
  *(float *)(param_1 + 0x74) = local_c;
  *(undefined4 *)(param_1 + 0x78) = local_8;
  *(undefined4 *)(param_1 + 0x7c) = local_4;
  if (param_5 == 1) {
    *(undefined4 *)(param_1 + 0xb4) = 1;
  }
  else {
    *(float *)(param_1 + 0x18) = local_c;
    *(undefined4 *)(param_1 + 0x1c) = local_8;
    *(undefined4 *)(param_1 + 0x20) = local_4;
    if ((*(int *)(*(int *)(param_1 + 4) + 0x18) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x20) & 0x2000) != 0)) {
      uVar2 = FUN_beaf7f80();
    }
    FUN_beb03b20(param_1,0,0,1,0);
  }
  FUN_beafaa40();
  return uVar2;
}



/* ==== FUN_beb04c60 @ beb04c60 ==== 
 * signature: undefined4 __stdcall FUN_beb04c60(int param_1)
 * body: beb04c60-beb04d49
 */

undefined4 FUN_beb04c60(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x48) != 0)) {
    FUN_beafaa20();
    puVar2 = (undefined4 *)(param_1 + 100);
    puVar3 = (undefined4 *)(param_1 + 8);
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0xac);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0xa4);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0xa8);
    if ((*(int *)(param_1 + 0xb8) == 0) || (iVar1 = 1, *(int *)(param_1 + 0xb0) != 0)) {
      iVar1 = 0;
    }
    FUN_beb03c40(param_1,1,*(int *)(param_1 + 0xb0),*(int *)(param_1 + 0xb4),iVar1);
    if ((*(int *)(param_1 + 0xb8) == 0) || (iVar1 = 1, *(int *)(param_1 + 0xb0) != 0)) {
      iVar1 = 0;
    }
    FUN_beb03b20(param_1,1,*(int *)(param_1 + 0xb0),*(int *)(param_1 + 0xb4),iVar1);
    *(undefined4 *)(param_1 + 0xb0) = 0;
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(undefined4 *)(param_1 + 0xb8) = 0;
    FUN_beafaa40();
    return 0;
  }
  return 0x80070057;
}



/* ==== FUN_beb04d50 @ beb04d50 ==== 
 * signature: undefined __stdcall FUN_beb04d50(undefined4 * param_1)
 * body: beb04d50-beb04dd3
 */

void FUN_beb04d50(undefined4 *param_1)

{
  param_1[1] = FUN_beb04050;
  param_1[2] = FUN_beb04090;
  param_1[3] = FUN_beb040d0;
  param_1[4] = FUN_beb04120;
  param_1[5] = FUN_beb04170;
  param_1[6] = FUN_beb041c0;
  param_1[7] = FUN_beb04240;
  param_1[8] = FUN_beb042a0;
  param_1[9] = FUN_beb042f0;
  param_1[10] = FUN_beb045a0;
  param_1[0xb] = FUN_beb047a0;
  param_1[0xc] = FUN_beb04870;
  param_1[0xd] = FUN_beb04350;
  param_1[0xe] = FUN_beb04940;
  param_1[0xf] = FUN_beb04a70;
  param_1[0x10] = FUN_beb04b40;
  param_1[0x11] = FUN_beb04c60;
  *param_1 = FUN_beb03f80;
  return;
}



/* ==== FUN_beb04de0 @ beb04de0 ==== 
 * signature: undefined __stdcall FUN_beb04de0(void)
 * body: beb04de0-beb04e0a
 */

void FUN_beb04de0(void)

{
  undefined4 local_170 [92];
  
  if (DAT_beb0d60c != 0) {
    local_170[0] = 3;
    FUN_beb04e10(local_170);
  }
  return;
}



/* ==== FUN_beb04e10 @ beb04e10 ==== 
 * signature: undefined4 __cdecl FUN_beb04e10(undefined4 * param_1)
 * body: beb04e10-beb04fa0
 */

undefined4 __cdecl FUN_beb04e10(undefined4 *param_1)

{
  HANDLE hEvent;
  HANDLE hHandle;
  HANDLE hFileMappingObject;
  undefined4 *lpBaseAddress;
  HANDLE hHandle_00;
  BOOL BVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  hEvent = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,s___DDHelpEvent___beb0d5ac);
  if (hEvent == (HANDLE)0x0) {
    return 0;
  }
  hHandle = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,s___DDHelpAckEvent___beb0d598);
  if (hHandle == (HANDLE)0x0) {
    CloseHandle(hEvent);
    return 0;
  }
  hFileMappingObject =
       CreateFileMappingA((HANDLE)0xffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,0x170,
                          s___DDHelpShared___beb0d584);
  if (hFileMappingObject == (HANDLE)0x0) {
    CloseHandle(hEvent);
    CloseHandle(hHandle);
    return 0;
  }
  lpBaseAddress = MapViewOfFile(hFileMappingObject,0xf001f,0,0,0);
  if (lpBaseAddress == (undefined4 *)0x0) {
    CloseHandle(hFileMappingObject);
    CloseHandle(hEvent);
    CloseHandle(hHandle);
    return 0;
  }
  hHandle_00 = OpenMutexA(0x100000,0,s___DDHelpMutex___beb0d574);
  if (hHandle_00 == (HANDLE)0x0) {
    UnmapViewOfFile(lpBaseAddress);
    CloseHandle(hFileMappingObject);
    CloseHandle(hEvent);
    CloseHandle(hHandle);
    return 0;
  }
  WaitForSingleObject(hHandle_00,0xffffffff);
  puVar4 = param_1;
  puVar5 = lpBaseAddress;
  for (iVar2 = 0x5c; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  uVar3 = 0;
  lpBaseAddress[1] = DAT_beb0ebc0;
  BVar1 = SetEvent(hEvent);
  if (BVar1 != 0) {
    WaitForSingleObject(hHandle,0xffffffff);
    puVar4 = lpBaseAddress;
    for (iVar2 = 0x5c; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_1 = *puVar4;
      puVar4 = puVar4 + 1;
      param_1 = param_1 + 1;
    }
    uVar3 = 1;
  }
  ReleaseMutex(hHandle_00);
  CloseHandle(hHandle_00);
  CloseHandle(hEvent);
  CloseHandle(hHandle);
  UnmapViewOfFile(lpBaseAddress);
  CloseHandle(hFileMappingObject);
  return uVar3;
}



/* ==== FUN_beb04fb0 @ beb04fb0 ==== 
 * signature: undefined4 __stdcall FUN_beb04fb0(void)
 * body: beb04fb0-beb04fe2
 */

undefined4 FUN_beb04fb0(void)

{
  HANDLE hHandle;
  
  hHandle = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,s___DDHelpStartupEvent___beb0d5bc);
  if (hHandle == (HANDLE)0x0) {
    return 0;
  }
  WaitForSingleObject(hHandle,0xffffffff);
  CloseHandle(hHandle);
  return 1;
}



/* ==== FUN_beb04ff0 @ beb04ff0 ==== 
 * signature: undefined4 __cdecl FUN_beb04ff0(LPCSTR param_1, char * param_2, undefined4 param_3)
 * body: beb04ff0-beb05078
 */

undefined4 __cdecl FUN_beb04ff0(LPCSTR param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 local_170 [5];
  undefined4 local_15c;
  CHAR local_158 [260];
  char local_54 [80];
  undefined4 local_4;
  
  uVar2 = 0;
  if (param_1 != (LPCSTR)0x0) {
    local_170[0] = 5;
    lstrcpyA(local_158,param_1);
    if (param_2 == (char *)0x0) {
      local_54[0] = '\0';
    }
    else {
      uVar3 = 0xffffffff;
      do {
        pcVar5 = param_2;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar5 = param_2 + 1;
        cVar1 = *param_2;
        param_2 = pcVar5;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar5 = pcVar5 + -uVar3;
      pcVar6 = local_54;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar6 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      }
      local_15c = param_3;
    }
    FUN_beb04e10(local_170);
    uVar2 = local_4;
  }
  return uVar2;
}



/* ==== FUN_beb05080 @ beb05080 ==== 
 * signature: undefined __cdecl FUN_beb05080(int param_1, undefined4 param_2)
 * body: beb05080-beb050bc
 */

void __cdecl FUN_beb05080(int param_1,undefined4 param_2)

{
  undefined4 local_170 [2];
  int local_168;
  undefined4 local_160;
  
  if (DAT_beb0d60c != param_1) {
    local_168 = param_1;
    local_160 = param_2;
    local_170[0] = 1;
    FUN_beb04e10(local_170);
  }
  return;
}



/* ==== FUN_beb050c0 @ beb050c0 ==== 
 * signature: undefined4 __cdecl FUN_beb050c0(DWORD * param_1)
 * body: beb050c0-beb0519f
 */

undefined4 __cdecl FUN_beb050c0(DWORD *param_1)

{
  HANDLE hHandle;
  BOOL BVar1;
  _PROCESS_INFORMATION local_1c4;
  _STARTUPINFOA local_1b4;
  undefined4 local_170 [2];
  DWORD local_168;
  
  if (DAT_beb0d60c != 0) {
    *param_1 = DAT_beb0d60c;
    return 0;
  }
  hHandle = OpenEventA(0x100000,0,s___DDHelpStartupEvent___beb0d5bc);
  if (hHandle == (HANDLE)0x0) {
    local_1b4.lpReserved = (LPSTR)0x0;
    local_1b4.lpDesktop = (LPSTR)0x0;
    local_1b4.cbReserved2 = 0;
    local_1b4.lpTitle = (LPSTR)0x0;
    local_1b4.dwFlags = 0;
    local_1b4.lpReserved2 = (LPBYTE)0x0;
    local_1b4.cb = 0x44;
    BVar1 = CreateProcessA((LPCSTR)0x0,s_ddhelp_exe_beb0d5d4,(LPSECURITY_ATTRIBUTES)0x0,
                           (LPSECURITY_ATTRIBUTES)0x0,0,0x20,(LPVOID)0x0,(LPCSTR)0x0,&local_1b4,
                           &local_1c4);
    local_168 = local_1c4.dwProcessId;
    if (BVar1 == 0) {
      return 0;
    }
  }
  else {
    WaitForSingleObject(hHandle,0xffffffff);
    CloseHandle(hHandle);
    local_170[0] = 4;
    FUN_beb04e10(local_170);
  }
  DAT_beb0d60c = local_168;
  *param_1 = local_168;
  return 1;
}



/* ==== FUN_beb051a0 @ beb051a0 ==== 
 * signature: undefined4 __cdecl FUN_beb051a0(int param_1, undefined4 param_2, int param_3)
 * body: beb051a0-beb05203
 */

undefined4 __cdecl FUN_beb051a0(int param_1,undefined4 param_2,int param_3)

{
  undefined4 local_170 [87];
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 local_4;
  
  if ((param_1 != 0) && (param_3 != 0)) {
    local_c = param_1;
    local_10 = param_3;
    local_14 = param_2;
    local_170[0] = 9;
    FUN_beb04e10(local_170);
    return local_4;
  }
  return 1;
}



/* ==== FUN_beb05210 @ beb05210 ==== 
 * signature: undefined4 __cdecl FUN_beb05210(int param_1)
 * body: beb05210-beb05253
 */

undefined4 __cdecl FUN_beb05210(int param_1)

{
  undefined4 local_170 [87];
  int local_14;
  undefined4 local_4;
  
  if (param_1 != 0) {
    local_170[0] = 10;
    local_14 = param_1;
    FUN_beb04e10(local_170);
    return local_4;
  }
  return 1;
}



/* ==== FUN_beb05260 @ beb05260 ==== 
 * signature: undefined4 __cdecl FUN_beb05260(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: beb05260-beb052b7
 */

undefined4 __cdecl
FUN_beb05260(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_170 [87];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = param_1;
  local_14 = param_2;
  local_10 = param_3;
  local_170[0] = 0x10;
  local_8 = param_4;
  FUN_beb04e10(local_170);
  return local_4;
}



/* ==== FUN_beb052c0 @ beb052c0 ==== 
 * signature: undefined4 __cdecl FUN_beb052c0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: beb052c0-beb05317
 */

undefined4 __cdecl
FUN_beb052c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_170 [87];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = param_1;
  local_14 = param_2;
  local_10 = param_3;
  local_170[0] = 0x12;
  local_8 = param_4;
  FUN_beb04e10(local_170);
  return local_4;
}



/* ==== FUN_beb05320 @ beb05320 ==== 
 * signature: undefined4 __cdecl FUN_beb05320(int * param_1, int param_2)
 * body: beb05320-beb053e0
 */

undefined4 __cdecl FUN_beb05320(int *param_1,int param_2)

{
  int iVar1;
  
  if ((param_1[1] != 0) && (param_2 <= param_1[1])) {
    return 1;
  }
  if ((LPVOID)*param_1 != (LPVOID)0x0) {
    FUN_beb08f40((LPVOID)*param_1);
  }
  param_1[1] = 1;
  for (iVar1 = param_2 + -1; 0 < iVar1; iVar1 = iVar1 >> 1) {
    param_1[1] = param_1[1] * 2;
  }
  if (param_1[1] < 0x40) {
    param_1[1] = 0x40;
  }
  iVar1 = FUN_beb08f20(param_1[1] << 2);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    iVar1 = ((int)(param_1[1] + (param_1[1] >> 0x1f & 0x7fU)) >> 7) + 1;
    param_1[4] = iVar1;
    iVar1 = FUN_beb08f20(iVar1 * 8);
    param_1[3] = iVar1;
    if (iVar1 != 0) {
      return 1;
    }
    FUN_beb08f40((LPVOID)*param_1);
    param_1[4] = 0;
    param_1[1] = 0;
    return 0;
  }
  param_1[1] = 0;
  return 0;
}



/* ==== FUN_beb053f0 @ beb053f0 ==== 
 * signature: undefined __cdecl FUN_beb053f0(undefined4 * param_1)
 * body: beb053f0-beb05422
 */

void __cdecl FUN_beb053f0(undefined4 *param_1)

{
  if ((LPVOID)*param_1 != (LPVOID)0x0) {
    FUN_beb08f40((LPVOID)*param_1);
  }
  if ((LPVOID)param_1[3] != (LPVOID)0x0) {
    FUN_beb08f40((LPVOID)param_1[3]);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}



/* ==== FUN_beb05430 @ beb05430 ==== 
 * signature: undefined __cdecl FUN_beb05430(undefined4 * param_1)
 * body: beb05430-beb0548b
 */

void __cdecl FUN_beb05430(undefined4 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*param_1;
    for (uVar2 = param_1[1] & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
  }
  puVar4 = (undefined4 *)param_1[3];
  if (puVar4 != (undefined4 *)0x0) {
    puVar5 = puVar4;
    for (iVar3 = (param_1[4] & 0x1fffffff) << 1; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  uVar1 = param_1[0xf];
  iVar3 = param_1[4];
  *puVar4 = param_1[0xd];
  puVar4[1] = uVar1;
  param_1[2] = 0;
  if (1 < iVar3) {
    param_1[5] = 1;
  }
  param_1[6] = 0;
  return;
}



/* ==== FUN_beb05490 @ beb05490 ==== 
 * signature: undefined __cdecl FUN_beb05490(int param_1, int param_2)
 * body: beb05490-beb054af
 */

void __cdecl FUN_beb05490(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_2 + *(int *)(param_1 + 0x18);
  uVar2 = (int)uVar1 >> 0x1f;
  *(uint *)(param_1 + 0x18) = uVar1;
  *(uint *)(param_1 + 0x18) = ((uVar1 ^ uVar2) - uVar2 & 0x7f ^ uVar2) - uVar2;
  return;
}



/* ==== FUN_beb054b0 @ beb054b0 ==== 
 * signature: undefined __cdecl FUN_beb054b0(int param_1, int param_2)
 * body: beb054b0-beb05510
 */

void __cdecl FUN_beb054b0(int param_1,int param_2)

{
  int iVar1;
  
  if (0 < param_2) {
    if ((param_2 <= *(int *)(param_1 + 4)) && ((param_2 - *(int *)(param_1 + 0x18) & 0x7fU) == 0)) {
      iVar1 = *(int *)(param_1 + 0x18) - param_2;
      *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) - param_2 & *(int *)(param_1 + 4) - 1U;
      iVar1 = *(int *)(param_1 + 0x14) + -1 + ((int)(iVar1 + (iVar1 >> 0x1f & 0x7fU)) >> 7);
      if (iVar1 < 0) {
        iVar1 = iVar1 + *(int *)(param_1 + 0x10);
      }
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar1 * 8);
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar1 * 8 + 4);
    }
  }
  return;
}



/* ==== FUN_beb05520 @ beb05520 ==== 
 * signature: undefined __cdecl FUN_beb05520(int param_1, int param_2)
 * body: beb05520-beb05826
 */

void __cdecl FUN_beb05520(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  undefined1 auVar3 [10];
  float10 fVar4;
  
  fVar1 = *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x34);
  fVar2 = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x3c);
  if (((ABS(fVar1) != 0.0) && ((uint)fVar1 < 0xb8d1b717)) && ((int)fVar1 < 0x38d1b717)) {
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x30);
  }
  if (((ABS(fVar2) != 0.0) && ((uint)fVar2 < 0xb8d1b717)) && ((int)fVar2 < 0x38d1b717)) {
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x38);
  }
  if (*(float *)(param_1 + 0x30) <= *(float *)(param_1 + 0x34)) {
    if (*(float *)(param_1 + 0x34) <= *(float *)(param_1 + 0x30)) {
      *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
    }
    else {
      if ((*(uint *)(param_1 + 0x30) & 0x7fffffff) == 0) {
        fVar1 = 999999.0;
      }
      else {
        fVar1 = *(float *)(param_1 + 0x34) / *(float *)(param_1 + 0x30);
      }
      auVar3 = FUN_beb0b554(((double)param_2 / (double)*(int *)(param_1 + 0x50)) * 8.0);
      if ((float10)auVar3 <= (float10)fVar1) {
        *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x44);
      }
      else {
        fVar4 = FUN_beb0b598((double)*(int *)(param_1 + 0x50) / (double)param_2,(double)fVar1);
        auVar3 = FUN_beb0b554((double)(fVar4 / (float10)*(int *)(param_1 + 0x50)));
        *(float *)(param_1 + 0x48) = (float)((float10)1.0 / (float10)auVar3);
      }
    }
  }
  else {
    if ((*(uint *)(param_1 + 0x34) & 0x7fffffff) == 0) {
      *(undefined4 *)(param_1 + 0x34) = 0x38d1b717;
    }
    fVar1 = *(float *)(param_1 + 0x30) / *(float *)(param_1 + 0x34);
    auVar3 = FUN_beb0b554(((double)param_2 / (double)*(int *)(param_1 + 0x50)) * 8.0);
    if ((float10)auVar3 <= (float10)fVar1) {
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x40);
    }
    else {
      fVar4 = FUN_beb0b598((double)*(int *)(param_1 + 0x50) / (double)param_2,(double)fVar1);
      auVar3 = FUN_beb0b554((double)(fVar4 / (float10)*(int *)(param_1 + 0x50)));
      *(float *)(param_1 + 0x48) = (float)(float10)auVar3;
    }
  }
  if (*(float *)(param_1 + 0x3c) < *(float *)(param_1 + 0x38)) {
    if ((*(uint *)(param_1 + 0x3c) & 0x7fffffff) == 0) {
      *(undefined4 *)(param_1 + 0x3c) = 0x38d1b717;
    }
    fVar1 = *(float *)(param_1 + 0x38) / *(float *)(param_1 + 0x3c);
    auVar3 = FUN_beb0b554(((double)param_2 / (double)*(int *)(param_1 + 0x50)) * 8.0);
    if ((float10)fVar1 < (float10)auVar3) {
      fVar4 = FUN_beb0b598((double)*(int *)(param_1 + 0x50) / (double)param_2,(double)fVar1);
      auVar3 = FUN_beb0b554((double)(fVar4 / (float10)*(int *)(param_1 + 0x50)));
      *(float *)(param_1 + 0x4c) = (float)(float10)auVar3;
      return;
    }
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x40);
    return;
  }
  if (*(float *)(param_1 + 0x3c) <= *(float *)(param_1 + 0x38)) {
    *(undefined4 *)(param_1 + 0x4c) = 0x3f800000;
    return;
  }
  if ((*(uint *)(param_1 + 0x38) & 0x7fffffff) == 0) {
    fVar1 = 999999.0;
  }
  else {
    fVar1 = *(float *)(param_1 + 0x3c) / *(float *)(param_1 + 0x38);
  }
  auVar3 = FUN_beb0b554(((double)param_2 / (double)*(int *)(param_1 + 0x50)) * 8.0);
  if ((float10)fVar1 < (float10)auVar3) {
    fVar4 = FUN_beb0b598((double)*(int *)(param_1 + 0x50) / (double)param_2,(double)fVar1);
    auVar3 = FUN_beb0b554((double)(fVar4 / (float10)*(int *)(param_1 + 0x50)));
    *(float *)(param_1 + 0x4c) = (float)((float10)1.0 / (float10)auVar3);
    return;
  }
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x44);
  return;
}



/* ==== FUN_beb05830 @ beb05830 ==== 
 * signature: int __stdcall FUN_beb05830(void)
 * body: beb05830-beb05883
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_beb05830(void)

{
  BOOL BVar1;
  int local_8 [2];
  
  local_8[1] = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x17,&stack0x00000004,8,local_8,4,
                          (LPDWORD)(local_8 + 1),(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0;
  }
  if (local_8[0] != 0) {
    _DAT_beb0d5e0 = _DAT_beb0d5e0 + 1;
  }
  return local_8[0];
}



/* ==== FUN_beb05890 @ beb05890 ==== 
 * signature: int __stdcall FUN_beb05890(void)
 * body: beb05890-beb058e3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_beb05890(void)

{
  BOOL BVar1;
  int local_8 [2];
  
  local_8[1] = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x18,&stack0x00000004,0xc,local_8,4,
                          (LPDWORD)(local_8 + 1),(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0;
  }
  if (local_8[0] != 0) {
    _DAT_beb0d5e4 = _DAT_beb0d5e4 + 1;
  }
  return local_8[0];
}



/* ==== FUN_beb058f0 @ beb058f0 ==== 
 * signature: undefined4 __stdcall FUN_beb058f0(void)
 * body: beb058f0-beb05935
 */

undefined4 FUN_beb058f0(void)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x19,&stack0x00000004,8,&local_4,4,
                          &local_8,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0;
  }
  return local_4;
}



/* ==== FUN_beb05940 @ beb05940 ==== 
 * signature: int __stdcall FUN_beb05940(void)
 * body: beb05940-beb05993
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_beb05940(void)

{
  BOOL BVar1;
  int local_8 [2];
  
  local_8[1] = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x1a,&stack0x00000004,8,local_8,4,
                          (LPDWORD)(local_8 + 1),(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0;
  }
  if (local_8[0] != 0) {
    _DAT_beb0d5e4 = _DAT_beb0d5e4 + -1;
  }
  return local_8[0];
}



/* ==== FUN_beb059a0 @ beb059a0 ==== 
 * signature: int __stdcall FUN_beb059a0(void)
 * body: beb059a0-beb059f3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_beb059a0(void)

{
  BOOL BVar1;
  int local_8 [2];
  
  local_8[1] = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x1b,&stack0x00000004,8,local_8,4,
                          (LPDWORD)(local_8 + 1),(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0;
  }
  if (local_8[0] != 0) {
    _DAT_beb0d5e0 = _DAT_beb0d5e0 + -1;
  }
  return local_8[0];
}



/* ==== FUN_beb05a00 @ beb05a00 ==== 
 * signature: undefined4 __stdcall FUN_beb05a00(void)
 * body: beb05a00-beb05a45
 */

undefined4 FUN_beb05a00(void)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x15,&stack0x00000004,8,&local_4,4,
                          &local_8,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0;
  }
  return local_4;
}



/* ==== FUN_beb05a50 @ beb05a50 ==== 
 * signature: undefined4 __stdcall FUN_beb05a50(void)
 * body: beb05a50-beb05a95
 */

undefined4 FUN_beb05a50(void)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x16,&stack0x00000004,4,&local_4,4,
                          &local_8,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0;
  }
  return local_4;
}



/* ==== FUN_beb05aa0 @ beb05aa0 ==== 
 * signature: undefined4 __stdcall FUN_beb05aa0(void)
 * body: beb05aa0-beb05b00
 */

undefined4 FUN_beb05aa0(void)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  if (*(int *)(DAT_beb0d000 + 0x30) == 0) {
    return 0x88780078;
  }
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),3,&stack0x00000004,0xc,&local_4,4,
                          &local_8,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0x80004005;
  }
  return local_4;
}



/* ==== FUN_beb05b10 @ beb05b10 ==== 
 * signature: undefined4 __stdcall FUN_beb05b10(void)
 * body: beb05b10-beb05b70
 */

undefined4 FUN_beb05b10(void)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  if (*(int *)(DAT_beb0d000 + 0x30) == 0) {
    return 0x88780078;
  }
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),4,&stack0x00000004,8,&local_4,4,&local_8,
                          (LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0x80004005;
  }
  return local_4;
}



/* ==== FUN_beb05b80 @ beb05b80 ==== 
 * signature: undefined4 __stdcall FUN_beb05b80(void)
 * body: beb05b80-beb05bc8
 */

undefined4 FUN_beb05b80(void)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),6,&stack0x00000004,8,&local_4,4,&local_8,
                          (LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0x80004005;
  }
  return local_4;
}



/* ==== FUN_beb05bd0 @ beb05bd0 ==== 
 * signature: undefined4 __stdcall FUN_beb05bd0(void)
 * body: beb05bd0-beb05c18
 */

undefined4 FUN_beb05bd0(void)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),7,&stack0x00000004,4,&local_4,4,&local_8,
                          (LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0x80004005;
  }
  return local_4;
}



/* ==== FUN_beb05c20 @ beb05c20 ==== 
 * signature: undefined4 __stdcall FUN_beb05c20(void)
 * body: beb05c20-beb05c68
 */

undefined4 FUN_beb05c20(void)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),8,&stack0x00000004,8,&local_4,4,&local_8,
                          (LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0x80004005;
  }
  return local_4;
}



/* ==== FUN_beb05c70 @ beb05c70 ==== 
 * signature: uint __cdecl FUN_beb05c70(uint arg0, uchar * arg1, uint arg2, uint arg3, uint * arg4, uint * arg5, uint * arg6)
 * body: beb05c70-beb05cb8
 * note: Native ABI from original argument pushes/RET and documented output references: auxiliary-output-abis/evidence.json: DeviceIoControl code 9 with 28-byte incoming argument block, 4-byte returned status, three output pointers
 */

/* Native ABI from original argument pushes/RET and documented output references:
   auxiliary-output-abis/evidence.json: DeviceIoControl code 9 with 28-byte incoming argument block,
   4-byte returned status, three output pointers */

uint __cdecl
FUN_beb05c70(uint arg0,uchar *arg1,uint arg2,uint arg3,uint *arg4,uint *arg5,uint *arg6)

{
  BOOL BVar1;
  DWORD local_8;
  uint local_4;
  
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),9,&arg0,0x1c,&local_4,4,&local_8,
                          (LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0x80004005;
  }
  return local_4;
}



/* ==== FUN_beb05cc0 @ beb05cc0 ==== 
 * signature: undefined4 __stdcall FUN_beb05cc0(void)
 * body: beb05cc0-beb05d08
 */

undefined4 FUN_beb05cc0(void)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),10,&stack0x00000004,0xc,&local_4,4,
                          &local_8,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0x80004005;
  }
  return local_4;
}



/* ==== FUN_beb05d10 @ beb05d10 ==== 
 * signature: undefined4 __stdcall FUN_beb05d10(void)
 * body: beb05d10-beb05d58
 */

undefined4 FUN_beb05d10(void)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0xb,&stack0x00000004,4,&local_4,4,
                          &local_8,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0x80004005;
  }
  return local_4;
}



/* ==== FUN_beb05d60 @ beb05d60 ==== 
 * signature: undefined4 __stdcall FUN_beb05d60(void)
 * body: beb05d60-beb05da8
 */

undefined4 FUN_beb05d60(void)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0xc,&stack0x00000004,0x20,&local_4,4,
                          &local_8,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0x80004005;
  }
  return local_4;
}



/* ==== FUN_beb05db0 @ beb05db0 ==== 
 * signature: undefined4 __stdcall FUN_beb05db0(void)
 * body: beb05db0-beb05df8
 */

undefined4 FUN_beb05db0(void)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0xd,&stack0x00000004,0x14,&local_4,4,
                          &local_8,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0x80004005;
  }
  return local_4;
}



/* ==== FUN_beb05e00 @ beb05e00 ==== 
 * signature: undefined4 __stdcall FUN_beb05e00(void)
 * body: beb05e00-beb05e48
 */

undefined4 FUN_beb05e00(void)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0xe,&stack0x00000004,8,&local_4,4,
                          &local_8,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0x80004005;
  }
  return local_4;
}



/* ==== FUN_beb05e50 @ beb05e50 ==== 
 * signature: undefined4 __stdcall FUN_beb05e50(void)
 * body: beb05e50-beb05e98
 */

undefined4 FUN_beb05e50(void)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0xf,&stack0x00000004,8,&local_4,4,
                          &local_8,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0x80004005;
  }
  return local_4;
}



/* ==== FUN_beb05ea0 @ beb05ea0 ==== 
 * signature: undefined4 __stdcall FUN_beb05ea0(void)
 * body: beb05ea0-beb05ee8
 */

undefined4 FUN_beb05ea0(void)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x10,&stack0x00000004,8,&local_4,4,
                          &local_8,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0x80004005;
  }
  return local_4;
}



/* ==== FUN_beb05ef0 @ beb05ef0 ==== 
 * signature: undefined4 __stdcall FUN_beb05ef0(void)
 * body: beb05ef0-beb05f38
 */

undefined4 FUN_beb05ef0(void)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x11,&stack0x00000004,8,&local_4,4,
                          &local_8,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0x80004005;
  }
  return local_4;
}



/* ==== FUN_beb05f40 @ beb05f40 ==== 
 * signature: undefined4 __stdcall FUN_beb05f40(void)
 * body: beb05f40-beb05f88
 */

undefined4 FUN_beb05f40(void)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x12,&stack0x00000004,0xc,&local_4,4,
                          &local_8,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0x80004005;
  }
  return local_4;
}



/* ==== FUN_beb05f90 @ beb05f90 ==== 
 * signature: undefined4 __stdcall FUN_beb05f90(void)
 * body: beb05f90-beb05fd8
 */

undefined4 FUN_beb05f90(void)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x13,&stack0x00000004,0x10,&local_4,4,
                          &local_8,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0x80004005;
  }
  return local_4;
}



/* ==== FUN_beb05fe0 @ beb05fe0 ==== 
 * signature: undefined4 __stdcall FUN_beb05fe0(void)
 * body: beb05fe0-beb06028
 */

undefined4 FUN_beb05fe0(void)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x14,&stack0x00000004,4,&local_4,4,
                          &local_8,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0x80004005;
  }
  return local_4;
}



/* ==== FUN_beb06030 @ beb06030 ==== 
 * signature: uint __cdecl FUN_beb06030(char * param_1)
 * body: beb06030-beb060b1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_beb06030(char *param_1)

{
  char cVar1;
  HANDLE pvVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  
  _DAT_beb0eab8 = DAT_beb0d5e8;
  DAT_beb0eabc = DAT_beb0d5ec;
  uVar3 = 0xffffffff;
  do {
    pcVar6 = param_1;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar4 = -1;
  pcVar8 = &DAT_beb0eab8;
  do {
    pcVar7 = pcVar8;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar7 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar7;
  } while (cVar1 != '\0');
  pcVar6 = pcVar6 + -uVar3;
  pcVar8 = pcVar7 + -1;
  for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
  pvVar2 = CreateFileA(&DAT_beb0eab8,0x40000000,2,(LPSECURITY_ATTRIBUTES)0x0,3,0x800080,(HANDLE)0x0)
  ;
  return (pvVar2 == (HANDLE)0xffffffff) - 1 & (uint)pvVar2;
}



/* ==== FUN_beb060c0 @ beb060c0 ==== 
 * signature: undefined __cdecl FUN_beb060c0(HANDLE param_1)
 * body: beb060c0-beb060cd
 */

void __cdecl FUN_beb060c0(HANDLE param_1)

{
  CloseHandle(param_1);
  return;
}



/* ==== FUN_beb060d0 @ beb060d0 ==== 
 * signature: undefined4 __cdecl FUN_beb060d0(HANDLE param_1)
 * body: beb060d0-beb06118
 */

undefined4 __cdecl FUN_beb060d0(HANDLE param_1)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  BVar1 = DeviceIoControl(param_1,1,(LPVOID)0x0,0,&local_4,4,&local_8,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0x80004005;
  }
  if (local_8 != 4) {
    return 0x80004005;
  }
  return local_4;
}



/* ==== FUN_beb06120 @ beb06120 ==== 
 * signature: undefined4 __cdecl FUN_beb06120(HANDLE param_1)
 * body: beb06120-beb06168
 */

undefined4 __cdecl FUN_beb06120(HANDLE param_1)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  BVar1 = DeviceIoControl(param_1,2,(LPVOID)0x0,0,&local_4,4,&local_8,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0x80004005;
  }
  if (local_8 != 4) {
    return 0x80004005;
  }
  return local_4;
}



/* ==== FUN_beb06170 @ beb06170 ==== 
 * signature: undefined __cdecl FUN_beb06170(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: beb06170-beb061cf
 */

void __cdecl FUN_beb06170(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  DWORD local_4;
  
  local_4 = 0;
  iVar1 = 0;
  if (*(HANDLE *)(DAT_beb0d000 + 0x30) != (HANDLE)0x0) {
    iVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x1e,&param_1,0xc,(LPVOID)0x0,0,
                            &local_4,(LPOVERLAPPED)0x0);
  }
  if (iVar1 == 0) {
    *param_2 = 0;
    *param_1 = 0;
    *param_3 = 0;
  }
  return;
}



/* ==== FUN_beb061d0 @ beb061d0 ==== 
 * signature: undefined4 __stdcall FUN_beb061d0(void)
 * body: beb061d0-beb0621c
 */

undefined4 FUN_beb061d0(void)

{
  int iVar1;
  undefined4 local_8;
  DWORD local_4;
  
  local_4 = 0;
  iVar1 = 0;
  if (*(HANDLE *)(DAT_beb0d000 + 0x30) != (HANDLE)0x0) {
    iVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x1f,(LPVOID)0x0,0,&local_8,4,&local_4,
                            (LPOVERLAPPED)0x0);
  }
  if (iVar1 == 0) {
    local_8 = 0;
  }
  return local_8;
}



/* ==== FUN_beb06220 @ beb06220 ==== 
 * signature: undefined __cdecl FUN_beb06220(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: beb06220-beb0627f
 */

void __cdecl FUN_beb06220(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  DWORD local_4;
  
  local_4 = 0;
  iVar1 = 0;
  if (*(HANDLE *)(DAT_beb0d000 + 0x30) != (HANDLE)0x0) {
    iVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x20,&param_1,0xc,(LPVOID)0x0,0,
                            &local_4,(LPOVERLAPPED)0x0);
  }
  if (iVar1 == 0) {
    *param_2 = 0;
    *param_1 = 0;
    *param_3 = 0;
  }
  return;
}



/* ==== FUN_beb06280 @ beb06280 ==== 
 * signature: undefined4 __stdcall FUN_beb06280(void)
 * body: beb06280-beb062c4
 */

undefined4 FUN_beb06280(void)

{
  BOOL BVar1;
  undefined4 local_8;
  DWORD local_4;
  
  local_4 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x21,(LPVOID)0x0,0,&local_8,4,&local_4,
                          (LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    local_8 = 0;
  }
  return local_8;
}



/* ==== FUN_beb062d0 @ beb062d0 ==== 
 * signature: undefined4 __stdcall FUN_beb062d0(void)
 * body: beb062d0-beb06318
 */

undefined4 FUN_beb062d0(void)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x3e,&stack0x00000004,0xc,&local_4,4,
                          &local_8,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0x80004005;
  }
  return local_4;
}



/* ==== FUN_beb06320 @ beb06320 ==== 
 * signature: undefined4 __stdcall FUN_beb06320(void)
 * body: beb06320-beb06365
 */

undefined4 FUN_beb06320(void)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x40,&stack0x00000004,4,&local_4,4,
                          &local_8,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0;
  }
  return local_4;
}



/* ==== FUN_beb06370 @ beb06370 ==== 
 * signature: undefined4 __stdcall FUN_beb06370(void)
 * body: beb06370-beb063b8
 */

undefined4 FUN_beb06370(void)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x41,&stack0x00000004,0x1c,&local_4,4,
                          &local_8,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0x80004001;
  }
  return local_4;
}



/* ==== FUN_beb063c0 @ beb063c0 ==== 
 * signature: undefined4 __stdcall FUN_beb063c0(void)
 * body: beb063c0-beb06408
 */

undefined4 FUN_beb063c0(void)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x42,&stack0x00000004,0x18,&local_4,4,
                          &local_8,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0x80004001;
  }
  return local_4;
}



/* ==== FUN_beb06410 @ beb06410 ==== 
 * signature: undefined4 __stdcall FUN_beb06410(void)
 * body: beb06410-beb06458
 */

undefined4 FUN_beb06410(void)

{
  BOOL BVar1;
  DWORD local_8;
  undefined4 local_4;
  
  local_8 = 0;
  BVar1 = DeviceIoControl(*(HANDLE *)(DAT_beb0d000 + 0x30),0x43,&stack0x00000004,0x10,&local_4,4,
                          &local_8,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0x80004001;
  }
  return local_4;
}



/* ==== DllCanUnloadNow @ beb06460 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: beb06460-beb06465
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x16460  4  DllCanUnloadNow */
  return 1;
}



/* ==== DllGetClassObject @ beb06470 ==== 
 * signature: HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
 * body: beb06470-beb0656d
 */

HRESULT DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
  BOOL BVar1;
  undefined **ppuVar2;
  void *this;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  IID *pIVar7;
  bool bVar8;
  
                    /* 0x16470  5  DllGetClassObject */
  BVar1 = IsBadWritePtr(ppv,4);
  if (BVar1 != 0) {
    return -0x7ff8ffa9;
  }
  *ppv = (LPVOID)0x0;
  BVar1 = IsBadReadPtr(rclsid,0x10);
  if (BVar1 != 0) {
    return -0x7ff8ffa9;
  }
  BVar1 = IsBadReadPtr(riid,0x10);
  bVar8 = BVar1 == 0;
  if (!bVar8) {
    return -0x7ff8ffa9;
  }
  iVar4 = 1;
  ppuVar2 = &PTR_DAT_beb0d5fc;
  do {
    iVar3 = 0x10;
    pcVar5 = *ppuVar2;
    pIVar7 = rclsid;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar8 = *pcVar5 == (char)pIVar7->Data1;
      pcVar5 = pcVar5 + 1;
      pIVar7 = (IID *)((int)&pIVar7->Data1 + 1);
    } while (bVar8);
    if (bVar8) break;
    ppuVar2 = ppuVar2 + -1;
    iVar4 = iVar4 + -1;
    bVar8 = ppuVar2 == &PTR_DAT_beb0d5f8;
  } while ((undefined **)0xbeb0d5f7 < ppuVar2);
  if (iVar4 < 0) {
    return -0x7ffbfeef;
  }
  piVar6 = (int *)0x0;
  this = (void *)FUN_beb06570(0x1c);
  if (this != (void *)0x0) {
    piVar6 = FUN_beb06590(this,(undefined4 *)(&PTR_DAT_beb0d600)[iVar4],
                          *(undefined4 *)(&UNK_beb0c820 + iVar4 * 4));
  }
  if (piVar6 != (int *)0x0) {
    (**(code **)*piVar6)(piVar6,riid,ppv);
    (**(code **)(*piVar6 + 8))(piVar6);
  }
  return -0x7ff8fff2;
}



/* ==== FUN_beb06570 @ beb06570 ==== 
 * signature: undefined __cdecl FUN_beb06570(SIZE_T param_1)
 * body: beb06570-beb0657d
 */

void __cdecl FUN_beb06570(SIZE_T param_1)

{
  FUN_beb08f20(param_1);
  return;
}



/* ==== FUN_beb06580 @ beb06580 ==== 
 * signature: undefined __cdecl FUN_beb06580(LPVOID param_1)
 * body: beb06580-beb0658d
 */

void __cdecl FUN_beb06580(LPVOID param_1)

{
  FUN_beb08f40(param_1);
  return;
}



/* ==== FUN_beb06590 @ beb06590 ==== 
 * signature: undefined4 * __thiscall FUN_beb06590(void * this, undefined4 * param_1, undefined4 param_2)
 * body: beb06590-beb065de
 */

undefined4 * __thiscall FUN_beb06590(void *this,undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined ***)this = &PTR_FUN_beb0c828;
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  *(undefined4 *)((int)this + 8) = *param_1;
  uVar3 = param_1[3];
  *(undefined4 *)((int)this + 0xc) = uVar1;
  *(undefined4 *)((int)this + 0x10) = uVar2;
  *(undefined4 *)((int)this + 0x18) = param_2;
  *(undefined4 *)((int)this + 0x14) = uVar3;
  *(undefined ***)this = &PTR_FUN_beb0c840;
  InterlockedExchange((LONG *)((int)this + 4),0);
  FUN_beb065e0(this);
  return this;
}



/* ==== FUN_beb065e0 @ beb065e0 ==== 
 * signature: LONG __stdcall FUN_beb065e0(LPVOID param_1)
 * body: beb065e0-beb0660a
 */

LONG FUN_beb065e0(LPVOID param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,4);
  if (BVar1 != 0) {
    return -0x7fffbffb;
  }
  InterlockedIncrement((LONG *)((int)param_1 + 4));
  return *(LONG *)((int)param_1 + 4);
}



/* ==== FUN_beb06610 @ beb06610 ==== 
 * signature: LONG __stdcall FUN_beb06610(LPVOID param_1)
 * body: beb06610-beb0664f
 */

LONG FUN_beb06610(LPVOID param_1)

{
  BOOL BVar1;
  LONG LVar2;
  
  BVar1 = IsBadWritePtr(param_1,4);
  if (BVar1 != 0) {
    return -0x7fffbffb;
  }
  LVar2 = InterlockedDecrement((LONG *)((int)param_1 + 4));
  if (LVar2 == 0) {
    FUN_beb06580(param_1);
  }
  return LVar2;
}



/* ==== FUN_beb06650 @ beb06650 ==== 
 * signature: undefined4 __stdcall FUN_beb06650(LPVOID param_1, char * param_2, undefined4 * param_3)
 * body: beb06650-beb066c4
 */

undefined4 FUN_beb06650(LPVOID param_1,char *param_2,undefined4 *param_3)

{
  BOOL BVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  BVar1 = IsBadWritePtr(param_1,4);
  bVar5 = BVar1 == 0;
  if (!bVar5) {
    return 0x80004002;
  }
  iVar2 = 0x10;
  *param_3 = 0;
  pcVar3 = "\x01";
  pcVar4 = param_2;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (!bVar5) {
    iVar2 = 0x10;
    pcVar3 = "";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *pcVar3 == *param_2;
      pcVar3 = pcVar3 + 1;
      param_2 = param_2 + 1;
    } while (bVar5);
    if (!bVar5) {
      *param_3 = 0;
      return 0x80004002;
    }
  }
  FUN_beb065e0(param_1);
  *param_3 = param_1;
  return 0;
}



/* ==== FUN_beb066d0 @ beb066d0 ==== 
 * signature: int __stdcall FUN_beb066d0(LPVOID param_1, int param_2, char * param_3, undefined4 * param_4)
 * body: beb066d0-beb067ef
 */

int FUN_beb066d0(LPVOID param_1,int param_2,char *param_3,undefined4 *param_4)

{
  BOOL BVar1;
  int iVar2;
  undefined4 unaff_ESI;
  char *pcVar3;
  int *unaff_EDI;
  char *pcVar4;
  bool bVar5;
  undefined4 *local_8;
  undefined4 uStack_4;
  
  BVar1 = IsBadWritePtr(param_1,4);
  if (BVar1 != 0) {
    return -0x7ff8ffa9;
  }
  BVar1 = IsBadReadPtr(param_3,0x10);
  if (BVar1 != 0) {
    return -0x7ff8ffa9;
  }
  BVar1 = IsBadWritePtr(param_4,4);
  if (BVar1 != 0) {
    return -0x7ff8ffa9;
  }
  bVar5 = param_2 == 0;
  if (!bVar5) {
    iVar2 = 0x10;
    pcVar3 = "";
    pcVar4 = param_3;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (!bVar5) {
      return -0x7ff8ffa9;
    }
  }
  iVar2 = 0x10;
  pcVar3 = (char *)((int)param_1 + 8);
  pcVar4 = param_3;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (!bVar5) {
    iVar2 = 0x10;
    pcVar3 = "";
    pcVar4 = param_3;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (!bVar5) {
      return -0x7fffbffe;
    }
  }
  *param_4 = 0;
  local_8 = (undefined4 *)0x0;
  iVar2 = (**(code **)((int)param_1 + 0x18))(&local_8,param_2);
  if (-1 < iVar2) {
    uStack_4 = 0;
    iVar2 = (**(code **)*local_8)(local_8,param_3,&uStack_4);
    if (-1 < iVar2) {
      *param_4 = unaff_ESI;
    }
    (**(code **)(*unaff_EDI + 8))(unaff_EDI);
  }
  return iVar2;
}



/* ==== FUN_beb067f0 @ beb067f0 ==== 
 * signature: uint __stdcall FUN_beb067f0(LPVOID param_1)
 * body: beb067f0-beb06811
 */

uint FUN_beb067f0(LPVOID param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,4);
  return (BVar1 == 0) - 1 & 0x80070057;
}



/* ==== FUN_beb06820 @ beb06820 ==== 
 * signature: int __stdcall FUN_beb06820(int param_1)
 * body: beb06820-beb06855
 */

int FUN_beb06820(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = 0;
  iVar2 = FUN_beb07480();
  bVar4 = false;
  piVar1 = *(int **)(param_1 + 0x28);
  while ((piVar1 != (int *)0x0 && (!bVar4))) {
    bVar4 = *piVar1 == iVar2;
    if (bVar4) {
      iVar3 = piVar1[1];
    }
    piVar1 = (int *)piVar1[2];
  }
  return iVar3;
}



/* ==== FUN_beb06860 @ beb06860 ==== 
 * signature: undefined4 __stdcall FUN_beb06860(int param_1)
 * body: beb06860-beb068cb
 */

undefined4 FUN_beb06860(int param_1)

{
  DWORD DVar1;
  DWORD *pDVar2;
  bool bVar3;
  
  DVar1 = GetCurrentProcessId();
  bVar3 = false;
  for (pDVar2 = *(DWORD **)(param_1 + 0x28); pDVar2 != (DWORD *)0x0; pDVar2 = (DWORD *)pDVar2[2]) {
    if (bVar3) {
      return 0;
    }
    bVar3 = *pDVar2 == DVar1;
    if (bVar3) {
      pDVar2[1] = pDVar2[1] + 1;
    }
  }
  if (!bVar3) {
    pDVar2 = (DWORD *)FUN_beb08f20(0xc);
    if (pDVar2 == (DWORD *)0x0) {
      return 0x8007000e;
    }
    DVar1 = GetCurrentProcessId();
    pDVar2[1] = 1;
    *pDVar2 = DVar1;
    pDVar2[2] = *(DWORD *)(param_1 + 0x28);
    *(DWORD **)(param_1 + 0x28) = pDVar2;
  }
  return 0;
}



/* ==== FUN_beb068d0 @ beb068d0 ==== 
 * signature: uint __stdcall FUN_beb068d0(int param_1)
 * body: beb068d0-beb06941
 */

uint FUN_beb068d0(int param_1)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = FUN_beb07480();
  bVar2 = false;
  piVar3 = (int *)0x0;
  piVar4 = *(int **)(param_1 + 0x28);
  while ((piVar4 != (int *)0x0 && (!bVar2))) {
    if (*piVar4 == iVar5) {
      iVar1 = piVar4[1];
      bVar2 = true;
      piVar4[1] = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        if (piVar3 == (int *)0x0) {
          *(int *)(param_1 + 0x28) = piVar4[2];
        }
        else {
          piVar3[2] = piVar4[2];
        }
        FUN_beb08f40(piVar4);
      }
    }
    else {
      piVar3 = piVar4;
      piVar4 = (int *)piVar4[2];
    }
  }
  return -(uint)!bVar2 & 0x80004005;
}



/* ==== FUN_beb06950 @ beb06950 ==== 
 * signature: int __stdcall FUN_beb06950(int param_1, uint param_2, DWORD param_3)
 * body: beb06950-beb069d6
 */

int FUN_beb06950(int param_1,uint param_2,DWORD param_3)

{
  int iVar1;
  DWORD *pDVar2;
  DWORD DVar3;
  int iVar4;
  
  iVar4 = 0;
  GetCurrentProcessId();
  for (iVar1 = *(int *)(param_1 + 0x2c); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
    if (iVar4 != 0) {
      return iVar4;
    }
    if ((*(uint *)(iVar1 + 4) < param_3 + param_2) &&
       (param_2 < *(int *)(iVar1 + 8) + *(uint *)(iVar1 + 4))) {
      iVar4 = 1;
    }
  }
  if (iVar4 == 0) {
    pDVar2 = (DWORD *)FUN_beb08f20(0x10);
    if (pDVar2 == (DWORD *)0x0) {
      return 1;
    }
    DVar3 = GetCurrentProcessId();
    *pDVar2 = DVar3;
    pDVar2[1] = param_2;
    pDVar2[2] = param_3;
    pDVar2[3] = *(DWORD *)(param_1 + 0x2c);
    *(DWORD **)(param_1 + 0x2c) = pDVar2;
  }
  return iVar4;
}



/* ==== FUN_beb069e0 @ beb069e0 ==== 
 * signature: uint __stdcall FUN_beb069e0(int param_1, DWORD param_2)
 * body: beb069e0-beb06a75
 */

uint FUN_beb069e0(int param_1,DWORD param_2)

{
  bool bVar1;
  DWORD *pDVar2;
  DWORD *pDVar3;
  DWORD DVar4;
  DWORD DVar5;
  
  DVar4 = FUN_beb07480();
  bVar1 = false;
  DVar5 = GetCurrentProcessId();
  pDVar2 = (DWORD *)0x0;
  pDVar3 = *(DWORD **)(param_1 + 0x2c);
  while( true ) {
    while( true ) {
      if ((pDVar3 == (DWORD *)0x0) || (bVar1)) {
        return -(uint)!bVar1 & 0x80004005;
      }
      if (pDVar3[1] == param_2) break;
      pDVar2 = pDVar3;
      pDVar3 = (DWORD *)pDVar3[3];
    }
    if ((DVar5 == DVar4) && (*pDVar3 != DVar4)) break;
    bVar1 = true;
    if (pDVar2 == (DWORD *)0x0) {
      *(DWORD *)(param_1 + 0x2c) = pDVar3[3];
    }
    else {
      pDVar2[3] = pDVar3[3];
    }
    FUN_beb08f40(pDVar3);
  }
  return 0x80004005;
}



/* ==== FUN_beb06a80 @ beb06a80 ==== 
 * signature: undefined4 __stdcall FUN_beb06a80(int param_1)
 * body: beb06a80-beb06ac8
 */

undefined4 FUN_beb06a80(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = FUN_beb07480();
  piVar4 = (int *)0x0;
  piVar1 = *(int **)(param_1 + 0x2c);
  while (piVar3 = piVar1, piVar2 = piVar4, piVar3 != (int *)0x0) {
    piVar1 = (int *)piVar3[3];
    piVar4 = piVar3;
    if (*piVar3 == iVar5) {
      if (piVar2 == (int *)0x0) {
        *(int **)(param_1 + 0x2c) = piVar1;
      }
      else {
        piVar2[3] = (int)piVar1;
      }
      FUN_beb08f40(piVar3);
      piVar4 = piVar2;
    }
  }
  return 0;
}



/* ==== FUN_beb06ad0 @ beb06ad0 ==== 
 * signature: undefined4 __stdcall FUN_beb06ad0(int param_1)
 * body: beb06ad0-beb06b1c
 */

undefined4 FUN_beb06ad0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_beb07480();
  if (*(int *)(param_1 + 0x10) != iVar3) {
    return 0;
  }
  piVar1 = *(int **)(param_1 + 0x14);
  while (piVar2 = piVar1, piVar2 != (int *)0x0) {
    piVar1 = (int *)piVar2[7];
    if (piVar2[9] == iVar3) {
      for (iVar4 = piVar2[2]; iVar4 != 0; iVar4 = iVar4 + -1) {
        (**(code **)(*piVar2 + 8))(piVar2);
      }
    }
  }
  return 0;
}



/* ==== FUN_beb06b20 @ beb06b20 ==== 
 * signature: undefined4 __stdcall FUN_beb06b20(void)
 * body: beb06b20-beb0721b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_beb06b20(void)

{
  int *piVar1;
  HANDLE pvVar2;
  undefined4 *puVar3;
  UINT UVar4;
  LPVOID pvVar5;
  uint uVar6;
  undefined *puVar7;
  undefined4 uVar8;
  LPVOID pvVar9;
  int local_c;
  uint local_8;
  int local_4;
  
  UVar4 = waveOutGetNumDevs();
  if (0x1f < UVar4) {
    DAT_beb0d000 = (LPVOID)0x0;
    return 0;
  }
  FUN_beb08f60();
  pvVar5 = (LPVOID)FUN_beb08f20(0x248);
  DAT_beb0d000 = pvVar5;
  if (pvVar5 == (LPVOID)0x0) {
    FUN_beb08f90();
    DAT_beb0d000 = (LPVOID)0x0;
    return 0;
  }
  uVar6 = FUN_beb06030(s_DSOUND_VXD_beb0d670);
  pvVar9 = DAT_beb0d000;
  *(uint *)((int)pvVar5 + 0x30) = uVar6;
  pvVar2 = *(HANDLE *)((int)pvVar9 + 0x30);
  if (pvVar2 != (HANDLE)0x0) {
    FUN_beb060d0(pvVar2);
    pvVar9 = DAT_beb0d000;
  }
  *(undefined4 *)((int)pvVar9 + 0x38) = 1;
  FUN_beb06170(&local_c,&local_4,&local_8);
  if ((local_c == 0) || (local_8 < 2)) {
    *(undefined4 *)((int)DAT_beb0d000 + 0x14) = 1;
  }
  FUN_beb06220(&local_4,&local_c,&local_8);
  if ((local_4 < 4) || (((local_4 == 4 && (local_c < 2)) || ((int)local_8 < 3)))) {
    *(undefined4 *)((int)DAT_beb0d000 + 0x14) = 1;
  }
  _DAT_beb0ebd0 = FUN_beb061d0();
  puVar7 = (undefined *)0x0;
  DAT_beb0ebc8 = (undefined *)0x0;
  if (*(int *)((int)DAT_beb0d000 + 0x30) != 0) {
    puVar7 = (undefined *)FUN_beb06280();
  }
  pvVar5 = DAT_beb0d000;
  DAT_beb0ebc8 = puVar7;
  if (puVar7 == (undefined *)0x0) {
    DAT_beb0ebc8 = &DAT_beb0ebd8;
  }
  *(undefined4 *)((int)DAT_beb0d000 + 0x3c) = 0;
  uVar8 = FUN_beb08f20(0x134);
  *(undefined4 *)((int)pvVar5 + 0x1c) = uVar8;
  pvVar5 = DAT_beb0d000;
  puVar3 = *(undefined4 **)((int)DAT_beb0d000 + 0x1c);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_beb08f40(DAT_beb0d000);
    FUN_beb08f90();
    DAT_beb0d000 = (LPVOID)0x0;
    return 0;
  }
  *(undefined4 **)((int)DAT_beb0d000 + 0x20) = puVar3 + 0xb;
  *(undefined4 **)((int)pvVar5 + 0x24) = puVar3 + 0x1d;
  *(undefined4 **)((int)pvVar5 + 0x28) = puVar3 + 0x32;
  *(undefined4 **)((int)pvVar5 + 0x2c) = puVar3 + 0x47;
  FUN_beafa900(puVar3);
  FUN_beb04d50(*(undefined4 **)((int)DAT_beb0d000 + 0x20));
  FUN_beaf7b00(*(undefined4 **)((int)DAT_beb0d000 + 0x24));
  FUN_beb03a80(*(undefined4 **)((int)DAT_beb0d000 + 0x28));
  FUN_beaf8160(*(undefined4 **)((int)DAT_beb0d000 + 0x2c));
  pvVar5 = DAT_beb0d000;
  *(undefined **)((int)DAT_beb0d000 + 0x34) = &DAT_beb0d658;
  UVar4 = GetProfileIntA(s_DSOUND_beb0d614,s_Buffers_beb0d620,4);
  *(UINT *)((int)pvVar5 + 4) = UVar4;
  UVar4 = GetProfileIntA(s_DSOUND_beb0d614,s_BufferSize_beb0d628,0x400);
  *(UINT *)((int)DAT_beb0d000 + 8) = UVar4;
  UVar4 = GetProfileIntA(s_DSOUND_beb0d614,s_DupEnumWaveDevs_beb0d638,0);
  pvVar5 = DAT_beb0d000;
  piVar1 = (int *)((int)DAT_beb0d000 + 0x14);
  *(UINT *)((int)DAT_beb0d000 + 0x10) = UVar4;
  if (*piVar1 == 0) {
    UVar4 = GetProfileIntA(s_DSOUND_beb0d614,s_UseRing3Mixing_beb0d648,0);
    *(UINT *)((int)pvVar5 + 0x14) = UVar4;
    pvVar5 = DAT_beb0d000;
  }
  *(undefined4 *)((int)pvVar5 + 0x44) = 0xc2ad18c0;
  *(undefined4 *)((int)pvVar5 + 0x48) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x4c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x50) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x54) = 0xc2ad18c1;
  *(undefined4 *)((int)pvVar5 + 0x58) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x5c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x60) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 100) = 0xc2ad18c2;
  *(undefined4 *)((int)pvVar5 + 0x68) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x6c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x70) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x74) = 0xc2ad18c3;
  *(undefined4 *)((int)pvVar5 + 0x78) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x7c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x80) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x84) = 0xc2ad18c4;
  *(undefined4 *)((int)pvVar5 + 0x88) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x8c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x90) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x94) = 0xc2ad18c5;
  *(undefined4 *)((int)pvVar5 + 0x98) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x9c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0xa0) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0xa4) = 0xc2ad18c6;
  *(undefined4 *)((int)pvVar5 + 0xa8) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0xac) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0xb0) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0xb4) = 0xc2ad18c7;
  *(undefined4 *)((int)pvVar5 + 0xb8) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0xbc) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0xc0) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0xc4) = 0xc2ad18c8;
  *(undefined4 *)((int)pvVar5 + 200) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0xcc) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0xd0) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0xd4) = 0xc2ad18c9;
  *(undefined4 *)((int)pvVar5 + 0xd8) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0xdc) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0xe0) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0xe4) = 0xc2ad18ca;
  *(undefined4 *)((int)pvVar5 + 0xe8) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0xec) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0xf0) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0xf4) = 0xc2ad18cb;
  *(undefined4 *)((int)pvVar5 + 0xf8) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0xfc) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x100) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x104) = 0xc2ad18cc;
  *(undefined4 *)((int)pvVar5 + 0x108) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x10c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x110) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x114) = 0xc2ad18cd;
  *(undefined4 *)((int)pvVar5 + 0x118) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x11c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x120) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x124) = 0xc2ad18ce;
  *(undefined4 *)((int)pvVar5 + 0x128) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 300) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x130) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x134) = 0xc2ad18cf;
  *(undefined4 *)((int)pvVar5 + 0x138) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x13c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x140) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x144) = 0xc2ad18d0;
  *(undefined4 *)((int)pvVar5 + 0x148) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x14c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x150) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x154) = 0xc2ad18d1;
  *(undefined4 *)((int)pvVar5 + 0x158) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x15c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x160) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x164) = 0xc2ad18d2;
  *(undefined4 *)((int)pvVar5 + 0x168) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x16c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x170) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x174) = 0xc2ad18d3;
  *(undefined4 *)((int)pvVar5 + 0x178) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x17c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x180) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x184) = 0xc2ad18d4;
  *(undefined4 *)((int)pvVar5 + 0x188) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x18c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 400) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x194) = 0xc2ad18d5;
  *(undefined4 *)((int)pvVar5 + 0x198) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x19c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x1a0) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x1a4) = 0xc2ad18d6;
  *(undefined4 *)((int)pvVar5 + 0x1a8) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x1ac) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x1b0) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x1b4) = 0xc2ad18d7;
  *(undefined4 *)((int)pvVar5 + 0x1b8) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x1bc) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x1c0) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x1c4) = 0xc2ad18d8;
  *(undefined4 *)((int)pvVar5 + 0x1c8) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x1cc) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x1d0) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x1d4) = 0xc2ad18d9;
  *(undefined4 *)((int)pvVar5 + 0x1d8) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x1dc) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x1e0) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x1e4) = 0xc2ad18da;
  *(undefined4 *)((int)pvVar5 + 0x1e8) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x1ec) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x1f0) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 500) = 0xc2ad18db;
  *(undefined4 *)((int)pvVar5 + 0x1f8) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x1fc) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x200) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x204) = 0xc2ad18dc;
  *(undefined4 *)((int)pvVar5 + 0x208) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x20c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x210) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x214) = 0xc2ad18dd;
  *(undefined4 *)((int)pvVar5 + 0x218) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x21c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x220) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x224) = 0xc2ad18de;
  *(undefined4 *)((int)pvVar5 + 0x228) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x22c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x230) = 0xd4456c00;
  *(undefined4 *)((int)pvVar5 + 0x234) = 0xc2ad18df;
  *(undefined4 *)((int)pvVar5 + 0x238) = 0x11ceb243;
  *(undefined4 *)((int)pvVar5 + 0x23c) = 0xaa00a4a8;
  *(undefined4 *)((int)pvVar5 + 0x240) = 0xd4456c00;
  return 1;
}



/* ==== FUN_beb07220 @ beb07220 ==== 
 * signature: undefined4 __stdcall FUN_beb07220(void)
 * body: beb07220-beb0728a
 */

undefined4 FUN_beb07220(void)

{
  LPVOID pvVar1;
  
  if (DAT_beb0d000 == (LPVOID)0x0) {
    return 1;
  }
  pvVar1 = DAT_beb0d000;
  if (*(HANDLE *)((int)DAT_beb0d000 + 0x30) != (HANDLE)0x0) {
    FUN_beb06120(*(HANDLE *)((int)DAT_beb0d000 + 0x30));
    FUN_beb060c0(*(HANDLE *)((int)DAT_beb0d000 + 0x30));
    pvVar1 = DAT_beb0d000;
    *(undefined4 *)((int)DAT_beb0d000 + 0x30) = 0;
  }
  FUN_beb08f40(*(LPVOID *)((int)pvVar1 + 0x1c));
  FUN_beb08f40(DAT_beb0d000);
  DAT_beb0d000 = (LPVOID)0x0;
  FUN_beb08f90();
  return 1;
}



/* ==== entry @ beb07290 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2)
 * body: beb07290-beb07473
 */

int entry(undefined4 param_1,int param_2)

{
  HANDLE hHandle;
  HANDLE hHandle_00;
  LONG LVar1;
  int iVar2;
  DWORD *pDVar3;
  DWORD DVar4;
  DWORD DVar5;
  code *pcVar6;
  
  if (param_2 == 0) {
    if (DAT_beb0d000 != (DWORD *)0x0) {
      iVar2 = FUN_beb07480();
      FUN_beb07490(iVar2);
      FUN_beafaa20();
      DVar5 = DAT_beb0d000[0xe] - 1;
      DAT_beb0d000[0xe] = DVar5;
      if (DVar5 == 0) {
        FUN_beb07220();
        FUN_beafaa40();
        CloseHandle(DAT_beb0ebc4);
        return 1;
      }
      if (DVar5 == 1) {
        FUN_beafaa40();
        FUN_beb04de0();
        return 1;
      }
      FUN_beafaa40();
    }
    return 1;
  }
  if (param_2 != 1) {
    return param_2;
  }
  hHandle = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,s___DSOUNDDLL_EVENT___beb0d6a8);
  hHandle_00 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,s___DSOUNDDLL_HELPINIT_EVENT___beb0d688);
  LVar1 = InterlockedExchange((LONG *)&DAT_beb0d66c,0);
  if (LVar1 == 0) {
    if (hHandle != (HANDLE)0x0) {
      WaitForSingleObject(hHandle,0xffffffff);
    }
    FUN_beafaa20();
  }
  else {
    DAT_beb0ebc4 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    DAT_beb0ebc4 = (HANDLE)ConvertToGlobalHandle(DAT_beb0ebc4);
    FUN_beafaa20();
    if (hHandle != (HANDLE)0x0) {
      SetEvent(hHandle);
    }
    DAT_beb0ebc0 = param_1;
  }
  pDVar3 = DAT_beb0d000;
  if (DAT_beb0d000 == (DWORD *)0x0) {
    iVar2 = FUN_beb06b20();
    pDVar3 = DAT_beb0d000;
    if (iVar2 == 0) {
      FUN_beafaa40();
      return 0;
    }
  }
  else {
    DAT_beb0d000[0xe] = DAT_beb0d000[0xe] + 1;
  }
  iVar2 = FUN_beb050c0(pDVar3);
  DVar5 = *DAT_beb0d000;
  if (DVar5 == 0) {
    FUN_beafaa40();
    return 0;
  }
  if (iVar2 == 0) {
    DVar4 = GetCurrentProcessId();
    if ((DVar4 != DVar5) && (hHandle_00 != (HANDLE)0x0)) {
      FUN_beafaa40();
      WaitForSingleObject(hHandle_00,0xffffffff);
      FUN_beafaa20();
    }
  }
  if (iVar2 != 0) {
    FUN_beafaa40();
    iVar2 = FUN_beb04fb0();
    if (iVar2 == 0) {
      return 0;
    }
    FUN_beb04ff0(s_DSOUND_DLL_beb0d67c,(char *)0x0,0);
    FUN_beafaa20();
    if (hHandle_00 != (HANDLE)0x0) {
      SetEvent(hHandle_00);
    }
  }
  pcVar6 = FUN_beb07570;
  DVar5 = GetCurrentProcessId();
  FUN_beb05080(DVar5,pcVar6);
  FUN_beafaa40();
  return 1;
}



/* ==== FUN_beb07480 @ beb07480 ==== 
 * signature: undefined __stdcall FUN_beb07480(void)
 * body: beb07480-beb0748f
 */

void FUN_beb07480(void)

{
  if (DAT_beb0d6bc == 0) {
                    /* WARNING: Could not recover jumptable at 0xbeb07489. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    GetCurrentProcessId();
    return;
  }
  return;
}



/* ==== FUN_beb07490 @ beb07490 ==== 
 * signature: undefined4 __cdecl FUN_beb07490(int param_1)
 * body: beb07490-beb07562
 */

undefined4 __cdecl FUN_beb07490(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  
  FUN_beafaa20();
  if (DAT_beb0d000 == 0) {
    FUN_beafaa40();
    return 0;
  }
  uVar7 = 0;
  FUN_beafaa40();
  do {
    bVar4 = true;
    FUN_beafaa20();
    if (DAT_beb0d000 != 0) {
      for (piVar2 = *(int **)(DAT_beb0d000 + 0x40); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[2])
      {
        if (piVar2[4] == param_1) {
          bVar4 = false;
          uVar7 = 1;
          FUN_beb06ad0((int)piVar2);
          FUN_beafaa40();
          (**(code **)(*piVar2 + 8))(piVar2);
          FUN_beafaa20();
          break;
        }
      }
    }
    FUN_beafaa40();
    if (bVar4) {
      FUN_beafaa20();
      iVar3 = *(int *)(DAT_beb0d000 + 0x3c);
      while (iVar3 != 0) {
        piVar2 = (int *)(iVar3 + 0x34);
        iVar5 = *(int *)(iVar3 + 0x3c);
        while (iVar3 = *piVar2, iVar5 != 0) {
          piVar1 = (int *)(iVar5 + 0x18);
          piVar6 = *(int **)(iVar5 + 0x28);
          bVar4 = false;
          while ((iVar5 = *piVar1, piVar6 != (int *)0x0 && (!bVar4))) {
            iVar3 = *piVar6;
            if (iVar3 != param_1) {
              piVar6 = (int *)piVar6[2];
            }
            else {
              uVar7 = 1;
            }
            bVar4 = iVar3 == param_1;
          }
        }
      }
      FUN_beafaa40();
      return uVar7;
    }
  } while( true );
}



/* ==== FUN_beb07570 @ beb07570 ==== 
 * signature: undefined4 __stdcall FUN_beb07570(int param_1)
 * body: beb07570-beb075c6
 */

undefined4 FUN_beb07570(int param_1)

{
  int iVar1;
  
  FUN_beafaa20();
  DAT_beb0d6bc = *(int *)(param_1 + 8);
  iVar1 = FUN_beb07490(DAT_beb0d6bc);
  if (iVar1 != 0) {
    iVar1 = *(int *)(DAT_beb0d000 + 0x38);
    if (iVar1 == 2) {
      *(undefined4 *)(DAT_beb0d000 + 0x38) = 1;
    }
    else if ((iVar1 != 1) && (iVar1 != 0)) {
      *(int *)(DAT_beb0d000 + 0x38) = iVar1 + -1;
    }
  }
  DAT_beb0d6bc = 0;
  FUN_beafaa40();
  return 0;
}



/* ==== FUN_beb075d0 @ beb075d0 ==== 
 * signature: undefined4 __cdecl FUN_beb075d0(uint * param_1)
 * body: beb075d0-beb075f9
 */

undefined4 __cdecl FUN_beb075d0(uint *param_1)

{
  if ((param_1 != (uint *)0x0) &&
     ((((*param_1 & 0x7fffffff) != 0 || ((param_1[1] & 0x7fffffff) != 0)) ||
      ((param_1[2] & 0x7fffffff) != 0)))) {
    return 0;
  }
  return 1;
}



/* ==== FUN_beb07600 @ beb07600 ==== 
 * signature: undefined4 __cdecl FUN_beb07600(float * param_1, float * param_2)
 * body: beb07600-beb07640
 */

undefined4 __cdecl FUN_beb07600(float *param_1,float *param_2)

{
  if ((param_1 == (float *)0x0) || (param_2 == (float *)0x0)) {
    return 0;
  }
  if (((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) {
    return 1;
  }
  return 0;
}



/* ==== FUN_beb07650 @ beb07650 ==== 
 * signature: float10 __cdecl FUN_beb07650(float * param_1)
 * body: beb07650-beb07677
 */

float10 __cdecl FUN_beb07650(float *param_1)

{
  if (param_1 == (float *)0x0) {
    return (float10)0.0;
  }
  return SQRT((float10)param_1[1] * (float10)param_1[1] +
              (float10)param_1[2] * (float10)param_1[2] + (float10)*param_1 * (float10)*param_1);
}



/* ==== FUN_beb07680 @ beb07680 ==== 
 * signature: undefined4 __cdecl FUN_beb07680(float * param_1)
 * body: beb07680-beb076dd
 */

undefined4 __cdecl FUN_beb07680(float *param_1)

{
  float fVar1;
  float10 fVar2;
  
  if (param_1 == (float *)0x0) {
    return 0;
  }
  fVar2 = FUN_beb07650(param_1);
  if (fVar2 == (float10)0.0) {
    return 0;
  }
  fVar1 = 1.0 / (float)fVar2;
  *param_1 = *param_1 * fVar1;
  param_1[1] = param_1[1] * fVar1;
  param_1[2] = fVar1 * param_1[2];
  return 1;
}



/* ==== FUN_beb076e0 @ beb076e0 ==== 
 * signature: float10 __cdecl FUN_beb076e0(float * param_1, float * param_2)
 * body: beb076e0-beb0770d
 */

float10 __cdecl FUN_beb076e0(float *param_1,float *param_2)

{
  if ((param_1 != (float *)0x0) && (param_2 != (float *)0x0)) {
    return (float10)*param_2 * (float10)*param_1 +
           (float10)param_2[1] * (float10)param_1[1] + (float10)param_2[2] * (float10)param_1[2];
  }
  return (float10)0.0;
}



/* ==== FUN_beb07710 @ beb07710 ==== 
 * signature: undefined4 __cdecl FUN_beb07710(float * param_1, float * param_2, float * param_3)
 * body: beb07710-beb07780
 */

undefined4 __cdecl FUN_beb07710(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (((param_1 == (float *)0x0) || (param_2 == (float *)0x0)) || (param_3 == (float *)0x0)) {
    return 0;
  }
  fVar1 = param_2[2];
  fVar2 = *param_3;
  fVar3 = *param_2;
  fVar4 = param_3[2];
  fVar5 = *param_2;
  fVar6 = param_3[1];
  *param_1 = param_2[1] * param_3[2] - param_3[1] * param_2[2];
  fVar7 = param_2[1];
  fVar8 = *param_3;
  param_1[1] = fVar1 * fVar2 - fVar3 * fVar4;
  param_1[2] = fVar5 * fVar6 - fVar7 * fVar8;
  if (((ABS(*param_1) == 0.0) && (ABS(param_1[1]) == 0.0)) && (ABS(param_1[2]) == 0.0)) {
    return 0;
  }
  return 1;
}



/* ==== FUN_beb07790 @ beb07790 ==== 
 * signature: undefined4 __cdecl FUN_beb07790(float * param_1, float * param_2)
 * body: beb07790-beb077e6
 */

undefined4 __cdecl FUN_beb07790(float *param_1,float *param_2)

{
  int iVar1;
  float local_c [3];
  
  iVar1 = FUN_beb07710(local_c,param_1,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_beb07710(param_2,local_c,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_beb07680(param_2);
  return 1;
}



/* ==== FUN_beb077f0 @ beb077f0 ==== 
 * signature: undefined4 __cdecl FUN_beb077f0(float * param_1, float * param_2, float * param_3)
 * body: beb077f0-beb0782a
 */

undefined4 __cdecl FUN_beb077f0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (((param_1 != (float *)0x0) && (param_2 != (float *)0x0)) && (param_3 != (float *)0x0)) {
    fVar1 = param_2[1];
    fVar2 = param_3[1];
    fVar3 = param_2[2];
    fVar4 = param_3[2];
    *param_1 = *param_2 - *param_3;
    param_1[1] = fVar1 - fVar2;
    param_1[2] = fVar3 - fVar4;
    return 1;
  }
  return 0;
}



/* ==== FUN_beb07830 @ beb07830 ==== 
 * signature: longlong __fastcall FUN_beb07830(undefined4 param_1, uint param_2, float * param_3, float * param_4, float * param_5, float * param_6)
 * body: beb07830-beb079cc
 */

longlong __fastcall
FUN_beb07830(undefined4 param_1,uint param_2,float *param_3,float *param_4,float *param_5,
            float *param_6)

{
  bool bVar1;
  float fVar2;
  float10 fVar3;
  longlong lVar4;
  float local_4;
  
  if (param_6 == (float *)0x0) {
    return (ulonglong)param_2 << 0x20;
  }
  if (((ABS(*param_6) == 0.0) && (ABS(param_6[1]) == 0.0)) && (ABS(param_6[2]) == 0.0)) {
    *param_3 = 0.0;
    *param_4 = 0.0;
    *param_5 = 0.0;
    return CONCAT44(param_5,1);
  }
  fVar2 = SQRT(param_6[2] * param_6[2] + param_6[1] * param_6[1] + *param_6 * *param_6);
  *param_3 = fVar2;
  if (fVar2 == 0.0) {
    *param_3 = 0.0;
    *param_4 = 0.0;
    *param_5 = 0.0;
    return CONCAT44(param_2,1);
  }
  local_4 = param_6[2] / *param_3;
  bVar1 = 0.0 <= local_4;
  if (!bVar1) {
    local_4 = -local_4;
  }
  if ((int)local_4 < 0x3f800001) {
    if ((int)local_4 < 0x3f666666) {
      lVar4 = __ftol();
      param_2 = (uint)((ulonglong)lVar4 >> 0x20);
      fVar2 = *(float *)(&DAT_beb0d830 + (int)lVar4 * 4);
    }
    else {
      lVar4 = __ftol();
      param_2 = (uint)((ulonglong)lVar4 >> 0x20);
      fVar2 = *(float *)(&DAT_beb0d9a0 + (int)lVar4 * 4);
    }
    if (bVar1) {
      *param_5 = fVar2;
    }
    else {
      *param_5 = -fVar2;
    }
  }
  else {
    *param_5 = 1.5707964;
  }
  if (ABS(*param_6) == 0.0) {
    if ((uint)param_6[1] < 0x80000001) {
      *param_4 = 1.5707964;
    }
    else {
      *param_4 = -1.5707964;
    }
  }
  else {
    fVar3 = (float10)fpatan((float10)param_6[1],(float10)*param_6);
    *param_4 = (float)fVar3;
  }
  if (0x80000000 < (uint)*param_4) {
    *param_4 = *param_4 + 6.2831855;
  }
  return CONCAT44(param_2,1);
}



/* ==== FUN_beb079d0 @ beb079d0 ==== 
 * signature: undefined __cdecl FUN_beb079d0(float * param_1, float * param_2, float param_3)
 * body: beb079d0-beb07bf1
 */

void __cdecl FUN_beb079d0(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  float local_8;
  float local_4;
  
  local_8 = param_3;
  if (0x80000000 < (uint)param_3) {
    do {
      local_8 = local_8 + 6.2831855;
    } while (local_8 < 0.0);
  }
  if (0x40c90fdb < (int)local_8) {
    do {
      local_8 = local_8 - 6.2831855;
    } while (6.2831855 < local_8);
  }
  if ((int)local_8 < 0x4096cbe5) {
    if ((int)local_8 < 0x40490fdc) {
      lVar3 = __ftol();
      local_8 = *(float *)(&DAT_beb0d6c0 + (int)lVar3 * 4);
    }
    else {
      lVar3 = __ftol();
      local_8 = -*(float *)(&DAT_beb0d6c0 + (int)lVar3 * 4);
    }
  }
  else {
    lVar3 = __ftol();
    local_8 = -*(float *)(&DAT_beb0d6c0 + (int)lVar3 * 4);
  }
  local_4 = param_3;
  if (0x80000000 < (uint)param_3) {
    do {
      param_3 = param_3 + 6.2831855;
      local_4 = param_3;
    } while (param_3 < 0.0);
  }
  if (0x40c90fdb < (int)local_4) {
    do {
      local_4 = local_4 - 6.2831855;
    } while (6.2831855 < local_4);
  }
  if ((int)local_4 < 0x4096cbe5) {
    if (0x40490fdb < (int)local_4) {
      lVar3 = __ftol();
      local_4 = -*(float *)(&DAT_beb0d828 + (int)lVar3 * -4);
      goto LAB_beb07bb8;
    }
    if (0x3fc90fdb < (int)local_4) {
      lVar3 = __ftol();
      local_4 = -*(float *)(&DAT_beb0d828 + (int)lVar3 * -4);
      goto LAB_beb07bb8;
    }
  }
  lVar3 = __ftol();
  local_4 = *(float *)(&DAT_beb0d828 + (int)lVar3 * -4);
LAB_beb07bb8:
  fVar1 = *param_2;
  fVar2 = param_2[1];
  *param_1 = *param_2 * local_4 - param_2[1] * local_8;
  param_1[2] = param_2[2];
  param_1[1] = fVar1 * local_8 + fVar2 * local_4;
  return;
}



/* ==== FUN_beb07c00 @ beb07c00 ==== 
 * signature: undefined __cdecl FUN_beb07c00(undefined4 * param_1, undefined4 * param_2, float param_3)
 * body: beb07c00-beb07e22
 */

void __cdecl FUN_beb07c00(undefined4 *param_1,undefined4 *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  float local_8;
  float local_4;
  
  local_8 = param_3;
  if (0x80000000 < (uint)param_3) {
    do {
      local_8 = local_8 + 6.2831855;
    } while (local_8 < 0.0);
  }
  if (0x40c90fdb < (int)local_8) {
    do {
      local_8 = local_8 - 6.2831855;
    } while (6.2831855 < local_8);
  }
  if ((int)local_8 < 0x4096cbe5) {
    if ((int)local_8 < 0x40490fdc) {
      lVar3 = __ftol();
      local_4 = *(float *)(&DAT_beb0d6c0 + (int)lVar3 * 4);
    }
    else {
      lVar3 = __ftol();
      local_4 = -*(float *)(&DAT_beb0d6c0 + (int)lVar3 * 4);
    }
  }
  else {
    lVar3 = __ftol();
    local_4 = -*(float *)(&DAT_beb0d6c0 + (int)lVar3 * 4);
  }
  local_8 = param_3;
  if (0x80000000 < (uint)param_3) {
    do {
      param_3 = param_3 + 6.2831855;
      local_8 = param_3;
    } while (param_3 < 0.0);
  }
  if (0x40c90fdb < (int)local_8) {
    do {
      local_8 = local_8 - 6.2831855;
    } while (6.2831855 < local_8);
  }
  if ((int)local_8 < 0x4096cbe5) {
    if (0x40490fdb < (int)local_8) {
      lVar3 = __ftol();
      local_8 = -*(float *)(&DAT_beb0d828 + (int)lVar3 * -4);
      goto LAB_beb07de8;
    }
    if (0x3fc90fdb < (int)local_8) {
      lVar3 = __ftol();
      local_8 = -*(float *)(&DAT_beb0d828 + (int)lVar3 * -4);
      goto LAB_beb07de8;
    }
  }
  lVar3 = __ftol();
  local_8 = *(float *)(&DAT_beb0d828 + (int)lVar3 * -4);
LAB_beb07de8:
  fVar1 = (float)param_2[2];
  fVar2 = (float)param_2[1];
  param_1[1] = (float)param_2[1] * local_8 - (float)param_2[2] * local_4;
  *param_1 = *param_2;
  param_1[2] = fVar1 * local_8 + fVar2 * local_4;
  return;
}



/* ==== FUN_beb07e30 @ beb07e30 ==== 
 * signature: undefined __cdecl FUN_beb07e30(float * param_1, float * param_2, float param_3)
 * body: beb07e30-beb08051
 */

void __cdecl FUN_beb07e30(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  float local_8;
  float local_4;
  
  local_8 = param_3;
  if (0x80000000 < (uint)param_3) {
    do {
      local_8 = local_8 + 6.2831855;
    } while (local_8 < 0.0);
  }
  if (0x40c90fdb < (int)local_8) {
    do {
      local_8 = local_8 - 6.2831855;
    } while (6.2831855 < local_8);
  }
  if ((int)local_8 < 0x4096cbe5) {
    if ((int)local_8 < 0x40490fdc) {
      lVar3 = __ftol();
      local_4 = *(float *)(&DAT_beb0d6c0 + (int)lVar3 * 4);
    }
    else {
      lVar3 = __ftol();
      local_4 = -*(float *)(&DAT_beb0d6c0 + (int)lVar3 * 4);
    }
  }
  else {
    lVar3 = __ftol();
    local_4 = -*(float *)(&DAT_beb0d6c0 + (int)lVar3 * 4);
  }
  local_8 = param_3;
  if (0x80000000 < (uint)param_3) {
    do {
      param_3 = param_3 + 6.2831855;
      local_8 = param_3;
    } while (param_3 < 0.0);
  }
  if (0x40c90fdb < (int)local_8) {
    do {
      local_8 = local_8 - 6.2831855;
    } while (6.2831855 < local_8);
  }
  if ((int)local_8 < 0x4096cbe5) {
    if (0x40490fdb < (int)local_8) {
      lVar3 = __ftol();
      local_8 = -*(float *)(&DAT_beb0d828 + (int)lVar3 * -4);
      goto LAB_beb08018;
    }
    if (0x3fc90fdb < (int)local_8) {
      lVar3 = __ftol();
      local_8 = -*(float *)(&DAT_beb0d828 + (int)lVar3 * -4);
      goto LAB_beb08018;
    }
  }
  lVar3 = __ftol();
  local_8 = *(float *)(&DAT_beb0d828 + (int)lVar3 * -4);
LAB_beb08018:
  fVar1 = param_2[2];
  fVar2 = *param_2;
  *param_1 = *param_2 * local_8 + param_2[2] * local_4;
  param_1[1] = param_2[1];
  param_1[2] = fVar1 * local_8 - fVar2 * local_4;
  return;
}



/* ==== FUN_beb08060 @ beb08060 ==== 
 * signature: undefined __cdecl FUN_beb08060(float * param_1, float * param_2, float * param_3, float * param_4, float * param_5)
 * body: beb08060-beb08226
 */

void __cdecl
FUN_beb08060(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  longlong lVar1;
  float local_24 [3];
  uint local_18 [2];
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_beb07830(&local_8,(uint)&local_c,&local_4,&local_c,&local_8,param_5);
  *param_3 = local_c - 1.5707964;
  FUN_beb079d0(local_24,param_4,-(local_c - 1.5707964));
  *param_1 = local_8;
  FUN_beb07c00(local_18,local_24,-local_8);
  if (0x80000000 < local_18[0]) {
    local_24[0] = local_10;
    if (0x80000000 < (uint)local_10) {
      local_24[0] = -local_10;
    }
    if ((int)local_24[0] < 0x3f800001) {
      if ((int)local_24[0] < 0x3f666666) {
        lVar1 = __ftol();
        local_24[0] = *(float *)(&DAT_beb0d830 + (int)lVar1 * 4);
      }
      else {
        lVar1 = __ftol();
        local_24[0] = *(float *)(&DAT_beb0d9a0 + (int)lVar1 * 4);
      }
      if (0x80000000 < (uint)local_10) {
        local_24[0] = -local_24[0];
      }
    }
    else {
      local_24[0] = 1.5707964;
    }
    *param_2 = local_24[0] - 1.5707964;
    return;
  }
  local_24[0] = local_10;
  if (0x80000000 < (uint)local_10) {
    local_24[0] = -local_10;
  }
  if ((int)local_24[0] < 0x3f800001) {
    if ((int)local_24[0] < 0x3f666666) {
      lVar1 = __ftol();
      local_24[0] = *(float *)(&DAT_beb0d830 + (int)lVar1 * 4);
    }
    else {
      lVar1 = __ftol();
      local_24[0] = *(float *)(&DAT_beb0d9a0 + (int)lVar1 * 4);
    }
    if (0x80000000 < (uint)local_10) {
      local_24[0] = -local_24[0];
    }
  }
  else {
    local_24[0] = 1.5707964;
  }
  *param_2 = 1.5707964 - local_24[0];
  return;
}



/* ==== FUN_beb08230 @ beb08230 ==== 
 * signature: undefined4 __cdecl FUN_beb08230(float * param_1, float * param_2, float * param_3, float param_4, float param_5, float param_6)
 * body: beb08230-beb082e6
 */

undefined4 __cdecl
FUN_beb08230(float *param_1,float *param_2,float *param_3,float param_4,float param_5,float param_6)

{
  float local_18 [3];
  float local_c [3];
  
  if (((param_1 == (float *)0x0) || (param_2 == (float *)0x0)) || (param_3 == (float *)0x0)) {
    return 0;
  }
  FUN_beb077f0(param_1,param_2,param_3);
  if (((ABS(*param_1) == 0.0) && (ABS(param_1[1]) == 0.0)) && (ABS(param_1[2]) == 0.0)) {
    return 1;
  }
  FUN_beb079d0(local_18,param_1,-param_6);
  FUN_beb07c00(local_c,local_18,-param_4);
  FUN_beb07e30(param_1,local_c,-param_5);
  return 1;
}



/* ==== FUN_beb082f0 @ beb082f0 ==== 
 * signature: undefined4 __cdecl FUN_beb082f0(float * param_1, float * param_2, float param_3)
 * body: beb082f0-beb08381
 */

undefined4 __cdecl FUN_beb082f0(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (param_2 == (float *)0x0) {
    return 0;
  }
  fVar1 = *param_2 * param_3 * 1000.0;
  fVar4 = param_2[2] * param_3 * 1000.0;
  fVar2 = fVar1 - 60.0;
  fVar3 = param_2[1] * param_3 * 1000.0;
  fVar1 = fVar1 + 60.0;
  fVar4 = fVar4 * fVar4;
  fVar3 = fVar3 * fVar3;
  *param_1 = (SQRT(fVar2 * fVar2 + fVar4 + fVar3) - SQRT(fVar1 * fVar1 + fVar4 + fVar3)) *
             2.7804037e-06;
  return 1;
}



/* ==== FUN_beb08390 @ beb08390 ==== 
 * signature: undefined4 __cdecl FUN_beb08390(float * param_1, float * param_2, float * param_3, float * param_4, float * param_5)
 * body: beb08390-beb08424
 */

undefined4 __cdecl
FUN_beb08390(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  float local_18 [3];
  float local_c [3];
  
  if (param_1 == (float *)0x0) {
    return 0;
  }
  FUN_beb077f0(local_18,param_2,param_4);
  FUN_beb077f0(local_c,param_3,param_5);
  iVar1 = FUN_beb075d0((uint *)local_18);
  if (iVar1 != 0) {
    *param_1 = 0.0;
    return 1;
  }
  fVar2 = FUN_beb076e0(local_18,local_c);
  fVar3 = FUN_beb07650(local_18);
  *param_1 = (float)((float10)(float)fVar2 / fVar3);
  return 1;
}



/* ==== FUN_beb08430 @ beb08430 ==== 
 * signature: undefined4 __cdecl FUN_beb08430(float * param_1, float param_2, float param_3)
 * body: beb08430-beb08478
 */

undefined4 __cdecl FUN_beb08430(float *param_1,float param_2,float param_3)

{
  if (param_1 == (float *)0x0) {
    return 0;
  }
  if (0x482f9d80 < (int)param_3) {
    param_3 = 179830.0;
  }
  if (0xc82f9d80 < (uint)param_3) {
    param_3 = -179830.0;
  }
  *param_1 = (param_2 / (param_3 + 359660.0)) * 359660.0;
  return 1;
}



/* ==== FUN_beb08480 @ beb08480 ==== 
 * signature: undefined __cdecl FUN_beb08480(int param_1)
 * body: beb08480-beb0849a
 */

void __cdecl FUN_beb08480(int param_1)

{
  void *this;
  
  this = (void *)FUN_beb08f20(4);
  if (this != (void *)0x0) {
    FUN_beb087b0(this,param_1);
  }
  return;
}



/* ==== FUN_beb084a0 @ beb084a0 ==== 
 * signature: undefined __cdecl FUN_beb084a0(LPVOID param_1)
 * body: beb084a0-beb084ba
 */

void __cdecl FUN_beb084a0(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    FUN_beb087c0((int)param_1);
    FUN_beb08f40(param_1);
  }
  return;
}



/* ==== FUN_beb084c0 @ beb084c0 ==== 
 * signature: undefined4 __stdcall FUN_beb084c0(void)
 * body: beb084c0-beb0853e
 */

undefined4 FUN_beb084c0(void)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  int iVar4;
  
  iVar3 = FUN_beb08f20(0x10);
  iVar4 = DAT_beb0d000;
  if (iVar3 == 0) {
    *(undefined4 *)(DAT_beb0d000 + 0x244) = 0;
  }
  else {
    iVar3 = FUN_beb08d10(iVar3);
    iVar4 = DAT_beb0d000;
    *(int *)(DAT_beb0d000 + 0x244) = iVar3;
  }
  if (*(undefined4 **)(iVar4 + 0x244) != (undefined4 *)0x0) {
    bVar2 = FUN_beb08d40(*(undefined4 **)(iVar4 + 0x244));
    iVar4 = DAT_beb0d000;
    if (CONCAT31(extraout_var,bVar2) == 0) {
      puVar1 = *(undefined4 **)(DAT_beb0d000 + 0x244);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_beb08d20(puVar1);
        FUN_beb08f40(puVar1);
      }
      iVar4 = DAT_beb0d000;
      *(undefined4 *)(DAT_beb0d000 + 0x244) = 0;
    }
  }
  return *(undefined4 *)(iVar4 + 0x244);
}



/* ==== FUN_beb08540 @ beb08540 ==== 
 * signature: undefined __stdcall FUN_beb08540(void)
 * body: beb08540-beb08570
 */

void FUN_beb08540(void)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(DAT_beb0d000 + 0x244);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_beb08d20(puVar1);
    FUN_beb08f40(puVar1);
  }
  *(undefined4 *)(DAT_beb0d000 + 0x244) = 0;
  return;
}



/* ==== FUN_beb08580 @ beb08580 ==== 
 * signature: undefined __stdcall FUN_beb08580(undefined4 * param_1)
 * body: beb08580-beb0858b
 */

void FUN_beb08580(undefined4 *param_1)

{
  FUN_beb08a70(param_1);
  return;
}



/* ==== FUN_beb08590 @ beb08590 ==== 
 * signature: undefined __stdcall FUN_beb08590(void)
 * body: beb08590-beb085a6
 */

void FUN_beb08590(void)

{
  if (*(undefined4 **)(DAT_beb0d000 + 0x244) != (undefined4 *)0x0) {
    FUN_beb08ca0((int *)**(undefined4 **)(DAT_beb0d000 + 0x244));
    return;
  }
  return;
}



/* ==== FUN_beb085b0 @ beb085b0 ==== 
 * signature: undefined4 __cdecl FUN_beb085b0(int param_1)
 * body: beb085b0-beb08628
 */

undefined4 __cdecl FUN_beb085b0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  if (*(int *)(DAT_beb0d000 + 0x244) == 0) {
    return 0;
  }
  piVar1 = (int *)FUN_beb08d90(*(int *)(DAT_beb0d000 + 0x244));
  piVar2 = (int *)FUN_beb08da0(*(int *)(DAT_beb0d000 + 0x244));
  if (piVar1 == (int *)0x0) {
    bVar4 = false;
  }
  else {
    iVar3 = FUN_beb08810(piVar1);
    bVar4 = iVar3 == param_1;
  }
  if (!bVar4) {
    bVar4 = false;
    if (piVar2 != (int *)0x0) {
      iVar3 = FUN_beb08810(piVar2);
      bVar4 = iVar3 == param_1;
    }
    if (!bVar4) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_beb08630 @ beb08630 ==== 
 * signature: bool __cdecl FUN_beb08630(int param_1)
 * body: beb08630-beb08662
 */

bool __cdecl FUN_beb08630(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(DAT_beb0d000 + 0x244) == 0) {
    return false;
  }
  piVar1 = (int *)FUN_beb08d90(*(int *)(DAT_beb0d000 + 0x244));
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_beb08810(piVar1);
    return iVar2 == param_1;
  }
  return false;
}



/* ==== FUN_beb08670 @ beb08670 ==== 
 * signature: undefined4 __stdcall FUN_beb08670(void)
 * body: beb08670-beb08694
 */

undefined4 FUN_beb08670(void)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(int *)(DAT_beb0d000 + 0x244) == 0) {
    return 0;
  }
  piVar1 = (int *)FUN_beb08d90(*(int *)(DAT_beb0d000 + 0x244));
  if (piVar1 != (int *)0x0) {
    uVar2 = FUN_beb08810(piVar1);
    return uVar2;
  }
  return 0;
}



/* ==== FUN_beb086a0 @ beb086a0 ==== 
 * signature: undefined __cdecl FUN_beb086a0(HWND param_1)
 * body: beb086a0-beb086ad
 */

void __cdecl FUN_beb086a0(HWND param_1)

{
  FUN_beb08a50(param_1);
  return;
}



/* ==== FUN_beb086b0 @ beb086b0 ==== 
 * signature: undefined4 __cdecl FUN_beb086b0(int param_1)
 * body: beb086b0-beb08703
 */

undefined4 __cdecl FUN_beb086b0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = 0;
  iVar3 = *(int *)(DAT_beb0d000 + 0x244);
  if (iVar3 != 0) {
    iVar2 = FUN_beb08810(*(int **)(*(int *)(param_1 + 0x28) + 0x30));
    iVar2 = FUN_beb085b0(iVar2);
    if (iVar2 == 0) {
      if ((*(uint *)(param_1 + 0x1a8) & 0x8000) == 0) {
        return 0;
      }
      iVar3 = FUN_beb08d80(iVar3);
      if (iVar3 == 2) {
        return 0;
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_beb08710 @ beb08710 ==== 
 * signature: int __cdecl FUN_beb08710(int param_1)
 * body: beb08710-beb08775
 */

int __cdecl FUN_beb08710(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar1 = *(int *)(DAT_beb0d000 + 0x40);
  do {
    if (iVar1 == 0) {
      return iVar4;
    }
    if (*(int *)(iVar1 + 4) == param_1) {
      iVar2 = FUN_beb08810(*(int **)(iVar1 + 0x30));
      iVar2 = FUN_beb085b0(iVar2);
      if (iVar2 != 0) {
        for (iVar2 = *(int *)(iVar1 + 0x14); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
          iVar3 = FUN_beb08780(iVar2);
          if (iVar3 != 0) {
            iVar4 = 1;
            break;
          }
        }
      }
    }
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar1 = *(int *)(iVar1 + 8);
  } while( true );
}



/* ==== FUN_beb08780 @ beb08780 ==== 
 * signature: undefined4 __cdecl FUN_beb08780(int param_1)
 * body: beb08780-beb087a7
 */

undefined4 __cdecl FUN_beb08780(int param_1)

{
  if ((((*(uint *)(param_1 + 0x1a8) & 1) != 0) && (*(uint *)(param_1 + 0x30) < 4)) &&
     ((*(uint *)(param_1 + 0x34) & 1) != 0)) {
    return 1;
  }
  return 0;
}



/* ==== FUN_beb087b0 @ beb087b0 ==== 
 * signature: int * __thiscall FUN_beb087b0(void * this, int param_1)
 * body: beb087b0-beb087be
 */

int * __thiscall FUN_beb087b0(void *this,int param_1)

{
  *(int *)this = param_1;
  *(void **)(param_1 + 0x30) = this;
  return this;
}



/* ==== FUN_beb087c0 @ beb087c0 ==== 
 * signature: undefined __fastcall FUN_beb087c0(int param_1)
 * body: beb087c0-beb087d7
 */

void __fastcall FUN_beb087c0(int param_1)

{
  if (*(void **)(DAT_beb0d000 + 0x244) != (void *)0x0) {
    FUN_beb08e80(*(void **)(DAT_beb0d000 + 0x244),param_1);
  }
  return;
}



/* ==== FUN_beb087e0 @ beb087e0 ==== 
 * signature: bool __fastcall FUN_beb087e0(int * param_1)
 * body: beb087e0-beb087e9
 */

bool __fastcall FUN_beb087e0(int *param_1)

{
  return (bool)('\x01' - (*(uint *)(*param_1 + 0x20) < 3));
}



/* ==== FUN_beb087f0 @ beb087f0 ==== 
 * signature: undefined4 __fastcall FUN_beb087f0(int * param_1)
 * body: beb087f0-beb08808
 */

undefined4 __fastcall FUN_beb087f0(int *param_1)

{
  if ((*(int *)(*param_1 + 0x34) == 0) && (*(int *)(*param_1 + 0x38) == 0)) {
    return 0;
  }
  return 1;
}



/* ==== FUN_beb08810 @ beb08810 ==== 
 * signature: undefined4 __fastcall FUN_beb08810(int * param_1)
 * body: beb08810-beb08815
 */

undefined4 __fastcall FUN_beb08810(int *param_1)

{
  return *(undefined4 *)(*param_1 + 0x1c);
}



/* ==== FUN_beb08820 @ beb08820 ==== 
 * signature: undefined __thiscall FUN_beb08820(void * this, undefined4 param_1)
 * body: beb08820-beb0882b
 */

void __thiscall FUN_beb08820(void *this,undefined4 param_1)

{
  *(undefined4 *)(*(int *)this + 0x1c) = param_1;
  return;
}



/* ==== FUN_beb08830 @ beb08830 ==== 
 * signature: undefined4 __fastcall FUN_beb08830(int * param_1)
 * body: beb08830-beb08835
 */

undefined4 __fastcall FUN_beb08830(int *param_1)

{
  return *(undefined4 *)(*param_1 + 0x18);
}



/* ==== FUN_beb08840 @ beb08840 ==== 
 * signature: undefined4 __fastcall FUN_beb08840(int * param_1)
 * body: beb08840-beb0884f
 */

undefined4 __fastcall FUN_beb08840(int *param_1)

{
  if (*(int *)(*param_1 + 8) != 0) {
    return *(undefined4 *)(*(int *)(*param_1 + 8) + 0x30);
  }
  return 0;
}



/* ==== FUN_beb08850 @ beb08850 ==== 
 * signature: undefined __fastcall FUN_beb08850(int * param_1)
 * body: beb08850-beb08860
 */

void __fastcall FUN_beb08850(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = FUN_beb08810(param_1);
  FUN_beaf9eb0(iVar1,iVar2);
  return;
}



/* ==== FUN_beb08870 @ beb08870 ==== 
 * signature: undefined __fastcall FUN_beb08870(int * param_1)
 * body: beb08870-beb08880
 */

void __fastcall FUN_beb08870(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  iVar1 = FUN_beb08810(param_1);
  FUN_beaf9eb0(iVar1,iVar2);
  return;
}



/* ==== FUN_beb08890 @ beb08890 ==== 
 * signature: undefined __fastcall FUN_beb08890(int * param_1)
 * body: beb08890-beb0889e
 */

void __fastcall FUN_beb08890(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_beb08810(param_1);
  FUN_beafa030(iVar1);
  return;
}



/* ==== FUN_beb088a0 @ beb088a0 ==== 
 * signature: undefined4 * __thiscall FUN_beb088a0(void * this, undefined4 param_1)
 * body: beb088a0-beb088b9
 */

undefined4 * __thiscall FUN_beb088a0(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0xc) = 1;
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}



/* ==== thunk_FUN_beb08980 @ beb088c0 ==== 
 * signature: undefined __fastcall thunk_FUN_beb08980(int param_1)
 * body: beb088c0-beb088c4
 * thunk to: FUN_beb08980
 */

void __fastcall thunk_FUN_beb08980(int param_1)

{
  HANDLE hEvent;
  HANDLE hSourceProcessHandle;
  HANDLE hTargetProcessHandle;
  HANDLE *lpTargetHandle;
  DWORD dwDesiredAccess;
  BOOL BVar1;
  DWORD dwOptions;
  HANDLE pvStack_4;
  
  if (*(int *)(param_1 + 8) != 0) {
    hEvent = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,1,s__DSThreadExitEvent_beb0db33 + 1);
    if (hEvent != (HANDLE)0x0) {
      hSourceProcessHandle = OpenProcess(0x40,0,*DAT_beb0d000);
      if (hSourceProcessHandle == (HANDLE)0x0) {
        CloseHandle(hEvent);
        return;
      }
      lpTargetHandle = &pvStack_4;
      dwOptions = 0;
      BVar1 = 0;
      dwDesiredAccess = 0x100001;
      hTargetProcessHandle = GetCurrentProcess();
      BVar1 = DuplicateHandle(hSourceProcessHandle,*(HANDLE *)(param_1 + 8),hTargetProcessHandle,
                              lpTargetHandle,dwDesiredAccess,BVar1,dwOptions);
      if (BVar1 == 0) {
        CloseHandle(hEvent);
        CloseHandle(hSourceProcessHandle);
        return;
      }
      SetEvent(hEvent);
      CloseHandle(hEvent);
      WaitForSingleObjectEx(pvStack_4,0xffffffff,0);
      *(undefined4 *)(param_1 + 8) = 0;
      CloseHandle(hSourceProcessHandle);
      CloseHandle(pvStack_4);
    }
  }
  return;
}



/* ==== thunk_FUN_beb08900 @ beb088d0 ==== 
 * signature: bool __fastcall thunk_FUN_beb08900(int param_1)
 * body: beb088d0-beb088d4
 * thunk to: FUN_beb08900
 */

bool __fastcall thunk_FUN_beb08900(int param_1)

{
  bool bVar1;
  
  bVar1 = FUN_beb08900(param_1);
  return bVar1;
}



/* ==== FUN_beb088e0 @ beb088e0 ==== 
 * signature: undefined4 __fastcall FUN_beb088e0(int param_1)
 * body: beb088e0-beb088e3
 */

undefined4 __fastcall FUN_beb088e0(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ==== FUN_beb088f0 @ beb088f0 ==== 
 * signature: undefined4 __fastcall FUN_beb088f0(int param_1)
 * body: beb088f0-beb088f3
 */

undefined4 __fastcall FUN_beb088f0(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



/* ==== FUN_beb08900 @ beb08900 ==== 
 * signature: bool __fastcall FUN_beb08900(int param_1)
 * body: beb08900-beb08972
 */

bool __fastcall FUN_beb08900(int param_1)

{
  HANDLE hObject;
  int iVar1;
  bool bVar2;
  
  if (*(int *)(param_1 + 8) != 0) {
    return true;
  }
  hObject = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,s_DSWindowThreadStartupEvent_beb0db48);
  if (hObject == (HANDLE)0x0) {
    bVar2 = false;
  }
  else {
    iVar1 = FUN_beb052c0(FUN_beb08580,param_1,0,0);
    *(int *)(param_1 + 8) = iVar1;
    bVar2 = iVar1 != 0;
    if (bVar2) {
      WaitForSingleObjectEx(hObject,0xffffffff,0);
      CloseHandle(hObject);
    }
    else {
      CloseHandle(hObject);
    }
  }
  return bVar2;
}



/* ==== FUN_beb08980 @ beb08980 ==== 
 * signature: undefined __fastcall FUN_beb08980(int param_1)
 * body: beb08980-beb08a49
 */

void __fastcall FUN_beb08980(int param_1)

{
  HANDLE hEvent;
  HANDLE hSourceProcessHandle;
  HANDLE hTargetProcessHandle;
  HANDLE *lpTargetHandle;
  DWORD dwDesiredAccess;
  BOOL BVar1;
  DWORD dwOptions;
  HANDLE local_4;
  
  if (*(int *)(param_1 + 8) != 0) {
    hEvent = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,1,s__DSThreadExitEvent_beb0db33 + 1);
    if (hEvent != (HANDLE)0x0) {
      hSourceProcessHandle = OpenProcess(0x40,0,*DAT_beb0d000);
      if (hSourceProcessHandle == (HANDLE)0x0) {
        CloseHandle(hEvent);
        return;
      }
      lpTargetHandle = &local_4;
      dwOptions = 0;
      BVar1 = 0;
      dwDesiredAccess = 0x100001;
      hTargetProcessHandle = GetCurrentProcess();
      BVar1 = DuplicateHandle(hSourceProcessHandle,*(HANDLE *)(param_1 + 8),hTargetProcessHandle,
                              lpTargetHandle,dwDesiredAccess,BVar1,dwOptions);
      if (BVar1 == 0) {
        CloseHandle(hEvent);
        CloseHandle(hSourceProcessHandle);
        return;
      }
      SetEvent(hEvent);
      CloseHandle(hEvent);
      WaitForSingleObjectEx(local_4,0xffffffff,0);
      *(undefined4 *)(param_1 + 8) = 0;
      CloseHandle(hSourceProcessHandle);
      CloseHandle(local_4);
    }
  }
  return;
}



/* ==== FUN_beb08a50 @ beb08a50 ==== 
 * signature: HWND __cdecl FUN_beb08a50(HWND param_1)
 * body: beb08a50-beb08a6f
 */

HWND __cdecl FUN_beb08a50(HWND param_1)

{
  HWND hWnd;
  HWND pHVar1;
  
  pHVar1 = param_1;
  while (hWnd = param_1, hWnd != (HWND)0x0) {
    param_1 = GetParent(hWnd);
    pHVar1 = hWnd;
  }
  return pHVar1;
}



/* ==== FUN_beb08a70 @ beb08a70 ==== 
 * signature: undefined __fastcall FUN_beb08a70(undefined4 * param_1)
 * body: beb08a70-beb08b84
 */

void __fastcall FUN_beb08a70(undefined4 *param_1)

{
  bool bVar1;
  HANDLE hHandle;
  HANDLE hEvent;
  HWND pHVar2;
  DWORD DVar3;
  WINDOWPLACEMENT local_2c;
  
  hHandle = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,s__DSThreadExitEvent_beb0db33 + 1);
  if (hHandle == (HANDLE)0x0) {
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
  hEvent = OpenEventA(2,0,s_DSWindowThreadStartupEvent_beb0db48);
  if (hEvent == (HANDLE)0x0) {
    CloseHandle(hHandle);
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
  SetEvent(hEvent);
  CloseHandle(hEvent);
  local_2c.length = 0x2c;
  do {
    pHVar2 = GetForegroundWindow();
    pHVar2 = FUN_beb08a50(pHVar2);
    GetWindowPlacement(pHVar2,&local_2c);
    if (local_2c.showCmd == 2) {
      if (param_1[3] != 0) goto LAB_beb08b1f;
LAB_beb08b18:
      bVar1 = true;
    }
    else {
      if (param_1[3] == 1) goto LAB_beb08b18;
LAB_beb08b1f:
      bVar1 = false;
    }
    if ((bVar1) || ((HWND)param_1[1] != pHVar2)) {
      param_1[1] = pHVar2;
      param_1[3] = (uint)(local_2c.showCmd == 2);
      DVar3 = FUN_beafa9c0(hHandle);
      if (DVar3 == 0) break;
      FUN_beb08ca0((int *)*param_1);
      FUN_beafaa40();
    }
    DVar3 = WaitForSingleObjectEx(hHandle,0x14d,0);
  } while (DVar3 != 0);
  CloseHandle(hHandle);
  CloseHandle((HANDLE)param_1[2]);
                    /* WARNING: Subroutine does not return */
  ExitThread(0);
}



/* ==== FUN_beb08b90 @ beb08b90 ==== 
 * signature: undefined4 * __thiscall FUN_beb08b90(void * this, undefined4 param_1)
 * body: beb08b90-beb08bc6
 */

undefined4 * __thiscall FUN_beb08b90(void *this,undefined4 param_1)

{
  void *this_00;
  undefined4 *puVar1;
  
  *(undefined4 *)((int)this + 4) = param_1;
  this_00 = (void *)FUN_beb08f20(0x10);
  if (this_00 == (void *)0x0) {
    *(undefined4 *)this = 0;
  }
  else {
    puVar1 = FUN_beb088a0(this_00,this);
    *(undefined4 **)this = puVar1;
  }
  *(undefined4 *)((int)this + 0xc) = 0;
  return this;
}



/* ==== FUN_beb08bd0 @ beb08bd0 ==== 
 * signature: undefined __fastcall FUN_beb08bd0(undefined4 * param_1)
 * body: beb08bd0-beb08be8
 */

void __fastcall FUN_beb08bd0(undefined4 *param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = (LPVOID)*param_1;
  if (pvVar1 != (LPVOID)0x0) {
    thunk_FUN_beb08980((int)pvVar1);
    FUN_beb08f40(pvVar1);
  }
  return;
}



/* ==== FUN_beb08bf0 @ beb08bf0 ==== 
 * signature: bool __fastcall FUN_beb08bf0(int * param_1)
 * body: beb08bf0-beb08bfd
 */

bool __fastcall FUN_beb08bf0(int *param_1)

{
  bool bVar1;
  
  if (*param_1 != 0) {
    bVar1 = thunk_FUN_beb08900(*param_1);
    return bVar1;
  }
  return false;
}



/* ==== FUN_beb08c00 @ beb08c00 ==== 
 * signature: undefined4 __fastcall FUN_beb08c00(int param_1)
 * body: beb08c00-beb08c03
 */

undefined4 __fastcall FUN_beb08c00(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



/* ==== FUN_beb08c10 @ beb08c10 ==== 
 * signature: undefined4 __fastcall FUN_beb08c10(int param_1)
 * body: beb08c10-beb08c13
 */

undefined4 __fastcall FUN_beb08c10(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



/* ==== FUN_beb08c20 @ beb08c20 ==== 
 * signature: int * __cdecl FUN_beb08c20(HWND param_1)
 * body: beb08c20-beb08c91
 */

int * __cdecl FUN_beb08c20(HWND param_1)

{
  int iVar1;
  HWND pHVar2;
  int *this;
  DWORD DVar3;
  
  if (*(int *)(DAT_beb0d000 + 0x40) == 0) {
    return (int *)0x0;
  }
  this = *(int **)(*(int *)(DAT_beb0d000 + 0x40) + 0x30);
  if ((param_1 != (HWND)0x0) && (this != (int *)0x0)) {
    do {
      iVar1 = FUN_beb08830(this);
      if (iVar1 != -1) {
        pHVar2 = (HWND)FUN_beb08830(this);
        pHVar2 = FUN_beb08a50(pHVar2);
        if (pHVar2 == param_1) {
          DVar3 = GetWindowThreadProcessId(param_1,(LPDWORD)0x0);
          FUN_beb08820(this,DVar3);
          return this;
        }
      }
      this = (int *)FUN_beb08840(this);
    } while (this != (int *)0x0);
    return (int *)0x0;
  }
  return (int *)0x0;
}



/* ==== FUN_beb08ca0 @ beb08ca0 ==== 
 * signature: undefined __fastcall FUN_beb08ca0(int * param_1)
 * body: beb08ca0-beb08d0d
 */

void __fastcall FUN_beb08ca0(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  HWND pHVar4;
  
  iVar2 = FUN_beb088f0(*param_1);
  piVar3 = (int *)0x0;
  if (iVar2 == 0) {
    pHVar4 = (HWND)FUN_beb088e0(*param_1);
    piVar3 = FUN_beb08c20(pHVar4);
  }
  if (piVar3 == (int *)0x0) {
LAB_beb08cd4:
    if (param_1[2] != 0) {
LAB_beb08ce2:
      bVar1 = false;
      goto LAB_beb08ce4;
    }
  }
  else if (param_1[2] != 1) {
    if (piVar3 == (int *)0x0) goto LAB_beb08cd4;
    goto LAB_beb08ce2;
  }
  bVar1 = true;
LAB_beb08ce4:
  if ((bVar1) || ((int *)param_1[3] != piVar3)) {
    param_1[3] = (int)piVar3;
    param_1[2] = (uint)(piVar3 == (int *)0x0);
    FUN_beb08db0((int *)param_1[1]);
  }
  return;
}



/* ==== FUN_beb08d10 @ beb08d10 ==== 
 * signature: int __fastcall FUN_beb08d10(int param_1)
 * body: beb08d10-beb08d1a
 */

int __fastcall FUN_beb08d10(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return param_1;
}



/* ==== FUN_beb08d20 @ beb08d20 ==== 
 * signature: undefined __fastcall FUN_beb08d20(undefined4 * param_1)
 * body: beb08d20-beb08d38
 */

void __fastcall FUN_beb08d20(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_beb08bd0(puVar1);
    FUN_beb08f40(puVar1);
  }
  return;
}



/* ==== FUN_beb08d40 @ beb08d40 ==== 
 * signature: bool __fastcall FUN_beb08d40(undefined4 * param_1)
 * body: beb08d40-beb08d73
 */

bool __fastcall FUN_beb08d40(undefined4 *param_1)

{
  bool bVar1;
  void *this;
  undefined4 *puVar2;
  
  this = (void *)FUN_beb08f20(0x10);
  if (this == (void *)0x0) {
    *param_1 = 0;
  }
  else {
    puVar2 = FUN_beb08b90(this,param_1);
    *param_1 = puVar2;
  }
  if ((int *)*param_1 != (int *)0x0) {
    bVar1 = FUN_beb08bf0((int *)*param_1);
    return bVar1;
  }
  return false;
}



/* ==== FUN_beb08d80 @ beb08d80 ==== 
 * signature: undefined4 __fastcall FUN_beb08d80(int param_1)
 * body: beb08d80-beb08d83
 */

undefined4 __fastcall FUN_beb08d80(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ==== FUN_beb08d90 @ beb08d90 ==== 
 * signature: undefined4 __fastcall FUN_beb08d90(int param_1)
 * body: beb08d90-beb08d93
 */

undefined4 __fastcall FUN_beb08d90(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



/* ==== FUN_beb08da0 @ beb08da0 ==== 
 * signature: undefined4 __fastcall FUN_beb08da0(int param_1)
 * body: beb08da0-beb08da3
 */

undefined4 __fastcall FUN_beb08da0(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



/* ==== FUN_beb08db0 @ beb08db0 ==== 
 * signature: undefined __fastcall FUN_beb08db0(int * param_1)
 * body: beb08db0-beb08e74
 */

void __fastcall FUN_beb08db0(int *param_1)

{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined3 extraout_var;
  int iVar5;
  int iVar6;
  
  iVar6 = 0;
  piVar3 = (int *)FUN_beb08c10(*param_1);
  iVar4 = FUN_beb08c00(*param_1);
  if (piVar3 != (int *)0x0) {
    bVar2 = FUN_beb087e0(piVar3);
    iVar6 = CONCAT31(extraout_var,bVar2);
  }
  iVar5 = 0;
  if ((int *)param_1[2] != (int *)0x0) {
    iVar5 = FUN_beb087f0((int *)param_1[2]);
  }
  if (iVar6 == 0) {
    iVar6 = 0;
    if (iVar4 != 0) {
      iVar6 = (-(uint)(iVar5 == 0) & 0xfffffffe) + 3;
    }
  }
  else {
    iVar6 = 2;
  }
  piVar1 = (int *)param_1[2];
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)param_1[3];
    if (((piVar1 != (int *)0x0) && (piVar3 != piVar1)) && (iVar6 != 3)) {
      FUN_beb08850(piVar1);
      param_1[3] = 0;
    }
  }
  else if (iVar6 == 3) {
    FUN_beb08870(piVar1);
    param_1[3] = param_1[2];
  }
  else {
    FUN_beb08850(piVar1);
  }
  if (iVar6 == 2) {
    FUN_beaf9fd0();
  }
  else if (param_1[1] == 2) {
    FUN_beafa180();
  }
  if (piVar3 != (int *)0x0) {
    FUN_beb08890(piVar3);
  }
  param_1[1] = iVar6;
  param_1[2] = (int)piVar3;
  return;
}



/* ==== FUN_beb08e80 @ beb08e80 ==== 
 * signature: undefined __thiscall FUN_beb08e80(void * this, int param_1)
 * body: beb08e80-beb08eae
 */

void __thiscall FUN_beb08e80(void *this,int param_1)

{
  bool bVar1;
  
  bVar1 = *(int *)((int)this + 8) == param_1;
  if (bVar1) {
    *(undefined4 *)((int)this + 8) = 0;
  }
  if (*(int *)((int)this + 0xc) == param_1 || bVar1) {
    FUN_beb08590();
  }
  return;
}



/* ==== FUN_beb08eb0 @ beb08eb0 ==== 
 * signature: undefined4 __cdecl FUN_beb08eb0(int param_1)
 * body: beb08eb0-beb08ee6
 */

undefined4 __cdecl FUN_beb08eb0(int param_1)

{
  int iVar1;
  
  if (-1 < param_1) {
    return 0xffff;
  }
  iVar1 = (param_1 + 5) / 10;
  if (-1 < iVar1) {
    iVar1 = -1;
  }
  if (iVar1 < -0x3c4) {
    iVar1 = -0x3c4;
  }
  return (&DAT_beb0ea78)[iVar1];
}



/* ==== FUN_beb08ef0 @ beb08ef0 ==== 
 * signature: int __cdecl FUN_beb08ef0(uint param_1)
 * body: beb08ef0-beb08f18
 */

int __cdecl FUN_beb08ef0(uint param_1)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = 0;
  puVar2 = &DAT_beb0db68;
  do {
    if (param_1 <= *puVar2) break;
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
  } while (puVar2 < (uint *)0xbeb0ea71);
  return (iVar1 * 5 + -0x12d4) * 2;
}



/* ==== FUN_beb08f20 @ beb08f20 ==== 
 * signature: undefined __cdecl FUN_beb08f20(SIZE_T param_1)
 * body: beb08f20-beb08f36
 */

void __cdecl FUN_beb08f20(SIZE_T param_1)

{
  HeapAlloc(DAT_beb0ea78,8,param_1);
  return;
}



/* ==== FUN_beb08f40 @ beb08f40 ==== 
 * signature: undefined __cdecl FUN_beb08f40(LPVOID param_1)
 * body: beb08f40-beb08f59
 */

void __cdecl FUN_beb08f40(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_beb0ea78,0,param_1);
  }
  return;
}



/* ==== FUN_beb08f60 @ beb08f60 ==== 
 * signature: undefined4 __stdcall FUN_beb08f60(void)
 * body: beb08f60-beb08f8c
 */

undefined4 FUN_beb08f60(void)

{
  if (DAT_beb0ea78 == (HANDLE)0x0) {
    DAT_beb0ea78 = HeapCreate(0x4000000,0x2000,0);
    if (DAT_beb0ea78 == (HANDLE)0x0) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_beb08f90 @ beb08f90 ==== 
 * signature: undefined __stdcall FUN_beb08f90(void)
 * body: beb08f90-beb08faa
 */

void FUN_beb08f90(void)

{
  if (DAT_beb0ea78 != (HANDLE)0x0) {
    HeapDestroy(DAT_beb0ea78);
    DAT_beb0ea78 = (HANDLE)0x0;
  }
  return;
}



/* ==== FUN_beb08fb0 @ beb08fb0 ==== 
 * signature: LPWSTR __stdcall FUN_beb08fb0(LPCSTR param_1)
 * body: beb08fb0-beb08ff4
 */

LPWSTR FUN_beb08fb0(LPCSTR param_1)

{
  int iVar1;
  LPWSTR lpWideCharStr;
  
  iVar1 = MultiByteToWideChar(0,0,param_1,-1,(LPWSTR)0x0,0);
  lpWideCharStr = (LPWSTR)FUN_beb08f20(iVar1 * 2);
  if (lpWideCharStr != (LPWSTR)0x0) {
    MultiByteToWideChar(0,0,param_1,-1,lpWideCharStr,iVar1 * 2);
  }
  return lpWideCharStr;
}



/* ==== FUN_beb09000 @ beb09000 ==== 
 * signature: undefined4 __stdcall FUN_beb09000(void)
 * body: beb09000-beb09002
 */

undefined4 FUN_beb09000(void)

{
  return 0;
}



/* ==== FUN_beb09010 @ beb09010 ==== 
 * signature: undefined4 __cdecl FUN_beb09010(undefined4 param_1)
 * body: beb09010-beb0904e
 */

undefined4 __cdecl FUN_beb09010(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return 0;
  default:
    return 0x80004005;
  case 4:
    return 0x8878000a;
  case 5:
    return 0x80070057;
  case 6:
    return 0x88780078;
  case 7:
    return 0x8007000e;
  case 0x20:
    return 0x88780064;
  }
}



/* ==== FUN_beb09090 @ beb09090 ==== 
 * signature: bool __cdecl FUN_beb09090(HWAVEIN param_1)
 * body: beb09090-beb090ad
 */

bool __cdecl FUN_beb09090(HWAVEIN param_1)

{
  MMRESULT MVar1;
  
  MVar1 = waveInMessage(param_1,0x805,0,0);
  return MVar1 == 0;
}



/* ==== FUN_beb090b0 @ beb090b0 ==== 
 * signature: undefined4 __cdecl FUN_beb090b0(UINT_PTR * param_1, uint * param_2)
 * body: beb090b0-beb091c7
 */

undefined4 __cdecl FUN_beb090b0(UINT_PTR *param_1,uint *param_2)

{
  LSTATUS LVar1;
  UINT UVar2;
  MMRESULT MVar3;
  int iVar4;
  UINT_PTR uDeviceID;
  DWORD local_60 [2];
  HKEY local_58;
  int local_54;
  BYTE local_50 [32];
  tagWAVEINCAPSA local_30;
  
  *param_1 = 0;
  *param_2 = 0;
  LVar1 = RegOpenKeyExA((HKEY)0x80000001,"Software\\Microsoft\\Multimedia\\Sound Mapper",0,1,
                        &local_58);
  if (LVar1 == 0) {
    local_50[0] = '\0';
    local_60[1] = 1;
    local_60[0] = 0x20;
    LVar1 = RegQueryValueExA(local_58,"Record",(LPDWORD)0x0,local_60 + 1,local_50,local_60);
    if (LVar1 == 0) {
      local_60[1] = 4;
      local_60[0] = 4;
      LVar1 = RegQueryValueExA(local_58,"PreferredOnly",(LPDWORD)0x0,local_60 + 1,(LPBYTE)&local_54,
                               local_60);
      if (LVar1 != 0) {
        local_54 = 0;
      }
      uDeviceID = 0;
      UVar2 = waveInGetNumDevs();
      if (UVar2 != 0) {
        do {
          MVar3 = waveInGetDevCapsA(uDeviceID,&local_30,0x30);
          if (MVar3 == 0) {
            local_30.szPname[0x1f] = '\0';
            iVar4 = lstrcmpA(local_30.szPname,(LPCSTR)local_50);
            if (iVar4 == 0) {
              *param_1 = uDeviceID;
              *param_2 = (uint)(local_54 != 0);
              break;
            }
          }
          uDeviceID = uDeviceID + 1;
          UVar2 = waveInGetNumDevs();
        } while (uDeviceID < UVar2);
      }
    }
    RegCloseKey(local_58);
  }
  return 1;
}



/* ==== FUN_beb091d0 @ beb091d0 ==== 
 * signature: undefined4 * __fastcall FUN_beb091d0(undefined4 * param_1)
 * body: beb091d0-beb091df
 */

undefined4 * __fastcall FUN_beb091d0(undefined4 *param_1)

{
  *param_1 = 1;
  param_1[3] = 1;
  return param_1;
}



/* ==== FUN_beb091e0 @ beb091e0 ==== 
 * signature: undefined __fastcall FUN_beb091e0(int param_1)
 * body: beb091e0-beb091ee
 */

void __fastcall FUN_beb091e0(int param_1)

{
  if (*(HWAVEIN *)(param_1 + 4) != (HWAVEIN)0x0) {
    waveInClose(*(HWAVEIN *)(param_1 + 4));
  }
  return;
}



/* ==== FUN_beb091f0 @ beb091f0 ==== 
 * signature: LONG __fastcall FUN_beb091f0(LONG * param_1)
 * body: beb091f0-beb091fd
 */

LONG __fastcall FUN_beb091f0(LONG *param_1)

{
  InterlockedIncrement(param_1);
  return *param_1;
}



/* ==== FUN_beb09200 @ beb09200 ==== 
 * signature: LONG __fastcall FUN_beb09200(LONG * param_1)
 * body: beb09200-beb09229
 */

LONG __fastcall FUN_beb09200(LONG *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1);
  if ((LVar1 == 0) && (param_1 != (LONG *)0x0)) {
    FUN_beb091e0((int)param_1);
    FUN_beaf1010(param_1);
  }
  return LVar1;
}



/* ==== FUN_beb09230 @ beb09230 ==== 
 * signature: undefined4 __thiscall FUN_beb09230(void * this, LPCWAVEFORMATEX param_1)
 * body: beb09230-beb0936c
 */

undefined4 __thiscall FUN_beb09230(void *this,LPCWAVEFORMATEX param_1)

{
  WORD WVar1;
  UINT uDeviceID;
  DWORD DVar2;
  int iVar3;
  uint uVar4;
  MMRESULT MVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  RtlMoveMemory(param_1,*(undefined4 *)(DAT_beb0d000 + 0x34),0x12);
  iVar8 = 0;
  do {
    iVar7 = 0;
    do {
      iVar6 = 0;
      do {
        iVar3 = (uint)param_1->nChannels * (uint)param_1->wBitsPerSample;
        uDeviceID = *(UINT *)((int)this + 8);
        uVar4 = (int)(iVar3 + (iVar3 >> 0x1f & 7U)) >> 3;
        param_1->nBlockAlign = (WORD)uVar4;
        param_1->nAvgBytesPerSec = (uVar4 & 0xffff) * param_1->nSamplesPerSec;
        MVar5 = waveInOpen((LPHWAVEIN)0x0,uDeviceID,param_1,0,0,1);
        if (MVar5 == 0) goto LAB_beb09313;
        WVar1 = param_1->wBitsPerSample;
        param_1->wBitsPerSample = 8;
        if (WVar1 != 0x10) {
          param_1->wBitsPerSample = 0x10;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < 2);
      DVar2 = param_1->nSamplesPerSec;
      if (DVar2 == 0xac44) {
        param_1->nSamplesPerSec = 0x5622;
      }
      else if (DVar2 == 0x5622) {
        param_1->nSamplesPerSec = 0x2b11;
      }
      else {
        param_1->nSamplesPerSec = 8000;
        if (DVar2 != 0x2b11) {
          param_1->nSamplesPerSec = 0xac44;
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 4);
LAB_beb09313:
    if (MVar5 == 0) break;
    WVar1 = param_1->nChannels;
    param_1->nChannels = 1;
    if (WVar1 != 2) {
      param_1->nChannels = 2;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 2);
  if (MVar5 == 0) {
    return 0;
  }
  RtlMoveMemory(param_1,*(undefined4 *)(DAT_beb0d000 + 0x34),0x12);
  return 0x80004005;
}



/* ==== FUN_beb09370 @ beb09370 ==== 
 * signature: undefined __thiscall FUN_beb09370(void * this, DWORD_PTR param_1, undefined4 param_2)
 * body: beb09370-beb093b6
 */

void __thiscall FUN_beb09370(void *this,DWORD_PTR param_1,undefined4 param_2)

{
  int iVar1;
  WAVEFORMATEX local_14;
  
  iVar1 = FUN_beb09230(this,&local_14);
  if (-1 < iVar1) {
    *(DWORD_PTR *)((int)this + *(int *)((int)this + 0xc) * 4 + 0x10) = param_1;
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
    *(undefined4 *)((int)this + 8) = param_2;
    FUN_beb093c0(this,param_1,&local_14,0,0);
  }
  return;
}



/* ==== FUN_beb093c0 @ beb093c0 ==== 
 * signature: int __thiscall FUN_beb093c0(void * this, DWORD_PTR param_1, LPCWAVEFORMATEX param_2, DWORD_PTR param_3, uint param_4)
 * body: beb093c0-beb09480
 */

int __thiscall
FUN_beb093c0(void *this,DWORD_PTR param_1,LPCWAVEFORMATEX param_2,DWORD_PTR param_3,uint param_4)

{
  MMRESULT MVar1;
  int iVar2;
  int iVar3;
  DWORD fdwOpen;
  WAVEFORMATEX local_14;
  
  if (*(DWORD_PTR *)((int)this + *(int *)((int)this + 0xc) * 4 + 0xc) != param_1) {
    return -0x7fffbffb;
  }
  if (*(HWAVEIN *)((int)this + 4) != (HWAVEIN)0x0) {
    waveInClose(*(HWAVEIN *)((int)this + 4));
    *(LPHWAVEIN)((int)this + 4) = (HWAVEIN)0x0;
  }
  fdwOpen = (param_3 == 0) - 1 & 0x30000;
  if ((param_4 & 0x80000000) != 0) {
    fdwOpen = fdwOpen | 4;
  }
  MVar1 = waveInOpen((LPHWAVEIN)((int)this + 4),*(UINT *)((int)this + 8),param_2,param_3,param_1,
                     fdwOpen);
  iVar2 = FUN_beb09010(MVar1);
  if ((iVar2 < 0) && (*(int *)((int)this + 0x20) == 0)) {
    *(undefined4 *)((int)this + 0x20) = 1;
    iVar3 = FUN_beb09230(this,&local_14);
    if (-1 < iVar3) {
      FUN_beb093c0(this,param_1,&local_14,0,0);
    }
    *(undefined4 *)((int)this + 0x20) = 0;
  }
  return iVar2;
}



/* ==== FUN_beb09490 @ beb09490 ==== 
 * signature: undefined4 __thiscall FUN_beb09490(void * this, int param_1, undefined4 param_2)
 * body: beb09490-beb094c2
 */

undefined4 __thiscall FUN_beb09490(void *this,int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)((int)this + 0xc);
  if ((*(int *)((int)this + uVar1 * 4 + 0xc) == param_1) && (uVar1 < 4)) {
    *(undefined4 *)((int)this + uVar1 * 4 + 0x10) = param_2;
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
    return 0;
  }
  return 0x80004005;
}



/* ==== FUN_beb094d0 @ beb094d0 ==== 
 * signature: undefined4 __thiscall FUN_beb094d0(void * this, int param_1, int param_2)
 * body: beb094d0-beb09503
 */

undefined4 __thiscall FUN_beb094d0(void *this,int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)((int)this + 0xc);
  if (((1 < uVar1) && (*(int *)((int)this + uVar1 * 4 + 0xc) == param_2)) &&
     (*(int *)((int)this + uVar1 * 4 + 8) == param_1)) {
    *(uint *)((int)this + 0xc) = uVar1 - 1;
    return 0;
  }
  return 0x80004005;
}



/* ==== FUN_beb09510 @ beb09510 ==== 
 * signature: undefined4 * __fastcall FUN_beb09510(undefined4 * param_1)
 * body: beb09510-beb09528
 */

undefined4 * __fastcall FUN_beb09510(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_beb0c8e0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  return param_1;
}



/* ==== FUN_beb09530 @ beb09530 ==== 
 * signature: undefined4 * __thiscall FUN_beb09530(void * this, uint param_1)
 * body: beb09530-beb0954e
 */

undefined4 * __thiscall FUN_beb09530(void *this,uint param_1)

{
  FUN_beb09550(this);
  if ((param_1 & 1) != 0) {
    FUN_beaf1010(this);
  }
  return this;
}



/* ==== FUN_beb09550 @ beb09550 ==== 
 * signature: undefined __fastcall FUN_beb09550(undefined4 * param_1)
 * body: beb09550-beb0958f
 */

void __fastcall FUN_beb09550(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[4];
  *param_1 = &PTR_FUN_beb0c8e0;
  while (iVar1 != 0) {
    (**(code **)(*(int *)param_1[4] + 8))((int *)param_1[4]);
    iVar1 = param_1[4];
  }
  if ((LONG *)param_1[3] != (LONG *)0x0) {
    FUN_beb09200((LONG *)param_1[3]);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  *param_1 = &PTR_FUN_beb0c8f0;
  return;
}



/* ==== FUN_beb09590 @ beb09590 ==== 
 * signature: int __thiscall FUN_beb09590(void * this, char * param_1)
 * body: beb09590-beb096c5
 */

int __thiscall FUN_beb09590(void *this,char *param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined3 extraout_var;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  uint local_8;
  uint local_4;
  
  if (*(int *)((int)this + 8) != 0) {
    return 0;
  }
  if (param_1 != (char *)0x0) {
    iVar5 = 0x10;
    bVar9 = false;
    pcVar2 = param_1;
    pcVar7 = "";
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar9 = *pcVar2 == *pcVar7;
      pcVar2 = pcVar2 + 1;
      pcVar7 = pcVar7 + 1;
    } while (bVar9);
    if (!bVar9) {
      iVar5 = 0;
      pcVar2 = (char *)(DAT_beb0d000 + 0x44);
      bVar9 = false;
      do {
        iVar6 = 0x10;
        pcVar7 = pcVar2;
        pcVar8 = param_1;
        do {
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          bVar9 = *pcVar7 == *pcVar8;
          pcVar7 = pcVar7 + 1;
          pcVar8 = pcVar8 + 1;
        } while (bVar9);
        if (bVar9) {
          *(int *)((int)this + 4) = iVar5;
          break;
        }
        pcVar2 = pcVar2 + 0x10;
        iVar5 = iVar5 + 1;
        bVar9 = iVar5 == 0x20;
      } while (iVar5 < 0x20);
      if (iVar5 == 0x20) {
        return -0x7ff8ffa9;
      }
      goto LAB_beb0963a;
    }
  }
  uVar3 = waveInGetNumDevs();
  if (0x1e < uVar3) {
    uVar3 = 0x1f;
  }
  iVar5 = FUN_beb090b0(&local_8,&local_4);
  if (iVar5 == 0) {
    return -0x7787ff88;
  }
  if (local_8 < uVar3) {
    *(uint *)((int)this + 4) = local_8;
  }
  else if (local_4 == 0) {
    do {
      if (uVar3 == 0) {
        return -0x7787ff88;
      }
      bVar9 = FUN_beb09090((HWAVEIN)0x0);
    } while (CONCAT31(extraout_var,bVar9) == 0);
    *(undefined4 *)((int)this + 4) = 0;
    if (uVar3 == 0) {
      return -0x7787ff88;
    }
  }
LAB_beb0963a:
  puVar1 = (undefined4 *)((int)this + 0xc);
  puVar4 = (undefined4 *)FUN_beaf1000(0x24);
  if (puVar4 == (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  else {
    puVar4 = FUN_beb091d0(puVar4);
    *puVar1 = puVar4;
  }
  if ((void *)*puVar1 != (void *)0x0) {
    iVar5 = FUN_beb09370((void *)*puVar1,(DWORD_PTR)this,*(undefined4 *)((int)this + 4));
    if (-1 < iVar5) {
      *(undefined4 *)((int)this + 8) = 1;
      return 0;
    }
    return iVar5;
  }
  return -0x7ff8fff2;
}



/* ==== FUN_beb096d0 @ beb096d0 ==== 
 * signature: undefined __fastcall FUN_beb096d0(int param_1)
 * body: beb096d0-beb096ee
 */

void __fastcall FUN_beb096d0(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x10) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x14));
  return;
}



/* ==== FUN_beb096f0 @ beb096f0 ==== 
 * signature: int __thiscall FUN_beb096f0(void * this, undefined4 param_1, undefined4 * param_2, int param_3)
 * body: beb096f0-beb097a8
 */

int __thiscall FUN_beb096f0(void *this,undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *this_00;
  undefined4 local_c;
  void *local_8;
  undefined4 local_4;
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x14));
  if (*(int *)((int)this + 0x10) == 0) {
    this_00 = (int *)0x0;
    puVar1 = (undefined4 *)FUN_beaf1000(0x28);
    if (puVar1 != (undefined4 *)0x0) {
      this_00 = FUN_beb0a8f0(puVar1);
    }
    if (this_00 == (int *)0x0) {
      iVar2 = -0x7ff8fff2;
      *param_2 = 0;
    }
    else {
      local_c = *(undefined4 *)((int)this + 0xc);
      local_4 = param_1;
      local_8 = this;
      iVar2 = FUN_beb0a940(this_00,param_3,(int)&local_c);
      if (iVar2 < 0) {
        *param_2 = 0;
      }
      else {
        iVar2 = (**(code **)*this_00)(this_00,&DAT_beb0c2b0,param_2);
        if (-1 < iVar2) {
          *(int **)((int)this + 0x10) = this_00;
        }
      }
      (**(code **)(*this_00 + 8))(this_00);
    }
  }
  else {
    iVar2 = -0x7787fff6;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x14));
  return iVar2;
}



/* ==== FUN_beb097b0 @ beb097b0 ==== 
 * signature: undefined4 __thiscall FUN_beb097b0(void * this, int * param_1)
 * body: beb097b0-beb09826
 */

undefined4 __thiscall FUN_beb097b0(void *this,int *param_1)

{
  MMRESULT MVar1;
  undefined4 uVar2;
  int iVar3;
  WORD *pWVar4;
  tagWAVEINCAPSA local_30;
  
  local_30.wMid = 0;
  pWVar4 = &local_30.wPid;
  for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined4 *)pWVar4 = 0;
    pWVar4 = pWVar4 + 2;
  }
  *pWVar4 = 0;
  if (*param_1 != 0x10) {
    return 0x80070057;
  }
  MVar1 = waveInGetDevCapsA(*(UINT_PTR *)((int)this + 4),&local_30,0x30);
  if (MVar1 == 0) {
    param_1[1] = 0x20;
    param_1[2] = local_30.dwFormats;
    param_1[3] = local_30._44_4_ & 0xffff;
  }
  uVar2 = FUN_beb09010(MVar1);
  return uVar2;
}



/* ==== FUN_beb09830 @ beb09830 ==== 
 * signature: undefined4 * __fastcall FUN_beb09830(undefined4 * param_1)
 * body: beb09830-beb09850
 */

undefined4 * __fastcall FUN_beb09830(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_beb0c900;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x13));
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x19));
  return param_1;
}



/* ==== FUN_beb09860 @ beb09860 ==== 
 * signature: undefined4 * __thiscall FUN_beb09860(void * this, uint param_1)
 * body: beb09860-beb0987e
 */

undefined4 * __thiscall FUN_beb09860(void *this,uint param_1)

{
  FUN_beb09880(this);
  if ((param_1 & 1) != 0) {
    FUN_beaf1010(this);
  }
  return this;
}



/* ==== FUN_beb09880 @ beb09880 ==== 
 * signature: undefined __fastcall FUN_beb09880(undefined4 * param_1)
 * body: beb09880-beb099f0
 */

void __fastcall FUN_beb09880(undefined4 *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  int *piVar4;
  int iVar5;
  LPWAVEHDR pwh;
  code *pcVar6;
  
  *param_1 = &PTR_FUN_beb0c900;
  if ((HANDLE)param_1[0x26] != (HANDLE)0x0) {
    SetEvent((HANDLE)param_1[0x26]);
  }
  pcVar6 = CloseHandle_exref;
  if ((HANDLE)param_1[0x21] != (HANDLE)0x0) {
    WaitForSingleObject((HANDLE)param_1[0x21],0xffffffff);
    pcVar6 = CloseHandle_exref;
    CloseHandle((HANDLE)param_1[0x21]);
    param_1[0x21] = 0;
  }
  iVar5 = 2;
  piVar4 = param_1 + 0x28;
  do {
    iVar1 = *piVar4;
    if (iVar1 != 0) {
      *piVar4 = 0;
      (*pcVar6)(iVar1);
    }
    piVar4 = piVar4 + -1;
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  if ((HWAVEIN)param_1[0xd] != (HWAVEIN)0x0) {
    waveInReset((HWAVEIN)param_1[0xd]);
    if ((param_1[1] & 1) != 0) {
      waveInStop((HWAVEIN)param_1[0xd]);
    }
    pwh = (LPWAVEHDR)param_1[3];
    if ((pwh != (LPWAVEHDR)0x0) && (iVar5 = param_1[2], 0 < iVar5)) {
      do {
        if ((pwh->dwFlags & 2) != 0) {
          waveInUnprepareHeader((HWAVEIN)param_1[0xd],pwh,0x20);
        }
        iVar5 = iVar5 + -1;
        pwh = pwh + 1;
      } while (iVar5 != 0);
    }
    if (param_1[0x41] != 0) {
      FUN_beb094d0((void *)param_1[0xe],param_1[0x41],(int)param_1);
      FUN_beb096d0(param_1[0x41]);
    }
    FUN_beb09200((LONG *)param_1[0xe]);
    param_1[0xd] = 0;
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x13);
  EnterCriticalSection(lpCriticalSection);
  if ((LPVOID)param_1[0xc] != (LPVOID)0x0) {
    FUN_beb08f40((LPVOID)param_1[0xc]);
  }
  if ((LPVOID)param_1[3] != (LPVOID)0x0) {
    FUN_beb08f40((LPVOID)param_1[3]);
  }
  if ((LPVOID)param_1[6] != (LPVOID)0x0) {
    FUN_beb08f40((LPVOID)param_1[6]);
  }
  if ((LPVOID)param_1[0x10] != (LPVOID)0x0) {
    FUN_beb08f40((LPVOID)param_1[0x10]);
  }
  pvVar3 = (LPVOID)param_1[0x22];
  while (pvVar3 != (LPVOID)0x0) {
    pvVar2 = *(LPVOID *)((int)pvVar3 + 8);
    FUN_beb08f40(pvVar3);
    pvVar3 = pvVar2;
  }
  LeaveCriticalSection(lpCriticalSection);
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x19));
  DeleteCriticalSection(lpCriticalSection);
  *param_1 = &PTR_FUN_beb0c930;
  return;
}



/* ==== FUN_beb09a00 @ beb09a00 ==== 
 * signature: undefined __fastcall FUN_beb09a00(int param_1)
 * body: beb09a00-beb09a43
 */

void __fastcall FUN_beb09a00(int param_1)

{
  int iVar1;
  int *piVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 100));
  iVar1 = *(int *)(param_1 + 0x3c) + -1;
  if (-1 < iVar1) {
    iVar1 = iVar1 * 8;
    do {
      piVar2 = (int *)(*(int *)(param_1 + 0x40) + iVar1);
      if (*piVar2 == -1) {
        SetEvent((HANDLE)piVar2[1]);
      }
      iVar1 = iVar1 + -8;
    } while (-1 < iVar1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 100));
  return;
}



/* ==== FUN_beb09a50 @ beb09a50 ==== 
 * signature: undefined __thiscall FUN_beb09a50(void * this, LPWAVEHDR param_1)
 * body: beb09a50-beb09ada
 */

void __thiscall FUN_beb09a50(void *this,LPWAVEHDR param_1)

{
  DWORD *pDVar1;
  LPSTR pCVar2;
  DWORD DVar3;
  LPSTR pCVar4;
  MMRESULT MVar5;
  uint uVar6;
  
  pCVar2 = *(LPSTR *)((int)this + 0x28);
  DVar3 = *(DWORD *)((int)this + 0x20);
  pDVar1 = &param_1->dwBufferLength;
  pCVar4 = *(LPSTR *)((int)this + 0x24);
  param_1->lpData = pCVar2;
  if (pCVar4 < pCVar2 + DVar3) {
    *pDVar1 = (int)pCVar4 - (int)pCVar2;
  }
  else {
    *pDVar1 = DVar3;
  }
  MVar5 = waveInPrepareHeader(*(HWAVEIN *)((int)this + 0x34),param_1,0x20);
  if (MVar5 == 0) {
    MVar5 = waveInAddBuffer(*(HWAVEIN *)((int)this + 0x34),param_1,0x20);
    if (MVar5 == 0) {
      uVar6 = *pDVar1 + *(int *)((int)this + 0x28);
      *(uint *)((int)this + 0x28) = uVar6;
      if (*(uint *)((int)this + 0x24) <= uVar6) {
        *(undefined4 *)((int)this + 0x28) = *(undefined4 *)((int)this + 0x18);
        *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 1;
      }
      goto LAB_beb09acb;
    }
  }
  waveInReset(*(HWAVEIN *)((int)this + 0x34));
LAB_beb09acb:
  FUN_beb09010(MVar5);
  return;
}



/* ==== FUN_beb09ae0 @ beb09ae0 ==== 
 * signature: DWORD __thiscall FUN_beb09ae0(void * this, int param_1)
 * body: beb09ae0-beb09db4
 */

DWORD __thiscall FUN_beb09ae0(void *this,int param_1)

{
  ushort uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  DWORD DVar5;
  HANDLE pvVar6;
  uint uVar7;
  uint uVar8;
  BOOL *pBVar9;
  undefined4 *puVar10;
  int unaff_EDI;
  SIZE_T SVar11;
  uint uVar12;
  LPSTR lpName;
  void *pvVar13;
  DWORD DVar14;
  
  piVar2 = *(int **)(param_1 + 8);
  if ((((piVar2 != (int *)0x0) && (*piVar2 == 0x14)) && (iVar4 = piVar2[4], iVar4 != 0)) &&
     (uVar1 = *(ushort *)(iVar4 + 0xc), uVar1 != 0)) {
    if ((((uint)uVar1 <= (uint)piVar2[2]) && ((uint)piVar2[2] % (uint)uVar1 == 0)) &&
       (((piVar2[1] & 0x7fffffffU) == 0 && (piVar2[3] == 0)))) {
      SVar11 = *(ushort *)(iVar4 + 0x10) + 0x12;
      iVar4 = FUN_beb08f20(SVar11);
      *(int *)((int)this + 0x30) = iVar4;
      if (iVar4 == 0) {
        return 0x8007000e;
      }
      RtlMoveMemory(iVar4,piVar2[4],SVar11);
      uVar12 = *(uint *)(*(int *)((int)this + 0x30) + 8) >> 5;
      *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(unaff_EDI + 8);
      *(uint *)((int)this + 0x20) = uVar12;
      uVar7 = (uint)*(ushort *)(*(int *)((int)this + 0x30) + 0xc);
      uVar8 = uVar12 % uVar7;
      if (uVar8 != 0) {
        *(uint *)((int)this + 0x20) = (uVar7 - uVar8) + uVar12;
      }
      pvVar13 = this;
      DVar5 = GetCurrentProcessId();
      lpName = (LPSTR)((int)this + 0xa4);
      wsprintfA((LPSTR)((int)this + 0xc4),s_DSC_EWD_08lX_08lX_beb0eaa4,DVar5,pvVar13);
      pvVar13 = this;
      DVar5 = GetCurrentProcessId();
      wsprintfA(lpName,s_DSC_ET_08lX_08lX_beb0ea90,DVar5,pvVar13);
      pvVar13 = this;
      DVar5 = GetCurrentProcessId();
      pBVar9 = &DAT_beb0c8d0;
      wsprintfA((LPSTR)((int)this + 0xe4),s_DSC_ETS_08lX_08lX_beb0ea7c,DVar5,pvVar13);
      puVar10 = (undefined4 *)((int)this + 0x98);
      do {
        pvVar6 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,*pBVar9,0,lpName);
        *puVar10 = pvVar6;
        if (pvVar6 == (HANDLE)0x0) {
          DVar5 = GetLastError();
          return DVar5;
        }
        pBVar9 = pBVar9 + 1;
        lpName = lpName + 0x20;
        puVar10 = puVar10 + 1;
      } while (pBVar9 < &DAT_beb0c8dc);
      pvVar6 = GetCurrentProcess();
      DVar5 = GetPriorityClass(pvVar6);
      DVar14 = 0x20;
      pvVar6 = GetCurrentProcess();
      SetPriorityClass(pvVar6,DVar14);
      pvVar13 = (void *)*piVar2;
      iVar4 = piVar2[1];
      *(void **)((int)this + 0x38) = pvVar13;
      DVar14 = FUN_beb09490(pvVar13,iVar4,this);
      if ((-1 < (int)DVar14) &&
         (DVar14 = FUN_beb093c0(*(void **)((int)this + 0x38),(DWORD_PTR)this,
                                *(LPCWAVEFORMATEX *)((int)this + 0x30),0xbeb0a450,
                                *(uint *)(unaff_EDI + 4)), (int)DVar14 < 0)) {
        FUN_beb094d0(*(void **)((int)this + 0x38),piVar2[1],(int)this);
      }
      pvVar6 = GetCurrentProcess();
      SetPriorityClass(pvVar6,DVar5);
      if ((int)DVar14 < 0) {
        *(undefined4 *)((int)this + 0x38) = 0;
        *(undefined4 *)((int)this + 0x34) = 0;
        return DVar14;
      }
      FUN_beb091f0(*(LONG **)((int)this + 0x38));
      *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(*(int *)((int)this + 0x38) + 4);
      iVar4 = FUN_beb08f20(*(SIZE_T *)((int)this + 0x1c));
      *(int *)((int)this + 0x18) = iVar4;
      if (iVar4 == 0) {
        return 0x8007000e;
      }
      uVar7 = *(uint *)((int)this + 0x1c);
      *(int *)((int)this + 0x28) = iVar4;
      *(int *)((int)this + 0x94) = iVar4;
      *(uint *)((int)this + 0x24) = iVar4 + uVar7;
      uVar8 = uVar7 / *(uint *)((int)this + 0x20);
      *(uint *)((int)this + 8) = uVar8;
      if (uVar7 % *(uint *)((int)this + 0x20) != 0) {
        *(uint *)((int)this + 8) = uVar8 + 1;
      }
      if (8 < *(uint *)((int)this + 8)) {
        *(undefined4 *)((int)this + 8) = 8;
      }
      *(int *)((int)this + 0x90) = *(int *)((int)this + 8);
      iVar4 = FUN_beb08f20(*(int *)((int)this + 8) << 5);
      *(int *)((int)this + 0xc) = iVar4;
      if (iVar4 == 0) {
        return 0x8007000e;
      }
      pvVar6 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_beb0a490,this,0,
                            (LPDWORD)&stack0xfffffff0);
      *(HANDLE *)((int)this + 0x84) = pvVar6;
      if (pvVar6 == (HANDLE)0x0) {
        DVar5 = GetLastError();
        return DVar5;
      }
      uVar3 = *(undefined4 *)(unaff_EDI + 4);
      *(int *)((int)this + 0x104) = piVar2[1];
      *(undefined4 *)((int)this + 0x8c) = uVar3;
      return 0;
    }
  }
  return 0x80070057;
}



/* ==== FUN_beb09dc0 @ beb09dc0 ==== 
 * signature: undefined4 __thiscall FUN_beb09dc0(void * this, int * param_1)
 * body: beb09dc0-beb09de7
 */

undefined4 __thiscall FUN_beb09dc0(void *this,int *param_1)

{
  int iVar1;
  
  if (*param_1 != 0x10) {
    return 0x80070057;
  }
  iVar1 = *(int *)((int)this + 0x1c);
  param_1[1] = *(int *)((int)this + 0x8c);
  param_1[2] = iVar1;
  param_1[3] = 0;
  return 0;
}



/* ==== FUN_beb09df0 @ beb09df0 ==== 
 * signature: undefined4 __thiscall FUN_beb09df0(void * this, uint * param_1, uint * param_2)
 * body: beb09df0-beb09e94
 */

undefined4 __thiscall FUN_beb09df0(void *this,uint *param_1,uint *param_2)

{
  HWAVEIN hwi;
  MMRESULT MVar1;
  undefined4 uVar2;
  uint uVar3;
  mmtime_tag local_c;
  
  hwi = *(HWAVEIN *)((int)this + 0x34);
  if (hwi == (HWAVEIN)0x0) {
    return 0x80070057;
  }
  uVar3 = (uint)(*(int *)((int)this + 0x7c) + *(int *)((int)this + 0x80)) %
          *(uint *)((int)this + 0x1c);
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar3;
  }
  if (param_1 != (uint *)0x0) {
    local_c.wType = 4;
    MVar1 = waveInGetPosition(hwi,&local_c,0xc);
    if (MVar1 != 0) {
      uVar2 = FUN_beb09010(MVar1);
      return uVar2;
    }
    if ((local_c.wType == 4) && ((*(uint *)((int)this + 4) & 1) != 0)) {
      *param_1 = (*(int *)((int)this + 0x80) + local_c.u.ms) % *(uint *)((int)this + 0x1c);
    }
    else {
      *param_1 = uVar3;
    }
  }
  return 0;
}



/* ==== FUN_beb09ea0 @ beb09ea0 ==== 
 * signature: undefined4 __thiscall FUN_beb09ea0(void * this, int param_1, uint param_2, uint * param_3)
 * body: beb09ea0-beb09ede
 */

undefined4 __thiscall FUN_beb09ea0(void *this,int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)((int)this + 0x30);
  uVar2 = *(ushort *)(iVar1 + 0x10) + 0x12;
  if (param_3 != (uint *)0x0) {
    *param_3 = uVar2;
  }
  if (param_1 != 0) {
    if (param_2 < uVar2) {
      return 0x80070057;
    }
    RtlMoveMemory(param_1,iVar1,uVar2);
  }
  return 0;
}



/* ==== FUN_beb09ee0 @ beb09ee0 ==== 
 * signature: undefined4 __thiscall FUN_beb09ee0(void * this, uint * param_1)
 * body: beb09ee0-beb09ef3
 */

undefined4 __thiscall FUN_beb09ee0(void *this,uint *param_1)

{
  *param_1 = *(uint *)((int)this + 4) & 0xffff;
  return 0;
}



/* ==== FUN_beb09f00 @ beb09f00 ==== 
 * signature: undefined4 __thiscall FUN_beb09f00(void * this, uint param_1, uint param_2, int * param_3, uint * param_4, int * param_5, int * param_6, uint param_7)
 * body: beb09f00-beb0a068
 */

undefined4 __thiscall
FUN_beb09f00(void *this,uint param_1,uint param_2,int *param_3,uint *param_4,int *param_5,
            int *param_6,uint param_7)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = *(uint *)((int)this + 0x1c);
  if (((uVar1 <= param_1) || ((param_7 & 0xfffffffe) != 0)) ||
     ((uVar4 = uVar1, (param_7 & 1) == 0 && ((uVar1 < param_2 || (uVar4 = param_2, param_2 == 0)))))
     ) {
    return 0x80070057;
  }
  if (((param_5 == (int *)0x0) || (uVar5 = uVar4, param_6 == (int *)0x0)) &&
     (uVar5 = uVar1 - param_1, uVar4 <= uVar1 - param_1)) {
    uVar5 = uVar4;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x4c));
  puVar3 = *(uint **)((int)this + 0x88);
  if (puVar3 != (uint *)0x0) {
    do {
      if ((*puVar3 < param_1 + uVar5) && (param_1 < puVar3[1] + *puVar3)) break;
      puVar3 = (uint *)puVar3[2];
    } while (puVar3 != (uint *)0x0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x4c));
  if (puVar3 != (uint *)0x0) {
    return 0x88780032;
  }
  puVar3 = (uint *)FUN_beb08f20(0xc);
  if (puVar3 != (uint *)0x0) {
    *puVar3 = param_1;
    puVar3[1] = uVar5;
    EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x4c));
    puVar3[2] = *(uint *)((int)this + 0x88);
    *(uint **)((int)this + 0x88) = puVar3;
    LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x4c));
    iVar2 = *(int *)((int)this + 0x18);
    *param_3 = iVar2 + param_1;
    uVar1 = *(uint *)((int)this + 0x1c);
    if (uVar1 < param_1 + uVar5) {
      *param_4 = uVar1 - param_1;
      if ((param_5 != (int *)0x0) && (param_6 != (int *)0x0)) {
        *param_5 = iVar2;
        *param_6 = (uVar5 - uVar1) + param_1;
        return 0;
      }
    }
    else {
      *param_4 = uVar5;
      if ((param_5 != (int *)0x0) && (param_6 != (int *)0x0)) {
        *param_5 = 0;
        *param_6 = 0;
      }
    }
    return 0;
  }
  return 0x8007000e;
}



/* ==== FUN_beb0a070 @ beb0a070 ==== 
 * signature: int __thiscall FUN_beb0a070(void * this, undefined4 * param_1, void * param_2)
 * body: beb0a070-beb0a206
 */

int __thiscall FUN_beb0a070(void *this,undefined4 *param_1,void *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  LPVOID local_18;
  int local_14;
  uint *puStack_10;
  LPCRITICAL_SECTION local_c;
  uint uStack_8;
  uint uStack_4;
  
  local_18 = (LPVOID)0x0;
  local_14 = FUN_beaf7d80(*(uint *)((int)this + 0x1c),param_1,param_2,
                          (uint)*(ushort *)(*(int *)((int)this + 0x30) + 0xc),&local_18);
  if (local_14 < 0) goto LAB_beb0a1e8;
  if ((*(uint *)((int)this + 4) & 1) != 0) {
    local_14 = -0x7787ffce;
    goto LAB_beb0a1e8;
  }
  local_c = (LPCRITICAL_SECTION)((int)this + 100);
  EnterCriticalSection(local_c);
  if (param_1 == (undefined4 *)0x0) {
LAB_beb0a1cb:
    *(undefined4 *)((int)this + 0x44) = 0;
    *(undefined4 **)((int)this + 0x3c) = param_1;
  }
  else {
    if (param_1 <= *(undefined4 **)((int)this + 0x48)) {
LAB_beb0a13e:
      RtlMoveMemory(*(undefined4 *)((int)this + 0x40),local_18,(int)param_1 << 3);
      puVar2 = (undefined4 *)0x1;
      if ((undefined4 *)0x1 < param_1) {
        puStack_10 = *(uint **)((int)this + 0x40);
        puVar4 = puStack_10;
        do {
          puVar3 = puVar4 + 2;
          uStack_8 = *puVar3;
          uStack_4 = puVar4[3];
          puVar5 = puVar2;
          for (; (puVar5 != (undefined4 *)0x0 && (uStack_8 < *puVar4)); puVar4 = puVar4 + -2) {
            puVar4[2] = *puVar4;
            puVar5 = (undefined4 *)((int)puVar5 - 1);
            puVar4[3] = puVar4[1];
          }
          puVar2 = (undefined4 *)((int)puVar2 + 1);
          puStack_10[(int)puVar5 * 2] = uStack_8;
          puStack_10[(int)puVar5 * 2 + 1] = uStack_4;
          puVar4 = puVar3;
        } while (puVar2 < param_1);
      }
      goto LAB_beb0a1cb;
    }
    iVar1 = FUN_beb08f20((int)param_1 << 3);
    if (iVar1 != 0) {
      if (*(LPVOID *)((int)this + 0x40) != (LPVOID)0x0) {
        FUN_beb08f40(*(LPVOID *)((int)this + 0x40));
      }
      *(int *)((int)this + 0x40) = iVar1;
      *(undefined4 **)((int)this + 0x48) = param_1;
      goto LAB_beb0a13e;
    }
    local_14 = -0x7ff8fff2;
  }
  LeaveCriticalSection(local_c);
LAB_beb0a1e8:
  if (local_18 != (LPVOID)0x0) {
    FUN_beb08f40(local_18);
  }
  return local_14;
}



/* ==== FUN_beb0a210 @ beb0a210 ==== 
 * signature: int __thiscall FUN_beb0a210(void * this, uint param_1)
 * body: beb0a210-beb0a302
 */

int __thiscall FUN_beb0a210(void *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  MMRESULT MVar3;
  uint uVar4;
  int iVar5;
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x4c));
  WaitForSingleObject(*(HANDLE *)((int)this + 0xa0),0xffffffff);
  if ((*(uint *)((int)this + 4) & 1) == 0) {
    if (*(int *)((int)this + 0x90) != 0) {
      iVar5 = 0;
      do {
        if (((param_1 & 1) == 0) && (*(int *)((int)this + 0x2c) != 0)) break;
        iVar2 = FUN_beb09a50(this,(LPWAVEHDR)(*(int *)((int)this + 0xc) + iVar5));
        if (iVar2 < 0) goto LAB_beb0a2ed;
        iVar5 = iVar5 + 0x20;
        iVar2 = *(int *)((int)this + 0x90) + -1;
        *(int *)((int)this + 0x90) = iVar2;
      } while (iVar2 != 0);
    }
    MVar3 = waveInStart(*(HWAVEIN *)((int)this + 0x34));
    iVar2 = FUN_beb09010(MVar3);
    if (MVar3 == 0) {
      uVar1 = *(uint *)((int)this + 4);
      uVar4 = uVar1 & 0x3fffffff;
      *(uint *)((int)this + 4) = uVar4;
      *(uint *)((int)this + 4) = uVar4 | 1;
      if ((param_1 & 1) == 0) {
        uVar4 = uVar1 & 0x3ffffffd | 1;
      }
      else {
        uVar4 = uVar4 | 3;
      }
      *(uint *)((int)this + 4) = uVar4;
      *(undefined4 *)((int)this + 0x14) = 0;
      iVar5 = *(int *)((int)this + 0x7c);
      *(undefined4 *)((int)this + 0x7c) = 0;
      *(int *)((int)this + 0x80) = *(int *)((int)this + 0x80) + iVar5;
    }
  }
  else {
    iVar2 = 0;
  }
LAB_beb0a2ed:
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x4c));
  return iVar2;
}



/* ==== FUN_beb0a310 @ beb0a310 ==== 
 * signature: undefined4 __fastcall FUN_beb0a310(int param_1)
 * body: beb0a310-beb0a36f
 */

undefined4 __fastcall FUN_beb0a310(int param_1)

{
  uint uVar1;
  MMRESULT MVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x4c));
  if ((*(uint *)(param_1 + 4) & 1) != 0) {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x80000000;
    waveInReset(*(HWAVEIN *)(param_1 + 0x34));
    MVar2 = waveInStop(*(HWAVEIN *)(param_1 + 0x34));
    uVar3 = FUN_beb09010(MVar2);
    uVar1 = *(uint *)(param_1 + 4);
    *(uint *)(param_1 + 4) = uVar1 | 0x40000000;
    *(uint *)(param_1 + 4) = uVar1 & 0xfffffffe | 0x40000000;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x4c));
  return uVar3;
}



/* ==== FUN_beb0a370 @ beb0a370 ==== 
 * signature: uint __thiscall FUN_beb0a370(void * this, uint param_1, uint param_2, int param_3, uint param_4)
 * body: beb0a370-beb0a445
 */

uint __thiscall FUN_beb0a370(void *this,uint param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  if (*(uint *)((int)this + 0x18) <= param_1) {
    uVar2 = *(uint *)((int)this + 0x1c);
    uVar1 = uVar2 + *(uint *)((int)this + 0x18);
    if ((((param_1 <= uVar1) && (param_2 <= uVar2)) && (param_1 + param_2 <= uVar1)) &&
       (((param_3 == 0 && (param_4 == 0)) ||
        (((param_3 == *(int *)((int)this + 0x18) &&
          ((param_4 <= uVar2 - param_2 && (param_3 + param_4 <= param_1)))) &&
         (uVar1 - param_1 == param_2)))))) {
      piVar3 = (int *)0x0;
      piVar4 = *(int **)((int)this + 0x88);
      do {
        if (piVar4 == (int *)0x0) {
LAB_beb0a429:
          return -(uint)(piVar4 == (int *)0x0) & 0x88780032;
        }
        if ((*piVar4 == param_1 - *(int *)((int)this + 0x18)) && (piVar4[1] == param_2 + param_4)) {
          EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x4c));
          if (piVar3 == (int *)0x0) {
            *(int *)((int)this + 0x88) = piVar4[2];
          }
          else {
            piVar3[2] = piVar4[2];
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x4c));
          FUN_beb08f40(piVar4);
          goto LAB_beb0a429;
        }
        piVar3 = piVar4;
        piVar4 = (int *)piVar4[2];
      } while( true );
    }
  }
  return 0x80070057;
}



/* ==== FUN_beb0a450 @ beb0a450 ==== 
 * signature: undefined __stdcall FUN_beb0a450(undefined4 param_1, int param_2, int param_3)
 * body: beb0a450-beb0a486
 */

void FUN_beb0a450(undefined4 param_1,int param_2,int param_3)

{
  if ((param_2 == 0x3c0) && (*(int *)(param_3 + 0x9c) != 0)) {
    InterlockedIncrement((LONG *)(param_3 + 0x10));
    SetEvent(*(HANDLE *)(param_3 + 0x9c));
  }
  return;
}



/* ==== FUN_beb0a490 @ beb0a490 ==== 
 * signature: undefined4 __stdcall FUN_beb0a490(int * param_1)
 * body: beb0a490-beb0a6d0
 */

undefined4 FUN_beb0a490(int *param_1)

{
  uint *puVar1;
  DWORD DVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  HWAVEIN hwi;
  bool bVar6;
  HANDLE hThread;
  uint uVar7;
  uint uVar8;
  LPWAVEHDR pwh;
  int iVar9;
  DWORD local_14;
  HANDLE local_8;
  int local_4;
  
  local_8 = (HANDLE)param_1[0x26];
  local_4 = param_1[0x27];
  SetEvent((HANDLE)param_1[0x28]);
  iVar9 = 0xf;
  hThread = GetCurrentThread();
  SetThreadPriority(hThread,iVar9);
  do {
    local_14 = WaitForMultipleObjects(2,&local_8,0,0xffffffff);
    if (local_14 == 0) {
      return 0;
    }
    iVar9 = InterlockedDecrement(param_1 + 4);
    while ((-1 < iVar9 && (local_14 = WaitForSingleObject((HANDLE)param_1[0x26],0), local_14 != 0)))
    {
      pwh = (LPWAVEHDR)(param_1[5] * 0x20 + param_1[3]);
      DVar2 = pwh->dwBytesRecorded;
      if (DVar2 != 0) {
        uVar3 = param_1[9];
        uVar7 = DVar2 + param_1[0x25];
        param_1[0x1f] = param_1[0x1f] + DVar2;
        param_1[0x25] = uVar7;
        if (uVar3 <= uVar7) {
          param_1[0x25] = param_1[6];
        }
        EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x19));
        if (param_1[0xf] != 0) {
          iVar9 = param_1[0x11];
          uVar8 = (int)pwh->lpData - param_1[6];
          DVar2 = pwh->dwBytesRecorded;
          do {
            puVar1 = (uint *)(param_1[0x10] + param_1[0x11] * 8);
            uVar4 = *puVar1;
            if (((uVar4 < uVar8) || (DVar2 + uVar8 <= uVar4)) && (uVar4 != 0xffffffff)) break;
            if (uVar4 != 0xffffffff) {
              SetEvent((HANDLE)puVar1[1]);
            }
            iVar5 = param_1[0x11];
            param_1[0x11] = iVar5 + 1U;
            if ((uint)param_1[0xf] <= iVar5 + 1U) {
              param_1[0x11] = 0;
            }
          } while (param_1[0x11] != iVar9);
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x19));
        if ((uVar3 <= uVar7) && ((param_1[1] & 0x80000002U) == 0)) {
          (**(code **)(*param_1 + 0x24))();
        }
      }
      hwi = (HWAVEIN)param_1[0xd];
      pwh->dwFlags = pwh->dwFlags & 0xfffffffe;
      pwh->dwBytesRecorded = 0;
      waveInUnprepareHeader(hwi,pwh,0x20);
      uVar3 = param_1[1];
      if ((uVar3 & 0x80000000) == 0) {
        if (((uVar3 & 2) != 0) || (bVar6 = false, pwh->lpData < (LPSTR)param_1[10])) {
          bVar6 = true;
        }
        if (bVar6) {
          FUN_beb09a50(param_1,pwh);
        }
        else {
          iVar9 = param_1[0x24];
          param_1[0x24] = iVar9 + 1;
          if (param_1[2] == iVar9 + 1) goto LAB_beb0a681;
        }
      }
      else {
        iVar9 = param_1[0x24];
        param_1[0x24] = iVar9 + 1;
        if (param_1[2] == iVar9 + 1) {
          param_1[10] = param_1[0x25];
          if (((uVar3 & 2) != 0) || (param_1[6] != param_1[0x25])) {
            param_1[0xb] = 0;
          }
LAB_beb0a681:
          FUN_beb09a00((int)param_1);
        }
      }
      iVar9 = param_1[5];
      param_1[5] = iVar9 + 1U;
      if ((uint)param_1[2] <= iVar9 + 1U) {
        param_1[5] = 0;
      }
      iVar9 = InterlockedDecrement(param_1 + 4);
    }
    InterlockedIncrement(param_1 + 4);
    if (local_14 == 0) {
      return 0;
    }
  } while( true );
}



/* ==== FUN_beb0a6e0 @ beb0a6e0 ==== 
 * signature: undefined4 * __fastcall FUN_beb0a6e0(undefined4 * param_1)
 * body: beb0a6e0-beb0a6ef
 */

undefined4 * __fastcall FUN_beb0a6e0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_beb0c960;
  param_1[1] = 1;
  return param_1;
}



/* ==== FUN_beb0a6f0 @ beb0a6f0 ==== 
 * signature: undefined __fastcall FUN_beb0a6f0(undefined4 * param_1)
 * body: beb0a6f0-beb0a703
 */

void __fastcall FUN_beb0a6f0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_beb0c960;
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[2])(1);
  }
  return;
}



/* ==== FUN_beb0a710 @ beb0a710 ==== 
 * signature: undefined4 __stdcall FUN_beb0a710(int * param_1, char * param_2, undefined4 * param_3)
 * body: beb0a710-beb0a761
 */

undefined4 FUN_beb0a710(int *param_1,char *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  uVar1 = 0x80004002;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    bVar5 = param_2 == (char *)0x0;
    if (!bVar5) {
      iVar2 = 0x10;
      pcVar3 = &DAT_beb0c2a0;
      pcVar4 = param_2;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar5 = *pcVar3 == *pcVar4;
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      } while (bVar5);
      if (!bVar5) {
        iVar2 = 0x10;
        pcVar3 = "";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *param_2;
          pcVar3 = pcVar3 + 1;
          param_2 = param_2 + 1;
        } while (bVar5);
        if (!bVar5) {
          return 0x80004002;
        }
      }
      (**(code **)(*param_1 + 4))(param_1);
      uVar1 = 0;
      *param_3 = param_1;
    }
  }
  return uVar1;
}



/* ==== FUN_beb0a770 @ beb0a770 ==== 
 * signature: LONG __stdcall FUN_beb0a770(int param_1)
 * body: beb0a770-beb0a784
 */

LONG FUN_beb0a770(int param_1)

{
  InterlockedIncrement((LONG *)(param_1 + 4));
  return *(LONG *)(param_1 + 4);
}



/* ==== FUN_beb0a790 @ beb0a790 ==== 
 * signature: LONG __stdcall FUN_beb0a790(undefined4 * param_1)
 * body: beb0a790-beb0a7c2
 */

LONG FUN_beb0a790(undefined4 *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1 + 1);
  if ((LVar1 == 0) && (param_1 != (undefined4 *)0x0)) {
    FUN_beb0a6f0(param_1);
    FUN_beaf1010(param_1);
  }
  return LVar1;
}



/* ==== FUN_beb0a7d0 @ beb0a7d0 ==== 
 * signature: undefined4 __stdcall FUN_beb0a7d0(int param_1, int param_2, int param_3, int param_4)
 * body: beb0a7d0-beb0a82c
 */

undefined4 FUN_beb0a7d0(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_4 != 0) {
    return 0x80040110;
  }
  if (param_3 == 0) {
    return 0x80070057;
  }
  if (param_2 == 0) {
    return 0x80070057;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0x887800aa;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 8) + 4))(param_2,param_3,0);
  return uVar1;
}



/* ==== FUN_beb0a830 @ beb0a830 ==== 
 * signature: undefined4 __stdcall FUN_beb0a830(int param_1, int param_2)
 * body: beb0a830-beb0a85e
 */

undefined4 FUN_beb0a830(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    return 0x80070057;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0x887800aa;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 8) + 8))(param_2);
  return uVar1;
}



/* ==== FUN_beb0a860 @ beb0a860 ==== 
 * signature: int __stdcall FUN_beb0a860(int param_1, undefined4 param_2)
 * body: beb0a860-beb0a8e8
 */

int FUN_beb0a860(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    return -0x7787ff7e;
  }
  piVar1 = (int *)(param_1 + 8);
  puVar2 = (undefined4 *)FUN_beaf1000(0x2c);
  if (puVar2 == (undefined4 *)0x0) {
    *piVar1 = 0;
  }
  else {
    puVar2 = FUN_beb09510(puVar2);
    *piVar1 = (int)puVar2;
  }
  if ((int *)*piVar1 == (int *)0x0) {
    return -0x7ff8fff2;
  }
  iVar3 = (**(code **)(*(int *)*piVar1 + 0xc))(param_2);
  if (iVar3 < 0) {
    if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar1)(1);
    }
    *piVar1 = 0;
    return iVar3;
  }
  *(undefined4 *)(param_1 + 0xc) = 1;
  return iVar3;
}



/* ==== FUN_beb0a8f0 @ beb0a8f0 ==== 
 * signature: undefined4 * __fastcall FUN_beb0a8f0(undefined4 * param_1)
 * body: beb0a8f0-beb0a913
 */

undefined4 * __fastcall FUN_beb0a8f0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_beb0c9c8;
  param_1[1] = &PTR_FUN_beb0c978;
  param_1[1] = &PTR_FUN_beb0c988;
  param_1[2] = 1;
  *param_1 = &PTR_FUN_beb0c998;
  return param_1;
}



/* ==== FUN_beb0a920 @ beb0a920 ==== 
 * signature: undefined __fastcall FUN_beb0a920(undefined4 * param_1)
 * body: beb0a920-beb0a93a
 */

void __fastcall FUN_beb0a920(undefined4 *param_1)

{
  param_1[1] = &PTR_FUN_beb0c988;
  *param_1 = &PTR_FUN_beb0c998;
  if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[3])(1);
  }
  return;
}



/* ==== FUN_beb0a940 @ beb0a940 ==== 
 * signature: int __thiscall FUN_beb0a940(void * this, int param_1, int param_2)
 * body: beb0a940-beb0a9c9
 */

int __thiscall FUN_beb0a940(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 != 0) {
    return -0x7ffbfef0;
  }
  if (param_2 == 0) {
    return -0x7ff8ffa9;
  }
  puVar1 = (undefined4 *)FUN_beaf1000(0x108);
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 0xc) = 0;
  }
  else {
    puVar1 = FUN_beb09830(puVar1);
    *(undefined4 **)((int)this + 0xc) = puVar1;
  }
  if (*(int **)((int)this + 0xc) == (int *)0x0) {
    return -0x7ff8fff2;
  }
  iVar2 = (**(code **)(**(int **)((int)this + 0xc) + 4))(param_2);
  if (iVar2 < 0) {
    if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)((int)this + 0xc))(1);
    }
    *(undefined4 *)((int)this + 0xc) = 0;
  }
  return iVar2;
}



/* ==== FUN_beb0a9d0 @ beb0a9d0 ==== 
 * signature: undefined4 __stdcall FUN_beb0a9d0(int * param_1, char * param_2, int * param_3)
 * body: beb0a9d0-beb0aa48
 */

undefined4 FUN_beb0a9d0(int *param_1,char *param_2,int *param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  
  if (param_3 == (int *)0x0) {
    return 0x80004002;
  }
  *param_3 = 0;
  if (param_2 == (char *)0x0) {
    return 0x80004002;
  }
  iVar1 = 0x10;
  bVar4 = false;
  pcVar2 = &DAT_beb0c2b0;
  pcVar3 = param_2;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (!bVar4) {
    iVar1 = 0x10;
    bVar4 = false;
    pcVar2 = "";
    pcVar3 = param_2;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pcVar2 == *pcVar3;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (bVar4);
    if (!bVar4) {
      iVar1 = 0x10;
      bVar4 = false;
      pcVar2 = &DAT_beb0c2c0;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar4 = *pcVar2 == *param_2;
        pcVar2 = pcVar2 + 1;
        param_2 = param_2 + 1;
      } while (bVar4);
      if (!bVar4) {
        return 0x80004002;
      }
      if (param_1 == (int *)0x0) {
        *param_3 = 0;
      }
      else {
        *param_3 = (int)(param_1 + 1);
      }
      goto LAB_beb0aa3b;
    }
  }
  *param_3 = (int)param_1;
LAB_beb0aa3b:
  (**(code **)(*param_1 + 4))(param_1);
  return 0;
}



/* ==== FUN_beb0aa50 @ beb0aa50 ==== 
 * signature: LONG __stdcall FUN_beb0aa50(int param_1)
 * body: beb0aa50-beb0aa64
 */

LONG FUN_beb0aa50(int param_1)

{
  InterlockedIncrement((LONG *)(param_1 + 8));
  return *(LONG *)(param_1 + 8);
}



/* ==== FUN_beb0aa70 @ beb0aa70 ==== 
 * signature: LONG __stdcall FUN_beb0aa70(undefined4 * param_1)
 * body: beb0aa70-beb0aaa2
 */

LONG FUN_beb0aa70(undefined4 *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1 + 2);
  if ((LVar1 == 0) && (param_1 != (undefined4 *)0x0)) {
    FUN_beb0a920(param_1);
    FUN_beaf1010(param_1);
  }
  return LVar1;
}



/* ==== FUN_beb0aab0 @ beb0aab0 ==== 
 * signature: undefined4 __stdcall FUN_beb0aab0(int param_1, int param_2)
 * body: beb0aab0-beb0aad2
 */

undefined4 FUN_beb0aab0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    return 0x80070057;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 8))(param_2);
  return uVar1;
}



/* ==== FUN_beb0aae0 @ beb0aae0 ==== 
 * signature: undefined4 __stdcall FUN_beb0aae0(int param_1, int param_2, int param_3)
 * body: beb0aae0-beb0ab0e
 */

undefined4 FUN_beb0aae0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((param_2 == 0) && (param_3 == 0)) {
    return 0x80070057;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0xc))(param_2,param_3);
  return uVar1;
}



/* ==== FUN_beb0ab10 @ beb0ab10 ==== 
 * signature: undefined4 __stdcall FUN_beb0ab10(int param_1, int param_2, undefined4 param_3, int param_4)
 * body: beb0ab10-beb0ab40
 */

undefined4 FUN_beb0ab10(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  if ((param_4 == 0) && (param_2 == 0)) {
    return 0x80070057;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x10))(param_2,param_3,param_4);
  return uVar1;
}



/* ==== FUN_beb0ab50 @ beb0ab50 ==== 
 * signature: undefined4 __stdcall FUN_beb0ab50(int param_1, int param_2)
 * body: beb0ab50-beb0ab72
 */

undefined4 FUN_beb0ab50(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    return 0x80070057;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x14))(param_2);
  return uVar1;
}



/* ==== FUN_beb0ab80 @ beb0ab80 ==== 
 * signature: int __stdcall FUN_beb0ab80(undefined4 param_1, int param_2, int param_3)
 * body: beb0ab80-beb0aba3
 */

int FUN_beb0ab80(undefined4 param_1,int param_2,int param_3)

{
  if (param_2 == 0) {
    return -0x7ff8ffa9;
  }
  return (-(uint)(param_3 == 0) & 0xf78effd5) + 0x88780082;
}



/* ==== FUN_beb0abb0 @ beb0abb0 ==== 
 * signature: undefined4 __stdcall FUN_beb0abb0(int param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5, int param_6, int param_7, undefined4 param_8)
 * body: beb0abb0-beb0ac15
 */

undefined4
FUN_beb0abb0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,int param_6,
            int param_7,undefined4 param_8)

{
  undefined4 uVar1;
  
  if ((param_4 != 0) && (param_5 != 0)) {
    if (param_6 == 0) {
      if (param_7 != 0) {
        return 0x80070057;
      }
    }
    else if (param_7 == 0) {
      return 0x80070057;
    }
    uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x18))
                      (param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    return uVar1;
  }
  return 0x80070057;
}



/* ==== FUN_beb0ac20 @ beb0ac20 ==== 
 * signature: undefined4 __stdcall FUN_beb0ac20(int param_1, int param_2, int param_3)
 * body: beb0ac20-beb0ac4e
 */

undefined4 FUN_beb0ac20(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((param_2 != 0) && (param_3 == 0)) {
    return 0x80070057;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x1c))(param_2,param_3);
  return uVar1;
}



/* ==== FUN_beb0ac50 @ beb0ac50 ==== 
 * signature: undefined4 __stdcall FUN_beb0ac50(int param_1, uint param_2)
 * body: beb0ac50-beb0ac76
 */

undefined4 FUN_beb0ac50(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if ((param_2 & 0xfffffffe) != 0) {
    return 0x80070057;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x20))(param_2);
  return uVar1;
}



/* ==== FUN_beb0ac80 @ beb0ac80 ==== 
 * signature: undefined __stdcall FUN_beb0ac80(int param_1)
 * body: beb0ac80-beb0ac90
 */

void FUN_beb0ac80(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0xc) + 0x24))();
  return;
}



/* ==== FUN_beb0aca0 @ beb0aca0 ==== 
 * signature: undefined __stdcall FUN_beb0aca0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: beb0aca0-beb0acc4
 */

void FUN_beb0aca0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  (**(code **)(**(int **)(param_1 + 0xc) + 0x28))(param_2,param_3,param_4,param_5);
  return;
}



/* ==== FUN_beb0acd0 @ beb0acd0 ==== 
 * signature: undefined4 __cdecl FUN_beb0acd0(undefined4 param_1, int param_2)
 * body: beb0acd0-beb0ad2d
 */

undefined4 __cdecl FUN_beb0acd0(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (param_2 != 0) {
    return 0x80040110;
  }
  piVar3 = (int *)0x0;
  puVar1 = (undefined4 *)FUN_beaf1000(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    piVar3 = FUN_beb0a6e0(puVar1);
  }
  if (piVar3 == (int *)0x0) {
    return 0x8007000e;
  }
  uVar2 = (**(code **)*piVar3)(piVar3,&DAT_beb0c9f8,param_1);
  (**(code **)(*piVar3 + 8))(piVar3);
  return uVar2;
}



/* ==== DirectSoundCaptureCreate @ beb0ad30 ==== 
 * signature: int __stdcall DirectSoundCaptureCreate(undefined4 param_1, undefined4 * param_2, int param_3)
 * body: beb0ad30-beb0adaa
 */

int DirectSoundCaptureCreate(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int *unaff_ESI;
  int *local_4;
  
                    /* 0x1ad30  6  DirectSoundCaptureCreate */
  local_4 = (int *)0x0;
  if (param_2 == (undefined4 *)0x0) {
    return -0x7ff8ffa9;
  }
  *param_2 = 0;
  iVar1 = FUN_beb0acd0(&local_4,param_3);
  if (-1 < iVar1) {
    iVar1 = (**(code **)(*local_4 + 0x14))(local_4,param_1);
    if (-1 < iVar1) {
      *param_2 = unaff_ESI;
      return iVar1;
    }
    (**(code **)(*unaff_ESI + 8))(unaff_ESI);
  }
  return iVar1;
}



/* ==== FUN_beb0adb0 @ beb0adb0 ==== 
 * signature: undefined __cdecl FUN_beb0adb0(undefined * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: beb0adb0-beb0ae52
 */

void __cdecl
FUN_beb0adb0(undefined *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int *param_6)

{
  int iVar1;
  CHAR local_208 [260];
  undefined1 local_104 [260];
  
  if (*param_6 == 0) {
    *param_6 = 1;
    local_208[0] = '\0';
    local_104[0] = 0;
    LoadStringA(DAT_beb0ebc0,0x3ec,local_208,0x104);
    iVar1 = (*(code *)param_1)(0,local_208,local_104,param_2);
    if (iVar1 == 0) {
      return;
    }
  }
  (*(code *)param_1)(param_3,param_4,param_5,param_2);
  return;
}



/* ==== DirectSoundCaptureEnumerateA @ beb0ae60 ==== 
 * signature: undefined4 __stdcall DirectSoundCaptureEnumerateA(undefined * param_1, undefined4 param_2)
 * body: beb0ae60-beb0afa4
 */

undefined4 DirectSoundCaptureEnumerateA(undefined *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  UINT_PTR uDeviceID;
  int iVar4;
  int local_350;
  undefined4 local_34c;
  undefined4 local_348;
  undefined4 local_344;
  undefined4 local_340;
  CHAR local_33c [260];
  CHAR local_238 [260];
  tagWAVEINCAPSA local_134 [6];
  
                    /* 0x1ae60  7  DirectSoundCaptureEnumerateA */
  local_350 = 0;
  if (param_1 == (undefined *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar2 = waveInGetNumDevs();
    if (0x1e < uVar2) {
      uVar2 = 0x1f;
    }
    uDeviceID = 0;
    if (uVar2 != 0) {
      iVar4 = 0;
      do {
        iVar3 = DAT_beb0d000 + iVar4;
        local_34c = *(undefined4 *)(iVar3 + 0x44);
        local_348 = *(undefined4 *)(iVar3 + 0x48);
        local_344 = *(undefined4 *)(iVar3 + 0x4c);
        local_340 = *(undefined4 *)(iVar3 + 0x50);
        waveInGetDevCapsA(uDeviceID,local_134,0x30);
        local_33c[0] = '\0';
        LoadStringA(DAT_beb0ebc0,0x3e9,local_33c,0x104);
        lstrcatA(local_134[0].szPname,local_33c);
        local_33c[0] = '\0';
        local_238[0] = '\0';
        iVar3 = LoadStringA(DAT_beb0ebc0,0x3eb,local_33c,0x104);
        if (iVar3 != 0) {
          wsprintfA(local_238,local_33c,uDeviceID);
        }
        iVar3 = FUN_beb0adb0(param_1,param_2,&local_34c,local_134[0].szPname,local_238,&local_350);
        if (iVar3 == 0) break;
        iVar4 = iVar4 + 0x10;
        uDeviceID = uDeviceID + 1;
      } while (uDeviceID < uVar2);
    }
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_beb0afb0 @ beb0afb0 ==== 
 * signature: undefined4 __stdcall FUN_beb0afb0(undefined4 param_1, LPCSTR param_2, LPCSTR param_3, undefined4 * param_4)
 * body: beb0afb0-beb0b038
 */

undefined4 FUN_beb0afb0(undefined4 param_1,LPCSTR param_2,LPCSTR param_3,undefined4 *param_4)

{
  LPWSTR pWVar1;
  undefined4 uVar2;
  LPWSTR pWVar3;
  
  pWVar1 = (LPWSTR)0x0;
  pWVar3 = (LPWSTR)0x0;
  uVar2 = 0;
  if (param_2 != (LPCSTR)0x0) {
    pWVar3 = FUN_beb08fb0(param_2);
    if (pWVar3 == (LPWSTR)0x0) {
      param_4[2] = 0x8007000e;
      goto LAB_beb0b016;
    }
  }
  if (param_3 != (LPCSTR)0x0) {
    pWVar1 = FUN_beb08fb0(param_3);
    if (pWVar1 == (LPWSTR)0x0) {
      param_4[2] = 0x8007000e;
      goto LAB_beb0b016;
    }
  }
  uVar2 = (*(code *)*param_4)(param_1,pWVar3,pWVar1,param_4[1]);
  param_4[2] = 0;
LAB_beb0b016:
  if (pWVar3 != (LPWSTR)0x0) {
    FUN_beb08f40(pWVar3);
  }
  if (pWVar1 != (LPWSTR)0x0) {
    FUN_beb08f40(pWVar1);
  }
  return uVar2;
}



/* ==== DirectSoundCaptureEnumerateW @ beb0b040 ==== 
 * signature: int __stdcall DirectSoundCaptureEnumerateW(int param_1, undefined4 param_2)
 * body: beb0b040-beb0b086
 */

int DirectSoundCaptureEnumerateW(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_c;
  undefined4 local_8;
  int local_4;
  
                    /* 0x1b040  8  DirectSoundCaptureEnumerateW */
  if (param_1 == 0) {
    return -0x7ff8ffa9;
  }
  local_c = param_1;
  local_8 = param_2;
  local_4 = 0;
  iVar1 = DirectSoundCaptureEnumerateA(FUN_beb0afb0,&local_c);
  if (-1 < iVar1) {
    iVar1 = local_4;
  }
  return iVar1;
}



/* ==== FUN_beb0b090 @ beb0b090 ==== 
 * signature: undefined __stdcall FUN_beb0b090(int param_1, char * param_2, int * param_3)
 * body: beb0b090-beb0b09f
 */

void FUN_beb0b090(int param_1,char *param_2,int *param_3)

{
  FUN_beb0a9d0((int *)(param_1 + -4),param_2,param_3);
  return;
}



/* ==== FUN_beb0b0a0 @ beb0b0a0 ==== 
 * signature: undefined __stdcall FUN_beb0b0a0(int param_1)
 * body: beb0b0a0-beb0b0af
 */

void FUN_beb0b0a0(int param_1)

{
  FUN_beb0aa50(param_1 + -4);
  return;
}



/* ==== FUN_beb0b0b0 @ beb0b0b0 ==== 
 * signature: undefined __stdcall FUN_beb0b0b0(int param_1)
 * body: beb0b0b0-beb0b0bf
 */

void FUN_beb0b0b0(int param_1)

{
  FUN_beb0aa70((undefined4 *)(param_1 + -4));
  return;
}



/* ==== FUN_beb0b0c0 @ beb0b0c0 ==== 
 * signature: undefined4 * __fastcall FUN_beb0b0c0(undefined4 * param_1)
 * body: beb0b0c0-beb0b0cf
 */

undefined4 * __fastcall FUN_beb0b0c0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  return param_1;
}



/* ==== thunk_FUN_beb0b360 @ beb0b0d0 ==== 
 * signature: undefined __fastcall thunk_FUN_beb0b360(int * param_1)
 * body: beb0b0d0-beb0b0d4
 * thunk to: FUN_beb0b360
 */

void __fastcall thunk_FUN_beb0b360(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  if (*param_1 != 0) {
    iVar6 = 0;
    iVar4 = DAT_beb0d000;
    if (0 < *param_1) {
      do {
        if (*(int *)(param_1[2] + 4 + iVar6 * 8) != 0) {
          if (*(int *)(iVar4 + 0x30) != 0) {
            FUN_beb05a50();
            iVar4 = DAT_beb0d000;
          }
          iVar1 = iVar6 + 1;
          if (iVar1 < *param_1) {
            iVar2 = param_1[2];
            iVar3 = *param_1 - iVar1;
            piVar5 = (int *)(iVar2 + 4 + iVar1 * 8);
            DAT_beb0d000 = iVar4;
            do {
              if (*piVar5 == *(int *)(iVar2 + 4 + iVar6 * 8)) {
                *piVar5 = 0;
              }
              piVar5 = piVar5 + 2;
              iVar3 = iVar3 + -1;
              iVar4 = DAT_beb0d000;
            } while (iVar3 != 0);
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < *param_1);
    }
    FUN_beb08f40((LPVOID)param_1[2]);
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}



/* ==== FUN_beb0b0e0 @ beb0b0e0 ==== 
 * signature: undefined4 __thiscall FUN_beb0b0e0(void * this, undefined4 param_1)
 * body: beb0b0e0-beb0b0eb
 */

undefined4 __thiscall FUN_beb0b0e0(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0xc) = param_1;
  return 0;
}



/* ==== FUN_beb0b0f0 @ beb0b0f0 ==== 
 * signature: undefined4 __thiscall FUN_beb0b0f0(void * this, int param_1, int param_2)
 * body: beb0b0f0-beb0b1f4
 */

undefined4 __thiscall FUN_beb0b0f0(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_beb0b360(this);
  *(int *)this = param_1;
  *(int *)((int)this + 4) = param_1;
  if (param_1 != 0) {
    iVar2 = FUN_beb08f20(param_1 << 3);
    *(int *)((int)this + 8) = iVar2;
    if (iVar2 == 0) {
      local_4 = 0x8007000e;
    }
    else {
      local_8 = 0;
      if (0 < *(int *)this) {
        local_c = 0;
        piVar6 = (int *)(param_2 + 4);
        do {
          iVar2 = *(int *)((int)this + 8);
          iVar4 = piVar6[-1];
          *(int *)(local_c + iVar2) = iVar4;
          if (iVar4 == -1) {
            *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
          }
          puVar1 = (undefined4 *)(local_c + 4 + iVar2);
          if (*(int *)(local_c + 4 + iVar2) == 0) {
            if (*(int *)(DAT_beb0d000 + 0x30) == 0) {
              uVar3 = ConvertToGlobalHandle(*piVar6);
              *puVar1 = uVar3;
            }
            else {
              uVar3 = OpenVxDHandle();
              *puVar1 = uVar3;
            }
          }
          else {
            iVar4 = local_8 + 1;
            if (iVar4 < *(int *)this) {
              piVar5 = (int *)(param_2 + 4 + iVar4 * 8);
              do {
                if (*piVar5 == *piVar6) {
                  *(undefined4 *)(iVar2 + 4 + iVar4 * 8) = *puVar1;
                }
                piVar5 = piVar5 + 2;
                iVar4 = iVar4 + 1;
              } while (iVar4 < *(int *)this);
            }
          }
          piVar6 = piVar6 + 2;
          local_c = local_c + 8;
          local_8 = local_8 + 1;
        } while (local_8 < *(int *)this);
      }
    }
  }
  return local_4;
}



/* ==== FUN_beb0b200 @ beb0b200 ==== 
 * signature: undefined __thiscall FUN_beb0b200(void * this, uint param_1)
 * body: beb0b200-beb0b244
 */

void __thiscall FUN_beb0b200(void *this,uint param_1)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  
  iVar1 = *(int *)((int)this + 4);
  if (iVar1 != 0) {
    iVar2 = 0;
    if (0 < iVar1) {
      puVar3 = *(uint **)((int)this + 8);
      do {
        if (*puVar3 <= param_1) break;
        puVar3 = puVar3 + 2;
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar1);
    }
    if (iVar2 == iVar1) {
      iVar2 = 0;
    }
    else if (0 < iVar2) {
      iVar2 = iVar2 + -1;
    }
    *(uint *)((int)this + 0x10) = param_1;
    *(int *)((int)this + 0x14) = iVar2;
  }
  return;
}



/* ==== FUN_beb0b250 @ beb0b250 ==== 
 * signature: undefined __thiscall FUN_beb0b250(void * this, int param_1, int * param_2)
 * body: beb0b250-beb0b2f2
 */

void __thiscall FUN_beb0b250(void *this,int param_1,int *param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  *param_2 = 0x7fffffff;
  if (*(int *)((int)this + 4) != 0) {
    local_4 = 0;
    iVar3 = *(int *)((int)this + 0x14) + -1;
    iVar4 = 0;
    do {
      if (*(int *)((int)this + 4) <= local_4) break;
      iVar3 = iVar3 + 1;
      if (iVar3 == *(int *)((int)this + 4)) {
        iVar3 = 0;
      }
      bVar2 = false;
      iVar4 = *(int *)(*(int *)((int)this + 8) + iVar3 * 8);
      iVar1 = *(int *)((int)this + 0x10);
      if (param_1 < iVar1) {
        if (iVar4 < iVar1) goto joined_r0xbeb0b2bd;
LAB_beb0b2bf:
        FUN_beb0b330(*(HANDLE *)(*(int *)((int)this + 8) + 4 + iVar3 * 8));
        bVar2 = true;
      }
      else if (iVar1 <= iVar4) {
joined_r0xbeb0b2bd:
        if (iVar4 < param_1) goto LAB_beb0b2bf;
      }
      local_4 = local_4 + 1;
    } while (bVar2);
    *(int *)((int)this + 0x14) = iVar3;
    *(int *)((int)this + 0x10) = param_1;
    if (iVar4 < param_1) {
      iVar4 = (iVar4 - param_1) + *(int *)((int)this + 0xc);
    }
    else {
      iVar4 = iVar4 - param_1;
    }
    *param_2 = iVar4;
  }
  return;
}



/* ==== FUN_beb0b300 @ beb0b300 ==== 
 * signature: undefined __fastcall FUN_beb0b300(int * param_1)
 * body: beb0b300-beb0b32f
 */

void __fastcall FUN_beb0b300(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  if (iVar2 < *param_1) {
    iVar1 = iVar2 * 8;
    do {
      iVar1 = iVar1 + 8;
      iVar2 = iVar2 + 1;
      FUN_beb0b330(*(HANDLE *)(param_1[2] + -4 + iVar1));
    } while (iVar2 < *param_1);
  }
  return;
}



/* ==== FUN_beb0b330 @ beb0b330 ==== 
 * signature: undefined __stdcall FUN_beb0b330(HANDLE param_1)
 * body: beb0b330-beb0b35e
 */

void FUN_beb0b330(HANDLE param_1)

{
  if (*(int *)(DAT_beb0d000 + 0x30) != 0) {
    FUN_beb05a00();
    return;
  }
  SetEvent(param_1);
  return;
}



/* ==== FUN_beb0b360 @ beb0b360 ==== 
 * signature: undefined __fastcall FUN_beb0b360(int * param_1)
 * body: beb0b360-beb0b3fe
 */

void __fastcall FUN_beb0b360(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  if (*param_1 != 0) {
    iVar6 = 0;
    iVar4 = DAT_beb0d000;
    if (0 < *param_1) {
      do {
        if (*(int *)(param_1[2] + 4 + iVar6 * 8) != 0) {
          if (*(int *)(iVar4 + 0x30) != 0) {
            FUN_beb05a50();
            iVar4 = DAT_beb0d000;
          }
          iVar1 = iVar6 + 1;
          if (iVar1 < *param_1) {
            iVar2 = param_1[2];
            iVar3 = *param_1 - iVar1;
            piVar5 = (int *)(iVar2 + 4 + iVar1 * 8);
            DAT_beb0d000 = iVar4;
            do {
              if (*piVar5 == *(int *)(iVar2 + 4 + iVar6 * 8)) {
                *piVar5 = 0;
              }
              piVar5 = piVar5 + 2;
              iVar3 = iVar3 + -1;
              iVar4 = DAT_beb0d000;
            } while (iVar3 != 0);
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < *param_1);
    }
    FUN_beb08f40((LPVOID)param_1[2]);
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}



/* ==== KERNEL32.DLL::OpenVxDHandle @ beb0b400 ==== 
 * signature: undefined OpenVxDHandle(void)
 * body: beb0b400-beb0b405
 * thunk to: KERNEL32.DLL::OpenVxDHandle
 */

void OpenVxDHandle(void)

{
                    /* WARNING: Could not recover jumptable at 0xbeb0b400. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  OpenVxDHandle();
  return;
}



/* ==== KERNEL32.DLL::ConvertToGlobalHandle @ beb0b406 ==== 
 * signature: undefined ConvertToGlobalHandle(void)
 * body: beb0b406-beb0b40b
 * thunk to: KERNEL32.DLL::ConvertToGlobalHandle
 */

void ConvertToGlobalHandle(void)

{
                    /* WARNING: Could not recover jumptable at 0xbeb0b406. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ConvertToGlobalHandle();
  return;
}



/* ==== __alldiv @ beb0b40c ==== 
 * signature: undefined8 __stdcall __alldiv(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: beb0b40c-beb0b4b5
 * note: Library Function - Single Match  __alldiv  Library: Visual Studio
 */

/* Library Function - Single Match
    __alldiv
   
   Library: Visual Studio */

undefined8 __alldiv(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar10;
  char cVar11;
  uint uVar9;
  
  cVar11 = (int)param_2 < 0;
  if ((bool)cVar11) {
    bVar10 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(uint)bVar10 - param_2;
  }
  if ((int)param_4 < 0) {
    cVar11 = cVar11 + '\x01';
    bVar10 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(uint)bVar10 - param_4;
  }
  uVar7 = param_1;
  uVar3 = param_3;
  uVar5 = param_2;
  uVar9 = param_4;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar8 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT14((uVar9 & 1) != 0,uVar3) >> 1);
      uVar6 = uVar5 >> 1;
      uVar7 = (uint)(CONCAT14((uVar5 & 1) != 0,uVar7) >> 1);
      uVar5 = uVar6;
      uVar9 = uVar8;
    } while (uVar8 != 0);
    uVar1 = CONCAT44(uVar6,uVar7) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar7 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar7)) ||
       ((param_2 <= uVar7 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  if (cVar11 == '\x01') {
    bVar10 = iVar4 != 0;
    iVar4 = -iVar4;
    uVar3 = -(uint)bVar10 - uVar3;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ==== __allmul @ beb0b4b8 ==== 
 * signature: longlong __stdcall __allmul(uint param_1, int param_2, uint param_3, int param_4)
 * body: beb0b4b8-beb0b4eb
 * note: Library Function - Single Match  __allmul  Library: Visual Studio
 */

/* Library Function - Single Match
    __allmul
   
   Library: Visual Studio */

longlong __allmul(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}



/* ==== __aulldiv @ beb0b4ec ==== 
 * signature: undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: beb0b4ec-beb0b553
 * note: Library Function - Single Match  __aulldiv  Library: Visual Studio
 */

/* Library Function - Single Match
    __aulldiv
   
   Library: Visual Studio */

undefined8 __aulldiv(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar6;
  
  uVar9 = param_1;
  uVar6 = param_4;
  uVar7 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar6 >> 1;
      uVar3 = (uint)(CONCAT14((uVar6 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar7 >> 1;
      uVar9 = (uint)(CONCAT14((uVar7 & 1) != 0,uVar9) >> 1);
      uVar6 = uVar5;
      uVar7 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar9) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar9 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar9)) ||
       ((param_2 <= uVar9 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ==== FUN_beb0b554 @ beb0b554 ==== 
 * signature: undefined1[10] __stdcall FUN_beb0b554(double param_1)
 * body: beb0b554-beb0b56f
 */

undefined1  [10] FUN_beb0b554(double param_1)

{
  float10 fVar1;
  float10 fVar2;
  undefined1 auVar3 [10];
  
  fVar1 = ROUND((float10)param_1);
  fVar2 = (float10)f2xm1((float10)param_1 - fVar1);
  auVar3 = (undefined1  [10])fscale((float10)1 + fVar2,fVar1);
  return auVar3;
}



/* ==== __ftol @ beb0b570 ==== 
 * signature: longlong __stdcall __ftol(void)
 * body: beb0b570-beb0b596
 * note: Library Function - Single Match  __ftol  Library: Visual Studio
 */

/* Library Function - Single Match
    __ftol
   
   Library: Visual Studio */

longlong __ftol(void)

{
  float10 in_ST0;
  
  return (longlong)ROUND(in_ST0);
}



/* ==== FUN_beb0b598 @ beb0b598 ==== 
 * signature: float10 __stdcall FUN_beb0b598(double param_1, double param_2)
 * body: beb0b598-beb0b5a6
 */

float10 FUN_beb0b598(double param_1,double param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)log2((float10)param_2);
  return (float10)param_1 * fVar1;
}



/* ==== DDRAW.DLL::VidMemFree @ beb0b5a8 ==== 
 * signature: undefined VidMemFree(void)
 * body: beb0b5a8-beb0b5ad
 * thunk to: DDRAW.DLL::VidMemFree
 */

void VidMemFree(void)

{
                    /* WARNING: Could not recover jumptable at 0xbeb0b5a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  VidMemFree();
  return;
}



/* ==== DDRAW.DLL::VidMemFini @ beb0b5ae ==== 
 * signature: undefined VidMemFini(void)
 * body: beb0b5ae-beb0b5b3
 * thunk to: DDRAW.DLL::VidMemFini
 */

void VidMemFini(void)

{
                    /* WARNING: Could not recover jumptable at 0xbeb0b5ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  VidMemFini();
  return;
}



/* ==== DDRAW.DLL::DSoundHelp @ beb0b5b4 ==== 
 * signature: undefined DSoundHelp(void)
 * body: beb0b5b4-beb0b5b9
 * thunk to: DDRAW.DLL::DSoundHelp
 */

void DSoundHelp(void)

{
                    /* WARNING: Could not recover jumptable at 0xbeb0b5b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DSoundHelp();
  return;
}



/* ==== DDRAW.DLL::VidMemLargestFree @ beb0b5ba ==== 
 * signature: undefined VidMemLargestFree(void)
 * body: beb0b5ba-beb0b5bf
 * thunk to: DDRAW.DLL::VidMemLargestFree
 */

void VidMemLargestFree(void)

{
                    /* WARNING: Could not recover jumptable at 0xbeb0b5ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  VidMemLargestFree();
  return;
}



/* ==== DDRAW.DLL::VidMemAmountFree @ beb0b5c0 ==== 
 * signature: undefined VidMemAmountFree(void)
 * body: beb0b5c0-beb0b5c5
 * thunk to: DDRAW.DLL::VidMemAmountFree
 */

void VidMemAmountFree(void)

{
                    /* WARNING: Could not recover jumptable at 0xbeb0b5c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  VidMemAmountFree();
  return;
}



/* ==== DDRAW.DLL::VidMemInit @ beb0b5c6 ==== 
 * signature: undefined VidMemInit(void)
 * body: beb0b5c6-beb0b5cb
 * thunk to: DDRAW.DLL::VidMemInit
 */

void VidMemInit(void)

{
                    /* WARNING: Could not recover jumptable at 0xbeb0b5c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  VidMemInit();
  return;
}



/* ==== DDRAW.DLL::VidMemAlloc @ beb0b5cc ==== 
 * signature: undefined VidMemAlloc(void)
 * body: beb0b5cc-beb0b5d1
 * thunk to: DDRAW.DLL::VidMemAlloc
 */

void VidMemAlloc(void)

{
                    /* WARNING: Could not recover jumptable at 0xbeb0b5cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  VidMemAlloc();
  return;
}



/* ==== VERSION.DLL::VerQueryValueA @ beb0b5d2 ==== 
 * signature: BOOL __stdcall VerQueryValueA(LPCVOID pBlock, LPCSTR lpSubBlock, LPVOID * lplpBuffer, PUINT puLen)
 * body: beb0b5d2-beb0b5d7
 * thunk to: VERSION.DLL::VerQueryValueA
 */

BOOL VerQueryValueA(LPCVOID pBlock,LPCSTR lpSubBlock,LPVOID *lplpBuffer,PUINT puLen)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0xbeb0b5d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = VerQueryValueA(pBlock,lpSubBlock,lplpBuffer,puLen);
  return BVar1;
}



/* ==== VERSION.DLL::GetFileVersionInfoA @ beb0b5d8 ==== 
 * signature: BOOL __stdcall GetFileVersionInfoA(LPCSTR lptstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
 * body: beb0b5d8-beb0b5dd
 * thunk to: VERSION.DLL::GetFileVersionInfoA
 */

BOOL GetFileVersionInfoA(LPCSTR lptstrFilename,DWORD dwHandle,DWORD dwLen,LPVOID lpData)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0xbeb0b5d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetFileVersionInfoA(lptstrFilename,dwHandle,dwLen,lpData);
  return BVar1;
}



/* ==== VERSION.DLL::GetFileVersionInfoSizeA @ beb0b5de ==== 
 * signature: DWORD __stdcall GetFileVersionInfoSizeA(LPCSTR lptstrFilename, LPDWORD lpdwHandle)
 * body: beb0b5de-beb0b5e3
 * thunk to: VERSION.DLL::GetFileVersionInfoSizeA
 */

DWORD GetFileVersionInfoSizeA(LPCSTR lptstrFilename,LPDWORD lpdwHandle)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0xbeb0b5de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileVersionInfoSizeA(lptstrFilename,lpdwHandle);
  return DVar1;
}


