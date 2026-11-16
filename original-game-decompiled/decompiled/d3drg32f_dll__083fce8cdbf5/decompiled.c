/* Ghidra 12.1.4 generated C-like pseudocode for d3drg32f.dll.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== RLDDICreateRGBDriver @ 54441000 ==== 
 * signature: undefined __cdecl RLDDICreateRGBDriver(undefined4 param_1, undefined4 param_2)
 * body: 54441000-5444101c
 */

void __cdecl RLDDICreateRGBDriver(undefined4 param_1,undefined4 param_2)

{
                    /* 0x1000  3  RLDDICreateRGBDriver */
  RLDDICreateGenRasDriver(param_1,param_2,0x10a8,&PTR_FUN_54464030);
  return;
}



/* ==== FUN_54441020 @ 54441020 ==== 
 * signature: undefined __stdcall FUN_54441020(void)
 * body: 54441020-54441020
 */

void FUN_54441020(void)

{
  return;
}



/* ==== FUN_54441030 @ 54441030 ==== 
 * signature: undefined __cdecl FUN_54441030(undefined4 param_1, undefined4 param_2, uint * param_3, uint * param_4, undefined4 param_5, undefined4 param_6, uint param_7)
 * body: 54441030-54441283
 */

void __cdecl
FUN_54441030(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4,undefined4 param_5,
            undefined4 param_6,uint param_7)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  uVar1 = *param_4;
  if (DAT_544667ac != 0) {
    __adj_fdiv_m32(param_7);
  }
  lVar2 = __ftol();
  if (DAT_544667ac != 0) {
    __adj_fdiv_m32(param_7);
  }
  lVar3 = __ftol();
  if (DAT_544667ac != 0) {
    __adj_fdiv_m32(param_7);
  }
  lVar4 = __ftol();
  if (DAT_544667ac != 0) {
    __adj_fdiv_m32(param_7);
  }
  lVar5 = __ftol();
  *param_3 = ((int)lVar2 + (uVar1 >> 8 & 0xff) | ((int)lVar3 + (uVar1 >> 0x18)) * 0x10000) << 8 |
             ((int)lVar4 + ((uVar1 & 0xff0000) >> 0x10)) * 0x10000 | (int)lVar5 + (uVar1 & 0xff);
  uVar1 = param_4[1];
  if (DAT_544667ac != 0) {
    __adj_fdiv_m32(param_7);
  }
  lVar2 = __ftol();
  if (DAT_544667ac != 0) {
    __adj_fdiv_m32(param_7);
  }
  lVar3 = __ftol();
  if (DAT_544667ac != 0) {
    __adj_fdiv_m32(param_7);
  }
  lVar4 = __ftol();
  if (DAT_544667ac != 0) {
    __adj_fdiv_m32(param_7);
  }
  lVar5 = __ftol();
  param_3[1] = ((int)lVar2 + (uVar1 >> 8 & 0xff) | ((int)lVar3 + (uVar1 >> 0x18)) * 0x10000) << 8 |
               ((int)lVar4 + ((uVar1 & 0xff0000) >> 0x10)) * 0x10000 | (int)lVar5 + (uVar1 & 0xff);
  return;
}



/* ==== FUN_54441290 @ 54441290 ==== 
 * signature: undefined __cdecl FUN_54441290(undefined4 param_1, int param_2, int param_3, int param_4, int param_5, float param_6, float param_7)
 * body: 54441290-54441336
 */

void __cdecl
FUN_54441290(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,float param_6,
            float param_7)

{
  int iVar1;
  float10 fVar2;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  
  iVar1 = *(int *)(*(int *)(param_2 + 0x94) + 8);
  fVar2 = (float10)RLDDITextureDiff(*(undefined4 *)(param_4 + 0x24),*(undefined4 *)(param_5 + 0x24),
                                    (*(int *)(*(int *)(param_2 + 0x94) + 4) == 0) - 1U & 0x10);
  if (DAT_544667ac == 0) {
    fVar2 = fVar2 / (float10)param_7;
  }
  else {
    __adj_fdiv_m32((uint)param_7);
    fVar2 = extraout_ST0;
  }
  *(float *)(param_3 + 0x24) =
       (float)(fVar2 * (float10)param_6 + (float10)*(float *)(param_4 + 0x24));
  fVar2 = (float10)RLDDITextureDiff(*(undefined4 *)(param_4 + 0x28),*(undefined4 *)(param_5 + 0x28),
                                    (iVar1 == 0) - 1U & 0x10);
  if (DAT_544667ac == 0) {
    fVar2 = fVar2 / (float10)param_7;
  }
  else {
    __adj_fdiv_m32((uint)param_7);
    fVar2 = extraout_ST0_00;
  }
  *(float *)(param_3 + 0x28) =
       (float)(fVar2 * (float10)param_6 + (float10)*(float *)(param_4 + 0x28));
  return;
}



/* ==== FUN_54441340 @ 54441340 ==== 
 * signature: undefined __cdecl FUN_54441340(undefined4 param_1, int param_2, uint * param_3, uint * param_4, int param_5, float param_6, float param_7)
 * body: 54441340-5444138e
 */

void __cdecl
FUN_54441340(undefined4 param_1,int param_2,uint *param_3,uint *param_4,int param_5,float param_6,
            float param_7)

{
  FUN_54441030(param_1,param_2,param_3,param_4,param_5,param_6,(uint)param_7);
  FUN_54441290(param_1,param_2,(int)param_3,(int)param_4,param_5,param_6,param_7);
  return;
}



/* ==== FUN_54441390 @ 54441390 ==== 
 * signature: undefined4 __cdecl FUN_54441390(int param_1, int param_2, undefined4 * param_3)
 * body: 54441390-5444157c
 */

undefined4 __cdecl FUN_54441390(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  undefined4 *puVar6;
  int iStack_10;
  int local_c;
  int local_4;
  
  if (((*(int *)(param_2 + 0x10) == 0) ||
      (iVar5 = (**(code **)(*(int *)(param_1 + 8) + 0x264))
                         (*(undefined4 *)(*(int *)(param_1 + 8) + 0x268),0x4c,0x1234,&local_4),
      iVar5 == -0x7789ff01)) || (*(int *)(local_4 + 0xc) == 0)) {
    iVar5 = 0;
    bVar4 = false;
  }
  else {
    iVar5 = 1;
    bVar4 = true;
  }
  if ((*(int *)(param_2 + 100) == 0) && (*(int *)(param_2 + 0x60) == 0)) {
    local_c = 0;
  }
  else {
    local_c = 1;
  }
  uVar3 = (uint)(*(int *)(param_2 + 0x3c) != 0);
  if (*(int *)(param_1 + 0xd0) == 0) {
    iStack_10 = 0;
  }
  else {
    iStack_10 = 2 - (uint)(*(int *)(param_2 + 0xc) == 0);
  }
  puVar6 = (undefined4 *)
           ((iVar5 + (uVar3 + (local_c * 3 + iStack_10) * 2) * 2) * 0x20 + *(int *)(param_1 + 0x344)
           );
  if (*(int *)(param_2 + 0x14) == 0) {
    iVar2 = *(int *)(param_2 + 0x2c);
    if (iVar2 == 1) {
      uVar1 = puVar6[5];
      *param_3 = puVar6[4];
      param_3[1] = uVar1;
    }
    else if (iVar2 == 2) {
      uVar1 = puVar6[7];
      *param_3 = puVar6[6];
      param_3[1] = uVar1;
    }
    else if (iVar2 == 3) {
      uVar1 = puVar6[7];
      *param_3 = puVar6[6];
      param_3[1] = uVar1;
    }
  }
  else {
    uVar1 = puVar6[1];
    *param_3 = *puVar6;
    param_3[1] = uVar1;
  }
  if (bVar4) {
    *param_3 = FUN_544490b0;
  }
  else {
    *param_3 = FUN_544536f0;
  }
  if (DAT_5446405c == '\0') {
    FUN_544415b0(&DAT_5446405c);
  }
  uVar1 = *(undefined4 *)
           (*(int *)(param_1 + 0x344) + 0x300 +
           (iVar5 + (uVar3 + ((uint)(iStack_10 != 0) + local_c * 2) * 2) * 2) * 4);
  param_3[3] = FUN_544517b0;
  param_3[2] = uVar1;
  if (!bVar4) {
    param_3[3] = FUN_5445b720;
  }
  param_3[5] = FUN_54451670;
  if (!bVar4) {
    param_3[5] = FUN_5445b5e0;
  }
  if (*(int *)(param_2 + 0x40) != 0) {
    *param_3 = FUN_54441580;
  }
  if (*(int *)(param_2 + 0x44) == 7) {
    *param_3 = FUN_544476e0;
    if (!bVar4) {
      *param_3 = FUN_54451f40;
    }
    param_3[1] = FUN_54441290;
  }
  return 0;
}



/* ==== FUN_54441580 @ 54441580 ==== 
 * signature: undefined __cdecl FUN_54441580(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 54441580-544415a3
 */

void __cdecl FUN_54441580(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  RLDDIZTestTriangle(param_1,*(undefined4 *)(param_1 + 0xcc),param_2,param_3,param_4);
  return;
}



/* ==== FUN_544415b0 @ 544415b0 ==== 
 * signature: undefined __cdecl FUN_544415b0(char * param_1)
 * body: 544415b0-54441603
 */

void __cdecl FUN_544415b0(char *param_1)

{
  LSTATUS LVar1;
  HKEY local_4;
  
  LVar1 = RegOpenKeyA((HKEY)0x80000002,s_Software_Microsoft_Direct3D_Conf_544643a4,&local_4);
  if (LVar1 == 0) {
    *param_1 = 'C';
  }
  else {
    *param_1 = 'A';
  }
  if (*param_1 == 'C') {
    RegCloseKey(local_4);
    RegDeleteKeyA((HKEY)0x80000002,s_Software_Microsoft_Direct3D_Conf_544643a4);
  }
  return;
}



/* ==== FUN_54441610 @ 54441610 ==== 
 * signature: int __cdecl FUN_54441610(int param_1)
 * body: 54441610-5444165a
 */

int __cdecl FUN_54441610(int param_1)

{
  int iVar1;
  
  iVar1 = RLDDIPixmapLock(*(undefined4 *)(param_1 + 200));
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0xcc) != 0) {
      iVar1 = RLDDIPixmapLock(*(int *)(param_1 + 0xcc));
      if (iVar1 != 0) {
        RLDDIPixmapUnlock(*(undefined4 *)(param_1 + 200));
        return iVar1;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_54441660 @ 54441660 ==== 
 * signature: undefined __cdecl FUN_54441660(int param_1)
 * body: 54441660-54441688
 */

void __cdecl FUN_54441660(int param_1)

{
  if (*(int *)(param_1 + 0xcc) != 0) {
    RLDDIPixmapUnlock(*(int *)(param_1 + 0xcc));
  }
  RLDDIPixmapUnlock(*(undefined4 *)(param_1 + 200));
  return;
}



/* ==== FUN_54441690 @ 54441690 ==== 
 * signature: uint __cdecl FUN_54441690(int param_1)
 * body: 54441690-54441724
 */

uint __cdecl FUN_54441690(int param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar1 = __ftol();
  uVar2 = __ftol();
  uVar3 = __ftol();
  if (*(int *)(param_1 + 0x24) == 8) {
    return (uint)*(byte *)((int)((longlong)
                                 ((ulonglong)(uint)((int)uVar3 >> 0x1f) << 0x20 | uVar3 & 0xffffffff
                                 ) / 0x2b) +
                           ((int)((longlong)
                                  ((ulonglong)(uint)((int)uVar2 >> 0x1f) << 0x20 |
                                  uVar2 & 0xffffffff) / 0x2b) +
                           (int)((longlong)
                                 ((ulonglong)(uint)((int)uVar1 >> 0x1f) << 0x20 | uVar1 & 0xffffffff
                                 ) / 0x2b) * 6) * 6 + 0x348 + param_1);
  }
  return *(int *)(param_1 + 0xc98 + (int)uVar2 * 4) + *(int *)(param_1 + 0x878 + (int)uVar3 * 4) +
         *(int *)(param_1 + 0x458 + (int)uVar1 * 4);
}



/* ==== FUN_54441730 @ 54441730 ==== 
 * signature: undefined __cdecl FUN_54441730(int param_1, undefined4 param_2)
 * body: 54441730-54441776
 */

void __cdecl FUN_54441730(int param_1,undefined4 param_2)

{
  undefined1 local_4 [4];
  
  (**(code **)(*(int *)(param_1 + 8) + 0x204))
            (*(undefined4 *)(*(int *)(param_1 + 8) + 0x208),0x40,param_2,local_4);
  FUN_54441690(param_1);
  return;
}



/* ==== FUN_54441780 @ 54441780 ==== 
 * signature: undefined __cdecl FUN_54441780(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 54441780-54441832
 */

void __cdecl
FUN_54441780(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  int local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 auStack_64 [20];
  undefined4 uStack_14;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x264))
                    (*(undefined4 *)(*(int *)(param_1 + 8) + 0x268),0x4c,0x1234,&local_78);
  if ((iVar1 != -0x7789ff01) && (*(int *)(local_78 + 8) != 0)) {
    uStack_74 = param_3;
    uStack_6c = param_5;
    uStack_70 = param_4;
    uStack_68 = param_6;
    puVar2 = auStack_64;
    for (iVar1 = 0x19; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    auStack_64[0] = 100;
    uStack_14 = param_2;
    do {
      iVar1 = (**(code **)(**(int **)(local_78 + 8) + 0x14))
                        (*(int **)(local_78 + 8),&uStack_74,0,0,0x400,auStack_64);
    } while (iVar1 == -0x7789fde4);
  }
  return;
}



/* ==== FUN_54441840 @ 54441840 ==== 
 * signature: undefined __cdecl FUN_54441840(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10)
 * body: 54441840-544418e3
 */

void __cdecl
FUN_54441840(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  int iVar1;
  int iVar2;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = (**(code **)(iVar1 + 0x204))(*(undefined4 *)(iVar1 + 0x208),0x40,param_2,&local_4);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(iVar1 + 0x104))(*(undefined4 *)(iVar1 + 0x108),0x20,0,param_1 + 200);
    if (iVar2 == 0) {
      (**(code **)(*(int *)(param_1 + 0x344) + 0x340))
                (param_1,local_4,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
      (**(code **)(iVar1 + 0x114))(*(undefined4 *)(iVar1 + 0x118),0x22,0,0);
    }
  }
  return;
}



/* ==== FUN_544418f0 @ 544418f0 ==== 
 * signature: undefined __cdecl FUN_544418f0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 544418f0-544419a2
 */

void __cdecl
FUN_544418f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  int local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 auStack_64 [20];
  undefined4 uStack_14;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x264))
                    (*(undefined4 *)(*(int *)(param_1 + 8) + 0x268),0x4c,0x1234,&local_78);
  if ((iVar1 != -0x7789ff01) && (*(int *)(local_78 + 0xc) != 0)) {
    uStack_74 = param_3;
    uStack_6c = param_5;
    uStack_70 = param_4;
    uStack_68 = param_6;
    puVar2 = auStack_64;
    for (iVar1 = 0x19; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    auStack_64[0] = 100;
    uStack_14 = param_2;
    do {
      iVar1 = (**(code **)(**(int **)(local_78 + 0xc) + 0x14))
                        (*(int **)(local_78 + 0xc),&uStack_74,0,0,0x2000000,auStack_64);
    } while (iVar1 == -0x7789fde4);
  }
  return;
}



/* ==== FUN_544419b0 @ 544419b0 ==== 
 * signature: undefined __cdecl FUN_544419b0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10)
 * body: 544419b0-54441a14
 */

void __cdecl
FUN_544419b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  int iVar1;
  
  iVar1 = RLDDIPixmapLock(*(undefined4 *)(param_1 + 0xcc));
  if (iVar1 == 0) {
    RLDDIPixmapScale(*(undefined4 *)(param_1 + 0xcc),param_2,param_3,param_4,param_5,param_6,param_7
                     ,param_8,param_9,param_10);
    RLDDIPixmapUnlock(*(undefined4 *)(param_1 + 0xcc));
  }
  return;
}



/* ==== FUN_54441a20 @ 54441a20 ==== 
 * signature: undefined4 __cdecl FUN_54441a20(undefined4 param_1, undefined4 * param_2)
 * body: 54441a20-54441bbf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_54441a20(undefined4 param_1,undefined4 *param_2)

{
  _DAT_54467c88 = 0x6c;
  _DAT_54467c8c = 0x1001;
  _DAT_54467cf0 = 0x1000;
  _DAT_54467cd0 = 0x20;
  _DAT_54467cd4 = 0x40;
  _DAT_54467cdc = 0x20;
  _DAT_54467ce0 = 0xff0000;
  _DAT_54467ce4 = 0xff00;
  _DAT_54467ce8 = 0xff;
  _DAT_54467cf4 = 0x6c;
  _DAT_54467cf8 = 0x1001;
  _DAT_54467d5c = 0x1000;
  _DAT_54467d3c = 0x20;
  _DAT_54467d40 = 0x41;
  _DAT_54467d48 = 0x20;
  _DAT_54467d58 = 0xff000000;
  _DAT_54467d4c = 0xff0000;
  _DAT_54467d50 = 0xff00;
  _DAT_54467d54 = 0xff;
  _DAT_54467d60 = 0x6c;
  _DAT_54467d64 = 0x1001;
  _DAT_54467dc8 = 0x1000;
  _DAT_54467da8 = 0x20;
  _DAT_54467dac = 0x40;
  _DAT_54467db4 = 0x10;
  _DAT_54467db8 = 0xf800;
  _DAT_54467dbc = 0x7e0;
  _DAT_54467dc0 = 0x1f;
  _DAT_54467dcc = 0x6c;
  _DAT_54467dd0 = 0x1001;
  _DAT_54467e34 = 0x1000;
  _DAT_54467e14 = 0x20;
  _DAT_54467e18 = 0x40;
  _DAT_54467e20 = 0x10;
  _DAT_54467e24 = 0x7c00;
  _DAT_54467e28 = 0x3e0;
  _DAT_54467e2c = 0x1f;
  _DAT_54467e38 = 0x6c;
  _DAT_54467e3c = 0x1001;
  _DAT_54467ea0 = 0x1000;
  _DAT_54467e80 = 0x20;
  _DAT_54467e84 = 0x48;
  _DAT_54467e8c = 4;
  _DAT_54467ea4 = 0x6c;
  _DAT_54467ea8 = 0x1001;
  _DAT_54467f0c = 0x1000;
  _DAT_54467eec = 0x20;
  _DAT_54467ef0 = 0x60;
  _DAT_54467ef8 = 8;
  *param_2 = &DAT_54467c88;
  return 6;
}



/* ==== FUN_54441bc0 @ 54441bc0 ==== 
 * signature: uint __cdecl FUN_54441bc0(int param_1, int param_2)
 * body: 54441bc0-54441c98
 */

uint __cdecl FUN_54441bc0(int param_1,int param_2)

{
  int iVar1;
  undefined1 local_24 [8];
  int iStack_1c;
  
  if (param_2 != 0) {
    if (param_2 != 2) {
      return 0x887600ff;
    }
    FUN_54441e40(param_1);
    return 0;
  }
  (**(code **)(param_1 + 0x18))(param_1,0x2e,0,local_24);
  *(int *)(param_1 + 0x24) = iStack_1c;
  FUN_54441ca0(param_1,(int)local_24);
  *(undefined4 *)(param_1 + 0x344) = 0;
  if (iStack_1c == 0x20) {
    *(undefined ***)(param_1 + 0x344) = &PTR_FUN_54464060;
  }
  iVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x104))
                    (*(undefined4 *)(*(int *)(param_1 + 8) + 0x108),0x20,0,param_1 + 200);
  if (iVar1 != 0) {
    return 0x887600ff;
  }
  iVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x10c))
                    (*(undefined4 *)(*(int *)(param_1 + 8) + 0x110),0x21,0,param_1 + 0xcc);
  return (iVar1 == 0) - 1 & 0x887600ff;
}



/* ==== FUN_54441ca0 @ 54441ca0 ==== 
 * signature: undefined __cdecl FUN_54441ca0(int param_1, int param_2)
 * body: 54441ca0-54441e3b
 */

void __cdecl FUN_54441ca0(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  uint *puVar7;
  int iStack_14;
  int iStack_10;
  undefined4 *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  (**(code **)(param_1 + 0x18))(param_1,0x24,0,&local_c);
  if (*(int *)(param_2 + 8) == 8) {
    iStack_4 = 0;
    iStack_10 = 0;
    do {
      iStack_14 = 0;
      puStack_8 = (undefined1 *)(iStack_4 + 0x348 + param_1);
      do {
        iVar5 = 0;
        puVar6 = puStack_8;
        do {
          iVar2 = iVar5 / 5;
          iVar5 = iVar5 + 0xff;
          uVar1 = (*(code *)local_c[1])(*local_c,iVar2,iStack_14 / 5,iStack_10 / 5);
          *puVar6 = uVar1;
          puVar6 = puVar6 + 0x24;
        } while (iVar5 < 0x5fa);
        iStack_14 = iStack_14 + 0xff;
        puStack_8 = puStack_8 + 6;
      } while (iStack_14 < 0x5fa);
      iStack_10 = iStack_10 + 0xff;
      iStack_4 = iStack_4 + 1;
    } while (iStack_10 < 0x5fa);
    return;
  }
  iVar5 = 4;
  puVar3 = (undefined4 *)(param_1 + 0x448);
  do {
    *puVar3 = 0;
    iVar5 = iVar5 + -1;
    puVar3[0x210] = 0;
    puVar3[0x108] = 0;
    puVar3 = puVar3 + 1;
  } while (iVar5 != 0);
  iVar5 = 0;
  puVar7 = (uint *)(param_1 + 0x458);
  do {
    iVar2 = iVar5 + 1;
    uVar4 = (*(code *)local_c[1])(*local_c,iVar5,iVar5,iVar5);
    *puVar7 = *(uint *)(param_2 + 0xc) & uVar4;
    puVar7[0x210] = *(uint *)(param_2 + 0x10) & uVar4;
    puVar7[0x108] = *(uint *)(param_2 + 0x14) & uVar4;
    iVar5 = iVar2;
    puVar7 = puVar7 + 1;
  } while (iVar2 < 0x100);
  iVar5 = 4;
  puVar3 = (undefined4 *)(param_1 + 0x858);
  do {
    iVar5 = iVar5 + -1;
    *puVar3 = *(undefined4 *)(param_1 + 0x854);
    puVar3[0x210] = *(undefined4 *)(param_1 + 0x1094);
    puVar3[0x108] = *(undefined4 *)(param_1 + 0xc74);
    puVar3 = puVar3 + 1;
  } while (iVar5 != 0);
  return;
}



/* ==== FUN_54441e40 @ 54441e40 ==== 
 * signature: undefined __cdecl FUN_54441e40(int param_1)
 * body: 54441e40-54441e8c
 */

void __cdecl FUN_54441e40(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *local_4;
  
  (**(code **)(param_1 + 0x18))(param_1,0x24,0,&local_4);
  if (*(int *)(param_1 + 0x24) == 8) {
    iVar2 = 0;
    do {
      puVar1 = (undefined1 *)(param_1 + 0x348 + iVar2);
      iVar2 = iVar2 + 1;
      (*(code *)local_4[2])(*local_4,*puVar1);
    } while (iVar2 < 0xd8);
  }
  return;
}



/* ==== RLDDICreateRGBLightingDriver @ 54441e90 ==== 
 * signature: undefined4 __stdcall RLDDICreateRGBLightingDriver(void)
 * body: 54441e90-54441f09
 */

undefined4 RLDDICreateRGBLightingDriver(void)

{
  int iVar1;
  undefined4 unaff_retaddr;
  undefined4 local_4;
  
                    /* 0x1e90  4  RLDDICreateRGBLightingDriver */
  iVar1 = (**(code **)RLDDIMalloc_exref)(&local_4);
  if (iVar1 != 0) {
    return 0;
  }
  uRam000060b0 = 0;
  uRam000060b4 = 0;
  uRam000060bc = local_4;
  pcRam000060c4 = FUN_54441f10;
  pcRam000060c8 = FUN_54442110;
  uRam000060d0 = 0;
  uRam000060d4 = 0;
  uRam0000c154 = 0;
  uRam0000c158 = 0;
  uRam000060c0 = unaff_retaddr;
  puRam0000c15c = FUN_54446c60();
  return 0x60b0;
}



/* ==== FUN_54441f10 @ 54441f10 ==== 
 * signature: undefined __cdecl FUN_54441f10(int param_1)
 * body: 54441f10-54441f5d
 */

void __cdecl FUN_54441f10(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    (**(code **)RLDDIFree_exref)(*(int *)(param_1 + 0x24));
  }
  iVar2 = *(int *)(param_1 + 0x60a4);
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 4);
    (**(code **)RLDDIFree_exref)(iVar2);
    iVar2 = iVar1;
  }
  if (*(int **)(param_1 + 0x60ac) != (int *)0x0) {
    FUN_54446d60(*(int **)(param_1 + 0x60ac));
  }
  (**(code **)RLDDIFree_exref)(param_1);
  return;
}



/* ==== FUN_54441f60 @ 54441f60 ==== 
 * signature: undefined __cdecl FUN_54441f60(float * param_1)
 * body: 54441f60-54441fdd
 */

void __cdecl FUN_54441f60(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  if (((ABS(fVar1) != 0.0) || (ABS(fVar2) != 0.0)) || (ABS(fVar3) != 0.0)) {
    fVar4 = (float10)RLDDIFInvSqrt(fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1);
    *param_1 = (float)((float10)fVar1 * fVar4);
    param_1[1] = (float)((float10)fVar2 * fVar4);
    param_1[2] = (float)(fVar4 * (float10)fVar3);
  }
  return;
}



/* ==== ApplyMaterialShade @ 54441fe0 ==== 
 * signature: undefined4 __cdecl ApplyMaterialShade(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 54441fe0-54442003
 */

undefined4 __cdecl ApplyMaterialShade(int param_1,undefined4 param_2,int param_3,int param_4)

{
                    /* 0x1fe0  2  ApplyMaterialShade */
  if (*(int *)(param_1 + 0x88) != 0) {
    FUN_54442010(param_1,param_3,param_4);
  }
  return 0;
}



/* ==== FUN_54442010 @ 54442010 ==== 
 * signature: undefined4 __cdecl FUN_54442010(int param_1, int param_2, int param_3)
 * body: 54442010-54442100
 */

undefined4 __cdecl FUN_54442010(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float10 extraout_ST0;
  longlong lVar7;
  
  fVar1 = *(float *)(param_1 + 0x8c);
  fVar2 = *(float *)(param_1 + 0x90);
  iVar5 = *(int *)(param_3 + 0xc);
  iVar3 = *(int *)(param_3 + 0x10);
  if (DAT_544667ac != 0) {
    __adj_fdivr_m32(0x3f800000);
  }
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (DAT_544667ac == 0) {
      fVar6 = (float10)1.0 / (float10)*(float *)(iVar5 + 0xc);
    }
    else {
      __adj_fdivr_m32(0x3f800000);
      fVar6 = extraout_ST0;
    }
    if ((float10)fVar1 <= fVar6) {
      iVar4 = 0;
      if (fVar6 < (float10)fVar2) {
        lVar7 = __ftol();
        iVar4 = (int)lVar7;
      }
    }
    else {
      iVar4 = 0xff;
    }
    if (0xff < iVar4) {
      iVar4 = 0xff;
    }
    if (iVar4 < 0) {
      iVar4 = 0;
    }
    *(uint *)(iVar5 + 0x14) = *(uint *)(iVar5 + 0x14) & 0xffffff | iVar4 << 0x18;
    iVar5 = iVar5 + iVar3;
  }
  return 0;
}



/* ==== FUN_54442110 @ 54442110 ==== 
 * signature: uint __cdecl FUN_54442110(undefined4 * param_1, undefined4 param_2, uint param_3, int * param_4)
 * body: 54442110-5444247d
 */

uint __cdecl FUN_54442110(undefined4 *param_1,undefined4 param_2,uint param_3,int *param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_4;
  
  uVar2 = 0x887600ff;
  bVar1 = false;
  switch(param_2) {
  case 0:
    *(undefined4 **)(param_1[7] + 4) = param_1;
    *param_4 = (int)FUN_54442110;
    param_4[2] = (int)FUN_54442110;
    param_4[0x18] = (int)FUN_54442110;
    param_4[0x17] = (int)FUN_54442110;
    param_4[0x19] = (int)ApplyMaterialShade;
    param_4[0x1a] = (int)FUN_54442110;
    param_4[0x10] = (int)FUN_54442110;
    param_4[0x11] = (int)FUN_54442110;
    param_4[0x12] = (int)FUN_54442110;
    param_4[0x13] = (int)FUN_54442110;
    param_4[0x14] = (int)FUN_54442110;
    param_4[0x34] = (int)FUN_54442110;
    param_4[0x3e] = (int)FUN_54442110;
    param_4[0x3f] = (int)FUN_54442110;
    param_4[0x40] = (int)FUN_54442110;
    param_4[0x41] = (int)FUN_54442110;
    param_4[0x33] = (int)FUN_54442d00;
    return 0;
  default:
    bVar1 = true;
    break;
  case 2:
    return 0;
  case 0x10:
    if (param_1[8] + -1 < (int)param_3) {
      uVar2 = param_3 * 0x25 + 0x25;
      uVar3 = (**(code **)RLDDIMalloc_exref)(&local_4,uVar2 * 4);
      if (uVar3 != 0) {
        return uVar3;
      }
      puVar6 = local_4;
      for (uVar2 = uVar2 & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined1 *)puVar6 = 0;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      puVar6 = (undefined4 *)param_1[9];
      puVar7 = local_4;
      for (uVar2 = param_1[8] * 0x25 & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      if (param_1[9] != 0) {
        (**(code **)RLDDIFree_exref)(param_1[9]);
      }
      param_1[9] = local_4;
      param_1[8] = param_3 + 1;
    }
    piVar4 = (int *)(param_1[9] + param_3 * 0x94);
    for (iVar5 = 0x25; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar4 = *param_4;
      param_4 = param_4 + 1;
      piVar4 = piVar4 + 1;
    }
    *(undefined4 *)(*(int *)param_1[7] + 0x1b4) = 1;
    return 0;
  case 0x11:
    param_1[0x22] = *param_4;
    break;
  case 0x12:
    param_1[0x23] = *param_4;
    break;
  case 0x13:
    param_1[0x24] = *param_4;
    break;
  case 0x14:
    param_1[0x25] = *param_4;
    break;
  case 0x17:
    uVar2 = FUN_54442510((int)param_1,param_3,(int)param_4);
    return uVar2;
  case 0x18:
    return 0;
  case 0x19:
    uVar2 = ApplyMaterialShade((int)param_1,param_2,param_3,(int)param_4);
    return uVar2;
  case 0x1a:
    return 1;
  case 0x33:
    uVar2 = FUN_54442d00((int)param_1,param_2,param_3,(uint)param_4);
    return uVar2;
  case 0x34:
    local_4 = (undefined4 *)(param_3 & 0xff);
    param_1[0x1f] = (float)((param_3 & 0xff0000) >> 0x10) * 0.003921569;
    param_1[0x20] = (float)(param_3 >> 8 & 0xff) * 0.003921569;
    param_1[0x21] = (float)(int)local_4 * 0.003921569;
    param_1[0x28] = param_3;
    break;
  case 0x3e:
    uVar2 = FUN_54442eb0(param_1);
    return uVar2;
  case 0x3f:
    uVar2 = FUN_54442f30((int)param_1,param_3);
    return uVar2;
  case 0x40:
    iVar5 = FUN_54446f70(param_1[0x182b],param_3);
    *param_4 = iVar5;
    return -(uint)(iVar5 == 0) & 0x887600ff;
  case 0x41:
    piVar4 = (int *)FUN_54446f70(param_1[0x182b],param_3);
    if (piVar4 != (int *)0x0) {
      for (iVar5 = 0x14; iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar4 = *param_4;
        param_4 = param_4 + 1;
        piVar4 = piVar4 + 1;
      }
      return 0;
    }
    return 0x887600ff;
  }
  iVar5 = param_1[1];
  if (iVar5 != 0) {
    uVar2 = (**(code **)(iVar5 + 0x18))(iVar5,param_2,param_3,param_4);
  }
  if ((!bVar1) && (uVar2 == 0x887600ff)) {
    return 0;
  }
  return uVar2;
}



/* ==== FUN_54442510 @ 54442510 ==== 
 * signature: undefined4 __cdecl FUN_54442510(int param_1, int param_2, int param_3)
 * body: 54442510-544425b2
 */

undefined4 __cdecl FUN_54442510(int param_1,int param_2,int param_3)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_3 + 8);
  pfVar2 = *(float **)(param_3 + 4);
  iVar3 = *(int *)(param_3 + 0xc);
  iVar4 = *(int *)(param_3 + 0x10);
  iVar5 = *(int *)(param_1 + 0x20);
  FUN_544425c0(param_1);
  FUN_544455e0(*(float *)(param_1 + 0x7c),*(float *)(param_1 + 0x80),*(float *)(param_1 + 0x84),
               param_2,pfVar2,iVar1,(uint *)(iVar3 + 0x10),iVar4,iVar5,
               *(undefined4 **)(param_1 + 0x24),param_1 + 0x28,1.0,*(int *)(param_1 + 0x60a8));
  if (*(int *)(param_1 + 0x88) != 0) {
    FUN_54442010(param_1,param_2,param_3);
  }
  return 0;
}



/* ==== FUN_544425c0 @ 544425c0 ==== 
 * signature: undefined __cdecl FUN_544425c0(int param_1)
 * body: 544425c0-544429b2
 */

void __cdecl FUN_544425c0(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  float10 fVar7;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  int local_10;
  float local_c;
  float local_8;
  float local_4;
  
  piVar6 = *(int **)(param_1 + 0x24);
  if (piVar6 != (int *)0x0) {
    iVar3 = **(int **)(param_1 + 0x1c);
    pfVar1 = (float *)(iVar3 + 0xdc);
    if (piVar6[1] == 1) {
      local_28 = (float)FUN_54442a90(pfVar1,&local_c);
    }
    else {
      local_28 = (float)FUN_54442ba0(pfVar1,&local_c);
    }
    if (*(int *)(**(int **)(param_1 + 0x1c) + 0x1b4) != 0) {
      local_10 = 0;
      *(undefined4 *)(**(int **)(param_1 + 0x1c) + 0x1b4) = 0;
      if (0 < *(int *)(param_1 + 0x20)) {
        do {
          if ((piVar6[2] != 0) && ((piVar6[0x24] & 1U) != 0)) {
            local_1c = (float)piVar6[7] - *(float *)(iVar3 + 0x10c);
            local_18 = (float)piVar6[8] - *(float *)(iVar3 + 0x110);
            local_14 = (float)piVar6[9] - *(float *)(iVar3 + 0x114);
            FUN_544429c0((float *)(piVar6 + 10),&local_1c,pfVar1);
            if (local_28 == 0.0) {
              piVar6[0x24] = piVar6[0x24] | 0x100000;
            }
            else if (piVar6[1] == 1) {
              piVar6[10] = (int)((float)piVar6[10] * local_c);
              piVar6[0xb] = (int)((float)piVar6[0xb] * local_8);
              piVar6[0xc] = (int)((float)piVar6[0xc] * local_4);
            }
            else {
              piVar6[0x19] = (int)local_c;
              piVar6[0x1a] = (int)local_8;
              piVar6[0x1b] = (int)local_4;
              piVar6[0x24] = piVar6[0x24] & 0xffefffff;
            }
            if (*piVar6 != 1) {
              pfVar2 = (float *)(piVar6 + 0x10);
              FUN_544429c0(pfVar2,(float *)(piVar6 + 0xd),pfVar1);
              FUN_54441f60(pfVar2);
              *pfVar2 = -*pfVar2;
              piVar6[0x11] = (int)-(float)piVar6[0x11];
              piVar6[0x12] = (int)-(float)piVar6[0x12];
              if (*piVar6 == 4) {
                *pfVar2 = (float)piVar6[10];
                piVar6[0x11] = piVar6[0xb];
                piVar6[0x12] = piVar6[0xc];
              }
              if ((piVar6[1] != 1) && (local_28 != 0.0)) {
                if (DAT_544667ac == 0) {
                  fVar7 = (float10)*pfVar2 / (float10)(float)piVar6[0x19];
                }
                else {
                  __adj_fdiv_m32(piVar6[0x19]);
                  fVar7 = extraout_ST0;
                }
                *pfVar2 = (float)fVar7;
                if (DAT_544667ac == 0) {
                  fVar7 = (float10)(float)piVar6[0x11] / (float10)(float)piVar6[0x1a];
                }
                else {
                  __adj_fdiv_m32(piVar6[0x1a]);
                  fVar7 = extraout_ST0_00;
                }
                piVar6[0x11] = (int)(float)fVar7;
                if (DAT_544667ac == 0) {
                  fVar7 = (float10)(float)piVar6[0x12] / (float10)(float)piVar6[0x1b];
                }
                else {
                  __adj_fdiv_m32(piVar6[0x1b]);
                  fVar7 = extraout_ST0_01;
                }
                piVar6[0x12] = (int)(float)fVar7;
              }
              FUN_54441f60(pfVar2);
            }
          }
          piVar6 = piVar6 + 0x25;
          local_10 = local_10 + 1;
        } while (local_10 < *(int *)(param_1 + 0x20));
      }
    }
    iVar5 = 0;
    piVar6 = *(int **)(param_1 + 0x24);
    if (0 < *(int *)(param_1 + 0x20)) {
      do {
        if ((piVar6[2] != 0) && ((piVar6[0x24] & 1U) != 0)) {
          local_1c = -*(float *)(iVar3 + 0xcc);
          local_18 = -*(float *)(iVar3 + 0xd0);
          local_14 = -*(float *)(iVar3 + 0xd4);
          FUN_544429c0(&local_28,&local_1c,(float *)(iVar3 + 0x9c));
          if (piVar6[1] != 1) {
            if (((0.0001 <= ABS((float)piVar6[7] - local_28)) ||
                (0.0001 <= ABS((float)piVar6[8] - local_24))) ||
               (0.0001 <= ABS((float)piVar6[9] - local_20))) {
              uVar4 = piVar6[0x24] & 0xffdfffff;
            }
            else {
              uVar4 = piVar6[0x24] | 0x200000;
            }
            piVar6[0x24] = uVar4;
          }
          FUN_54442a20(&local_28,&local_28,pfVar1);
          if (piVar6[1] == 1) {
            FUN_54441f60(&local_28);
            if (*piVar6 == 3) {
              local_1c = (float)piVar6[0x10];
              local_18 = (float)piVar6[0x11];
              local_14 = (float)piVar6[0x12];
            }
            else {
              local_1c = (float)piVar6[10];
              local_18 = (float)piVar6[0xb];
              local_14 = (float)piVar6[0xc];
            }
            FUN_54441f60(&local_1c);
            piVar6[0x13] = (int)(local_28 + local_1c);
            piVar6[0x14] = (int)(local_24 + local_18);
            piVar6[0x15] = (int)(local_20 + local_14);
            FUN_54441f60((float *)(piVar6 + 0x13));
          }
          else if ((piVar6[0x24] & 0x100000U) == 0) {
            if (DAT_544667ac == 0) {
              fVar7 = (float10)local_28 / (float10)(float)piVar6[0x19];
            }
            else {
              __adj_fdiv_m32(piVar6[0x19]);
              fVar7 = extraout_ST0_02;
            }
            piVar6[0x16] = (int)(float)fVar7;
            if (DAT_544667ac == 0) {
              fVar7 = (float10)local_24 / (float10)(float)piVar6[0x1a];
            }
            else {
              __adj_fdiv_m32(piVar6[0x1a]);
              fVar7 = extraout_ST0_03;
            }
            piVar6[0x17] = (int)(float)fVar7;
            if (DAT_544667ac == 0) {
              fVar7 = (float10)local_20 / (float10)(float)piVar6[0x1b];
            }
            else {
              __adj_fdiv_m32(piVar6[0x1b]);
              fVar7 = extraout_ST0_04;
            }
            piVar6[0x18] = (int)(float)fVar7;
          }
          else {
            piVar6[0x16] = (int)local_28;
            piVar6[0x17] = (int)local_24;
            piVar6[0x18] = (int)local_20;
          }
        }
        iVar5 = iVar5 + 1;
        piVar6 = piVar6 + 0x25;
      } while (iVar5 < *(int *)(param_1 + 0x20));
    }
  }
  return;
}



/* ==== FUN_544429c0 @ 544429c0 ==== 
 * signature: undefined __cdecl FUN_544429c0(float * param_1, float * param_2, float * param_3)
 * body: 544429c0-54442a18
 */

void __cdecl FUN_544429c0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *param_1 = *param_3 * fVar1 + param_3[2] * fVar3 + param_3[1] * fVar2;
  param_1[1] = param_3[4] * fVar1 + param_3[6] * fVar3 + param_3[5] * fVar2;
  param_1[2] = fVar2 * param_3[9] + param_3[10] * fVar3 + param_3[8] * fVar1;
  return;
}



/* ==== FUN_54442a20 @ 54442a20 ==== 
 * signature: undefined __cdecl FUN_54442a20(float * param_1, float * param_2, float * param_3)
 * body: 54442a20-54442a81
 */

void __cdecl FUN_54442a20(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_2 - param_3[0xc];
  fVar3 = param_2[1] - param_3[0xd];
  fVar2 = param_2[2] - param_3[0xe];
  *param_1 = *param_3 * fVar1 + param_3[2] * fVar2 + param_3[1] * fVar3;
  param_1[1] = param_3[5] * fVar3 + param_3[4] * fVar1 + param_3[6] * fVar2;
  param_1[2] = fVar3 * param_3[9] + param_3[10] * fVar2 + param_3[8] * fVar1;
  return;
}



/* ==== FUN_54442a90 @ 54442a90 ==== 
 * signature: undefined4 __cdecl FUN_54442a90(float * param_1, float * param_2)
 * body: 54442a90-54442b99
 */

undefined4 __cdecl FUN_54442a90(float *param_1,float *param_2)

{
  undefined4 uVar1;
  float *extraout_ECX;
  float *extraout_ECX_00;
  float *extraout_ECX_01;
  float10 fVar2;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  
  *param_2 = param_1[4] * param_1[4] + param_1[8] * param_1[8] + *param_1 * *param_1;
  param_2[1] = param_1[4] * param_1[4] + param_1[8] * param_1[8] + *param_1 * *param_1;
  param_2[2] = param_1[4] * param_1[4] + param_1[8] * param_1[8] + *param_1 * *param_1;
  if (((ABS(*param_2 - 1.0) < 0.01) && (ABS(param_2[1] - 1.0) < 0.01)) &&
     (ABS(param_2[2] - 1.0) < 0.01)) {
    return 0;
  }
  if (DAT_544667ac == 0) {
    fVar2 = (float10)1.0 / (float10)*param_2;
  }
  else {
    __adj_fdivr_m32(0x3f800000);
    param_2 = extraout_ECX;
    fVar2 = extraout_ST0;
  }
  *param_2 = (float)fVar2;
  if (DAT_544667ac == 0) {
    fVar2 = (float10)1.0 / (float10)param_2[1];
  }
  else {
    __adj_fdivr_m32(0x3f800000);
    param_2 = extraout_ECX_00;
    fVar2 = extraout_ST0_00;
  }
  uVar1 = 1;
  param_2[1] = (float)fVar2;
  if (DAT_544667ac == 0) {
    fVar2 = (float10)1.0 / (float10)param_2[2];
  }
  else {
    uVar1 = __adj_fdivr_m32(0x3f800000);
    param_2 = extraout_ECX_01;
    fVar2 = extraout_ST0_01;
  }
  param_2[2] = (float)fVar2;
  return uVar1;
}



/* ==== FUN_54442ba0 @ 54442ba0 ==== 
 * signature: undefined4 __cdecl FUN_54442ba0(float * param_1, float * param_2)
 * body: 54442ba0-54442cff
 */

undefined4 __cdecl FUN_54442ba0(float *param_1,float *param_2)

{
  *param_2 = SQRT(*param_1 * *param_1 + param_1[2] * param_1[2] + param_1[1] * param_1[1]);
  param_2[1] = SQRT(param_1[4] * param_1[4] + param_1[6] * param_1[6] + param_1[5] * param_1[5]);
  param_2[2] = SQRT(param_1[8] * param_1[8] + param_1[10] * param_1[10] + param_1[9] * param_1[9]);
  if (((ABS(*param_2 - 1.0) < 0.01) && (ABS(param_2[1] - 1.0) < 0.01)) &&
     (ABS(param_2[2] - 1.0) < 0.01)) {
    return 0;
  }
  if ((param_1[9] * param_1[4] - param_1[5] * param_1[8]) * param_1[2] +
      ((param_1[5] * param_1[10] - param_1[9] * param_1[6]) * *param_1 -
      (param_1[10] * param_1[4] - param_1[6] * param_1[8]) * param_1[1]) < 0.0) {
    *param_2 = -*param_2;
    param_2[1] = -param_2[1];
    param_2[2] = -param_2[2];
  }
  if (ABS(*param_2) < 0.0001) {
    *param_2 = 0.0001;
  }
  if (ABS(param_2[1]) < 0.0001) {
    param_2[1] = 0.0001;
  }
  if (ABS(param_2[2]) < 0.0001) {
    param_2[2] = 0.0001;
  }
  return 1;
}



/* ==== FUN_54442d00 @ 54442d00 ==== 
 * signature: undefined4 __cdecl FUN_54442d00(int param_1, undefined4 param_2, undefined4 param_3, uint param_4)
 * body: 54442d00-54442db5
 */

undefined4 __cdecl FUN_54442d00(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar2 = (undefined4 *)FUN_54446f70(*(int *)(param_1 + 0x60ac),param_4);
  if (puVar2 == (undefined4 *)0x0) {
    return 0x887600ff;
  }
  puVar3 = puVar2;
  puVar5 = (undefined4 *)(param_1 + 0x28);
  for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  if ((int)puVar2[0x11] < 1) {
    *(undefined4 *)(param_1 + 0x60a8) = 0;
    goto LAB_54442da9;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x60a4);
  piVar1 = (int *)(param_1 + 0x60a4);
  if (puVar3 == (undefined4 *)0x0) {
LAB_54442d67:
    puVar3 = (undefined4 *)FUN_54442dc0();
    if (puVar3 == (undefined4 *)0x0) {
      return 0x80004005;
    }
    iVar4 = *piVar1;
    puVar3[1] = iVar4;
    if (iVar4 != 0) {
      *(undefined4 **)*piVar1 = puVar3 + 1;
    }
    *piVar1 = (int)puVar3;
    *puVar3 = piVar1;
  }
  else {
    do {
      if ((float)puVar3[2] == (float)puVar2[0x11]) break;
      puVar3 = (undefined4 *)puVar3[1];
    } while (puVar3 != (undefined4 *)0x0);
    if (puVar3 == (undefined4 *)0x0) goto LAB_54442d67;
  }
  *(undefined4 **)(param_1 + 0x60a8) = puVar3;
LAB_54442da9:
  *(uint *)(param_1 + 0x98) = param_4;
  return 0;
}



/* ==== FUN_54442dc0 @ 54442dc0 ==== 
 * signature: int __stdcall FUN_54442dc0(void)
 * body: 54442dc0-54442e60
 */

int FUN_54442dc0(void)

{
  float fVar1;
  int iVar2;
  int unaff_ESI;
  longlong lVar3;
  longlong lVar4;
  undefined1 local_8 [4];
  undefined4 uStack_4;
  
  iVar2 = (**(code **)RLDDIMalloc_exref)(local_8,0x110);
  if (iVar2 == 0) {
    iVar2 = 0;
    *(undefined4 *)(unaff_ESI + 8) = uStack_4;
    lVar3 = __ftol();
    do {
      fVar1 = (float)iVar2;
      iVar2 = iVar2 + 1;
      FUN_54442e70(fVar1 * 0.003921569,(uint)lVar3);
      lVar4 = __ftol();
      *(char *)(unaff_ESI + 0xb + iVar2) = (char)lVar4;
    } while (iVar2 < 0x100);
    while (iVar2 < 0x104) {
      iVar2 = iVar2 + 1;
      *(undefined1 *)(unaff_ESI + 0xb + iVar2) = 0xff;
    }
    return unaff_ESI;
  }
  return 0;
}



/* ==== FUN_54442e70 @ 54442e70 ==== 
 * signature: float10 __cdecl FUN_54442e70(float param_1, uint param_2)
 * body: 54442e70-54442eae
 */

float10 __cdecl FUN_54442e70(float param_1,uint param_2)

{
  undefined4 local_4;
  
  local_4 = 1.0;
  if (param_2 != 0) {
    local_4 = 1.0;
    do {
      if ((param_2 & 1) != 0) {
        local_4 = local_4 * param_1;
      }
      param_1 = param_1 * param_1;
      param_2 = (int)param_2 >> 1;
    } while (param_2 != 0);
  }
  return (float10)local_4;
}



/* ==== FUN_54442eb0 @ 54442eb0 ==== 
 * signature: undefined4 __cdecl FUN_54442eb0(undefined4 * param_1)
 * body: 54442eb0-54442f26
 */

undefined4 __cdecl FUN_54442eb0(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *unaff_ESI;
  undefined4 *puVar3;
  uint *unaff_retaddr;
  int local_4;
  
  iVar1 = (**(code **)RLDDIMalloc_exref)(&local_4,0x50);
  if (iVar1 != 0) {
    return 0;
  }
  puVar3 = unaff_ESI;
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *param_1;
    param_1 = param_1 + 1;
    puVar3 = puVar3 + 1;
  }
  uVar2 = FUN_54446de0(*(int *)(local_4 + 0x60ac),unaff_ESI,0);
  if (uVar2 == 0) {
    (**(code **)RLDDIFree_exref)(unaff_ESI);
    return 0x80004005;
  }
  *unaff_retaddr = uVar2;
  return 0;
}



/* ==== FUN_54442f30 @ 54442f30 ==== 
 * signature: undefined4 __cdecl FUN_54442f30(int param_1, uint param_2)
 * body: 54442f30-54442f77
 */

undefined4 __cdecl FUN_54442f30(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = FUN_54446f70(*(int *)(param_1 + 0x60ac),param_2);
  if (iVar1 == 0) {
    return 0x887600ff;
  }
  FUN_54446fb0(*(int *)(param_1 + 0x60ac),param_2);
  (**(code **)RLDDIFree_exref)(iVar1);
  return 0;
}



/* ==== FUN_54442f80 @ 54442f80 ==== 
 * signature: undefined4 __cdecl FUN_54442f80(float * param_1)
 * body: 54442f80-54442fb5
 */

undefined4 __cdecl FUN_54442f80(float *param_1)

{
  if ((ABS(*param_1 - param_1[1]) < 0.001) && (ABS(param_1[1] - param_1[2]) < 0.001)) {
    return 1;
  }
  return 0;
}



/* ==== FUN_54442fc0 @ 54442fc0 ==== 
 * signature: undefined __cdecl FUN_54442fc0(int param_1, int param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, uint param_8, float param_9)
 * body: 54442fc0-544430cb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54442fc0(int param_1,int param_2,int param_3,uint *param_4,int param_5,int param_6,int param_7,
            uint param_8,float param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  uint local_14;
  
  fVar4 = *(float *)(param_6 + 0x14) * *(float *)(param_7 + 0xc) * param_9;
  if (fVar4 <= 0.004) {
    fVar4 = 0.004;
  }
  fVar1 = *(float *)(param_6 + 0x40);
  fVar2 = *(float *)(param_6 + 0x44);
  fVar3 = *(float *)(param_6 + 0x48);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar5 = *(float *)(param_2 + 0x10) * fVar2 * fVar4 +
            *(float *)(param_2 + 0xc) * fVar4 * fVar1 + *(float *)(param_2 + 0x14) * fVar3 * fVar4;
    if (fVar5 <= 0.0) {
      *param_4 = param_8;
    }
    else {
      local_14 = SUB84((double)(fVar5 * 255.0 + (float)_DAT_54464458),0);
      uVar6 = (param_8 & 0xfefefefe) + ((local_14 << 0x10 | local_14 << 8 | local_14) & 0xfefefefe);
      *param_4 = uVar6;
      *param_4 = 0x10100 - ((uVar6 & 0x1010100) >> 7) & 0xfefefe | uVar6;
    }
    param_4[1] = 0;
    param_2 = param_2 + param_3;
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}



/* ==== FUN_544430d0 @ 544430d0 ==== 
 * signature: undefined __cdecl FUN_544430d0(int param_1, int param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, uint param_8, float param_9, int param_10)
 * body: 544430d0-544432b6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_544430d0(int param_1,int param_2,int param_3,uint *param_4,int param_5,int param_6,int param_7,
            uint param_8,float param_9,int param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  uint local_3c;
  int local_10;
  uint local_8;
  
  fVar6 = *(float *)(param_6 + 0x4c);
  fVar7 = *(float *)(param_6 + 0x50);
  fVar8 = *(float *)(param_6 + 0x54);
  fVar1 = *(float *)(param_7 + 0x2c);
  fVar2 = *(float *)(param_6 + 0x14);
  fVar9 = *(float *)(param_7 + 0xc) * *(float *)(param_6 + 0x14) * param_9;
  if (fVar9 <= 0.004) {
    fVar9 = 0.004;
  }
  fVar3 = *(float *)(param_6 + 0x40);
  fVar4 = *(float *)(param_6 + 0x44);
  fVar5 = *(float *)(param_6 + 0x48);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar10 = *(float *)(param_2 + 0xc) * fVar9 * fVar3 +
             *(float *)(param_2 + 0x10) * fVar4 * fVar9 + *(float *)(param_2 + 0x14) * fVar5 * fVar9
    ;
    if (fVar10 <= 0.0) {
      *param_4 = param_8;
    }
    else {
      local_3c = SUB84((double)(fVar10 * 255.0 + (float)_DAT_54464458),0);
      uVar11 = (param_8 & 0xfefefefe) + ((local_3c << 0x10 | local_3c << 8 | local_3c) & 0xfefefefe)
      ;
      *param_4 = uVar11;
      *param_4 = 0x10100 - ((uVar11 & 0x1010100) >> 7) & 0xfefefe | uVar11;
    }
    param_4[1] = 0;
    if ((0.0 < fVar10) &&
       (fVar10 = *(float *)(param_2 + 0xc) * fVar6 +
                 *(float *)(param_2 + 0x10) * fVar7 + *(float *)(param_2 + 0x14) * fVar8,
       0.0 < fVar10)) {
      local_10 = SUB84((double)((float)_DAT_54464498 + fVar10),0);
      local_8 = SUB84((double)*(byte *)(local_10 + 0xc + param_10) * 0.00390625 *
                      (double)(fVar1 * fVar2 * param_9) * 255.0 + _DAT_54464458,0);
      uVar11 = (local_8 << 0x10 | local_8 << 8 | local_8) & 0xfefefefe;
      param_4[1] = uVar11;
      param_4[1] = uVar11;
    }
    param_2 = param_2 + param_3;
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}



/* ==== FUN_544432c0 @ 544432c0 ==== 
 * signature: undefined __cdecl FUN_544432c0(int param_1, int param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, uint param_8, float param_9)
 * body: 544432c0-5444341a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_544432c0(int param_1,int param_2,int param_3,uint *param_4,int param_5,int param_6,int param_7,
            uint param_8,float param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  int local_18;
  int local_10;
  uint local_8;
  
  fVar7 = *(float *)(param_6 + 0x40);
  fVar8 = *(float *)(param_6 + 0x44);
  fVar9 = *(float *)(param_6 + 0x48);
  fVar1 = *(float *)(param_7 + 4);
  fVar2 = *(float *)(param_6 + 0xc);
  fVar3 = *(float *)(param_7 + 8);
  fVar4 = *(float *)(param_6 + 0x10);
  fVar5 = *(float *)(param_6 + 0x14);
  fVar6 = *(float *)(param_7 + 0xc);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar10 = *(float *)(param_2 + 0x10) * fVar8 +
             *(float *)(param_2 + 0x14) * fVar9 + *(float *)(param_2 + 0xc) * fVar7;
    if (fVar10 <= 0.0) {
      *param_4 = param_8;
    }
    else {
      local_18 = SUB84((double)(fVar3 * fVar4 * param_9 * fVar10 * 255.0 + (float)_DAT_54464458),0);
      local_10 = SUB84((double)(fVar1 * fVar2 * param_9 * fVar10 * 255.0 + (float)_DAT_54464458),0);
      local_8 = SUB84((double)(fVar5 * fVar6 * param_9 * fVar10 * 255.0 + (float)_DAT_54464458),0);
      uVar11 = (param_8 & 0xfefefefe) + ((local_18 << 8 | local_10 << 0x10 | local_8) & 0xfefefefe);
      *param_4 = uVar11;
      *param_4 = 0x10100 - ((uVar11 & 0x1010100) >> 7) & 0xfefefe | uVar11;
    }
    param_4[1] = 0;
    param_2 = param_2 + param_3;
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}



/* ==== FUN_54443420 @ 54443420 ==== 
 * signature: undefined __cdecl FUN_54443420(int param_1, int param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, uint param_8, float param_9, int param_10)
 * body: 54443420-544436e0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54443420(int param_1,int param_2,int param_3,uint *param_4,int param_5,int param_6,int param_7,
            uint param_8,float param_9,int param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  double dVar20;
  uint uVar21;
  int local_40;
  int local_30;
  uint local_28;
  int local_20;
  int local_18;
  int local_10;
  uint local_8;
  
  fVar13 = *(float *)(param_6 + 0x40);
  fVar14 = *(float *)(param_6 + 0x44);
  fVar15 = *(float *)(param_6 + 0x48);
  fVar16 = *(float *)(param_6 + 0x4c);
  fVar17 = *(float *)(param_6 + 0x50);
  fVar18 = *(float *)(param_6 + 0x54);
  fVar1 = *(float *)(param_7 + 4);
  fVar2 = *(float *)(param_6 + 0xc);
  fVar3 = *(float *)(param_7 + 8);
  fVar4 = *(float *)(param_6 + 0x10);
  fVar5 = *(float *)(param_7 + 0xc);
  fVar6 = *(float *)(param_6 + 0x14);
  fVar7 = *(float *)(param_7 + 0x24);
  fVar8 = *(float *)(param_6 + 0xc);
  fVar9 = *(float *)(param_7 + 0x28);
  fVar10 = *(float *)(param_6 + 0x10);
  fVar11 = *(float *)(param_7 + 0x2c);
  fVar12 = *(float *)(param_6 + 0x14);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar19 = *(float *)(param_2 + 0x14) * fVar15 +
             *(float *)(param_2 + 0xc) * fVar13 + *(float *)(param_2 + 0x10) * fVar14;
    if (fVar19 <= 0.0) {
      *param_4 = param_8;
    }
    else {
      local_40 = SUB84((double)(fVar3 * fVar4 * param_9 * fVar19 * 255.0 + (float)_DAT_54464458),0);
      local_30 = SUB84((double)(fVar1 * fVar2 * param_9 * fVar19 * 255.0 + (float)_DAT_54464458),0);
      local_28 = SUB84((double)(fVar5 * fVar6 * param_9 * fVar19 * 255.0 + (float)_DAT_54464458),0);
      uVar21 = (param_8 & 0xfefefefe) + ((local_40 << 8 | local_30 << 0x10 | local_28) & 0xfefefefe)
      ;
      *param_4 = uVar21;
      *param_4 = 0x10100 - ((uVar21 & 0x1010100) >> 7) & 0xfefefe | uVar21;
    }
    param_4[1] = 0;
    if ((0.0 < fVar19) &&
       (fVar19 = *(float *)(param_2 + 0x10) * fVar17 +
                 *(float *)(param_2 + 0x14) * fVar18 + *(float *)(param_2 + 0xc) * fVar16,
       0.0 < fVar19)) {
      local_20 = SUB84((double)((float)_DAT_54464498 + fVar19),0);
      dVar20 = (double)*(byte *)(local_20 + 0xc + param_10) * 0.00390625;
      local_18 = SUB84((double)(fVar9 * fVar10 * param_9) * dVar20 * 255.0 + _DAT_54464458,0);
      local_10 = SUB84((double)(fVar7 * fVar8 * param_9) * dVar20 * 255.0 + _DAT_54464458,0);
      local_8 = SUB84(dVar20 * (double)(fVar11 * fVar12 * param_9) * 255.0 + _DAT_54464458,0);
      uVar21 = (local_18 << 8 | local_10 << 0x10 | local_8) & 0xfefefefe;
      param_4[1] = uVar21;
      param_4[1] = uVar21;
    }
    param_2 = param_2 + param_3;
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}



/* ==== FUN_544436f0 @ 544436f0 ==== 
 * signature: undefined __cdecl FUN_544436f0(int param_1, int param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, undefined4 param_8, float param_9)
 * body: 544436f0-544437ec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_544436f0(int param_1,int param_2,int param_3,uint *param_4,int param_5,int param_6,int param_7,
            undefined4 param_8,float param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  uint local_14;
  
  fVar4 = *(float *)(param_6 + 0x14) * *(float *)(param_7 + 0xc) * param_9;
  if (fVar4 <= 0.004) {
    fVar4 = 0.004;
  }
  fVar1 = *(float *)(param_6 + 0x40);
  fVar2 = *(float *)(param_6 + 0x44);
  fVar3 = *(float *)(param_6 + 0x48);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar5 = *(float *)(param_2 + 0x10) * fVar2 * fVar4 +
            *(float *)(param_2 + 0xc) * fVar4 * fVar1 + *(float *)(param_2 + 0x14) * fVar3 * fVar4;
    if (0.0 < fVar5) {
      local_14 = SUB84((double)(fVar5 * 255.0 + (float)_DAT_54464458),0);
      uVar6 = (*param_4 & 0xfefefefe) + ((local_14 << 0x10 | local_14 << 8 | local_14) & 0xfefefefe)
      ;
      *param_4 = uVar6;
      *param_4 = 0x10100 - ((uVar6 & 0x1010100) >> 7) & 0xfefefe | uVar6;
    }
    param_2 = param_2 + param_3;
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}



/* ==== FUN_544437f0 @ 544437f0 ==== 
 * signature: undefined __cdecl FUN_544437f0(int param_1, int param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, undefined4 param_8, float param_9, int param_10)
 * body: 544437f0-544439d6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_544437f0(int param_1,int param_2,int param_3,uint *param_4,int param_5,int param_6,int param_7,
            undefined4 param_8,float param_9,int param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  uint local_3c;
  int local_10;
  uint local_8;
  
  fVar6 = *(float *)(param_6 + 0x4c);
  fVar7 = *(float *)(param_6 + 0x50);
  fVar8 = *(float *)(param_6 + 0x54);
  fVar1 = *(float *)(param_7 + 0x2c);
  fVar2 = *(float *)(param_6 + 0x14);
  fVar9 = *(float *)(param_7 + 0xc) * *(float *)(param_6 + 0x14) * param_9;
  if (fVar9 <= 0.004) {
    fVar9 = 0.004;
  }
  fVar3 = *(float *)(param_6 + 0x40);
  fVar4 = *(float *)(param_6 + 0x44);
  fVar5 = *(float *)(param_6 + 0x48);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar10 = *(float *)(param_2 + 0xc) * fVar9 * fVar3 +
             *(float *)(param_2 + 0x10) * fVar4 * fVar9 + *(float *)(param_2 + 0x14) * fVar5 * fVar9
    ;
    if (0.0 < fVar10) {
      local_3c = SUB84((double)(fVar10 * 255.0 + (float)_DAT_54464458),0);
      uVar11 = (*param_4 & 0xfefefefe) +
               ((local_3c << 0x10 | local_3c << 8 | local_3c) & 0xfefefefe);
      *param_4 = uVar11;
      *param_4 = 0x10100 - ((uVar11 & 0x1010100) >> 7) & 0xfefefe | uVar11;
      fVar10 = *(float *)(param_2 + 0xc) * fVar6 +
               *(float *)(param_2 + 0x10) * fVar7 + *(float *)(param_2 + 0x14) * fVar8;
      if (0.0 < fVar10) {
        local_10 = SUB84((double)((float)_DAT_54464498 + fVar10),0);
        local_8 = SUB84((double)*(byte *)(local_10 + 0xc + param_10) * 0.00390625 *
                        (double)(fVar1 * fVar2 * param_9) * 255.0 + _DAT_54464458,0);
        uVar11 = (param_4[1] & 0xfefefefe) +
                 ((local_8 << 0x10 | local_8 << 8 | local_8) & 0xfefefefe);
        param_4[1] = uVar11;
        param_4[1] = 0x10100 - ((uVar11 & 0x1010100) >> 7) & 0xfefefe | uVar11;
      }
    }
    param_2 = param_2 + param_3;
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}



/* ==== FUN_544439e0 @ 544439e0 ==== 
 * signature: undefined __cdecl FUN_544439e0(int param_1, int param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, undefined4 param_8, float param_9)
 * body: 544439e0-54443b2d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_544439e0(int param_1,int param_2,int param_3,uint *param_4,int param_5,int param_6,int param_7,
            undefined4 param_8,float param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  int local_18;
  int local_10;
  uint local_8;
  
  fVar7 = *(float *)(param_6 + 0x40);
  fVar8 = *(float *)(param_6 + 0x44);
  fVar1 = *(float *)(param_6 + 0xc);
  fVar9 = *(float *)(param_6 + 0x48);
  fVar2 = *(float *)(param_6 + 0x10);
  fVar3 = *(float *)(param_7 + 8);
  fVar4 = *(float *)(param_7 + 4);
  fVar5 = *(float *)(param_6 + 0x14);
  fVar6 = *(float *)(param_7 + 0xc);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar10 = *(float *)(param_2 + 0x10) * fVar8 +
             *(float *)(param_2 + 0xc) * fVar7 + *(float *)(param_2 + 0x14) * fVar9;
    if (0.0 < fVar10) {
      local_18 = SUB84((double)(fVar2 * fVar3 * param_9 * fVar10 * 255.0 + (float)_DAT_54464458),0);
      local_10 = SUB84((double)(fVar1 * fVar4 * param_9 * fVar10 * 255.0 + (float)_DAT_54464458),0);
      local_8 = SUB84((double)(fVar5 * fVar6 * param_9 * fVar10 * 255.0 + (float)_DAT_54464458),0);
      uVar11 = (*param_4 & 0xfefefefe) + ((local_18 << 8 | local_10 << 0x10 | local_8) & 0xfefefefe)
      ;
      *param_4 = uVar11;
      *param_4 = 0x10100 - ((uVar11 & 0x1010100) >> 7) & 0xfefefe | uVar11;
    }
    param_2 = param_2 + param_3;
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}



/* ==== FUN_54443b30 @ 54443b30 ==== 
 * signature: undefined __cdecl FUN_54443b30(int param_1, int param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, undefined4 param_8, float param_9, int param_10)
 * body: 54443b30-54443de9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54443b30(int param_1,int param_2,int param_3,uint *param_4,int param_5,int param_6,int param_7,
            undefined4 param_8,float param_9,int param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  double dVar20;
  uint uVar21;
  int local_40;
  int local_30;
  uint local_28;
  int local_20;
  int local_18;
  int local_10;
  uint local_8;
  
  fVar13 = *(float *)(param_6 + 0x40);
  fVar14 = *(float *)(param_6 + 0x44);
  fVar15 = *(float *)(param_6 + 0x48);
  fVar16 = *(float *)(param_6 + 0x4c);
  fVar17 = *(float *)(param_6 + 0x50);
  fVar18 = *(float *)(param_6 + 0x54);
  fVar1 = *(float *)(param_7 + 4);
  fVar2 = *(float *)(param_6 + 0xc);
  fVar3 = *(float *)(param_7 + 8);
  fVar4 = *(float *)(param_6 + 0x10);
  fVar5 = *(float *)(param_7 + 0xc);
  fVar6 = *(float *)(param_6 + 0x14);
  fVar7 = *(float *)(param_7 + 0x24);
  fVar8 = *(float *)(param_6 + 0xc);
  fVar9 = *(float *)(param_7 + 0x28);
  fVar10 = *(float *)(param_6 + 0x10);
  fVar11 = *(float *)(param_7 + 0x2c);
  fVar12 = *(float *)(param_6 + 0x14);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar19 = *(float *)(param_2 + 0xc) * fVar13 +
             *(float *)(param_2 + 0x10) * fVar14 + *(float *)(param_2 + 0x14) * fVar15;
    if (0.0 < fVar19) {
      local_40 = SUB84((double)(fVar3 * fVar4 * param_9 * fVar19 * 255.0 + (float)_DAT_54464458),0);
      local_30 = SUB84((double)(fVar1 * fVar2 * param_9 * fVar19 * 255.0 + (float)_DAT_54464458),0);
      local_28 = SUB84((double)(fVar5 * fVar6 * param_9 * fVar19 * 255.0 + (float)_DAT_54464458),0);
      uVar21 = (*param_4 & 0xfefefefe) +
               ((local_40 << 8 | local_30 << 0x10 | local_28) & 0xfefefefe);
      *param_4 = uVar21;
      *param_4 = 0x10100 - ((uVar21 & 0x1010100) >> 7) & 0xfefefe | uVar21;
      fVar19 = *(float *)(param_2 + 0xc) * fVar16 +
               *(float *)(param_2 + 0x10) * fVar17 + *(float *)(param_2 + 0x14) * fVar18;
      if (0.0 < fVar19) {
        local_20 = SUB84((double)((float)_DAT_54464498 + fVar19),0);
        dVar20 = (double)*(byte *)(local_20 + 0xc + param_10) * 0.00390625;
        local_18 = SUB84((double)(fVar9 * fVar10 * param_9) * dVar20 * 255.0 + _DAT_54464458,0);
        local_8 = SUB84(dVar20 * (double)(fVar11 * fVar12 * param_9) * 255.0 + _DAT_54464458,0);
        local_10 = SUB84((double)(fVar7 * fVar8 * param_9) * dVar20 * 255.0 + _DAT_54464458,0);
        uVar21 = (param_4[1] & 0xfefefefe) +
                 ((local_18 << 8 | local_10 << 0x10 | local_8) & 0xfefefefe);
        param_4[1] = uVar21;
        param_4[1] = 0x10100 - ((uVar21 & 0x1010100) >> 7) & 0xfefefe | uVar21;
      }
    }
    param_2 = param_2 + param_3;
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}



/* ==== FUN_54443df0 @ 54443df0 ==== 
 * signature: undefined __cdecl FUN_54443df0(int param_1, float * param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, uint param_8, float param_9)
 * body: 54443df0-54443f74
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54443df0(int param_1,float *param_2,int param_3,uint *param_4,int param_5,int param_6,
            int param_7,uint param_8,float param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  float10 fVar11;
  float10 fVar12;
  uint local_8;
  
  fVar3 = *(float *)(param_6 + 0x28);
  fVar4 = *(float *)(param_6 + 0x2c);
  fVar5 = *(float *)(param_6 + 0x30);
  fVar1 = *(float *)(param_7 + 0xc);
  fVar2 = *(float *)(param_6 + 0x14);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar6 = fVar3 - *param_2;
    fVar7 = fVar4 - param_2[1];
    fVar8 = fVar5 - param_2[2];
    fVar9 = param_2[4] * fVar7 + param_2[5] * fVar8 + param_2[3] * fVar6;
    if (fVar9 <= 0.0) {
      *param_4 = param_8;
    }
    else {
      fVar11 = FUN_54443f80(fVar6,fVar7,fVar8);
      fVar12 = (float10)*(float *)(param_6 + 0x80) * (float10)(float)SQRT(fVar11) +
               (float10)*(float *)(param_6 + 0x84) * (float10)(float)fVar11 +
               (float10)*(float *)(param_6 + 0x7c);
      if (fVar12 <= (float10)1.0) {
        fVar12 = (float10)1.0;
      }
      if (DAT_544667ac == 0) {
        fVar12 = ((float10)(fVar1 * fVar2 * param_9) * (float10)fVar9) /
                 (fVar12 * (float10)(float)SQRT(fVar11));
      }
      else {
        fVar12 = FUN_5445c0d7();
      }
      local_8 = SUB84((double)(fVar12 * (float10)255.0 + (float10)_DAT_54464458),0);
      uVar10 = (param_8 & 0xfefefefe) + ((local_8 << 0x10 | local_8 << 8 | local_8) & 0xfefefefe);
      *param_4 = uVar10;
      *param_4 = 0x10100 - ((uVar10 & 0x1010100) >> 7) & 0xfefefe | uVar10;
    }
    param_4[1] = 0;
    param_2 = (float *)((int)param_2 + param_3);
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}



/* ==== FUN_54443f80 @ 54443f80 ==== 
 * signature: float10 __cdecl FUN_54443f80(float param_1, float param_2, float param_3)
 * body: 54443f80-54443f9e
 */

float10 __cdecl FUN_54443f80(float param_1,float param_2,float param_3)

{
  return (float10)param_1 * (float10)param_1 +
         (float10)param_2 * (float10)param_2 + (float10)param_3 * (float10)param_3;
}



/* ==== FUN_54443fa0 @ 54443fa0 ==== 
 * signature: undefined __cdecl FUN_54443fa0(int param_1, float * param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, uint param_8, float param_9)
 * body: 54443fa0-5444417a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54443fa0(int param_1,float *param_2,int param_3,uint *param_4,int param_5,int param_6,
            int param_7,uint param_8,float param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  float10 fVar15;
  float10 fVar16;
  float10 extraout_ST0;
  int local_18;
  int local_10;
  uint local_8;
  
  fVar7 = *(float *)(param_6 + 0x28);
  fVar8 = *(float *)(param_6 + 0x2c);
  fVar9 = *(float *)(param_6 + 0x30);
  fVar1 = *(float *)(param_7 + 4);
  fVar2 = *(float *)(param_6 + 0xc);
  fVar3 = *(float *)(param_7 + 8);
  fVar4 = *(float *)(param_6 + 0x10);
  fVar5 = *(float *)(param_6 + 0x14);
  fVar6 = *(float *)(param_7 + 0xc);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar10 = fVar7 - *param_2;
    fVar11 = fVar8 - param_2[1];
    fVar12 = fVar9 - param_2[2];
    fVar13 = param_2[3] * fVar10 + param_2[5] * fVar12 + param_2[4] * fVar11;
    if (fVar13 <= 0.0) {
      *param_4 = param_8;
    }
    else {
      fVar15 = FUN_54443f80(fVar10,fVar11,fVar12);
      fVar16 = (float10)*(float *)(param_6 + 0x84) * (float10)(float)fVar15 +
               SQRT(fVar15) * (float10)*(float *)(param_6 + 0x80) +
               (float10)*(float *)(param_6 + 0x7c);
      if (fVar16 <= (float10)1.0) {
        fVar16 = (float10)1.0;
      }
      if (DAT_544667ac == 0) {
        fVar16 = (float10)fVar13 / (fVar16 * (float10)(float)SQRT(fVar15));
      }
      else {
        __adj_fdivr_m32((uint)fVar13);
        fVar16 = extraout_ST0;
      }
      local_18 = SUB84((double)(fVar16 * (float10)(fVar1 * fVar2 * param_9) * (float10)255.0 +
                               (float10)_DAT_54464458),0);
      local_10 = SUB84((double)((float)fVar16 * fVar3 * fVar4 * param_9 * 255.0 +
                               (float)_DAT_54464458),0);
      local_8 = SUB84((double)((float)fVar16 * fVar5 * fVar6 * param_9 * 255.0 +
                              (float)_DAT_54464458),0);
      uVar14 = (param_8 & 0xfefefefe) + ((local_18 << 0x10 | local_10 << 8 | local_8) & 0xfefefefe);
      *param_4 = uVar14;
      *param_4 = 0x10100 - ((uVar14 & 0x1010100) >> 7) & 0xfefefe | uVar14;
    }
    param_4[1] = 0;
    param_2 = (float *)((int)param_2 + param_3);
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}



/* ==== FUN_54444180 @ 54444180 ==== 
 * signature: undefined __cdecl FUN_54444180(int param_1, float * param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, uint param_8, float param_9, int param_10)
 * body: 54444180-5444440e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54444180(int param_1,float *param_2,int param_3,uint *param_4,int param_5,int param_6,
            int param_7,uint param_8,float param_9,int param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  uint uVar15;
  float10 fVar16;
  float10 fVar17;
  float10 extraout_ST0;
  float local_3c;
  uint local_18;
  int local_10;
  uint local_8;
  
  fVar5 = *(float *)(param_6 + 0x28);
  fVar6 = *(float *)(param_6 + 0x2c);
  fVar7 = *(float *)(param_6 + 0x30);
  fVar8 = *(float *)(param_6 + 0x4c);
  fVar9 = *(float *)(param_6 + 0x50);
  fVar10 = *(float *)(param_6 + 0x54);
  fVar1 = *(float *)(param_7 + 0xc);
  fVar2 = *(float *)(param_6 + 0x14);
  fVar3 = *(float *)(param_7 + 0x2c);
  fVar4 = *(float *)(param_6 + 0x14);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar11 = fVar5 - *param_2;
    fVar12 = fVar6 - param_2[1];
    fVar13 = fVar7 - param_2[2];
    fVar14 = param_2[5] * fVar13 + param_2[3] * fVar11 + param_2[4] * fVar12;
    if (fVar14 <= 0.0) {
      *param_4 = param_8;
    }
    else {
      fVar16 = FUN_54443f80(fVar11,fVar12,fVar13);
      fVar17 = (float10)*(float *)(param_6 + 0x84) * (float10)(float)fVar16 +
               SQRT(fVar16) * (float10)*(float *)(param_6 + 0x80) +
               (float10)*(float *)(param_6 + 0x7c);
      if (fVar17 <= (float10)1.0) {
        fVar17 = (float10)1.0;
      }
      local_3c = (float)fVar17;
      if (DAT_544667ac == 0) {
        fVar17 = ((float10)fVar14 * (float10)(fVar1 * fVar2 * param_9)) /
                 ((float10)(float)SQRT(fVar16) * (float10)local_3c);
      }
      else {
        fVar17 = FUN_5445c0d7();
      }
      local_18 = SUB84((double)(fVar17 * (float10)255.0 + (float10)_DAT_54464458),0);
      uVar15 = (param_8 & 0xfefefefe) + ((local_18 << 0x10 | local_18 << 8 | local_18) & 0xfefefefe)
      ;
      *param_4 = uVar15;
      *param_4 = 0x10100 - ((uVar15 & 0x1010100) >> 7) & 0xfefefe | uVar15;
    }
    param_4[1] = 0;
    if ((0 < (int)fVar14) &&
       (fVar11 = param_2[3] * fVar8 + param_2[4] * fVar9 + param_2[5] * fVar10, 0.0 < fVar11)) {
      local_10 = SUB84((double)(fVar11 + (float)_DAT_54464498),0);
      if (DAT_544667ac == 0) {
        fVar17 = ((float10)*(byte *)(local_10 + 0xc + param_10) * (float10)0.00390625 *
                 (float10)(fVar3 * fVar4 * param_9)) / (float10)local_3c;
      }
      else {
        __adj_fdiv_m32((uint)local_3c);
        fVar17 = extraout_ST0;
      }
      local_8 = SUB84((double)(fVar17 * (float10)255.0 + (float10)_DAT_54464458),0);
      uVar15 = (local_8 << 0x10 | local_8 << 8 | local_8) & 0xfefefefe;
      param_4[1] = uVar15;
      param_4[1] = uVar15;
    }
    param_2 = (float *)((int)param_2 + param_3);
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}



/* ==== FUN_54444410 @ 54444410 ==== 
 * signature: undefined __cdecl FUN_54444410(int param_1, float * param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, uint param_8, float param_9, int param_10)
 * body: 54444410-54444781
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54444410(int param_1,float *param_2,int param_3,uint *param_4,int param_5,int param_6,
            int param_7,uint param_8,float param_9,int param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  uint uVar23;
  float10 fVar24;
  float10 fVar25;
  float10 extraout_ST0;
  float10 fVar26;
  float10 extraout_ST0_00;
  float10 extraout_ST1;
  float local_48;
  int local_38;
  int local_30;
  uint local_28;
  int local_20;
  int local_18;
  int local_10;
  uint local_8;
  
  fVar13 = *(float *)(param_6 + 0x28);
  fVar14 = *(float *)(param_6 + 0x2c);
  fVar15 = *(float *)(param_6 + 0x30);
  fVar16 = *(float *)(param_6 + 0x4c);
  fVar17 = *(float *)(param_6 + 0x50);
  fVar18 = *(float *)(param_6 + 0x54);
  fVar1 = *(float *)(param_7 + 4);
  fVar2 = *(float *)(param_6 + 0xc);
  fVar3 = *(float *)(param_7 + 8);
  fVar4 = *(float *)(param_6 + 0x10);
  fVar5 = *(float *)(param_7 + 0xc);
  fVar6 = *(float *)(param_6 + 0x14);
  fVar7 = *(float *)(param_7 + 0x24);
  fVar8 = *(float *)(param_6 + 0xc);
  fVar9 = *(float *)(param_7 + 0x28);
  fVar10 = *(float *)(param_6 + 0x10);
  fVar11 = *(float *)(param_7 + 0x2c);
  fVar12 = *(float *)(param_6 + 0x14);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar19 = fVar13 - *param_2;
    fVar20 = fVar14 - param_2[1];
    fVar21 = fVar15 - param_2[2];
    fVar22 = param_2[4] * fVar20 + param_2[3] * fVar19 + fVar21 * param_2[5];
    if (fVar22 <= 0.0) {
      *param_4 = param_8;
    }
    else {
      fVar24 = FUN_54443f80(fVar19,fVar20,fVar21);
      fVar25 = (float10)*(float *)(param_6 + 0x80) * (float10)(float)SQRT(fVar24) +
               (float10)*(float *)(param_6 + 0x84) * (float10)(float)fVar24 +
               (float10)*(float *)(param_6 + 0x7c);
      if (fVar25 <= (float10)1.0) {
        fVar25 = (float10)1.0;
      }
      local_48 = (float)fVar25;
      if (DAT_544667ac == 0) {
        fVar25 = (float10)fVar22 / (fVar25 * (float10)(float)SQRT(fVar24));
      }
      else {
        __adj_fdivr_m32((uint)fVar22);
        fVar25 = extraout_ST0;
      }
      local_38 = SUB84((double)((float)fVar25 * fVar3 * fVar4 * param_9 * 255.0 +
                               (float)_DAT_54464458),0);
      local_30 = SUB84((double)(fVar25 * (float10)(fVar1 * fVar2 * param_9) * (float10)255.0 +
                               (float10)_DAT_54464458),0);
      local_28 = SUB84((double)((float)fVar25 * fVar5 * fVar6 * param_9 * 255.0 +
                               (float)_DAT_54464458),0);
      uVar23 = (param_8 & 0xfefefefe) + ((local_38 << 8 | local_30 << 0x10 | local_28) & 0xfefefefe)
      ;
      *param_4 = uVar23;
      *param_4 = 0x10100 - ((uVar23 & 0x1010100) >> 7) & 0xfefefe | uVar23;
    }
    param_4[1] = 0;
    if ((0 < (int)fVar22) &&
       (fVar19 = param_2[4] * fVar17 + param_2[5] * fVar18 + param_2[3] * fVar16, 0.0 < fVar19)) {
      fVar25 = (float10)(fVar7 * fVar8 * param_9);
      fVar24 = (float10)(fVar9 * fVar10 * param_9);
      local_20 = SUB84(_DAT_54464498 + (double)fVar19,0);
      if (DAT_544667ac == 0) {
        fVar26 = ((float10)*(byte *)(local_20 + 0xc + param_10) * (float10)0.00390625) /
                 (float10)local_48;
      }
      else {
        __adj_fdiv_m32((uint)local_48);
        fVar26 = extraout_ST0_00;
        fVar25 = extraout_ST1;
      }
      local_10 = SUB84((double)(fVar24 * fVar26 * (float10)255.0 + (float10)_DAT_54464458),0);
      local_18 = SUB84((double)(fVar25 * fVar26 * (float10)255.0 + (float10)_DAT_54464458),0);
      local_8 = SUB84((double)(fVar26 * (float10)(fVar11 * fVar12 * param_9) * (float10)255.0 +
                              (float10)_DAT_54464458),0);
      uVar23 = (local_18 << 0x10 | local_10 << 8 | local_8) & 0xfefefefe;
      param_4[1] = uVar23;
      param_4[1] = uVar23;
    }
    param_2 = (float *)((int)param_2 + param_3);
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}



/* ==== FUN_54444790 @ 54444790 ==== 
 * signature: undefined __cdecl FUN_54444790(int param_1, float * param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, undefined4 param_8, float param_9)
 * body: 54444790-544448fb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54444790(int param_1,float *param_2,int param_3,uint *param_4,int param_5,int param_6,
            int param_7,undefined4 param_8,float param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  float10 fVar11;
  float10 fVar12;
  uint local_8;
  
  fVar1 = *(float *)(param_6 + 0x14);
  fVar3 = *(float *)(param_6 + 0x28);
  fVar4 = *(float *)(param_6 + 0x2c);
  fVar5 = *(float *)(param_6 + 0x30);
  fVar2 = *(float *)(param_7 + 0xc);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar6 = fVar3 - *param_2;
    fVar7 = fVar4 - param_2[1];
    fVar8 = fVar5 - param_2[2];
    fVar9 = param_2[4] * fVar7 + param_2[3] * fVar6 + fVar8 * param_2[5];
    if (0.0 < fVar9) {
      fVar11 = FUN_54443f80(fVar6,fVar7,fVar8);
      fVar12 = (float10)*(float *)(param_6 + 0x84) * (float10)(float)fVar11 +
               SQRT(fVar11) * (float10)*(float *)(param_6 + 0x80) +
               (float10)*(float *)(param_6 + 0x7c);
      if (fVar12 <= (float10)1.0) {
        fVar12 = (float10)1.0;
      }
      if (DAT_544667ac == 0) {
        fVar12 = ((float10)(fVar1 * fVar2 * param_9) * (float10)fVar9) /
                 (fVar12 * (float10)(float)SQRT(fVar11));
      }
      else {
        fVar12 = FUN_5445c0d7();
      }
      local_8 = SUB84((double)(fVar12 * (float10)255.0 + (float10)_DAT_54464458),0);
      uVar10 = (*param_4 & 0xfefefefe) + ((local_8 << 0x10 | local_8 << 8 | local_8) & 0xfefefefe);
      *param_4 = uVar10;
      *param_4 = 0x10100 - ((uVar10 & 0x1010100) >> 7) & 0xfefefe | uVar10;
    }
    param_2 = (float *)((int)param_2 + param_3);
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}



/* ==== FUN_54444900 @ 54444900 ==== 
 * signature: undefined __cdecl FUN_54444900(int param_1, float * param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, undefined4 param_8, float param_9)
 * body: 54444900-54444ac2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54444900(int param_1,float *param_2,int param_3,uint *param_4,int param_5,int param_6,
            int param_7,undefined4 param_8,float param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  float10 fVar15;
  float10 fVar16;
  float10 extraout_ST0;
  int local_18;
  int local_10;
  uint local_8;
  
  fVar7 = *(float *)(param_6 + 0x28);
  fVar8 = *(float *)(param_6 + 0x2c);
  fVar9 = *(float *)(param_6 + 0x30);
  fVar1 = *(float *)(param_7 + 4);
  fVar2 = *(float *)(param_6 + 0xc);
  fVar3 = *(float *)(param_7 + 8);
  fVar4 = *(float *)(param_6 + 0x10);
  fVar5 = *(float *)(param_6 + 0x14);
  fVar6 = *(float *)(param_7 + 0xc);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar10 = fVar7 - *param_2;
    fVar11 = fVar8 - param_2[1];
    fVar12 = fVar9 - param_2[2];
    fVar13 = param_2[4] * fVar11 + param_2[3] * fVar10 + fVar12 * param_2[5];
    if (0.0 < fVar13) {
      fVar15 = FUN_54443f80(fVar10,fVar11,fVar12);
      fVar16 = (float10)*(float *)(param_6 + 0x84) * (float10)(float)fVar15 +
               SQRT(fVar15) * (float10)*(float *)(param_6 + 0x80) +
               (float10)*(float *)(param_6 + 0x7c);
      if (fVar16 <= (float10)1.0) {
        fVar16 = (float10)1.0;
      }
      if (DAT_544667ac == 0) {
        fVar16 = (float10)fVar13 / (fVar16 * (float10)(float)SQRT(fVar15));
      }
      else {
        __adj_fdivr_m32((uint)fVar13);
        fVar16 = extraout_ST0;
      }
      local_18 = SUB84((double)((float)fVar16 * fVar3 * fVar4 * param_9 * 255.0 +
                               (float)_DAT_54464458),0);
      local_10 = SUB84((double)(fVar16 * (float10)(fVar1 * fVar2 * param_9) * (float10)255.0 +
                               (float10)_DAT_54464458),0);
      local_8 = SUB84((double)((float)fVar16 * fVar5 * fVar6 * param_9 * 255.0 +
                              (float)_DAT_54464458),0);
      uVar14 = (*param_4 & 0xfefefefe) + ((local_18 << 8 | local_10 << 0x10 | local_8) & 0xfefefefe)
      ;
      *param_4 = uVar14;
      *param_4 = 0x10100 - ((uVar14 & 0x1010100) >> 7) & 0xfefefe | uVar14;
    }
    param_2 = (float *)((int)param_2 + param_3);
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}



/* ==== FUN_54444ad0 @ 54444ad0 ==== 
 * signature: undefined __cdecl FUN_54444ad0(int param_1, float * param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, undefined4 param_8, float param_9, int param_10)
 * body: 54444ad0-54444d52
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54444ad0(int param_1,float *param_2,int param_3,uint *param_4,int param_5,int param_6,
            int param_7,undefined4 param_8,float param_9,int param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  uint uVar15;
  float10 fVar16;
  float10 extraout_ST0;
  float local_3c;
  uint local_18;
  int local_10;
  uint local_8;
  
  fVar5 = *(float *)(param_6 + 0x28);
  fVar6 = *(float *)(param_6 + 0x2c);
  fVar7 = *(float *)(param_6 + 0x30);
  fVar8 = *(float *)(param_6 + 0x4c);
  fVar9 = *(float *)(param_6 + 0x50);
  fVar10 = *(float *)(param_6 + 0x54);
  fVar1 = *(float *)(param_7 + 0xc);
  fVar2 = *(float *)(param_6 + 0x14);
  fVar3 = *(float *)(param_7 + 0x2c);
  fVar4 = *(float *)(param_6 + 0x14);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar11 = fVar5 - *param_2;
    fVar12 = fVar6 - param_2[1];
    fVar13 = fVar7 - param_2[2];
    fVar14 = param_2[3] * fVar11 + param_2[4] * fVar12 + fVar13 * param_2[5];
    if (0.0 < fVar14) {
      fVar16 = FUN_54443f80(fVar11,fVar12,fVar13);
      local_3c = *(float *)(param_6 + 0x80) * (float)SQRT(fVar16) +
                 *(float *)(param_6 + 0x84) * (float)fVar16 + *(float *)(param_6 + 0x7c);
      if (local_3c <= 1.0) {
        local_3c = 1.0;
      }
      if (DAT_544667ac == 0) {
        fVar16 = ((float10)(fVar1 * fVar2 * param_9) * (float10)fVar14) /
                 ((float10)local_3c * (float10)(float)SQRT(fVar16));
      }
      else {
        fVar16 = FUN_5445c0d7();
      }
      local_18 = SUB84((double)(fVar16 * (float10)255.0 + (float10)_DAT_54464458),0);
      uVar15 = (*param_4 & 0xfefefefe) +
               ((local_18 << 0x10 | local_18 << 8 | local_18) & 0xfefefefe);
      *param_4 = uVar15;
      *param_4 = 0x10100 - ((uVar15 & 0x1010100) >> 7) & 0xfefefe | uVar15;
    }
    if ((0 < (int)fVar14) &&
       (fVar11 = param_2[3] * fVar8 + param_2[4] * fVar9 + param_2[5] * fVar10, 0.0 < fVar11)) {
      local_10 = SUB84((double)(fVar11 + (float)_DAT_54464498),0);
      if (DAT_544667ac == 0) {
        fVar16 = ((float10)*(byte *)(local_10 + 0xc + param_10) * (float10)0.00390625 *
                 (float10)(fVar3 * fVar4 * param_9)) / (float10)local_3c;
      }
      else {
        __adj_fdiv_m32((uint)local_3c);
        fVar16 = extraout_ST0;
      }
      local_8 = SUB84((double)(fVar16 * (float10)255.0 + (float10)_DAT_54464458),0);
      uVar15 = (param_4[1] & 0xfefefefe) + ((local_8 << 0x10 | local_8 << 8 | local_8) & 0xfefefefe)
      ;
      param_4[1] = uVar15;
      param_4[1] = 0x10100 - ((uVar15 & 0x1010100) >> 7) & 0xfefefe | uVar15;
    }
    param_2 = (float *)((int)param_2 + param_3);
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}



/* ==== FUN_54444d60 @ 54444d60 ==== 
 * signature: undefined __cdecl FUN_54444d60(int param_1, float * param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, undefined4 param_8, float param_9, int param_10)
 * body: 54444d60-544450c5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54444d60(int param_1,float *param_2,int param_3,uint *param_4,int param_5,int param_6,
            int param_7,undefined4 param_8,float param_9,int param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  uint uVar23;
  float10 fVar24;
  float10 fVar25;
  float10 extraout_ST0;
  float10 fVar26;
  float10 extraout_ST0_00;
  float10 extraout_ST1;
  float local_48;
  int local_38;
  int local_30;
  uint local_28;
  int local_20;
  int local_18;
  int local_10;
  uint local_8;
  
  fVar13 = *(float *)(param_6 + 0x28);
  fVar14 = *(float *)(param_6 + 0x2c);
  fVar15 = *(float *)(param_6 + 0x30);
  fVar16 = *(float *)(param_6 + 0x4c);
  fVar17 = *(float *)(param_6 + 0x50);
  fVar18 = *(float *)(param_6 + 0x54);
  fVar1 = *(float *)(param_7 + 4);
  fVar2 = *(float *)(param_6 + 0xc);
  fVar3 = *(float *)(param_7 + 8);
  fVar4 = *(float *)(param_6 + 0x10);
  fVar5 = *(float *)(param_7 + 0xc);
  fVar6 = *(float *)(param_6 + 0x14);
  fVar7 = *(float *)(param_7 + 0x24);
  fVar8 = *(float *)(param_6 + 0xc);
  fVar9 = *(float *)(param_7 + 0x28);
  fVar10 = *(float *)(param_6 + 0x10);
  fVar11 = *(float *)(param_7 + 0x2c);
  fVar12 = *(float *)(param_6 + 0x14);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar19 = fVar13 - *param_2;
    fVar20 = fVar14 - param_2[1];
    fVar21 = fVar15 - param_2[2];
    fVar22 = param_2[4] * fVar20 + param_2[5] * fVar21 + param_2[3] * fVar19;
    if (0.0 < fVar22) {
      fVar24 = FUN_54443f80(fVar19,fVar20,fVar21);
      fVar25 = (float10)*(float *)(param_6 + 0x84) * (float10)(float)fVar24 +
               SQRT(fVar24) * (float10)*(float *)(param_6 + 0x80) +
               (float10)*(float *)(param_6 + 0x7c);
      if (fVar25 <= (float10)1.0) {
        fVar25 = (float10)1.0;
      }
      local_48 = (float)fVar25;
      if (DAT_544667ac == 0) {
        fVar25 = (float10)fVar22 / (fVar25 * (float10)(float)SQRT(fVar24));
      }
      else {
        __adj_fdivr_m32((uint)fVar22);
        fVar25 = extraout_ST0;
      }
      local_38 = SUB84((double)(fVar25 * (float10)(fVar1 * fVar2 * param_9) * (float10)255.0 +
                               (float10)_DAT_54464458),0);
      local_30 = SUB84((double)((float)fVar25 * fVar3 * fVar4 * param_9 * 255.0 +
                               (float)_DAT_54464458),0);
      local_28 = SUB84((double)((float)fVar25 * fVar5 * fVar6 * param_9 * 255.0 +
                               (float)_DAT_54464458),0);
      uVar23 = (*param_4 & 0xfefefefe) +
               ((local_38 << 0x10 | local_30 << 8 | local_28) & 0xfefefefe);
      *param_4 = uVar23;
      *param_4 = 0x10100 - ((uVar23 & 0x1010100) >> 7) & 0xfefefe | uVar23;
    }
    if ((0 < (int)fVar22) &&
       (fVar19 = param_2[3] * fVar16 + param_2[4] * fVar17 + param_2[5] * fVar18, 0.0 < fVar19)) {
      fVar25 = (float10)(fVar7 * fVar8 * param_9);
      fVar24 = (float10)(fVar9 * fVar10 * param_9);
      local_20 = SUB84(_DAT_54464498 + (double)fVar19,0);
      if (DAT_544667ac == 0) {
        fVar26 = ((float10)*(byte *)(local_20 + 0xc + param_10) * (float10)0.00390625) /
                 (float10)local_48;
      }
      else {
        __adj_fdiv_m32((uint)local_48);
        fVar26 = extraout_ST0_00;
        fVar25 = extraout_ST1;
      }
      local_18 = SUB84((double)(fVar24 * fVar26 * (float10)255.0 + (float10)_DAT_54464458),0);
      local_10 = SUB84((double)(fVar25 * fVar26 * (float10)255.0 + (float10)_DAT_54464458),0);
      local_8 = SUB84((double)(fVar26 * (float10)(fVar11 * fVar12 * param_9) * (float10)255.0 +
                              (float10)_DAT_54464458),0);
      uVar23 = (param_4[1] & 0xfefefefe) +
               ((local_18 << 8 | local_10 << 0x10 | local_8) & 0xfefefefe);
      param_4[1] = uVar23;
      param_4[1] = 0x10100 - ((uVar23 & 0x1010100) >> 7) & 0xfefefe | uVar23;
    }
    param_2 = (float *)((int)param_2 + param_3);
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}



/* ==== FUN_544450d0 @ 544450d0 ==== 
 * signature: undefined __cdecl FUN_544450d0(int param_1, float * param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, undefined4 param_8, float param_9, int param_10)
 * body: 544450d0-54445560
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_544450d0(int param_1,float *param_2,int param_3,uint *param_4,int param_5,int param_6,
            int param_7,undefined4 param_8,float param_9,int param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  uint uVar32;
  float10 fVar33;
  float10 extraout_ST0;
  float10 fVar34;
  float10 fVar35;
  float10 extraout_ST0_00;
  float10 extraout_ST1;
  float local_a0;
  int local_38;
  int local_30;
  uint local_28;
  int local_20;
  int local_18;
  int local_10;
  uint local_8;
  
  fVar14 = *(float *)(param_6 + 0x28);
  fVar15 = *(float *)(param_6 + 0x2c);
  fVar16 = *(float *)(param_6 + 0x30);
  fVar17 = *(float *)(param_6 + 0x4c);
  fVar18 = *(float *)(param_6 + 0x50);
  fVar19 = *(float *)(param_6 + 0x54);
  fVar1 = *(float *)(param_7 + 4);
  fVar2 = *(float *)(param_6 + 0xc);
  fVar3 = *(float *)(param_7 + 8);
  fVar4 = *(float *)(param_6 + 0x10);
  fVar5 = *(float *)(param_7 + 0xc);
  fVar6 = *(float *)(param_6 + 0x14);
  fVar7 = *(float *)(param_7 + 0x24);
  fVar8 = *(float *)(param_6 + 0xc);
  fVar9 = *(float *)(param_7 + 0x28);
  fVar10 = *(float *)(param_6 + 0x10);
  fVar11 = *(float *)(param_7 + 0x2c);
  fVar12 = *(float *)(param_6 + 0x14);
  fVar20 = *(float *)(param_6 + 0x40);
  fVar21 = *(float *)(param_6 + 0x44);
  fVar22 = *(float *)(param_6 + 0x48);
  fVar23 = *(float *)(param_6 + 0x74);
  fVar24 = *(float *)(param_6 + 0x88);
  fVar25 = *(float *)(param_6 + 0x8c);
  fVar26 = *(float *)(param_6 + 0x78);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar27 = fVar14 - *param_2;
    fVar28 = fVar15 - param_2[1];
    fVar29 = fVar16 - param_2[2];
    fVar33 = FUN_54443f80(fVar27,fVar28,fVar29);
    fVar13 = (float)fVar33;
    if ((((float10)0.0 < fVar33) && (fVar13 <= fVar23)) &&
       (fVar30 = param_2[4] * fVar15 + param_2[5] * fVar16 + param_2[3] * fVar14, 0.0 < fVar30)) {
      fVar31 = SQRT(fVar13);
      if (DAT_544667ac == 0) {
        fVar33 = ((float10)fVar27 * (float10)fVar20 +
                 (float10)fVar28 * (float10)fVar21 + (float10)fVar29 * (float10)fVar22) /
                 (float10)fVar31;
      }
      else {
        __adj_fdiv_m32((uint)fVar31);
        fVar33 = extraout_ST0;
      }
      if ((float10)fVar25 < fVar33) {
        if ((float)fVar33 <= fVar24) {
          local_a0 = 1.0 - (fVar24 - (float)fVar33) * fVar26;
        }
        else {
          local_a0 = 1.0;
        }
        fVar13 = *(float *)(param_6 + 0x84) * fVar13 + *(float *)(param_6 + 0x80) * fVar31 +
                 *(float *)(param_6 + 0x7c);
        if (fVar13 <= 1.0) {
          fVar13 = 1.0;
        }
        if (DAT_544667ac == 0) {
          fVar33 = ((float10)local_a0 * (float10)fVar30) / ((float10)fVar13 * (float10)fVar31);
        }
        else {
          fVar33 = FUN_5445c0d7();
        }
        local_a0 = (float)fVar33;
        if ((float10)1.0 < fVar33) {
          local_a0 = 1.0;
        }
        local_38 = SUB84((double)(fVar3 * fVar4 * param_9 * local_a0 * 255.0 + (float)_DAT_54464458)
                         ,0);
        local_30 = SUB84((double)(fVar1 * fVar2 * param_9 * local_a0 * 255.0 + (float)_DAT_54464458)
                         ,0);
        local_28 = SUB84((double)(fVar5 * fVar6 * param_9 * local_a0 * 255.0 + (float)_DAT_54464458)
                         ,0);
        uVar32 = (*param_4 & 0xfefefefe) +
                 ((local_38 << 8 | local_30 << 0x10 | local_28) & 0xfefefefe);
        *param_4 = uVar32;
        *param_4 = 0x10100 - ((uVar32 & 0x1010100) >> 7) & 0xfefefe | uVar32;
        if ((param_10 != 0) &&
           (fVar27 = param_2[3] * fVar17 + param_2[4] * fVar18 + param_2[5] * fVar19, 0.0 < fVar27))
        {
          fVar33 = (float10)(fVar7 * fVar8 * param_9);
          fVar34 = (float10)(fVar9 * fVar10 * param_9);
          local_20 = SUB84(_DAT_54464498 + (double)fVar27,0);
          if (DAT_544667ac == 0) {
            fVar35 = ((float10)*(byte *)(local_20 + 0xc + param_10) * (float10)0.00390625) /
                     (float10)fVar13;
          }
          else {
            __adj_fdiv_m32((uint)fVar13);
            fVar35 = extraout_ST0_00;
            fVar33 = extraout_ST1;
          }
          fVar35 = fVar35 * (float10)local_a0;
          local_18 = SUB84((double)(fVar34 * fVar35 * (float10)255.0 + (float10)_DAT_54464458),0);
          local_10 = SUB84((double)(fVar33 * fVar35 * (float10)255.0 + (float10)_DAT_54464458),0);
          local_8 = SUB84((double)(fVar35 * (float10)(fVar11 * fVar12 * param_9) * (float10)255.0 +
                                  (float10)_DAT_54464458),0);
          uVar32 = (param_4[1] & 0xfefefefe) +
                   ((local_18 << 8 | local_10 << 0x10 | local_8) & 0xfefefefe);
          param_4[1] = uVar32;
          param_4[1] = 0x10100 - ((uVar32 & 0x1010100) >> 7) & 0xfefefe | uVar32;
        }
      }
    }
    param_2 = (float *)((int)param_2 + param_3);
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}



/* ==== FUN_54445570 @ 54445570 ==== 
 * signature: undefined __cdecl FUN_54445570(float * param_1)
 * body: 54445570-544455df
 */

void __cdecl FUN_54445570(float *param_1)

{
  float fVar1;
  float *extraout_ECX;
  float10 fVar2;
  float10 extraout_ST0;
  
  fVar1 = *param_1 * *param_1 + param_1[2] * param_1[2] + param_1[1] * param_1[1];
  if (0.0001 <= fVar1) {
    if (DAT_544667ac == 0) {
      fVar2 = (float10)1.0 / SQRT((float10)fVar1);
    }
    else {
      __adj_fdivr_m64(0,0x3ff00000);
      param_1 = extraout_ECX;
      fVar2 = extraout_ST0;
    }
    *param_1 = (float)((float10)*param_1 * fVar2);
    param_1[1] = (float)((float10)param_1[1] * fVar2);
    param_1[2] = (float)(fVar2 * (float10)param_1[2]);
  }
  return;
}



/* ==== FUN_544455e0 @ 544455e0 ==== 
 * signature: undefined __cdecl FUN_544455e0(float param_1, float param_2, float param_3, int param_4, float * param_5, int param_6, uint * param_7, int param_8, int param_9, undefined4 * param_10, int param_11, float param_12, int param_13)
 * body: 544455e0-54445fb6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_544455e0(float param_1,float param_2,float param_3,int param_4,float *param_5,int param_6,
            uint *param_7,int param_8,int param_9,undefined4 *param_10,int param_11,float param_12,
            int param_13)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  float *pfVar14;
  uint *puVar15;
  int iVar16;
  float10 fVar17;
  float10 extraout_ST0;
  longlong lVar18;
  int local_8c;
  int local_88;
  int local_84;
  int local_7c;
  int local_78;
  int local_70;
  int local_6c;
  float local_68;
  int iStack_60;
  int iStack_58;
  uint uStack_50;
  int iStack_48;
  int iStack_40;
  uint uStack_38;
  int iStack_30;
  int iStack_28;
  int iStack_20;
  int iStack_18;
  int iStack_10;
  int iStack_8;
  
  uVar7 = (uint)(param_13 != 0);
  iVar9 = FUN_54442f80((float *)(param_11 + 4));
  if ((iVar9 == 0) ||
     ((uVar7 != 0 && (iVar9 = FUN_54442f80((float *)(param_11 + 0x24)), iVar9 == 0)))) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
  }
  lVar18 = __ftol();
  local_88 = (int)lVar18;
  if (local_88 < 0) {
    local_88 = 0;
  }
  else if (0xff < local_88) {
    local_88 = 0xff;
  }
  fVar1 = *(float *)(param_11 + 0x14);
  fVar2 = *(float *)(param_11 + 0x18);
  fVar3 = *(float *)(param_11 + 0x34);
  fVar4 = *(float *)(param_11 + 0x1c);
  fVar5 = *(float *)(param_11 + 0x38);
  fVar6 = *(float *)(param_11 + 0x3c);
  uVar10 = local_88 << 0x18;
  lVar18 = __ftol();
  iVar9 = (int)lVar18;
  lVar18 = __ftol();
  iVar16 = (int)lVar18;
  lVar18 = __ftol();
  uVar11 = (uint)lVar18;
  if (iVar9 < 0) {
    iVar9 = 0;
  }
  else if (0xff < iVar9) {
    iVar9 = 0xff;
  }
  if (iVar16 < 0) {
    iVar16 = 0;
  }
  else if (0xff < iVar16) {
    iVar16 = 0xff;
  }
  if ((int)uVar11 < 0) {
    uVar11 = 0;
  }
  else if (0xff < (int)uVar11) {
    uVar11 = 0xff;
  }
  local_7c = 0;
  local_6c = 0;
  uVar11 = iVar16 << 8 | iVar9 << 0x10 | uVar11 | uVar10;
  puVar12 = param_10;
  iVar9 = param_9;
  if (0 < param_9) {
    do {
      if ((puVar12[2] != 0) && ((puVar12[0x24] & 1) != 0)) {
        if (puVar12[1] == 1) {
          local_6c = local_6c + 1;
        }
        else {
          local_7c = local_7c + 1;
        }
      }
      iVar9 = iVar9 + -1;
      puVar12 = puVar12 + 0x25;
    } while (iVar9 != 0);
  }
  do {
    if (param_4 < 1) {
      return;
    }
    local_8c = param_4;
    if (local_7c != 0) {
      if (0x100 < param_4) {
        local_8c = 0x100;
      }
      if (local_7c != 0) {
        if (local_6c == 0) {
          if (0 < local_8c) {
            iVar9 = local_8c;
            pfVar14 = (float *)&DAT_54467f80;
            do {
              *pfVar14 = (fVar1 * param_1 + fVar3) * param_12;
              pfVar14[1] = (fVar2 * param_2 + fVar5) * param_12;
              iVar9 = iVar9 + -1;
              pfVar14[2] = (fVar4 * param_3 + fVar6) * param_12;
              pfVar14 = pfVar14 + 3;
            } while (iVar9 != 0);
          }
        }
        else if (0 < local_8c) {
          iVar9 = local_8c;
          puVar12 = &DAT_54467f80;
          do {
            *puVar12 = 0;
            iVar9 = iVar9 + -1;
            puVar12[1] = 0;
            puVar12[2] = 0;
            puVar12 = puVar12 + 3;
          } while (iVar9 != 0);
        }
        if ((param_13 != 0) && (0 < local_8c)) {
          iVar9 = local_8c;
          puVar12 = &DAT_54468b80;
          do {
            *puVar12 = 0;
            iVar9 = iVar9 + -1;
            puVar12[1] = 0;
            puVar12[2] = 0;
            puVar12 = puVar12 + 3;
          } while (iVar9 != 0);
        }
      }
    }
    iVar9 = 0;
    local_70 = 0;
    if (0 < param_9) {
      local_84 = param_9;
      puVar12 = param_10;
      do {
        local_68 = param_12;
        if ((puVar12[2] != 0) && ((puVar12[0x24] & 1) != 0)) {
          if (puVar12[1] == 1) {
            if (((!bVar8) || (0.001 <= ABS((float)puVar12[3] - (float)puVar12[4]))) ||
               (0.001 <= ABS((float)puVar12[3] - (float)puVar12[5]))) {
              local_78 = 0;
            }
            else {
              local_78 = 1;
            }
            switch(*puVar12) {
            case 1:
              iVar16 = iVar9 * 2;
              iVar9 = 1;
              (*(code *)(&PTR_FUN_544643f0)[uVar7 + (local_78 + iVar16) * 2])
                        (local_8c,param_5,param_6,param_7,param_8,puVar12,param_11,uVar11,param_12,
                         param_13);
              break;
            case 2:
              if (iVar9 == 0) {
                FUN_54445fe0(param_4,param_7,param_8,uVar11);
              }
              iVar16 = iVar9 * 2;
              iVar9 = 1;
              (*(code *)(&PTR_FUN_54464410)[uVar7 + (local_78 + iVar16) * 2])
                        (local_8c,param_5,param_6,param_7,param_8,puVar12,param_11,uVar11,param_12,
                         param_13);
              break;
            case 4:
              fVar17 = FUN_54443f80((float)puVar12[10],(float)puVar12[0xb],(float)puVar12[0xc]);
              if (DAT_544667ac == 0) {
                fVar17 = (float10)1.0 /
                         (SQRT(fVar17) * (float10)(float)puVar12[0x20] +
                          (float10)(float)puVar12[0x21] * fVar17 + (float10)(float)puVar12[0x1f]);
              }
              else {
                __adj_fdivr_m32(0x3f800000);
                fVar17 = extraout_ST0;
              }
              local_68 = (float)fVar17;
              if ((float10)1.0 < fVar17) {
                local_68 = 1.0;
              }
            case 3:
              iVar16 = iVar9 * 2;
              iVar9 = 1;
              (*(code *)(&PTR_FUN_544643d0)[uVar7 + (local_78 + iVar16) * 2])
                        (local_8c,param_5,param_6,param_7,param_8,puVar12,param_11,uVar11,local_68,
                         param_13);
            }
          }
          else {
            switch(*puVar12) {
            case 1:
              FUN_54446280(local_8c,param_5,param_6,param_7,param_8,(int)puVar12,param_11,uVar11,
                           param_12,param_13);
              break;
            case 2:
              FUN_544466f0(local_8c,param_5,param_6,param_7,param_8,(int)puVar12,param_11,uVar11,
                           param_12,param_13);
              break;
            case 3:
            case 4:
              FUN_54446010(local_8c,param_5,param_6,param_7,param_8,(int)puVar12,param_11,uVar11,
                           param_12,param_13);
              break;
            default:
              goto switchD_5444591b_default;
            }
            local_70 = 2;
          }
        }
switchD_5444591b_default:
        puVar12 = puVar12 + 0x25;
        local_84 = local_84 + -1;
      } while (local_84 != 0);
    }
    iVar9 = iVar9 + local_70;
    if (iVar9 == 0) {
      FUN_54445fe0(param_4,param_7,param_8,uVar11);
    }
    else if (iVar9 == 2) {
      if (0 < local_8c) {
        iVar9 = 0;
        local_84 = local_8c;
        puVar15 = param_7;
        do {
          iStack_60 = SUB84((double)(*(float *)((int)&DAT_54467f80 + iVar9) * 255.0 +
                                    (float)_DAT_54464458),0);
          iStack_58 = SUB84((double)(*(float *)((int)&DAT_54467f84 + iVar9) * 255.0 +
                                    (float)_DAT_54464458),0);
          uStack_50 = SUB84((double)(*(float *)((int)&DAT_54467f88 + iVar9) * 255.0 +
                                    (float)_DAT_54464458),0);
          if (iStack_60 < 0) {
            iStack_60 = 0;
          }
          else if (0xff < iStack_60) {
            iStack_60 = 0xff;
          }
          if (iStack_58 < 0) {
            iStack_58 = 0;
          }
          else if (0xff < iStack_58) {
            iStack_58 = 0xff;
          }
          if ((int)uStack_50 < 0) {
            uStack_50 = 0;
          }
          else if (0xff < (int)uStack_50) {
            uStack_50 = 0xff;
          }
          *puVar15 = iStack_58 << 8 | iStack_60 << 0x10 | uStack_50 | uVar10;
          if (param_13 == 0) {
            puVar15[1] = uVar10;
          }
          else {
            iStack_48 = SUB84((double)(*(float *)((int)&DAT_54468b80 + iVar9) *
                                       *(float *)(param_11 + 0x24) * 255.0 + (float)_DAT_54464458),0
                             );
            iStack_40 = SUB84((double)(*(float *)((int)&DAT_54468b84 + iVar9) *
                                       *(float *)(param_11 + 0x28) * 255.0 + (float)_DAT_54464458),0
                             );
            uStack_38 = SUB84((double)(*(float *)((int)&DAT_54468b88 + iVar9) *
                                       *(float *)(param_11 + 0x2c) * 255.0 + (float)_DAT_54464458),0
                             );
            if (iStack_48 < 0) {
              iStack_48 = 0;
            }
            else if (0xff < iStack_48) {
              iStack_48 = 0xff;
            }
            if (iStack_40 < 0) {
              iStack_40 = 0;
            }
            else if (0xff < iStack_40) {
              iStack_40 = 0xff;
            }
            if ((int)uStack_38 < 0) {
              uStack_38 = 0;
            }
            else if (0xff < (int)uStack_38) {
              uStack_38 = 0xff;
            }
            puVar15[1] = iStack_40 << 8 | iStack_48 << 0x10 | uStack_38 | uVar10;
          }
          puVar15 = (uint *)((int)puVar15 + param_8);
          iVar9 = iVar9 + 0xc;
          local_84 = local_84 + -1;
        } while (local_84 != 0);
      }
    }
    else if ((iVar9 == 3) && (0 < local_8c)) {
      iVar9 = 0;
      local_84 = local_8c;
      puVar15 = param_7;
      do {
        uVar13 = *puVar15;
        iStack_30 = SUB84((double)(*(float *)((int)&DAT_54467f80 + iVar9) * 255.0 +
                                  (float)_DAT_54464458),0);
        iStack_30 = ((uVar13 & 0xff0000) >> 0x10) + iStack_30;
        iStack_28 = SUB84((double)(*(float *)((int)&DAT_54467f84 + iVar9) * 255.0 +
                                  (float)_DAT_54464458),0);
        iStack_28 = (uVar13 >> 8 & 0xff) + iStack_28;
        iStack_20 = SUB84((double)(*(float *)((int)&DAT_54467f88 + iVar9) * 255.0 +
                                  (float)_DAT_54464458),0);
        uVar13 = (uVar13 & 0xff) + iStack_20;
        if (iStack_30 < 0) {
          iStack_30 = 0;
        }
        else if (0xff < iStack_30) {
          iStack_30 = 0xff;
        }
        if (iStack_28 < 0) {
          iStack_28 = 0;
        }
        else if (0xff < iStack_28) {
          iStack_28 = 0xff;
        }
        if ((int)uVar13 < 0) {
          uVar13 = 0;
        }
        else if (0xff < (int)uVar13) {
          uVar13 = 0xff;
        }
        uVar13 = iStack_28 << 8 | iStack_30 << 0x10 | uVar13 | uVar10;
        *puVar15 = uVar13;
        if (param_13 == 0) {
          puVar15[1] = uVar10;
        }
        else {
          uVar13 = uVar13 + 1;
          iStack_18 = SUB84((double)(*(float *)((int)&DAT_54468b80 + iVar9) *
                                     *(float *)(param_11 + 0x24) * 255.0 + (float)_DAT_54464458),0);
          iStack_18 = ((uVar13 & 0xff0000) >> 0x10) + iStack_18;
          iStack_10 = SUB84((double)(*(float *)((int)&DAT_54468b84 + iVar9) *
                                     *(float *)(param_11 + 0x28) * 255.0 + (float)_DAT_54464458),0);
          iStack_10 = (uVar13 >> 8 & 0xff) + iStack_10;
          iStack_8 = SUB84((double)(*(float *)((int)&DAT_54468b88 + iVar9) *
                                    *(float *)(param_11 + 0x2c) * 255.0 + (float)_DAT_54464458),0);
          uVar13 = (uVar13 & 0xff) + iStack_8;
          if (iStack_18 < 0) {
            iStack_18 = 0;
          }
          else if (0xff < iStack_18) {
            iStack_18 = 0xff;
          }
          if (iStack_10 < 0) {
            iStack_10 = 0;
          }
          else if (0xff < iStack_10) {
            iStack_10 = 0xff;
          }
          if ((int)uVar13 < 0) {
            uVar13 = 0;
          }
          else if (0xff < (int)uVar13) {
            uVar13 = 0xff;
          }
          puVar15[1] = iStack_10 << 8 | iStack_18 << 0x10 | uVar13 | uVar10;
        }
        puVar15 = (uint *)((int)puVar15 + param_8);
        iVar9 = iVar9 + 0xc;
        local_84 = local_84 + -1;
      } while (local_84 != 0);
    }
    param_5 = (float *)((int)param_5 + param_6 * local_8c);
    param_4 = param_4 - local_8c;
    param_7 = (uint *)((int)param_7 + param_8 * local_8c);
  } while( true );
}



/* ==== FUN_54445fe0 @ 54445fe0 ==== 
 * signature: undefined __cdecl FUN_54445fe0(int param_1, undefined4 * param_2, int param_3, undefined4 param_4)
 * body: 54445fe0-54446004
 */

void __cdecl FUN_54445fe0(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *param_2 = param_4;
    param_2[1] = 0;
    param_2 = (undefined4 *)((int)param_2 + param_3);
  }
  return;
}



/* ==== FUN_54446010 @ 54446010 ==== 
 * signature: undefined __cdecl FUN_54446010(int param_1, float * param_2, int param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7, undefined4 param_8, undefined4 param_9, int param_10)
 * body: 54446010-54446278
 */

void __cdecl
FUN_54446010(int param_1,float *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int param_6,int param_7,undefined4 param_8,undefined4 param_9,int param_10)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float10 extraout_ST0;
  float10 fVar4;
  longlong lVar5;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if ((*(int *)(param_6 + 8) != 0) && ((*(uint *)(param_6 + 0x90) & 1) != 0)) {
    local_2c = *(float *)(param_6 + 0x40);
    local_28 = *(float *)(param_6 + 0x44);
    local_24 = *(float *)(param_6 + 0x48);
    local_10 = *(float *)(param_7 + 4) * *(float *)(param_6 + 0xc);
    local_c = *(float *)(param_7 + 8) * *(float *)(param_6 + 0x10);
    local_8 = *(float *)(param_7 + 0xc) * *(float *)(param_6 + 0x14);
    if (0 < param_1) {
      iVar3 = 0;
      local_20 = param_1;
      do {
        fVar1 = param_2[4] * local_28 + param_2[3] * local_2c + param_2[5] * local_24;
        if (0.0 < fVar1) {
          *(float *)((int)&DAT_54467f80 + iVar3) =
               fVar1 * local_10 + *(float *)((int)&DAT_54467f80 + iVar3);
          *(float *)((int)&DAT_54467f84 + iVar3) =
               fVar1 * local_c + *(float *)((int)&DAT_54467f84 + iVar3);
          *(float *)((int)&DAT_54467f88 + iVar3) =
               fVar1 * local_8 + *(float *)((int)&DAT_54467f88 + iVar3);
          if ((param_10 != 0) && ((*(uint *)(param_6 + 0x90) & 2) == 0)) {
            if ((*(uint *)(param_6 + 0x90) & 0x100000) == 0) {
              local_38 = *(float *)(param_6 + 100) * *param_2 - *(float *)(param_6 + 0x58);
              local_34 = *(float *)(param_6 + 0x68) * param_2[1] - *(float *)(param_6 + 0x5c);
              local_30 = *(float *)(param_6 + 0x6c) * param_2[2];
            }
            else {
              local_38 = *param_2 - *(float *)(param_6 + 0x58);
              local_34 = param_2[1] - *(float *)(param_6 + 0x5c);
              local_30 = param_2[2];
            }
            local_30 = local_30 - *(float *)(param_6 + 0x60);
            FUN_54445570(&local_38);
            local_1c = local_2c - local_38;
            local_18 = local_28 - local_34;
            local_14 = local_24 - local_30;
            FUN_54445570(&local_1c);
            if (0.0 < param_2[4] * local_18 + param_2[3] * local_1c + param_2[5] * local_14) {
              lVar5 = __ftol();
              iVar2 = (int)lVar5;
              fVar4 = (((float10)1.0 - (extraout_ST0 - (float10)iVar2)) *
                       (float10)*(byte *)(iVar2 + 0xc + param_10) +
                      (float10)*(byte *)(iVar2 + 0xd + param_10) * (extraout_ST0 - (float10)iVar2))
                      * (float10)0.003921569;
              fVar1 = (float)fVar4;
              if ((float10)0.001 < fVar4) {
                *(float *)((int)&DAT_54468b80 + iVar3) =
                     *(float *)(param_6 + 0xc) * fVar1 + *(float *)((int)&DAT_54468b80 + iVar3);
                *(float *)((int)&DAT_54468b84 + iVar3) =
                     *(float *)(param_6 + 0x10) * fVar1 + *(float *)((int)&DAT_54468b84 + iVar3);
                *(float *)((int)&DAT_54468b88 + iVar3) =
                     *(float *)(param_6 + 0x14) * fVar1 + *(float *)((int)&DAT_54468b88 + iVar3);
              }
            }
          }
        }
        iVar3 = iVar3 + 0xc;
        param_2 = (float *)((int)param_2 + param_3);
        local_20 = local_20 + -1;
      } while (local_20 != 0);
    }
  }
  return;
}



/* ==== FUN_54446280 @ 54446280 ==== 
 * signature: undefined __cdecl FUN_54446280(int param_1, float * param_2, int param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7, undefined4 param_8, undefined4 param_9, int param_10)
 * body: 54446280-544466ea
 */

void __cdecl
FUN_54446280(int param_1,float *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int param_6,int param_7,undefined4 param_8,undefined4 param_9,int param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  uint extraout_ECX;
  uint extraout_ECX_00;
  int iVar7;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar8;
  byte in_NT;
  byte in_AC;
  byte in_ID;
  uint uVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 fVar11;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  longlong lVar12;
  float local_50;
  float local_4c;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_14;
  float local_10;
  float local_c;
  float local_8;
  
  bVar8 = false;
  local_38 = *(float *)(param_6 + 0x2c);
  local_3c = *(float *)(param_6 + 0x28);
  local_34 = *(float *)(param_6 + 0x30);
  if ((*(uint *)(param_6 + 0x90) & 0x100000) == 0) {
    if (DAT_544667ac == 0) {
      fVar10 = (float10)local_3c / (float10)*(float *)(param_6 + 100);
    }
    else {
      __adj_fdiv_m32(*(uint *)(param_6 + 100));
      fVar10 = extraout_ST0;
    }
    local_3c = (float)fVar10;
    if (DAT_544667ac == 0) {
      fVar10 = (float10)local_38 / (float10)*(float *)(param_6 + 0x68);
    }
    else {
      __adj_fdiv_m32(*(uint *)(param_6 + 0x68));
      fVar10 = extraout_ST0_00;
    }
    local_38 = (float)fVar10;
    if (DAT_544667ac == 0) {
      fVar10 = (float10)local_34 / (float10)*(float *)(param_6 + 0x6c);
    }
    else {
      __adj_fdiv_m32(*(uint *)(param_6 + 0x6c));
      fVar10 = extraout_ST0_01;
    }
    local_34 = (float)fVar10;
  }
  local_10 = *(float *)(param_7 + 4) * *(float *)(param_6 + 0xc);
  local_c = *(float *)(param_7 + 8) * *(float *)(param_6 + 0x10);
  local_8 = *(float *)(param_7 + 0xc) * *(float *)(param_6 + 0x14);
  if (0 < param_1) {
    iVar7 = 0;
    local_14 = param_1;
    do {
      uVar5 = *(uint *)(param_6 + 0x90);
      if ((uVar5 & 0x100000) == 0) {
        local_50 = *(float *)(param_6 + 100) * *param_2;
        local_4c = *(float *)(param_6 + 0x68) * param_2[1];
        fVar1 = *(float *)(param_6 + 0x6c) * param_2[2];
      }
      else {
        local_50 = *param_2;
        local_4c = param_2[1];
        fVar1 = param_2[2];
      }
      local_4c = local_38 - local_4c;
      local_50 = local_3c - local_50;
      fVar1 = local_34 - fVar1;
      fVar3 = local_50 * local_50 + fVar1 * fVar1 + local_4c * local_4c;
      if (((fVar3 < *(float *)(param_6 + 0x74)) && (ABS(fVar3) != 0.0)) &&
         (fVar4 = param_2[3] * local_50 + param_2[4] * local_4c + param_2[5] * fVar1, 0.0 < fVar4))
      {
        local_44 = 0.0;
        fVar2 = (float)SQRT((float10)fVar3);
        uVar9 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar8 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                (uint)(in_TF & 1) * 0x100 | (uint)((uVar5 & 0x10000) == 0) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                (uint)(in_AC & 1) * 0x40000;
        if (DAT_544667ac == 0) {
          fVar10 = (float10)fVar4 / SQRT((float10)fVar3);
        }
        else {
          __adj_fdivr_m32((uint)fVar4);
          uVar5 = extraout_ECX;
          fVar10 = extraout_ST0_02;
        }
        in_NT = (uVar9 & 0x4000) != 0;
        bVar8 = (uVar9 & 0x400) != 0;
        in_IF = (uVar9 & 0x200) != 0;
        in_TF = (uVar9 & 0x100) != 0;
        in_AF = (uVar9 & 0x10) != 0;
        in_ID = (uVar9 & 0x200000) != 0;
        in_AC = (uVar9 & 0x40000) != 0;
        if ((uVar9 & 0x40) == 0) {
          local_44 = *(float *)(param_6 + 0x7c);
        }
        if ((uVar5 & 0x60000) != 0) {
          uVar9 = (uint)in_NT * 0x4000 | (uint)bVar8 * 0x400 | (uint)in_IF * 0x200 |
                  (uint)in_TF * 0x100 | (uint)((uVar5 & 0x20000) == 0) * 0x40 | (uint)in_AF * 0x10 |
                  (uint)in_ID * 0x200000 | (uint)in_AC * 0x40000;
          if (DAT_544667ac == 0) {
            fVar11 = ((float10)*(float *)(param_6 + 0x70) - (float10)fVar2) /
                     (float10)*(float *)(param_6 + 0x70);
          }
          else {
            __adj_fdiv_m32(*(uint *)(param_6 + 0x70));
            uVar5 = extraout_ECX_00;
            fVar11 = extraout_ST0_03;
          }
          in_NT = (uVar9 & 0x4000) != 0;
          bVar8 = (uVar9 & 0x400) != 0;
          in_IF = (uVar9 & 0x200) != 0;
          in_TF = (uVar9 & 0x100) != 0;
          in_AF = (uVar9 & 0x10) != 0;
          in_ID = (uVar9 & 0x200000) != 0;
          in_AC = (uVar9 & 0x40000) != 0;
          fVar3 = (float)fVar11;
          if ((uVar9 & 0x40) == 0) {
            local_44 = *(float *)(param_6 + 0x80) * fVar3 + local_44;
          }
          if ((uVar5 & 0x40000) != 0) {
            local_44 = *(float *)(param_6 + 0x84) * fVar3 * fVar3 + local_44;
          }
        }
        fVar3 = (float)fVar10 * local_44;
        *(float *)((int)&DAT_54467f80 + iVar7) =
             local_10 * fVar3 + *(float *)((int)&DAT_54467f80 + iVar7);
        *(float *)((int)&DAT_54467f84 + iVar7) =
             local_c * fVar3 + *(float *)((int)&DAT_54467f84 + iVar7);
        *(float *)((int)&DAT_54467f88 + iVar7) =
             fVar3 * local_8 + *(float *)((int)&DAT_54467f88 + iVar7);
        if ((param_10 != 0) && (uVar5 = *(uint *)(param_6 + 0x90), (uVar5 & 2) == 0)) {
          if (DAT_544667ac == 0) {
            fVar10 = (float10)1.0 / (float10)fVar2;
          }
          else {
            uVar5 = __adj_fdivr_m32(0x3f800000);
            fVar10 = extraout_ST0_04;
          }
          if ((uVar5 & 0x200000) == 0) {
            if ((uVar5 & 0x100000) == 0) {
              local_2c = *(float *)(param_6 + 100) * *param_2 - *(float *)(param_6 + 0x58);
              local_28 = *(float *)(param_6 + 0x68) * param_2[1] - *(float *)(param_6 + 0x5c);
              local_24 = *(float *)(param_6 + 0x6c) * param_2[2];
            }
            else {
              local_2c = *param_2 - *(float *)(param_6 + 0x58);
              local_28 = param_2[1] - *(float *)(param_6 + 0x5c);
              local_24 = param_2[2];
            }
            local_24 = local_24 - *(float *)(param_6 + 0x60);
            FUN_54445570(&local_2c);
            local_20 = (float)((float10)local_50 * fVar10) - local_2c;
            local_1c = (float)((float10)local_4c * fVar10) - local_28;
            local_18 = (float)(fVar10 * (float10)fVar1) - local_24;
            FUN_54445570(&local_20);
          }
          else {
            local_18 = (float)(fVar10 * (float10)fVar1);
            local_20 = (float)((float10)local_50 * fVar10);
            local_1c = (float)((float10)local_4c * fVar10);
          }
          if (0.0 < param_2[4] * local_1c + param_2[3] * local_20 + param_2[5] * local_18) {
            lVar12 = __ftol();
            iVar6 = (int)lVar12;
            fVar10 = (((float10)1.0 - (extraout_ST0_05 - (float10)iVar6)) *
                      (float10)*(byte *)(param_10 + 0xc + iVar6) +
                     (float10)*(byte *)(param_10 + 0xd + iVar6) * (extraout_ST0_05 - (float10)iVar6)
                     ) * (float10)local_44 * (float10)0.003921569;
            fVar1 = (float)fVar10;
            if ((float10)0.001 < fVar10) {
              *(float *)((int)&DAT_54468b80 + iVar7) =
                   *(float *)(param_6 + 0xc) * fVar1 + *(float *)((int)&DAT_54468b80 + iVar7);
              *(float *)((int)&DAT_54468b84 + iVar7) =
                   *(float *)(param_6 + 0x10) * fVar1 + *(float *)((int)&DAT_54468b84 + iVar7);
              *(float *)((int)&DAT_54468b88 + iVar7) =
                   *(float *)(param_6 + 0x14) * fVar1 + *(float *)((int)&DAT_54468b88 + iVar7);
            }
          }
        }
      }
      iVar7 = iVar7 + 0xc;
      param_2 = (float *)((int)param_2 + param_3);
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  return;
}



/* ==== FUN_544466f0 @ 544466f0 ==== 
 * signature: undefined __cdecl FUN_544466f0(int param_1, float * param_2, int param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7, undefined4 param_8, undefined4 param_9, int param_10)
 * body: 544466f0-54446c52
 */

void __cdecl
FUN_544466f0(int param_1,float *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int param_6,int param_7,undefined4 param_8,undefined4 param_9,int param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  int iVar7;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar8;
  byte in_NT;
  byte in_AC;
  byte in_ID;
  uint uVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 fVar11;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  float10 extraout_ST0_07;
  longlong lVar12;
  float local_58;
  float local_54;
  float local_4c;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  int local_14;
  float local_10;
  float local_c;
  float local_8;
  
  bVar8 = false;
  if ((*(int *)(param_6 + 8) != 0) && (uVar5 = *(uint *)(param_6 + 0x90), (uVar5 & 1) != 0)) {
    fVar1 = *(float *)(param_6 + 0x88) - *(float *)(param_6 + 0x8c);
    local_40 = *(float *)(param_6 + 0x28);
    local_3c = *(float *)(param_6 + 0x2c);
    local_38 = *(float *)(param_6 + 0x30);
    if (fVar1 == 0.0) {
      local_34 = 1.0;
    }
    else {
      if (DAT_544667ac == 0) {
        fVar10 = (float10)1.0 / (float10)fVar1;
      }
      else {
        __adj_fdivr_m32(0x3f800000);
        uVar5 = extraout_ECX;
        fVar10 = extraout_ST0;
      }
      local_34 = (float)fVar10;
    }
    if ((uVar5 & 0x100000) == 0) {
      if (DAT_544667ac == 0) {
        fVar10 = (float10)local_40 / (float10)*(float *)(param_6 + 100);
      }
      else {
        __adj_fdiv_m32(*(uint *)(param_6 + 100));
        fVar10 = extraout_ST0_00;
      }
      local_40 = (float)fVar10;
      if (DAT_544667ac == 0) {
        fVar10 = (float10)local_3c / (float10)*(float *)(param_6 + 0x68);
      }
      else {
        __adj_fdiv_m32(*(uint *)(param_6 + 0x68));
        fVar10 = extraout_ST0_01;
      }
      local_3c = (float)fVar10;
      if (DAT_544667ac == 0) {
        fVar10 = (float10)local_38 / (float10)*(float *)(param_6 + 0x6c);
      }
      else {
        __adj_fdiv_m32(*(uint *)(param_6 + 0x6c));
        fVar10 = extraout_ST0_02;
      }
      local_38 = (float)fVar10;
    }
    local_10 = *(float *)(param_7 + 4) * *(float *)(param_6 + 0xc);
    local_c = *(float *)(param_7 + 8) * *(float *)(param_6 + 0x10);
    local_8 = *(float *)(param_7 + 0xc) * *(float *)(param_6 + 0x14);
    if (0 < param_1) {
      iVar7 = 0;
      local_14 = param_1;
      do {
        uVar5 = *(uint *)(param_6 + 0x90);
        if ((uVar5 & 0x100000) == 0) {
          local_58 = *(float *)(param_6 + 100) * *param_2;
          local_54 = param_2[1] * *(float *)(param_6 + 0x68);
          fVar1 = param_2[2] * *(float *)(param_6 + 0x6c);
        }
        else {
          local_58 = *param_2;
          local_54 = param_2[1];
          fVar1 = param_2[2];
        }
        local_54 = local_3c - local_54;
        local_58 = local_40 - local_58;
        fVar1 = local_38 - fVar1;
        fVar4 = local_58 * local_58 + fVar1 * fVar1 + local_54 * local_54;
        if (((fVar4 < *(float *)(param_6 + 0x74)) && (ABS(fVar4) != 0.0)) &&
           (fVar3 = param_2[4] * local_54 + param_2[5] * fVar1 + param_2[3] * local_58, 0.0 < fVar3)
           ) {
          fVar2 = (float)SQRT((float10)fVar4);
          if (DAT_544667ac == 0) {
            fVar10 = (float10)fVar3 / SQRT((float10)fVar4);
          }
          else {
            __adj_fdivr_m32((uint)fVar3);
            uVar5 = extraout_ECX_00;
            fVar10 = extraout_ST0_03;
          }
          fVar4 = *(float *)(param_6 + 0x44) * local_54 +
                  *(float *)(param_6 + 0x40) * local_58 + *(float *)(param_6 + 0x48) * fVar1;
          if (*(float *)(param_6 + 0x8c) * fVar2 < fVar4) {
            local_4c = 0.0;
            if ((uVar5 & 0x10000) != 0) {
              local_4c = *(float *)(param_6 + 0x7c);
            }
            if ((uVar5 & 0x60000) != 0) {
              uVar9 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar8 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                      (uint)(in_TF & 1) * 0x100 | (uint)((uVar5 & 0x20000) == 0) * 0x40 |
                      (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                      (uint)(in_AC & 1) * 0x40000;
              if (DAT_544667ac == 0) {
                fVar11 = ((float10)*(float *)(param_6 + 0x70) - (float10)fVar2) /
                         (float10)*(float *)(param_6 + 0x70);
              }
              else {
                __adj_fdiv_m32(*(uint *)(param_6 + 0x70));
                uVar5 = extraout_ECX_01;
                fVar11 = extraout_ST0_04;
              }
              in_NT = (uVar9 & 0x4000) != 0;
              bVar8 = (uVar9 & 0x400) != 0;
              in_IF = (uVar9 & 0x200) != 0;
              in_TF = (uVar9 & 0x100) != 0;
              in_AF = (uVar9 & 0x10) != 0;
              in_ID = (uVar9 & 0x200000) != 0;
              in_AC = (uVar9 & 0x40000) != 0;
              fVar3 = (float)fVar11;
              if ((uVar9 & 0x40) == 0) {
                local_4c = *(float *)(param_6 + 0x80) * fVar3 + local_4c;
              }
              if ((uVar5 & 0x40000) != 0) {
                local_4c = *(float *)(param_6 + 0x84) * fVar3 * fVar3 + local_4c;
              }
            }
            if (fVar4 < *(float *)(param_6 + 0x88) * fVar2) {
              if (DAT_544667ac == 0) {
                fVar11 = (float10)fVar4 / (float10)fVar2;
              }
              else {
                __adj_fdiv_m32((uint)fVar2);
                uVar5 = extraout_ECX_02;
                fVar11 = extraout_ST0_05;
              }
              fVar11 = (fVar11 - (float10)*(float *)(param_6 + 0x8c)) * (float10)local_34;
              if ((uVar5 & 0x80000) == 0) {
                fVar11 = (float10)FUN_5445cde2(uVar5);
              }
              local_4c = (float)fVar11 * local_4c;
            }
            fVar4 = (float)fVar10 * local_4c;
            *(float *)((int)&DAT_54467f80 + iVar7) =
                 local_10 * fVar4 + *(float *)((int)&DAT_54467f80 + iVar7);
            *(float *)((int)&DAT_54467f84 + iVar7) =
                 local_c * fVar4 + *(float *)((int)&DAT_54467f84 + iVar7);
            *(float *)((int)&DAT_54467f88 + iVar7) =
                 fVar4 * local_8 + *(float *)((int)&DAT_54467f88 + iVar7);
            if ((param_10 != 0) && (uVar5 = *(uint *)(param_6 + 0x90), (uVar5 & 2) == 0)) {
              if (DAT_544667ac == 0) {
                fVar10 = (float10)1.0 / (float10)fVar2;
              }
              else {
                uVar5 = __adj_fdivr_m32(0x3f800000);
                fVar10 = extraout_ST0_06;
              }
              if ((uVar5 & 0x200000) == 0) {
                if ((uVar5 & 0x100000) == 0) {
                  fStack_2c = *(float *)(param_6 + 100) * *param_2 - *(float *)(param_6 + 0x58);
                  fStack_28 = param_2[1] * *(float *)(param_6 + 0x68) - *(float *)(param_6 + 0x5c);
                  fStack_24 = param_2[2] * *(float *)(param_6 + 0x6c);
                }
                else {
                  fStack_2c = *param_2 - *(float *)(param_6 + 0x58);
                  fStack_28 = param_2[1] - *(float *)(param_6 + 0x5c);
                  fStack_24 = param_2[2];
                }
                fStack_24 = fStack_24 - *(float *)(param_6 + 0x60);
                FUN_54445570(&fStack_2c);
                fStack_20 = (float)((float10)local_58 * fVar10) - fStack_2c;
                fStack_1c = (float)((float10)local_54 * fVar10) - fStack_28;
                fStack_18 = (float)(fVar10 * (float10)fVar1) - fStack_24;
                FUN_54445570(&fStack_20);
              }
              else {
                fStack_18 = (float)(fVar10 * (float10)fVar1);
                fStack_20 = (float)((float10)local_58 * fVar10);
                fStack_1c = (float)((float10)local_54 * fVar10);
              }
              if (0.0 < param_2[3] * fStack_20 + param_2[5] * fStack_18 + param_2[4] * fStack_1c) {
                lVar12 = __ftol();
                iVar6 = (int)lVar12;
                fVar10 = (((float10)1.0 - (extraout_ST0_07 - (float10)iVar6)) *
                          (float10)*(byte *)(iVar6 + 0xc + param_10) +
                         (float10)*(byte *)(iVar6 + 0xd + param_10) *
                         (extraout_ST0_07 - (float10)iVar6)) * (float10)local_4c *
                         (float10)0.003921569;
                fVar1 = (float)fVar10;
                if ((float10)0.001 < fVar10) {
                  *(float *)((int)&DAT_54468b80 + iVar7) =
                       *(float *)(param_6 + 0xc) * fVar1 + *(float *)((int)&DAT_54468b80 + iVar7);
                  *(float *)((int)&DAT_54468b84 + iVar7) =
                       *(float *)(param_6 + 0x10) * fVar1 + *(float *)((int)&DAT_54468b84 + iVar7);
                  *(float *)((int)&DAT_54468b88 + iVar7) =
                       *(float *)(param_6 + 0x14) * fVar1 + *(float *)((int)&DAT_54468b88 + iVar7);
                }
              }
            }
          }
        }
        iVar7 = iVar7 + 0xc;
        param_2 = (float *)((int)param_2 + param_3);
        local_14 = local_14 + -1;
      } while (local_14 != 0);
    }
  }
  return;
}



/* ==== FUN_54446c60 @ 54446c60 ==== 
 * signature: undefined1 * __stdcall FUN_54446c60(void)
 * body: 54446c60-54446d58
 */

/* WARNING: Removing unreachable block (ram,0x54446cd2) */

undefined1 * FUN_54446c60(void)

{
  int iVar1;
  undefined4 *unaff_EDI;
  undefined4 *puVar2;
  undefined4 *in_stack_000003f0;
  undefined4 local_8 [2];
  
  local_8[0] = 0;
  (**(code **)RLDDIMalloc_exref)();
  if (unaff_EDI != (undefined4 *)0x0) {
    puVar2 = unaff_EDI;
    for (iVar1 = 0xfb; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    unaff_EDI[0xfe] = 0;
    unaff_EDI[0xfb] = 0;
    (**(code **)RLDDIMalloc_exref)(&stack0xfffffff4,0x13a4);
    puRam00000404 = in_stack_000003f0;
    if (in_stack_000003f0 != (undefined4 *)0x0) {
      *in_stack_000003f0 = 0x404;
    }
    puRam00000400 = &stack0x000003f0;
    return (undefined1 *)local_8;
  }
  return (undefined1 *)0x0;
}



/* ==== FUN_54446d60 @ 54446d60 ==== 
 * signature: undefined __cdecl FUN_54446d60(int * param_1)
 * body: 54446d60-54446ddb
 */

void __cdecl FUN_54446d60(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0xfb;
  piVar4 = param_1;
  do {
    for (iVar1 = *piVar4; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      if (*(code **)(iVar1 + 0xc) != (code *)0x0) {
        (**(code **)(iVar1 + 0xc))(*(undefined4 *)(iVar1 + 0x10));
      }
    }
    piVar4 = piVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar2 = (undefined4 *)param_1[0xfe];
  while (puVar2 != (undefined4 *)0x0) {
    if ((undefined4 *)puVar2[1] != (undefined4 *)0x0) {
      *(undefined4 *)puVar2[1] = *puVar2;
    }
    *(undefined4 *)*puVar2 = puVar2[1];
    puVar2[1] = 0;
    *puVar2 = 0;
    (**(code **)RLDDIFree_exref)(puVar2);
    puVar2 = (undefined4 *)param_1[0xfe];
  }
  (**(code **)RLDDIFree_exref)(param_1);
  return;
}



/* ==== FUN_54446de0 @ 54446de0 ==== 
 * signature: uint __cdecl FUN_54446de0(int param_1, undefined4 param_2, int param_3)
 * body: 54446de0-54446e58
 */

uint __cdecl FUN_54446de0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint local_4;
  
  piVar2 = FUN_54446e60(param_1,&local_4,param_2);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  piVar2[3] = param_3;
  iVar1 = *(int *)(param_1 + (local_4 % 0xfb) * 4);
  piVar2[1] = iVar1;
  if (iVar1 != 0) {
    **(int **)(param_1 + (local_4 % 0xfb) * 4) = (int)(piVar2 + 1);
  }
  *(int **)(param_1 + (local_4 % 0xfb) * 4) = piVar2;
  *piVar2 = param_1 + (local_4 % 0xfb) * 4;
  return local_4;
}



/* ==== FUN_54446e60 @ 54446e60 ==== 
 * signature: undefined4 * __cdecl FUN_54446e60(int param_1, undefined4 * param_2, undefined4 param_3)
 * body: 54446e60-54446f6d
 */

undefined4 * __cdecl FUN_54446e60(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int *local_4;
  
  puVar1 = *(undefined4 **)(param_1 + 0x3ec);
  if (puVar1 != (undefined4 *)0x0) {
    if ((undefined4 *)puVar1[1] != (undefined4 *)0x0) {
      *(undefined4 *)puVar1[1] = *puVar1;
    }
    *(undefined4 *)*puVar1 = puVar1[1];
    puVar1[1] = 0;
    *puVar1 = 0;
    *param_2 = puVar1[2];
    puVar1[4] = param_3;
    return puVar1;
  }
  if (0xffff < *(int *)(param_1 + 0x3fc)) {
    return (undefined4 *)0x0;
  }
  if (*(int *)(param_1 + 0x3f4) == 0) {
    (**(code **)RLDDIMalloc_exref)(&local_4,0x13a4);
    if (local_4 == (int *)0x0) {
      return (undefined4 *)0x0;
    }
    puVar1 = (undefined4 *)(param_1 + 0x3f8);
    *(int **)(param_1 + 0x3f0) = local_4 + 2;
    *(undefined4 *)(param_1 + 0x3f4) = 0xfb;
    local_4[1] = *(int *)(param_1 + 0x3f8);
    if (local_4[1] != 0) {
      *(int **)*puVar1 = local_4 + 1;
    }
    *puVar1 = local_4;
    *local_4 = (int)puVar1;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x3f0);
  *(int *)(param_1 + 0x3f4) = *(int *)(param_1 + 0x3f4) + -1;
  *(undefined4 **)(param_1 + 0x3f0) = puVar1 + 5;
  puVar1[2] = *(undefined4 *)(param_1 + 0x3fc);
  *(int *)(param_1 + 0x3fc) = *(int *)(param_1 + 0x3fc) + 1;
  *param_2 = puVar1[2];
  puVar1[4] = param_3;
  return puVar1;
}



/* ==== FUN_54446f70 @ 54446f70 ==== 
 * signature: undefined4 __cdecl FUN_54446f70(int param_1, uint param_2)
 * body: 54446f70-54446fa1
 */

undefined4 __cdecl FUN_54446f70(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + (param_2 % 0xfb) * 4);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*(uint *)(iVar1 + 8) == param_2) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return *(undefined4 *)(iVar1 + 0x10);
}



/* ==== FUN_54446fb0 @ 54446fb0 ==== 
 * signature: uint __cdecl FUN_54446fb0(int param_1, uint param_2)
 * body: 54446fb0-5444701b
 */

uint __cdecl FUN_54446fb0(int param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar2 = param_2 / 0xfb;
  puVar3 = *(undefined4 **)(param_1 + (param_2 % 0xfb) * 4);
  if (puVar3 != (undefined4 *)0x0) {
    while (puVar1 = puVar3 + 2, *puVar1 != param_2) {
      puVar3 = (undefined4 *)puVar3[1];
      if (puVar3 == (undefined4 *)0x0) {
        return *puVar1;
      }
    }
    if ((code *)puVar3[3] != (code *)0x0) {
      (*(code *)puVar3[3])(puVar3[4]);
    }
    if ((undefined4 *)puVar3[1] != (undefined4 *)0x0) {
      *(undefined4 *)puVar3[1] = *puVar3;
    }
    *(undefined4 *)*puVar3 = puVar3[1];
    puVar3[1] = 0;
    *puVar3 = 0;
    uVar2 = FUN_54447020(param_1,puVar3);
  }
  return uVar2;
}



/* ==== FUN_54447020 @ 54447020 ==== 
 * signature: undefined __cdecl FUN_54447020(int param_1, undefined4 * param_2)
 * body: 54447020-54447048
 */

void __cdecl FUN_54447020(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 0x3ec);
  puVar2 = (undefined4 *)(param_1 + 0x3ec);
  param_2[1] = iVar1;
  if (iVar1 != 0) {
    *(undefined4 **)*puVar2 = param_2 + 1;
  }
  *puVar2 = param_2;
  *param_2 = puVar2;
  return;
}



/* ==== FUN_54447050 @ 54447050 ==== 
 * signature: undefined4 __stdcall FUN_54447050(void)
 * body: 54447050-54447057
 */

undefined4 FUN_54447050(void)

{
  return 1;
}



/* ==== FUN_54447060 @ 54447060 ==== 
 * signature: undefined __cdecl FUN_54447060(undefined4 * param_1, undefined4 * param_2)
 * body: 54447060-54447078
 */

void __cdecl FUN_54447060(undefined4 *param_1,undefined4 *param_2)

{
                    /* 0x7060  1   */
  *param_1 = 3;
  *param_2 = 0x5a;
  return;
}



/* ==== FUN_54447080 @ 54447080 ==== 
 * signature: undefined __cdecl FUN_54447080(int param_1, int param_2, int param_3, int param_4, uint param_5, int param_6, int param_7, int param_8, int param_9, int param_10)
 * body: 54447080-54447670
 */

void __cdecl
FUN_54447080(int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint *puVar19;
  int *piVar20;
  int *piVar21;
  longlong lVar22;
  int local_50;
  int local_4c;
  int local_48;
  byte local_10;
  byte local_c;
  int local_8;
  
  iVar5 = *(int *)(param_1 + 200);
  iVar10 = param_7 - param_5;
  local_48 = param_8 - param_6;
  iVar6 = *(int *)**(undefined4 **)(param_2 + 0x48);
  if ((0 < iVar10) && (0 < local_48)) {
    iVar1 = param_1 + 0x458;
    iVar2 = param_1 + 0xc98;
    iVar18 = param_1 + 0x878;
    iVar11 = RLDDIPixmapLock(iVar5);
    if (iVar11 == 0) {
      iVar11 = RLDDIPixmapLock(iVar6);
      if (iVar11 != 0) {
        RLDDIPixmapUnlock(iVar5);
        return;
      }
      iVar11 = *(int *)(iVar6 + 0x14);
      if (iVar11 == 0) {
        if (*(int *)(iVar6 + 0x1c) == 0xf800) {
          local_c = 8;
          local_10 = 3;
        }
        else {
          local_c = 7;
          local_10 = 2;
        }
      }
      iVar7 = *(int *)(iVar6 + 0x2c);
      iVar13 = *(int *)(iVar6 + 0xc);
      iVar8 = *(int *)(iVar6 + 8);
      iVar12 = (int)(iVar8 + (iVar8 >> 0x1f & 7U)) >> 3;
      iVar15 = *(int *)(iVar5 + 0xc) + iVar10 * -4;
      piVar21 = (int *)(*(int *)(iVar5 + 0xc) * param_10 + *(int *)(iVar5 + 0x2c) + param_9 * 4);
      local_50 = iVar10;
      if ((param_3 == 0x3f800000) && (param_4 == 0x3f800000)) {
        uVar16 = param_5 & 1;
        puVar19 = (uint *)(iVar7 + iVar13 * param_6 + param_5 * iVar12);
        iVar13 = iVar13 - iVar12 * iVar10;
        switch(iVar8) {
        case 4:
          do {
            do {
              if (uVar16 == 0) {
                bVar9 = (byte)*puVar19 & 0xf;
              }
              else {
                bVar9 = (byte)*puVar19 >> 4;
              }
              piVar20 = piVar21 + 1;
              puVar19 = (uint *)((int)puVar19 + 1);
              uVar16 = uVar16 ^ 1;
              pbVar3 = (byte *)(iVar11 + (uint)bVar9 * 4);
              *piVar21 = *(int *)(iVar18 + (uint)pbVar3[2] * 4) +
                         *(int *)(iVar2 + (uint)pbVar3[1] * 4) + *(int *)(iVar1 + (uint)*pbVar3 * 4)
              ;
              local_50 = local_50 + -1;
              piVar21 = piVar20;
            } while (local_50 != 0);
            puVar19 = (uint *)((int)puVar19 + iVar13);
            piVar21 = (int *)((int)piVar20 + iVar15);
            local_48 = local_48 + -1;
            local_50 = iVar10;
          } while (local_48 != 0);
          break;
        case 8:
          do {
            do {
              uVar16 = *puVar19;
              puVar19 = (uint *)((int)puVar19 + 1);
              piVar20 = piVar21 + 1;
              pbVar3 = (byte *)(iVar11 + (uint)(byte)uVar16 * 4);
              local_50 = local_50 + -1;
              *piVar21 = *(int *)(iVar18 + (uint)pbVar3[2] * 4) +
                         *(int *)(iVar2 + (uint)pbVar3[1] * 4) + *(int *)(iVar1 + (uint)*pbVar3 * 4)
              ;
              piVar21 = piVar20;
            } while (local_50 != 0);
            puVar19 = (uint *)((int)puVar19 + iVar13);
            piVar21 = (int *)((int)piVar20 + iVar15);
            local_48 = local_48 + -1;
            local_50 = iVar10;
          } while (local_48 != 0);
          break;
        case 0x10:
          do {
            iVar11 = iVar10;
            do {
              uVar4 = (ushort)*puVar19;
              puVar19 = (uint *)((int)puVar19 + 2);
              piVar20 = piVar21 + 1;
              iVar11 = iVar11 + -1;
              *piVar21 = *(int *)(iVar2 + (uVar4 >> (local_10 & 0x1f) & 0xf8) * 4) +
                         *(int *)(iVar1 + (uVar4 >> (local_c & 0x1f) & 0xf8) * 4) +
                         *(int *)((uVar4 & 0x1f) * 0x20 + iVar18);
              piVar21 = piVar20;
            } while (iVar11 != 0);
            puVar19 = (uint *)((int)puVar19 + iVar13);
            piVar21 = (int *)((int)piVar20 + iVar15);
            local_48 = local_48 + -1;
          } while (local_48 != 0);
          break;
        case 0x20:
          do {
            iVar11 = iVar10;
            do {
              uVar16 = *puVar19;
              puVar19 = puVar19 + 1;
              piVar20 = piVar21 + 1;
              iVar11 = iVar11 + -1;
              *piVar21 = *(int *)(iVar1 + ((uVar16 & 0xffffff) >> 0x10) * 4) +
                         *(int *)(((uVar16 & 0xff00) >> 6) + iVar2) +
                         *(int *)(iVar18 + (uVar16 & 0xff) * 4);
              piVar21 = piVar20;
            } while (iVar11 != 0);
            puVar19 = (uint *)((int)puVar19 + iVar13);
            piVar21 = (int *)((int)piVar20 + iVar15);
            local_48 = local_48 + -1;
          } while (local_48 != 0);
        }
      }
      else {
        if (DAT_544667ac != 0) {
          __adj_fdivr_m32(0x3f800000);
        }
        lVar22 = __ftol();
        iVar12 = (int)lVar22;
        if (DAT_544667ac != 0) {
          iVar12 = __adj_fdivr_m32(0x3f800000);
        }
        lVar22 = __ftol();
        local_8 = param_6 * (int)lVar22;
        iVar17 = param_5 * iVar12;
        do {
          iVar14 = (local_8 >> 0x10) * iVar13 + iVar7;
          piVar20 = piVar21;
          local_50 = iVar10;
          local_4c = iVar17;
          switch(iVar8) {
          case 4:
            do {
              bVar9 = *(byte *)(((uint)(local_4c >> 0x10) >> 1) + iVar14);
              if ((local_4c >> 0x10 & 1U) == 0) {
                bVar9 = bVar9 & 0xf;
              }
              else {
                bVar9 = bVar9 >> 4;
              }
              piVar21 = piVar20 + 1;
              pbVar3 = (byte *)(iVar11 + (uint)bVar9 * 4);
              local_4c = local_4c + iVar12;
              *piVar20 = *(int *)(iVar18 + (uint)pbVar3[2] * 4) +
                         *(int *)(iVar2 + (uint)pbVar3[1] * 4) + *(int *)(iVar1 + (uint)*pbVar3 * 4)
              ;
              local_50 = local_50 + -1;
              piVar20 = piVar21;
            } while (local_50 != 0);
            break;
          case 8:
            do {
              piVar21 = piVar20 + 1;
              pbVar3 = (byte *)(iVar11 + (uint)*(byte *)((local_4c >> 0x10) + iVar14) * 4);
              local_4c = local_4c + iVar12;
              *piVar20 = *(int *)(iVar18 + (uint)pbVar3[2] * 4) +
                         *(int *)(iVar2 + (uint)pbVar3[1] * 4) + *(int *)(iVar1 + (uint)*pbVar3 * 4)
              ;
              local_50 = local_50 + -1;
              piVar20 = piVar21;
            } while (local_50 != 0);
            break;
          case 0x10:
            do {
              uVar4 = *(ushort *)(iVar14 + (local_4c >> 0x10) * 2);
              piVar21 = piVar20 + 1;
              local_4c = local_4c + iVar12;
              *piVar20 = *(int *)(iVar2 + (uVar4 >> (local_10 & 0x1f) & 0xf8) * 4) +
                         *(int *)(iVar1 + (uVar4 >> (local_c & 0x1f) & 0xf8) * 4) +
                         *(int *)((uVar4 & 0x1f) * 0x20 + iVar18);
              local_50 = local_50 + -1;
              piVar20 = piVar21;
            } while (local_50 != 0);
            break;
          case 0x20:
            do {
              piVar21 = piVar20 + 1;
              uVar16 = *(uint *)(iVar14 + (local_4c >> 0x10) * 4);
              local_4c = local_4c + iVar12;
              *piVar20 = *(int *)(iVar1 + ((uVar16 & 0xffffff) >> 0x10) * 4) +
                         *(int *)(iVar18 + (uVar16 & 0xff) * 4) +
                         *(int *)(((uVar16 & 0xff00) >> 6) + iVar2);
              local_50 = local_50 + -1;
              piVar20 = piVar21;
            } while (local_50 != 0);
          }
          local_8 = local_8 + (int)lVar22;
          piVar21 = (int *)((int)piVar21 + iVar15);
          local_48 = local_48 + -1;
        } while (local_48 != 0);
      }
      RLDDIPixmapUnlock(iVar6);
      RLDDIPixmapUnlock(iVar5);
    }
  }
  return;
}



/* ==== FUN_544476e0 @ 544476e0 ==== 
 * signature: undefined __cdecl FUN_544476e0(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 544476e0-54448a8b
 */

void __cdecl FUN_544476e0(int param_1,int param_2,int param_3,ushort *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  uint extraout_ECX_05;
  int iVar22;
  uint uVar23;
  uint extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int extraout_EDX_03;
  int extraout_EDX_04;
  int extraout_EDX_05;
  float *pfVar24;
  float *pfVar25;
  float *pfVar26;
  float *pfVar27;
  float *pfVar28;
  float *pfVar29;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar30;
  byte in_NT;
  byte in_AC;
  byte in_ID;
  float10 fVar31;
  float10 fVar32;
  float10 extraout_ST0;
  float10 fVar33;
  float10 fVar34;
  float10 extraout_ST0_00;
  float10 fVar35;
  float10 fVar36;
  float10 extraout_ST0_01;
  float10 fVar37;
  float10 fVar38;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  float10 extraout_ST0_07;
  float10 extraout_ST0_08;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  float10 extraout_ST1_03;
  float10 extraout_ST1_04;
  float10 extraout_ST1_05;
  float10 extraout_ST1_06;
  float10 extraout_ST1_07;
  float10 extraout_ST1_08;
  longlong lVar39;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  uint local_108;
  float local_104;
  float local_100;
  float local_fc;
  int local_f8;
  float local_f4;
  uint local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  int local_70;
  int local_68;
  int local_60;
  uint local_58;
  int local_50;
  int local_48;
  int local_40;
  int local_38;
  int local_30;
  uint local_28;
  int local_20;
  int local_18;
  int local_10;
  uint local_8;
  
  bVar30 = false;
  iVar5 = *(int *)(param_1 + 200);
  iVar6 = *(int *)(param_1 + 0xcc);
  uVar20 = (uint)*(ushort *)(param_2 + 2);
  iVar21 = *(int *)(param_1 + 0x94);
  local_f0 = 0x200;
  iVar7 = *(int *)(iVar21 + 4);
  iVar8 = *(int *)(iVar21 + 8);
  if (*(int *)(iVar21 + 0xc) != 0) {
    local_f0 = 0x208;
  }
  piVar9 = *(int **)(param_1 + 0xd0);
  uVar10 = *(uint *)(iVar5 + 0xc);
  uVar11 = *(uint *)(iVar6 + 0xc);
  if (piVar9 != (int *)0x0) {
    iVar15 = FUN_54449090(*(int *)*piVar9);
    iVar16 = FUN_54449090(*(int *)(*piVar9 + 4));
    iVar21 = *piVar9;
    iVar12 = *(int *)(iVar21 + 0x2c);
    if (*(int *)(iVar21 + 8) == *(int *)(iVar5 + 8)) {
      DAT_54469780 = *(undefined4 *)(*(int *)(*(int *)(iVar21 + 0x30) + 4) + 0x3c);
      for (; uVar20 != 0; uVar20 = uVar20 - 1) {
        pfVar28 = (float *)(param_3 + (uint)*param_4 * 0x20);
        pfVar24 = (float *)(param_3 + (uint)param_4[1] * 0x20);
        pfVar26 = (float *)(param_3 + (uint)param_4[2] * 0x20);
        param_4 = (ushort *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
        lVar39 = __ftol();
        iVar21 = (int)lVar39;
        lVar39 = __ftol();
        iVar17 = (int)lVar39;
        lVar39 = __ftol();
        iVar18 = (int)lVar39;
        if ((iVar17 == iVar21) && (iVar18 == iVar17)) goto LAB_54448a6c;
        if (((iVar21 < iVar17) ||
            (iVar19 = iVar21, pfVar25 = pfVar26, pfVar27 = pfVar28, iVar22 = iVar18,
            pfVar29 = pfVar24, local_f8 = iVar17, iVar18 < iVar17)) &&
           ((iVar19 = iVar18, pfVar25 = pfVar24, pfVar27 = pfVar26, iVar22 = iVar17,
            pfVar29 = pfVar28, local_f8 = iVar21, iVar18 <= iVar21 && (iVar18 <= iVar17)))) {
          iVar19 = iVar17;
          pfVar25 = pfVar28;
          pfVar27 = pfVar24;
          iVar22 = iVar21;
          pfVar29 = pfVar26;
          local_f8 = iVar18;
        }
        iVar21 = iVar22 - local_f8;
        iVar22 = iVar19 - iVar22;
        iVar19 = iVar19 - local_f8;
        if (iVar21 == 0) {
          pfVar24 = pfVar25;
          pfVar26 = pfVar27;
          if (iVar19 == 0) goto LAB_544484cb;
LAB_544484d5:
          fVar13 = *pfVar29;
          fVar14 = *pfVar24;
          fVar1 = fVar14 - fVar13;
          if (0.0 < fVar1) {
            fVar31 = (float10)pfVar26[2] - (float10)pfVar29[2];
            if (DAT_544667ac == 0) {
              fVar32 = ((float10)pfVar24[2] - (float10)pfVar29[2]) / (float10)fVar1;
            }
            else {
              __adj_fdiv_m32((uint)fVar1);
              iVar22 = extraout_EDX_02;
              fVar32 = extraout_ST0_05;
              fVar31 = extraout_ST1_05;
            }
            local_130 = pfVar24[6];
            local_d4 = pfVar29[2];
            local_11c = pfVar24[7];
            local_124 = pfVar26[6];
            local_128 = pfVar29[6];
            local_120 = pfVar26[7];
            local_12c = pfVar29[7];
            fVar31 = fVar31 * (float10)*(float *)(&DAT_54464560 + iVar22 * 4);
            fVar2 = *pfVar26;
            fVar3 = *(float *)(&DAT_54464560 + iVar22 * 4);
            fVar4 = *(float *)(&DAT_54464560 + iVar22 * 4);
            if (iVar7 != 0) {
              if ((int)ABS(local_124 - local_128) < 0x3f000000) {
                if ((int)ABS(local_130 - local_124) < 0x3f000000) goto LAB_5444867d;
                if (0x3effffff < (int)ABS(local_128 - local_130)) {
                  if (local_130 < local_128) goto LAB_544486c0;
                  local_128 = local_128 + 1.0;
                  local_124 = local_124 + 1.0;
                }
              }
              else if ((int)ABS(local_130 - local_124) < 0x3f000000) {
LAB_5444867d:
                if ((0x3effffff < (int)ABS(local_128 - local_130)) &&
                   (0x3effffff < (int)ABS(local_124 - local_128))) {
                  if (local_124 <= local_128) {
                    local_124 = local_124 + 1.0;
LAB_544486c0:
                    local_130 = local_130 + 1.0;
                  }
                  else {
                    local_128 = local_128 + 1.0;
                  }
                }
              }
              else if (local_130 <= local_124) {
                local_130 = local_130 + 1.0;
                local_128 = local_128 + 1.0;
              }
              else {
                local_124 = local_124 + 1.0;
              }
            }
            if (iVar8 != 0) {
              if ((int)ABS(local_120 - local_12c) < 0x3f000000) {
                if ((int)ABS(local_11c - local_120) < 0x3f000000) goto LAB_544487b3;
                if (0x3effffff < (int)ABS(local_12c - local_11c)) {
                  if (local_11c < local_12c) goto LAB_544487f6;
                  local_12c = local_12c + 1.0;
                  local_120 = local_120 + 1.0;
                }
              }
              else if ((int)ABS(local_11c - local_120) < 0x3f000000) {
LAB_544487b3:
                if ((0x3effffff < (int)ABS(local_12c - local_11c)) &&
                   (0x3effffff < (int)ABS(local_120 - local_12c))) {
                  if (local_120 <= local_12c) {
                    local_120 = local_120 + 1.0;
LAB_544487f6:
                    local_11c = local_11c + 1.0;
                  }
                  else {
                    local_12c = local_12c + 1.0;
                  }
                }
              }
              else if (local_11c <= local_120) {
                local_11c = local_11c + 1.0;
                local_12c = local_12c + 1.0;
              }
              else {
                local_120 = local_120 + 1.0;
              }
            }
            uVar23 = local_f0 & 8;
            if (uVar23 != 0) {
              local_10c = pfVar29[3];
              local_f4 = pfVar24[3];
              local_fc = pfVar26[3];
              local_128 = local_10c * local_128;
              local_130 = local_f4 * local_130;
              local_124 = local_fc * local_124;
              local_12c = local_10c * local_12c;
              local_11c = local_f4 * local_11c;
              local_120 = local_fc * local_120;
            }
            fVar33 = (float10)local_124 - (float10)local_128;
            if (DAT_544667ac == 0) {
              fVar34 = ((float10)local_130 - (float10)local_128) / (float10)fVar1;
            }
            else {
              __adj_fdiv_m32((uint)fVar1);
              uVar23 = extraout_ECX_05;
              iVar22 = extraout_EDX_03;
              fVar34 = extraout_ST0_06;
              fVar33 = extraout_ST1_06;
            }
            fVar33 = fVar33 * (float10)*(float *)(&DAT_54464560 + iVar22 * 4);
            fVar35 = (float10)local_120 - (float10)local_12c;
            uVar23 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar30 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                     (uint)(in_TF & 1) * 0x100 | (uint)(uVar23 == 0) * 0x40 |
                     (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                     (uint)(in_AC & 1) * 0x40000;
            if (DAT_544667ac == 0) {
              fVar36 = ((float10)local_11c - (float10)local_12c) / (float10)fVar1;
            }
            else {
              __adj_fdiv_m32((uint)fVar1);
              iVar22 = extraout_EDX_04;
              fVar36 = extraout_ST0_07;
              fVar35 = extraout_ST1_07;
            }
            in_NT = (uVar23 & 0x4000) != 0;
            in_IF = (uVar23 & 0x200) != 0;
            in_TF = (uVar23 & 0x100) != 0;
            in_AF = (uVar23 & 0x10) != 0;
            in_ID = (uVar23 & 0x200000) != 0;
            in_AC = (uVar23 & 0x40000) != 0;
            fVar35 = fVar35 * (float10)*(float *)(&DAT_54464560 + iVar22 * 4);
            if ((uVar23 & 0x40) == 0) {
              fVar37 = (float10)local_fc - (float10)local_10c;
              if (DAT_544667ac == 0) {
                fVar38 = ((float10)local_f4 - (float10)local_10c) / (float10)fVar1;
              }
              else {
                __adj_fdiv_m32((uint)fVar1);
                iVar22 = extraout_EDX_05;
                fVar38 = extraout_ST0_08;
                fVar37 = extraout_ST1_08;
              }
              local_e4 = local_10c;
              local_e8 = (float)fVar38;
              local_ec = (float)(fVar37 * (float10)*(float *)(&DAT_54464560 + iVar22 * 4));
            }
            local_20 = SUB84((double)CONCAT44(uRam544644dc,DAT_544644d8) +
                             (double)((fVar2 - fVar14) * fVar4),0);
            local_18 = SUB84((double)CONCAT44(uRam544644dc,DAT_544644d8) +
                             (double)((fVar2 - fVar13) * fVar3),0);
            local_10 = SUB84((double)(*pfVar24 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8))
                             ,0);
            local_8 = SUB84((double)(*pfVar29 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8)),
                            0);
            local_58 = local_8;
            local_60 = local_10;
            local_68 = local_18;
            local_70 = local_20;
LAB_54448a59:
            local_e0 = (float)fVar34;
            local_114 = (float)fVar36;
            local_118 = (float)fVar35;
            local_130 = (float)fVar33;
            local_108 = 0;
            iVar19 = iVar22;
            iVar22 = 0;
            local_38 = DAT_544644d8;
            local_40 = DAT_544644d8;
            goto LAB_54448a61;
          }
        }
        else {
          if (iVar19 == 0) {
LAB_544484cb:
            iVar22 = iVar21;
            pfVar24 = pfVar29;
            pfVar26 = pfVar25;
            pfVar29 = pfVar27;
            goto LAB_544484d5;
          }
          if (iVar22 == 0) {
            fVar13 = *pfVar27;
            fVar14 = *pfVar25;
            fVar1 = fVar14 - fVar13;
            if ((iVar21 == 1) || ((int)fVar1 < 1)) goto LAB_54448a6c;
            fVar31 = (float10)pfVar27[2] - (float10)pfVar29[2];
            if (DAT_544667ac == 0) {
              fVar32 = ((float10)pfVar25[2] - (float10)pfVar27[2]) / (float10)fVar1;
            }
            else {
              __adj_fdiv_m32((uint)fVar1);
              iVar21 = extraout_ECX;
              fVar32 = extraout_ST0;
              fVar31 = extraout_ST1;
            }
            local_130 = pfVar25[6];
            local_d4 = pfVar29[2];
            local_11c = pfVar25[7];
            local_124 = pfVar27[6];
            local_128 = pfVar29[6];
            local_120 = pfVar27[7];
            local_12c = pfVar29[7];
            fVar31 = fVar31 * (float10)*(float *)(&DAT_54464560 + iVar21 * 4);
            if (iVar7 != 0) {
              if ((int)ABS(local_124 - local_128) < 0x3f000000) {
                if ((int)ABS(local_130 - local_124) < 0x3f000000) goto LAB_54447a76;
                if (0x3effffff < (int)ABS(local_128 - local_130)) {
                  if (local_130 < local_128) goto LAB_54447ab9;
                  local_128 = local_128 + 1.0;
                  local_124 = local_124 + 1.0;
                }
              }
              else if ((int)ABS(local_130 - local_124) < 0x3f000000) {
LAB_54447a76:
                if ((0x3effffff < (int)ABS(local_128 - local_130)) &&
                   (0x3effffff < (int)ABS(local_124 - local_128))) {
                  if (local_124 <= local_128) {
                    local_124 = local_124 + 1.0;
LAB_54447ab9:
                    local_130 = local_130 + 1.0;
                  }
                  else {
                    local_128 = local_128 + 1.0;
                  }
                }
              }
              else if (local_130 <= local_124) {
                local_130 = local_130 + 1.0;
                local_128 = local_128 + 1.0;
              }
              else {
                local_124 = local_124 + 1.0;
              }
            }
            if (iVar8 != 0) {
              if ((int)ABS(local_120 - local_12c) < 0x3f000000) {
                if ((int)ABS(local_11c - local_120) < 0x3f000000) goto LAB_54447bac;
                if (0x3effffff < (int)ABS(local_12c - local_11c)) {
                  if (local_11c < local_12c) goto LAB_54447bef;
                  local_12c = local_12c + 1.0;
                  local_120 = local_120 + 1.0;
                }
              }
              else if ((int)ABS(local_11c - local_120) < 0x3f000000) {
LAB_54447bac:
                if ((0x3effffff < (int)ABS(local_12c - local_11c)) &&
                   (0x3effffff < (int)ABS(local_120 - local_12c))) {
                  if (local_120 <= local_12c) {
                    local_120 = local_120 + 1.0;
LAB_54447bef:
                    local_11c = local_11c + 1.0;
                  }
                  else {
                    local_12c = local_12c + 1.0;
                  }
                }
              }
              else if (local_11c <= local_120) {
                local_11c = local_11c + 1.0;
                local_12c = local_12c + 1.0;
              }
              else {
                local_120 = local_120 + 1.0;
              }
            }
            uVar23 = local_f0 & 8;
            if (uVar23 != 0) {
              local_10c = pfVar29[3];
              local_f4 = pfVar25[3];
              local_fc = pfVar27[3];
              local_128 = local_10c * local_128;
              local_130 = local_f4 * local_130;
              local_124 = local_fc * local_124;
              local_12c = local_10c * local_12c;
              local_11c = local_f4 * local_11c;
              local_120 = local_fc * local_120;
            }
            fVar33 = (float10)local_124 - (float10)local_128;
            if (DAT_544667ac == 0) {
              fVar34 = ((float10)local_130 - (float10)local_124) / (float10)fVar1;
            }
            else {
              __adj_fdiv_m32((uint)fVar1);
              iVar21 = extraout_ECX_00;
              uVar23 = extraout_EDX;
              fVar34 = extraout_ST0_00;
              fVar33 = extraout_ST1_00;
            }
            fVar33 = fVar33 * (float10)*(float *)(&DAT_54464560 + iVar21 * 4);
            fVar35 = (float10)local_120 - (float10)local_12c;
            uVar23 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar30 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                     (uint)(in_TF & 1) * 0x100 | (uint)(uVar23 == 0) * 0x40 |
                     (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                     (uint)(in_AC & 1) * 0x40000;
            if (DAT_544667ac == 0) {
              fVar36 = ((float10)local_11c - (float10)local_120) / (float10)fVar1;
            }
            else {
              __adj_fdiv_m32((uint)fVar1);
              iVar21 = extraout_ECX_01;
              fVar36 = extraout_ST0_01;
              fVar35 = extraout_ST1_01;
            }
            in_NT = (uVar23 & 0x4000) != 0;
            in_IF = (uVar23 & 0x200) != 0;
            in_TF = (uVar23 & 0x100) != 0;
            in_AF = (uVar23 & 0x10) != 0;
            in_ID = (uVar23 & 0x200000) != 0;
            in_AC = (uVar23 & 0x40000) != 0;
            fVar35 = fVar35 * (float10)*(float *)(&DAT_54464560 + iVar21 * 4);
            if ((uVar23 & 0x40) == 0) {
              fVar37 = (float10)local_fc - (float10)local_10c;
              if (DAT_544667ac == 0) {
                fVar38 = ((float10)local_f4 - (float10)local_fc) / (float10)fVar1;
              }
              else {
                __adj_fdiv_m32((uint)fVar1);
                iVar21 = extraout_ECX_02;
                fVar38 = extraout_ST0_02;
                fVar37 = extraout_ST1_02;
              }
              local_e4 = local_10c;
              local_e8 = (float)fVar38;
              local_ec = (float)(fVar37 * (float10)*(float *)(&DAT_54464560 + iVar21 * 4));
            }
            fVar1 = *pfVar29 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8);
            local_70 = SUB84((double)((fVar14 - *pfVar29) * *(float *)(&DAT_54464560 + iVar21 * 4) +
                                     (float)(double)CONCAT44(uRam544644dc,DAT_544644d8)),0);
            local_68 = SUB84((double)((fVar13 - *pfVar29) * *(float *)(&DAT_54464560 + iVar21 * 4) +
                                     (float)(double)CONCAT44(uRam544644dc,DAT_544644d8)),0);
            local_60 = SUB84((double)fVar1,0);
            local_58 = SUB84((double)fVar1,0);
            iVar22 = iVar21;
            goto LAB_54448a59;
          }
          fVar13 = *pfVar27;
          local_100 = *pfVar25;
          fVar14 = *pfVar29;
          if (iVar19 <= iVar21) {
            local_110 = (float)iVar19 * (local_100 - fVar14) - (float)iVar21 * (fVar13 - fVar14);
            if (0.0 < local_110) {
              iVar22 = -iVar22;
              local_108 = 0xffffffff;
              iVar17 = iVar21;
              pfVar24 = pfVar25;
              local_104 = fVar13;
              goto LAB_54447f22;
            }
            goto LAB_54448a6c;
          }
          local_110 = (float)iVar19 * (local_100 - fVar14) - (float)iVar21 * (fVar13 - fVar14);
          if (local_110 <= 0.0) goto LAB_54448a6c;
          local_108 = 0;
          iVar17 = iVar19;
          pfVar24 = pfVar27;
          pfVar27 = pfVar25;
          iVar19 = iVar21;
          local_104 = local_100;
          local_100 = fVar13;
LAB_54447f22:
          fVar13 = *(float *)(&DAT_54464560 + iVar19 * 4);
          fVar34 = (float10)pfVar24[2] - (float10)pfVar29[2];
          fVar1 = *(float *)(&DAT_54464560 + iVar17 * 4);
          fVar31 = (float10)*(float *)(&DAT_54464560 + iVar17 * 4) * fVar34;
          fVar33 = (float10)pfVar27[2] - (float10)pfVar29[2];
          local_d4 = pfVar29[2];
          fVar32 = (float10)iVar19;
          if (DAT_544667ac == 0) {
            fVar35 = (float10)iVar17 / (float10)local_110;
          }
          else {
            __adj_fdiv_m32((uint)local_110);
            iVar17 = extraout_ECX_03;
            iVar22 = extraout_EDX_00;
            fVar35 = extraout_ST0_03;
            fVar32 = extraout_ST1_03;
          }
          local_128 = pfVar29[6];
          local_130 = pfVar24[6];
          local_124 = pfVar27[6];
          local_12c = pfVar29[7];
          local_11c = pfVar24[7];
          local_120 = pfVar27[7];
          fVar2 = (float)fVar35;
          uVar23 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar30 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                   (uint)(in_TF & 1) * 0x100 | (uint)(iVar7 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10
                   | (uint)(in_ID & 1) * 0x200000 | (uint)(in_AC & 1) * 0x40000;
          if (DAT_544667ac == 0) {
            fVar32 = fVar32 / (float10)local_110;
          }
          else {
            __adj_fdiv_m32((uint)local_110);
            iVar17 = extraout_ECX_04;
            iVar22 = extraout_EDX_01;
            fVar32 = extraout_ST0_04;
            fVar33 = extraout_ST1_04;
          }
          in_NT = (uVar23 & 0x4000) != 0;
          in_IF = (uVar23 & 0x200) != 0;
          in_TF = (uVar23 & 0x100) != 0;
          in_AF = (uVar23 & 0x10) != 0;
          in_ID = (uVar23 & 0x200000) != 0;
          in_AC = (uVar23 & 0x40000) != 0;
          fVar3 = (float)fVar32;
          fVar32 = fVar33 * (float10)fVar2 - (float10)fVar3 * fVar34;
          if ((uVar23 & 0x40) == 0) {
            if ((int)ABS(local_124 - local_128) < 0x3f000000) {
              if ((int)ABS(local_130 - local_124) < 0x3f000000) goto LAB_544480e4;
              if (0x3effffff < (int)ABS(local_128 - local_130)) {
                if (local_130 < local_128) goto LAB_54448127;
                local_128 = local_128 + 1.0;
                local_124 = local_124 + 1.0;
              }
            }
            else if ((int)ABS(local_130 - local_124) < 0x3f000000) {
LAB_544480e4:
              if ((0x3effffff < (int)ABS(local_128 - local_130)) &&
                 (0x3effffff < (int)ABS(local_124 - local_128))) {
                if (local_124 <= local_128) {
                  local_124 = local_124 + 1.0;
LAB_54448127:
                  local_130 = local_130 + 1.0;
                }
                else {
                  local_128 = local_128 + 1.0;
                }
              }
            }
            else if (local_130 <= local_124) {
              local_130 = local_130 + 1.0;
              local_128 = local_128 + 1.0;
            }
            else {
              local_124 = local_124 + 1.0;
            }
          }
          if (iVar8 != 0) {
            if ((int)ABS(local_120 - local_12c) < 0x3f000000) {
              if ((int)ABS(local_11c - local_120) < 0x3f000000) goto LAB_5444821a;
              if (0x3effffff < (int)ABS(local_12c - local_11c)) {
                if (local_11c < local_12c) goto LAB_5444825d;
                local_12c = local_12c + 1.0;
                local_120 = local_120 + 1.0;
              }
            }
            else if ((int)ABS(local_11c - local_120) < 0x3f000000) {
LAB_5444821a:
              if ((0x3effffff < (int)ABS(local_12c - local_11c)) &&
                 (0x3effffff < (int)ABS(local_120 - local_12c))) {
                if (local_120 <= local_12c) {
                  local_120 = local_120 + 1.0;
LAB_5444825d:
                  local_11c = local_11c + 1.0;
                }
                else {
                  local_12c = local_12c + 1.0;
                }
              }
            }
            else if (local_11c <= local_120) {
              local_11c = local_11c + 1.0;
              local_12c = local_12c + 1.0;
            }
            else {
              local_120 = local_120 + 1.0;
            }
          }
          if ((local_f0 & 8) != 0) {
            local_10c = pfVar29[3];
            local_f4 = pfVar24[3];
            local_128 = local_10c * local_128;
            local_130 = local_f4 * local_130;
            local_fc = pfVar27[3];
            local_124 = local_fc * local_124;
            local_12c = local_10c * local_12c;
            local_11c = local_f4 * local_11c;
            local_120 = local_fc * local_120;
          }
          fVar4 = local_130 - local_128;
          local_130 = *(float *)(&DAT_54464560 + iVar17 * 4) * fVar4;
          local_e0 = (local_124 - local_128) * fVar2 - fVar3 * fVar4;
          local_118 = *(float *)(&DAT_54464560 + iVar17 * 4) * (local_11c - local_12c);
          local_114 = (local_120 - local_12c) * fVar2 - fVar3 * (local_11c - local_12c);
          if ((local_f0 & 8) != 0) {
            local_ec = *(float *)(&DAT_54464560 + iVar17 * 4) * (local_f4 - local_10c);
            local_e4 = local_10c;
            local_e8 = (local_fc - local_10c) * fVar2 - fVar3 * (local_f4 - local_10c);
          }
          fVar2 = *pfVar29 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8);
          local_50 = SUB84((double)CONCAT44(uRam544644dc,DAT_544644d8) +
                           (double)((local_104 - fVar14) * fVar13),0);
          local_48 = SUB84((double)CONCAT44(uRam544644dc,DAT_544644d8) +
                           (double)((local_100 - fVar14) * fVar1),0);
          local_40 = SUB84((double)((local_100 - local_104) * *(float *)(&DAT_54464560 + iVar22 * 4)
                                   + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8)),0);
          local_38 = SUB84((double)(*pfVar27 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8)),0
                          );
          local_30 = SUB84((double)fVar2,0);
          local_28 = SUB84((double)fVar2,0);
          local_58 = local_28;
          local_60 = local_30;
          local_68 = local_48;
          local_70 = local_50;
LAB_54448a61:
          local_d8 = (float)fVar32;
          local_dc = (float)fVar31;
          bVar30 = (uVar23 & 0x400) != 0;
          FUN_54448a90(local_f0,iVar19,local_58,local_60,local_f8,iVar22,local_38,local_40,local_68,
                       local_70,local_108,iVar12,iVar5,iVar6,uVar10 >> 2,uVar11 >> 1,iVar15 + 10,
                       iVar15 + 10 + iVar16,((1 << ((byte)iVar15 & 0x1f)) + -1) * 0x400,
                       (1 << ((byte)iVar16 & 0x1f)) + -1 << ((byte)iVar15 + 10 & 0x1f),local_d4,
                       local_d8,local_dc,local_128,local_e0,local_130,local_12c,local_114,local_118,
                       local_e4,local_e8,local_ec);
        }
LAB_54448a6c:
      }
    }
  }
  return;
}



/* ==== FUN_54448a90 @ 54448a90 ==== 
 * signature: undefined __cdecl FUN_54448a90(uint param_1, int param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, uint param_11, int param_12, int param_13, int param_14, int param_15, int param_16, int param_17, int param_18, uint param_19, uint param_20, float param_21, float param_22, float param_23, float param_24, float param_25, float param_26, float param_27, float param_28, float param_29, float param_30, float param_31, float param_32)
 * body: 54448a90-54449081
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54448a90(uint param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,uint param_11,int param_12,int param_13,
            int param_14,int param_15,int param_16,int param_17,int param_18,uint param_19,
            uint param_20,float param_21,float param_22,float param_23,float param_24,float param_25
            ,float param_26,float param_27,float param_28,float param_29,float param_30,
            float param_31,float param_32)

{
  double dVar1;
  float fVar2;
  double dVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  ushort *extraout_ECX_03;
  ushort *extraout_ECX_04;
  ushort *puVar7;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int iVar8;
  uint extraout_EDX_02;
  uint extraout_EDX_03;
  ushort uVar9;
  uint uVar10;
  bool bVar11;
  float10 fVar12;
  float10 extraout_ST0;
  float10 fVar13;
  float10 extraout_ST0_00;
  float10 fVar14;
  float10 fVar15;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 fVar16;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  float10 extraout_ST1_03;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  int local_8c;
  int local_88;
  int *local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  uint local_70;
  uint local_6c;
  uint local_60;
  uint local_58;
  uint local_50;
  uint local_48;
  uint local_40;
  uint local_38;
  int local_30;
  uint local_28;
  uint local_20;
  int local_18;
  int local_10;
  int local_8;
  
  local_78 = *(int *)(param_14 + 0x2c) + param_16 * param_5 * 2;
  local_7c = *(int *)(param_13 + 0x2c) + param_15 * param_5 * 4;
  local_74 = param_2;
  do {
    iVar4 = param_6;
    if (local_74 != 0) {
      do {
        local_74 = local_74 + -1;
        iVar6 = (int)param_3 >> 0x10;
        local_80 = ((param_4 >> 0x10) - iVar6 ^ param_11) - param_11;
        if (0 < local_80) {
          local_94 = param_30;
          local_98 = param_24;
          local_90 = param_27;
          local_9c = param_21;
          if ((param_1 & 0x200) != 0) {
            fVar2 = (float)(int)((param_3 & 0xffff ^ param_11) - param_11) * 1.5258789e-05;
            local_98 = param_24 - param_25 * fVar2;
            local_90 = param_27 - param_28 * fVar2;
            local_94 = param_30 - param_31 * fVar2;
            local_9c = param_21 - fVar2 * param_22;
          }
          dVar3 = _DAT_54464518 + (double)param_22;
          local_30 = SUB84(_DAT_54464518 + (double)local_9c,0);
          local_88 = local_30;
          if ((param_1 & 8) == 0) {
            local_28 = SUB84(*(double *)(&DAT_54464458 + param_17 * 8) + (double)param_24,0);
            local_20 = SUB84(*(double *)(&DAT_54464458 + param_18 * 8) + (double)param_27,0);
            local_8c = 99999;
            local_18 = SUB84(*(double *)(&DAT_54464458 + param_17 * 8) + (double)param_25,0);
            local_10 = SUB84(*(double *)(&DAT_54464458 + param_18 * 8) + (double)param_28,0);
            local_58 = local_28;
            local_48 = local_20;
          }
          else {
            if (DAT_544667ac == 0) {
              fVar12 = (float10)param_24 / (float10)param_30;
            }
            else {
              __adj_fdiv_m32((uint)param_30);
              iVar6 = extraout_ECX;
              fVar12 = extraout_ST0;
            }
            fVar12 = fVar12 + (float10)*(double *)(&DAT_54464458 + param_17 * 8);
            if (DAT_544667ac == 0) {
              fVar13 = (float10)param_27 / (float10)param_30;
              iVar5 = param_17;
              iVar8 = param_18;
            }
            else {
              iVar5 = __adj_fdiv_m32((uint)param_30);
              iVar6 = extraout_ECX_00;
              iVar8 = extraout_EDX;
              fVar13 = extraout_ST0_00;
              fVar12 = extraout_ST1;
            }
            dVar1 = *(double *)(&DAT_54464458 + iVar8 * 8);
            local_98 = param_25 * 16.0 + param_24;
            local_90 = param_28 * 16.0 + param_27;
            fVar14 = (float10)param_31 * (float10)16.0 + (float10)param_30;
            fVar15 = (float10)local_90;
            local_94 = (float)fVar14;
            if (DAT_544667ac == 0) {
              fVar14 = (float10)local_98 / fVar14;
            }
            else {
              iVar5 = __adj_fdivr_m32((uint)local_98);
              iVar6 = extraout_ECX_01;
              iVar8 = extraout_EDX_00;
              fVar14 = extraout_ST0_01;
              fVar15 = extraout_ST1_00;
            }
            fVar14 = fVar14 + (float10)*(double *)(&DAT_54464458 + iVar5 * 8);
            if (DAT_544667ac == 0) {
              fVar15 = fVar15 / (float10)local_94;
            }
            else {
              __adj_fdiv_m32((uint)local_94);
              iVar6 = extraout_ECX_02;
              iVar8 = extraout_EDX_01;
              fVar15 = extraout_ST0_02;
              fVar14 = extraout_ST1_01;
            }
            local_60 = SUB84((double)fVar14,0);
            local_50 = SUB84((double)(fVar15 + (float10)*(double *)(&DAT_54464458 + iVar8 * 8)),0);
            local_58 = SUB84((double)fVar12,0);
            local_48 = SUB84((double)(fVar13 + (float10)dVar1),0);
            local_70 = local_60;
            local_18 = (int)(local_60 - local_58) >> 4;
            local_6c = local_50;
            local_8c = 0x10;
            local_10 = (int)(local_50 - local_48) >> 4;
          }
          local_84 = (int *)(local_7c + (iVar6 + param_11) * 4);
          fVar13 = (float10)local_90;
          fVar15 = (float10)local_94;
          fVar12 = (float10)local_98;
          puVar7 = (ushort *)(local_78 + (iVar6 + param_11) * 2);
          do {
            uVar10 = local_6c;
            iVar6 = *(int *)(((int)((local_48 & param_20) + (local_58 & param_19) & 0xfffffcff) >> 8
                             ) + param_12);
            if ((((param_1 & 4) == 0) || (DAT_54469780 != iVar6)) &&
               (uVar9 = (ushort)((uint)local_88 >> 8), uVar9 < *puVar7)) {
              *puVar7 = uVar9;
              *local_84 = iVar6;
            }
            local_8 = SUB84(dVar3,0);
            local_88 = local_88 + local_8;
            puVar7 = puVar7 + param_11 * 2 + 1;
            local_84 = local_84 + param_11 * 2 + 1;
            local_8c = local_8c + -1;
            if (local_8c == 0) {
              fVar14 = (float10)param_25 * (float10)16.0 + fVar12;
              fVar13 = (float10)param_28 * (float10)16.0 + fVar13;
              fVar15 = (float10)param_31 * (float10)16.0 + fVar15;
              fVar12 = fVar14;
              if (DAT_544667ac == 0) {
                fVar16 = fVar13 / fVar15;
                local_58 = local_70;
              }
              else {
                fVar16 = FUN_5445c0d7();
                puVar7 = extraout_ECX_03;
                local_58 = extraout_EDX_02;
                fVar14 = extraout_ST1_02;
              }
              local_8c = 0x10;
              fVar16 = fVar16 + (float10)*(double *)(&DAT_54464458 + param_18 * 8);
              iVar6 = param_17;
              if (DAT_544667ac == 0) {
                fVar14 = fVar14 / fVar15;
              }
              else {
                fVar14 = FUN_5445c0d7();
                puVar7 = extraout_ECX_04;
                local_58 = extraout_EDX_03;
                fVar16 = extraout_ST1_03;
              }
              local_40 = SUB84((double)(fVar14 + (float10)*(double *)(&DAT_54464458 + iVar6 * 8)),0)
              ;
              local_38 = SUB84((double)fVar16,0);
              local_70 = local_40;
              local_18 = (int)(local_40 - local_58) >> 4;
              local_10 = (int)(local_38 - local_6c) >> 4;
              local_6c = local_38;
            }
            else {
              local_58 = local_58 + local_18;
              uVar10 = local_48 + local_10;
            }
            local_80 = local_80 + -1;
            local_48 = uVar10;
          } while (local_80 != 0);
        }
        param_24 = param_26 + param_24;
        param_27 = param_29 + param_27;
        param_30 = param_32 + param_30;
        param_3 = param_3 + param_9;
        param_4 = param_4 + param_10;
        local_7c = local_7c + param_15 * 4;
        param_21 = param_23 + param_21;
        local_78 = local_78 + param_16 * 2;
      } while (local_74 != 0);
    }
    param_4 = param_7;
    param_10 = param_8;
    bVar11 = param_6 != 0;
    param_6 = 0;
    local_74 = iVar4;
  } while (bVar11);
  return;
}



/* ==== FUN_54449090 @ 54449090 ==== 
 * signature: int __cdecl FUN_54449090(int param_1)
 * body: 54449090-544490a9
 */

int __cdecl FUN_54449090(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (1 < param_1) {
    do {
      iVar1 = iVar1 + 1;
    } while (1 << ((byte)iVar1 & 0x1f) < param_1);
  }
  return iVar1;
}



/* ==== FUN_544490b0 @ 544490b0 ==== 
 * signature: undefined __stdcall FUN_544490b0(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 544490b0-5444d853
 */

/* WARNING: Removing unreachable block (ram,0x5444b38d) */
/* WARNING: Removing unreachable block (ram,0x5444b3e7) */
/* WARNING: Removing unreachable block (ram,0x5444b53d) */
/* WARNING: Removing unreachable block (ram,0x5444b597) */

void FUN_544490b0(int param_1,int param_2,int param_3,ushort *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  uint uVar5;
  float fVar6;
  float extraout_ECX;
  uint extraout_ECX_00;
  float extraout_ECX_01;
  float extraout_ECX_02;
  uint extraout_ECX_03;
  float extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  float extraout_EDX_02;
  uint extraout_EDX_03;
  float extraout_EDX_04;
  ushort uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  byte in_AF;
  byte bVar17;
  bool bVar18;
  byte in_TF;
  byte bVar19;
  byte in_IF;
  byte bVar20;
  bool bVar21;
  byte in_NT;
  byte bVar22;
  byte in_AC;
  byte bVar23;
  byte in_ID;
  byte bVar24;
  uint uVar25;
  float10 fVar26;
  float10 fVar27;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar28;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  float10 extraout_ST0_07;
  float10 extraout_ST0_08;
  float10 extraout_ST0_09;
  float10 extraout_ST0_10;
  float10 extraout_ST0_11;
  float10 extraout_ST0_12;
  float10 extraout_ST0_13;
  float10 fVar29;
  float10 extraout_ST0_14;
  float10 fVar30;
  float10 extraout_ST0_15;
  float10 extraout_ST0_16;
  float10 extraout_ST0_17;
  float10 extraout_ST0_18;
  float10 extraout_ST0_19;
  float10 extraout_ST0_20;
  float10 extraout_ST0_21;
  float10 extraout_ST0_22;
  float10 extraout_ST0_23;
  float10 extraout_ST0_24;
  float10 fVar31;
  float10 fVar32;
  float10 extraout_ST0_25;
  float10 extraout_ST0_26;
  float10 extraout_ST0_27;
  float10 extraout_ST0_28;
  float10 extraout_ST0_29;
  float10 extraout_ST0_30;
  float10 extraout_ST0_31;
  float10 extraout_ST0_32;
  float10 extraout_ST0_33;
  float10 extraout_ST0_34;
  float10 extraout_ST0_35;
  float10 extraout_ST0_36;
  float10 extraout_ST0_37;
  float10 extraout_ST0_38;
  float10 extraout_ST0_39;
  float10 extraout_ST0_40;
  float10 extraout_ST0_41;
  float10 extraout_ST0_42;
  float10 extraout_ST0_43;
  float10 extraout_ST0_44;
  float10 extraout_ST0_45;
  float10 extraout_ST0_46;
  float10 extraout_ST0_47;
  float10 extraout_ST0_48;
  float10 extraout_ST0_49;
  float10 extraout_ST0_50;
  float10 extraout_ST0_51;
  float10 extraout_ST0_52;
  float10 extraout_ST0_53;
  float10 extraout_ST0_54;
  float10 extraout_ST0_55;
  float10 extraout_ST0_56;
  float10 extraout_ST0_57;
  float10 extraout_ST0_58;
  float10 extraout_ST0_59;
  float10 extraout_ST0_60;
  float10 extraout_ST0_61;
  float10 extraout_ST0_62;
  float10 extraout_ST0_63;
  float10 extraout_ST0_64;
  float10 extraout_ST0_65;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  float10 extraout_ST1_03;
  float10 extraout_ST1_04;
  float10 extraout_ST1_05;
  float10 extraout_ST1_06;
  float10 extraout_ST1_07;
  float10 extraout_ST1_08;
  float10 extraout_ST1_09;
  float10 extraout_ST1_10;
  float10 extraout_ST1_11;
  float10 extraout_ST1_12;
  float10 extraout_ST1_13;
  float10 extraout_ST1_14;
  float10 extraout_ST1_15;
  float10 extraout_ST1_16;
  float10 extraout_ST1_17;
  float10 extraout_ST1_18;
  float10 extraout_ST1_19;
  float10 extraout_ST1_20;
  float10 extraout_ST1_21;
  float10 extraout_ST1_22;
  float10 extraout_ST1_23;
  float10 extraout_ST1_24;
  float10 extraout_ST1_25;
  float10 extraout_ST1_26;
  float10 extraout_ST1_27;
  float10 extraout_ST1_28;
  float10 extraout_ST1_29;
  float10 extraout_ST1_30;
  float10 extraout_ST1_31;
  float10 extraout_ST1_32;
  float10 extraout_ST1_33;
  float10 extraout_ST1_34;
  float10 extraout_ST1_35;
  float10 extraout_ST1_36;
  float10 extraout_ST1_37;
  float10 extraout_ST1_38;
  float10 extraout_ST1_39;
  float10 extraout_ST1_40;
  float10 extraout_ST1_41;
  float10 extraout_ST1_42;
  float10 extraout_ST1_43;
  float10 extraout_ST1_44;
  float10 extraout_ST1_45;
  float10 extraout_ST1_46;
  float10 extraout_ST1_47;
  float10 extraout_ST1_48;
  float10 extraout_ST1_49;
  float10 extraout_ST1_50;
  float10 extraout_ST1_51;
  float10 extraout_ST1_52;
  float10 extraout_ST1_53;
  float10 extraout_ST1_54;
  float10 extraout_ST1_55;
  float10 extraout_ST1_56;
  float10 extraout_ST1_57;
  float10 extraout_ST1_58;
  float10 extraout_ST1_59;
  float10 extraout_ST1_60;
  float10 extraout_ST1_61;
  longlong lVar33;
  longlong lVar34;
  double dVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  uint uVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  uint uVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  uint uVar50;
  uint uVar51;
  undefined4 uVar52;
  undefined4 uVar53;
  undefined4 uVar54;
  undefined4 uVar55;
  undefined4 uVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  ulonglong uVar86;
  undefined8 uVar87;
  float local_58c;
  float local_588;
  float local_584;
  float local_580;
  float local_57c;
  float local_578;
  float local_570;
  float local_564;
  float local_560;
  float local_55c;
  float local_558;
  float local_554;
  float local_550;
  float local_54c;
  float local_548;
  float local_540;
  float local_53c;
  float local_538;
  float local_534;
  float local_530;
  float local_52c;
  float local_528;
  float local_524;
  int local_518;
  int local_514;
  float local_510;
  float local_50c;
  float local_508;
  float local_504;
  float local_500;
  int local_4fc;
  int local_4f8;
  int local_4f4;
  uint local_4f0;
  uint local_4ec;
  uint local_4e8;
  float local_4e4;
  float local_4e0;
  int local_4dc;
  int local_4d8;
  int local_4d4;
  float local_4d0;
  float local_4cc;
  float local_4c8;
  float local_4c4;
  float local_4c0;
  float local_4bc;
  int local_4b4;
  float local_4b0;
  float local_4ac;
  float local_4a8;
  float local_4a4;
  float local_4a0;
  float local_49c;
  float local_498;
  float local_494;
  float local_490;
  float local_48c;
  float local_488;
  float local_484;
  int local_480;
  int local_47c;
  float *local_478;
  uint local_474;
  int local_470;
  float local_46c;
  float local_468;
  float local_464;
  float local_460;
  float local_45c;
  float local_458;
  float local_454;
  float local_450;
  float local_44c;
  float local_448;
  float local_444;
  float local_440;
  float local_43c;
  float local_438;
  float local_434;
  float local_430;
  uint local_42c;
  float local_428;
  uint local_424;
  float local_420;
  float local_41c;
  uint local_418;
  int local_414;
  float local_410;
  float local_40c;
  float local_408;
  float local_404;
  float local_400;
  float local_3fc;
  float local_3f8;
  float local_3f4;
  float local_3f0;
  int local_3ec;
  float local_3e8;
  float local_3e4;
  float local_3e0;
  float local_3dc;
  float local_3d8;
  float local_3d4;
  float local_3d0;
  float local_3cc;
  float local_3c8;
  float local_3c4;
  float local_3c0;
  float local_3bc;
  float local_3b8;
  float local_3b4;
  float local_3ac;
  int local_3a0;
  int local_39c;
  int local_398;
  int local_394;
  int local_390;
  int local_38c;
  int local_388;
  float local_384;
  float local_37c;
  int local_36c;
  undefined4 local_368;
  undefined4 local_364;
  int local_360;
  undefined4 local_35c;
  undefined4 local_358;
  int local_354;
  float local_348;
  float local_340;
  int local_334;
  int local_330;
  int local_32c;
  int local_328;
  int local_324;
  int local_320;
  int local_31c;
  double local_318;
  undefined8 local_310;
  undefined8 local_308;
  undefined8 local_300;
  double local_2f8;
  double local_2f0;
  int local_2e8;
  int local_2e0;
  uint local_2d8;
  undefined4 uStack_2d4;
  uint local_2d0;
  undefined4 uStack_2cc;
  uint local_2c8;
  undefined4 uStack_2c4;
  uint local_2c0;
  undefined4 uStack_2bc;
  uint local_2b8;
  undefined4 uStack_2b4;
  uint local_2b0;
  undefined4 uStack_2ac;
  uint local_2a8;
  undefined4 uStack_2a4;
  uint local_2a0;
  undefined4 uStack_29c;
  uint local_298;
  undefined4 uStack_294;
  uint local_290;
  undefined4 uStack_28c;
  uint local_288;
  undefined4 uStack_284;
  uint local_280;
  undefined4 uStack_27c;
  uint local_278;
  undefined4 uStack_274;
  uint local_270;
  undefined4 uStack_26c;
  uint local_268;
  undefined4 uStack_264;
  uint local_260;
  undefined4 uStack_25c;
  uint local_258;
  undefined4 uStack_254;
  uint local_250;
  undefined4 uStack_24c;
  uint local_248;
  undefined4 uStack_244;
  uint local_240;
  undefined4 uStack_23c;
  uint local_238;
  undefined4 uStack_234;
  uint local_230;
  undefined4 uStack_22c;
  uint local_228;
  undefined4 uStack_224;
  uint local_220;
  undefined4 uStack_21c;
  uint local_218;
  undefined4 uStack_214;
  uint local_210;
  undefined4 uStack_20c;
  uint local_208;
  undefined4 uStack_204;
  uint local_200;
  undefined4 uStack_1fc;
  uint local_1f8;
  undefined4 uStack_1f4;
  uint local_1f0;
  undefined4 uStack_1ec;
  uint local_1e8;
  undefined4 uStack_1e4;
  uint local_1e0;
  undefined4 uStack_1dc;
  uint local_1d8;
  undefined4 uStack_1d4;
  uint local_1d0;
  undefined4 uStack_1cc;
  uint local_1c8;
  undefined4 uStack_1c4;
  uint local_1c0;
  undefined4 uStack_1bc;
  uint local_1b8;
  undefined4 uStack_1b4;
  uint local_1b0;
  undefined4 uStack_1ac;
  uint local_1a8;
  undefined4 uStack_1a4;
  uint local_1a0;
  undefined4 uStack_19c;
  uint local_198;
  undefined4 uStack_194;
  uint local_190;
  undefined4 uStack_18c;
  uint local_188;
  undefined4 uStack_184;
  uint local_180;
  undefined4 uStack_17c;
  uint local_178;
  undefined4 uStack_174;
  uint local_170;
  undefined4 uStack_16c;
  uint local_168;
  undefined4 uStack_164;
  uint local_160;
  undefined4 uStack_15c;
  int local_158;
  int local_150;
  uint local_148;
  undefined4 uStack_144;
  uint local_140;
  undefined4 uStack_13c;
  uint local_138;
  undefined4 uStack_134;
  uint local_130;
  undefined4 uStack_12c;
  uint local_128;
  undefined4 uStack_124;
  uint local_120;
  undefined4 uStack_11c;
  uint local_118;
  undefined4 uStack_114;
  uint local_110;
  undefined4 uStack_10c;
  uint local_108;
  undefined4 uStack_104;
  uint local_100;
  undefined4 uStack_fc;
  uint local_f8;
  undefined4 uStack_f4;
  uint local_f0;
  undefined4 uStack_ec;
  uint local_e8;
  undefined4 uStack_e4;
  uint local_e0;
  undefined4 uStack_dc;
  uint local_d8;
  undefined4 uStack_d4;
  uint local_d0;
  undefined4 uStack_cc;
  uint local_c8;
  undefined4 uStack_c4;
  uint local_c0;
  undefined4 uStack_bc;
  uint local_b8;
  undefined4 uStack_b4;
  uint local_b0;
  undefined4 uStack_ac;
  uint local_a8;
  undefined4 uStack_a4;
  uint local_a0;
  undefined4 uStack_9c;
  uint local_98;
  undefined4 uStack_94;
  uint local_90;
  undefined4 uStack_8c;
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  undefined4 local_4;
  
  bVar21 = false;
  local_4fc = *(int *)(param_1 + 200);
  local_4f8 = *(int *)(param_1 + 0xcc);
  local_418 = (uint)*(ushort *)(param_2 + 2);
  local_47c = *(int *)(*(int *)(param_1 + 0x94) + 4);
  local_480 = *(int *)(*(int *)(param_1 + 0x94) + 8);
  FUN_5444d860(param_1,&local_4f4,&local_4f0,&local_518,&local_514,&local_4b4,&local_4ec,&local_4e8)
  ;
  do {
    if (local_418 == 0) {
      return;
    }
    pfVar13 = (float *)(param_3 + (uint)*param_4 * 0x20);
    uVar7 = 0x700;
    pfVar15 = (float *)(param_3 + (uint)param_4[1] * 0x20);
    pfVar11 = (float *)(param_3 + (uint)param_4[2] * 0x20);
    if (7 < *(byte *)(param_2 + 1)) {
      uVar7 = param_4[3];
    }
    param_4 = (ushort *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
    if ((DAT_54469788 & 0x800) == 0) {
      if ((DAT_54469788 & 0x1000) == 0) {
        local_500 = pfVar13[1];
        fVar8 = pfVar15[1];
        fVar57 = pfVar11[1];
        local_4a0 = 1.0;
        local_4cc = 0.0;
        local_49c = 0.0;
        local_488 = 0.0;
        local_490 = 0.0;
        local_498 = 0.0;
        local_484 = 0.0;
        local_48c = 0.0;
        local_494 = 0.0;
        local_4c0 = 0.0;
        local_4c4 = 0.0;
        local_4c8 = 0.0;
        local_478 = pfVar13;
        if ((fVar8 != local_500) || (fVar57 != fVar8)) {
          if (((local_500 < fVar8) ||
              (pfVar12 = pfVar13, pfVar14 = pfVar15, pfVar16 = pfVar11, local_53c = fVar57,
              local_530 = local_500, fVar10 = fVar8, fVar57 < fVar8)) &&
             ((pfVar12 = pfVar11, pfVar14 = pfVar13, pfVar16 = pfVar15, local_53c = fVar8,
              local_530 = fVar57, fVar10 = local_500, fVar57 <= local_500 && (fVar57 <= fVar8)))) {
            pfVar12 = pfVar15;
            pfVar14 = pfVar11;
            pfVar16 = pfVar13;
            local_53c = local_500;
            local_530 = fVar8;
            fVar10 = fVar57;
          }
          local_500 = fVar10;
          fVar8 = local_53c;
          pfVar11 = pfVar12;
          if (((DAT_54469788 & 0x40000) == 0) &&
             (((DAT_54469788 & 0x10000) == 0 ||
              (iVar2 = FUN_54450050(pfVar14,pfVar16,pfVar12), iVar2 != 0)))) {
            local_53c = local_530;
            local_530 = fVar8;
            pfVar11 = pfVar16;
            pfVar16 = pfVar12;
          }
          fVar8 = local_53c - local_500;
          local_564 = local_530 - local_53c;
          local_504 = local_530 - local_500;
          local_2f0 = (double)local_53c;
          local_318 = (double)local_500;
          _ceil(local_2f0);
          lVar33 = __ftol();
          _ceil(local_318);
          lVar34 = __ftol();
          local_414 = (int)lVar33 - (int)lVar34;
          local_2f8 = (double)local_530;
          _ceil(local_2f8);
          lVar33 = __ftol();
          _ceil(local_2f0);
          lVar34 = __ftol();
          local_470 = (int)lVar33 - (int)lVar34;
          _ceil(local_2f8);
          lVar33 = __ftol();
          _ceil(local_318);
          lVar34 = __ftol();
          local_3ec = (int)lVar33 - (int)lVar34;
          dVar35 = _ceil(local_318);
          fVar57 = (float)dVar35 - pfVar14[1];
          if (ABS(fVar8) == 0.0) {
            pfVar13 = pfVar11;
            pfVar15 = pfVar14;
            if (ABS(local_504) == 0.0) goto LAB_5444c391;
LAB_5444c3af:
            fVar8 = *pfVar15;
            fVar10 = *pfVar16;
            fVar9 = fVar10 - fVar8;
            if (fVar9 <= 0.0) goto LAB_5444d830;
            fVar26 = (float10)pfVar13[2] - (float10)pfVar15[2];
            if (DAT_544667ac == 0) {
              fVar27 = ((float10)pfVar16[2] - (float10)pfVar15[2]) / (float10)fVar9;
            }
            else {
              __adj_fdiv_m32((uint)fVar9);
              fVar27 = extraout_ST0_36;
              fVar26 = extraout_ST1_38;
            }
            local_300 = (double)fVar27;
            uVar25 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar21 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                     (uint)(in_TF & 1) * 0x100 |
                     (uint)(*(int *)(*(int *)(param_1 + 0x94) + 0x2c) == 1) * 0x40 |
                     (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                     (uint)(in_AC & 1) * 0x40000;
            uVar86 = (ulonglong)uVar25 << 0x20;
            if (DAT_544667ac == 0) {
              fVar26 = fVar26 / (float10)local_564;
            }
            else {
              uVar86 = CONCAT44(uVar25,local_564);
              __adj_fdiv_m32((uint)local_564);
              fVar26 = extraout_ST0_37;
            }
            local_310 = (double)fVar26;
            fVar27 = fVar26 * (float10)fVar57 + (float10)pfVar15[2];
            fVar26 = (float10)*pfVar13 - (float10)fVar10;
            uVar25 = (uint)((uVar86 & 0x400000000000) != 0) * 0x4000 |
                     (uint)((uVar86 & 0x40000000000) != 0) * 0x400 |
                     (uint)((uVar86 & 0x20000000000) != 0) * 0x200 |
                     (uint)((uVar86 & 0x10000000000) != 0) * 0x100 |
                     (uint)((uVar86 & 0x4000000000) != 0) * 0x40 |
                     (uint)((uVar86 & 0x1000000000) != 0) * 0x10 |
                     (uint)((uVar86 & 0x20000000000000) != 0) * 0x200000 |
                     (uint)((uVar86 & 0x4000000000000) != 0) * 0x40000;
            uVar86 = (ulonglong)uVar25 << 0x20;
            if (DAT_544667ac == 0) {
              fVar28 = ((float10)*pfVar13 - (float10)fVar8) / (float10)local_564;
            }
            else {
              uVar86 = CONCAT44(uVar25,local_564);
              __adj_fdiv_m32((uint)local_564);
              fVar28 = extraout_ST0_38;
              fVar27 = extraout_ST1_39;
            }
            fVar8 = (float)fVar28;
            local_308 = (double)fVar27;
            uVar25 = (uint)((uVar86 & 0x400000000000) != 0) * 0x4000 |
                     (uint)((uVar86 & 0x40000000000) != 0) * 0x400 |
                     (uint)((uVar86 & 0x20000000000) != 0) * 0x200 |
                     (uint)((uVar86 & 0x10000000000) != 0) * 0x100 |
                     (uint)((uVar86 & 0x4000000000) != 0) * 0x40 |
                     (uint)((uVar86 & 0x1000000000) != 0) * 0x10 |
                     (uint)((uVar86 & 0x20000000000000) != 0) * 0x200000 |
                     (uint)((uVar86 & 0x4000000000000) != 0) * 0x40000;
            uVar86 = (ulonglong)uVar25 << 0x20;
            if (DAT_544667ac == 0) {
              fVar26 = fVar26 / (float10)local_564;
            }
            else {
              uVar86 = CONCAT44(uVar25,local_564);
              __adj_fdiv_m32((uint)local_564);
              fVar26 = extraout_ST0_39;
            }
            bVar22 = (uVar86 & 0x400000000000) != 0;
            bVar21 = (uVar86 & 0x40000000000) != 0;
            bVar20 = (uVar86 & 0x20000000000) != 0;
            bVar19 = (uVar86 & 0x10000000000) != 0;
            bVar17 = (uVar86 & 0x1000000000) != 0;
            bVar24 = (uVar86 & 0x20000000000000) != 0;
            bVar23 = (uVar86 & 0x4000000000000) != 0;
            if ((uVar86 & 0x4000000000) == 0) {
              local_c = pfVar15[4];
              local_8 = pfVar16[4];
              fVar10 = pfVar13[4];
              local_10 = pfVar13[5];
              local_18 = pfVar15[5];
              local_14 = pfVar16[5];
            }
            else {
              fVar10 = local_478[4];
              local_18 = local_478[5];
              local_14 = local_18;
              local_10 = local_18;
              local_c = fVar10;
              local_8 = fVar10;
            }
            local_50c = (float)fVar26;
            if ((DAT_54469788 & 0x20) != 0) {
              local_578 = pfVar16[6];
              local_388 = 1 << ((char)local_514 - (char)local_518 & 0x1fU);
              local_588 = pfVar15[6];
              local_580 = pfVar13[6];
              local_58c = pfVar15[7];
              local_57c = pfVar16[7];
              fVar26 = (float10)local_388 * ((float10)fVar9 + (float10)1.0);
              if (DAT_544667ac == 0) {
                fVar27 = (float10)1.0 / (((float10)local_564 + (float10)1.0) * (float10)local_388);
              }
              else {
                __adj_fdivr_m32(0x3f800000);
                local_58c = extraout_ECX_02;
                local_57c = extraout_EDX_04;
                fVar27 = extraout_ST0_40;
                fVar26 = extraout_ST1_40;
              }
              local_584 = pfVar13[7];
              local_444 = (float)fVar27;
              uVar25 = (uint)(bVar22 & 1) * 0x4000 | (uint)bVar21 * 0x400 |
                       (uint)(bVar20 & 1) * 0x200 | (uint)(bVar19 & 1) * 0x100 |
                       (uint)(local_47c == 0) * 0x40 | (uint)(bVar17 & 1) * 0x10 |
                       (uint)(bVar24 & 1) * 0x200000 | (uint)(bVar23 & 1) * 0x40000;
              uVar86 = (ulonglong)uVar25 << 0x20;
              if (DAT_544667ac == 0) {
                fVar26 = (float10)1.0 / fVar26;
              }
              else {
                uVar86 = CONCAT44(uVar25,0x3f800000);
                __adj_fdivr_m32(0x3f800000);
                fVar26 = extraout_ST0_41;
              }
              bVar22 = (uVar86 & 0x400000000000) != 0;
              bVar20 = (uVar86 & 0x20000000000) != 0;
              bVar19 = (uVar86 & 0x10000000000) != 0;
              bVar17 = (uVar86 & 0x1000000000) != 0;
              bVar24 = (uVar86 & 0x20000000000000) != 0;
              bVar23 = (uVar86 & 0x4000000000000) != 0;
              local_440 = (float)fVar26;
              if ((uVar86 & 0x4000000000) == 0) {
                local_3f8 = ABS(local_580 - local_588);
                local_3f4 = ABS(local_588 - local_578);
                local_3f0 = ABS(local_578 - local_580);
                if ((int)local_3f8 < 0x3f000000) {
                  if ((int)local_3f0 < 0x3f000000) goto LAB_5444c6b9;
                  if (0x3effffff < (int)local_3f4) {
                    if (local_578 < local_588) goto LAB_5444c702;
                    local_588 = local_588 + 1.0;
                    local_580 = local_580 + 1.0;
                  }
                }
                else if ((int)local_3f0 < 0x3f000000) {
LAB_5444c6b9:
                  if ((0x3effffff < (int)local_3f4) && (0x3effffff < (int)local_3f8)) {
                    if (local_580 <= local_588) {
                      local_580 = local_580 + 1.0;
LAB_5444c702:
                      local_578 = local_578 + 1.0;
                    }
                    else {
                      local_588 = local_588 + 1.0;
                    }
                  }
                }
                else if (local_578 <= local_580) {
                  local_578 = local_578 + 1.0;
                  local_588 = local_588 + 1.0;
                }
                else {
                  local_580 = local_580 + 1.0;
                }
              }
              if (local_480 != 0) {
                local_404 = ABS(local_584 - local_58c);
                local_400 = ABS(local_58c - local_57c);
                local_3fc = ABS(local_57c - local_584);
                if ((int)local_404 < 0x3f000000) {
                  if ((int)local_3fc < 0x3f000000) goto LAB_5444c807;
                  if (0x3effffff < (int)local_400) {
                    if (local_57c < local_58c) goto LAB_5444c850;
                    local_58c = local_58c + 1.0;
                    local_584 = local_584 + 1.0;
                  }
                }
                else if ((int)local_3fc < 0x3f000000) {
LAB_5444c807:
                  if ((0x3effffff < (int)local_400) && (0x3effffff < (int)local_404)) {
                    if (local_584 <= local_58c) {
                      local_584 = local_584 + 1.0;
LAB_5444c850:
                      local_57c = local_57c + 1.0;
                    }
                    else {
                      local_58c = local_58c + 1.0;
                    }
                  }
                }
                else if (local_57c <= local_584) {
                  local_57c = local_57c + 1.0;
                  local_58c = local_58c + 1.0;
                }
                else {
                  local_584 = local_584 + 1.0;
                }
              }
              if ((DAT_54469788 & 8) != 0) {
                local_540 = pfVar15[3];
                local_508 = pfVar16[3];
                local_510 = pfVar13[3];
                local_588 = local_540 * local_588;
                local_578 = local_508 * local_578;
                local_580 = local_580 * local_510;
                local_58c = local_540 * local_58c;
                local_57c = local_508 * local_57c;
                local_584 = local_584 * local_510;
              }
              local_4dc = 0;
              if ((local_578 < local_588) || (local_580 < local_588)) {
                lVar33 = __ftol();
                local_38c = (int)lVar33;
                if ((float)local_38c == local_588) {
                  local_588 = local_588 - local_440;
                  local_4dc = 1;
                }
              }
              if ((local_588 < local_578) || (local_580 < local_578)) {
                lVar33 = __ftol();
                local_390 = (int)lVar33;
                if ((float)local_390 == local_578) {
                  local_578 = local_578 - local_440;
                  local_4dc = 1;
                }
              }
              if ((local_578 < local_580) || (local_588 < local_580)) {
                lVar33 = __ftol();
                local_394 = (int)lVar33;
                if ((float)local_394 == local_580) {
                  local_580 = local_580 - local_440;
                  local_4dc = 1;
                }
              }
              fVar26 = (float10)local_580 - (float10)local_588;
              if (DAT_544667ac == 0) {
                fVar27 = ((float10)local_578 - (float10)local_588) / (float10)fVar9;
              }
              else {
                __adj_fdiv_m32((uint)fVar9);
                fVar27 = extraout_ST0_42;
                fVar26 = extraout_ST1_41;
              }
              local_560 = (float)fVar27;
              uVar25 = (uint)(bVar22 & 1) * 0x4000 | (uint)((uVar86 & 0x40000000000) != 0) * 0x400 |
                       (uint)(bVar20 & 1) * 0x200 | (uint)(bVar19 & 1) * 0x100 |
                       (uint)(local_4dc == 0) * 0x40 | (uint)(bVar17 & 1) * 0x10 |
                       (uint)(bVar24 & 1) * 0x200000 | (uint)(bVar23 & 1) * 0x40000;
              uVar86 = (ulonglong)uVar25 << 0x20;
              if (DAT_544667ac == 0) {
                fVar26 = fVar26 / (float10)local_564;
              }
              else {
                uVar86 = CONCAT44(uVar25,local_564);
                __adj_fdiv_m32((uint)local_564);
                fVar26 = extraout_ST0_43;
              }
              bVar22 = (uVar86 & 0x400000000000) != 0;
              bVar20 = (uVar86 & 0x20000000000) != 0;
              bVar19 = (uVar86 & 0x10000000000) != 0;
              bVar17 = (uVar86 & 0x1000000000) != 0;
              bVar24 = (uVar86 & 0x20000000000000) != 0;
              bVar23 = (uVar86 & 0x4000000000000) != 0;
              local_558 = (float)fVar26;
              fVar26 = fVar26 * (float10)fVar57 + (float10)local_588;
              if ((uVar86 & 0x4000000000) == 0) {
                local_550 = (float)fVar26;
                if ((local_550 < local_578) || (local_550 < local_580)) {
                  fVar26 = (float10)local_550 + (float10)local_440;
                  goto LAB_5444ca7e;
                }
              }
              else {
LAB_5444ca7e:
                local_550 = (float)fVar26;
              }
              local_4dc = 0;
              if ((local_57c < local_58c) || (local_584 < local_58c)) {
                lVar33 = __ftol();
                local_398 = (int)lVar33;
                if ((float)local_398 == local_58c) {
                  local_58c = local_58c - local_444;
                  local_4dc = 1;
                }
              }
              if ((local_58c < local_57c) || (local_584 < local_57c)) {
                lVar33 = __ftol();
                local_39c = (int)lVar33;
                if ((float)local_39c == local_57c) {
                  local_57c = local_57c - local_444;
                  local_4dc = 1;
                }
              }
              if ((local_57c < local_584) || (local_58c < local_584)) {
                lVar33 = __ftol();
                local_3a0 = (int)lVar33;
                if ((float)local_3a0 == local_584) {
                  local_584 = local_584 - local_444;
                  local_4dc = 1;
                }
              }
              fVar26 = (float10)local_584 - (float10)local_58c;
              if (DAT_544667ac == 0) {
                fVar27 = ((float10)local_57c - (float10)local_58c) / (float10)fVar9;
              }
              else {
                __adj_fdiv_m32((uint)fVar9);
                fVar27 = extraout_ST0_44;
                fVar26 = extraout_ST1_42;
              }
              local_55c = (float)fVar27;
              uVar25 = (uint)(bVar22 & 1) * 0x4000 | (uint)((uVar86 & 0x40000000000) != 0) * 0x400 |
                       (uint)(bVar20 & 1) * 0x200 | (uint)(bVar19 & 1) * 0x100 |
                       (uint)(local_4dc == 0) * 0x40 | (uint)(bVar17 & 1) * 0x10 |
                       (uint)(bVar24 & 1) * 0x200000 | (uint)(bVar23 & 1) * 0x40000;
              uVar86 = (ulonglong)uVar25 << 0x20;
              if (DAT_544667ac == 0) {
                fVar26 = fVar26 / (float10)local_564;
              }
              else {
                uVar86 = CONCAT44(uVar25,local_564);
                __adj_fdiv_m32((uint)local_564);
                fVar26 = extraout_ST0_45;
              }
              bVar22 = (uVar86 & 0x400000000000) != 0;
              bVar21 = (uVar86 & 0x40000000000) != 0;
              bVar20 = (uVar86 & 0x20000000000) != 0;
              bVar19 = (uVar86 & 0x10000000000) != 0;
              bVar17 = (uVar86 & 0x1000000000) != 0;
              bVar24 = (uVar86 & 0x20000000000000) != 0;
              bVar23 = (uVar86 & 0x4000000000000) != 0;
              local_554 = (float)fVar26;
              fVar26 = fVar26 * (float10)fVar57 + (float10)local_58c;
              if ((uVar86 & 0x4000000000) == 0) {
                local_54c = (float)fVar26;
                if ((local_57c <= local_54c) && (local_584 <= local_54c)) goto LAB_5444cc2a;
                fVar26 = (float10)local_54c + (float10)local_444;
              }
              local_54c = (float)fVar26;
            }
LAB_5444cc2a:
            uVar25 = DAT_54469788 & 8;
            if (uVar25 != 0) {
              fVar26 = (float10)local_510 - (float10)local_540;
              if (DAT_544667ac == 0) {
                fVar27 = ((float10)local_508 - (float10)local_540) / (float10)fVar9;
              }
              else {
                uVar25 = __adj_fdiv_m32((uint)fVar9);
                fVar27 = extraout_ST0_46;
                fVar26 = extraout_ST1_43;
              }
              local_52c = (float)fVar27;
              if (DAT_544667ac == 0) {
                fVar26 = fVar26 / (float10)local_564;
              }
              else {
                uVar25 = __adj_fdiv_m32((uint)local_564);
                fVar26 = extraout_ST0_47;
              }
              local_538 = (float)fVar26;
              local_46c = (float)(fVar26 * (float10)fVar57 + (float10)local_540);
            }
            if ((DAT_54469788 & 0x600) != 0) {
              if (uVar25 == 0) {
                fVar58 = (float)*(int *)**(undefined4 **)(param_1 + 0xd0);
                fVar59 = (float)((int *)**(undefined4 **)(param_1 + 0xd0))[1];
                fVar4 = (local_560 * -fVar8 + local_558) * fVar58;
                fVar58 = fVar58 * local_560;
                fVar6 = (-fVar8 * local_55c + local_554) * fVar59;
                fVar59 = fVar59 * local_55c;
                local_3ac = SQRT(fVar6 * fVar6 + fVar4 * fVar4);
                fVar6 = SQRT(fVar59 * fVar59 + fVar58 * fVar58) * local_3ac;
                if (fVar6 < 1.0) {
                  local_548 = 0.0;
                }
                else {
                  fVar26 = (float10)log2((float10)fVar6);
                  local_548 = (float)((float10)0.6931471805599453 * fVar26 * (float10)0.7213475);
                }
                local_3b4 = (float)DAT_54469888;
                if (local_3b4 < local_548) {
                  local_548 = local_3b4;
                }
                local_4d0 = 0.0;
                local_4e4 = 0.0;
              }
              else {
                fVar26 = FUN_5444fec0((int)pfVar15,(int *)**(undefined4 **)(param_1 + 0xd0),
                                      local_560,local_558,local_55c,local_554,local_52c,local_538,
                                      fVar8,0);
                fVar6 = (float)fVar26;
                fVar26 = FUN_5444fec0((int)pfVar16,(int *)**(undefined4 **)(param_1 + 0xd0),
                                      local_560,local_558,local_55c,local_554,local_52c,local_538,
                                      fVar8,0);
                local_448 = (float)fVar26;
                fVar27 = FUN_5444fec0((int)pfVar13,(int *)**(undefined4 **)(param_1 + 0xd0),
                                      local_560,local_558,local_55c,local_554,local_52c,local_538,
                                      fVar8,0);
                fVar26 = (float10)local_448 - (float10)fVar6;
                if (DAT_544667ac == 0) {
                  fVar27 = (fVar27 - (float10)fVar6) / (float10)local_564;
                }
                else {
                  __adj_fdiv_m32((uint)local_564);
                  fVar27 = extraout_ST0_48;
                  fVar26 = extraout_ST1_44;
                }
                local_4e4 = (float)fVar27;
                fVar27 = fVar27 * (float10)fVar57;
                if (DAT_544667ac == 0) {
                  fVar26 = fVar26 / (float10)fVar9;
                }
                else {
                  __adj_fdiv_m32((uint)fVar9);
                  fVar26 = extraout_ST0_49;
                  fVar27 = extraout_ST1_45;
                }
                local_4d0 = (float)fVar26;
                local_548 = (float)(fVar27 + (float10)fVar6);
              }
            }
            local_220 = ((uint)local_c & 0xff0000) >> 0x10;
            uStack_21c = 0;
            local_228 = ((uint)local_8 & 0xff0000) >> 0x10;
            fVar27 = (float10)local_220 * (float10)0.003921569;
            uStack_224 = 0;
            local_230 = ((uint)fVar10 & 0xff0000) >> 0x10;
            uVar3 = 0;
            uStack_22c = 0;
            fVar26 = (float10)local_230;
            if (DAT_544667ac == 0) {
              fVar28 = ((float10)local_228 * (float10)0.003921569 - fVar27) / (float10)fVar9;
            }
            else {
              uVar3 = __adj_fdiv_m32((uint)fVar9);
              fVar28 = extraout_ST0_50;
              fVar26 = extraout_ST1_46;
            }
            local_238 = CONCAT31((int3)((uint)uVar3 >> 8),local_c._1_1_);
            uStack_234 = 0;
            local_240 = (uint)local_8 >> 8 & 0xff;
            uStack_23c = 0;
            local_248 = (uint)fVar10 >> 8 & 0xff;
            uStack_244 = 0;
            local_250 = (uint)local_c & 0xff;
            local_464 = (float)fVar28;
            fVar28 = (float10)local_238 * (float10)0.003921569;
            fVar29 = (float10)local_240;
            if (DAT_544667ac == 0) {
              fVar26 = (fVar26 * (float10)0.003921569 - fVar27) / (float10)local_564;
            }
            else {
              __adj_fdiv_m32((uint)local_564);
              fVar26 = extraout_ST0_51;
              fVar28 = extraout_ST1_47;
            }
            local_4b0 = (float)fVar26;
            local_468 = (float)(fVar26 * (float10)fVar57 + fVar27);
            fVar26 = (float10)CONCAT44(uStack_244,local_248) * (float10)0.003921569 - fVar28;
            if (DAT_544667ac == 0) {
              fVar27 = (fVar29 * (float10)0.003921569 - fVar28) / (float10)fVar9;
            }
            else {
              __adj_fdiv_m32((uint)fVar9);
              fVar27 = extraout_ST0_52;
              fVar26 = extraout_ST1_48;
            }
            local_45c = (float)fVar27;
            if (DAT_544667ac == 0) {
              fVar26 = fVar26 / (float10)local_564;
            }
            else {
              __adj_fdiv_m32((uint)local_564);
              fVar26 = extraout_ST0_53;
              fVar28 = extraout_ST1_49;
            }
            local_4ac = (float)fVar26;
            local_460 = (float)(fVar26 * (float10)fVar57 + fVar28);
            uStack_24c = 0;
            local_258 = (uint)local_8 & 0xff;
            fVar27 = (float10)local_250 * (float10)0.003921569;
            local_278 = (uint)fVar10 >> 0x18;
            local_260 = (uint)fVar10 & 0xff;
            uStack_254 = 0;
            uStack_25c = 0;
            fVar26 = (float10)local_260 * (float10)0.003921569 - fVar27;
            if (DAT_544667ac == 0) {
              fVar28 = ((float10)local_258 * (float10)0.003921569 - fVar27) / (float10)fVar9;
              uVar25 = DAT_54469788;
            }
            else {
              __adj_fdiv_m32((uint)fVar9);
              uVar25 = extraout_ECX_03;
              fVar28 = extraout_ST0_54;
              fVar26 = extraout_ST1_50;
            }
            uStack_274 = 0;
            local_268 = (uint)local_c >> 0x18;
            uStack_264 = 0;
            local_270 = (uint)local_8 >> 0x18;
            uStack_26c = 0;
            fVar29 = (float10)local_268;
            uVar25 = (uint)(bVar22 & 1) * 0x4000 | (uint)bVar21 * 0x400 | (uint)(bVar20 & 1) * 0x200
                     | (uint)(bVar19 & 1) * 0x100 | (uint)((uVar25 & 1) == 0) * 0x40 |
                     (uint)(bVar17 & 1) * 0x10 | (uint)(bVar24 & 1) * 0x200000 |
                     (uint)(bVar23 & 1) * 0x40000;
            uVar86 = (ulonglong)uVar25 << 0x20;
            if (DAT_544667ac == 0) {
              fVar26 = fVar26 / (float10)local_564;
            }
            else {
              uVar86 = CONCAT44(uVar25,local_564);
              __adj_fdiv_m32((uint)local_564);
              fVar26 = extraout_ST0_55;
              fVar28 = extraout_ST1_51;
            }
            fVar29 = fVar29 * (float10)0.003921569;
            local_454 = (float)fVar28;
            local_4a8 = (float)fVar26;
            local_458 = (float)(fVar26 * (float10)fVar57 + fVar27);
            fVar26 = (float10)CONCAT44(uStack_274,local_278) * (float10)0.003921569 - fVar29;
            uVar25 = (uint)((uVar86 & 0x400000000000) != 0) * 0x4000 |
                     (uint)((uVar86 & 0x40000000000) != 0) * 0x400 |
                     (uint)((uVar86 & 0x20000000000) != 0) * 0x200 |
                     (uint)((uVar86 & 0x10000000000) != 0) * 0x100 |
                     (uint)((uVar86 & 0x4000000000) != 0) * 0x40 |
                     (uint)((uVar86 & 0x1000000000) != 0) * 0x10 |
                     (uint)((uVar86 & 0x20000000000000) != 0) * 0x200000 |
                     (uint)((uVar86 & 0x4000000000000) != 0) * 0x40000;
            uVar86 = (ulonglong)uVar25 << 0x20;
            if (DAT_544667ac == 0) {
              fVar27 = ((float10)CONCAT44(uStack_26c,local_270) * (float10)0.003921569 - fVar29) /
                       (float10)fVar9;
            }
            else {
              uVar86 = CONCAT44(uVar25,fVar9);
              __adj_fdiv_m32((uint)fVar9);
              fVar27 = extraout_ST0_56;
              fVar29 = extraout_ST1_52;
            }
            local_44c = (float)fVar27;
            uVar25 = (uint)((uVar86 & 0x400000000000) != 0) * 0x4000 |
                     (uint)((uVar86 & 0x40000000000) != 0) * 0x400 |
                     (uint)((uVar86 & 0x20000000000) != 0) * 0x200 |
                     (uint)((uVar86 & 0x10000000000) != 0) * 0x100 |
                     (uint)((uVar86 & 0x4000000000) != 0) * 0x40 |
                     (uint)((uVar86 & 0x1000000000) != 0) * 0x10 |
                     (uint)((uVar86 & 0x20000000000000) != 0) * 0x200000 |
                     (uint)((uVar86 & 0x4000000000000) != 0) * 0x40000;
            uVar86 = (ulonglong)uVar25 << 0x20;
            if (DAT_544667ac == 0) {
              fVar26 = fVar26 / (float10)local_564;
            }
            else {
              uVar86 = CONCAT44(uVar25,local_564);
              __adj_fdiv_m32((uint)local_564);
              fVar26 = extraout_ST0_57;
              fVar29 = extraout_ST1_53;
            }
            in_NT = (uVar86 & 0x400000000000) != 0;
            bVar21 = (uVar86 & 0x40000000000) != 0;
            in_IF = (uVar86 & 0x20000000000) != 0;
            in_TF = (uVar86 & 0x10000000000) != 0;
            in_AF = (uVar86 & 0x1000000000) != 0;
            in_ID = (uVar86 & 0x20000000000000) != 0;
            in_AC = (uVar86 & 0x4000000000000) != 0;
            local_4a4 = (float)fVar26;
            local_450 = (float)(fVar26 * (float10)fVar57 + fVar29);
            if ((uVar86 & 0x4000000000) == 0) {
              local_280 = (uint)local_18 >> 0x18;
              uStack_27c = 0;
              local_288 = (uint)local_14 >> 0x18;
              fVar26 = (float10)local_280 * (float10)0.003921569;
              uStack_284 = 0;
              local_290 = (uint)local_10 >> 0x18;
              uStack_28c = 0;
              fVar27 = (float10)local_290 * (float10)0.003921569;
              if (DAT_544667ac == 0) {
                fVar28 = ((float10)local_288 * (float10)0.003921569 - fVar26) / (float10)fVar9;
              }
              else {
                __adj_fdiv_m32((uint)fVar9);
                fVar28 = extraout_ST0_58;
                fVar27 = extraout_ST1_54;
              }
              local_49c = (float)fVar28;
              if (DAT_544667ac == 0) {
                fVar27 = (fVar27 - fVar26) / (float10)local_564;
              }
              else {
                __adj_fdiv_m32((uint)local_564);
                fVar27 = extraout_ST0_59;
                fVar26 = extraout_ST1_55;
              }
              local_4cc = (float)fVar27;
              local_4a0 = (float)(fVar27 * (float10)fVar57 + fVar26);
            }
            if ((DAT_54469788 & 2) != 0) {
              local_298 = ((uint)local_18 & 0xff0000) >> 0x10;
              uStack_294 = 0;
              fVar27 = (float10)local_298;
              local_2a0 = ((uint)local_14 & 0xff0000) >> 0x10;
              uStack_29c = 0;
              local_2a8 = ((uint)local_10 & 0xff0000) >> 0x10;
              uVar3 = 0;
              uStack_2a4 = 0;
              fVar26 = (float10)local_2a8;
              if (DAT_544667ac == 0) {
                fVar28 = ((float10)local_2a0 - fVar27) / (float10)fVar9;
              }
              else {
                uVar3 = __adj_fdiv_m32((uint)fVar9);
                fVar28 = extraout_ST0_60;
                fVar26 = extraout_ST1_56;
              }
              local_2b0 = CONCAT31((int3)((uint)uVar3 >> 8),local_18._1_1_);
              uStack_2ac = 0;
              local_2b8 = (uint)local_14 >> 8 & 0xff;
              uStack_2b4 = 0;
              local_2c0 = (uint)local_10 >> 8 & 0xff;
              uStack_2bc = 0;
              local_2c8 = (uint)local_18 & 0xff;
              uStack_2c4 = 0;
              local_2d0 = (uint)local_14 & 0xff;
              uStack_2cc = 0;
              local_2d8 = (uint)local_10 & 0xff;
              uStack_2d4 = 0;
              fVar29 = (float10)local_2b0;
              if (DAT_544667ac == 0) {
                fVar26 = (fVar26 - fVar27) / (float10)local_564;
              }
              else {
                __adj_fdiv_m32((uint)local_564);
                fVar26 = extraout_ST0_61;
                fVar29 = extraout_ST1_57;
              }
              local_4c8 = (float)fVar26;
              local_494 = (float)fVar28;
              fVar27 = fVar26 * (float10)fVar57 + fVar27;
              fVar26 = (float10)CONCAT44(uStack_2bc,local_2c0);
              if (DAT_544667ac == 0) {
                fVar28 = ((float10)CONCAT44(uStack_2b4,local_2b8) - fVar29) / (float10)fVar9;
              }
              else {
                __adj_fdiv_m32((uint)fVar9);
                fVar28 = extraout_ST0_62;
                fVar29 = extraout_ST1_58;
              }
              local_498 = (float)fVar27;
              fVar27 = (float10)CONCAT44(uStack_2c4,local_2c8);
              if (DAT_544667ac == 0) {
                fVar26 = (fVar26 - fVar29) / (float10)local_564;
              }
              else {
                __adj_fdiv_m32((uint)local_564);
                fVar26 = extraout_ST0_63;
                fVar29 = extraout_ST1_59;
              }
              local_4c4 = (float)fVar26;
              local_48c = (float)fVar28;
              fVar29 = fVar26 * (float10)fVar57 + fVar29;
              fVar26 = (float10)CONCAT44(uStack_2d4,local_2d8);
              if (DAT_544667ac == 0) {
                fVar28 = ((float10)CONCAT44(uStack_2cc,local_2d0) - fVar27) / (float10)fVar9;
              }
              else {
                __adj_fdiv_m32((uint)fVar9);
                fVar28 = extraout_ST0_64;
                fVar26 = extraout_ST1_60;
              }
              local_490 = (float)fVar29;
              local_484 = (float)fVar28;
              if (DAT_544667ac == 0) {
                fVar26 = (fVar26 - fVar27) / (float10)local_564;
              }
              else {
                __adj_fdiv_m32((uint)local_564);
                fVar26 = extraout_ST0_65;
                fVar27 = extraout_ST1_61;
              }
              local_4c0 = (float)fVar26;
              local_488 = (float)(fVar26 * (float10)fVar57 + fVar27);
            }
            local_4e0 = *pfVar15;
            local_534 = *pfVar16;
            if (0 < (int)fVar57) {
              if (ABS(fVar8) != 0.0) {
                local_4e0 = fVar57 * fVar8 + local_4e0;
              }
              if (ABS(local_50c) != 0.0) {
                local_534 = fVar57 * local_50c + local_534;
              }
            }
            local_78 = (double)CONCAT44(uRam544644dc,DAT_544644d8) + (double)fVar8;
            local_70 = (double)(local_50c + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
            local_80 = (double)(local_534 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
            uVar87 = CONCAT44(local_4c0,local_484);
            local_88 = (double)(local_4e0 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
            local_2e0 = DAT_544644d8;
            local_2e8 = DAT_544644d8;
            uVar42 = 0;
            iVar37 = 0;
            iVar38 = DAT_544644d8;
            iVar39 = DAT_544644d8;
            iVar40 = local_78._0_4_;
            iVar41 = local_70._0_4_;
            iVar43 = local_4fc;
            iVar44 = local_4f8;
            iVar45 = local_4f4;
            uVar46 = local_4f0;
            iVar47 = local_518;
            iVar48 = local_514;
            iVar49 = local_4b4;
            uVar50 = local_4ec;
            uVar51 = local_4e8;
            uVar3 = (undefined4)local_308;
            uVar52 = local_308._4_4_;
            uVar53 = (undefined4)local_300;
            uVar54 = local_300._4_4_;
            uVar55 = (undefined4)local_310;
            uVar56 = local_310._4_4_;
            fVar8 = local_550;
            fVar57 = local_560;
            fVar10 = local_558;
            fVar9 = local_54c;
            fVar6 = local_55c;
            fVar4 = local_554;
            fVar58 = local_46c;
            fVar59 = local_52c;
            fVar60 = local_538;
            fVar61 = local_548;
            fVar62 = local_4d0;
            fVar63 = local_4e4;
            fVar64 = local_468;
            fVar65 = local_464;
            fVar66 = local_4b0;
            fVar67 = local_460;
            fVar68 = local_45c;
            fVar69 = local_4ac;
            fVar70 = local_458;
            fVar71 = local_454;
            fVar72 = local_4a8;
            fVar73 = local_450;
            fVar74 = local_44c;
            fVar75 = local_4a4;
            fVar76 = local_4a0;
            fVar77 = local_49c;
            fVar78 = local_4cc;
            fVar79 = local_498;
            fVar80 = local_494;
            fVar81 = local_4c8;
            fVar82 = local_490;
            fVar83 = local_48c;
            fVar84 = local_4c4;
            fVar85 = local_488;
            _ceil(local_318);
            lVar33 = __ftol();
            uVar5 = (uint)lVar33;
            iVar2 = local_470;
            uVar25 = local_88._0_4_;
            iVar36 = local_80._0_4_;
          }
          else {
            if (ABS(local_504) == 0.0) {
LAB_5444c391:
              local_470 = local_414;
              pfVar13 = pfVar16;
              pfVar15 = pfVar11;
              pfVar16 = pfVar14;
              local_564 = fVar8;
              goto LAB_5444c3af;
            }
            if (ABS(local_564) != 0.0) {
              fVar10 = *pfVar16;
              local_4bc = *pfVar14;
              local_524 = *pfVar11;
              local_408 = (fVar10 - local_4bc) * local_504 - (local_524 - local_4bc) * fVar8;
              if (local_504 <= fVar8) {
                if (0.0 < local_408) {
                  local_564 = -local_564;
                  local_474 = 0xffffffff;
                  local_470 = -local_470;
                  pfVar13 = pfVar11;
                  local_570 = fVar8;
                  local_528 = fVar10;
                  goto LAB_5444adcf;
                }
              }
              else if (0.0 < local_408) {
                local_570 = local_504;
                local_3ec = local_414;
                local_474 = 0;
                pfVar13 = pfVar16;
                pfVar16 = pfVar11;
                local_528 = local_524;
                local_524 = fVar10;
                local_504 = fVar8;
LAB_5444adcf:
                if (DAT_544667ac == 0) {
                  fVar26 = (float10)local_570 / (float10)local_408;
                }
                else {
                  __adj_fdiv_m32((uint)local_408);
                  fVar26 = extraout_ST0_29;
                }
                fVar8 = (float)fVar26;
                uVar25 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar21 * 0x400 |
                         (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                         (uint)(*(int *)(*(int *)(param_1 + 0x94) + 0x2c) == 1) * 0x40 |
                         (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                         (uint)(in_AC & 1) * 0x40000;
                uVar86 = (ulonglong)uVar25 << 0x20;
                if (DAT_544667ac == 0) {
                  fVar26 = (float10)local_504 / (float10)local_408;
                }
                else {
                  uVar86 = CONCAT44(uVar25,local_408);
                  __adj_fdiv_m32((uint)local_408);
                  fVar26 = extraout_ST0_30;
                }
                fVar10 = (float)fVar26;
                fVar26 = (float10)local_528 - (float10)local_4bc;
                uVar25 = (uint)((uVar86 & 0x400000000000) != 0) * 0x4000 |
                         (uint)((uVar86 & 0x40000000000) != 0) * 0x400 |
                         (uint)((uVar86 & 0x20000000000) != 0) * 0x200 |
                         (uint)((uVar86 & 0x10000000000) != 0) * 0x100 |
                         (uint)((uVar86 & 0x4000000000) != 0) * 0x40 |
                         (uint)((uVar86 & 0x1000000000) != 0) * 0x10 |
                         (uint)((uVar86 & 0x20000000000000) != 0) * 0x200000 |
                         (uint)((uVar86 & 0x4000000000000) != 0) * 0x40000;
                uVar86 = (ulonglong)uVar25 << 0x20;
                if (DAT_544667ac == 0) {
                  fVar27 = ((float10)local_524 - (float10)local_4bc) / (float10)local_504;
                }
                else {
                  uVar86 = CONCAT44(uVar25,local_504);
                  __adj_fdiv_m32((uint)local_504);
                  fVar27 = extraout_ST0_31;
                  fVar26 = extraout_ST1_22;
                }
                local_50c = (float)fVar27;
                uVar25 = (uint)((uVar86 & 0x400000000000) != 0) * 0x4000 |
                         (uint)((uVar86 & 0x40000000000) != 0) * 0x400 |
                         (uint)((uVar86 & 0x20000000000) != 0) * 0x200 |
                         (uint)((uVar86 & 0x10000000000) != 0) * 0x100 |
                         (uint)((uVar86 & 0x4000000000) != 0) * 0x40 |
                         (uint)((uVar86 & 0x1000000000) != 0) * 0x10 |
                         (uint)((uVar86 & 0x20000000000000) != 0) * 0x200000 |
                         (uint)((uVar86 & 0x4000000000000) != 0) * 0x40000;
                uVar86 = (ulonglong)uVar25 << 0x20;
                if (DAT_544667ac == 0) {
                  fVar26 = fVar26 / (float10)local_570;
                }
                else {
                  uVar86 = CONCAT44(uVar25,local_570);
                  __adj_fdiv_m32((uint)local_570);
                  fVar26 = extraout_ST0_32;
                }
                fVar9 = (float)fVar26;
                fVar27 = (float10)pfVar16[2] - (float10)pfVar14[2];
                fVar26 = (float10)pfVar13[2] - (float10)pfVar14[2];
                uVar25 = (uint)((uVar86 & 0x400000000000) != 0) * 0x4000 |
                         (uint)((uVar86 & 0x40000000000) != 0) * 0x400 |
                         (uint)((uVar86 & 0x20000000000) != 0) * 0x200 |
                         (uint)((uVar86 & 0x10000000000) != 0) * 0x100 |
                         (uint)((uVar86 & 0x4000000000) != 0) * 0x40 |
                         (uint)((uVar86 & 0x1000000000) != 0) * 0x10 |
                         (uint)((uVar86 & 0x20000000000000) != 0) * 0x200000 |
                         (uint)((uVar86 & 0x4000000000000) != 0) * 0x40000;
                uVar86 = (ulonglong)uVar25 << 0x20;
                if (DAT_544667ac == 0) {
                  fVar28 = fVar27 / (float10)local_570;
                }
                else {
                  uVar86 = (ulonglong)uVar25 << 0x20;
                  fVar28 = FUN_5445c0d7();
                  fVar26 = extraout_ST1_23;
                }
                in_NT = (uVar86 & 0x400000000000) != 0;
                bVar21 = (uVar86 & 0x40000000000) != 0;
                in_IF = (uVar86 & 0x20000000000) != 0;
                in_TF = (uVar86 & 0x10000000000) != 0;
                in_AF = (uVar86 & 0x1000000000) != 0;
                in_ID = (uVar86 & 0x20000000000000) != 0;
                in_AC = (uVar86 & 0x4000000000000) != 0;
                local_310 = (double)fVar28;
                local_308 = local_310 * (double)fVar57 + (double)pfVar14[2];
                local_300 = (double)(fVar26 * (float10)fVar8 - fVar27 * (float10)fVar10);
                if ((uVar86 & 0x4000000000) == 0) {
                  fVar6 = pfVar14[4];
                  local_8 = pfVar16[4];
                  local_4 = pfVar13[4];
                  local_18 = pfVar14[5];
                  local_14 = pfVar16[5];
                  local_10 = pfVar13[5];
                }
                else {
                  fVar6 = local_478[4];
                  local_18 = local_478[5];
                  local_14 = local_18;
                  local_10 = local_18;
                  local_8 = fVar6;
                  local_4 = fVar6;
                }
                if ((DAT_54469788 & 0x20) != 0) {
                  local_578 = pfVar16[6];
                  local_354 = 1 << ((char)local_514 - (char)local_518 & 0x1fU);
                  local_588 = pfVar14[6];
                  local_580 = pfVar13[6];
                  local_58c = pfVar14[7];
                  local_57c = pfVar16[7];
                  fVar26 = (float10)local_354 *
                           ((float10)local_504 + (float10)local_570 + (float10)1.0);
                  if (DAT_544667ac == 0) {
                    fVar27 = (float10)1.0 /
                             (((float10)local_570 + (float10)1.0) * (float10)local_354);
                  }
                  else {
                    __adj_fdivr_m32(0x3f800000);
                    local_58c = extraout_ECX_01;
                    local_57c = extraout_EDX_02;
                    fVar27 = extraout_ST0_33;
                    fVar26 = extraout_ST1_24;
                  }
                  local_584 = pfVar13[7];
                  local_43c = (float)fVar27;
                  uVar25 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar21 * 0x400 |
                           (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                           (uint)(local_47c == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
                           (uint)(in_ID & 1) * 0x200000 | (uint)(in_AC & 1) * 0x40000;
                  uVar86 = (ulonglong)uVar25 << 0x20;
                  if (DAT_544667ac == 0) {
                    fVar26 = (float10)1.0 / fVar26;
                  }
                  else {
                    uVar86 = CONCAT44(uVar25,0x3f800000);
                    __adj_fdivr_m32(0x3f800000);
                    fVar26 = extraout_ST0_34;
                  }
                  in_NT = (uVar86 & 0x400000000000) != 0;
                  bVar21 = (uVar86 & 0x40000000000) != 0;
                  in_IF = (uVar86 & 0x20000000000) != 0;
                  in_TF = (uVar86 & 0x10000000000) != 0;
                  in_AF = (uVar86 & 0x1000000000) != 0;
                  in_ID = (uVar86 & 0x20000000000000) != 0;
                  in_AC = (uVar86 & 0x4000000000000) != 0;
                  local_438 = (float)fVar26;
                  if ((uVar86 & 0x4000000000) == 0) {
                    local_3d8 = ABS(local_580 - local_588);
                    local_3d4 = ABS(local_588 - local_578);
                    local_3d0 = ABS(local_578 - local_580);
                    if ((int)local_3d8 < 0x3f000000) {
                      if ((int)local_3d0 < 0x3f000000) goto LAB_5444b121;
                      if (0x3effffff < (int)local_3d4) {
                        if (local_578 < local_588) goto LAB_5444b16a;
                        local_588 = local_588 + 1.0;
                        local_580 = local_580 + 1.0;
                      }
                    }
                    else if ((int)local_3d0 < 0x3f000000) {
LAB_5444b121:
                      if ((0x3effffff < (int)local_3d4) && (0x3effffff < (int)local_3d8)) {
                        if (local_580 <= local_588) {
                          local_580 = local_580 + 1.0;
LAB_5444b16a:
                          local_578 = local_578 + 1.0;
                        }
                        else {
                          local_588 = local_588 + 1.0;
                        }
                      }
                    }
                    else if (local_578 <= local_580) {
                      local_578 = local_578 + 1.0;
                      local_588 = local_588 + 1.0;
                    }
                    else {
                      local_580 = local_580 + 1.0;
                    }
                  }
                  if (local_480 != 0) {
                    local_3e4 = ABS(local_584 - local_58c);
                    local_3e0 = ABS(local_58c - local_57c);
                    local_3dc = ABS(local_57c - local_584);
                    if ((int)local_3e4 < 0x3f000000) {
                      if ((int)local_3dc < 0x3f000000) goto LAB_5444b26f;
                      if (0x3effffff < (int)local_3e0) {
                        if (local_57c < local_58c) goto LAB_5444b2b8;
                        local_58c = local_58c + 1.0;
                        local_584 = local_584 + 1.0;
                      }
                    }
                    else if ((int)local_3dc < 0x3f000000) {
LAB_5444b26f:
                      if ((0x3effffff < (int)local_3e0) && (0x3effffff < (int)local_3e4)) {
                        if (local_584 <= local_58c) {
                          local_584 = local_584 + 1.0;
LAB_5444b2b8:
                          local_57c = local_57c + 1.0;
                        }
                        else {
                          local_58c = local_58c + 1.0;
                        }
                      }
                    }
                    else if (local_57c <= local_584) {
                      local_57c = local_57c + 1.0;
                      local_58c = local_58c + 1.0;
                    }
                    else {
                      local_584 = local_584 + 1.0;
                    }
                  }
                  if ((DAT_54469788 & 8) != 0) {
                    local_540 = pfVar14[3];
                    local_508 = pfVar16[3];
                    local_510 = pfVar13[3];
                    local_588 = local_540 * local_588;
                    local_578 = local_508 * local_578;
                    local_580 = local_580 * local_510;
                    local_58c = local_540 * local_58c;
                    local_57c = local_508 * local_57c;
                    local_584 = local_584 * local_510;
                  }
                  local_4d8 = 0;
                  if ((local_578 < local_588) || (local_580 < local_588)) {
                    lVar33 = __ftol();
                    local_358 = (undefined4)lVar33;
                  }
                  if ((local_588 < local_578) || (local_580 < local_578)) {
                    lVar33 = __ftol();
                    local_35c = (undefined4)lVar33;
                  }
                  if ((local_578 < local_580) || (local_588 < local_580)) {
                    lVar33 = __ftol();
                    local_360 = (int)lVar33;
                    if ((float)local_360 == local_580) {
                      local_580 = local_580 - local_438;
                      local_4d8 = 1;
                    }
                  }
                  fVar27 = (float10)local_578 - (float10)local_588;
                  fVar26 = (float10)local_580 - (float10)local_588;
                  if (DAT_544667ac == 0) {
                    fVar28 = fVar27 / (float10)local_570;
                  }
                  else {
                    fVar28 = FUN_5445c0d7();
                    fVar26 = extraout_ST1_25;
                  }
                  local_558 = (float)fVar28;
                  local_550 = local_558 * fVar57 + local_588;
                  local_560 = (float)(fVar26 * (float10)fVar8 - fVar27 * (float10)fVar10);
                  if ((local_4d8 != 0) && ((local_550 < local_578 || (local_550 < local_580)))) {
                    local_550 = local_550 + local_438;
                  }
                  local_4d8 = 0;
                  if ((local_57c < local_58c) || (local_584 < local_58c)) {
                    lVar33 = __ftol();
                    local_364 = (undefined4)lVar33;
                  }
                  if ((local_58c < local_57c) || (local_584 < local_57c)) {
                    lVar33 = __ftol();
                    local_368 = (undefined4)lVar33;
                  }
                  if ((local_57c < local_584) || (local_58c < local_584)) {
                    lVar33 = __ftol();
                    local_36c = (int)lVar33;
                    if ((float)local_36c == local_584) {
                      local_584 = local_584 - local_43c;
                      local_4d8 = 1;
                    }
                  }
                  fVar27 = (float10)local_57c - (float10)local_58c;
                  fVar26 = (float10)local_584 - (float10)local_58c;
                  if (DAT_544667ac == 0) {
                    fVar28 = fVar27 / (float10)local_570;
                  }
                  else {
                    fVar28 = FUN_5445c0d7();
                    fVar26 = extraout_ST1_26;
                  }
                  local_554 = (float)fVar28;
                  local_54c = local_554 * fVar57 + local_58c;
                  local_55c = (float)(fVar26 * (float10)fVar8 - fVar27 * (float10)fVar10);
                  if ((local_4d8 != 0) && ((local_54c < local_57c || (local_54c < local_584)))) {
                    local_54c = local_54c + local_43c;
                  }
                }
                uVar25 = DAT_54469788 & 8;
                if (uVar25 != 0) {
                  fVar27 = (float10)local_508 - (float10)local_540;
                  fVar26 = (float10)local_510 - (float10)local_540;
                  if (DAT_544667ac == 0) {
                    fVar28 = fVar27 / (float10)local_570;
                  }
                  else {
                    fVar28 = FUN_5445c0d7();
                    uVar25 = extraout_EDX_03;
                    fVar26 = extraout_ST1_27;
                  }
                  local_538 = (float)fVar28;
                  local_46c = local_538 * fVar57 + local_540;
                  local_52c = (float)(fVar26 * (float10)fVar8 - fVar27 * (float10)fVar10);
                }
                if (((DAT_54469788 & 0x600) != 0) &&
                   (puVar1 = *(undefined4 **)(param_1 + 0xd0), puVar1 != (undefined4 *)0x0)) {
                  if (uVar25 == 0) {
                    fVar60 = (float)*(int *)*puVar1;
                    fVar59 = (float)((int *)*puVar1)[1];
                    fVar58 = -(((float)(int)local_474 * 2.0 + 1.0) * fVar9);
                    fVar4 = (local_560 * fVar58 + local_558) * fVar60;
                    fVar60 = fVar60 * local_560;
                    fVar58 = (fVar58 * local_55c + local_554) * fVar59;
                    fVar59 = fVar59 * local_55c;
                    local_37c = SQRT(fVar58 * fVar58 + fVar4 * fVar4);
                    fVar4 = SQRT(fVar59 * fVar59 + fVar60 * fVar60) * local_37c;
                    if (fVar4 < 1.0) {
                      local_548 = 0.0;
                    }
                    else {
                      fVar26 = (float10)log2((float10)fVar4);
                      local_548 = (float)((float10)0.6931471805599453 * fVar26 * (float10)0.7213475)
                      ;
                    }
                    local_384 = (float)DAT_54469888;
                    if (local_384 < local_548) {
                      local_548 = local_384;
                    }
                    local_4d0 = 0.0;
                    local_4e4 = 0.0;
                  }
                  else {
                    fVar26 = FUN_5444fec0((int)pfVar14,(int *)*puVar1,local_560,local_558,local_55c,
                                          local_554,local_52c,local_538,fVar9,local_474);
                    fVar4 = (float)fVar26;
                    fVar26 = FUN_5444fec0((int)pfVar16,(int *)**(undefined4 **)(param_1 + 0xd0),
                                          local_560,local_558,local_55c,local_554,local_52c,
                                          local_538,fVar9,local_474);
                    local_448 = (float)fVar26;
                    fVar26 = FUN_5444fec0((int)pfVar13,(int *)**(undefined4 **)(param_1 + 0xd0),
                                          local_560,local_558,local_55c,local_554,local_52c,
                                          local_538,fVar9,local_474);
                    fVar27 = (float10)local_448 - (float10)fVar4;
                    fVar26 = (fVar26 - (float10)fVar4) * (float10)fVar8;
                    if (DAT_544667ac == 0) {
                      fVar28 = fVar27 / (float10)local_570;
                    }
                    else {
                      fVar28 = FUN_5445c0d7();
                      fVar26 = extraout_ST1_28;
                    }
                    local_4e4 = (float)fVar28;
                    local_4d0 = (float)(fVar26 - fVar27 * (float10)fVar10);
                    local_548 = fVar57 * local_4e4 + fVar4;
                  }
                }
                fVar27 = (float10)fVar57;
                fVar30 = (float10)local_570;
                local_160 = ((uint)fVar6 & 0xff0000) >> 0x10;
                uStack_15c = 0;
                local_168 = ((uint)local_8 & 0xff0000) >> 0x10;
                fVar28 = (float10)local_160 * (float10)0.003921569;
                uStack_164 = 0;
                local_170 = ((uint)local_4 & 0xff0000) >> 0x10;
                uStack_16c = 0;
                local_178 = (uint)fVar6 >> 8 & 0xff;
                uStack_174 = 0;
                local_180 = (uint)local_8 >> 8 & 0xff;
                uStack_17c = 0;
                local_188 = (uint)local_4 >> 8 & 0xff;
                uStack_184 = 0;
                fVar26 = (float10)local_168 * (float10)0.003921569 - fVar28;
                fVar29 = (float10)local_170 * (float10)0.003921569 - fVar28;
                if (DAT_544667ac == 0) {
                  fVar31 = fVar26 / (float10)local_570;
                }
                else {
                  fVar31 = FUN_5445c0d7();
                  fVar26 = extraout_ST1_29;
                }
                local_4b0 = (float)fVar31;
                local_464 = (float)(fVar29 * (float10)fVar8 - fVar26 * (float10)fVar10);
                local_468 = (float)(fVar28 + fVar27 * (float10)local_4b0);
                fVar26 = (float10)CONCAT44(uStack_174,local_178) * (float10)0.003921569;
                fVar27 = (float10)CONCAT44(uStack_17c,local_180) * (float10)0.003921569 - fVar26;
                fVar28 = (float10)CONCAT44(uStack_184,local_188) * (float10)0.003921569 - fVar26;
                if (DAT_544667ac == 0) {
                  fVar30 = fVar27 / fVar30;
                }
                else {
                  fVar30 = FUN_5445c0d7();
                  fVar26 = extraout_ST1_30;
                }
                local_4ac = (float)fVar30;
                local_45c = (float)(fVar28 * (float10)fVar8 - fVar27 * (float10)fVar10);
                local_460 = (float)(fVar26 + (float10)local_4ac * (float10)fVar57);
                fVar27 = (float10)local_570;
                local_1a8 = (uint)fVar6 >> 0x18;
                local_190 = (uint)fVar6 & 0xff;
                uStack_18c = 0;
                uStack_1a4 = 0;
                fVar28 = (float10)local_190 * (float10)0.003921569;
                fVar26 = (float10)local_1a8 * (float10)0.003921569;
                local_198 = (uint)local_8 & 0xff;
                uStack_194 = 0;
                local_1a0 = (uint)local_4 & 0xff;
                uStack_19c = 0;
                local_1b0 = (uint)local_8 >> 0x18;
                fVar29 = (float10)local_198 * (float10)0.003921569 - fVar28;
                uStack_1ac = 0;
                fVar6 = local_4;
                if (DAT_544667ac == 0) {
                  fVar27 = fVar29 / fVar27;
                }
                else {
                  fVar29 = FUN_5445c0d7();
                  fVar26 = extraout_ST1_31;
                }
                local_1b8 = (uint)fVar6 >> 0x18;
                uStack_1b4 = 0;
                local_4a8 = (float)fVar27;
                local_454 = (float)(((float10)CONCAT44(uStack_19c,local_1a0) * (float10)0.003921569
                                    - fVar28) * (float10)fVar8 - fVar29 * (float10)fVar10);
                fVar27 = (float10)CONCAT44(uStack_1ac,local_1b0) * (float10)0.003921569 - fVar26;
                local_458 = (float)((float10)local_4a8 * (float10)fVar57 + fVar28);
                fVar28 = ((float10)local_1b8 * (float10)0.003921569 - fVar26) * (float10)fVar8;
                if (DAT_544667ac == 0) {
                  fVar29 = fVar27 / (float10)local_570;
                }
                else {
                  fVar29 = FUN_5445c0d7();
                  fVar26 = extraout_ST1_32;
                }
                local_4a4 = (float)fVar29;
                local_44c = (float)(fVar28 - fVar27 * (float10)fVar10);
                local_450 = (float)(fVar26 + (float10)local_4a4 * (float10)fVar57);
                if ((DAT_54469788 & 1) != 0) {
                  local_1c0 = (uint)local_18 >> 0x18;
                  uStack_1bc = 0;
                  local_1c8 = (uint)local_14 >> 0x18;
                  fVar27 = (float10)local_1c0 * (float10)0.003921569;
                  uStack_1c4 = 0;
                  local_1d0 = (uint)local_10 >> 0x18;
                  uStack_1cc = 0;
                  fVar26 = (float10)local_1c8 * (float10)0.003921569 - fVar27;
                  fVar28 = (float10)local_1d0 * (float10)0.003921569;
                  if (DAT_544667ac == 0) {
                    fVar29 = fVar26 / (float10)local_570;
                  }
                  else {
                    fVar29 = FUN_5445c0d7();
                    fVar26 = extraout_ST1_33;
                  }
                  local_4cc = (float)fVar29;
                  local_49c = (float)((fVar28 - fVar27) * (float10)fVar8 - fVar26 * (float10)fVar10)
                  ;
                  local_4a0 = (float)((float10)local_4cc * (float10)fVar57 + fVar27);
                }
                if ((DAT_54469788 & 2) != 0) {
                  fVar27 = (float10)fVar57;
                  fVar31 = (float10)local_570;
                  fVar28 = (float10)fVar57;
                  local_1d8 = ((uint)local_18 & 0xff0000) >> 0x10;
                  uStack_1d4 = 0;
                  local_1e0 = ((uint)local_14 & 0xff0000) >> 0x10;
                  uStack_1dc = 0;
                  local_1e8 = ((uint)local_10 & 0xff0000) >> 0x10;
                  uStack_1e4 = 0;
                  local_1f0 = (uint)local_18 >> 8 & 0xff;
                  uStack_1ec = 0;
                  local_1f8 = (uint)local_14 >> 8 & 0xff;
                  uStack_1f4 = 0;
                  local_200 = (uint)local_10 >> 8 & 0xff;
                  uStack_1fc = 0;
                  fVar29 = (float10)local_1d8;
                  fVar26 = (float10)local_1e0 - fVar29;
                  fVar30 = (float10)local_1e8 - fVar29;
                  if (DAT_544667ac == 0) {
                    fVar32 = fVar26 / (float10)local_570;
                  }
                  else {
                    fVar32 = FUN_5445c0d7();
                    fVar26 = extraout_ST1_34;
                  }
                  local_4c8 = (float)fVar32;
                  fVar32 = (float10)CONCAT44(uStack_1ec,local_1f0);
                  local_494 = (float)(fVar30 * (float10)fVar8 - fVar26 * (float10)fVar10);
                  local_498 = (float)(fVar29 + fVar27 * (float10)local_4c8);
                  fVar26 = (float10)CONCAT44(uStack_1f4,local_1f8) - fVar32;
                  fVar27 = (float10)CONCAT44(uStack_1fc,local_200) - fVar32;
                  if (DAT_544667ac == 0) {
                    fVar31 = fVar26 / fVar31;
                  }
                  else {
                    fVar31 = FUN_5445c0d7();
                    fVar26 = extraout_ST1_35;
                  }
                  local_4c4 = (float)fVar31;
                  local_48c = (float)(fVar27 * (float10)fVar8 - fVar26 * (float10)fVar10);
                  local_490 = (float)(fVar28 * (float10)local_4c4 + fVar32);
                  local_208 = (uint)local_18 & 0xff;
                  uStack_204 = 0;
                  fVar27 = (float10)local_208;
                  local_210 = (uint)local_14 & 0xff;
                  uStack_20c = 0;
                  local_218 = (uint)local_10 & 0xff;
                  fVar26 = (float10)local_210 - fVar27;
                  uStack_214 = 0;
                  fVar28 = (float10)local_218;
                  if (DAT_544667ac == 0) {
                    fVar29 = fVar26 / (float10)local_570;
                  }
                  else {
                    fVar29 = FUN_5445c0d7();
                    fVar26 = extraout_ST1_36;
                  }
                  local_4c0 = (float)fVar29;
                  local_484 = (float)((fVar28 - fVar27) * (float10)fVar8 - fVar26 * (float10)fVar10)
                  ;
                  local_488 = (float)((float10)local_4c0 * (float10)fVar57 + fVar27);
                }
                fVar26 = (float10)pfVar13[1];
                if (DAT_544667ac == 0) {
                  fVar27 = ((float10)local_528 - (float10)local_524) / (float10)local_564;
                }
                else {
                  __adj_fdiv_m32((uint)local_564);
                  fVar27 = extraout_ST0_35;
                  fVar26 = extraout_ST1_37;
                }
                local_410 = *pfVar13;
                local_40c = (float)fVar27;
                dVar35 = _ceil((double)fVar26);
                local_3e8 = (float)dVar35 - pfVar13[1];
                local_534 = *pfVar14;
                local_4e0 = local_534;
                if (0 < (int)fVar57) {
                  if (ABS(fVar9) != 0.0) {
                    local_4e0 = fVar57 * fVar9 + local_534;
                  }
                  if (ABS(local_50c) != 0.0) {
                    local_534 = fVar57 * local_50c + local_534;
                  }
                }
                if ((0 < (int)local_3e8) && (ABS(local_40c) != 0.0)) {
                  local_410 = local_3e8 * local_40c + local_410;
                }
                local_48 = (double)CONCAT44(uRam544644dc,DAT_544644d8) + (double)fVar9;
                local_40 = (double)(local_50c + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
                local_50 = (double)(local_40c + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
                local_58 = (double)(local_410 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
                local_60 = (double)(local_534 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
                local_68 = (double)(local_4e0 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
                uVar87 = CONCAT44(local_4c0,local_484);
                iVar37 = local_470;
                iVar38 = local_58._0_4_;
                iVar39 = local_50._0_4_;
                iVar40 = local_48._0_4_;
                iVar41 = local_40._0_4_;
                uVar42 = local_474;
                iVar43 = local_4fc;
                iVar44 = local_4f8;
                iVar45 = local_4f4;
                uVar46 = local_4f0;
                iVar47 = local_518;
                iVar48 = local_514;
                iVar49 = local_4b4;
                uVar50 = local_4ec;
                uVar51 = local_4e8;
                uVar3 = (undefined4)local_308;
                uVar52 = local_308._4_4_;
                uVar53 = (undefined4)local_300;
                uVar54 = local_300._4_4_;
                uVar55 = (undefined4)local_310;
                uVar56 = local_310._4_4_;
                fVar8 = local_550;
                fVar57 = local_560;
                fVar10 = local_558;
                fVar9 = local_54c;
                fVar6 = local_55c;
                fVar4 = local_554;
                fVar58 = local_46c;
                fVar59 = local_52c;
                fVar60 = local_538;
                fVar61 = local_548;
                fVar62 = local_4d0;
                fVar63 = local_4e4;
                fVar64 = local_468;
                fVar65 = local_464;
                fVar66 = local_4b0;
                fVar67 = local_460;
                fVar68 = local_45c;
                fVar69 = local_4ac;
                fVar70 = local_458;
                fVar71 = local_454;
                fVar72 = local_4a8;
                fVar73 = local_450;
                fVar74 = local_44c;
                fVar75 = local_4a4;
                fVar76 = local_4a0;
                fVar77 = local_49c;
                fVar78 = local_4cc;
                fVar79 = local_498;
                fVar80 = local_494;
                fVar81 = local_4c8;
                fVar82 = local_490;
                fVar83 = local_48c;
                fVar84 = local_4c4;
                fVar85 = local_488;
                _ceil(local_318);
                lVar33 = __ftol();
                uVar5 = (uint)lVar33;
                iVar2 = local_3ec;
                uVar25 = local_68._0_4_;
                iVar36 = local_60._0_4_;
                goto LAB_5444d81c;
              }
              goto LAB_5444d830;
            }
            fVar10 = *pfVar11;
            fVar9 = *pfVar16;
            fVar6 = fVar9 - fVar10;
            if (((int)fVar8 < 1) || ((int)fVar6 < 1)) goto LAB_5444d830;
            fVar26 = (float10)pfVar11[2] - (float10)pfVar14[2];
            if (DAT_544667ac == 0) {
              fVar27 = ((float10)pfVar16[2] - (float10)pfVar11[2]) / (float10)fVar6;
            }
            else {
              __adj_fdiv_m32((uint)fVar6);
              fVar27 = extraout_ST0;
              fVar26 = extraout_ST1;
            }
            local_300 = (double)fVar27;
            uVar25 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar21 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                     (uint)(in_TF & 1) * 0x100 |
                     (uint)(*(int *)(*(int *)(param_1 + 0x94) + 0x2c) == 1) * 0x40 |
                     (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                     (uint)(in_AC & 1) * 0x40000;
            uVar86 = (ulonglong)uVar25 << 0x20;
            if (DAT_544667ac == 0) {
              fVar26 = fVar26 / (float10)fVar8;
            }
            else {
              uVar86 = CONCAT44(uVar25,fVar8);
              __adj_fdiv_m32((uint)fVar8);
              fVar26 = extraout_ST0_00;
            }
            local_310 = (double)fVar26;
            fVar27 = fVar26 * (float10)fVar57 + (float10)pfVar14[2];
            fVar26 = (float10)fVar9 - (float10)*pfVar14;
            uVar25 = (uint)((uVar86 & 0x400000000000) != 0) * 0x4000 |
                     (uint)((uVar86 & 0x40000000000) != 0) * 0x400 |
                     (uint)((uVar86 & 0x20000000000) != 0) * 0x200 |
                     (uint)((uVar86 & 0x10000000000) != 0) * 0x100 |
                     (uint)((uVar86 & 0x4000000000) != 0) * 0x40 |
                     (uint)((uVar86 & 0x1000000000) != 0) * 0x10 |
                     (uint)((uVar86 & 0x20000000000000) != 0) * 0x200000 |
                     (uint)((uVar86 & 0x4000000000000) != 0) * 0x40000;
            uVar86 = (ulonglong)uVar25 << 0x20;
            if (DAT_544667ac == 0) {
              fVar28 = ((float10)fVar10 - (float10)*pfVar14) / (float10)fVar8;
            }
            else {
              uVar86 = CONCAT44(uVar25,fVar8);
              __adj_fdiv_m32((uint)fVar8);
              fVar28 = extraout_ST0_01;
              fVar27 = extraout_ST1_00;
            }
            fVar10 = (float)fVar28;
            local_308 = (double)fVar27;
            uVar25 = (uint)((uVar86 & 0x400000000000) != 0) * 0x4000 |
                     (uint)((uVar86 & 0x40000000000) != 0) * 0x400 |
                     (uint)((uVar86 & 0x20000000000) != 0) * 0x200 |
                     (uint)((uVar86 & 0x10000000000) != 0) * 0x100 |
                     (uint)((uVar86 & 0x4000000000) != 0) * 0x40 |
                     (uint)((uVar86 & 0x1000000000) != 0) * 0x10 |
                     (uint)((uVar86 & 0x20000000000000) != 0) * 0x200000 |
                     (uint)((uVar86 & 0x4000000000000) != 0) * 0x40000;
            uVar86 = (ulonglong)uVar25 << 0x20;
            if (DAT_544667ac == 0) {
              fVar26 = fVar26 / (float10)fVar8;
            }
            else {
              uVar86 = CONCAT44(uVar25,fVar8);
              __adj_fdiv_m32((uint)fVar8);
              fVar26 = extraout_ST0_02;
            }
            bVar22 = (uVar86 & 0x400000000000) != 0;
            bVar21 = (uVar86 & 0x40000000000) != 0;
            bVar20 = (uVar86 & 0x20000000000) != 0;
            bVar19 = (uVar86 & 0x10000000000) != 0;
            bVar17 = (uVar86 & 0x1000000000) != 0;
            bVar24 = (uVar86 & 0x20000000000000) != 0;
            bVar23 = (uVar86 & 0x4000000000000) != 0;
            if ((uVar86 & 0x4000000000) == 0) {
              fVar9 = pfVar14[4];
              local_8 = pfVar16[4];
              local_4 = pfVar11[4];
              local_18 = pfVar14[5];
              local_14 = pfVar16[5];
              local_10 = pfVar11[5];
            }
            else {
              fVar9 = local_478[4];
              local_18 = local_478[5];
              local_14 = local_18;
              local_10 = local_18;
              local_8 = fVar9;
              local_4 = fVar9;
            }
            local_50c = (float)fVar26;
            if ((DAT_54469788 & 0x20) != 0) {
              local_578 = pfVar16[6];
              local_31c = 1 << ((char)local_514 - (char)local_518 & 0x1fU);
              local_588 = pfVar14[6];
              local_580 = pfVar11[6];
              local_58c = pfVar14[7];
              local_57c = pfVar16[7];
              fVar26 = (float10)local_31c * ((float10)fVar6 + (float10)1.0);
              if (DAT_544667ac == 0) {
                fVar27 = (float10)1.0 / (((float10)fVar8 + (float10)1.0) * (float10)local_31c);
              }
              else {
                __adj_fdivr_m32(0x3f800000);
                local_58c = extraout_ECX;
                local_57c = extraout_EDX;
                fVar27 = extraout_ST0_03;
                fVar26 = extraout_ST1_01;
              }
              local_584 = pfVar11[7];
              local_434 = (float)fVar27;
              uVar25 = (uint)(bVar22 & 1) * 0x4000 | (uint)bVar21 * 0x400 |
                       (uint)(bVar20 & 1) * 0x200 | (uint)(bVar19 & 1) * 0x100 |
                       (uint)(local_47c == 0) * 0x40 | (uint)(bVar17 & 1) * 0x10 |
                       (uint)(bVar24 & 1) * 0x200000 | (uint)(bVar23 & 1) * 0x40000;
              uVar86 = (ulonglong)uVar25 << 0x20;
              if (DAT_544667ac == 0) {
                fVar26 = (float10)1.0 / fVar26;
              }
              else {
                uVar86 = CONCAT44(uVar25,0x3f800000);
                __adj_fdivr_m32(0x3f800000);
                fVar26 = extraout_ST0_04;
              }
              bVar22 = (uVar86 & 0x400000000000) != 0;
              bVar20 = (uVar86 & 0x20000000000) != 0;
              bVar19 = (uVar86 & 0x10000000000) != 0;
              bVar17 = (uVar86 & 0x1000000000) != 0;
              bVar24 = (uVar86 & 0x20000000000000) != 0;
              bVar23 = (uVar86 & 0x4000000000000) != 0;
              local_430 = (float)fVar26;
              if ((uVar86 & 0x4000000000) == 0) {
                local_3c0 = ABS(local_580 - local_588);
                local_3bc = ABS(local_588 - local_578);
                local_3b8 = ABS(local_578 - local_580);
                if ((int)local_3c0 < 0x3f000000) {
                  if ((int)local_3b8 < 0x3f000000) goto LAB_54449bad;
                  if (0x3effffff < (int)local_3bc) {
                    if (local_578 < local_588) goto LAB_54449bf6;
                    local_588 = local_588 + 1.0;
                    local_580 = local_580 + 1.0;
                  }
                }
                else if ((int)local_3b8 < 0x3f000000) {
LAB_54449bad:
                  if ((0x3effffff < (int)local_3bc) && (0x3effffff < (int)local_3c0)) {
                    if (local_580 <= local_588) {
                      local_580 = local_580 + 1.0;
LAB_54449bf6:
                      local_578 = local_578 + 1.0;
                    }
                    else {
                      local_588 = local_588 + 1.0;
                    }
                  }
                }
                else if (local_578 <= local_580) {
                  local_578 = local_578 + 1.0;
                  local_588 = local_588 + 1.0;
                }
                else {
                  local_580 = local_580 + 1.0;
                }
              }
              if (local_480 != 0) {
                local_3cc = ABS(local_584 - local_58c);
                local_3c8 = ABS(local_58c - local_57c);
                local_3c4 = ABS(local_57c - local_584);
                if ((int)local_3cc < 0x3f000000) {
                  if ((int)local_3c4 < 0x3f000000) goto LAB_54449cfb;
                  if (0x3effffff < (int)local_3c8) {
                    if (local_57c < local_58c) goto LAB_54449d44;
                    local_58c = local_58c + 1.0;
                    local_584 = local_584 + 1.0;
                  }
                }
                else if ((int)local_3c4 < 0x3f000000) {
LAB_54449cfb:
                  if ((0x3effffff < (int)local_3c8) && (0x3effffff < (int)local_3cc)) {
                    if (local_584 <= local_58c) {
                      local_584 = local_584 + 1.0;
LAB_54449d44:
                      local_57c = local_57c + 1.0;
                    }
                    else {
                      local_58c = local_58c + 1.0;
                    }
                  }
                }
                else if (local_57c <= local_584) {
                  local_57c = local_57c + 1.0;
                  local_58c = local_58c + 1.0;
                }
                else {
                  local_584 = local_584 + 1.0;
                }
              }
              if ((DAT_54469788 & 8) != 0) {
                local_540 = pfVar14[3];
                local_508 = pfVar16[3];
                local_510 = pfVar11[3];
                local_588 = local_540 * local_588;
                local_578 = local_508 * local_578;
                local_580 = local_580 * local_510;
                local_58c = local_540 * local_58c;
                local_57c = local_508 * local_57c;
                local_584 = local_584 * local_510;
              }
              local_4d4 = 0;
              if ((local_578 < local_588) || (local_580 < local_588)) {
                lVar33 = __ftol();
                local_320 = (int)lVar33;
                if ((float)local_320 == local_588) {
                  local_588 = local_588 - local_430;
                  local_4d4 = 1;
                }
              }
              if ((local_588 < local_578) || (local_580 < local_578)) {
                lVar33 = __ftol();
                local_324 = (int)lVar33;
                if ((float)local_324 == local_578) {
                  local_578 = local_578 - local_430;
                  local_4d4 = 1;
                }
              }
              if ((local_578 < local_580) || (local_588 < local_580)) {
                lVar33 = __ftol();
                local_328 = (int)lVar33;
                if ((float)local_328 == local_580) {
                  local_580 = local_580 - local_430;
                  local_4d4 = 1;
                }
              }
              fVar26 = (float10)local_580 - (float10)local_588;
              if (DAT_544667ac == 0) {
                fVar27 = ((float10)local_578 - (float10)local_580) / (float10)fVar6;
              }
              else {
                __adj_fdiv_m32((uint)fVar6);
                fVar27 = extraout_ST0_05;
                fVar26 = extraout_ST1_02;
              }
              local_560 = (float)fVar27;
              uVar25 = (uint)(bVar22 & 1) * 0x4000 | (uint)((uVar86 & 0x40000000000) != 0) * 0x400 |
                       (uint)(bVar20 & 1) * 0x200 | (uint)(bVar19 & 1) * 0x100 |
                       (uint)(local_4d4 == 0) * 0x40 | (uint)(bVar17 & 1) * 0x10 |
                       (uint)(bVar24 & 1) * 0x200000 | (uint)(bVar23 & 1) * 0x40000;
              uVar86 = (ulonglong)uVar25 << 0x20;
              if (DAT_544667ac == 0) {
                fVar26 = fVar26 / (float10)fVar8;
              }
              else {
                uVar86 = CONCAT44(uVar25,fVar8);
                __adj_fdiv_m32((uint)fVar8);
                fVar26 = extraout_ST0_06;
              }
              bVar22 = (uVar86 & 0x400000000000) != 0;
              bVar20 = (uVar86 & 0x20000000000) != 0;
              bVar19 = (uVar86 & 0x10000000000) != 0;
              bVar17 = (uVar86 & 0x1000000000) != 0;
              bVar24 = (uVar86 & 0x20000000000000) != 0;
              bVar23 = (uVar86 & 0x4000000000000) != 0;
              local_558 = (float)fVar26;
              fVar26 = fVar26 * (float10)fVar57 + (float10)local_588;
              if ((uVar86 & 0x4000000000) == 0) {
                local_550 = (float)fVar26;
                if ((local_550 < local_578) || (local_550 < local_580)) {
                  fVar26 = (float10)local_550 + (float10)local_430;
                  goto LAB_54449f72;
                }
              }
              else {
LAB_54449f72:
                local_550 = (float)fVar26;
              }
              local_4d4 = 0;
              if ((local_57c < local_58c) || (local_584 < local_58c)) {
                lVar33 = __ftol();
                local_32c = (int)lVar33;
                if ((float)local_32c == local_58c) {
                  local_58c = local_58c - local_434;
                  local_4d4 = 1;
                }
              }
              if ((local_58c < local_57c) || (local_584 < local_57c)) {
                lVar33 = __ftol();
                local_330 = (int)lVar33;
                if ((float)local_330 == local_57c) {
                  local_57c = local_57c - local_434;
                  local_4d4 = 1;
                }
              }
              if ((local_57c < local_584) || (local_58c < local_584)) {
                lVar33 = __ftol();
                local_334 = (int)lVar33;
                if ((float)local_334 == local_584) {
                  local_584 = local_584 - local_434;
                  local_4d4 = 1;
                }
              }
              fVar26 = (float10)local_584 - (float10)local_58c;
              if (DAT_544667ac == 0) {
                fVar27 = ((float10)local_57c - (float10)local_584) / (float10)fVar6;
              }
              else {
                __adj_fdiv_m32((uint)fVar6);
                fVar27 = extraout_ST0_07;
                fVar26 = extraout_ST1_03;
              }
              local_55c = (float)fVar27;
              uVar25 = (uint)(bVar22 & 1) * 0x4000 | (uint)((uVar86 & 0x40000000000) != 0) * 0x400 |
                       (uint)(bVar20 & 1) * 0x200 | (uint)(bVar19 & 1) * 0x100 |
                       (uint)(local_4d4 == 0) * 0x40 | (uint)(bVar17 & 1) * 0x10 |
                       (uint)(bVar24 & 1) * 0x200000 | (uint)(bVar23 & 1) * 0x40000;
              uVar86 = (ulonglong)uVar25 << 0x20;
              if (DAT_544667ac == 0) {
                fVar26 = fVar26 / (float10)fVar8;
              }
              else {
                uVar86 = CONCAT44(uVar25,fVar8);
                __adj_fdiv_m32((uint)fVar8);
                fVar26 = extraout_ST0_08;
              }
              bVar22 = (uVar86 & 0x400000000000) != 0;
              bVar21 = (uVar86 & 0x40000000000) != 0;
              bVar20 = (uVar86 & 0x20000000000) != 0;
              bVar19 = (uVar86 & 0x10000000000) != 0;
              bVar17 = (uVar86 & 0x1000000000) != 0;
              bVar24 = (uVar86 & 0x20000000000000) != 0;
              bVar23 = (uVar86 & 0x4000000000000) != 0;
              local_554 = (float)fVar26;
              fVar26 = fVar26 * (float10)fVar57 + (float10)local_58c;
              if ((uVar86 & 0x4000000000) == 0) {
                local_54c = (float)fVar26;
                if ((local_57c <= local_54c) && (local_584 <= local_54c)) goto LAB_5444a11e;
                fVar26 = (float10)local_434 + (float10)local_54c;
              }
              local_54c = (float)fVar26;
            }
LAB_5444a11e:
            uVar25 = DAT_54469788 & 8;
            if (uVar25 != 0) {
              fVar26 = (float10)local_510 - (float10)local_540;
              if (DAT_544667ac == 0) {
                fVar27 = ((float10)local_508 - (float10)local_510) / (float10)fVar6;
              }
              else {
                __adj_fdiv_m32((uint)fVar6);
                uVar25 = extraout_EDX_00;
                fVar27 = extraout_ST0_09;
                fVar26 = extraout_ST1_04;
              }
              local_52c = (float)fVar27;
              if (DAT_544667ac == 0) {
                fVar26 = fVar26 / (float10)fVar8;
              }
              else {
                __adj_fdiv_m32((uint)fVar8);
                uVar25 = extraout_EDX_01;
                fVar26 = extraout_ST0_10;
              }
              local_538 = (float)fVar26;
              local_46c = (float)(fVar26 * (float10)fVar57 + (float10)local_540);
            }
            if (((DAT_54469788 & 0x600) != 0) &&
               (puVar1 = *(undefined4 **)(param_1 + 0xd0), puVar1 != (undefined4 *)0x0)) {
              if (uVar25 == 0) {
                fVar59 = (float)*(int *)*puVar1;
                fVar60 = (float)((int *)*puVar1)[1];
                fVar58 = (local_560 * -fVar10 + local_558) * fVar59;
                fVar59 = fVar59 * local_560;
                fVar4 = (-fVar10 * local_55c + local_554) * fVar60;
                fVar60 = fVar60 * local_55c;
                local_340 = SQRT(fVar4 * fVar4 + fVar58 * fVar58);
                fVar4 = SQRT(fVar60 * fVar60 + fVar59 * fVar59) * local_340;
                if (fVar4 < 1.0) {
                  local_548 = 0.0;
                }
                else {
                  fVar26 = (float10)log2((float10)fVar4);
                  local_548 = (float)((float10)0.6931471805599453 * fVar26 * (float10)0.7213475);
                }
                local_348 = (float)DAT_54469888;
                if (local_348 < local_548) {
                  local_548 = local_348;
                }
                local_4d0 = 0.0;
                local_4e4 = 0.0;
              }
              else {
                fVar27 = FUN_5444fec0((int)pfVar14,(int *)*puVar1,local_560,local_558,local_55c,
                                      local_554,local_52c,local_538,fVar10,0);
                fVar26 = FUN_5444fec0((int)pfVar16,(int *)**(undefined4 **)(param_1 + 0xd0),
                                      local_560,local_558,local_55c,local_554,local_52c,local_538,
                                      fVar10,0);
                local_448 = (float)fVar26;
                fVar28 = FUN_5444fec0((int)pfVar11,(int *)**(undefined4 **)(param_1 + 0xd0),
                                      local_560,local_558,local_55c,local_554,local_52c,local_538,
                                      fVar10,0);
                fVar26 = fVar28 - (float10)(float)fVar27;
                if (DAT_544667ac == 0) {
                  fVar28 = ((float10)local_448 - fVar28) / (float10)fVar6;
                }
                else {
                  __adj_fdiv_m32((uint)fVar6);
                  fVar28 = extraout_ST0_11;
                  fVar26 = extraout_ST1_05;
                }
                local_4d0 = (float)fVar28;
                if (DAT_544667ac == 0) {
                  fVar26 = fVar26 / (float10)fVar8;
                }
                else {
                  __adj_fdiv_m32((uint)fVar8);
                  fVar26 = extraout_ST0_12;
                }
                local_4e4 = (float)fVar26;
                local_548 = (float)(fVar26 * (float10)fVar57 + (float10)(float)fVar27);
              }
            }
            local_90 = ((uint)local_4 & 0xff0000) >> 0x10;
            uStack_8c = 0;
            local_98 = ((uint)local_8 & 0xff0000) >> 0x10;
            fVar27 = (float10)local_90 * (float10)0.003921569;
            uStack_94 = 0;
            local_a0 = ((uint)fVar9 & 0xff0000) >> 0x10;
            uVar3 = 0;
            uStack_9c = 0;
            fVar26 = (float10)local_a0;
            if (DAT_544667ac == 0) {
              fVar28 = ((float10)local_98 * (float10)0.003921569 - fVar27) / (float10)fVar6;
            }
            else {
              uVar3 = __adj_fdiv_m32((uint)fVar6);
              fVar28 = extraout_ST0_13;
              fVar26 = extraout_ST1_06;
            }
            local_a8 = CONCAT31((int3)((uint)uVar3 >> 8),local_4._1_1_);
            uStack_a4 = 0;
            local_b0 = (uint)local_8 >> 8 & 0xff;
            uStack_ac = 0;
            local_b8 = (uint)fVar9 >> 8 & 0xff;
            uStack_b4 = 0;
            fVar26 = fVar26 * (float10)0.003921569;
            local_464 = (float)fVar28;
            fVar28 = (float10)local_a8 * (float10)0.003921569;
            fVar29 = (float10)local_b0;
            if (DAT_544667ac == 0) {
              fVar27 = (fVar27 - fVar26) / (float10)fVar8;
              fVar4 = local_4;
            }
            else {
              fVar4 = (float)__adj_fdiv_m32((uint)fVar8);
              fVar27 = extraout_ST0_14;
              fVar28 = extraout_ST1_07;
            }
            local_4b0 = (float)fVar27;
            fVar30 = (float10)CONCAT44(uStack_b4,local_b8) * (float10)0.003921569;
            local_468 = (float)(fVar27 * (float10)fVar57 + fVar26);
            if (DAT_544667ac == 0) {
              fVar26 = (fVar29 * (float10)0.003921569 - fVar28) / (float10)fVar6;
            }
            else {
              fVar4 = (float)__adj_fdiv_m32((uint)fVar6);
              fVar26 = extraout_ST0_15;
              fVar28 = extraout_ST1_08;
            }
            local_45c = (float)fVar26;
            if (DAT_544667ac == 0) {
              fVar26 = (fVar28 - fVar30) / (float10)fVar8;
            }
            else {
              fVar4 = (float)__adj_fdiv_m32((uint)fVar8);
              fVar26 = extraout_ST0_16;
              fVar30 = extraout_ST1_09;
            }
            local_4ac = (float)fVar26;
            local_460 = (float)(fVar26 * (float10)fVar57 + fVar30);
            local_c0 = (uint)fVar4 & 0xff;
            uStack_bc = 0;
            local_c8 = (uint)local_8 & 0xff;
            fVar27 = (float10)local_c0 * (float10)0.003921569;
            local_e8 = (uint)fVar9 >> 0x18;
            local_d0 = (uint)fVar9 & 0xff;
            uStack_c4 = 0;
            uStack_cc = 0;
            fVar28 = (float10)local_d0 * (float10)0.003921569;
            uStack_e4 = 0;
            fVar26 = (float10)local_e8;
            if (DAT_544667ac == 0) {
              fVar29 = ((float10)local_c8 * (float10)0.003921569 - fVar27) / (float10)fVar6;
              uVar25 = DAT_54469788;
            }
            else {
              __adj_fdiv_m32((uint)fVar6);
              uVar25 = extraout_ECX_00;
              fVar29 = extraout_ST0_17;
              fVar26 = extraout_ST1_10;
            }
            local_d8 = (uint)local_4 >> 0x18;
            uStack_d4 = 0;
            local_e0 = (uint)local_8 >> 0x18;
            uStack_dc = 0;
            fVar26 = fVar26 * (float10)0.003921569;
            local_454 = (float)fVar29;
            fVar29 = (float10)local_d8 * (float10)0.003921569;
            uVar25 = (uint)(bVar22 & 1) * 0x4000 | (uint)bVar21 * 0x400 | (uint)(bVar20 & 1) * 0x200
                     | (uint)(bVar19 & 1) * 0x100 | (uint)((uVar25 & 1) == 0) * 0x40 |
                     (uint)(bVar17 & 1) * 0x10 | (uint)(bVar24 & 1) * 0x200000 |
                     (uint)(bVar23 & 1) * 0x40000;
            uVar86 = (ulonglong)uVar25 << 0x20;
            if (DAT_544667ac == 0) {
              fVar27 = (fVar27 - fVar28) / (float10)fVar8;
            }
            else {
              uVar86 = CONCAT44(uVar25,fVar8);
              __adj_fdiv_m32((uint)fVar8);
              fVar27 = extraout_ST0_18;
              fVar26 = extraout_ST1_11;
            }
            local_4a8 = (float)fVar27;
            fVar28 = fVar27 * (float10)fVar57 + fVar28;
            uVar25 = (uint)((uVar86 & 0x400000000000) != 0) * 0x4000 |
                     (uint)((uVar86 & 0x40000000000) != 0) * 0x400 |
                     (uint)((uVar86 & 0x20000000000) != 0) * 0x200 |
                     (uint)((uVar86 & 0x10000000000) != 0) * 0x100 |
                     (uint)((uVar86 & 0x4000000000) != 0) * 0x40 |
                     (uint)((uVar86 & 0x1000000000) != 0) * 0x10 |
                     (uint)((uVar86 & 0x20000000000000) != 0) * 0x200000 |
                     (uint)((uVar86 & 0x4000000000000) != 0) * 0x40000;
            uVar86 = (ulonglong)uVar25 << 0x20;
            if (DAT_544667ac == 0) {
              fVar27 = ((float10)CONCAT44(uStack_dc,local_e0) * (float10)0.003921569 - fVar29) /
                       (float10)fVar6;
            }
            else {
              uVar86 = CONCAT44(uVar25,fVar6);
              __adj_fdiv_m32((uint)fVar6);
              fVar27 = extraout_ST0_19;
              fVar26 = extraout_ST1_12;
            }
            local_44c = (float)fVar27;
            local_458 = (float)fVar28;
            uVar25 = (uint)((uVar86 & 0x400000000000) != 0) * 0x4000 |
                     (uint)((uVar86 & 0x40000000000) != 0) * 0x400 |
                     (uint)((uVar86 & 0x20000000000) != 0) * 0x200 |
                     (uint)((uVar86 & 0x10000000000) != 0) * 0x100 |
                     (uint)((uVar86 & 0x4000000000) != 0) * 0x40 |
                     (uint)((uVar86 & 0x1000000000) != 0) * 0x10 |
                     (uint)((uVar86 & 0x20000000000000) != 0) * 0x200000 |
                     (uint)((uVar86 & 0x4000000000000) != 0) * 0x40000;
            uVar86 = (ulonglong)uVar25 << 0x20;
            if (DAT_544667ac == 0) {
              fVar27 = (fVar29 - fVar26) / (float10)fVar8;
            }
            else {
              uVar86 = CONCAT44(uVar25,fVar8);
              __adj_fdiv_m32((uint)fVar8);
              fVar27 = extraout_ST0_20;
              fVar26 = extraout_ST1_13;
            }
            in_NT = (uVar86 & 0x400000000000) != 0;
            bVar21 = (uVar86 & 0x40000000000) != 0;
            in_IF = (uVar86 & 0x20000000000) != 0;
            in_TF = (uVar86 & 0x10000000000) != 0;
            in_AF = (uVar86 & 0x1000000000) != 0;
            in_ID = (uVar86 & 0x20000000000000) != 0;
            in_AC = (uVar86 & 0x4000000000000) != 0;
            local_4a4 = (float)fVar27;
            local_450 = (float)(fVar27 * (float10)fVar57 + fVar26);
            if ((uVar86 & 0x4000000000) == 0) {
              local_f0 = (uint)local_10 >> 0x18;
              uStack_ec = 0;
              local_f8 = (uint)local_14 >> 0x18;
              fVar27 = (float10)local_f0 * (float10)0.003921569;
              uStack_f4 = 0;
              local_100 = (uint)local_18 >> 0x18;
              uStack_fc = 0;
              fVar26 = (float10)local_100 * (float10)0.003921569;
              if (DAT_544667ac == 0) {
                fVar28 = ((float10)local_f8 * (float10)0.003921569 - fVar27) / (float10)fVar6;
              }
              else {
                __adj_fdiv_m32((uint)fVar6);
                fVar28 = extraout_ST0_21;
                fVar26 = extraout_ST1_14;
              }
              local_49c = (float)fVar28;
              if (DAT_544667ac == 0) {
                fVar27 = (fVar27 - fVar26) / (float10)fVar8;
              }
              else {
                __adj_fdiv_m32((uint)fVar8);
                fVar27 = extraout_ST0_22;
                fVar26 = extraout_ST1_15;
              }
              local_4cc = (float)fVar27;
              local_4a0 = (float)(fVar27 * (float10)fVar57 + fVar26);
            }
            if ((DAT_54469788 & 2) != 0) {
              local_108 = ((uint)local_10 & 0xff0000) >> 0x10;
              uStack_104 = 0;
              fVar27 = (float10)local_108;
              local_110 = ((uint)local_14 & 0xff0000) >> 0x10;
              uStack_10c = 0;
              local_118 = ((uint)local_18 & 0xff0000) >> 0x10;
              uVar3 = 0;
              uStack_114 = 0;
              fVar26 = (float10)local_118;
              if (DAT_544667ac == 0) {
                fVar28 = ((float10)local_110 - fVar27) / (float10)fVar6;
              }
              else {
                uVar3 = __adj_fdiv_m32((uint)fVar6);
                fVar28 = extraout_ST0_23;
                fVar26 = extraout_ST1_16;
              }
              local_120 = CONCAT31((int3)((uint)uVar3 >> 8),local_10._1_1_);
              uStack_11c = 0;
              local_128 = (uint)local_14 >> 8 & 0xff;
              uStack_124 = 0;
              local_130 = (uint)local_18 >> 8 & 0xff;
              uStack_12c = 0;
              local_138 = (uint)local_10 & 0xff;
              uStack_134 = 0;
              local_140 = (uint)local_14 & 0xff;
              uStack_13c = 0;
              local_148 = (uint)local_18 & 0xff;
              uStack_144 = 0;
              fVar29 = (float10)local_120;
              local_494 = (float)fVar28;
              fVar30 = (float10)local_128;
              fVar28 = (float10)local_130;
              if (DAT_544667ac == 0) {
                fVar27 = (fVar27 - fVar26) / (float10)fVar8;
              }
              else {
                __adj_fdiv_m32((uint)fVar8);
                fVar27 = extraout_ST0_24;
                fVar28 = extraout_ST1_17;
              }
              fVar31 = (float10)CONCAT44(uStack_134,local_138);
              local_4c8 = (float)fVar27;
              fVar32 = (float10)CONCAT44(uStack_13c,local_140);
              fVar26 = fVar27 * (float10)fVar57 + fVar26;
              fVar27 = (float10)CONCAT44(uStack_144,local_148);
              if (DAT_544667ac == 0) {
                fVar30 = (fVar30 - fVar29) / (float10)fVar6;
              }
              else {
                __adj_fdiv_m32((uint)fVar6);
                fVar30 = extraout_ST0_25;
                fVar27 = extraout_ST1_18;
              }
              local_48c = (float)fVar30;
              local_498 = (float)fVar26;
              if (DAT_544667ac == 0) {
                fVar26 = (fVar29 - fVar28) / (float10)fVar8;
              }
              else {
                __adj_fdiv_m32((uint)fVar8);
                fVar26 = extraout_ST0_26;
                fVar28 = extraout_ST1_19;
              }
              local_4c4 = (float)fVar26;
              fVar28 = fVar26 * (float10)fVar57 + fVar28;
              if (DAT_544667ac == 0) {
                fVar26 = (fVar32 - fVar31) / (float10)fVar6;
              }
              else {
                __adj_fdiv_m32((uint)fVar6);
                fVar26 = extraout_ST0_27;
                fVar31 = extraout_ST1_20;
              }
              local_484 = (float)fVar26;
              local_490 = (float)fVar28;
              if (DAT_544667ac == 0) {
                fVar26 = (fVar31 - fVar27) / (float10)fVar8;
              }
              else {
                __adj_fdiv_m32((uint)fVar8);
                fVar26 = extraout_ST0_28;
                fVar27 = extraout_ST1_21;
              }
              local_4c0 = (float)fVar26;
              local_488 = (float)(fVar26 * (float10)fVar57 + fVar27);
            }
            local_534 = *pfVar14;
            local_4e0 = local_534;
            if (0 < (int)fVar57) {
              if (ABS(fVar10) != 0.0) {
                local_4e0 = fVar57 * fVar10 + local_534;
              }
              if (ABS(local_50c) != 0.0) {
                local_534 = fVar57 * local_50c + local_534;
              }
            }
            local_28 = (double)CONCAT44(uRam544644dc,DAT_544644d8) + (double)fVar10;
            local_20 = (double)(local_50c + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
            local_30 = (double)(local_534 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
            uVar87 = CONCAT44(local_4c0,local_484);
            local_38 = (double)(local_4e0 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
            local_150 = DAT_544644d8;
            local_158 = DAT_544644d8;
            uVar42 = 0;
            iVar37 = 0;
            iVar38 = DAT_544644d8;
            iVar39 = DAT_544644d8;
            iVar40 = local_28._0_4_;
            iVar41 = local_20._0_4_;
            iVar43 = local_4fc;
            iVar44 = local_4f8;
            iVar45 = local_4f4;
            uVar46 = local_4f0;
            iVar47 = local_518;
            iVar48 = local_514;
            iVar49 = local_4b4;
            uVar50 = local_4ec;
            uVar51 = local_4e8;
            uVar3 = (undefined4)local_308;
            uVar52 = local_308._4_4_;
            uVar53 = (undefined4)local_300;
            uVar54 = local_300._4_4_;
            uVar55 = (undefined4)local_310;
            uVar56 = local_310._4_4_;
            fVar8 = local_550;
            fVar57 = local_560;
            fVar10 = local_558;
            fVar9 = local_54c;
            fVar6 = local_55c;
            fVar4 = local_554;
            fVar58 = local_46c;
            fVar59 = local_52c;
            fVar60 = local_538;
            fVar61 = local_548;
            fVar62 = local_4d0;
            fVar63 = local_4e4;
            fVar64 = local_468;
            fVar65 = local_464;
            fVar66 = local_4b0;
            fVar67 = local_460;
            fVar68 = local_45c;
            fVar69 = local_4ac;
            fVar70 = local_458;
            fVar71 = local_454;
            fVar72 = local_4a8;
            fVar73 = local_450;
            fVar74 = local_44c;
            fVar75 = local_4a4;
            fVar76 = local_4a0;
            fVar77 = local_49c;
            fVar78 = local_4cc;
            fVar79 = local_498;
            fVar80 = local_494;
            fVar81 = local_4c8;
            fVar82 = local_490;
            fVar83 = local_48c;
            fVar84 = local_4c4;
            fVar85 = local_488;
            _ceil(local_318);
            lVar33 = __ftol();
            uVar5 = (uint)lVar33;
            iVar2 = local_414;
            uVar25 = local_38._0_4_;
            iVar36 = local_30._0_4_;
          }
LAB_5444d81c:
          FUN_5444ef80(param_1,iVar2,uVar25,iVar36,uVar5,iVar37,iVar38,iVar39,iVar40,iVar41,uVar42,
                       iVar43,iVar44,iVar45,uVar46,iVar47,iVar48,iVar49,uVar50,uVar51,
                       (double)CONCAT44(uVar52,uVar3),(double)CONCAT44(uVar54,uVar53),
                       (double)CONCAT44(uVar56,uVar55),fVar8,fVar57,fVar10,fVar9,fVar6,fVar4,fVar58,
                       fVar59,fVar60,fVar61,fVar62,fVar63,fVar64,fVar65,fVar66,fVar67,fVar68,fVar69,
                       fVar70,fVar71,fVar72,fVar73,fVar74,fVar75,fVar76,fVar77,fVar78,fVar79,fVar80,
                       fVar81,fVar82,fVar83,fVar84,fVar85,(float)uVar87,
                       (float)((ulonglong)uVar87 >> 0x20));
        }
      }
      else {
        iVar2 = FUN_54450050(pfVar13,pfVar15,pfVar11);
        if (iVar2 == 0) {
          bVar18 = *(int *)(*(int *)(param_1 + 0x94) + 0x2c) != 1;
          if (bVar18) {
            fVar8 = 0.0;
            local_428 = 0.0;
          }
          else {
            fVar8 = pfVar13[4];
            local_428 = pfVar15[5];
          }
          local_42c = (uint)!bVar18;
          FUN_544518a0(param_1,(int)pfVar13,local_4fc,local_4f8,local_4e8,local_4ec,local_518,
                       local_514,local_4f4,local_4f0,local_42c,(uint)fVar8,(uint)local_428);
          FUN_544518a0(param_1,(int)pfVar15,local_4fc,local_4f8,local_4e8,local_4ec,local_518,
                       local_514,local_4f4,local_4f0,local_42c,(uint)fVar8,(uint)local_428);
          FUN_544518a0(param_1,(int)pfVar11,local_4fc,local_4f8,local_4e8,local_4ec,local_518,
                       local_514,local_4f4,local_4f0,local_42c,(uint)fVar8,(uint)local_428);
        }
      }
    }
    else {
      iVar2 = FUN_54450050(pfVar13,pfVar15,pfVar11);
      if (iVar2 == 0) {
        bVar18 = *(int *)(*(int *)(param_1 + 0x94) + 0x2c) != 1;
        if (bVar18) {
          local_420 = 0.0;
          local_41c = 0.0;
        }
        else {
          local_420 = pfVar13[4];
          local_41c = pfVar13[5];
        }
        local_424 = (uint)!bVar18;
        if ((uVar7 & 0x100) != 0) {
          FUN_54450090(param_1,pfVar13,pfVar15,local_4fc,local_4f8,local_4e8,local_4ec,local_518,
                       local_514,local_4b4,local_4f4,local_4f0,local_47c,local_480,local_424,
                       local_420,local_41c);
        }
        if ((uVar7 & 0x200) != 0) {
          FUN_54450090(param_1,pfVar15,pfVar11,local_4fc,local_4f8,local_4e8,local_4ec,local_518,
                       local_514,local_4b4,local_4f4,local_4f0,local_47c,local_480,local_424,
                       local_420,local_41c);
        }
        if ((uVar7 & 0x400) != 0) {
          FUN_54450090(param_1,pfVar11,pfVar13,local_4fc,local_4f8,local_4e8,local_4ec,local_518,
                       local_514,local_4b4,local_4f4,local_4f0,local_47c,local_480,local_424,
                       local_420,local_41c);
        }
      }
    }
LAB_5444d830:
    local_418 = local_418 - 1;
  } while( true );
}



/* ==== FUN_5444d860 @ 5444d860 ==== 
 * signature: undefined __cdecl FUN_5444d860(int param_1, undefined4 * param_2, uint * param_3, int * param_4, int * param_5, undefined4 * param_6, uint * param_7, uint * param_8)
 * body: 5444d860-5444de95
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_5444d860(int param_1,undefined4 *param_2,uint *param_3,int *param_4,int *param_5,
            undefined4 *param_6,uint *param_7,uint *param_8)

{
  short sVar1;
  int *piVar2;
  bool bVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint extraout_ECX;
  uint uVar8;
  int *extraout_EDX;
  short sVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  byte local_4;
  
  DAT_54469788 = 0;
  if (*(int *)(*(int *)(param_1 + 0x94) + 0xc) != 0) {
    DAT_54469788 = 8;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0x94) + 0x1c);
  if (((piVar2 != (int *)0x0) && (*piVar2 != 0)) && (piVar2[1] == 0)) {
    DAT_54469788 = DAT_54469788 | 1;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0x94) + 0x1c);
  if (((piVar2 != (int *)0x0) && (*piVar2 != 0)) && (iVar5 = piVar2[1], iVar5 != 0)) {
    uVar7 = DAT_54469788 | 0x80000;
    if (iVar5 == 1) {
      if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 0x14) & 0x7fffffff) == 0) {
        DAT_54469798 = FUN_5444df30;
        DAT_54469788 = uVar7;
      }
      else {
        DAT_54469798 = FUN_5444dea0;
        DAT_54469788 = uVar7;
      }
    }
    else if (iVar5 == 2) {
      if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 0x14) & 0x7fffffff) == 0) {
        DAT_54469798 = FUN_5444df30;
        DAT_54469788 = uVar7;
      }
      else {
        DAT_54469798 = FUN_5444ded0;
        DAT_54469788 = uVar7;
      }
    }
    else if ((iVar5 == 3) &&
            (iVar5 = *(int *)(*(int *)(param_1 + 0x94) + 0x1c), DAT_54469798 = FUN_5444df30,
            DAT_54469788 = uVar7, *(float *)(iVar5 + 0xc) != *(float *)(iVar5 + 0x10))) {
      DAT_54469798 = FUN_5444df00;
    }
  }
  if ((*(int *)(*(int *)(param_1 + 0x94) + 100) != 0) ||
     (*(int *)(*(int *)(param_1 + 0x94) + 0x60) != 0)) {
    DAT_54469788 = DAT_54469788 | 4;
  }
  if ((*(int *)(*(int *)(param_1 + 0x94) + 0x68) != 0) ||
     (*(int *)(*(int *)(param_1 + 0x94) + 0x60) != 0)) {
    DAT_54469788 = DAT_54469788 | 0x4000;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x28) != 0) {
    DAT_54469788 = DAT_54469788 | 2;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x30) != 0) {
    DAT_54469788 = DAT_54469788 | 0x40;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x3c) != 0) {
    DAT_54469788 = DAT_54469788 | 0x10;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x14) != 0) {
    DAT_54469788 = DAT_54469788 | 0x800;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x18) != 0) {
    DAT_54469788 = DAT_54469788 | 0x1000;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x4c) != 0) {
    DAT_54469788 = DAT_54469788 | 0x2000;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x50) == 0) {
    if (*(int *)(*(int *)(param_1 + 0x94) + 0x54) == 0) {
      DAT_54469788 = DAT_54469788 | 0x10000;
    }
    else {
      DAT_54469788 = DAT_54469788 | 0x20000;
    }
  }
  else {
    DAT_54469788 = DAT_54469788 | 0x40000;
  }
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
  *param_3 = *(uint *)(*(int *)(param_1 + 0xcc) + 0xc) >> 1;
  DAT_544697b8 = 0;
  DAT_544697f8 = 0;
  piVar2 = *(int **)(param_1 + 0xd0);
  if (piVar2 == (int *)0x0) {
    *param_5 = 0;
    *param_4 = 0;
    *param_8 = 1;
    *param_7 = 1;
  }
  else {
    if ((piVar2[0xb] == 0) || (bVar3 = true, (DAT_54469788 & 4) == 0)) {
      bVar3 = false;
    }
    DAT_54469788 = DAT_54469788 | 0x20;
    iVar5 = FUN_5444ef60(*(int *)*piVar2);
    iVar6 = FUN_5444ef60(*(int *)(*piVar2 + 4));
    _DAT_54466578 = (0x1e - iVar6) - iVar5;
    DAT_5446982c = *(undefined4 *)(*piVar2 + 0x2c);
    *param_4 = _DAT_54466578 + iVar5;
    *param_5 = _DAT_54466578 + iVar6 + iVar5;
    local_4 = (byte)iVar5;
    *param_7 = (1 << (local_4 & 0x1f)) + -1 << (DAT_54466578 & 0x1f);
    *param_8 = (1 << ((byte)iVar6 & 0x1f)) + -1 << ((char)_DAT_54466578 + local_4 & 0x1f);
    if (bVar3) {
      DAT_54469824 = piVar2[0xc];
    }
    else {
      DAT_54469824 = -1;
    }
    iVar6 = *(int *)(*piVar2 + 0x14);
    sVar1 = (short)iVar5;
    if (iVar6 == 0) {
      iVar5 = piVar2[0x10];
      sVar9 = sVar1;
      if (iVar5 < 0x3e1) {
        if (iVar5 == 0x3e0) {
          DAT_54469860 = FUN_5444e300;
          if (!bVar3) {
            DAT_54469860 = FUN_5444e230;
          }
          sVar9 = 1;
        }
        else if (iVar5 == -0xff0100) {
          DAT_54469860 = FUN_5444e110;
          if (!bVar3) {
            DAT_54469860 = FUN_5444e090;
          }
          sVar9 = 2;
        }
      }
      else if (iVar5 == 0x7e0) {
        DAT_54469860 = FUN_5444e1b0;
        if (!bVar3) {
          DAT_54469860 = FUN_5444e150;
        }
        sVar9 = 1;
      }
      else if (iVar5 == 0x83e0) {
        DAT_54469860 = FUN_5444e380;
        if (!bVar3) {
          DAT_54469860 = FUN_5444e290;
        }
        sVar9 = 1;
      }
      else if (iVar5 == 0xff00) {
        DAT_54469860 = FUN_5444e0c0;
        if (!bVar3) {
          DAT_54469860 = FUN_5444e050;
        }
        sVar9 = 2;
      }
    }
    else {
      DAT_54469788 = DAT_54469788 | 0x80;
      DAT_54469800 = iVar6;
      if (*(int *)(*piVar2 + 8) == 8) {
        DAT_54469860 = FUN_5444df40;
        sVar9 = 0;
      }
      else {
        DAT_54469860 = FUN_5444dfc0;
        sVar9 = -1;
      }
    }
    iVar5 = FUN_5444ef60(*(int *)(*piVar2 + 0xc));
    _DAT_544697b4 = ((short)iVar5 - sVar9) - sVar1;
    DAT_54469788 = DAT_54469788 | 0x100;
  }
  pcVar4 = DAT_54469860;
  if (((DAT_54469788 & 0x40) != 0) && ((DAT_54469788 & 0x20) != 0)) {
    DAT_54469788 = DAT_54469788 | 0x100;
    DAT_54469860 = FUN_5444e410;
    DAT_54469834 = pcVar4;
    DAT_544697a8 = -*param_7 & *param_7;
    uVar7 = *param_8;
    if (DAT_544667ac == 0) {
      fVar10 = (float10)1.0 / (float10)(int)DAT_544697a8;
      uVar8 = uVar7;
    }
    else {
      uVar7 = __adj_fdivr_m64(0,0x3ff00000);
      uVar8 = extraout_ECX;
      fVar10 = extraout_ST0;
    }
    DAT_544697ac = -uVar8 & uVar7;
    DAT_544697b8 = DAT_544697b8 + (-1 << ((char)_DAT_54466578 - 1U & 0x1f));
    iVar5 = -1;
    _DAT_54469880 = (float)fVar10;
    if (DAT_544667ac == 0) {
      fVar10 = (float10)1.0 / (float10)(int)DAT_544697ac;
    }
    else {
      iVar5 = __adj_fdivr_m64(0,0x3ff00000);
      param_4 = extraout_EDX;
      fVar10 = extraout_ST0_00;
    }
    _DAT_5446988c = (float)fVar10;
    DAT_544697f8 = DAT_544697f8 + (iVar5 << ((char)*param_4 + (char)iVar5 & 0x1fU));
  }
  if (((DAT_54469788 & 0x20) != 0) && (1 < *(int *)(*(int *)(param_1 + 0xd0) + 0x44))) {
    if (*(int *)(*(int *)(param_1 + 0x94) + 0x34) == 0) {
      if (*(int *)(*(int *)(param_1 + 0x94) + 0x38) != 0) {
        DAT_54469788 = DAT_54469788 | 0x400;
      }
    }
    else {
      DAT_54469788 = DAT_54469788 | 0x200;
    }
    if ((DAT_54469788 & 0x600) != 0) {
      *param_6 = 0x19;
      DAT_544697a0 = 0x2000000;
      _DAT_54469864 = 0x33000000;
      iVar5 = *(int *)(*(int *)(param_1 + 0xd0) + 0x44);
      DAT_54469888 = iVar5 + -1;
      if (-1 < DAT_54469888) {
        iVar6 = 0;
        do {
          iVar5 = iVar5 + -1;
          *(undefined4 *)((int)&DAT_544697c8 + iVar6) =
               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xd0) + -4 + iVar6 + 4) + 0x2c);
          iVar6 = iVar6 + 4;
        } while (iVar5 != 0);
      }
      if ((DAT_54469788 & 0x40) == 0) {
        DAT_54469834 = DAT_54469860;
      }
      DAT_54469860 = FUN_5444e800;
    }
  }
  return;
}



/* ==== FUN_5444dea0 @ 5444dea0 ==== 
 * signature: undefined1[10] __cdecl FUN_5444dea0(int param_1, float param_2)
 * body: 5444dea0-5444dec7
 */

undefined1  [10] __cdecl FUN_5444dea0(int param_1,float param_2)

{
  float10 fVar1;
  undefined1 auVar2 [10];
  float10 fVar3;
  
  fVar3 = (float10)1.4426950408889634 * -((float10)*(float *)(param_1 + 0x14) * (float10)param_2);
  fVar1 = ROUND(fVar3);
  fVar3 = (float10)f2xm1(fVar3 - fVar1);
  auVar2 = (undefined1  [10])fscale(fVar3 + (float10)1,fVar1);
  return auVar2;
}



/* ==== FUN_5444ded0 @ 5444ded0 ==== 
 * signature: undefined1[10] __cdecl FUN_5444ded0(int param_1, float param_2)
 * body: 5444ded0-5444def9
 */

undefined1  [10] __cdecl FUN_5444ded0(int param_1,float param_2)

{
  float10 fVar1;
  undefined1 auVar2 [10];
  float10 fVar3;
  
  fVar1 = (float10)*(float *)(param_1 + 0x14) * (float10)param_2;
  fVar3 = (float10)1.4426950408889634 * -(fVar1 * fVar1);
  fVar1 = ROUND(fVar3);
  fVar3 = (float10)f2xm1(fVar3 - fVar1);
  auVar2 = (undefined1  [10])fscale(fVar3 + (float10)1,fVar1);
  return auVar2;
}



/* ==== FUN_5444df00 @ 5444df00 ==== 
 * signature: undefined4 __cdecl FUN_5444df00(undefined4 param_1)
 * body: 5444df00-5444df27
 */

undefined4 __cdecl FUN_5444df00(undefined4 param_1)

{
  if (DAT_544667ac != 0) {
    FUN_5445c0d7();
  }
  return param_1;
}



/* ==== FUN_5444df30 @ 5444df30 ==== 
 * signature: float10 __stdcall FUN_5444df30(void)
 * body: 5444df30-5444df36
 */

float10 FUN_5444df30(void)

{
  return (float10)1.0;
}



/* ==== FUN_5444df40 @ 5444df40 ==== 
 * signature: uint __cdecl FUN_5444df40(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444df40-5444dfb7
 */

uint __cdecl FUN_5444df40(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(((int)((param_4 & param_2) << (DAT_544697b4 & 0x1f) | param_3 & param_1)
                          >> (DAT_54466578 & 0x1f)) + DAT_5446982c);
  uVar1 = *(uint *)(DAT_54469800 + uVar2 * 4);
  return ((uVar2 == DAT_54469824) - 1) * 0x1000000 | (uVar1 & 0xff) << 0x10 |
         (uVar1 & 0xff0000) >> 0x10 | uVar1 & 0xff00;
}



/* ==== FUN_5444dfc0 @ 5444dfc0 ==== 
 * signature: uint __cdecl FUN_5444dfc0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444dfc0-5444e048
 */

uint __cdecl FUN_5444dfc0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (int)((param_4 & param_2) << (DAT_544697b4 & 0x1f) | param_3 & param_1) >>
          (DAT_54466578 & 0x1f);
  bVar1 = *(byte *)(((int)uVar3 >> 1) + DAT_5446982c);
  if ((uVar3 & 1) == 0) {
    uVar3 = bVar1 & 0xf;
  }
  else {
    uVar3 = (int)(uint)bVar1 >> 4;
  }
  uVar2 = *(uint *)(DAT_54469800 + uVar3 * 4);
  return ((DAT_54469824 == uVar3) - 1) * 0x1000000 | (uVar2 & 0xff0000) >> 0x10 |
         (uVar2 & 0xff) << 0x10 | uVar2 & 0xff00;
}



/* ==== FUN_5444e050 @ 5444e050 ==== 
 * signature: uint __cdecl FUN_5444e050(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e050-5444e083
 */

uint __cdecl FUN_5444e050(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return *(uint *)(DAT_5446982c +
                  ((int)((param_4 & param_2) << (DAT_544697b4 & 0x1f) | param_3 & param_1) >>
                  (DAT_54466578 & 0x1f)) * 4) | 0xff000000;
}



/* ==== FUN_5444e090 @ 5444e090 ==== 
 * signature: undefined4 __cdecl FUN_5444e090(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e090-5444e0be
 */

undefined4 __cdecl FUN_5444e090(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return *(undefined4 *)
          (DAT_5446982c +
          ((int)((param_4 & param_2) << (DAT_544697b4 & 0x1f) | param_3 & param_1) >>
          (DAT_54466578 & 0x1f)) * 4);
}



/* ==== FUN_5444e0c0 @ 5444e0c0 ==== 
 * signature: uint __cdecl FUN_5444e0c0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e0c0-5444e106
 */

uint __cdecl FUN_5444e0c0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_5446982c +
                   ((int)((param_4 & param_2) << (DAT_544697b4 & 0x1f) | param_3 & param_1) >>
                   (DAT_54466578 & 0x1f)) * 4);
  if (DAT_54469824 == uVar1) {
    return uVar1 & 0xffffff;
  }
  return uVar1 | 0xff000000;
}



/* ==== FUN_5444e110 @ 5444e110 ==== 
 * signature: uint __cdecl FUN_5444e110(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e110-5444e14f
 */

uint __cdecl FUN_5444e110(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_5446982c +
                   ((int)((param_2 & param_4) << (DAT_544697b4 & 0x1f) | param_1 & param_3) >>
                   (DAT_54466578 & 0x1f)) * 4);
  if (DAT_54469824 == uVar1) {
    uVar1 = uVar1 & 0xffffff;
  }
  return uVar1;
}



/* ==== FUN_5444e150 @ 5444e150 ==== 
 * signature: int __cdecl FUN_5444e150(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e150-5444e1aa
 */

int __cdecl FUN_5444e150(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)
           (DAT_5446982c +
           ((int)((param_4 & param_2) << (DAT_544697b4 & 0x1f) | param_3 & param_1) >>
           (DAT_54466578 & 0x1f)) * 2);
  return (((uVar1 & 0xf800 | 0xffff0000) << 3 | uVar1 & 0x7e0) << 2 | uVar1 & 0x1f) * 8;
}



/* ==== FUN_5444e1b0 @ 5444e1b0 ==== 
 * signature: int __cdecl FUN_5444e1b0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e1b0-5444e225
 */

int __cdecl FUN_5444e1b0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)
                 (DAT_5446982c +
                 ((int)((param_4 & param_2) << (DAT_544697b4 & 0x1f) | param_3 & param_1) >>
                 (DAT_54466578 & 0x1f)) * 2);
  return (((((DAT_54469824 == uVar1) - 1 & 0xff) << 0x10 | uVar1 & 0xfffff800) << 3 | uVar1 & 0x7e0)
          << 2 | uVar1 & 0x1f) * 8;
}



/* ==== FUN_5444e230 @ 5444e230 ==== 
 * signature: int __cdecl FUN_5444e230(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e230-5444e28a
 */

int __cdecl FUN_5444e230(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)
           (DAT_5446982c +
           ((int)((param_4 & param_2) << (DAT_544697b4 & 0x1f) | param_3 & param_1) >>
           (DAT_54466578 & 0x1f)) * 2);
  return (((uVar1 & 0xfc00 | 0xffff8000) << 3 | uVar1 & 0x3e0) << 3 | uVar1 & 0x1f) * 8;
}



/* ==== FUN_5444e290 @ 5444e290 ==== 
 * signature: uint __cdecl FUN_5444e290(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e290-5444e2f6
 */

uint __cdecl FUN_5444e290(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = *(ushort *)
           (DAT_5446982c +
           ((int)((param_4 & param_2) << (DAT_544697b4 & 0x1f) | param_3 & param_1) >>
           (DAT_54466578 & 0x1f)) * 2);
  uVar2 = (uint)uVar1;
  return (((uVar2 & 0x7c00) << 3 | uVar1 & 0x3e0) << 3 | uVar2 & 0x1f) << 3 |
         (uVar2 & 0x8000) * -0x200;
}



/* ==== FUN_5444e300 @ 5444e300 ==== 
 * signature: int __cdecl FUN_5444e300(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e300-5444e37e
 */

int __cdecl FUN_5444e300(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = *(ushort *)
           (DAT_5446982c +
           ((int)((param_4 & param_2) << (DAT_544697b4 & 0x1f) | param_1 & param_3) >>
           (DAT_54466578 & 0x1f)) * 2);
  uVar2 = (uint)uVar1;
  return (((uVar2 & 0x7c00) << 3 | (uint)((uVar2 == DAT_54469824) - 1 & 0xff) << 0x12 |
          uVar1 & 0x3e0) << 3 | uVar2 & 0x1f) * 8;
}



/* ==== FUN_5444e380 @ 5444e380 ==== 
 * signature: int __cdecl FUN_5444e380(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e380-5444e401
 */

int __cdecl FUN_5444e380(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  
  uVar1 = *(ushort *)
           (DAT_5446982c +
           ((int)((param_4 & param_2) << (DAT_544697b4 & 0x1f) | param_3 & param_1) >>
           (DAT_54466578 & 0x1f)) * 2);
  uVar3 = (uint)uVar1;
  uVar2 = (short)uVar1 >> 0xf & 0xff;
  if (uVar3 == DAT_54469824) {
    uVar2 = 0;
  }
  return (((uVar1 & 0x7c00) << 3 | (uint)uVar2 << 0x12 | uVar3 & 0x3e0) << 3 | uVar3 & 0x1f) << 3;
}



/* ==== FUN_5444e410 @ 5444e410 ==== 
 * signature: uint __cdecl FUN_5444e410(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e410-5444e7fc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_5444e410(uint param_1,uint param_2,uint param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  undefined8 local_2c;
  undefined4 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_8;
  
  fVar1 = (float)(int)(DAT_544697a8 - 1U & param_1) * _DAT_54469880;
  fVar2 = (float)(int)(DAT_544697ac - 1U & param_2) * _DAT_5446988c;
  fVar3 = fVar2 * fVar1;
  uVar4 = param_4 & param_2 | param_3 & param_1;
  if (DAT_54469838 != uVar4) {
    uVar5 = (*DAT_54469834)(param_1,param_2,param_3,param_4);
    uVar6 = (*DAT_54469834)(param_1,DAT_544697ac + param_2,param_3,param_4);
    DAT_5446986c = (*DAT_54469834)(DAT_544697a8 + param_1,param_2,param_3,param_4);
    _DAT_54469868 = (*DAT_54469834)(DAT_544697a8 + param_1,DAT_544697ac + param_2,param_3,param_4);
    uVar7 = (uVar5 & 0xff0000) >> 0x10;
    fVar8 = (float10)uVar7;
    local_2c = (ulonglong)((DAT_5446986c & 0xff0000) >> 0x10);
    fVar9 = (float10)local_2c;
    _DAT_5446987c = (float)uVar7;
    local_2c = (ulonglong)((uVar6 & 0xff0000) >> 0x10);
    fVar10 = (float10)local_2c;
    _DAT_5446983c = (float)(fVar9 - fVar8);
    local_2c = (ulonglong)((_DAT_54469868 & 0xff0000) >> 0x10);
    _DAT_544697b0 = (float)(fVar10 - fVar8);
    uVar7 = uVar5 >> 8 & 0xff;
    fVar11 = (float10)uVar7;
    _DAT_544697a4 = (float)uVar7;
    _DAT_54469844 = (float)((((float10)local_2c - fVar9) - fVar10) + fVar8);
    local_2c = (ulonglong)(DAT_5446986c >> 8 & 0xff);
    fVar8 = (float10)local_2c;
    local_2c = (ulonglong)(uVar6 >> 8 & 0xff);
    fVar9 = (float10)local_2c;
    local_2c = (ulonglong)(_DAT_54469868 >> 8 & 0xff);
    _DAT_54469874 = (float)(fVar8 - fVar11);
    _DAT_54469814 = (float)(fVar9 - fVar11);
    fVar10 = (float10)(uVar5 & 0xff);
    _DAT_54469848 = (float)((((float10)local_2c - fVar8) - fVar9) + fVar11);
    _DAT_54469854 = (float)(uVar5 & 0xff);
    local_2c = (ulonglong)(DAT_5446986c & 0xff);
    fVar8 = (float10)local_2c;
    _DAT_54469870 = (float)(fVar8 - fVar10);
    local_2c = (ulonglong)(_DAT_54469868 & 0xff);
    _DAT_54469794 = (float)((float10)(uVar6 & 0xff) - fVar10);
    fVar9 = (float10)(uVar5 >> 0x18);
    _DAT_5446980c = (float)(uVar5 >> 0x18);
    _DAT_5446981c = (float)((((float10)local_2c - fVar8) - (float10)(uVar6 & 0xff)) + fVar10);
    local_2c = (ulonglong)(DAT_5446986c >> 0x18);
    fVar8 = (float10)local_2c;
    _DAT_54469878 = (float)(fVar8 - fVar9);
    local_2c = (ulonglong)(_DAT_54469868 >> 0x18);
    _DAT_54469884 = (float)((float10)(uVar6 >> 0x18) - fVar9);
    _DAT_54469804 = (float)((((float10)local_2c - fVar8) - (float10)(uVar6 >> 0x18)) + fVar9);
    DAT_54469838 = uVar4;
  }
  local_2c._0_4_ =
       SUB84((double)(fVar2 * _DAT_54469884 + _DAT_54469804 * fVar3 + fVar1 * _DAT_54469878 +
                      _DAT_5446980c + (float)_DAT_54464458),0);
  uStack_8 = SUB84((double)(_DAT_54469848 * fVar3 + _DAT_54469874 * fVar1 + fVar2 * _DAT_54469814 +
                            _DAT_544697a4 + (float)_DAT_54464458),0);
  uStack_18 = SUB84((double)(_DAT_54469844 * fVar3 + fVar2 * _DAT_544697b0 + fVar1 * _DAT_5446983c +
                             _DAT_5446987c + (float)_DAT_54464458),0);
  uStack_10 = SUB84((double)(fVar1 * _DAT_54469870 + fVar2 * _DAT_54469794 + _DAT_5446981c * fVar3 +
                             _DAT_54469854 + (float)_DAT_54464458),0);
  return ((int)local_2c << 0x10 | uStack_8) << 8 | uStack_18 << 0x10 | uStack_10;
}



/* ==== FUN_5444e800 @ 5444e800 ==== 
 * signature: uint __cdecl FUN_5444e800(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e800-5444eaad
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_5444e800(uint param_1,uint param_2,uint param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  uint local_20;
  int local_18;
  uint local_10;
  int local_8;
  
  iVar6 = (int)DAT_54469828 >> 0x19;
  if ((DAT_54469788 & 0x400) != 0) {
    if (iVar6 < 0) {
      iVar6 = 0;
    }
    if (DAT_54469888 < iVar6) {
      iVar6 = DAT_54469888;
    }
    DAT_5446982c = (&DAT_544697c8)[iVar6];
    if ((DAT_54469788 & 0x40) == 0) {
      bVar5 = (byte)iVar6;
      uVar3 = (*DAT_54469834)((int)((int)((param_4 & param_2) << (DAT_544697b4 & 0x1f)) >>
                                    (bVar5 & 0x1f) & param_4) >> (bVar5 & 0x1f) |
                              (int)(param_3 & param_1) >> (bVar5 & 0x1f) & param_3,0,0xffffffff,
                              0xffffffff);
    }
    else {
      uVar3 = FUN_5444eab0(param_1,param_2,param_3,param_4,iVar6);
    }
    iVar7 = iVar6 + 1;
    if (DAT_54469888 < iVar6 + 1) {
      iVar7 = DAT_54469888;
    }
    DAT_5446982c = (&DAT_544697c8)[iVar7];
    if ((DAT_54469788 & 0x40) == 0) {
      bVar5 = (byte)iVar7;
      uVar4 = (*DAT_54469834)((int)((int)((param_4 & param_2) << (DAT_544697b4 & 0x1f)) >>
                                    (bVar5 & 0x1f) & param_4) >> (bVar5 & 0x1f) |
                              (int)(param_3 & param_1) >> (bVar5 & 0x1f) & param_3,0,0xffffffff,
                              0xffffffff);
    }
    else {
      uVar4 = FUN_5444eab0(param_1,param_2,param_3,param_4,iVar7);
    }
    fVar2 = (float)(int)(DAT_544697a0 - 1U & DAT_54469828) * _DAT_54469864;
    fVar1 = 1.0 - fVar2;
    local_18 = SUB84((double)((float)((int)uVar4 >> 0x18) * fVar2 +
                              (float)((int)uVar3 >> 0x18) * fVar1 + (float)_DAT_54464458),0);
    local_20 = SUB84((double)((float)(uVar3 >> 8 & 0xff) * fVar1 +
                              (float)(uVar4 >> 8 & 0xff) * fVar2 + (float)_DAT_54464458),0);
    local_8 = SUB84((double)((float)((uVar3 & 0xff0000) >> 0x10) * fVar1 +
                             (float)((uVar4 & 0xff0000) >> 0x10) * fVar2 + (float)_DAT_54464458),0);
    local_10 = SUB84((double)(fVar2 * (float)(uVar4 & 0xff) + (float)(uVar3 & 0xff) * fVar1 +
                             (float)_DAT_54464458),0);
    return (local_18 << 0x10 | local_20) << 8 | local_8 << 0x10 | local_10;
  }
  if (iVar6 < 0) {
    iVar6 = 0;
  }
  if (DAT_54469888 < iVar6) {
    iVar6 = DAT_54469888;
  }
  DAT_5446982c = (&DAT_544697c8)[iVar6];
  if ((DAT_54469788 & 0x40) != 0) {
    uVar3 = FUN_5444eab0(param_1,param_2,param_3,param_4,iVar6);
    return uVar3;
  }
  bVar5 = (byte)iVar6;
  uVar3 = (*DAT_54469834)((int)((int)(param_2 & param_4) >> (bVar5 & 0x1f) & param_4) >>
                          (bVar5 & 0x1f) | (int)(param_1 & param_3) >> (bVar5 & 0x1f) & param_3,0,
                          0xffffffff,0xffffffff);
  return uVar3;
}



/* ==== FUN_5444eab0 @ 5444eab0 ==== 
 * signature: uint __cdecl FUN_5444eab0(uint param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 5444eab0-5444ef50
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_5444eab0(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  ulonglong local_2c;
  uint local_24;
  int local_18;
  uint local_10;
  uint uStack_8;
  
  DAT_5446982c = (&DAT_544697c8)[param_5];
  fVar2 = (float)(int)(DAT_544697a8 - 1U & param_1) * _DAT_54469880;
  fVar3 = (float)(int)(DAT_544697ac - 1U & param_2) * _DAT_5446988c;
  uVar6 = param_4 & param_2;
  fVar4 = fVar3 * fVar2;
  uVar8 = param_3 & param_1 | uVar6;
  if (DAT_54469838 != uVar8) {
    bVar1 = (byte)param_5;
    if (DAT_54469838 + DAT_544697a8 == uVar8) {
      local_24 = DAT_5446984c;
      uVar5 = DAT_5446985c;
    }
    else {
      uVar7 = (int)(param_3 & param_1) >> (bVar1 & 0x1f) & param_3;
      uVar5 = (*DAT_54469834)((int)((int)(uVar6 << (DAT_544697b4 & 0x1f)) >> (bVar1 & 0x1f) &
                                   param_4) >> (bVar1 & 0x1f) | uVar7,0,0xffffffff,0xffffffff);
      local_24 = (*DAT_54469834)((int)((int)(param_2 + DAT_544697ac & param_4) >> (bVar1 & 0x1f) &
                                      param_4) >> (bVar1 & 0x1f) | uVar7,0,0xffffffff,0xffffffff);
    }
    DAT_5446985c = (*DAT_54469834)((int)((int)(uVar6 << (DAT_544697b4 & 0x1f)) >> (bVar1 & 0x1f) &
                                        param_4) >> (bVar1 & 0x1f) |
                                   (int)(param_1 + DAT_544697a8 & param_3) >> (bVar1 & 0x1f) &
                                   param_3,0,0xffffffff,0xffffffff);
    DAT_5446984c = (*DAT_54469834)((int)((int)(param_2 + DAT_544697ac & param_4) >> (bVar1 & 0x1f) &
                                        param_4) >> (bVar1 & 0x1f) |
                                   (int)(param_1 + DAT_544697a8 & param_3) >> (bVar1 & 0x1f) &
                                   param_3,0,0xffffffff,0xffffffff);
    uVar6 = (uVar5 & 0xff0000) >> 0x10;
    fVar9 = (float10)uVar6;
    _DAT_54469840 = (float)uVar6;
    local_2c = (ulonglong)((DAT_5446985c & 0xff0000) >> 0x10);
    fVar10 = (float10)local_2c;
    local_2c = (ulonglong)((local_24 & 0xff0000) >> 0x10);
    fVar11 = (float10)local_2c;
    _DAT_54469820 = (float)(fVar10 - fVar9);
    _DAT_5446978c = (float)(fVar11 - fVar9);
    local_2c = (ulonglong)((DAT_5446984c & 0xff0000) >> 0x10);
    uVar6 = uVar5 >> 8 & 0xff;
    fVar12 = (float10)uVar6;
    _DAT_54469850 = (float)uVar6;
    _DAT_54469818 = (float)((((float10)local_2c - fVar10) - fVar11) + fVar9);
    local_2c = (ulonglong)(DAT_5446985c >> 8 & 0xff);
    fVar9 = (float10)local_2c;
    local_2c = (ulonglong)(local_24 >> 8 & 0xff);
    fVar10 = (float10)local_2c;
    local_2c = (ulonglong)(DAT_5446984c >> 8 & 0xff);
    _DAT_544697f4 = (float)(fVar9 - fVar12);
    _DAT_54469810 = (float)(fVar10 - fVar12);
    fVar11 = (float10)(uVar5 & 0xff);
    _DAT_54469830 = (float)((((float10)local_2c - fVar9) - fVar10) + fVar12);
    _DAT_544697fc = (float)(uVar5 & 0xff);
    local_2c = (ulonglong)(DAT_5446985c & 0xff);
    fVar9 = (float10)local_2c;
    _DAT_54469858 = (float)(fVar9 - fVar11);
    local_2c = (ulonglong)(DAT_5446984c & 0xff);
    _DAT_544697bc = (float)((float10)(local_24 & 0xff) - fVar11);
    fVar10 = (float10)(uVar5 >> 0x18);
    _DAT_5446979c = (float)(uVar5 >> 0x18);
    _DAT_54469808 = (float)((((float10)local_2c - fVar9) - (float10)(local_24 & 0xff)) + fVar11);
    local_2c = (ulonglong)(DAT_5446985c >> 0x18);
    fVar9 = (float10)local_2c;
    _DAT_544697c0 = (float)(fVar9 - fVar10);
    local_2c = (ulonglong)(DAT_5446984c >> 0x18);
    _DAT_544697c4 = (float)((float10)(local_24 >> 0x18) - fVar10);
    _DAT_54469790 = (float)((((float10)local_2c - fVar9) - (float10)(local_24 >> 0x18)) + fVar10);
    DAT_54469838 = uVar8;
  }
  local_2c._0_4_ =
       SUB84((double)(_DAT_54469790 * fVar4 + fVar2 * _DAT_544697c0 + _DAT_544697c4 * fVar3 +
                      _DAT_5446979c + (float)_DAT_54464458),0);
  uStack_8 = SUB84((double)(_DAT_54469810 * fVar3 + _DAT_54469830 * fVar4 + _DAT_544697f4 * fVar2 +
                            _DAT_54469850 + (float)_DAT_54464458),0);
  local_18 = SUB84((double)(_DAT_54469820 * fVar2 + _DAT_5446978c * fVar3 + _DAT_54469818 * fVar4 +
                            _DAT_54469840 + (float)_DAT_54464458),0);
  local_10 = SUB84((double)(_DAT_54469808 * fVar4 + _DAT_544697bc * fVar3 + _DAT_54469858 * fVar2 +
                            _DAT_544697fc + (float)_DAT_54464458),0);
  return ((int)local_2c << 0x10 | uStack_8) << 8 | local_18 << 0x10 | local_10;
}



/* ==== FUN_5444ef60 @ 5444ef60 ==== 
 * signature: int __cdecl FUN_5444ef60(int param_1)
 * body: 5444ef60-5444ef79
 */

int __cdecl FUN_5444ef60(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (1 < param_1) {
    do {
      iVar1 = iVar1 + 1;
    } while (1 << ((byte)iVar1 & 0x1f) < param_1);
  }
  return iVar1;
}



/* ==== FUN_5444ef80 @ 5444ef80 ==== 
 * signature: undefined __cdecl FUN_5444ef80(int param_1, int param_2, uint param_3, int param_4, uint param_5, int param_6, int param_7, int param_8, int param_9, int param_10, uint param_11, int param_12, int param_13, int param_14, int param_15, int param_16, int param_17, int param_18, undefined4 param_19, undefined4 param_20, double param_21, double param_22, double param_23, float param_24, float param_25, float param_26, float param_27, float param_28, float param_29, float param_30, float param_31, float param_32, float param_33, float param_34, float param_35, float param_36, float param_37, float param_38, float param_39, float param_40, float param_41, float param_42, float param_43, float param_44, float param_45, float param_46, float param_47, float param_48, float param_49, float param_50, float param_51, float param_52, float param_53, float param_54, float param_55, float param_56, float param_57, float param_58, float param_59)
 * body: 5444ef80-5444fe99
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_5444ef80(int param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,uint param_11,int param_12,int param_13,
            int param_14,int param_15,int param_16,int param_17,int param_18,undefined4 param_19,
            undefined4 param_20,double param_21,double param_22,double param_23,float param_24,
            float param_25,float param_26,float param_27,float param_28,float param_29,
            float param_30,float param_31,float param_32,float param_33,float param_34,
            float param_35,float param_36,float param_37,float param_38,float param_39,
            float param_40,float param_41,float param_42,float param_43,float param_44,
            float param_45,float param_46,float param_47,float param_48,float param_49,
            float param_50,float param_51,float param_52,float param_53,float param_54,
            float param_55,float param_56,float param_57,float param_58,float param_59)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  ushort *puVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  float10 fVar11;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float local_138;
  float local_134;
  float local_12c;
  float fStack_128;
  float fStack_124;
  float local_120;
  float local_11c;
  uint local_118;
  uint local_114;
  uint local_110;
  uint local_10c;
  uint local_108;
  uint local_104;
  ulonglong local_100;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  uint uStack_e0;
  int local_dc;
  double local_d8;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  int *local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  int local_98;
  int local_88;
  uint local_80;
  uint local_78;
  uint local_70;
  uint local_68;
  uint local_60;
  int local_58;
  int local_50;
  int local_48;
  int local_40;
  uint uStack_38;
  ushort uStack_30;
  int iStack_28;
  int iStack_20;
  int iStack_18;
  uint uStack_10;
  uint uStack_8;
  
  local_ac = *(int *)(param_13 + 0x2c) + param_5 * param_15 * 2;
  switch(*(undefined4 *)(*(int *)(param_1 + 0x94) + 0x48)) {
  case 1:
    local_118 = 0xffffffff;
    local_114 = 0xffffffff;
    local_110 = 0;
    local_10c = local_110;
    break;
  case 2:
    local_10c = 0;
    local_118 = 0;
    local_114 = 0xffffffff;
    local_110 = 0xffffffff;
    break;
  case 3:
    local_118 = 0x80000000;
    local_10c = 0x7fffffff;
    local_114 = 0xffffffff;
    local_110 = 0xffffffff;
    break;
  case 4:
    local_114 = 0xffffffff;
    goto LAB_5444f074;
  case 5:
    local_114 = 0xffffffff;
    local_10c = 1;
    local_118 = 0;
    local_110 = 0;
    break;
  case 6:
    local_114 = 0x7fffffff;
    local_10c = 1;
    local_118 = 0;
    local_110 = 0;
    break;
  default:
    local_114 = 0xffffffff;
    local_110 = 0;
    local_118 = 0;
    local_10c = local_110;
    break;
  case 8:
    local_114 = 0;
LAB_5444f074:
    local_118 = 0;
    local_110 = local_114;
    local_10c = local_114;
  }
  if ((DAT_54469788 & 0x80000) != 0) {
    local_98 = *(int *)(*(int *)(param_1 + 0x94) + 0x1c);
    uVar8 = *(uint *)(local_98 + 8);
    local_100 = (ulonglong)((uVar8 & 0xff0000) >> 0x10);
    local_f8 = (float)local_100;
    local_100 = (ulonglong)(uVar8 >> 8 & 0xff);
    local_f4 = (float)local_100;
    local_f0 = (float)(uVar8 & 0xff);
    local_100._0_4_ = uVar8 & 0xff;
  }
  if ((DAT_54469788 & 0x20) == 0) {
    param_36 = param_36 * 255.0;
    param_39 = param_39 * 255.0;
    param_42 = param_42 * 255.0;
    param_37 = param_37 * 255.0;
    param_40 = param_40 * 255.0;
    param_43 = param_43 * 255.0;
    param_38 = param_38 * 255.0;
    param_41 = param_41 * 255.0;
    param_44 = param_44 * 255.0;
  }
  uVar8 = param_5 & 3;
  local_b0 = param_5 * param_14 + *(int *)(param_12 + 0x2c);
  local_a8 = param_2;
  local_80 = (uint)local_100;
  do {
    iVar4 = param_6;
    if (local_a8 != 0) {
      do {
        local_a8 = local_a8 + -1;
        iVar6 = (int)(param_3 + 0xffff) >> 0x10;
        DAT_54469838 = 0xffffffff;
        local_b4 = ((param_4 + 0xffff >> 0x10) - iVar6 ^ param_11) - param_11;
        if (0 < local_b4) {
          local_d8 = param_21;
          local_ec = param_36;
          local_e8 = param_39;
          local_e4 = param_42;
          local_c4 = param_45;
          local_d0 = param_51;
          local_cc = param_54;
          local_c8 = param_57;
          if ((DAT_54469788 & 1) != 0) {
            local_12c = param_48;
            uVar5 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
            fVar1 = 1.0 - param_48;
            fVar3 = (float)((uVar5 & 0xff0000) >> 0x10);
            local_f8 = fVar3 * fVar1;
            fVar2 = (float)(uVar5 >> 8 & 0xff);
            local_f4 = fVar2 * fVar1;
            local_a4 = -(fVar3 * param_49);
            local_f0 = fVar1 * (float)(uVar5 & 0xff);
            local_a0 = -(fVar2 * param_49);
            local_9c = -((float)(uVar5 & 0xff) * param_49);
          }
          if ((DAT_54469788 & 0x20) != 0) {
            local_134 = param_33;
            local_138 = param_30;
            local_120 = param_24;
            local_11c = param_27;
            if (param_11 == 0) {
              if ((param_3 & 0xffff) == 0) {
                uVar5 = 0;
              }
              else {
                uVar5 = 0x10000 - (param_3 & 0xffff);
              }
            }
            else {
              uVar5 = param_3 & 0xffff;
              if (uVar5 == 0) {
                uVar5 = 0x10000;
              }
            }
            if (uVar5 != 0) {
              fVar1 = (float)(int)uVar5;
              local_11c = param_28 * fVar1 * 1.5258789e-05 + param_27;
              local_138 = param_31 * fVar1 * 1.5258789e-05 + param_30;
              local_120 = param_25 * fVar1 * 1.5258789e-05 + param_24;
              local_134 = fVar1 * param_34 * 1.5258789e-05 + param_33;
            }
            if ((DAT_54469788 & 8) == 0) {
              local_68 = SUB84(*(double *)(&DAT_54464458 + param_16 * 8) + (double)local_120,0);
              local_60 = SUB84(*(double *)(&DAT_54464458 + param_17 * 8) + (double)local_11c,0);
              local_58 = SUB84(*(double *)(&DAT_54464458 + param_16 * 8) + (double)param_25,0);
              local_dc = 99999;
              local_bc = local_58;
              local_50 = SUB84(*(double *)(&DAT_54464458 + param_17 * 8) + (double)param_28,0);
              local_b8 = local_50;
              local_100._0_4_ = local_68;
              local_80 = local_60;
            }
            else {
              local_100._0_4_ = 0;
              if (ABS(local_138) != 0.0) {
                if (DAT_544667ac == 0) {
                  fVar11 = (float10)local_120 / (float10)local_138;
                }
                else {
                  __adj_fdiv_m32((uint)local_138);
                  iVar6 = extraout_EDX;
                  fVar11 = extraout_ST0;
                }
                local_100._0_4_ =
                     SUB84((double)(fVar11 + (float10)*(double *)(&DAT_54464458 + param_16 * 8)),0);
              }
              local_80 = 0;
              if (ABS(local_138) != 0.0) {
                if (DAT_544667ac == 0) {
                  fVar11 = (float10)local_11c / (float10)local_138;
                }
                else {
                  __adj_fdiv_m32((uint)local_138);
                  iVar6 = extraout_EDX_00;
                  fVar11 = extraout_ST0_00;
                }
                local_80 = SUB84((double)(fVar11 + (float10)*(double *)
                                                             (&DAT_54464458 + param_17 * 8)),0);
              }
              local_120 = param_25 * 16.0 + local_120;
              local_11c = param_28 * 16.0 + local_11c;
              local_138 = param_31 * 16.0 + local_138;
              if (local_138 == 0.0) {
                local_108 = 0;
              }
              else {
                if (DAT_544667ac == 0) {
                  fVar11 = (float10)local_120 / (float10)local_138;
                }
                else {
                  __adj_fdiv_m32((uint)local_138);
                  iVar6 = extraout_EDX_01;
                  fVar11 = extraout_ST0_01;
                }
                local_78 = SUB84((double)(fVar11 + (float10)*(double *)
                                                             (&DAT_54464458 + param_16 * 8)),0);
                local_108 = local_78;
              }
              if (ABS(local_138) == 0.0) {
                local_104 = 0;
              }
              else {
                if (DAT_544667ac == 0) {
                  fVar11 = (float10)local_11c / (float10)local_138;
                }
                else {
                  __adj_fdiv_m32((uint)local_138);
                  iVar6 = extraout_EDX_02;
                  fVar11 = extraout_ST0_02;
                }
                local_70 = SUB84((double)(fVar11 + (float10)*(double *)
                                                             (&DAT_54464458 + param_17 * 8)),0);
                local_104 = local_70;
              }
              local_dc = 0x10;
              local_bc = (int)(local_108 - (uint)local_100) >> 4;
              local_b8 = (int)(local_104 - local_80) >> 4;
            }
            if ((DAT_54469788 & 0x600) != 0) {
              local_48 = SUB84(*(double *)(&DAT_54464458 + param_18 * 8) + (double)local_134,0);
              local_40 = SUB84(*(double *)(&DAT_54464458 + param_18 * 8) + (double)param_34,0);
              DAT_54469828 = local_48;
              local_88 = local_40;
            }
          }
          uVar5 = param_11 + iVar6;
          uVar8 = uVar8 + (uVar5 & 3) * 4;
          local_c0 = (int *)(local_b0 + uVar5 * 4);
          puVar7 = (ushort *)(local_ac + uVar5 * 2);
          uVar5 = (uint)local_100;
          uVar9 = local_80;
          do {
            local_80 = local_104;
            local_100._0_4_ = local_108;
            if ((DAT_54469788 & 0x20) == 0) {
              fStack_128 = local_ec;
              fStack_124 = local_e8;
              local_134 = local_e4;
            }
            else {
              uStack_e0 = (*DAT_54469860)(DAT_544697b8 + uVar5,DAT_544697f8 + uVar9,param_19,
                                          param_20);
              fStack_128 = (float)((uStack_e0 & 0xff0000) >> 0x10) * local_ec;
              fStack_124 = (float)(uStack_e0 >> 8 & 0xff) * local_e8;
              local_134 = (float)(uStack_e0 & 0xff) * local_e4;
            }
            local_ec = param_37 + local_ec;
            local_e8 = param_40 + local_e8;
            local_e4 = local_e4 + param_43;
            local_c4 = local_c4 + param_46;
            if ((DAT_54469788 & 2) != 0) {
              fStack_128 = local_d0 + fStack_128;
              fStack_124 = local_cc + fStack_124;
              local_134 = local_c8 + local_134;
              local_d0 = local_d0 + param_52;
              local_cc = param_55 + local_cc;
              local_c8 = param_58 + local_c8;
            }
            if ((DAT_54469788 & 1) != 0) {
              fStack_128 = local_12c * fStack_128 + local_f8;
              fStack_124 = local_12c * fStack_124 + local_f4;
              local_134 = local_12c * local_134 + local_f0;
              local_12c = local_12c + param_49;
              local_f8 = local_a4 + local_f8;
              local_f4 = local_a0 + local_f4;
              local_f0 = local_9c + local_f0;
            }
            if ((DAT_54469788 & 4) == 0) {
LAB_5444f98a:
              uStack_30 = SUB82(local_d8 + _DAT_544644d8,0);
              if (-1 < (int)((((uint)uStack_30 - (uint)*puVar7 | local_118) & local_114 ^ local_110)
                            - local_10c)) {
                *puVar7 = uStack_30;
                if ((DAT_54469788 & 0x80000) != 0) {
                  fVar11 = (float10)(*DAT_54469798)(local_98,(float)(param_22 + local_d8));
                  local_12c = (float)fVar11;
                  if ((float10)1.0 < fVar11) {
                    local_12c = 1.0;
                  }
                  if (0x80000000 < (uint)local_12c) {
                    local_12c = 0.0;
                  }
                  fVar1 = 1.0 - local_12c;
                  fStack_128 = local_f8 * fVar1 + local_12c * fStack_128;
                  fStack_124 = local_12c * fStack_124 + local_f4 * fVar1;
                  local_134 = fVar1 * local_f0 + local_12c * local_134;
                }
                if ((DAT_54469788 & 2) != 0) {
                  if (0x437f0000 < (int)fStack_128) {
                    fStack_128 = 255.0;
                  }
                  if (0x437f0000 < (int)fStack_124) {
                    fStack_124 = 255.0;
                  }
                  if (0x437f0000 < (int)local_134) {
                    local_134 = 255.0;
                  }
                }
                iStack_28 = SUB84((double)(local_134 + (float)_DAT_54464458),0);
                iStack_20 = SUB84((double)(fStack_124 + (float)_DAT_54464458),0);
                iStack_18 = SUB84((double)(fStack_128 + (float)_DAT_54464458),0);
                *local_c0 = *(int *)(param_1 + 0x878 + iStack_28 * 4) +
                            *(int *)(param_1 + 0xc98 + iStack_20 * 4) +
                            *(int *)(param_1 + 0x458 + iStack_18 * 4);
              }
            }
            else {
              if ((DAT_54469788 & 0x20) == 0) {
                uStack_38 = SUB84((double)(local_c4 + (float)_DAT_54464498),0);
              }
              else {
                uStack_38 = uStack_e0 >> 0x18;
              }
              if ((int)(uint)(byte)(&DAT_54466580)[uVar8] < (int)uStack_38) goto LAB_5444f98a;
            }
            local_d8 = param_22 + local_d8;
            puVar7 = puVar7 + param_11 * 2 + 1;
            local_c0 = local_c0 + param_11 * 2 + 1;
            uVar8 = uVar8 + param_11 * 8 + 4 & 0xf;
            local_dc = local_dc + -1;
            if (local_dc == 0) {
              local_120 = param_25 * 16.0 + local_120;
              local_11c = param_28 * 16.0 + local_11c;
              local_138 = param_31 * 16.0 + local_138;
              if (local_138 == 0.0) {
                local_108 = 0;
              }
              else {
                if (DAT_544667ac == 0) {
                  fVar11 = (float10)local_120 / (float10)local_138;
                }
                else {
                  __adj_fdiv_m32((uint)local_138);
                  fVar11 = extraout_ST0_03;
                }
                uStack_10 = SUB84((double)(fVar11 + (float10)*(double *)
                                                              (&DAT_54464458 + param_16 * 8)),0);
                local_108 = uStack_10;
              }
              if (ABS(local_138) == 0.0) {
                local_104 = 0;
              }
              else {
                if (DAT_544667ac == 0) {
                  fVar11 = (float10)local_11c / (float10)local_138;
                }
                else {
                  __adj_fdiv_m32((uint)local_138);
                  fVar11 = extraout_ST0_04;
                }
                uStack_8 = SUB84((double)(fVar11 + (float10)*(double *)
                                                             (&DAT_54464458 + param_17 * 8)),0);
                local_104 = uStack_8;
              }
              local_dc = 0x10;
              local_bc = (int)(local_108 - (uint)local_100) >> 4;
              local_b8 = (int)(local_104 - local_80) >> 4;
            }
            else {
              local_100._0_4_ = uVar5 + local_bc;
              local_80 = uVar9 + local_b8;
            }
            DAT_54469828 = DAT_54469828 + local_88;
            local_b4 = local_b4 + -1;
            uVar5 = (uint)local_100;
            uVar9 = local_80;
          } while (local_b4 != 0);
        }
        param_24 = param_24 + param_26;
        param_27 = param_29 + param_27;
        param_30 = param_32 + param_30;
        param_33 = param_35 + param_33;
        param_36 = param_38 + param_36;
        param_39 = param_41 + param_39;
        param_42 = param_44 + param_42;
        param_45 = param_47 + param_45;
        param_51 = param_53 + param_51;
        param_54 = param_56 + param_54;
        param_57 = param_57 + param_59;
        param_48 = param_50 + param_48;
        param_3 = param_3 + param_9;
        param_4 = param_4 + param_10;
        uVar8 = uVar8 + 1 & 3;
        param_21 = param_23 + param_21;
        local_b0 = local_b0 + param_14;
        local_ac = local_ac + param_15 * 2;
      } while (local_a8 != 0);
    }
    param_4 = param_7;
    param_10 = param_8;
    bVar10 = param_6 == 0;
    param_6 = 0;
    local_a8 = iVar4;
    if (bVar10) {
      return;
    }
  } while( true );
}



/* ==== FUN_5444fec0 @ 5444fec0 ==== 
 * signature: float10 __cdecl FUN_5444fec0(int param_1, int * param_2, float param_3, float param_4, float param_5, float param_6, float param_7, float param_8, float param_9, int param_10)
 * body: 5444fec0-54450044
 */

float10 __cdecl
FUN_5444fec0(int param_1,int *param_2,float param_3,float param_4,float param_5,float param_6,
            float param_7,float param_8,float param_9,int param_10)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  float local_8;
  
  fVar2 = (float10)*(float *)(param_1 + 0xc);
  fVar3 = (float10)*(float *)(param_1 + 0x1c) * (float10)param_7;
  fVar4 = (float10)param_4 - (float10)*(float *)(param_1 + 0x18) * (float10)param_8;
  if (DAT_544667ac == 0) {
    fVar5 = ((float10)param_3 - (float10)*(float *)(param_1 + 0x18) * (float10)param_7) / fVar2;
  }
  else {
    fVar5 = FUN_5445c0d7();
    fVar4 = extraout_ST1;
  }
  fVar3 = (float10)param_5 - fVar3;
  if (DAT_544667ac == 0) {
    fVar4 = fVar4 / fVar2;
  }
  else {
    fVar4 = FUN_5445c0d7();
    fVar3 = extraout_ST1_00;
  }
  fVar6 = (float10)param_10;
  if (DAT_544667ac == 0) {
    fVar3 = fVar3 / fVar2;
  }
  else {
    fVar3 = FUN_5445c0d7();
    fVar4 = extraout_ST1_01;
  }
  fVar6 = (fVar6 * (float10)2.0 + (float10)1.0) * (float10)param_9;
  if (DAT_544667ac == 0) {
    fVar2 = ((float10)param_6 - (float10)*(float *)(param_1 + 0x1c) * (float10)param_8) / fVar2;
  }
  else {
    fVar2 = FUN_5445c0d7();
    fVar6 = extraout_ST1_02;
  }
  fVar7 = fVar3 * (float10)param_2[1];
  fVar3 = ((float10)(float)-fVar6 * fVar3 + fVar2) * (float10)param_2[1];
  fVar2 = fVar5 * (float10)*param_2;
  fVar1 = (float)(((float10)(float)-fVar6 * fVar5 + fVar4) * (float10)*param_2);
  fVar4 = SQRT(fVar2 * fVar2 + fVar7 * fVar7) *
          (float10)(float)SQRT((float10)fVar1 * (float10)fVar1 + fVar3 * fVar3);
  if (fVar4 < (float10)1.0) {
    local_8 = 0.0;
  }
  else {
    fVar4 = (float10)log2((float10)(float)fVar4);
    local_8 = (float)((float10)0.6931471805599453 * fVar4 * (float10)0.7213475);
  }
  if ((float)DAT_54469888 < local_8) {
    local_8 = (float)DAT_54469888;
  }
  return (float10)local_8;
}



/* ==== FUN_54450050 @ 54450050 ==== 
 * signature: undefined4 __cdecl FUN_54450050(float * param_1, float * param_2, float * param_3)
 * body: 54450050-5445008e
 */

undefined4 __cdecl FUN_54450050(float *param_1,float *param_2,float *param_3)

{
  if ((*param_2 - *param_1) * (param_3[1] - param_1[1]) <=
      (*param_3 - *param_1) * (param_2[1] - param_1[1])) {
    return 1;
  }
  return 0;
}



/* ==== FUN_54450090 @ 54450090 ==== 
 * signature: undefined __cdecl FUN_54450090(int param_1, float * param_2, float * param_3, int param_4, int param_5, undefined4 param_6, undefined4 param_7, int param_8, int param_9, int param_10, int param_11, int param_12, int param_13, int param_14, int param_15, float param_16, float param_17)
 * body: 54450090-544508f9
 */

void __cdecl
FUN_54450090(int param_1,float *param_2,float *param_3,int param_4,int param_5,undefined4 param_6,
            undefined4 param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
            int param_13,int param_14,int param_15,float param_16,float param_17)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint extraout_ECX;
  undefined4 uVar11;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  float *pfVar12;
  float fVar13;
  float10 fVar14;
  float10 extraout_ST0;
  float10 fVar15;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 fVar16;
  float10 extraout_ST0_02;
  float10 fVar17;
  float10 extraout_ST0_03;
  float10 fVar18;
  float10 fVar19;
  float10 extraout_ST0_04;
  float10 fVar20;
  float10 fVar21;
  float10 extraout_ST0_05;
  float10 fVar22;
  float10 extraout_ST0_06;
  float10 fVar23;
  float10 extraout_ST0_07;
  float10 fVar24;
  float10 extraout_ST0_08;
  float10 extraout_ST0_09;
  float10 extraout_ST0_10;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  float10 extraout_ST1_03;
  float10 extraout_ST1_04;
  longlong lVar25;
  float local_88;
  float local_80;
  float local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  uint local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_8;
  
  lVar25 = __ftol();
  local_68 = (uint)lVar25;
  lVar25 = __ftol();
  uVar7 = (uint)lVar25;
  local_34 = 1.0;
  local_38 = 0.0;
  local_4c = 0.0;
  local_44 = 0.0;
  local_3c = 0.0;
  local_50 = 0.0;
  local_48 = 0.0;
  local_40 = 0.0;
  pfVar12 = param_2;
  uVar10 = uVar7;
  if ((int)uVar7 < (int)local_68) {
    pfVar12 = param_3;
    param_3 = param_2;
    uVar10 = local_68;
    local_68 = uVar7;
  }
  lVar25 = __ftol();
  local_54 = (float)lVar25;
  lVar25 = __ftol();
  fVar4 = (float)lVar25;
  uVar7 = *(uint *)(param_1 + 0xf0);
  local_80 = *(float *)(param_1 + 0xf4);
  iVar8 = *(int *)(param_1 + 0xf8) + uVar7;
  iVar9 = (int)local_80 + *(int *)(param_1 + 0xfc);
  if (iVar8 <= (int)local_68) {
    local_68 = iVar8 - 1;
  }
  if ((int)local_68 < (int)uVar7) {
    local_68 = uVar7;
  }
  if (iVar9 <= (int)local_54) {
    local_54 = (float)(iVar9 + -1);
  }
  if ((int)local_54 < (int)local_80) {
    local_54 = local_80;
  }
  if (iVar8 <= (int)uVar10) {
    uVar10 = iVar8 - 1;
  }
  if ((int)uVar10 < (int)uVar7) {
    uVar10 = uVar7;
  }
  if (iVar9 <= (int)fVar4) {
    fVar4 = (float)(iVar9 + -1);
  }
  if ((int)fVar4 < (int)local_80) {
    fVar4 = local_80;
  }
  fVar13 = (float)(uVar10 - local_68);
  fVar4 = (float)((int)fVar4 - (int)local_54);
  if ((fVar13 == 0.0) && (fVar4 == 0.0)) {
    if ((DAT_54469788 & 0x2000) != 0) {
      FUN_544518a0(param_1,(int)pfVar12,param_4,param_5,param_6,param_7,param_8,param_9,param_11,
                   param_12,param_15,(uint)param_16,(uint)param_17);
      return;
    }
  }
  else {
    if ((int)fVar4 < 0) {
      fVar4 = (float)-(int)fVar4;
      param_11 = -param_11;
      param_12 = -param_12;
    }
    fVar5 = fVar13;
    if ((int)fVar13 <= (int)fVar4) {
      fVar5 = fVar4;
    }
    fVar1 = pfVar12[2];
    fVar2 = (float)(int)fVar5;
    uVar10 = (uint)(param_15 == 0) * 0x40;
    if (DAT_544667ac == 0) {
      fVar14 = ((float10)param_3[2] - (float10)pfVar12[2]) / (float10)(int)fVar5;
    }
    else {
      __adj_fdiv_m32((uint)fVar2);
      fVar14 = extraout_ST0;
    }
    if ((uVar10 & 0x40) == 0) {
      local_78 = param_16;
      local_74 = param_16;
      local_5c = param_17;
    }
    else if (*(int *)(*(int *)(param_1 + 0x94) + 0x2c) == 1) {
      local_78 = param_2[4];
      param_17 = param_2[5];
      local_74 = local_78;
      local_5c = param_17;
    }
    else {
      local_78 = pfVar12[4];
      local_74 = param_3[4];
      local_5c = pfVar12[5];
      param_17 = param_3[5];
    }
    local_8 = (float)fVar14;
    local_70 = param_3[6];
    local_64 = pfVar12[7];
    local_60 = pfVar12[6];
    local_6c = param_3[7];
    if ((param_13 != 0) && (0.5 < ABS(local_70 - local_60))) {
      if (local_70 <= local_60) {
        local_70 = local_70 + 1.0;
      }
      else {
        local_60 = local_60 + 1.0;
      }
    }
    if ((param_14 != 0) && (0.5 < ABS(local_6c - local_64))) {
      if (local_6c <= local_64) {
        local_6c = local_6c + 1.0;
      }
      else {
        local_64 = local_64 + 1.0;
      }
    }
    uVar10 = DAT_54469788 & 8;
    local_88 = fVar5;
    if (uVar10 != 0) {
      local_80 = pfVar12[3];
      local_88 = param_3[3];
      local_60 = local_60 * local_80;
      local_70 = local_88 * local_70;
      local_64 = local_80 * local_64;
      local_6c = local_88 * local_6c;
    }
    fVar14 = (float10)local_6c - (float10)local_64;
    if (DAT_544667ac == 0) {
      fVar15 = ((float10)local_70 - (float10)local_60) / (float10)(int)fVar5;
    }
    else {
      __adj_fdiv_m32((uint)fVar2);
      uVar10 = extraout_ECX;
      fVar15 = extraout_ST0_00;
      fVar14 = extraout_ST1;
    }
    uVar10 = (uint)(uVar10 == 0) * 0x40;
    if (DAT_544667ac == 0) {
      fVar14 = fVar14 / (float10)(int)fVar5;
    }
    else {
      __adj_fdiv_m32((uint)fVar2);
      fVar14 = extraout_ST0_01;
    }
    if ((uVar10 & 0x40) == 0) {
      local_14 = local_80;
      if (DAT_544667ac == 0) {
        fVar16 = ((float10)local_88 - (float10)local_80) / (float10)(int)fVar5;
      }
      else {
        __adj_fdiv_m32((uint)fVar2);
        fVar16 = extraout_ST0_02;
      }
      local_18 = (float)fVar16;
    }
    if ((DAT_54469788 & 0x600) != 0) {
      fVar16 = FUN_544515a0(pfVar12,param_3,(int *)**(undefined4 **)(param_1 + 0xd0));
      local_1c = (float)fVar16;
      local_20 = 0.0;
    }
    uVar11 = 0;
    fVar3 = (float)(((uint)local_78 & 0xff0000) >> 0x10) * 0.003921569;
    uVar6 = 0;
    fVar16 = (float10)((uint)local_78 >> 8 & 0xff);
    if (DAT_544667ac == 0) {
      fVar17 = ((float10)(((uint)local_74 & 0xff0000) >> 0x10) * (float10)0.003921569 -
               (float10)fVar3) / (float10)(int)fVar5;
    }
    else {
      uVar6 = __adj_fdiv_m32((uint)fVar2);
      uVar11 = extraout_ECX_00;
      fVar17 = extraout_ST0_03;
      fVar16 = extraout_ST1_00;
    }
    uVar10 = (uint)local_74 & 0xff;
    fVar18 = (float10)(longlong)(CONCAT44(uVar11,local_78) & 0xffffffff000000ff);
    if (DAT_544667ac == 0) {
      fVar19 = ((float10)CONCAT44(uVar11,CONCAT31((int3)((uint)uVar6 >> 8),local_74._1_1_)) *
                (float10)0.003921569 - (float10)(float)(fVar16 * (float10)0.003921569)) /
               (float10)(int)fVar5;
    }
    else {
      uVar10 = __adj_fdiv_m32((uint)fVar2);
      uVar11 = extraout_ECX_01;
      fVar19 = extraout_ST0_04;
      fVar18 = extraout_ST1_01;
    }
    uVar7 = (uint)local_74 >> 0x18;
    fVar20 = (float10)CONCAT44(uVar11,(uint)local_78 >> 0x18);
    if (DAT_544667ac == 0) {
      fVar21 = ((float10)CONCAT44(uVar11,uVar10) * (float10)0.003921569 -
               (float10)(float)(fVar18 * (float10)0.003921569)) / (float10)(int)fVar5;
    }
    else {
      uVar7 = __adj_fdiv_m32((uint)fVar2);
      uVar11 = extraout_ECX_02;
      fVar21 = extraout_ST0_05;
      fVar20 = extraout_ST1_02;
    }
    uVar10 = (uint)((DAT_54469788 & 1) == 0) * 0x40;
    if (DAT_544667ac == 0) {
      fVar22 = ((float10)CONCAT44(uVar11,uVar7) * (float10)0.003921569 -
               (float10)(float)(fVar20 * (float10)0.003921569)) / (float10)(int)fVar5;
    }
    else {
      __adj_fdiv_m32((uint)fVar2);
      uVar11 = extraout_ECX_03;
      fVar22 = extraout_ST0_06;
    }
    if ((uVar10 & 0x40) == 0) {
      fVar23 = (float10)CONCAT44(uVar11,(uint)local_5c >> 0x18) * (float10)0.003921569;
      local_34 = (float)fVar23;
      if (DAT_544667ac == 0) {
        fVar23 = ((float10)CONCAT44(uVar11,(uint)param_17 >> 0x18) * (float10)0.003921569 - fVar23)
                 / (float10)(int)fVar5;
      }
      else {
        __adj_fdiv_m32((uint)fVar2);
        fVar23 = extraout_ST0_07;
      }
      local_38 = (float)fVar23;
    }
    if ((DAT_54469788 & 2) != 0) {
      uVar11 = 0;
      uVar10 = ((uint)local_5c & 0xff0000) >> 0x10;
      local_3c = (float)uVar10;
      uVar7 = (uint)param_17 >> 8 & 0xff;
      fVar23 = (float10)((uint)local_5c >> 8 & 0xff);
      if (DAT_544667ac == 0) {
        fVar24 = ((float10)(((uint)param_17 & 0xff0000) >> 0x10) - (float10)uVar10) /
                 (float10)(int)fVar5;
      }
      else {
        uVar7 = __adj_fdiv_m32((uint)fVar2);
        uVar11 = extraout_ECX_04;
        fVar24 = extraout_ST0_08;
        fVar23 = extraout_ST1_03;
      }
      local_44 = (float)fVar23;
      local_40 = (float)fVar24;
      uVar10 = (uint)param_17 & 0xff;
      fVar24 = (float10)(longlong)(CONCAT44(uVar11,local_5c) & 0xffffffff000000ff);
      if (DAT_544667ac == 0) {
        fVar23 = ((float10)CONCAT44(uVar11,uVar7) - fVar23) / (float10)(int)fVar5;
      }
      else {
        uVar10 = __adj_fdiv_m32((uint)fVar2);
        uVar11 = extraout_ECX_05;
        fVar23 = extraout_ST0_09;
        fVar24 = extraout_ST1_04;
      }
      local_4c = (float)fVar24;
      local_48 = (float)fVar23;
      if (DAT_544667ac == 0) {
        fVar23 = ((float10)CONCAT44(uVar11,uVar10) - fVar24) / (float10)(int)fVar5;
      }
      else {
        __adj_fdiv_m32((uint)fVar2);
        fVar23 = extraout_ST0_10;
      }
      local_50 = (float)fVar23;
    }
    FUN_54450900(param_1,local_68,(uint)local_54,(int)fVar13,(int)fVar4,param_4,param_5,param_11,
                 param_12,param_8,param_9,param_10,param_7,param_6,fVar1,local_8,local_60,
                 (float)fVar15,local_64,(float)fVar14,local_14,local_18,local_1c,local_20,fVar3,
                 (float)fVar17,(float)(fVar16 * (float10)0.003921569),(float)fVar19,
                 (float)(fVar18 * (float10)0.003921569),(float)fVar21,
                 (float)(fVar20 * (float10)0.003921569),(float)fVar22,local_34,local_38,local_3c,
                 local_40,local_44,local_48,local_4c,local_50);
  }
  return;
}



/* ==== FUN_54450900 @ 54450900 ==== 
 * signature: undefined __cdecl FUN_54450900(int param_1, uint param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11, int param_12, undefined4 param_13, undefined4 param_14, float param_15, float param_16, float param_17, float param_18, float param_19, float param_20, float param_21, float param_22, float param_23, float param_24, float param_25, float param_26, float param_27, float param_28, float param_29, float param_30, float param_31, float param_32, float param_33, float param_34, float param_35, float param_36, float param_37, float param_38, float param_39, float param_40)
 * body: 54450900-54451571
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54450900(int param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11,int param_12,undefined4 param_13,
            undefined4 param_14,float param_15,float param_16,float param_17,float param_18,
            float param_19,float param_20,float param_21,float param_22,float param_23,
            float param_24,float param_25,float param_26,float param_27,float param_28,
            float param_29,float param_30,float param_31,float param_32,float param_33,
            float param_34,float param_35,float param_36,float param_37,float param_38,
            float param_39,float param_40)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int extraout_EDX_03;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  ushort *puVar11;
  float10 fVar12;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  ulonglong local_e0;
  float fStack_d8;
  int local_d4;
  uint uStack_d0;
  float local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  float local_a0;
  int local_9c;
  float local_98;
  float local_94;
  int local_90;
  int local_8c;
  uint uStack_7c;
  int local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  int local_54;
  int local_50;
  float local_4c;
  float local_48;
  float local_44;
  int local_34;
  int local_30;
  uint uStack_28;
  uint uStack_20;
  uint uStack_18;
  int iStack_10;
  int iStack_8;
  
  switch(*(undefined4 *)(*(int *)(param_1 + 0x94) + 0x48)) {
  case 1:
    local_c8 = 0xffffffff;
    local_c4 = 0xffffffff;
    local_c0 = 0;
    local_bc = local_c0;
    break;
  case 2:
    local_bc = 0;
    local_c8 = 0;
    local_c4 = 0xffffffff;
    local_c0 = 0xffffffff;
    break;
  case 3:
    local_c8 = 0x80000000;
    local_bc = 0x7fffffff;
    local_c4 = 0xffffffff;
    local_c0 = 0xffffffff;
    break;
  case 4:
    local_c4 = 0xffffffff;
    goto LAB_544509cc;
  case 5:
    local_c4 = 0xffffffff;
    local_bc = 1;
    local_c8 = 0;
    local_c0 = 0;
    break;
  case 6:
    local_c4 = 0x7fffffff;
    local_bc = 1;
    local_c8 = 0;
    local_c0 = 0;
    break;
  default:
    local_c4 = 0xffffffff;
    local_c0 = 0;
    local_c8 = 0;
    local_bc = local_c0;
    break;
  case 8:
    local_c4 = 0;
LAB_544509cc:
    local_c8 = 0;
    local_c0 = local_c4;
    local_bc = local_c4;
  }
  if ((DAT_54469788 & 0x20) == 0) {
    param_25 = param_25 * 255.0;
    param_27 = param_27 * 255.0;
    param_29 = param_29 * 255.0;
    param_26 = param_26 * 255.0;
    param_28 = param_28 * 255.0;
    param_30 = param_30 * 255.0;
  }
  fVar4 = (float)_DAT_54464518;
  local_e0._0_4_ = SUB84((double)(param_15 + (float)_DAT_54464518),0);
  local_9c = (uint)local_e0;
  if ((DAT_54469788 & 1) != 0) {
    local_a0 = param_33;
    uVar9 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
    fVar1 = 1.0 - param_33;
    local_e0 = (ulonglong)((uVar9 & 0xff0000) >> 0x10);
    fVar3 = (float)local_e0;
    local_68 = fVar3 * fVar1;
    local_e0 = (ulonglong)(uVar9 >> 8 & 0xff);
    fVar2 = (float)local_e0;
    local_64 = fVar2 * fVar1;
    local_e0 = (ulonglong)(uVar9 & 0xff);
    local_4c = -(fVar3 * param_34);
    local_48 = -(fVar2 * param_34);
    local_60 = (float)local_e0 * fVar1;
    local_44 = -((float)local_e0 * param_34);
  }
  local_cc = param_21;
  local_98 = param_17;
  local_94 = param_19;
  if ((DAT_54469788 & 8) == 0) {
    local_e0._0_4_ = SUB84(*(double *)(&DAT_54464458 + param_10 * 8) + (double)param_17,0);
    local_90 = (uint)local_e0;
    local_e0._0_4_ = SUB84(*(double *)(&DAT_54464458 + param_11 * 8) + (double)param_19,0);
    local_8c = (uint)local_e0;
    local_78 = 99999;
    local_e0._0_4_ = SUB84(*(double *)(&DAT_54464458 + param_10 * 8) + (double)param_18,0);
    local_54 = (uint)local_e0;
    local_e0._0_4_ = SUB84(*(double *)(&DAT_54464458 + param_11 * 8) + (double)param_20,0);
    local_50 = (uint)local_e0;
  }
  else {
    local_90 = 0;
    if (ABS(param_21) != 0.0) {
      if (DAT_544667ac == 0) {
        fVar12 = (float10)param_17 / (float10)param_21;
      }
      else {
        __adj_fdiv_m32((uint)param_21);
        fVar12 = extraout_ST0;
      }
      local_e0._0_4_ =
           SUB84((double)(fVar12 + (float10)*(double *)(&DAT_54464458 + param_10 * 8)),0);
      local_90 = (uint)local_e0;
    }
    local_8c = 0;
    if (ABS(param_21) != 0.0) {
      if (DAT_544667ac == 0) {
        fVar12 = (float10)param_19 / (float10)param_21;
      }
      else {
        __adj_fdiv_m32((uint)param_21);
        local_90 = extraout_EDX;
        fVar12 = extraout_ST0_00;
      }
      local_e0._0_4_ =
           SUB84((double)(fVar12 + (float10)*(double *)(&DAT_54464458 + param_11 * 8)),0);
      local_8c = (uint)local_e0;
    }
    local_98 = param_18 * 16.0 + param_17;
    local_94 = param_20 * 16.0 + param_19;
    local_cc = param_22 * 16.0 + param_21;
    if (local_cc == 0.0) {
      local_ac = 0;
    }
    else {
      if (DAT_544667ac == 0) {
        fVar12 = (float10)local_98 / (float10)local_cc;
      }
      else {
        __adj_fdiv_m32((uint)local_cc);
        local_8c = extraout_ECX;
        local_90 = extraout_EDX_00;
        fVar12 = extraout_ST0_01;
      }
      local_e0._0_4_ =
           SUB84((double)(fVar12 + (float10)*(double *)(&DAT_54464458 + param_10 * 8)),0);
      local_ac = (uint)local_e0;
    }
    if (ABS(local_cc) == 0.0) {
      local_a8 = 0;
    }
    else {
      if (DAT_544667ac == 0) {
        fVar12 = (float10)local_94 / (float10)local_cc;
      }
      else {
        __adj_fdiv_m32((uint)local_cc);
        local_8c = extraout_ECX_00;
        local_90 = extraout_EDX_01;
        fVar12 = extraout_ST0_02;
      }
      local_e0._0_4_ =
           SUB84((double)(fVar12 + (float10)*(double *)(&DAT_54464458 + param_11 * 8)),0);
      local_a8 = (uint)local_e0;
    }
    local_78 = 0x10;
    local_54 = local_ac - local_90 >> 4;
    local_50 = local_a8 - local_8c >> 4;
  }
  if ((DAT_54469788 & 0x600) != 0) {
    local_e0._0_4_ = SUB84(*(double *)(&DAT_54464458 + param_12 * 8) + (double)param_23,0);
    DAT_54469828 = (uint)local_e0;
    local_e0._0_4_ = SUB84(*(double *)(&DAT_54464458 + param_12 * 8) + (double)param_24,0);
    local_34 = (uint)local_e0;
  }
  if (param_8 < 1) {
    piVar8 = (int *)((*(int *)(param_6 + 0x2c) - param_3 * param_8) + param_2 * 4);
  }
  else {
    piVar8 = (int *)(param_3 * param_8 + *(int *)(param_6 + 0x2c) + param_2 * 4);
  }
  if (param_9 < 1) {
    iVar10 = -(param_3 * param_9);
  }
  else {
    iVar10 = param_3 * param_9;
  }
  uVar9 = (param_3 & 3) * 4 + (param_2 & 3) * 4;
  puVar11 = (ushort *)(*(int *)(param_7 + 0x2c) + (iVar10 + param_2) * 2);
  iVar10 = param_5;
  if (param_5 < param_4) {
    iVar10 = param_4;
  }
  local_a4 = iVar10 + 1;
  if ((DAT_54469788 & 0x2000) == 0) {
    local_a4 = iVar10;
  }
  local_d4 = 0;
  iVar5 = param_4 + 1;
  iVar6 = param_5 + 1;
  local_74 = param_35;
  local_70 = param_37;
  local_6c = param_39;
  iVar10 = local_ac;
  iVar7 = local_a8;
  do {
    if (local_a4 == 0) {
      return;
    }
    fStack_d8 = param_25;
    fStack_b4 = param_27;
    fStack_b0 = param_29;
    if ((DAT_54469788 & 0x20) != 0) {
      uStack_7c = (*DAT_54469860)(local_90,local_8c,param_13,param_14);
      fStack_d8 = (float)((uStack_7c & 0xff0000) >> 0x10) * param_25;
      fStack_b4 = (float)(uStack_7c >> 8 & 0xff) * param_27;
      fStack_b0 = (float)(uStack_7c & 0xff) * param_29;
    }
    param_25 = param_25 + param_26;
    param_27 = param_27 + param_28;
    param_29 = param_29 + param_30;
    local_b8 = param_31 + param_32;
    if (0.0 <= local_b8) {
      if (0x437f0000 < (int)local_b8) {
        local_b8 = 255.0;
      }
    }
    else {
      local_b8 = 0.0;
    }
    if ((DAT_54469788 & 2) != 0) {
      fStack_d8 = fStack_d8 + local_74;
      fStack_b4 = fStack_b4 + local_70;
      fStack_b0 = fStack_b0 + local_6c;
      local_74 = local_74 + param_36;
      local_70 = local_70 + param_38;
      local_6c = param_40 + local_6c;
    }
    if ((DAT_54469788 & 1) != 0) {
      fStack_d8 = fStack_d8 * local_a0 + local_68;
      fStack_b4 = fStack_b4 * local_a0 + local_64;
      fStack_b0 = fStack_b0 * local_a0 + local_60;
      local_a0 = local_a0 + param_34;
      local_68 = local_68 + local_4c;
      local_64 = local_48 + local_64;
      local_60 = local_44 + local_60;
    }
    local_30 = SUB84((double)(param_16 + fVar4),0);
    if ((DAT_54469788 & 4) == 0) {
LAB_544511de:
      if (-1 < (int)((((local_9c >> 8 & 0xffffU) - (uint)*puVar11 | local_c8) & local_c4 ^ local_c0)
                    - local_bc)) {
        *puVar11 = (ushort)((uint)local_9c >> 8);
        uStack_28 = SUB84((double)(fStack_d8 + (float)_DAT_54464458),0);
        uStack_20 = SUB84((double)(fStack_b4 + (float)_DAT_54464458),0);
        uStack_18 = SUB84((double)(fStack_b0 + (float)_DAT_54464458),0);
        uStack_d0 = uStack_20;
        fStack_d8 = (float)uStack_18;
        if ((int)uStack_28 < 0) {
          uStack_28 = 0;
        }
        if ((int)uStack_20 < 0) {
          uStack_d0 = 0;
        }
        if ((int)uStack_18 < 0) {
          fStack_d8 = 0.0;
        }
        *piVar8 = *(int *)(param_1 + 0x458 +
                          (((int)uStack_28 < 0x100) - 1 & 0xff | uStack_28 & 0xff) * 4) +
                  *(int *)(param_1 + 0x878 +
                          (((int)fStack_d8 < 0x100) - 1 & 0xff | (uint)fStack_d8 & 0xff) * 4) +
                  *(int *)(param_1 + 0xc98 +
                          (((int)uStack_d0 < 0x100) - 1 & 0xff | uStack_d0 & 0xff) * 4);
      }
    }
    else {
      if ((DAT_54469788 & 0x20) == 0) {
        local_e0._0_4_ = SUB84((double)(local_b8 + (float)_DAT_54464498),0);
      }
      else {
        local_e0._0_4_ = uStack_7c >> 0x18;
      }
      if ((int)(uint)(byte)(&DAT_544665a0)[uVar9] <= (int)(uint)local_e0) goto LAB_544511de;
    }
    local_9c = local_9c + local_30;
    if (param_5 == 0) {
LAB_544513e3:
      puVar11 = puVar11 + 1;
      piVar8 = piVar8 + 1;
      uVar9 = uVar9 + 4 & 0xf;
    }
    else if (param_4 == 0) {
      piVar8 = (int *)((int)piVar8 + param_8);
      puVar11 = puVar11 + param_9;
      uVar9 = uVar9 + 1 & 3;
    }
    else if (param_5 < param_4) {
      puVar11 = puVar11 + 1;
      piVar8 = piVar8 + 1;
      uVar9 = uVar9 + 4 & 0xf;
      local_d4 = local_d4 + iVar6;
      if (iVar5 <= local_d4) {
        local_d4 = local_d4 - iVar5;
        piVar8 = (int *)((int)piVar8 + param_8);
        puVar11 = puVar11 + param_9;
        uVar9 = uVar9 + 1 & 3;
      }
    }
    else {
      piVar8 = (int *)((int)piVar8 + param_8);
      puVar11 = puVar11 + param_9;
      local_d4 = local_d4 + iVar5;
      if (iVar6 <= local_d4) {
        local_d4 = local_d4 - iVar6;
        goto LAB_544513e3;
      }
    }
    local_78 = local_78 + -1;
    if (local_78 == 0) {
      local_98 = param_18 * 16.0 + local_98;
      local_94 = param_20 * 16.0 + local_94;
      local_cc = param_22 * 16.0 + local_cc;
      if (local_cc == 0.0) {
        local_ac = 0;
      }
      else {
        if (DAT_544667ac == 0) {
          fVar12 = (float10)local_98 / (float10)local_cc;
        }
        else {
          __adj_fdiv_m32((uint)local_cc);
          iVar10 = extraout_ECX_01;
          iVar7 = extraout_EDX_02;
          fVar12 = extraout_ST0_03;
        }
        iStack_10 = SUB84((double)(fVar12 + (float10)*(double *)(&DAT_54464458 + param_10 * 8)),0);
        local_ac = iStack_10;
      }
      if (ABS(local_cc) == 0.0) {
        local_a8 = 0;
      }
      else {
        if (DAT_544667ac == 0) {
          fVar12 = (float10)local_94 / (float10)local_cc;
        }
        else {
          __adj_fdiv_m32((uint)local_cc);
          iVar10 = extraout_ECX_02;
          iVar7 = extraout_EDX_03;
          fVar12 = extraout_ST0_04;
        }
        iStack_8 = SUB84((double)(fVar12 + (float10)*(double *)(&DAT_54464458 + param_11 * 8)),0);
        local_a8 = iStack_8;
      }
      local_78 = 0x10;
      local_54 = local_ac - iVar10 >> 4;
      local_50 = local_a8 - iVar7 >> 4;
      local_90 = iVar10;
      local_8c = iVar7;
    }
    else {
      local_90 = local_90 + local_54;
      local_8c = local_8c + local_50;
      local_ac = iVar10;
      local_a8 = iVar7;
    }
    DAT_54469828 = DAT_54469828 + local_34;
    local_a4 = local_a4 + -1;
    param_31 = local_b8;
    iVar10 = local_ac;
    iVar7 = local_a8;
  } while( true );
}



/* ==== FUN_544515a0 @ 544515a0 ==== 
 * signature: float10 __cdecl FUN_544515a0(float * param_1, float * param_2, int * param_3)
 * body: 544515a0-54451663
 */

float10 __cdecl FUN_544515a0(float *param_1,float *param_2,int *param_3)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float local_4;
  
  fVar1 = (param_2[1] - param_1[1]) * (param_2[1] - param_1[1]) +
          (*param_2 - *param_1) * (*param_2 - *param_1);
  if (fVar1 == 0.0) {
    return (float10)0.0;
  }
  fVar2 = (float10)*param_3 * ((float10)param_2[6] - (float10)param_1[6]);
  fVar3 = (float10)param_3[1] * ((float10)param_2[7] - (float10)param_1[7]);
  if (DAT_544667ac == 0) {
    fVar2 = SQRT(fVar3 * fVar3 + fVar2 * fVar2) / SQRT((float10)fVar1);
  }
  else {
    fVar2 = FUN_5445c0d7();
  }
  local_4 = (float)(fVar2 - (float10)1.0);
  if (fVar2 - (float10)1.0 < (float10)0.0) {
    local_4 = 0.0;
  }
  if ((float)DAT_54469888 < local_4) {
    local_4 = (float)DAT_54469888;
  }
  return (float10)local_4;
}



/* ==== FUN_54451670 @ 54451670 ==== 
 * signature: undefined __cdecl FUN_54451670(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 54451670-544517a5
 */

void __cdecl FUN_54451670(int param_1,int param_2,int param_3,ushort *param_4)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  float *pfVar9;
  longlong lVar10;
  longlong lVar11;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  int local_8;
  int local_4;
  
  local_4 = *(int *)(param_1 + 200);
  local_8 = *(int *)(param_1 + 0xcc);
  uVar2 = *(ushort *)(param_2 + 2);
  iVar3 = *(int *)(*(int *)(param_1 + 0x94) + 4);
  iVar4 = *(int *)(*(int *)(param_1 + 0x94) + 8);
  FUN_5444d860(param_1,&local_20,&local_24,&local_14,&local_18,&local_1c,&local_10,&local_c);
  for (uVar5 = (uint)uVar2; uVar5 != 0; uVar5 = uVar5 - 1) {
    uVar2 = *param_4;
    puVar1 = param_4 + 1;
    param_4 = param_4 + 2;
    pfVar9 = (float *)(param_3 + (uint)*puVar1 * 0x20);
    for (uVar8 = (uint)uVar2; uVar8 != 0; uVar8 = uVar8 - 1) {
      lVar10 = __ftol();
      lVar11 = __ftol();
      pfVar6 = pfVar9 + 0x10;
      pfVar7 = pfVar9 + 8;
      if ((int)lVar10 != (int)lVar11) {
        uVar8 = uVar8 - 1;
        pfVar6 = pfVar9 + 0x18;
        pfVar7 = pfVar9 + 0x10;
        pfVar9 = pfVar9 + 8;
      }
      FUN_54450090(param_1,pfVar9,pfVar7,local_4,local_8,local_c,local_10,local_14,local_18,local_1c
                   ,local_20,local_24,iVar3,iVar4,0,0.0,0.0);
      pfVar9 = pfVar6;
    }
  }
  return;
}



/* ==== FUN_544517b0 @ 544517b0 ==== 
 * signature: undefined __cdecl FUN_544517b0(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 544517b0-54451893
 */

void __cdecl FUN_544517b0(int param_1,int param_2,int param_3,ushort *param_4)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  int local_8;
  int local_4;
  
  local_4 = *(int *)(param_1 + 200);
  local_8 = *(int *)(param_1 + 0xcc);
  uVar2 = *(ushort *)(param_2 + 2);
  iVar3 = *(int *)(*(int *)(param_1 + 0x94) + 8);
  iVar4 = *(int *)(*(int *)(param_1 + 0x94) + 4);
  FUN_5444d860(param_1,&local_20,&local_24,&local_14,&local_18,&local_1c,&local_10,&local_c);
  for (uVar5 = (uint)uVar2; uVar5 != 0; uVar5 = uVar5 - 1) {
    uVar2 = *param_4;
    puVar1 = param_4 + 1;
    param_4 = param_4 + 2;
    FUN_54450090(param_1,(float *)((uint)uVar2 * 0x20 + param_3),
                 (float *)((uint)*puVar1 * 0x20 + param_3),local_4,local_8,local_c,local_10,local_14
                 ,local_18,local_1c,local_20,local_24,iVar4,iVar3,0,0.0,0.0);
  }
  return;
}



/* ==== FUN_544518a0 @ 544518a0 ==== 
 * signature: undefined __cdecl FUN_544518a0(int param_1, int param_2, int param_3, int param_4, undefined4 param_5, undefined4 param_6, int param_7, int param_8, int param_9, int param_10, int param_11, uint param_12, uint param_13)
 * body: 544518a0-54451e4d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_544518a0(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,undefined4 param_6,
            int param_7,int param_8,int param_9,int param_10,int param_11,uint param_12,
            uint param_13)

{
  ushort *puVar1;
  double dVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong local_64;
  float local_5c;
  float local_58;
  uint local_54;
  uint local_50;
  int local_4c;
  uint local_48;
  undefined4 local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  int local_8;
  
  switch(*(undefined4 *)(*(int *)(param_1 + 0x94) + 0x48)) {
  case 1:
    uVar8 = 0xffffffff;
    local_54 = 0xffffffff;
    local_50 = 0;
    local_4c = 0;
    break;
  case 2:
    local_54 = 0xffffffff;
    local_50 = 0xffffffff;
    goto LAB_54451964;
  case 3:
    uVar8 = 0x80000000;
    local_54 = 0xffffffff;
    local_50 = 0xffffffff;
    local_4c = 0x7fffffff;
    break;
  case 4:
    uVar8 = 0;
    local_54 = 0xffffffff;
    local_50 = 0xffffffff;
    local_4c = -1;
    break;
  case 5:
    local_54 = 0xffffffff;
    local_4c = 1;
    uVar8 = 0;
    local_50 = 0;
    break;
  case 6:
    local_54 = 0x7fffffff;
    local_4c = 1;
    uVar8 = 0;
    local_50 = 0;
    break;
  default:
    local_54 = 0xffffffff;
    goto LAB_54451960;
  case 8:
    local_54 = 0;
LAB_54451960:
    local_50 = 0;
LAB_54451964:
    uVar8 = 0;
    local_4c = 0;
  }
  lVar12 = __ftol();
  lVar13 = __ftol();
  local_2c = 0.0;
  local_30 = 0.0;
  local_34 = 0.0;
  local_3c = 1.0;
  if (param_11 == 0) {
    param_12 = *(uint *)(param_2 + 0x10);
    param_13 = *(uint *)(param_2 + 0x14);
  }
  local_64 = (ulonglong)((param_12 & 0xff0000) >> 0x10);
  local_5c = (float)local_64;
  local_64 = (ulonglong)(param_12 >> 8 & 0xff);
  local_5c = local_5c * 0.003921569;
  local_58 = (float)local_64;
  local_64 = (ulonglong)(param_12 & 0xff);
  local_58 = local_58 * 0.003921569;
  local_38 = (float)local_64 * 0.003921569;
  local_64 = (ulonglong)(param_12 >> 0x18);
  fVar3 = (float)local_64;
  if ((DAT_54469788 & 1) != 0) {
    local_64 = (ulonglong)(param_13 >> 0x18);
    local_3c = (float)local_64 * 0.003921569;
  }
  if ((DAT_54469788 & 2) != 0) {
    local_64 = (ulonglong)((param_13 & 0xff0000) >> 0x10);
    local_34 = (float)local_64;
    local_64 = (ulonglong)(param_13 >> 8 & 0xff);
    local_30 = (float)local_64;
    local_64 = (ulonglong)(param_13 & 0xff);
    local_2c = (float)local_64;
  }
  uVar7 = *(uint *)(param_1 + 0xf0);
  uVar9 = *(uint *)(param_1 + 0xf4);
  iVar11 = *(int *)(param_1 + 0xf8) + uVar7;
  iVar10 = *(int *)(param_1 + 0xfc) + uVar9;
  local_48 = (uint)lVar12;
  if ((int)(uint)lVar12 < (int)uVar7) {
    local_48 = uVar7;
  }
  uVar7 = (uint)lVar13;
  if ((int)(uint)lVar13 < (int)uVar9) {
    uVar7 = uVar9;
  }
  if (iVar11 <= (int)local_48) {
    local_48 = iVar11 - 1;
  }
  if (iVar10 <= (int)uVar7) {
    uVar7 = iVar10 - 1;
  }
  if ((DAT_54469788 & 0x20) == 0) {
    local_5c = local_5c * 255.0;
    local_58 = local_58 * 255.0;
    local_38 = local_38 * 255.0;
  }
  fVar6 = local_5c;
  dVar2 = (double)(*(float *)(param_2 + 8) + (float)_DAT_54464518);
  if ((DAT_54469788 & 1) != 0) {
    fVar4 = 1.0 - local_3c;
    uVar9 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
    local_64 = (ulonglong)((uVar9 & 0xff0000) >> 0x10);
    fVar5 = (float)local_64;
    local_64 = (ulonglong)(uVar9 >> 8 & 0xff);
    local_28 = fVar5 * fVar4;
    fVar5 = (float)local_64;
    local_64 = (ulonglong)(uVar9 & 0xff);
    local_24 = fVar5 * fVar4;
    local_20 = (float)local_64 * fVar4;
  }
  iVar10 = *(int *)(param_3 + 0x2c);
  puVar1 = (ushort *)(*(int *)(param_4 + 0x2c) + (uVar7 * param_10 + local_48) * 2);
  local_64._0_4_ =
       SUB84(*(double *)(&DAT_54464458 + param_8 * 8) + (double)*(float *)(param_2 + 0x1c),0);
  if ((DAT_54469788 & 0x20) == 0) {
    local_5c = local_58;
    local_58 = local_38;
  }
  else {
    local_44 = SUB84(*(double *)(&DAT_54464458 + param_7 * 8) + (double)*(float *)(param_2 + 0x18),0
                    );
    local_64._0_4_ = (*DAT_54469860)(local_44,(uint)local_64,param_6,param_5);
    fVar6 = (float)(((uint)local_64 & 0xff0000) >> 0x10) * local_5c;
    local_5c = (float)((uint)local_64 >> 8 & 0xff) * local_58;
    local_58 = (float)((uint)local_64 & 0xff) * local_38;
  }
  if ((DAT_54469788 & 2) != 0) {
    fVar6 = fVar6 + local_34;
    local_5c = local_5c + local_30;
    local_58 = local_58 + local_2c;
  }
  if ((DAT_54469788 & 1) != 0) {
    fVar6 = fVar6 * local_3c + local_28;
    local_5c = local_5c * local_3c + local_24;
    local_58 = local_58 * local_3c + local_20;
  }
  if ((DAT_54469788 & 4) != 0) {
    if ((DAT_54469788 & 0x20) == 0) {
      local_64._0_4_ = SUB84(_DAT_54464498 + (double)(fVar3 * 0.003921569),0);
    }
    else {
      local_64._0_4_ = (uint)local_64 >> 0x18;
    }
    if ((int)(uint)local_64 < (int)(uint)(byte)(&DAT_544665b0)[(local_48 & 3) * 4 + (uVar7 & 3) * 4]
       ) {
      return;
    }
  }
  local_8 = SUB84(dVar2,0);
  if (-1 < (int)((((local_8 >> 8 & 0xffffU) - (uint)*puVar1 | uVar8) & local_54 ^ local_50) -
                local_4c)) {
    *puVar1 = (ushort)((ulonglong)dVar2 >> 8);
    local_64._0_4_ = SUB84((double)(fVar6 + (float)_DAT_54464458),0);
    uVar8 = (uint)local_64;
    local_64._0_4_ = SUB84((double)(local_5c + (float)_DAT_54464458),0);
    uVar9 = (uint)local_64;
    local_64._0_4_ = SUB84((double)(local_58 + (float)_DAT_54464458),0);
    if ((DAT_54469788 & 2) != 0) {
      uVar8 = -(uint)(0xff < uVar8) & 0xff | uVar8 & 0xff;
      uVar9 = -(uint)(0xff < uVar9) & 0xff | uVar9 & 0xff;
      local_64._0_4_ = -(uint)(0xff < (uint)local_64) & 0xff | (uint)local_64 & 0xff;
    }
    *(int *)(uVar7 * param_9 + iVar10 + local_48 * 4) =
         *(int *)(param_1 + 0x878 + (uint)local_64 * 4) + *(int *)(param_1 + 0xc98 + uVar9 * 4) +
         *(int *)(param_1 + 0x458 + uVar8 * 4);
  }
  return;
}



/* ==== FUN_54451e70 @ 54451e70 ==== 
 * signature: undefined __cdecl FUN_54451e70(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 54451e70-54451f3e
 */

void __cdecl FUN_54451e70(int param_1,int param_2,int param_3,ushort *param_4)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  int local_8;
  undefined4 local_4;
  
  iVar3 = *(int *)(param_1 + 200);
  local_8 = *(int *)(param_1 + 0xcc);
  uVar2 = *(ushort *)(param_2 + 2);
  FUN_5444d860(param_1,&local_1c,&local_20,&local_14,&local_18,&local_4,&local_10,&local_c);
  for (uVar5 = (uint)uVar2; uVar5 != 0; uVar5 = uVar5 - 1) {
    uVar2 = *param_4;
    puVar1 = param_4 + 1;
    param_4 = param_4 + 2;
    iVar4 = param_3 + (uint)*puVar1 * 0x20;
    for (uVar6 = (uint)uVar2; uVar6 != 0; uVar6 = uVar6 - 1) {
      FUN_544518a0(param_1,iVar4,iVar3,local_8,local_c,local_10,local_14,local_18,local_1c,local_20,
                   0,0,0);
      iVar4 = iVar4 + 0x20;
    }
  }
  return;
}



/* ==== FUN_54451f40 @ 54451f40 ==== 
 * signature: undefined __cdecl FUN_54451f40(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 54451f40-544531c2
 */

void __cdecl FUN_54451f40(int param_1,int param_2,int param_3,ushort *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int iVar19;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  uint extraout_EDX_02;
  float *pfVar20;
  float *pfVar21;
  float *pfVar22;
  float *pfVar23;
  float *pfVar24;
  float *pfVar25;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar26;
  byte in_NT;
  byte in_AC;
  byte in_ID;
  float10 fVar27;
  float10 extraout_ST1;
  longlong lVar28;
  int iVar29;
  float local_100;
  float local_f8;
  float local_f4;
  int local_ec;
  uint local_e8;
  uint local_e0;
  int local_70;
  int local_68;
  int local_60;
  uint local_58;
  int local_50;
  int local_48;
  int local_40;
  int local_38;
  int local_30;
  uint local_28;
  int local_20;
  int local_18;
  int local_10;
  uint local_8;
  
  bVar26 = false;
  uVar4 = *(undefined4 *)(param_1 + 0xcc);
  iVar5 = *(int *)(param_1 + 200);
  uVar16 = (uint)*(ushort *)(param_2 + 2);
  local_e0 = 0x200;
  if (*(int *)(*(int *)(param_1 + 0x94) + 0xc) != 0) {
    local_e0 = 0x208;
  }
  uVar6 = *(uint *)(iVar5 + 0xc);
  piVar7 = *(int **)(param_1 + 0xd0);
  if (piVar7 != (int *)0x0) {
    iVar12 = FUN_544536d0(*(int *)*piVar7);
    iVar13 = FUN_544536d0(*(int *)(*piVar7 + 4));
    iVar19 = *piVar7;
    iVar8 = *(int *)(iVar19 + 0x2c);
    if (*(int *)(iVar5 + 8) == *(int *)(iVar19 + 8)) {
      DAT_54469890 = *(undefined4 *)(*(int *)(*(int *)(iVar19 + 0x30) + 4) + 0x3c);
      for (; uVar16 != 0; uVar16 = uVar16 - 1) {
        pfVar20 = (float *)(param_3 + (uint)*param_4 * 0x20);
        pfVar22 = (float *)(param_3 + (uint)param_4[1] * 0x20);
        pfVar24 = (float *)(param_3 + (uint)param_4[2] * 0x20);
        param_4 = (ushort *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
        lVar28 = __ftol();
        iVar19 = (int)lVar28;
        lVar28 = __ftol();
        iVar29 = (int)lVar28;
        lVar28 = __ftol();
        iVar14 = (int)lVar28;
        if ((iVar29 == iVar19) && (iVar14 == iVar29)) goto LAB_544531a3;
        if (((iVar19 < iVar29) ||
            (iVar15 = iVar19, pfVar21 = pfVar22, pfVar23 = pfVar24, pfVar25 = pfVar20,
            iVar17 = iVar14, local_ec = iVar29, iVar14 < iVar29)) &&
           ((iVar15 = iVar14, pfVar21 = pfVar20, pfVar23 = pfVar22, pfVar25 = pfVar24,
            iVar17 = iVar29, local_ec = iVar19, iVar14 <= iVar19 && (iVar14 <= iVar29)))) {
          iVar15 = iVar29;
          pfVar21 = pfVar24;
          pfVar23 = pfVar20;
          pfVar25 = pfVar22;
          iVar17 = iVar19;
          local_ec = iVar14;
        }
        iVar19 = iVar17 - local_ec;
        iVar17 = iVar15 - iVar17;
        iVar15 = iVar15 - local_ec;
        if (iVar19 == 0) {
          pfVar20 = pfVar21;
          pfVar22 = pfVar23;
          if (iVar15 == 0) goto LAB_54452c6a;
LAB_54452c74:
          fVar9 = *pfVar20;
          fVar10 = *pfVar22;
          fVar11 = fVar10 - fVar9;
          if (0.0 < fVar11) {
            fVar1 = *pfVar25;
            fVar2 = *(float *)(&DAT_54464560 + iVar17 * 4);
            fVar3 = *(float *)(&DAT_54464560 + iVar17 * 4);
            uVar18 = local_e0 & 8;
            if (DAT_544667ac != 0) {
              __adj_fdiv_m32((uint)fVar11);
              iVar17 = extraout_ECX_02;
              uVar18 = extraout_EDX_02;
            }
            uVar18 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar26 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                     (uint)(in_TF & 1) * 0x100 | (uint)(uVar18 == 0) * 0x40 |
                     (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                     (uint)(in_AC & 1) * 0x40000;
            if (DAT_544667ac != 0) {
              __adj_fdiv_m32((uint)fVar11);
              iVar17 = extraout_ECX_03;
            }
            in_NT = (uVar18 & 0x4000) != 0;
            bVar26 = (uVar18 & 0x400) != 0;
            in_IF = (uVar18 & 0x200) != 0;
            in_TF = (uVar18 & 0x100) != 0;
            in_AF = (uVar18 & 0x10) != 0;
            in_ID = (uVar18 & 0x200000) != 0;
            in_AC = (uVar18 & 0x40000) != 0;
            if (((uVar18 & 0x40) == 0) && (DAT_544667ac != 0)) {
              __adj_fdiv_m32((uint)fVar11);
              iVar17 = extraout_ECX_04;
            }
            local_20 = SUB84((double)((fVar1 - fVar10) * fVar3 +
                                     (float)(double)CONCAT44(uRam544644dc,DAT_544644d8)),0);
            local_18 = SUB84((double)((fVar1 - fVar9) * fVar2 +
                                     (float)(double)CONCAT44(uRam544644dc,DAT_544644d8)),0);
            local_e8 = 0;
            local_10 = SUB84((double)(*pfVar22 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8))
                             ,0);
            local_8 = SUB84((double)(*pfVar20 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8)),
                            0);
            iVar29 = 0;
            iVar19 = iVar17;
            local_58 = local_8;
            local_60 = local_10;
            iVar14 = DAT_544644d8;
            iVar15 = DAT_544644d8;
            local_68 = local_18;
            local_70 = local_20;
LAB_54453198:
            FUN_544531d0(local_e0,iVar19,local_58,local_60,local_ec,iVar29,iVar14,iVar15,local_68,
                         local_70,local_e8,iVar8,iVar5,uVar4,uVar6 >> 2,0,iVar12 + 10,
                         iVar12 + 10 + iVar13,((1 << ((byte)iVar12 & 0x1f)) + -1) * 0x400,
                         (1 << ((byte)iVar13 & 0x1f)) + -1 << ((byte)iVar12 + 10 & 0x1f));
          }
        }
        else {
          if (iVar15 == 0) {
LAB_54452c6a:
            iVar17 = iVar19;
            pfVar20 = pfVar25;
            pfVar22 = pfVar21;
            pfVar25 = pfVar23;
            goto LAB_54452c74;
          }
          if (iVar17 == 0) {
            fVar9 = *pfVar25;
            fVar10 = *pfVar23;
            fVar11 = fVar10 - fVar9;
            if ((iVar19 == 1) || ((int)fVar11 < 1)) goto LAB_544531a3;
            uVar18 = local_e0 & 8;
            if (DAT_544667ac != 0) {
              __adj_fdiv_m32((uint)fVar11);
              uVar18 = extraout_ECX;
              iVar19 = extraout_EDX;
            }
            uVar18 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar26 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                     (uint)(in_TF & 1) * 0x100 | (uint)(uVar18 == 0) * 0x40 |
                     (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                     (uint)(in_AC & 1) * 0x40000;
            if (DAT_544667ac != 0) {
              __adj_fdiv_m32((uint)fVar11);
              iVar19 = extraout_EDX_00;
            }
            in_NT = (uVar18 & 0x4000) != 0;
            bVar26 = (uVar18 & 0x400) != 0;
            in_IF = (uVar18 & 0x200) != 0;
            in_TF = (uVar18 & 0x100) != 0;
            in_AF = (uVar18 & 0x10) != 0;
            in_ID = (uVar18 & 0x200000) != 0;
            in_AC = (uVar18 & 0x40000) != 0;
            if (((uVar18 & 0x40) == 0) && (DAT_544667ac != 0)) {
              __adj_fdiv_m32((uint)fVar11);
              iVar19 = extraout_EDX_01;
            }
            fVar11 = *pfVar21 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8);
            local_70 = SUB84((double)((fVar10 - *pfVar21) * *(float *)(&DAT_54464560 + iVar19 * 4) +
                                     (float)(double)CONCAT44(uRam544644dc,DAT_544644d8)),0);
            local_68 = SUB84((double)((fVar9 - *pfVar21) * *(float *)(&DAT_54464560 + iVar19 * 4) +
                                     (float)(double)CONCAT44(uRam544644dc,DAT_544644d8)),0);
            local_e8 = 0;
            local_60 = SUB84((double)fVar11,0);
            local_58 = SUB84((double)fVar11,0);
            iVar29 = 0;
            iVar14 = DAT_544644d8;
            iVar15 = DAT_544644d8;
            goto LAB_54453198;
          }
          fVar9 = *pfVar25;
          local_f4 = *pfVar23;
          fVar10 = *pfVar21;
          if (iVar19 < iVar15) {
            local_100 = (float)iVar15 * (local_f4 - fVar10) - (float)iVar19 * (fVar9 - fVar10);
            if (0.0 < local_100) {
              local_e8 = 0;
              iVar29 = iVar15;
              pfVar25 = pfVar23;
              iVar15 = iVar19;
              local_f8 = local_f4;
              local_f4 = fVar9;
LAB_5445271a:
              fVar27 = ((float10)local_f8 - (float10)fVar10) *
                       (float10)*(float *)(&DAT_54464560 + iVar15 * 4);
              fVar9 = *(float *)(&DAT_54464560 + iVar29 * 4);
              if (DAT_544667ac != 0) {
                __adj_fdiv_m32((uint)local_100);
                iVar17 = extraout_ECX_00;
                fVar27 = extraout_ST1;
              }
              uVar18 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar26 * 0x400 | (uint)(in_IF & 1) * 0x200
                       | (uint)(in_TF & 1) * 0x100 | (uint)(in_AF & 1) * 0x10 |
                       (uint)(in_ID & 1) * 0x200000 | (uint)(in_AC & 1) * 0x40000;
              if (DAT_544667ac != 0) {
                __adj_fdiv_m32((uint)local_100);
                iVar17 = extraout_ECX_01;
              }
              in_NT = (uVar18 & 0x4000) != 0;
              bVar26 = (uVar18 & 0x400) != 0;
              in_IF = (uVar18 & 0x200) != 0;
              in_TF = (uVar18 & 0x100) != 0;
              in_AF = (uVar18 & 0x10) != 0;
              in_ID = (uVar18 & 0x200000) != 0;
              in_AC = (uVar18 & 0x40000) != 0;
              fVar11 = *pfVar21 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8);
              local_50 = SUB84((double)((float)fVar27 +
                                       (float)(double)CONCAT44(uRam544644dc,DAT_544644d8)),0);
              local_48 = SUB84((double)((local_f4 - fVar10) * fVar9 +
                                       (float)(double)CONCAT44(uRam544644dc,DAT_544644d8)),0);
              local_40 = SUB84((double)((local_f4 - local_f8) *
                                        *(float *)(&DAT_54464560 + iVar17 * 4) +
                                       (float)(double)CONCAT44(uRam544644dc,DAT_544644d8)),0);
              local_38 = SUB84((double)(*pfVar25 +
                                       (float)(double)CONCAT44(uRam544644dc,DAT_544644d8)),0);
              local_28 = SUB84((double)fVar11,0);
              local_30 = SUB84((double)fVar11,0);
              iVar19 = iVar15;
              local_58 = local_28;
              local_60 = local_30;
              iVar29 = iVar17;
              iVar14 = local_38;
              iVar15 = local_40;
              local_68 = local_48;
              local_70 = local_50;
              goto LAB_54453198;
            }
          }
          else {
            local_100 = (float)iVar15 * (local_f4 - fVar10) - (float)iVar19 * (fVar9 - fVar10);
            if (0.0 < local_100) {
              iVar17 = -iVar17;
              local_e8 = 0xffffffff;
              iVar29 = iVar19;
              local_f8 = fVar9;
              goto LAB_5445271a;
            }
          }
        }
LAB_544531a3:
      }
    }
  }
  return;
}



/* ==== FUN_544531d0 @ 544531d0 ==== 
 * signature: undefined __cdecl FUN_544531d0(uint param_1, int param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, uint param_11, int param_12, int param_13, undefined4 param_14, int param_15, undefined4 param_16, int param_17, int param_18, uint param_19, uint param_20)
 * body: 544531d0-544536cd
 */

void __cdecl
FUN_544531d0(uint param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,uint param_11,int param_12,int param_13,
            undefined4 param_14,int param_15,undefined4 param_16,int param_17,int param_18,
            uint param_19,uint param_20)

{
  double dVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int *extraout_ECX_03;
  int *extraout_ECX_04;
  int *piVar6;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int iVar7;
  uint extraout_EDX_02;
  uint extraout_EDX_03;
  uint uVar8;
  bool bVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 fVar11;
  float10 extraout_ST0_00;
  float10 fVar12;
  float10 fVar13;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 fVar14;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  float10 extraout_ST1_03;
  float in_stack_00000060;
  float in_stack_00000064;
  float in_stack_00000068;
  float in_stack_0000006c;
  float in_stack_00000070;
  float in_stack_00000074;
  float in_stack_00000078;
  float in_stack_0000007c;
  float in_stack_00000080;
  float local_7c;
  float local_78;
  float local_74;
  int local_70;
  int local_68;
  int local_64;
  int local_60;
  uint local_5c;
  uint local_58;
  uint local_50;
  uint local_48;
  uint local_40;
  uint local_38;
  uint local_30;
  uint local_28;
  uint local_20;
  uint local_18;
  int local_10;
  int local_8;
  
  local_64 = *(int *)(param_13 + 0x2c) + param_15 * param_5 * 4;
  local_60 = param_2;
  do {
    iVar3 = param_6;
    if (local_60 != 0) {
      do {
        local_60 = local_60 + -1;
        iVar5 = (int)param_3 >> 0x10;
        local_68 = ((param_4 >> 0x10) - iVar5 ^ param_11) - param_11;
        if (0 < local_68) {
          local_74 = in_stack_00000078;
          local_78 = in_stack_00000060;
          local_7c = in_stack_0000006c;
          if ((param_1 & 0x200) != 0) {
            fVar2 = (float)(int)((param_3 & 0xffff ^ param_11) - param_11) * 1.5258789e-05;
            local_78 = in_stack_00000060 - in_stack_00000064 * fVar2;
            local_7c = in_stack_0000006c - in_stack_00000070 * fVar2;
            local_74 = in_stack_00000078 - fVar2 * in_stack_0000007c;
          }
          if ((param_1 & 8) == 0) {
            local_20 = SUB84(*(double *)(&DAT_54464458 + param_17 * 8) + (double)in_stack_00000060,0
                            );
            local_18 = SUB84(*(double *)(&DAT_54464458 + param_18 * 8) + (double)in_stack_0000006c,0
                            );
            local_70 = 99999;
            local_10 = SUB84(*(double *)(&DAT_54464458 + param_17 * 8) + (double)in_stack_00000064,0
                            );
            local_8 = SUB84(*(double *)(&DAT_54464458 + param_18 * 8) + (double)in_stack_00000070,0)
            ;
            local_48 = local_20;
            local_38 = local_18;
          }
          else {
            if (DAT_544667ac == 0) {
              fVar10 = (float10)in_stack_00000060 / (float10)in_stack_00000078;
            }
            else {
              __adj_fdiv_m32((uint)in_stack_00000078);
              iVar5 = extraout_ECX;
              fVar10 = extraout_ST0;
            }
            fVar10 = fVar10 + (float10)*(double *)(&DAT_54464458 + param_17 * 8);
            if (DAT_544667ac == 0) {
              fVar11 = (float10)in_stack_0000006c / (float10)in_stack_00000078;
              iVar4 = param_17;
              iVar7 = param_18;
            }
            else {
              iVar4 = __adj_fdiv_m32((uint)in_stack_00000078);
              iVar5 = extraout_ECX_00;
              iVar7 = extraout_EDX;
              fVar11 = extraout_ST0_00;
              fVar10 = extraout_ST1;
            }
            dVar1 = *(double *)(&DAT_54464458 + iVar7 * 8);
            local_78 = in_stack_00000064 * 16.0 + in_stack_00000060;
            local_7c = in_stack_00000070 * 16.0 + in_stack_0000006c;
            fVar12 = (float10)in_stack_0000007c * (float10)16.0 + (float10)in_stack_00000078;
            fVar13 = (float10)local_7c;
            local_74 = (float)fVar12;
            if (DAT_544667ac == 0) {
              fVar12 = (float10)local_78 / fVar12;
            }
            else {
              iVar4 = __adj_fdivr_m32((uint)local_78);
              iVar5 = extraout_ECX_01;
              iVar7 = extraout_EDX_00;
              fVar12 = extraout_ST0_01;
              fVar13 = extraout_ST1_00;
            }
            fVar12 = fVar12 + (float10)*(double *)(&DAT_54464458 + iVar4 * 8);
            if (DAT_544667ac == 0) {
              fVar13 = fVar13 / (float10)local_74;
            }
            else {
              __adj_fdiv_m32((uint)local_74);
              iVar5 = extraout_ECX_02;
              iVar7 = extraout_EDX_01;
              fVar13 = extraout_ST0_02;
              fVar12 = extraout_ST1_01;
            }
            local_50 = SUB84((double)fVar12,0);
            local_40 = SUB84((double)(fVar13 + (float10)*(double *)(&DAT_54464458 + iVar7 * 8)),0);
            local_48 = SUB84((double)fVar10,0);
            local_38 = SUB84((double)(fVar11 + (float10)dVar1),0);
            local_5c = local_50;
            local_10 = (int)(local_50 - local_48) >> 4;
            local_58 = local_40;
            local_70 = 0x10;
            local_8 = (int)(local_40 - local_38) >> 4;
          }
          fVar11 = (float10)local_74;
          fVar10 = (float10)local_78;
          fVar13 = (float10)local_7c;
          piVar6 = (int *)(local_64 + (iVar5 + param_11) * 4);
          do {
            uVar8 = local_58;
            iVar5 = *(int *)(((int)((local_48 & param_19) + (local_38 & param_20) & 0xfffffcff) >> 8
                             ) + param_12);
            if (((param_1 & 4) == 0) || (DAT_54469890 != iVar5)) {
              *piVar6 = iVar5;
            }
            local_70 = local_70 + -1;
            piVar6 = piVar6 + param_11 * 2 + 1;
            if (local_70 == 0) {
              fVar12 = (float10)in_stack_00000064 * (float10)16.0 + fVar10;
              fVar13 = (float10)in_stack_00000070 * (float10)16.0 + fVar13;
              fVar11 = (float10)in_stack_0000007c * (float10)16.0 + fVar11;
              fVar10 = fVar12;
              if (DAT_544667ac == 0) {
                fVar14 = fVar13 / fVar11;
                local_48 = local_5c;
              }
              else {
                fVar14 = FUN_5445c0d7();
                piVar6 = extraout_ECX_03;
                local_48 = extraout_EDX_02;
                fVar12 = extraout_ST1_02;
              }
              local_70 = 0x10;
              fVar14 = fVar14 + (float10)*(double *)(&DAT_54464458 + param_18 * 8);
              iVar5 = param_17;
              if (DAT_544667ac == 0) {
                fVar12 = fVar12 / fVar11;
              }
              else {
                fVar12 = FUN_5445c0d7();
                piVar6 = extraout_ECX_04;
                local_48 = extraout_EDX_03;
                fVar14 = extraout_ST1_03;
              }
              local_30 = SUB84((double)(fVar12 + (float10)*(double *)(&DAT_54464458 + iVar5 * 8)),0)
              ;
              local_28 = SUB84((double)fVar14,0);
              local_5c = local_30;
              local_10 = (int)(local_30 - local_48) >> 4;
              local_8 = (int)(local_28 - local_58) >> 4;
              local_58 = local_28;
            }
            else {
              local_48 = local_48 + local_10;
              uVar8 = local_38 + local_8;
            }
            local_68 = local_68 + -1;
            local_38 = uVar8;
          } while (local_68 != 0);
        }
        in_stack_00000060 = in_stack_00000068 + in_stack_00000060;
        in_stack_0000006c = in_stack_00000074 + in_stack_0000006c;
        in_stack_00000078 = in_stack_00000080 + in_stack_00000078;
        param_3 = param_3 + param_9;
        param_4 = param_4 + param_10;
        local_64 = local_64 + param_15 * 4;
      } while (local_60 != 0);
    }
    param_4 = param_7;
    param_10 = param_8;
    bVar9 = param_6 != 0;
    param_6 = 0;
    local_60 = iVar3;
  } while (bVar9);
  return;
}



/* ==== FUN_544536d0 @ 544536d0 ==== 
 * signature: int __cdecl FUN_544536d0(int param_1)
 * body: 544536d0-544536e9
 */

int __cdecl FUN_544536d0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (1 < param_1) {
    do {
      iVar1 = iVar1 + 1;
    } while (1 << ((byte)iVar1 & 0x1f) < param_1);
  }
  return iVar1;
}



/* ==== FUN_544536f0 @ 544536f0 ==== 
 * signature: undefined __stdcall FUN_544536f0(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 544536f0-54457d5d
 */

/* WARNING: Removing unreachable block (ram,0x5445598f) */
/* WARNING: Removing unreachable block (ram,0x54455ae3) */
/* WARNING: Removing unreachable block (ram,0x54455b3d) */

void FUN_544536f0(int param_1,int param_2,int param_3,ushort *param_4)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  undefined4 uVar9;
  float fVar10;
  uint uVar11;
  float fVar12;
  float extraout_ECX;
  uint extraout_ECX_00;
  float extraout_ECX_01;
  float extraout_ECX_02;
  uint extraout_ECX_03;
  float extraout_EDX;
  float extraout_EDX_00;
  float extraout_EDX_01;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  byte in_AF;
  byte bVar19;
  bool bVar20;
  byte in_TF;
  byte bVar21;
  byte in_IF;
  byte bVar22;
  bool bVar23;
  byte in_NT;
  byte bVar24;
  byte in_AC;
  byte bVar25;
  byte in_ID;
  byte bVar26;
  uint uVar27;
  float10 fVar28;
  float10 fVar29;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  float10 extraout_ST0_07;
  float10 extraout_ST0_08;
  float10 extraout_ST0_09;
  float10 extraout_ST0_10;
  float10 fVar30;
  float10 extraout_ST0_11;
  float10 fVar31;
  float10 extraout_ST0_12;
  float10 fVar32;
  float10 extraout_ST0_13;
  float10 extraout_ST0_14;
  float10 extraout_ST0_15;
  float10 extraout_ST0_16;
  float10 extraout_ST0_17;
  float10 extraout_ST0_18;
  float10 extraout_ST0_19;
  float10 extraout_ST0_20;
  float10 extraout_ST0_21;
  float10 extraout_ST0_22;
  float10 fVar33;
  float10 fVar34;
  float10 extraout_ST0_23;
  float10 extraout_ST0_24;
  float10 extraout_ST0_25;
  float10 extraout_ST0_26;
  float10 extraout_ST0_27;
  float10 extraout_ST0_28;
  float10 extraout_ST0_29;
  float10 extraout_ST0_30;
  float10 extraout_ST0_31;
  float10 extraout_ST0_32;
  float10 extraout_ST0_33;
  float10 extraout_ST0_34;
  float10 extraout_ST0_35;
  float10 extraout_ST0_36;
  float10 extraout_ST0_37;
  float10 extraout_ST0_38;
  float10 extraout_ST0_39;
  float10 extraout_ST0_40;
  float10 extraout_ST0_41;
  float10 extraout_ST0_42;
  float10 extraout_ST0_43;
  float10 extraout_ST0_44;
  float10 extraout_ST0_45;
  float10 extraout_ST0_46;
  float10 extraout_ST0_47;
  float10 extraout_ST0_48;
  float10 extraout_ST0_49;
  float10 extraout_ST0_50;
  float10 extraout_ST0_51;
  float10 extraout_ST0_52;
  float10 extraout_ST0_53;
  float10 extraout_ST0_54;
  float10 extraout_ST0_55;
  float10 extraout_ST0_56;
  float10 extraout_ST0_57;
  float10 extraout_ST0_58;
  float10 extraout_ST0_59;
  float10 extraout_ST0_60;
  float10 extraout_ST0_61;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  float10 extraout_ST1_03;
  float10 extraout_ST1_04;
  float10 extraout_ST1_05;
  float10 extraout_ST1_06;
  float10 extraout_ST1_07;
  float10 extraout_ST1_08;
  float10 extraout_ST1_09;
  float10 extraout_ST1_10;
  float10 extraout_ST1_11;
  float10 extraout_ST1_12;
  float10 extraout_ST1_13;
  float10 extraout_ST1_14;
  float10 extraout_ST1_15;
  float10 extraout_ST1_16;
  float10 extraout_ST1_17;
  float10 extraout_ST1_18;
  float10 extraout_ST1_19;
  float10 extraout_ST1_20;
  float10 extraout_ST1_21;
  float10 extraout_ST1_22;
  float10 extraout_ST1_23;
  float10 extraout_ST1_24;
  float10 extraout_ST1_25;
  float10 extraout_ST1_26;
  float10 extraout_ST1_27;
  float10 extraout_ST1_28;
  float10 extraout_ST1_29;
  float10 extraout_ST1_30;
  float10 extraout_ST1_31;
  float10 extraout_ST1_32;
  float10 extraout_ST1_33;
  float10 extraout_ST1_34;
  float10 extraout_ST1_35;
  float10 extraout_ST1_36;
  float10 extraout_ST1_37;
  float10 extraout_ST1_38;
  float10 extraout_ST1_39;
  float10 extraout_ST1_40;
  float10 extraout_ST1_41;
  float10 extraout_ST1_42;
  float10 extraout_ST1_43;
  float10 extraout_ST1_44;
  float10 extraout_ST1_45;
  float10 extraout_ST1_46;
  float10 extraout_ST1_47;
  float10 extraout_ST1_48;
  float10 extraout_ST1_49;
  float10 extraout_ST1_50;
  float10 extraout_ST1_51;
  float10 extraout_ST1_52;
  float10 extraout_ST1_53;
  float10 extraout_ST1_54;
  float10 extraout_ST1_55;
  float10 extraout_ST1_56;
  float10 extraout_ST1_57;
  longlong lVar35;
  double dVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  uint uVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  uint uVar50;
  uint uVar51;
  ulonglong uVar52;
  float local_588;
  float local_584;
  float local_580;
  float local_57c;
  float local_578;
  float local_574;
  float local_56c;
  float local_564;
  float local_560;
  float local_55c;
  float local_558;
  float local_554;
  float local_550;
  float local_53c;
  float local_538;
  float local_534;
  float local_530;
  float local_52c;
  float local_528;
  float local_524;
  float local_520;
  int local_51c;
  int local_518;
  float local_514;
  float local_510;
  float local_50c;
  float local_508;
  float local_504;
  float local_500;
  float local_4fc;
  int local_4f8;
  undefined4 local_4f4;
  int local_4f0;
  int local_4ec;
  uint local_4e8;
  uint local_4e4;
  float local_4e0;
  float local_4dc;
  undefined4 local_4d8;
  undefined4 local_4d4;
  undefined4 local_4d0;
  float local_4cc;
  float local_4c8;
  float local_4c4;
  float local_4c0;
  float local_4bc;
  float local_4b8;
  int local_4b0;
  float local_4ac;
  float local_4a8;
  float local_4a4;
  float local_4a0;
  float local_49c;
  float local_498;
  float local_494;
  float local_490;
  float local_48c;
  float local_488;
  float local_484;
  float local_480;
  int local_47c;
  int local_478;
  float *local_474;
  uint local_470;
  int local_46c;
  float local_468;
  float local_464;
  float local_460;
  float local_45c;
  float local_458;
  float local_454;
  float local_450;
  float local_44c;
  float local_448;
  float local_444;
  float local_440;
  float local_43c;
  float local_438;
  float local_434;
  float local_430;
  float local_42c;
  uint local_428;
  float local_424;
  float local_420;
  uint local_41c;
  float local_418;
  float local_414;
  uint local_410;
  uint local_40c;
  int local_408;
  float local_404;
  float local_400;
  float local_3fc;
  int local_3f8;
  int local_3f4;
  int local_3f0;
  float local_3ec;
  float local_3e8;
  float local_3e4;
  float local_3e0;
  float local_3dc;
  float local_3d8;
  int local_3d4;
  float local_3d0;
  float local_3cc;
  float local_3c8;
  float local_3c4;
  float local_3c0;
  float local_3bc;
  float local_3b8;
  float local_3b4;
  float local_3b0;
  float local_3ac;
  float local_3a8;
  float local_3a4;
  float local_3a0;
  float local_39c;
  float local_394;
  int local_388;
  int local_384;
  int local_380;
  int local_37c;
  int local_378;
  int local_374;
  int local_370;
  float local_36c;
  float local_364;
  int local_354;
  undefined4 local_350;
  undefined4 local_34c;
  int local_348;
  undefined4 local_344;
  int local_340;
  int local_33c;
  float local_330;
  float local_328;
  int local_31c;
  int local_318;
  int local_314;
  int local_310;
  int local_30c;
  int local_308;
  int local_304;
  double local_300;
  double local_2f8;
  double local_2f0;
  int local_2e8;
  int local_2e0;
  uint local_2d8;
  undefined4 uStack_2d4;
  uint local_2d0;
  undefined4 uStack_2cc;
  uint local_2c8;
  undefined4 uStack_2c4;
  uint local_2c0;
  undefined4 uStack_2bc;
  uint local_2b8;
  undefined4 uStack_2b4;
  uint local_2b0;
  undefined4 uStack_2ac;
  uint local_2a8;
  undefined4 uStack_2a4;
  uint local_2a0;
  undefined4 uStack_29c;
  uint local_298;
  undefined4 uStack_294;
  uint local_290;
  undefined4 uStack_28c;
  uint local_288;
  undefined4 uStack_284;
  uint local_280;
  undefined4 uStack_27c;
  uint local_278;
  undefined4 uStack_274;
  uint local_270;
  undefined4 uStack_26c;
  uint local_268;
  undefined4 uStack_264;
  uint local_260;
  undefined4 uStack_25c;
  uint local_258;
  undefined4 uStack_254;
  uint local_250;
  undefined4 uStack_24c;
  uint local_248;
  undefined4 uStack_244;
  uint local_240;
  undefined4 uStack_23c;
  uint local_238;
  undefined4 uStack_234;
  uint local_230;
  undefined4 uStack_22c;
  uint local_228;
  undefined4 uStack_224;
  uint local_220;
  undefined4 uStack_21c;
  uint local_218;
  undefined4 uStack_214;
  uint local_210;
  undefined4 uStack_20c;
  uint local_208;
  undefined4 uStack_204;
  uint local_200;
  undefined4 uStack_1fc;
  uint local_1f8;
  undefined4 uStack_1f4;
  uint local_1f0;
  undefined4 uStack_1ec;
  uint local_1e8;
  undefined4 uStack_1e4;
  uint local_1e0;
  undefined4 uStack_1dc;
  uint local_1d8;
  undefined4 uStack_1d4;
  uint local_1d0;
  undefined4 uStack_1cc;
  uint local_1c8;
  undefined4 uStack_1c4;
  uint local_1c0;
  undefined4 uStack_1bc;
  uint local_1b8;
  undefined4 uStack_1b4;
  uint local_1b0;
  undefined4 uStack_1ac;
  uint local_1a8;
  undefined4 uStack_1a4;
  uint local_1a0;
  undefined4 uStack_19c;
  uint local_198;
  undefined4 uStack_194;
  uint local_190;
  undefined4 uStack_18c;
  uint local_188;
  undefined4 uStack_184;
  uint local_180;
  undefined4 uStack_17c;
  uint local_178;
  undefined4 uStack_174;
  uint local_170;
  undefined4 uStack_16c;
  uint local_168;
  undefined4 uStack_164;
  uint local_160;
  undefined4 uStack_15c;
  int local_158;
  int local_150;
  uint local_148;
  undefined4 uStack_144;
  uint local_140;
  undefined4 uStack_13c;
  uint local_138;
  undefined4 uStack_134;
  uint local_130;
  undefined4 uStack_12c;
  uint local_128;
  undefined4 uStack_124;
  uint local_120;
  undefined4 uStack_11c;
  uint local_118;
  undefined4 uStack_114;
  uint local_110;
  undefined4 uStack_10c;
  uint local_108;
  undefined4 uStack_104;
  uint local_100;
  undefined4 uStack_fc;
  uint local_f8;
  undefined4 uStack_f4;
  uint local_f0;
  undefined4 uStack_ec;
  uint local_e8;
  undefined4 uStack_e4;
  uint local_e0;
  undefined4 uStack_dc;
  uint local_d8;
  undefined4 uStack_d4;
  uint local_d0;
  undefined4 uStack_cc;
  uint local_c8;
  undefined4 uStack_c4;
  uint local_c0;
  undefined4 uStack_bc;
  uint local_b8;
  undefined4 uStack_b4;
  uint local_b0;
  undefined4 uStack_ac;
  uint local_a8;
  undefined4 uStack_a4;
  uint local_a0;
  undefined4 uStack_9c;
  uint local_98;
  undefined4 uStack_94;
  uint local_90;
  undefined4 uStack_8c;
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  undefined4 local_4;
  
  bVar23 = false;
  local_4f8 = *(int *)(param_1 + 200);
  local_4f4 = *(undefined4 *)(param_1 + 0xcc);
  local_40c = (uint)*(ushort *)(param_2 + 2);
  local_478 = *(int *)(*(int *)(param_1 + 0x94) + 4);
  local_47c = *(int *)(*(int *)(param_1 + 0x94) + 8);
  FUN_54457d60(param_1,&local_4f0,&local_4ec,&local_51c,&local_518,&local_4b0,&local_4e8,&local_4e4)
  ;
  do {
    if (local_40c == 0) {
      return;
    }
    pfVar13 = (float *)(param_3 + (uint)*param_4 * 0x20);
    pfVar15 = (float *)(param_3 + (uint)param_4[1] * 0x20);
    pfVar17 = (float *)(param_3 + (uint)param_4[2] * 0x20);
    if (*(byte *)(param_2 + 1) < 8) {
      local_410 = 0x700;
    }
    else {
      local_410 = (uint)param_4[3];
    }
    param_4 = (ushort *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
    if ((DAT_54469898 & 0x800) == 0) {
      if ((DAT_54469898 & 0x1000) == 0) {
        local_4fc = pfVar13[1];
        fVar1 = pfVar15[1];
        fVar2 = pfVar17[1];
        local_49c = 1.0;
        local_4c8 = 0.0;
        local_498 = 0.0;
        local_484 = 0.0;
        local_48c = 0.0;
        local_494 = 0.0;
        local_480 = 0.0;
        local_488 = 0.0;
        local_490 = 0.0;
        local_4bc = 0.0;
        local_4c0 = 0.0;
        local_4c4 = 0.0;
        local_474 = pfVar13;
        if ((local_4fc != fVar1) || (fVar1 != fVar2)) {
          if (((local_4fc < fVar1) ||
              (pfVar14 = pfVar15, pfVar16 = pfVar17, pfVar18 = pfVar13, local_538 = fVar2,
              local_52c = local_4fc, fVar4 = fVar1, fVar2 < fVar1)) &&
             ((pfVar14 = pfVar13, pfVar16 = pfVar15, pfVar18 = pfVar17, local_538 = fVar1,
              local_52c = fVar2, fVar4 = local_4fc, fVar2 <= local_4fc && (fVar2 <= fVar1)))) {
            pfVar14 = pfVar17;
            pfVar16 = pfVar13;
            pfVar18 = pfVar15;
            local_538 = local_4fc;
            local_52c = fVar1;
            fVar4 = fVar2;
          }
          local_4fc = fVar4;
          fVar1 = local_538;
          pfVar13 = pfVar16;
          if (((DAT_54469898 & 0x40000) == 0) &&
             (((DAT_54469898 & 0x10000) == 0 ||
              (iVar8 = FUN_5445a260(pfVar14,pfVar16,pfVar18), iVar8 != 0)))) {
            local_538 = local_52c;
            local_52c = fVar1;
            pfVar13 = pfVar18;
            pfVar18 = pfVar16;
          }
          fVar1 = local_538 - local_4fc;
          local_558 = local_52c - local_538;
          local_500 = local_52c - local_4fc;
          local_2f0 = (double)local_538;
          local_300 = (double)local_4fc;
          _ceil(local_2f0);
          lVar35 = __ftol();
          local_3f0 = (int)lVar35;
          _ceil(local_300);
          lVar35 = __ftol();
          local_2f8 = (double)local_52c;
          local_408 = local_3f0 - (int)lVar35;
          local_3f0 = local_408;
          _ceil(local_2f8);
          lVar35 = __ftol();
          local_3f4 = (int)lVar35;
          _ceil(local_2f0);
          lVar35 = __ftol();
          local_46c = local_3f4 - (int)lVar35;
          local_3f4 = local_46c;
          _ceil(local_2f8);
          lVar35 = __ftol();
          local_3f8 = (int)lVar35;
          _ceil(local_300);
          lVar35 = __ftol();
          local_3f8 = local_3f8 - (int)lVar35;
          local_3d4 = local_3f8;
          dVar36 = _ceil(local_300);
          fVar2 = (float)dVar36 - pfVar14[1];
          if (ABS(fVar1) == 0.0) {
            pfVar15 = pfVar14;
            pfVar17 = pfVar13;
            if (ABS(local_500) == 0.0) goto LAB_54456923;
LAB_54456941:
            fVar1 = *pfVar17 - *pfVar15;
            if (fVar1 <= 0.0) goto LAB_54457d3a;
            fVar28 = (float10)*pfVar18 - (float10)*pfVar17;
            if (DAT_544667ac == 0) {
              fVar29 = ((float10)*pfVar18 - (float10)*pfVar15) / (float10)local_558;
            }
            else {
              __adj_fdiv_m32((uint)local_558);
              fVar29 = extraout_ST0_34;
              fVar28 = extraout_ST1_36;
            }
            fVar4 = (float)fVar29;
            uVar27 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar23 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                     (uint)(in_TF & 1) * 0x100 |
                     (uint)(*(int *)(*(int *)(param_1 + 0x94) + 0x2c) == 1) * 0x40 |
                     (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                     (uint)(in_AC & 1) * 0x40000;
            uVar52 = (ulonglong)uVar27 << 0x20;
            if (DAT_544667ac == 0) {
              fVar28 = fVar28 / (float10)local_558;
            }
            else {
              uVar52 = CONCAT44(uVar27,local_558);
              __adj_fdiv_m32((uint)local_558);
              fVar28 = extraout_ST0_35;
            }
            bVar24 = (uVar52 & 0x400000000000) != 0;
            bVar23 = (uVar52 & 0x40000000000) != 0;
            bVar22 = (uVar52 & 0x20000000000) != 0;
            bVar21 = (uVar52 & 0x10000000000) != 0;
            bVar19 = (uVar52 & 0x1000000000) != 0;
            bVar26 = (uVar52 & 0x20000000000000) != 0;
            bVar25 = (uVar52 & 0x4000000000000) != 0;
            if ((uVar52 & 0x4000000000) == 0) {
              local_c = pfVar15[4];
              local_8 = pfVar17[4];
              local_4 = pfVar18[4];
              local_18 = pfVar15[5];
              local_14 = pfVar17[5];
              local_10 = pfVar18[5];
            }
            else {
              local_c = local_474[4];
              local_18 = local_474[5];
              local_14 = local_18;
              local_10 = local_18;
              local_8 = local_c;
              local_4 = local_c;
            }
            local_508 = (float)fVar28;
            if ((DAT_54469898 & 0x20) != 0) {
              local_574 = pfVar17[6];
              local_370 = 1 << ((char)local_518 - (char)local_51c & 0x1fU);
              local_584 = pfVar15[6];
              local_57c = pfVar18[6];
              local_588 = pfVar15[7];
              local_578 = pfVar17[7];
              fVar28 = (float10)local_370 * ((float10)fVar1 + (float10)1.0);
              if (DAT_544667ac == 0) {
                fVar29 = (float10)1.0 / (((float10)local_558 + (float10)1.0) * (float10)local_370);
              }
              else {
                __adj_fdivr_m32(0x3f800000);
                local_588 = extraout_ECX_02;
                local_578 = extraout_EDX_01;
                fVar29 = extraout_ST0_36;
                fVar28 = extraout_ST1_37;
              }
              local_580 = pfVar18[7];
              local_440 = (float)fVar29;
              uVar27 = (uint)(bVar24 & 1) * 0x4000 | (uint)bVar23 * 0x400 |
                       (uint)(bVar22 & 1) * 0x200 | (uint)(bVar21 & 1) * 0x100 |
                       (uint)(local_478 == 0) * 0x40 | (uint)(bVar19 & 1) * 0x10 |
                       (uint)(bVar26 & 1) * 0x200000 | (uint)(bVar25 & 1) * 0x40000;
              uVar52 = (ulonglong)uVar27 << 0x20;
              if (DAT_544667ac == 0) {
                fVar28 = (float10)1.0 / fVar28;
              }
              else {
                uVar52 = CONCAT44(uVar27,0x3f800000);
                __adj_fdivr_m32(0x3f800000);
                fVar28 = extraout_ST0_37;
              }
              bVar24 = (uVar52 & 0x400000000000) != 0;
              bVar22 = (uVar52 & 0x20000000000) != 0;
              bVar21 = (uVar52 & 0x10000000000) != 0;
              bVar19 = (uVar52 & 0x1000000000) != 0;
              bVar26 = (uVar52 & 0x20000000000000) != 0;
              bVar25 = (uVar52 & 0x4000000000000) != 0;
              local_43c = (float)fVar28;
              if ((uVar52 & 0x4000000000) == 0) {
                local_3e0 = ABS(local_57c - local_584);
                local_3dc = ABS(local_584 - local_574);
                local_3d8 = ABS(local_574 - local_57c);
                if ((int)local_3e0 < 0x3f000000) {
                  if ((int)local_3d8 < 0x3f000000) goto LAB_54456bf8;
                  if (0x3effffff < (int)local_3dc) {
                    if (local_574 < local_584) goto LAB_54456c41;
                    local_584 = local_584 + 1.0;
                    local_57c = local_57c + 1.0;
                  }
                }
                else if ((int)local_3d8 < 0x3f000000) {
LAB_54456bf8:
                  if ((0x3effffff < (int)local_3dc) && (0x3effffff < (int)local_3e0)) {
                    if (local_57c <= local_584) {
                      local_57c = local_57c + 1.0;
LAB_54456c41:
                      local_574 = local_574 + 1.0;
                    }
                    else {
                      local_584 = local_584 + 1.0;
                    }
                  }
                }
                else if (local_574 <= local_57c) {
                  local_574 = local_574 + 1.0;
                  local_584 = local_584 + 1.0;
                }
                else {
                  local_57c = local_57c + 1.0;
                }
              }
              if (local_47c != 0) {
                local_3ec = ABS(local_580 - local_588);
                local_3e8 = ABS(local_588 - local_578);
                local_3e4 = ABS(local_578 - local_580);
                if ((int)local_3ec < 0x3f000000) {
                  if ((int)local_3e4 < 0x3f000000) goto LAB_54456d46;
                  if (0x3effffff < (int)local_3e8) {
                    if (local_578 < local_588) goto LAB_54456d8f;
                    local_588 = local_588 + 1.0;
                    local_580 = local_580 + 1.0;
                  }
                }
                else if ((int)local_3e4 < 0x3f000000) {
LAB_54456d46:
                  if ((0x3effffff < (int)local_3e8) && (0x3effffff < (int)local_3ec)) {
                    if (local_580 <= local_588) {
                      local_580 = local_580 + 1.0;
LAB_54456d8f:
                      local_578 = local_578 + 1.0;
                    }
                    else {
                      local_588 = local_588 + 1.0;
                    }
                  }
                }
                else if (local_578 <= local_580) {
                  local_578 = local_578 + 1.0;
                  local_588 = local_588 + 1.0;
                }
                else {
                  local_580 = local_580 + 1.0;
                }
              }
              if ((DAT_54469898 & 8) != 0) {
                local_53c = pfVar15[3];
                local_504 = pfVar17[3];
                local_514 = pfVar18[3];
                local_584 = local_584 * local_53c;
                local_574 = local_504 * local_574;
                local_57c = local_514 * local_57c;
                local_588 = local_53c * local_588;
                local_578 = local_504 * local_578;
                local_580 = local_514 * local_580;
              }
              local_4d8 = 0;
              if ((local_574 < local_584) || (local_57c < local_584)) {
                lVar35 = __ftol();
                local_374 = (int)lVar35;
                if ((float)local_374 == local_584) {
                  local_584 = local_584 - local_43c;
                  local_4d8 = 1;
                }
              }
              if ((local_584 < local_574) || (local_57c < local_574)) {
                lVar35 = __ftol();
                local_378 = (int)lVar35;
                if ((float)local_378 == local_574) {
                  local_574 = local_574 - local_43c;
                  local_4d8 = 1;
                }
              }
              if ((local_574 < local_57c) || (local_584 < local_57c)) {
                lVar35 = __ftol();
                local_37c = (int)lVar35;
                if ((float)local_37c == local_57c) {
                  local_57c = local_57c - local_43c;
                  local_4d8 = 1;
                }
              }
              fVar28 = (float10)local_57c - (float10)local_584;
              if (DAT_544667ac == 0) {
                fVar29 = ((float10)local_574 - (float10)local_584) / (float10)fVar1;
              }
              else {
                __adj_fdiv_m32((uint)fVar1);
                fVar29 = extraout_ST0_38;
                fVar28 = extraout_ST1_38;
              }
              local_560 = (float)fVar29;
              uVar27 = (uint)(bVar24 & 1) * 0x4000 | (uint)((uVar52 & 0x40000000000) != 0) * 0x400 |
                       (uint)(bVar22 & 1) * 0x200 | (uint)(bVar21 & 1) * 0x100 |
                       (uint)(bVar19 & 1) * 0x10 | (uint)(bVar26 & 1) * 0x200000 |
                       (uint)(bVar25 & 1) * 0x40000;
              uVar52 = (ulonglong)uVar27 << 0x20;
              if (DAT_544667ac == 0) {
                fVar28 = fVar28 / (float10)local_558;
              }
              else {
                uVar52 = CONCAT44(uVar27,local_558);
                __adj_fdiv_m32((uint)local_558);
                fVar28 = extraout_ST0_39;
              }
              bVar24 = (uVar52 & 0x400000000000) != 0;
              bVar22 = (uVar52 & 0x20000000000) != 0;
              bVar21 = (uVar52 & 0x10000000000) != 0;
              bVar19 = (uVar52 & 0x1000000000) != 0;
              bVar26 = (uVar52 & 0x20000000000000) != 0;
              bVar25 = (uVar52 & 0x4000000000000) != 0;
              local_554 = (float)fVar28;
              local_4d8 = 0;
              if ((local_578 < local_588) || (local_580 < local_588)) {
                lVar35 = __ftol();
                local_380 = (int)lVar35;
                if ((float)local_380 == local_588) {
                  local_588 = local_588 - local_440;
                  local_4d8 = 1;
                }
              }
              if ((local_588 < local_578) || (local_580 < local_578)) {
                lVar35 = __ftol();
                local_384 = (int)lVar35;
                if ((float)local_384 == local_578) {
                  local_578 = local_578 - local_440;
                  local_4d8 = 1;
                }
              }
              if ((local_578 < local_580) || (local_588 < local_580)) {
                lVar35 = __ftol();
                local_388 = (int)lVar35;
                if ((float)local_388 == local_580) {
                  local_580 = local_580 - local_440;
                  local_4d8 = 1;
                }
              }
              fVar28 = (float10)local_580 - (float10)local_588;
              if (DAT_544667ac == 0) {
                fVar29 = ((float10)local_578 - (float10)local_588) / (float10)fVar1;
              }
              else {
                __adj_fdiv_m32((uint)fVar1);
                fVar29 = extraout_ST0_40;
                fVar28 = extraout_ST1_39;
              }
              local_55c = (float)fVar29;
              uVar27 = (uint)(bVar24 & 1) * 0x4000 | (uint)((uVar52 & 0x40000000000) != 0) * 0x400 |
                       (uint)(bVar22 & 1) * 0x200 | (uint)(bVar21 & 1) * 0x100 |
                       (uint)(bVar19 & 1) * 0x10 | (uint)(bVar26 & 1) * 0x200000 |
                       (uint)(bVar25 & 1) * 0x40000;
              uVar52 = (ulonglong)uVar27 << 0x20;
              if (DAT_544667ac == 0) {
                fVar28 = fVar28 / (float10)local_558;
              }
              else {
                uVar52 = CONCAT44(uVar27,local_558);
                __adj_fdiv_m32((uint)local_558);
                fVar28 = extraout_ST0_41;
              }
              bVar24 = (uVar52 & 0x400000000000) != 0;
              bVar23 = (uVar52 & 0x40000000000) != 0;
              bVar22 = (uVar52 & 0x20000000000) != 0;
              bVar21 = (uVar52 & 0x10000000000) != 0;
              bVar19 = (uVar52 & 0x1000000000) != 0;
              bVar26 = (uVar52 & 0x20000000000000) != 0;
              bVar25 = (uVar52 & 0x4000000000000) != 0;
              local_550 = (float)fVar28;
            }
            uVar27 = DAT_54469898 & 8;
            if (uVar27 != 0) {
              fVar28 = (float10)local_514 - (float10)local_53c;
              if (DAT_544667ac == 0) {
                fVar29 = ((float10)local_504 - (float10)local_53c) / (float10)fVar1;
              }
              else {
                uVar27 = __adj_fdiv_m32((uint)fVar1);
                fVar29 = extraout_ST0_42;
                fVar28 = extraout_ST1_40;
              }
              local_528 = (float)fVar29;
              if (DAT_544667ac == 0) {
                fVar28 = fVar28 / (float10)local_558;
              }
              else {
                uVar27 = __adj_fdiv_m32((uint)local_558);
                fVar28 = extraout_ST0_43;
              }
              local_534 = (float)fVar28;
              local_468 = (float)(fVar28 * (float10)fVar2 + (float10)local_53c);
            }
            if ((DAT_54469898 & 0x600) != 0) {
              if (uVar27 == 0) {
                fVar5 = (float)*(int *)**(undefined4 **)(param_1 + 0xd0);
                fVar6 = (float)((int *)**(undefined4 **)(param_1 + 0xd0))[1];
                fVar10 = (local_560 * -fVar4 + local_554) * fVar5;
                fVar5 = fVar5 * local_560;
                fVar12 = (-fVar4 * local_55c + local_550) * fVar6;
                fVar6 = fVar6 * local_55c;
                local_394 = SQRT(fVar12 * fVar12 + fVar10 * fVar10);
                fVar12 = SQRT(fVar6 * fVar6 + fVar5 * fVar5) * local_394;
                if (1.0 <= fVar12) {
                  log2((float10)fVar12);
                }
                local_39c = (float)DAT_54469998;
                local_4cc = 0.0;
                local_4e0 = 0.0;
              }
              else {
                fVar29 = FUN_5445a0d0((int)pfVar15,(int *)**(undefined4 **)(param_1 + 0xd0),
                                      local_560,local_554,local_55c,local_550,local_528,local_534,
                                      fVar4,0);
                fVar28 = FUN_5445a0d0((int)pfVar17,(int *)**(undefined4 **)(param_1 + 0xd0),
                                      local_560,local_554,local_55c,local_550,local_528,local_534,
                                      fVar4,0);
                local_444 = (float)fVar28;
                fVar30 = FUN_5445a0d0((int)pfVar18,(int *)**(undefined4 **)(param_1 + 0xd0),
                                      local_560,local_554,local_55c,local_550,local_528,local_534,
                                      fVar4,0);
                fVar28 = (float10)local_444 - (float10)(float)fVar29;
                if (DAT_544667ac == 0) {
                  fVar29 = (fVar30 - (float10)(float)fVar29) / (float10)local_558;
                }
                else {
                  __adj_fdiv_m32((uint)local_558);
                  fVar29 = extraout_ST0_44;
                  fVar28 = extraout_ST1_41;
                }
                local_4e0 = (float)fVar29;
                if (DAT_544667ac == 0) {
                  fVar28 = fVar28 / (float10)fVar1;
                }
                else {
                  __adj_fdiv_m32((uint)fVar1);
                  fVar28 = extraout_ST0_45;
                }
                local_4cc = (float)fVar28;
              }
            }
            local_220 = ((uint)local_c & 0xff0000) >> 0x10;
            uStack_21c = 0;
            local_228 = ((uint)local_8 & 0xff0000) >> 0x10;
            fVar29 = (float10)local_220 * (float10)0.003921569;
            uStack_224 = 0;
            local_230 = ((uint)local_4 & 0xff0000) >> 0x10;
            uVar9 = 0;
            uStack_22c = 0;
            fVar28 = (float10)local_230;
            if (DAT_544667ac == 0) {
              fVar30 = ((float10)local_228 * (float10)0.003921569 - fVar29) / (float10)fVar1;
            }
            else {
              uVar9 = __adj_fdiv_m32((uint)fVar1);
              fVar30 = extraout_ST0_46;
              fVar28 = extraout_ST1_42;
            }
            local_238 = CONCAT31((int3)((uint)uVar9 >> 8),local_c._1_1_);
            uStack_234 = 0;
            local_240 = (uint)local_8 >> 8 & 0xff;
            uStack_23c = 0;
            local_248 = (uint)local_4 >> 8 & 0xff;
            uStack_244 = 0;
            local_250 = (uint)local_c & 0xff;
            local_460 = (float)fVar30;
            fVar30 = (float10)local_238 * (float10)0.003921569;
            fVar31 = (float10)local_240;
            if (DAT_544667ac == 0) {
              fVar28 = (fVar28 * (float10)0.003921569 - fVar29) / (float10)local_558;
            }
            else {
              __adj_fdiv_m32((uint)local_558);
              fVar28 = extraout_ST0_47;
              fVar30 = extraout_ST1_43;
            }
            local_4ac = (float)fVar28;
            local_464 = (float)(fVar28 * (float10)fVar2 + fVar29);
            fVar28 = (float10)CONCAT44(uStack_244,local_248) * (float10)0.003921569 - fVar30;
            if (DAT_544667ac == 0) {
              fVar29 = (fVar31 * (float10)0.003921569 - fVar30) / (float10)fVar1;
            }
            else {
              __adj_fdiv_m32((uint)fVar1);
              fVar29 = extraout_ST0_48;
              fVar28 = extraout_ST1_44;
            }
            local_458 = (float)fVar29;
            if (DAT_544667ac == 0) {
              fVar28 = fVar28 / (float10)local_558;
            }
            else {
              __adj_fdiv_m32((uint)local_558);
              fVar28 = extraout_ST0_49;
              fVar30 = extraout_ST1_45;
            }
            local_4a8 = (float)fVar28;
            local_45c = (float)(fVar28 * (float10)fVar2 + fVar30);
            uStack_24c = 0;
            local_258 = (uint)local_8 & 0xff;
            fVar29 = (float10)local_250 * (float10)0.003921569;
            uStack_254 = 0;
            local_260 = (uint)local_4 & 0xff;
            uStack_25c = 0;
            fVar28 = (float10)local_260 * (float10)0.003921569;
            if (DAT_544667ac == 0) {
              fVar30 = ((float10)local_258 * (float10)0.003921569 - fVar29) / (float10)fVar1;
              fVar12 = local_c;
              uVar27 = DAT_54469898;
            }
            else {
              fVar12 = (float)__adj_fdiv_m32((uint)fVar1);
              uVar27 = extraout_ECX_03;
              fVar30 = extraout_ST0_50;
              fVar28 = extraout_ST1_46;
            }
            local_268 = (uint)fVar12 >> 0x18;
            uStack_264 = 0;
            local_270 = (uint)local_8 >> 0x18;
            uStack_26c = 0;
            local_278 = (uint)local_4 >> 0x18;
            uStack_274 = 0;
            fVar31 = (float10)local_268;
            uVar27 = (uint)(bVar24 & 1) * 0x4000 | (uint)bVar23 * 0x400 | (uint)(bVar22 & 1) * 0x200
                     | (uint)(bVar21 & 1) * 0x100 | (uint)((uVar27 & 1) == 0) * 0x40 |
                     (uint)(bVar19 & 1) * 0x10 | (uint)(bVar26 & 1) * 0x200000 |
                     (uint)(bVar25 & 1) * 0x40000;
            uVar52 = (ulonglong)uVar27 << 0x20;
            if (DAT_544667ac == 0) {
              fVar28 = (fVar28 - fVar29) / (float10)local_558;
            }
            else {
              uVar52 = CONCAT44(uVar27,local_558);
              __adj_fdiv_m32((uint)local_558);
              fVar28 = extraout_ST0_51;
              fVar31 = extraout_ST1_47;
            }
            fVar31 = fVar31 * (float10)0.003921569;
            local_450 = (float)fVar30;
            local_4a4 = (float)fVar28;
            fVar30 = (float10)CONCAT44(uStack_274,local_278) * (float10)0.003921569;
            local_454 = (float)(fVar28 * (float10)fVar2 + fVar29);
            uVar27 = (uint)((uVar52 & 0x400000000000) != 0) * 0x4000 |
                     (uint)((uVar52 & 0x40000000000) != 0) * 0x400 |
                     (uint)((uVar52 & 0x20000000000) != 0) * 0x200 |
                     (uint)((uVar52 & 0x10000000000) != 0) * 0x100 |
                     (uint)((uVar52 & 0x4000000000) != 0) * 0x40 |
                     (uint)((uVar52 & 0x1000000000) != 0) * 0x10 |
                     (uint)((uVar52 & 0x20000000000000) != 0) * 0x200000 |
                     (uint)((uVar52 & 0x4000000000000) != 0) * 0x40000;
            uVar52 = (ulonglong)uVar27 << 0x20;
            if (DAT_544667ac == 0) {
              fVar28 = ((float10)CONCAT44(uStack_26c,local_270) * (float10)0.003921569 - fVar31) /
                       (float10)fVar1;
            }
            else {
              uVar52 = CONCAT44(uVar27,fVar1);
              __adj_fdiv_m32((uint)fVar1);
              fVar28 = extraout_ST0_52;
              fVar31 = extraout_ST1_48;
            }
            local_448 = (float)fVar28;
            uVar27 = (uint)((uVar52 & 0x400000000000) != 0) * 0x4000 |
                     (uint)((uVar52 & 0x40000000000) != 0) * 0x400 |
                     (uint)((uVar52 & 0x20000000000) != 0) * 0x200 |
                     (uint)((uVar52 & 0x10000000000) != 0) * 0x100 |
                     (uint)((uVar52 & 0x4000000000) != 0) * 0x40 |
                     (uint)((uVar52 & 0x1000000000) != 0) * 0x10 |
                     (uint)((uVar52 & 0x20000000000000) != 0) * 0x200000 |
                     (uint)((uVar52 & 0x4000000000000) != 0) * 0x40000;
            uVar52 = (ulonglong)uVar27 << 0x20;
            if (DAT_544667ac == 0) {
              fVar28 = (fVar30 - fVar31) / (float10)local_558;
            }
            else {
              uVar52 = CONCAT44(uVar27,local_558);
              __adj_fdiv_m32((uint)local_558);
              fVar28 = extraout_ST0_53;
              fVar31 = extraout_ST1_49;
            }
            in_NT = (uVar52 & 0x400000000000) != 0;
            bVar23 = (uVar52 & 0x40000000000) != 0;
            in_IF = (uVar52 & 0x20000000000) != 0;
            in_TF = (uVar52 & 0x10000000000) != 0;
            in_AF = (uVar52 & 0x1000000000) != 0;
            in_ID = (uVar52 & 0x20000000000000) != 0;
            in_AC = (uVar52 & 0x4000000000000) != 0;
            local_4a0 = (float)fVar28;
            local_44c = (float)(fVar28 * (float10)fVar2 + fVar31);
            if ((uVar52 & 0x4000000000) == 0) {
              local_280 = (uint)local_18 >> 0x18;
              uStack_27c = 0;
              local_288 = (uint)local_14 >> 0x18;
              fVar28 = (float10)local_280 * (float10)0.003921569;
              uStack_284 = 0;
              local_290 = (uint)local_10 >> 0x18;
              uStack_28c = 0;
              fVar29 = (float10)local_290 * (float10)0.003921569;
              if (DAT_544667ac == 0) {
                fVar30 = ((float10)local_288 * (float10)0.003921569 - fVar28) / (float10)fVar1;
              }
              else {
                __adj_fdiv_m32((uint)fVar1);
                fVar30 = extraout_ST0_54;
                fVar29 = extraout_ST1_50;
              }
              local_498 = (float)fVar30;
              if (DAT_544667ac == 0) {
                fVar29 = (fVar29 - fVar28) / (float10)local_558;
              }
              else {
                __adj_fdiv_m32((uint)local_558);
                fVar29 = extraout_ST0_55;
                fVar28 = extraout_ST1_51;
              }
              local_4c8 = (float)fVar29;
              local_49c = (float)(fVar29 * (float10)fVar2 + fVar28);
            }
            if ((DAT_54469898 & 2) != 0) {
              local_298 = ((uint)local_18 & 0xff0000) >> 0x10;
              uStack_294 = 0;
              fVar29 = (float10)local_298;
              local_2a0 = ((uint)local_14 & 0xff0000) >> 0x10;
              uStack_29c = 0;
              local_2a8 = ((uint)local_10 & 0xff0000) >> 0x10;
              uVar9 = 0;
              uStack_2a4 = 0;
              fVar28 = (float10)local_2a8;
              if (DAT_544667ac == 0) {
                fVar30 = ((float10)local_2a0 - fVar29) / (float10)fVar1;
              }
              else {
                uVar9 = __adj_fdiv_m32((uint)fVar1);
                fVar30 = extraout_ST0_56;
                fVar28 = extraout_ST1_52;
              }
              local_2b0 = CONCAT31((int3)((uint)uVar9 >> 8),local_18._1_1_);
              uStack_2ac = 0;
              local_2b8 = (uint)local_14 >> 8 & 0xff;
              uStack_2b4 = 0;
              local_2c0 = (uint)local_10 >> 8 & 0xff;
              uStack_2bc = 0;
              local_2c8 = (uint)local_18 & 0xff;
              uStack_2c4 = 0;
              local_2d0 = (uint)local_14 & 0xff;
              uStack_2cc = 0;
              local_2d8 = (uint)local_10 & 0xff;
              uStack_2d4 = 0;
              fVar31 = (float10)local_2b0;
              if (DAT_544667ac == 0) {
                fVar28 = (fVar28 - fVar29) / (float10)local_558;
              }
              else {
                __adj_fdiv_m32((uint)local_558);
                fVar28 = extraout_ST0_57;
                fVar31 = extraout_ST1_53;
              }
              local_4c4 = (float)fVar28;
              local_490 = (float)fVar30;
              fVar29 = fVar28 * (float10)fVar2 + fVar29;
              fVar28 = (float10)CONCAT44(uStack_2bc,local_2c0);
              if (DAT_544667ac == 0) {
                fVar30 = ((float10)CONCAT44(uStack_2b4,local_2b8) - fVar31) / (float10)fVar1;
              }
              else {
                __adj_fdiv_m32((uint)fVar1);
                fVar30 = extraout_ST0_58;
                fVar31 = extraout_ST1_54;
              }
              local_494 = (float)fVar29;
              fVar29 = (float10)CONCAT44(uStack_2c4,local_2c8);
              if (DAT_544667ac == 0) {
                fVar28 = (fVar28 - fVar31) / (float10)local_558;
              }
              else {
                __adj_fdiv_m32((uint)local_558);
                fVar28 = extraout_ST0_59;
                fVar31 = extraout_ST1_55;
              }
              local_4c0 = (float)fVar28;
              local_488 = (float)fVar30;
              fVar31 = fVar28 * (float10)fVar2 + fVar31;
              fVar28 = (float10)CONCAT44(uStack_2d4,local_2d8);
              if (DAT_544667ac == 0) {
                fVar30 = ((float10)CONCAT44(uStack_2cc,local_2d0) - fVar29) / (float10)fVar1;
              }
              else {
                __adj_fdiv_m32((uint)fVar1);
                fVar30 = extraout_ST0_60;
                fVar28 = extraout_ST1_56;
              }
              local_48c = (float)fVar31;
              local_480 = (float)fVar30;
              if (DAT_544667ac == 0) {
                fVar28 = (fVar28 - fVar29) / (float10)local_558;
              }
              else {
                __adj_fdiv_m32((uint)local_558);
                fVar28 = extraout_ST0_61;
                fVar29 = extraout_ST1_57;
              }
              local_4bc = (float)fVar28;
              local_484 = (float)(fVar28 * (float10)fVar2 + fVar29);
            }
            local_4dc = *pfVar15;
            local_530 = *pfVar17;
            if (0 < (int)fVar2) {
              if (ABS(fVar4) != 0.0) {
                local_4dc = fVar2 * fVar4 + local_4dc;
              }
              if (ABS(local_508) != 0.0) {
                local_530 = fVar2 * local_508 + local_530;
              }
            }
            local_70 = (double)(local_508 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
            local_78 = (double)(fVar4 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
            local_80 = (double)(local_530 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
            local_88 = (double)(local_4dc + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
            local_2e0 = DAT_544644d8;
            local_2e8 = DAT_544644d8;
            uVar43 = 0;
            iVar38 = 0;
            iVar39 = DAT_544644d8;
            iVar40 = DAT_544644d8;
            iVar41 = local_78._0_4_;
            iVar42 = local_70._0_4_;
            iVar44 = local_4f8;
            uVar9 = local_4f4;
            iVar45 = local_4f0;
            iVar46 = local_4ec;
            iVar47 = local_51c;
            iVar48 = local_518;
            iVar49 = local_4b0;
            uVar50 = local_4e8;
            uVar51 = local_4e4;
            _ceil(local_300);
            lVar35 = __ftol();
            uVar11 = (uint)lVar35;
            iVar8 = local_46c;
            uVar27 = local_88._0_4_;
            iVar37 = local_80._0_4_;
          }
          else {
            if (ABS(local_500) == 0.0) {
LAB_54456923:
              local_46c = local_408;
              pfVar15 = pfVar18;
              pfVar17 = pfVar14;
              pfVar18 = pfVar13;
              local_558 = fVar1;
              goto LAB_54456941;
            }
            if (ABS(local_558) != 0.0) {
              fVar4 = *pfVar13;
              local_4b8 = *pfVar14;
              local_520 = *pfVar18;
              local_3fc = (fVar4 - local_4b8) * local_500 - (local_520 - local_4b8) * fVar1;
              if (local_500 <= fVar1) {
                if (0.0 < local_3fc) {
                  local_558 = -local_558;
                  local_470 = 0xffffffff;
                  local_46c = -local_46c;
                  pfVar15 = pfVar13;
                  local_56c = fVar1;
                  local_524 = fVar4;
                  goto LAB_544553ce;
                }
              }
              else if (0.0 < local_3fc) {
                local_56c = local_500;
                local_3d4 = local_408;
                local_470 = 0;
                pfVar15 = pfVar18;
                pfVar18 = pfVar13;
                local_524 = local_520;
                local_520 = fVar4;
                local_500 = fVar1;
LAB_544553ce:
                if (DAT_544667ac == 0) {
                  fVar28 = (float10)local_56c / (float10)local_3fc;
                }
                else {
                  __adj_fdiv_m32((uint)local_3fc);
                  fVar28 = extraout_ST0_27;
                }
                local_50c = (float)fVar28;
                uVar27 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar23 * 0x400 |
                         (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                         (uint)(*(int *)(*(int *)(param_1 + 0x94) + 0x2c) == 1) * 0x40 |
                         (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                         (uint)(in_AC & 1) * 0x40000;
                uVar52 = (ulonglong)uVar27 << 0x20;
                if (DAT_544667ac == 0) {
                  fVar28 = (float10)local_500 / (float10)local_3fc;
                }
                else {
                  uVar52 = CONCAT44(uVar27,local_3fc);
                  __adj_fdiv_m32((uint)local_3fc);
                  fVar28 = extraout_ST0_28;
                }
                local_510 = (float)fVar28;
                fVar28 = (float10)local_524 - (float10)local_4b8;
                uVar27 = (uint)((uVar52 & 0x400000000000) != 0) * 0x4000 |
                         (uint)((uVar52 & 0x40000000000) != 0) * 0x400 |
                         (uint)((uVar52 & 0x20000000000) != 0) * 0x200 |
                         (uint)((uVar52 & 0x10000000000) != 0) * 0x100 |
                         (uint)((uVar52 & 0x4000000000) != 0) * 0x40 |
                         (uint)((uVar52 & 0x1000000000) != 0) * 0x10 |
                         (uint)((uVar52 & 0x20000000000000) != 0) * 0x200000 |
                         (uint)((uVar52 & 0x4000000000000) != 0) * 0x40000;
                uVar52 = (ulonglong)uVar27 << 0x20;
                if (DAT_544667ac == 0) {
                  fVar29 = ((float10)local_520 - (float10)local_4b8) / (float10)local_500;
                }
                else {
                  uVar52 = CONCAT44(uVar27,local_500);
                  __adj_fdiv_m32((uint)local_500);
                  fVar29 = extraout_ST0_29;
                  fVar28 = extraout_ST1_21;
                }
                local_508 = (float)fVar29;
                uVar27 = (uint)((uVar52 & 0x400000000000) != 0) * 0x4000 |
                         (uint)((uVar52 & 0x40000000000) != 0) * 0x400 |
                         (uint)((uVar52 & 0x20000000000) != 0) * 0x200 |
                         (uint)((uVar52 & 0x10000000000) != 0) * 0x100 |
                         (uint)((uVar52 & 0x4000000000) != 0) * 0x40 |
                         (uint)((uVar52 & 0x1000000000) != 0) * 0x10 |
                         (uint)((uVar52 & 0x20000000000000) != 0) * 0x200000 |
                         (uint)((uVar52 & 0x4000000000000) != 0) * 0x40000;
                uVar52 = (ulonglong)uVar27 << 0x20;
                if (DAT_544667ac == 0) {
                  fVar28 = fVar28 / (float10)local_56c;
                }
                else {
                  uVar52 = CONCAT44(uVar27,local_56c);
                  __adj_fdiv_m32((uint)local_56c);
                  fVar28 = extraout_ST0_30;
                }
                in_NT = (uVar52 & 0x400000000000) != 0;
                bVar23 = (uVar52 & 0x40000000000) != 0;
                in_IF = (uVar52 & 0x20000000000) != 0;
                in_TF = (uVar52 & 0x10000000000) != 0;
                in_AF = (uVar52 & 0x1000000000) != 0;
                in_ID = (uVar52 & 0x20000000000000) != 0;
                in_AC = (uVar52 & 0x4000000000000) != 0;
                if ((uVar52 & 0x4000000000) == 0) {
                  local_c = pfVar14[4];
                  local_8 = pfVar15[4];
                  local_4 = pfVar18[4];
                  local_18 = pfVar14[5];
                  local_14 = pfVar15[5];
                  local_10 = pfVar18[5];
                }
                else {
                  local_c = local_474[4];
                  local_18 = local_474[5];
                  local_14 = local_18;
                  local_10 = local_18;
                  local_8 = local_c;
                  local_4 = local_c;
                }
                local_564 = (float)fVar28;
                if ((DAT_54469898 & 0x20) != 0) {
                  local_574 = pfVar15[6];
                  local_33c = 1 << ((char)local_518 - (char)local_51c & 0x1fU);
                  local_584 = pfVar14[6];
                  local_57c = pfVar18[6];
                  local_588 = pfVar14[7];
                  local_578 = pfVar15[7];
                  fVar28 = (float10)local_33c *
                           ((float10)local_500 + (float10)local_56c + (float10)1.0);
                  if (DAT_544667ac == 0) {
                    fVar29 = (float10)1.0 /
                             (((float10)local_56c + (float10)1.0) * (float10)local_33c);
                  }
                  else {
                    __adj_fdivr_m32(0x3f800000);
                    local_588 = extraout_ECX_01;
                    local_578 = extraout_EDX_00;
                    fVar29 = extraout_ST0_31;
                    fVar28 = extraout_ST1_22;
                  }
                  local_580 = pfVar18[7];
                  local_438 = (float)fVar29;
                  uVar27 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar23 * 0x400 |
                           (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                           (uint)(local_478 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
                           (uint)(in_ID & 1) * 0x200000 | (uint)(in_AC & 1) * 0x40000;
                  uVar52 = (ulonglong)uVar27 << 0x20;
                  if (DAT_544667ac == 0) {
                    fVar28 = (float10)1.0 / fVar28;
                  }
                  else {
                    uVar52 = CONCAT44(uVar27,0x3f800000);
                    __adj_fdivr_m32(0x3f800000);
                    fVar28 = extraout_ST0_32;
                  }
                  in_NT = (uVar52 & 0x400000000000) != 0;
                  bVar23 = (uVar52 & 0x40000000000) != 0;
                  in_IF = (uVar52 & 0x20000000000) != 0;
                  in_TF = (uVar52 & 0x10000000000) != 0;
                  in_AF = (uVar52 & 0x1000000000) != 0;
                  in_ID = (uVar52 & 0x20000000000000) != 0;
                  in_AC = (uVar52 & 0x4000000000000) != 0;
                  local_434 = (float)fVar28;
                  if ((uVar52 & 0x4000000000) == 0) {
                    local_3c0 = ABS(local_57c - local_584);
                    local_3bc = ABS(local_584 - local_574);
                    local_3b8 = ABS(local_574 - local_57c);
                    if ((int)local_3c0 < 0x3f000000) {
                      if ((int)local_3b8 < 0x3f000000) goto LAB_544556c9;
                      if (0x3effffff < (int)local_3bc) {
                        if (local_574 < local_584) goto LAB_54455712;
                        local_584 = local_584 + 1.0;
                        local_57c = local_57c + 1.0;
                      }
                    }
                    else if ((int)local_3b8 < 0x3f000000) {
LAB_544556c9:
                      if ((0x3effffff < (int)local_3bc) && (0x3effffff < (int)local_3c0)) {
                        if (local_57c <= local_584) {
                          local_57c = local_57c + 1.0;
LAB_54455712:
                          local_574 = local_574 + 1.0;
                        }
                        else {
                          local_584 = local_584 + 1.0;
                        }
                      }
                    }
                    else if (local_574 <= local_57c) {
                      local_574 = local_574 + 1.0;
                      local_584 = local_584 + 1.0;
                    }
                    else {
                      local_57c = local_57c + 1.0;
                    }
                  }
                  if (local_47c != 0) {
                    local_3cc = ABS(local_580 - local_588);
                    local_3c8 = ABS(local_588 - local_578);
                    local_3c4 = ABS(local_578 - local_580);
                    if ((int)local_3cc < 0x3f000000) {
                      if ((int)local_3c4 < 0x3f000000) goto LAB_54455817;
                      if (0x3effffff < (int)local_3c8) {
                        if (local_578 < local_588) goto LAB_54455860;
                        local_588 = local_588 + 1.0;
                        local_580 = local_580 + 1.0;
                      }
                    }
                    else if ((int)local_3c4 < 0x3f000000) {
LAB_54455817:
                      if ((0x3effffff < (int)local_3c8) && (0x3effffff < (int)local_3cc)) {
                        if (local_580 <= local_588) {
                          local_580 = local_580 + 1.0;
LAB_54455860:
                          local_578 = local_578 + 1.0;
                        }
                        else {
                          local_588 = local_588 + 1.0;
                        }
                      }
                    }
                    else if (local_578 <= local_580) {
                      local_578 = local_578 + 1.0;
                      local_588 = local_588 + 1.0;
                    }
                    else {
                      local_580 = local_580 + 1.0;
                    }
                  }
                  if ((DAT_54469898 & 8) != 0) {
                    local_53c = pfVar14[3];
                    local_504 = pfVar15[3];
                    local_514 = pfVar18[3];
                    local_584 = local_584 * local_53c;
                    local_574 = local_504 * local_574;
                    local_57c = local_514 * local_57c;
                    local_588 = local_53c * local_588;
                    local_578 = local_504 * local_578;
                    local_580 = local_514 * local_580;
                  }
                  local_4d4 = 0;
                  if ((local_574 < local_584) || (local_57c < local_584)) {
                    lVar35 = __ftol();
                    local_340 = (int)lVar35;
                    if ((float)local_340 == local_584) {
                      local_584 = local_584 - local_434;
                      local_4d4 = 1;
                    }
                  }
                  if ((local_584 < local_574) || (local_57c < local_574)) {
                    lVar35 = __ftol();
                    local_344 = (undefined4)lVar35;
                  }
                  if ((local_574 < local_57c) || (local_584 < local_57c)) {
                    lVar35 = __ftol();
                    local_348 = (int)lVar35;
                    if ((float)local_348 == local_57c) {
                      local_57c = local_57c - local_434;
                      local_4d4 = 1;
                    }
                  }
                  fVar29 = (float10)local_574 - (float10)local_584;
                  fVar28 = (float10)local_57c - (float10)local_584;
                  if (DAT_544667ac == 0) {
                    fVar30 = fVar29 / (float10)local_56c;
                  }
                  else {
                    fVar30 = FUN_5445c0d7();
                    fVar28 = extraout_ST1_23;
                  }
                  local_554 = (float)fVar30;
                  local_560 = (float)(fVar28 * (float10)local_50c - (float10)local_510 * fVar29);
                  local_4d4 = 0;
                  if ((local_578 < local_588) || (local_580 < local_588)) {
                    lVar35 = __ftol();
                    local_34c = (undefined4)lVar35;
                  }
                  if ((local_588 < local_578) || (local_580 < local_578)) {
                    lVar35 = __ftol();
                    local_350 = (undefined4)lVar35;
                  }
                  if ((local_578 < local_580) || (local_588 < local_580)) {
                    lVar35 = __ftol();
                    local_354 = (int)lVar35;
                    if ((float)local_354 == local_580) {
                      local_580 = local_580 - local_438;
                      local_4d4 = 1;
                    }
                  }
                  fVar29 = (float10)local_578 - (float10)local_588;
                  fVar28 = (float10)local_580 - (float10)local_588;
                  if (DAT_544667ac == 0) {
                    fVar30 = fVar29 / (float10)local_56c;
                  }
                  else {
                    fVar30 = FUN_5445c0d7();
                    fVar28 = extraout_ST1_24;
                  }
                  local_550 = (float)fVar30;
                  local_55c = (float)(fVar28 * (float10)local_50c - (float10)local_510 * fVar29);
                }
                uVar27 = DAT_54469898 & 8;
                if (uVar27 != 0) {
                  fVar29 = (float10)local_504 - (float10)local_53c;
                  fVar28 = (float10)local_514 - (float10)local_53c;
                  if (DAT_544667ac == 0) {
                    fVar30 = fVar29 / (float10)local_56c;
                  }
                  else {
                    fVar30 = FUN_5445c0d7();
                    fVar28 = extraout_ST1_25;
                  }
                  local_534 = (float)fVar30;
                  local_468 = fVar2 * local_534 + local_53c;
                  local_528 = (float)(fVar28 * (float10)local_50c - (float10)local_510 * fVar29);
                }
                if (((DAT_54469898 & 0x600) != 0) &&
                   (puVar3 = *(undefined4 **)(param_1 + 0xd0), puVar3 != (undefined4 *)0x0)) {
                  if (uVar27 == 0) {
                    fVar10 = (float)*(int *)*puVar3;
                    fVar12 = (float)((int *)*puVar3)[1];
                    fVar4 = -(((float)(int)local_470 * 2.0 + 1.0) * local_564);
                    fVar1 = (local_560 * fVar4 + local_554) * fVar10;
                    fVar10 = fVar10 * local_560;
                    fVar4 = (fVar4 * local_55c + local_550) * fVar12;
                    fVar12 = fVar12 * local_55c;
                    local_364 = SQRT(fVar4 * fVar4 + fVar1 * fVar1);
                    fVar1 = SQRT(fVar12 * fVar12 + fVar10 * fVar10) * local_364;
                    if (1.0 <= fVar1) {
                      log2((float10)fVar1);
                    }
                    local_36c = (float)DAT_54469998;
                    local_4cc = 0.0;
                    local_4e0 = 0.0;
                  }
                  else {
                    fVar28 = FUN_5445a0d0((int)pfVar14,(int *)*puVar3,local_560,local_554,local_55c,
                                          local_550,local_528,local_534,local_564,local_470);
                    fVar29 = FUN_5445a0d0((int)pfVar15,(int *)**(undefined4 **)(param_1 + 0xd0),
                                          local_560,local_554,local_55c,local_550,local_528,
                                          local_534,local_564,local_470);
                    local_444 = (float)fVar29;
                    fVar29 = FUN_5445a0d0((int)pfVar18,(int *)**(undefined4 **)(param_1 + 0xd0),
                                          local_560,local_554,local_55c,local_550,local_528,
                                          local_534,local_564,local_470);
                    fVar30 = (float10)local_444 - (float10)(float)fVar28;
                    fVar28 = (fVar29 - (float10)(float)fVar28) * (float10)local_50c;
                    if (DAT_544667ac == 0) {
                      fVar29 = fVar30 / (float10)local_56c;
                    }
                    else {
                      fVar29 = FUN_5445c0d7();
                      fVar28 = extraout_ST1_26;
                    }
                    local_4e0 = (float)fVar29;
                    local_4cc = (float)(fVar28 - (float10)local_510 * fVar30);
                  }
                }
                fVar29 = (float10)local_510;
                fVar30 = (float10)fVar2;
                fVar33 = (float10)local_56c;
                local_160 = ((uint)local_c & 0xff0000) >> 0x10;
                uStack_15c = 0;
                local_168 = ((uint)local_8 & 0xff0000) >> 0x10;
                uStack_164 = 0;
                local_170 = ((uint)local_4 & 0xff0000) >> 0x10;
                uStack_16c = 0;
                local_178 = (uint)local_c >> 8 & 0xff;
                uStack_174 = 0;
                local_180 = (uint)local_8 >> 8 & 0xff;
                uStack_17c = 0;
                local_188 = (uint)local_4 >> 8 & 0xff;
                uStack_184 = 0;
                fVar31 = (float10)local_160 * (float10)0.003921569;
                fVar28 = (float10)local_168 * (float10)0.003921569 - fVar31;
                fVar32 = (float10)local_170 * (float10)0.003921569;
                if (DAT_544667ac == 0) {
                  fVar34 = fVar28 / (float10)local_56c;
                }
                else {
                  fVar34 = FUN_5445c0d7();
                  fVar28 = extraout_ST1_27;
                }
                local_4ac = (float)fVar34;
                fVar34 = (float10)CONCAT44(uStack_174,local_178) * (float10)0.003921569;
                local_460 = (float)((fVar32 - fVar31) * (float10)local_50c - fVar29 * fVar28);
                local_464 = (float)(fVar30 * (float10)local_4ac + fVar31);
                fVar28 = (float10)CONCAT44(uStack_17c,local_180) * (float10)0.003921569 - fVar34;
                fVar29 = (float10)CONCAT44(uStack_184,local_188) * (float10)0.003921569;
                if (DAT_544667ac == 0) {
                  fVar33 = fVar28 / fVar33;
                }
                else {
                  fVar33 = FUN_5445c0d7();
                  fVar28 = extraout_ST1_28;
                }
                local_4a8 = (float)fVar33;
                local_458 = (float)((fVar29 - fVar34) * (float10)local_50c -
                                   (float10)local_510 * fVar28);
                local_45c = (float)((float10)local_4a8 * (float10)fVar2 + fVar34);
                fVar29 = (float10)local_510;
                fVar30 = (float10)fVar2;
                fVar33 = (float10)local_56c;
                local_190 = (uint)local_c & 0xff;
                uStack_18c = 0;
                local_198 = (uint)local_8 & 0xff;
                uStack_194 = 0;
                local_1a0 = (uint)local_4 & 0xff;
                uStack_19c = 0;
                local_1a8 = (uint)local_c >> 0x18;
                uStack_1a4 = 0;
                local_1b0 = (uint)local_8 >> 0x18;
                uStack_1ac = 0;
                local_1b8 = (uint)local_4 >> 0x18;
                uStack_1b4 = 0;
                fVar31 = (float10)local_190 * (float10)0.003921569;
                fVar28 = (float10)local_198 * (float10)0.003921569 - fVar31;
                fVar32 = (float10)local_1a0 * (float10)0.003921569;
                if (DAT_544667ac == 0) {
                  fVar34 = fVar28 / (float10)local_56c;
                }
                else {
                  fVar34 = FUN_5445c0d7();
                  fVar28 = extraout_ST1_29;
                }
                local_4a4 = (float)fVar34;
                fVar34 = (float10)CONCAT44(uStack_1a4,local_1a8) * (float10)0.003921569;
                local_450 = (float)((fVar32 - fVar31) * (float10)local_50c - fVar29 * fVar28);
                local_454 = (float)(fVar30 * (float10)local_4a4 + fVar31);
                fVar28 = (float10)CONCAT44(uStack_1ac,local_1b0) * (float10)0.003921569 - fVar34;
                fVar29 = (float10)CONCAT44(uStack_1b4,local_1b8) * (float10)0.003921569;
                if (DAT_544667ac == 0) {
                  fVar33 = fVar28 / fVar33;
                }
                else {
                  fVar33 = FUN_5445c0d7();
                  fVar28 = extraout_ST1_30;
                }
                local_4a0 = (float)fVar33;
                local_448 = (float)((fVar29 - fVar34) * (float10)local_50c -
                                   (float10)local_510 * fVar28);
                local_44c = (float)((float10)fVar2 * (float10)local_4a0 + fVar34);
                if ((DAT_54469898 & 1) != 0) {
                  fVar29 = (float10)local_510;
                  fVar30 = (float10)fVar2;
                  local_1c0 = (uint)local_18 >> 0x18;
                  uStack_1bc = 0;
                  local_1c8 = (uint)local_14 >> 0x18;
                  fVar31 = (float10)local_1c0 * (float10)0.003921569;
                  uStack_1c4 = 0;
                  local_1d0 = (uint)local_10 >> 0x18;
                  uStack_1cc = 0;
                  fVar28 = (float10)local_1c8 * (float10)0.003921569 - fVar31;
                  fVar32 = (float10)local_1d0 * (float10)0.003921569 - fVar31;
                  if (DAT_544667ac == 0) {
                    fVar33 = fVar28 / (float10)local_56c;
                  }
                  else {
                    fVar33 = FUN_5445c0d7();
                    fVar28 = extraout_ST1_31;
                  }
                  local_4c8 = (float)fVar33;
                  local_498 = (float)(fVar32 * (float10)local_50c - fVar28 * fVar29);
                  local_49c = (float)(fVar31 + fVar30 * (float10)local_4c8);
                }
                if ((DAT_54469898 & 2) != 0) {
                  fVar29 = (float10)local_510;
                  fVar30 = (float10)fVar2;
                  fVar33 = (float10)local_56c;
                  local_1d8 = ((uint)local_18 & 0xff0000) >> 0x10;
                  uStack_1d4 = 0;
                  local_1e0 = ((uint)local_14 & 0xff0000) >> 0x10;
                  uStack_1dc = 0;
                  local_1e8 = ((uint)local_10 & 0xff0000) >> 0x10;
                  uStack_1e4 = 0;
                  local_1f0 = (uint)local_18 >> 8 & 0xff;
                  uStack_1ec = 0;
                  local_1f8 = (uint)local_14 >> 8 & 0xff;
                  uStack_1f4 = 0;
                  local_200 = (uint)local_10 >> 8 & 0xff;
                  uStack_1fc = 0;
                  fVar31 = (float10)local_1d8;
                  fVar28 = (float10)local_1e0 - fVar31;
                  fVar32 = (float10)local_1e8 - fVar31;
                  if (DAT_544667ac == 0) {
                    fVar34 = fVar28 / (float10)local_56c;
                  }
                  else {
                    fVar34 = FUN_5445c0d7();
                    fVar28 = extraout_ST1_32;
                  }
                  local_4c4 = (float)fVar34;
                  fVar34 = (float10)CONCAT44(uStack_1ec,local_1f0);
                  local_490 = (float)(fVar32 * (float10)local_50c - fVar28 * fVar29);
                  local_494 = (float)(fVar30 * (float10)local_4c4 + fVar31);
                  fVar28 = (float10)CONCAT44(uStack_1f4,local_1f8) - fVar34;
                  fVar29 = (float10)CONCAT44(uStack_1fc,local_200);
                  if (DAT_544667ac == 0) {
                    fVar33 = fVar28 / fVar33;
                  }
                  else {
                    fVar33 = FUN_5445c0d7();
                    fVar28 = extraout_ST1_33;
                  }
                  local_4c0 = (float)fVar33;
                  local_488 = (float)((fVar29 - fVar34) * (float10)local_50c -
                                     (float10)local_510 * fVar28);
                  local_48c = (float)((float10)fVar2 * (float10)local_4c0 + fVar34);
                  fVar29 = (float10)local_56c;
                  fVar30 = (float10)local_510;
                  local_208 = (uint)local_18 & 0xff;
                  uStack_204 = 0;
                  fVar28 = (float10)local_208;
                  local_210 = (uint)local_14 & 0xff;
                  uStack_20c = 0;
                  local_218 = (uint)local_10 & 0xff;
                  fVar31 = (float10)local_210 - fVar28;
                  uStack_214 = 0;
                  if (DAT_544667ac == 0) {
                    fVar29 = fVar31 / fVar29;
                  }
                  else {
                    fVar31 = FUN_5445c0d7();
                    fVar28 = extraout_ST1_34;
                  }
                  local_4bc = (float)fVar29;
                  local_480 = (float)(((float10)CONCAT44(uStack_214,local_218) - fVar28) *
                                      (float10)local_50c - fVar31 * fVar30);
                  local_484 = (float)(fVar28 + (float10)local_4bc * (float10)fVar2);
                }
                fVar28 = (float10)pfVar18[1];
                if (DAT_544667ac == 0) {
                  fVar29 = ((float10)local_524 - (float10)local_520) / (float10)local_558;
                }
                else {
                  __adj_fdiv_m32((uint)local_558);
                  fVar29 = extraout_ST0_33;
                  fVar28 = extraout_ST1_35;
                }
                local_404 = *pfVar18;
                local_400 = (float)fVar29;
                dVar36 = _ceil((double)fVar28);
                local_3d0 = (float)dVar36 - pfVar18[1];
                local_530 = *pfVar14;
                local_4dc = local_530;
                if (0 < (int)fVar2) {
                  if (ABS(local_564) != 0.0) {
                    local_4dc = fVar2 * local_564 + local_530;
                  }
                  if (ABS(local_508) != 0.0) {
                    local_530 = fVar2 * local_508 + local_530;
                  }
                }
                if ((0 < (int)local_3d0) && (ABS(local_400) != 0.0)) {
                  local_404 = local_3d0 * local_400 + local_404;
                }
                local_40 = (double)(local_508 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
                local_48 = (double)(local_564 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
                local_50 = (double)(local_400 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
                local_58 = (double)(local_404 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
                local_60 = (double)(local_530 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
                local_68 = (double)(local_4dc + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
                iVar38 = local_46c;
                iVar39 = local_58._0_4_;
                iVar40 = local_50._0_4_;
                iVar41 = local_48._0_4_;
                iVar42 = local_40._0_4_;
                uVar43 = local_470;
                iVar44 = local_4f8;
                uVar9 = local_4f4;
                iVar45 = local_4f0;
                iVar46 = local_4ec;
                iVar47 = local_51c;
                iVar48 = local_518;
                iVar49 = local_4b0;
                uVar50 = local_4e8;
                uVar51 = local_4e4;
                _ceil(local_300);
                lVar35 = __ftol();
                uVar11 = (uint)lVar35;
                iVar8 = local_3d4;
                uVar27 = local_68._0_4_;
                iVar37 = local_60._0_4_;
                goto LAB_54457d2d;
              }
              goto LAB_54457d3a;
            }
            fVar4 = *pfVar13 - *pfVar18;
            if (((int)fVar1 < 1) || ((int)fVar4 < 1)) goto LAB_54457d3a;
            fVar28 = (float10)*pfVar13 - (float10)*pfVar14;
            if (DAT_544667ac == 0) {
              fVar29 = ((float10)*pfVar18 - (float10)*pfVar14) / (float10)fVar1;
            }
            else {
              __adj_fdiv_m32((uint)fVar1);
              fVar29 = extraout_ST0;
              fVar28 = extraout_ST1;
            }
            fVar12 = (float)fVar29;
            uVar27 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar23 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                     (uint)(in_TF & 1) * 0x100 |
                     (uint)(*(int *)(*(int *)(param_1 + 0x94) + 0x2c) == 1) * 0x40 |
                     (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                     (uint)(in_AC & 1) * 0x40000;
            uVar52 = (ulonglong)uVar27 << 0x20;
            if (DAT_544667ac == 0) {
              fVar28 = fVar28 / (float10)fVar1;
            }
            else {
              uVar52 = CONCAT44(uVar27,fVar1);
              __adj_fdiv_m32((uint)fVar1);
              fVar28 = extraout_ST0_00;
            }
            bVar24 = (uVar52 & 0x400000000000) != 0;
            bVar23 = (uVar52 & 0x40000000000) != 0;
            bVar22 = (uVar52 & 0x20000000000) != 0;
            bVar21 = (uVar52 & 0x10000000000) != 0;
            bVar19 = (uVar52 & 0x1000000000) != 0;
            bVar26 = (uVar52 & 0x20000000000000) != 0;
            bVar25 = (uVar52 & 0x4000000000000) != 0;
            if ((uVar52 & 0x4000000000) == 0) {
              local_c = pfVar14[4];
              local_8 = pfVar13[4];
              local_4 = pfVar18[4];
              local_18 = pfVar14[5];
              local_14 = pfVar13[5];
              local_10 = pfVar18[5];
            }
            else {
              local_c = local_474[4];
              local_18 = local_474[5];
              local_14 = local_18;
              local_10 = local_18;
              local_8 = local_c;
              local_4 = local_c;
            }
            local_508 = (float)fVar28;
            if ((DAT_54469898 & 0x20) != 0) {
              local_574 = pfVar13[6];
              local_304 = 1 << ((char)local_518 - (char)local_51c & 0x1fU);
              local_584 = pfVar14[6];
              local_57c = pfVar18[6];
              local_588 = pfVar14[7];
              local_578 = pfVar13[7];
              fVar28 = (float10)local_304 * ((float10)fVar4 + (float10)1.0);
              if (DAT_544667ac == 0) {
                fVar29 = (float10)1.0 / (((float10)fVar1 + (float10)1.0) * (float10)local_304);
              }
              else {
                __adj_fdivr_m32(0x3f800000);
                local_588 = extraout_ECX;
                local_578 = extraout_EDX;
                fVar29 = extraout_ST0_01;
                fVar28 = extraout_ST1_00;
              }
              local_580 = pfVar18[7];
              local_430 = (float)fVar29;
              uVar27 = (uint)(bVar24 & 1) * 0x4000 | (uint)bVar23 * 0x400 |
                       (uint)(bVar22 & 1) * 0x200 | (uint)(bVar21 & 1) * 0x100 |
                       (uint)(local_478 == 0) * 0x40 | (uint)(bVar19 & 1) * 0x10 |
                       (uint)(bVar26 & 1) * 0x200000 | (uint)(bVar25 & 1) * 0x40000;
              uVar52 = (ulonglong)uVar27 << 0x20;
              if (DAT_544667ac == 0) {
                fVar28 = (float10)1.0 / fVar28;
              }
              else {
                uVar52 = CONCAT44(uVar27,0x3f800000);
                __adj_fdivr_m32(0x3f800000);
                fVar28 = extraout_ST0_02;
              }
              bVar24 = (uVar52 & 0x400000000000) != 0;
              bVar22 = (uVar52 & 0x20000000000) != 0;
              bVar21 = (uVar52 & 0x10000000000) != 0;
              bVar19 = (uVar52 & 0x1000000000) != 0;
              bVar26 = (uVar52 & 0x20000000000000) != 0;
              bVar25 = (uVar52 & 0x4000000000000) != 0;
              local_42c = (float)fVar28;
              if ((uVar52 & 0x4000000000) == 0) {
                local_3a8 = ABS(local_57c - local_584);
                local_3a4 = ABS(local_584 - local_574);
                local_3a0 = ABS(local_574 - local_57c);
                if ((int)local_3a8 < 0x3f000000) {
                  if ((int)local_3a0 < 0x3f000000) goto LAB_544541d5;
                  if (0x3effffff < (int)local_3a4) {
                    if (local_574 < local_584) goto LAB_5445421e;
                    local_584 = local_584 + 1.0;
                    local_57c = local_57c + 1.0;
                  }
                }
                else if ((int)local_3a0 < 0x3f000000) {
LAB_544541d5:
                  if ((0x3effffff < (int)local_3a4) && (0x3effffff < (int)local_3a8)) {
                    if (local_57c <= local_584) {
                      local_57c = local_57c + 1.0;
LAB_5445421e:
                      local_574 = local_574 + 1.0;
                    }
                    else {
                      local_584 = local_584 + 1.0;
                    }
                  }
                }
                else if (local_574 <= local_57c) {
                  local_574 = local_574 + 1.0;
                  local_584 = local_584 + 1.0;
                }
                else {
                  local_57c = local_57c + 1.0;
                }
              }
              if (local_47c != 0) {
                local_3b4 = ABS(local_580 - local_588);
                local_3b0 = ABS(local_588 - local_578);
                local_3ac = ABS(local_578 - local_580);
                if ((int)local_3b4 < 0x3f000000) {
                  if ((int)local_3ac < 0x3f000000) goto LAB_54454323;
                  if (0x3effffff < (int)local_3b0) {
                    if (local_578 < local_588) goto LAB_5445436c;
                    local_588 = local_588 + 1.0;
                    local_580 = local_580 + 1.0;
                  }
                }
                else if ((int)local_3ac < 0x3f000000) {
LAB_54454323:
                  if ((0x3effffff < (int)local_3b0) && (0x3effffff < (int)local_3b4)) {
                    if (local_580 <= local_588) {
                      local_580 = local_580 + 1.0;
LAB_5445436c:
                      local_578 = local_578 + 1.0;
                    }
                    else {
                      local_588 = local_588 + 1.0;
                    }
                  }
                }
                else if (local_578 <= local_580) {
                  local_578 = local_578 + 1.0;
                  local_588 = local_588 + 1.0;
                }
                else {
                  local_580 = local_580 + 1.0;
                }
              }
              if ((DAT_54469898 & 8) != 0) {
                local_53c = pfVar14[3];
                local_504 = pfVar13[3];
                local_514 = pfVar18[3];
                local_584 = local_584 * local_53c;
                local_574 = local_504 * local_574;
                local_57c = local_514 * local_57c;
                local_588 = local_53c * local_588;
                local_578 = local_504 * local_578;
                local_580 = local_514 * local_580;
              }
              local_4d0 = 0;
              if ((local_574 < local_584) || (local_57c < local_584)) {
                lVar35 = __ftol();
                local_308 = (int)lVar35;
                if ((float)local_308 == local_584) {
                  local_584 = local_584 - local_42c;
                  local_4d0 = 1;
                }
              }
              if ((local_584 < local_574) || (local_57c < local_574)) {
                lVar35 = __ftol();
                local_30c = (int)lVar35;
                if ((float)local_30c == local_574) {
                  local_574 = local_574 - local_42c;
                  local_4d0 = 1;
                }
              }
              if ((local_574 < local_57c) || (local_584 < local_57c)) {
                lVar35 = __ftol();
                local_310 = (int)lVar35;
                if ((float)local_310 == local_57c) {
                  local_57c = local_57c - local_42c;
                  local_4d0 = 1;
                }
              }
              fVar28 = (float10)local_57c - (float10)local_584;
              if (DAT_544667ac == 0) {
                fVar29 = ((float10)local_574 - (float10)local_57c) / (float10)fVar4;
              }
              else {
                __adj_fdiv_m32((uint)fVar4);
                fVar29 = extraout_ST0_03;
                fVar28 = extraout_ST1_01;
              }
              local_560 = (float)fVar29;
              uVar27 = (uint)(bVar24 & 1) * 0x4000 | (uint)((uVar52 & 0x40000000000) != 0) * 0x400 |
                       (uint)(bVar22 & 1) * 0x200 | (uint)(bVar21 & 1) * 0x100 |
                       (uint)(bVar19 & 1) * 0x10 | (uint)(bVar26 & 1) * 0x200000 |
                       (uint)(bVar25 & 1) * 0x40000;
              uVar52 = (ulonglong)uVar27 << 0x20;
              if (DAT_544667ac == 0) {
                fVar28 = fVar28 / (float10)fVar1;
              }
              else {
                uVar52 = CONCAT44(uVar27,fVar1);
                __adj_fdiv_m32((uint)fVar1);
                fVar28 = extraout_ST0_04;
              }
              bVar24 = (uVar52 & 0x400000000000) != 0;
              bVar22 = (uVar52 & 0x20000000000) != 0;
              bVar21 = (uVar52 & 0x10000000000) != 0;
              bVar19 = (uVar52 & 0x1000000000) != 0;
              bVar26 = (uVar52 & 0x20000000000000) != 0;
              bVar25 = (uVar52 & 0x4000000000000) != 0;
              local_554 = (float)fVar28;
              local_4d0 = 0;
              if ((local_578 < local_588) || (local_580 < local_588)) {
                lVar35 = __ftol();
                local_314 = (int)lVar35;
                if ((float)local_314 == local_588) {
                  local_588 = local_588 - local_430;
                  local_4d0 = 1;
                }
              }
              if ((local_588 < local_578) || (local_580 < local_578)) {
                lVar35 = __ftol();
                local_318 = (int)lVar35;
                if ((float)local_318 == local_578) {
                  local_578 = local_578 - local_430;
                  local_4d0 = 1;
                }
              }
              if ((local_578 < local_580) || (local_588 < local_580)) {
                lVar35 = __ftol();
                local_31c = (int)lVar35;
                if ((float)local_31c == local_580) {
                  local_580 = local_580 - local_430;
                  local_4d0 = 1;
                }
              }
              fVar28 = (float10)local_580 - (float10)local_588;
              if (DAT_544667ac == 0) {
                fVar29 = ((float10)local_578 - (float10)local_580) / (float10)fVar4;
              }
              else {
                __adj_fdiv_m32((uint)fVar4);
                fVar29 = extraout_ST0_05;
                fVar28 = extraout_ST1_02;
              }
              local_55c = (float)fVar29;
              uVar27 = (uint)(bVar24 & 1) * 0x4000 | (uint)((uVar52 & 0x40000000000) != 0) * 0x400 |
                       (uint)(bVar22 & 1) * 0x200 | (uint)(bVar21 & 1) * 0x100 |
                       (uint)(bVar19 & 1) * 0x10 | (uint)(bVar26 & 1) * 0x200000 |
                       (uint)(bVar25 & 1) * 0x40000;
              uVar52 = (ulonglong)uVar27 << 0x20;
              if (DAT_544667ac == 0) {
                fVar28 = fVar28 / (float10)fVar1;
              }
              else {
                uVar52 = CONCAT44(uVar27,fVar1);
                __adj_fdiv_m32((uint)fVar1);
                fVar28 = extraout_ST0_06;
              }
              bVar24 = (uVar52 & 0x400000000000) != 0;
              bVar23 = (uVar52 & 0x40000000000) != 0;
              bVar22 = (uVar52 & 0x20000000000) != 0;
              bVar21 = (uVar52 & 0x10000000000) != 0;
              bVar19 = (uVar52 & 0x1000000000) != 0;
              bVar26 = (uVar52 & 0x20000000000000) != 0;
              bVar25 = (uVar52 & 0x4000000000000) != 0;
              local_550 = (float)fVar28;
            }
            uVar27 = DAT_54469898 & 8;
            if (uVar27 != 0) {
              fVar28 = (float10)local_514 - (float10)local_53c;
              if (DAT_544667ac == 0) {
                fVar29 = ((float10)local_504 - (float10)local_514) / (float10)fVar4;
              }
              else {
                uVar27 = __adj_fdiv_m32((uint)fVar4);
                fVar29 = extraout_ST0_07;
                fVar28 = extraout_ST1_03;
              }
              local_528 = (float)fVar29;
              if (DAT_544667ac == 0) {
                fVar28 = fVar28 / (float10)fVar1;
              }
              else {
                uVar27 = __adj_fdiv_m32((uint)fVar1);
                fVar28 = extraout_ST0_08;
              }
              local_534 = (float)fVar28;
              local_468 = (float)(fVar28 * (float10)fVar2 + (float10)local_53c);
            }
            if (((DAT_54469898 & 0x600) != 0) &&
               (puVar3 = *(undefined4 **)(param_1 + 0xd0), puVar3 != (undefined4 *)0x0)) {
              if (uVar27 == 0) {
                fVar6 = (float)*(int *)*puVar3;
                fVar7 = (float)((int *)*puVar3)[1];
                fVar5 = (local_560 * -fVar12 + local_554) * fVar6;
                fVar6 = fVar6 * local_560;
                fVar10 = (-fVar12 * local_55c + local_550) * fVar7;
                fVar7 = fVar7 * local_55c;
                local_328 = SQRT(fVar10 * fVar10 + fVar5 * fVar5);
                fVar10 = SQRT(fVar7 * fVar7 + fVar6 * fVar6) * local_328;
                if (1.0 <= fVar10) {
                  log2((float10)fVar10);
                }
                local_330 = (float)DAT_54469998;
                local_4cc = 0.0;
                local_4e0 = 0.0;
              }
              else {
                fVar28 = FUN_5445a0d0((int)pfVar14,(int *)*puVar3,local_560,local_554,local_55c,
                                      local_550,local_528,local_534,fVar12,0);
                fVar29 = FUN_5445a0d0((int)pfVar13,(int *)**(undefined4 **)(param_1 + 0xd0),
                                      local_560,local_554,local_55c,local_550,local_528,local_534,
                                      fVar12,0);
                local_444 = (float)fVar29;
                fVar29 = FUN_5445a0d0((int)pfVar18,(int *)**(undefined4 **)(param_1 + 0xd0),
                                      local_560,local_554,local_55c,local_550,local_528,local_534,
                                      fVar12,0);
                fVar28 = fVar29 - (float10)(float)fVar28;
                if (DAT_544667ac == 0) {
                  fVar29 = ((float10)local_444 - fVar29) / (float10)fVar4;
                }
                else {
                  __adj_fdiv_m32((uint)fVar4);
                  fVar29 = extraout_ST0_09;
                  fVar28 = extraout_ST1_04;
                }
                local_4cc = (float)fVar29;
                if (DAT_544667ac == 0) {
                  fVar28 = fVar28 / (float10)fVar1;
                }
                else {
                  __adj_fdiv_m32((uint)fVar1);
                  fVar28 = extraout_ST0_10;
                }
                local_4e0 = (float)fVar28;
              }
            }
            local_90 = ((uint)local_4 & 0xff0000) >> 0x10;
            uStack_8c = 0;
            local_98 = ((uint)local_8 & 0xff0000) >> 0x10;
            fVar29 = (float10)local_90 * (float10)0.003921569;
            uStack_94 = 0;
            local_a0 = ((uint)local_c & 0xff0000) >> 0x10;
            uVar9 = 0;
            uStack_9c = 0;
            fVar28 = (float10)local_a0;
            if (DAT_544667ac == 0) {
              fVar30 = ((float10)local_98 * (float10)0.003921569 - fVar29) / (float10)fVar4;
            }
            else {
              uVar9 = __adj_fdiv_m32((uint)fVar4);
              fVar30 = extraout_ST0_11;
              fVar28 = extraout_ST1_05;
            }
            local_a8 = CONCAT31((int3)((uint)uVar9 >> 8),local_4._1_1_);
            uStack_a4 = 0;
            local_b0 = (uint)local_8 >> 8 & 0xff;
            uStack_ac = 0;
            local_b8 = (uint)local_c >> 8 & 0xff;
            uStack_b4 = 0;
            fVar28 = fVar28 * (float10)0.003921569;
            local_460 = (float)fVar30;
            fVar30 = (float10)local_a8 * (float10)0.003921569;
            fVar31 = (float10)local_b0;
            if (DAT_544667ac == 0) {
              fVar29 = (fVar29 - fVar28) / (float10)fVar1;
              fVar10 = local_4;
            }
            else {
              fVar10 = (float)__adj_fdiv_m32((uint)fVar1);
              fVar29 = extraout_ST0_12;
              fVar30 = extraout_ST1_06;
            }
            local_4ac = (float)fVar29;
            fVar32 = (float10)CONCAT44(uStack_b4,local_b8) * (float10)0.003921569;
            local_464 = (float)(fVar29 * (float10)fVar2 + fVar28);
            if (DAT_544667ac == 0) {
              fVar28 = (fVar31 * (float10)0.003921569 - fVar30) / (float10)fVar4;
            }
            else {
              fVar10 = (float)__adj_fdiv_m32((uint)fVar4);
              fVar28 = extraout_ST0_13;
              fVar30 = extraout_ST1_07;
            }
            local_458 = (float)fVar28;
            if (DAT_544667ac == 0) {
              fVar28 = (fVar30 - fVar32) / (float10)fVar1;
            }
            else {
              fVar10 = (float)__adj_fdiv_m32((uint)fVar1);
              fVar28 = extraout_ST0_14;
              fVar32 = extraout_ST1_08;
            }
            local_4a8 = (float)fVar28;
            local_45c = (float)(fVar28 * (float10)fVar2 + fVar32);
            local_c0 = (uint)fVar10 & 0xff;
            uStack_bc = 0;
            local_c8 = (uint)local_8 & 0xff;
            fVar29 = (float10)local_c0 * (float10)0.003921569;
            uStack_c4 = 0;
            local_d0 = (uint)local_c & 0xff;
            uStack_cc = 0;
            fVar28 = (float10)local_d0 * (float10)0.003921569;
            if (DAT_544667ac == 0) {
              fVar30 = ((float10)local_c8 * (float10)0.003921569 - fVar29) / (float10)fVar4;
              fVar10 = local_4;
              uVar27 = DAT_54469898;
            }
            else {
              fVar10 = (float)__adj_fdiv_m32((uint)fVar4);
              uVar27 = extraout_ECX_00;
              fVar30 = extraout_ST0_15;
              fVar28 = extraout_ST1_09;
            }
            local_d8 = (uint)fVar10 >> 0x18;
            uStack_d4 = 0;
            local_e0 = (uint)local_8 >> 0x18;
            uStack_dc = 0;
            local_e8 = (uint)local_c >> 0x18;
            uStack_e4 = 0;
            local_450 = (float)fVar30;
            fVar31 = (float10)local_d8 * (float10)0.003921569;
            fVar30 = (float10)local_e0;
            uVar27 = (uint)(bVar24 & 1) * 0x4000 | (uint)bVar23 * 0x400 | (uint)(bVar22 & 1) * 0x200
                     | (uint)(bVar21 & 1) * 0x100 | (uint)((uVar27 & 1) == 0) * 0x40 |
                     (uint)(bVar19 & 1) * 0x10 | (uint)(bVar26 & 1) * 0x200000 |
                     (uint)(bVar25 & 1) * 0x40000;
            uVar52 = (ulonglong)uVar27 << 0x20;
            if (DAT_544667ac == 0) {
              fVar29 = (fVar29 - fVar28) / (float10)fVar1;
            }
            else {
              uVar52 = CONCAT44(uVar27,fVar1);
              __adj_fdiv_m32((uint)fVar1);
              fVar29 = extraout_ST0_16;
              fVar30 = extraout_ST1_10;
            }
            local_4a4 = (float)fVar29;
            fVar32 = (float10)CONCAT44(uStack_e4,local_e8) * (float10)0.003921569;
            local_454 = (float)(fVar29 * (float10)fVar2 + fVar28);
            uVar27 = (uint)((uVar52 & 0x400000000000) != 0) * 0x4000 |
                     (uint)((uVar52 & 0x40000000000) != 0) * 0x400 |
                     (uint)((uVar52 & 0x20000000000) != 0) * 0x200 |
                     (uint)((uVar52 & 0x10000000000) != 0) * 0x100 |
                     (uint)((uVar52 & 0x4000000000) != 0) * 0x40 |
                     (uint)((uVar52 & 0x1000000000) != 0) * 0x10 |
                     (uint)((uVar52 & 0x20000000000000) != 0) * 0x200000 |
                     (uint)((uVar52 & 0x4000000000000) != 0) * 0x40000;
            uVar52 = (ulonglong)uVar27 << 0x20;
            if (DAT_544667ac == 0) {
              fVar28 = (fVar30 * (float10)0.003921569 - fVar31) / (float10)fVar4;
            }
            else {
              uVar52 = CONCAT44(uVar27,fVar4);
              __adj_fdiv_m32((uint)fVar4);
              fVar28 = extraout_ST0_17;
              fVar32 = extraout_ST1_11;
            }
            local_448 = (float)fVar28;
            uVar27 = (uint)((uVar52 & 0x400000000000) != 0) * 0x4000 |
                     (uint)((uVar52 & 0x40000000000) != 0) * 0x400 |
                     (uint)((uVar52 & 0x20000000000) != 0) * 0x200 |
                     (uint)((uVar52 & 0x10000000000) != 0) * 0x100 |
                     (uint)((uVar52 & 0x4000000000) != 0) * 0x40 |
                     (uint)((uVar52 & 0x1000000000) != 0) * 0x10 |
                     (uint)((uVar52 & 0x20000000000000) != 0) * 0x200000 |
                     (uint)((uVar52 & 0x4000000000000) != 0) * 0x40000;
            uVar52 = (ulonglong)uVar27 << 0x20;
            if (DAT_544667ac == 0) {
              fVar28 = (fVar31 - fVar32) / (float10)fVar1;
            }
            else {
              uVar52 = CONCAT44(uVar27,fVar1);
              __adj_fdiv_m32((uint)fVar1);
              fVar28 = extraout_ST0_18;
              fVar32 = extraout_ST1_12;
            }
            in_NT = (uVar52 & 0x400000000000) != 0;
            bVar23 = (uVar52 & 0x40000000000) != 0;
            in_IF = (uVar52 & 0x20000000000) != 0;
            in_TF = (uVar52 & 0x10000000000) != 0;
            in_AF = (uVar52 & 0x1000000000) != 0;
            in_ID = (uVar52 & 0x20000000000000) != 0;
            in_AC = (uVar52 & 0x4000000000000) != 0;
            local_4a0 = (float)fVar28;
            local_44c = (float)(fVar28 * (float10)fVar2 + fVar32);
            if ((uVar52 & 0x4000000000) == 0) {
              local_f0 = (uint)local_10 >> 0x18;
              uStack_ec = 0;
              local_f8 = (uint)local_14 >> 0x18;
              fVar29 = (float10)local_f0 * (float10)0.003921569;
              uStack_f4 = 0;
              local_100 = (uint)local_18 >> 0x18;
              uStack_fc = 0;
              fVar28 = (float10)local_100 * (float10)0.003921569;
              if (DAT_544667ac == 0) {
                fVar30 = ((float10)local_f8 * (float10)0.003921569 - fVar29) / (float10)fVar4;
              }
              else {
                __adj_fdiv_m32((uint)fVar4);
                fVar30 = extraout_ST0_19;
                fVar28 = extraout_ST1_13;
              }
              local_498 = (float)fVar30;
              if (DAT_544667ac == 0) {
                fVar29 = (fVar29 - fVar28) / (float10)fVar1;
              }
              else {
                __adj_fdiv_m32((uint)fVar1);
                fVar29 = extraout_ST0_20;
                fVar28 = extraout_ST1_14;
              }
              local_4c8 = (float)fVar29;
              local_49c = (float)(fVar29 * (float10)fVar2 + fVar28);
            }
            if ((DAT_54469898 & 2) != 0) {
              local_108 = ((uint)local_10 & 0xff0000) >> 0x10;
              uStack_104 = 0;
              fVar29 = (float10)local_108;
              local_110 = ((uint)local_14 & 0xff0000) >> 0x10;
              uStack_10c = 0;
              local_118 = ((uint)local_18 & 0xff0000) >> 0x10;
              uVar9 = 0;
              uStack_114 = 0;
              fVar28 = (float10)local_118;
              if (DAT_544667ac == 0) {
                fVar30 = ((float10)local_110 - fVar29) / (float10)fVar4;
              }
              else {
                uVar9 = __adj_fdiv_m32((uint)fVar4);
                fVar30 = extraout_ST0_21;
                fVar28 = extraout_ST1_15;
              }
              local_120 = CONCAT31((int3)((uint)uVar9 >> 8),local_10._1_1_);
              uStack_11c = 0;
              local_128 = (uint)local_14 >> 8 & 0xff;
              uStack_124 = 0;
              local_130 = (uint)local_18 >> 8 & 0xff;
              uStack_12c = 0;
              local_138 = (uint)local_10 & 0xff;
              uStack_134 = 0;
              local_140 = (uint)local_14 & 0xff;
              uStack_13c = 0;
              local_148 = (uint)local_18 & 0xff;
              uStack_144 = 0;
              fVar31 = (float10)local_120;
              local_490 = (float)fVar30;
              fVar32 = (float10)local_128;
              fVar30 = (float10)local_130;
              if (DAT_544667ac == 0) {
                fVar29 = (fVar29 - fVar28) / (float10)fVar1;
              }
              else {
                __adj_fdiv_m32((uint)fVar1);
                fVar29 = extraout_ST0_22;
                fVar30 = extraout_ST1_16;
              }
              fVar33 = (float10)CONCAT44(uStack_134,local_138);
              local_4c4 = (float)fVar29;
              fVar34 = (float10)CONCAT44(uStack_13c,local_140);
              fVar28 = fVar29 * (float10)fVar2 + fVar28;
              fVar29 = (float10)CONCAT44(uStack_144,local_148);
              if (DAT_544667ac == 0) {
                fVar32 = (fVar32 - fVar31) / (float10)fVar4;
              }
              else {
                __adj_fdiv_m32((uint)fVar4);
                fVar32 = extraout_ST0_23;
                fVar29 = extraout_ST1_17;
              }
              local_488 = (float)fVar32;
              local_494 = (float)fVar28;
              if (DAT_544667ac == 0) {
                fVar28 = (fVar31 - fVar30) / (float10)fVar1;
              }
              else {
                __adj_fdiv_m32((uint)fVar1);
                fVar28 = extraout_ST0_24;
                fVar30 = extraout_ST1_18;
              }
              local_4c0 = (float)fVar28;
              fVar30 = fVar28 * (float10)fVar2 + fVar30;
              if (DAT_544667ac == 0) {
                fVar28 = (fVar34 - fVar33) / (float10)fVar4;
              }
              else {
                __adj_fdiv_m32((uint)fVar4);
                fVar28 = extraout_ST0_25;
                fVar33 = extraout_ST1_19;
              }
              local_480 = (float)fVar28;
              local_48c = (float)fVar30;
              if (DAT_544667ac == 0) {
                fVar28 = (fVar33 - fVar29) / (float10)fVar1;
              }
              else {
                __adj_fdiv_m32((uint)fVar1);
                fVar28 = extraout_ST0_26;
                fVar29 = extraout_ST1_20;
              }
              local_4bc = (float)fVar28;
              local_484 = (float)(fVar28 * (float10)fVar2 + fVar29);
            }
            local_530 = *pfVar14;
            local_4dc = local_530;
            if (0 < (int)fVar2) {
              if (ABS(fVar12) != 0.0) {
                local_4dc = fVar2 * fVar12 + local_530;
              }
              if (ABS(local_508) != 0.0) {
                local_530 = fVar2 * local_508 + local_530;
              }
            }
            local_20 = (double)(local_508 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
            local_28 = (double)(fVar12 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
            local_30 = (double)(local_530 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
            local_38 = (double)(local_4dc + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
            local_150 = DAT_544644d8;
            local_158 = DAT_544644d8;
            uVar43 = 0;
            iVar38 = 0;
            iVar39 = DAT_544644d8;
            iVar40 = DAT_544644d8;
            iVar41 = local_28._0_4_;
            iVar42 = local_20._0_4_;
            iVar44 = local_4f8;
            uVar9 = local_4f4;
            iVar45 = local_4f0;
            iVar46 = local_4ec;
            iVar47 = local_51c;
            iVar48 = local_518;
            iVar49 = local_4b0;
            uVar50 = local_4e8;
            uVar51 = local_4e4;
            _ceil(local_300);
            lVar35 = __ftol();
            uVar11 = (uint)lVar35;
            iVar8 = local_408;
            uVar27 = local_38._0_4_;
            iVar37 = local_30._0_4_;
          }
LAB_54457d2d:
          FUN_54459470(param_1,iVar8,uVar27,iVar37,uVar11,iVar38,iVar39,iVar40,iVar41,iVar42,uVar43,
                       iVar44,uVar9,iVar45,iVar46,iVar47,iVar48,iVar49,uVar50,uVar51);
        }
      }
      else {
        iVar8 = FUN_5445a260(pfVar13,pfVar15,pfVar17);
        if (iVar8 == 0) {
          bVar20 = *(int *)(*(int *)(param_1 + 0x94) + 0x2c) != 1;
          if (bVar20) {
            local_424 = 0.0;
            local_420 = 0.0;
          }
          else {
            local_424 = pfVar13[4];
            local_420 = pfVar15[5];
          }
          local_428 = (uint)!bVar20;
          FUN_5445b810(param_1,(int)pfVar13,local_4f8,local_4f4,local_4e4,local_4e8,local_51c,
                       local_518,local_4f0,local_4ec,local_428,(uint)local_424,(uint)local_420);
          FUN_5445b810(param_1,(int)pfVar15,local_4f8,local_4f4,local_4e4,local_4e8,local_51c,
                       local_518,local_4f0,local_4ec,local_428,(uint)local_424,(uint)local_420);
          FUN_5445b810(param_1,(int)pfVar17,local_4f8,local_4f4,local_4e4,local_4e8,local_51c,
                       local_518,local_4f0,local_4ec,local_428,(uint)local_424,(uint)local_420);
        }
      }
    }
    else {
      iVar8 = FUN_5445a260(pfVar13,pfVar15,pfVar17);
      if (iVar8 == 0) {
        bVar20 = *(int *)(*(int *)(param_1 + 0x94) + 0x2c) != 1;
        if (bVar20) {
          local_418 = 0.0;
          local_414 = 0.0;
        }
        else {
          local_418 = pfVar13[4];
          local_414 = pfVar13[5];
        }
        local_41c = (uint)!bVar20;
        if ((local_410 & 0x100) != 0) {
          FUN_5445a2a0(param_1,pfVar13,pfVar15,local_4f8,local_4f4,local_4e4,local_4e8,local_51c,
                       local_518,local_4b0,local_4f0,local_4ec,local_478,local_47c,local_41c,
                       local_418,local_414);
        }
        if ((local_410 & 0x200) != 0) {
          FUN_5445a2a0(param_1,pfVar15,pfVar17,local_4f8,local_4f4,local_4e4,local_4e8,local_51c,
                       local_518,local_4b0,local_4f0,local_4ec,local_478,local_47c,local_41c,
                       local_418,local_414);
        }
        if ((local_410 & 0x400) != 0) {
          FUN_5445a2a0(param_1,pfVar17,pfVar13,local_4f8,local_4f4,local_4e4,local_4e8,local_51c,
                       local_518,local_4b0,local_4f0,local_4ec,local_478,local_47c,local_41c,
                       local_418,local_414);
        }
      }
    }
LAB_54457d3a:
    local_40c = local_40c - 1;
  } while( true );
}



/* ==== FUN_54457d60 @ 54457d60 ==== 
 * signature: undefined __cdecl FUN_54457d60(int param_1, undefined4 * param_2, undefined4 param_3, int * param_4, int * param_5, undefined4 * param_6, uint * param_7, uint * param_8)
 * body: 54457d60-54458384
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54457d60(int param_1,undefined4 *param_2,undefined4 param_3,int *param_4,int *param_5,
            undefined4 *param_6,uint *param_7,uint *param_8)

{
  short sVar1;
  int *piVar2;
  bool bVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint extraout_ECX;
  uint uVar8;
  int *extraout_EDX;
  short sVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  byte local_4;
  
  DAT_54469898 = 0;
  if (*(int *)(*(int *)(param_1 + 0x94) + 0xc) != 0) {
    DAT_54469898 = 8;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0x94) + 0x1c);
  if (((piVar2 != (int *)0x0) && (*piVar2 != 0)) && (piVar2[1] == 0)) {
    DAT_54469898 = DAT_54469898 | 1;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0x94) + 0x1c);
  if (((piVar2 != (int *)0x0) && (*piVar2 != 0)) && (iVar5 = piVar2[1], iVar5 != 0)) {
    uVar7 = DAT_54469898 | 0x80000;
    if (iVar5 == 1) {
      if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 0x14) & 0x7fffffff) == 0) {
        _DAT_544698a8 = FUN_54458420;
        DAT_54469898 = uVar7;
      }
      else {
        _DAT_544698a8 = FUN_54458390;
        DAT_54469898 = uVar7;
      }
    }
    else if (iVar5 == 2) {
      if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 0x14) & 0x7fffffff) == 0) {
        _DAT_544698a8 = FUN_54458420;
        DAT_54469898 = uVar7;
      }
      else {
        _DAT_544698a8 = FUN_544583c0;
        DAT_54469898 = uVar7;
      }
    }
    else if ((iVar5 == 3) &&
            (iVar5 = *(int *)(*(int *)(param_1 + 0x94) + 0x1c), _DAT_544698a8 = FUN_54458420,
            DAT_54469898 = uVar7, *(float *)(iVar5 + 0xc) != *(float *)(iVar5 + 0x10))) {
      _DAT_544698a8 = FUN_544583f0;
    }
  }
  if ((*(int *)(*(int *)(param_1 + 0x94) + 100) != 0) ||
     (*(int *)(*(int *)(param_1 + 0x94) + 0x60) != 0)) {
    DAT_54469898 = DAT_54469898 | 4;
  }
  if ((*(int *)(*(int *)(param_1 + 0x94) + 0x68) != 0) ||
     (*(int *)(*(int *)(param_1 + 0x94) + 0x60) != 0)) {
    DAT_54469898 = DAT_54469898 | 0x4000;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x28) != 0) {
    DAT_54469898 = DAT_54469898 | 2;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x30) != 0) {
    DAT_54469898 = DAT_54469898 | 0x40;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x3c) != 0) {
    DAT_54469898 = DAT_54469898 | 0x10;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x14) != 0) {
    DAT_54469898 = DAT_54469898 | 0x800;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x18) != 0) {
    DAT_54469898 = DAT_54469898 | 0x1000;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x4c) != 0) {
    DAT_54469898 = DAT_54469898 | 0x2000;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x50) == 0) {
    if (*(int *)(*(int *)(param_1 + 0x94) + 0x54) == 0) {
      DAT_54469898 = DAT_54469898 | 0x10000;
    }
    else {
      DAT_54469898 = DAT_54469898 | 0x20000;
    }
  }
  else {
    DAT_54469898 = DAT_54469898 | 0x40000;
  }
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
  DAT_544698c8 = 0;
  DAT_54469908 = 0;
  piVar2 = *(int **)(param_1 + 0xd0);
  if (piVar2 == (int *)0x0) {
    *param_5 = 0;
    *param_4 = 0;
    *param_8 = 1;
    *param_7 = 1;
  }
  else {
    if ((piVar2[0xb] == 0) || (bVar3 = true, (DAT_54469898 & 4) == 0)) {
      bVar3 = false;
    }
    DAT_54469898 = DAT_54469898 | 0x20;
    iVar5 = FUN_54459450(*(int *)*piVar2);
    iVar6 = FUN_54459450(*(int *)(*piVar2 + 4));
    _DAT_544665c0 = (0x1e - iVar6) - iVar5;
    DAT_5446993c = *(undefined4 *)(*piVar2 + 0x2c);
    *param_4 = _DAT_544665c0 + iVar5;
    *param_5 = _DAT_544665c0 + iVar6 + iVar5;
    local_4 = (byte)iVar5;
    *param_7 = (1 << (local_4 & 0x1f)) + -1 << (DAT_544665c0 & 0x1f);
    *param_8 = (1 << ((byte)iVar6 & 0x1f)) + -1 << ((char)_DAT_544665c0 + local_4 & 0x1f);
    if (bVar3) {
      DAT_54469934 = piVar2[0xc];
    }
    else {
      DAT_54469934 = -1;
    }
    iVar6 = *(int *)(*piVar2 + 0x14);
    sVar1 = (short)iVar5;
    if (iVar6 == 0) {
      iVar5 = piVar2[0x10];
      sVar9 = sVar1;
      if (iVar5 < 0x3e1) {
        if (iVar5 == 0x3e0) {
          DAT_54469970 = FUN_544587f0;
          if (!bVar3) {
            DAT_54469970 = FUN_54458720;
          }
          sVar9 = 1;
        }
        else if (iVar5 == -0xff0100) {
          DAT_54469970 = FUN_54458600;
          if (!bVar3) {
            DAT_54469970 = FUN_54458580;
          }
          sVar9 = 2;
        }
      }
      else if (iVar5 == 0x7e0) {
        DAT_54469970 = FUN_544586a0;
        if (!bVar3) {
          DAT_54469970 = FUN_54458640;
        }
        sVar9 = 1;
      }
      else if (iVar5 == 0x83e0) {
        DAT_54469970 = FUN_54458870;
        if (!bVar3) {
          DAT_54469970 = FUN_54458780;
        }
        sVar9 = 1;
      }
      else if (iVar5 == 0xff00) {
        DAT_54469970 = FUN_544585b0;
        if (!bVar3) {
          DAT_54469970 = FUN_54458540;
        }
        sVar9 = 2;
      }
    }
    else {
      DAT_54469898 = DAT_54469898 | 0x80;
      DAT_54469910 = iVar6;
      if (*(int *)(*piVar2 + 8) == 8) {
        DAT_54469970 = FUN_54458430;
        sVar9 = 0;
      }
      else {
        DAT_54469970 = FUN_544584b0;
        sVar9 = -1;
      }
    }
    iVar5 = FUN_54459450(*(int *)(*piVar2 + 0xc));
    _DAT_544698c4 = ((short)iVar5 - sVar9) - sVar1;
    DAT_54469898 = DAT_54469898 | 0x100;
  }
  pcVar4 = DAT_54469970;
  if (((DAT_54469898 & 0x40) != 0) && ((DAT_54469898 & 0x20) != 0)) {
    DAT_54469898 = DAT_54469898 | 0x100;
    DAT_54469970 = FUN_54458900;
    DAT_54469944 = pcVar4;
    DAT_544698b8 = -*param_7 & *param_7;
    uVar7 = *param_8;
    if (DAT_544667ac == 0) {
      fVar10 = (float10)1.0 / (float10)(int)DAT_544698b8;
      uVar8 = uVar7;
    }
    else {
      uVar7 = __adj_fdivr_m64(0,0x3ff00000);
      uVar8 = extraout_ECX;
      fVar10 = extraout_ST0;
    }
    DAT_544698bc = -uVar8 & uVar7;
    DAT_544698c8 = DAT_544698c8 + (-1 << ((char)_DAT_544665c0 - 1U & 0x1f));
    iVar5 = -1;
    _DAT_54469990 = (float)fVar10;
    if (DAT_544667ac == 0) {
      fVar10 = (float10)1.0 / (float10)(int)DAT_544698bc;
    }
    else {
      iVar5 = __adj_fdivr_m64(0,0x3ff00000);
      param_4 = extraout_EDX;
      fVar10 = extraout_ST0_00;
    }
    _DAT_5446999c = (float)fVar10;
    DAT_54469908 = DAT_54469908 + (iVar5 << ((char)*param_4 + (char)iVar5 & 0x1fU));
  }
  if (((DAT_54469898 & 0x20) != 0) && (1 < *(int *)(*(int *)(param_1 + 0xd0) + 0x44))) {
    if (*(int *)(*(int *)(param_1 + 0x94) + 0x34) == 0) {
      if (*(int *)(*(int *)(param_1 + 0x94) + 0x38) != 0) {
        DAT_54469898 = DAT_54469898 | 0x400;
      }
    }
    else {
      DAT_54469898 = DAT_54469898 | 0x200;
    }
    if ((DAT_54469898 & 0x600) != 0) {
      *param_6 = 0x19;
      DAT_544698b0 = 0x2000000;
      _DAT_54469974 = 0x33000000;
      iVar5 = *(int *)(*(int *)(param_1 + 0xd0) + 0x44);
      DAT_54469998 = iVar5 + -1;
      if (-1 < DAT_54469998) {
        iVar6 = 0;
        do {
          iVar5 = iVar5 + -1;
          *(undefined4 *)((int)&DAT_544698d8 + iVar6) =
               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xd0) + -4 + iVar6 + 4) + 0x2c);
          iVar6 = iVar6 + 4;
        } while (iVar5 != 0);
      }
      if ((DAT_54469898 & 0x40) == 0) {
        DAT_54469944 = DAT_54469970;
      }
      DAT_54469970 = FUN_54458cf0;
    }
  }
  return;
}



/* ==== FUN_54458390 @ 54458390 ==== 
 * signature: undefined1[10] __cdecl FUN_54458390(int param_1, float param_2)
 * body: 54458390-544583b7
 */

undefined1  [10] __cdecl FUN_54458390(int param_1,float param_2)

{
  float10 fVar1;
  undefined1 auVar2 [10];
  float10 fVar3;
  
  fVar3 = (float10)1.4426950408889634 * -((float10)*(float *)(param_1 + 0x14) * (float10)param_2);
  fVar1 = ROUND(fVar3);
  fVar3 = (float10)f2xm1(fVar3 - fVar1);
  auVar2 = (undefined1  [10])fscale(fVar3 + (float10)1,fVar1);
  return auVar2;
}



/* ==== FUN_544583c0 @ 544583c0 ==== 
 * signature: undefined1[10] __cdecl FUN_544583c0(int param_1, float param_2)
 * body: 544583c0-544583e9
 */

undefined1  [10] __cdecl FUN_544583c0(int param_1,float param_2)

{
  float10 fVar1;
  undefined1 auVar2 [10];
  float10 fVar3;
  
  fVar1 = (float10)*(float *)(param_1 + 0x14) * (float10)param_2;
  fVar3 = (float10)1.4426950408889634 * -(fVar1 * fVar1);
  fVar1 = ROUND(fVar3);
  fVar3 = (float10)f2xm1(fVar3 - fVar1);
  auVar2 = (undefined1  [10])fscale(fVar3 + (float10)1,fVar1);
  return auVar2;
}



/* ==== FUN_544583f0 @ 544583f0 ==== 
 * signature: undefined4 __cdecl FUN_544583f0(undefined4 param_1)
 * body: 544583f0-54458417
 */

undefined4 __cdecl FUN_544583f0(undefined4 param_1)

{
  if (DAT_544667ac != 0) {
    FUN_5445c0d7();
  }
  return param_1;
}



/* ==== FUN_54458420 @ 54458420 ==== 
 * signature: float10 __stdcall FUN_54458420(void)
 * body: 54458420-54458426
 */

float10 FUN_54458420(void)

{
  return (float10)1.0;
}



/* ==== FUN_54458430 @ 54458430 ==== 
 * signature: uint __cdecl FUN_54458430(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458430-544584a7
 */

uint __cdecl FUN_54458430(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(((int)((param_4 & param_2) << (DAT_544698c4 & 0x1f) | param_3 & param_1)
                          >> (DAT_544665c0 & 0x1f)) + DAT_5446993c);
  uVar1 = *(uint *)(DAT_54469910 + uVar2 * 4);
  return ((uVar2 == DAT_54469934) - 1) * 0x1000000 | (uVar1 & 0xff) << 0x10 |
         (uVar1 & 0xff0000) >> 0x10 | uVar1 & 0xff00;
}



/* ==== FUN_544584b0 @ 544584b0 ==== 
 * signature: uint __cdecl FUN_544584b0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 544584b0-54458538
 */

uint __cdecl FUN_544584b0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (int)((param_4 & param_2) << (DAT_544698c4 & 0x1f) | param_3 & param_1) >>
          (DAT_544665c0 & 0x1f);
  bVar1 = *(byte *)(((int)uVar3 >> 1) + DAT_5446993c);
  if ((uVar3 & 1) == 0) {
    uVar3 = bVar1 & 0xf;
  }
  else {
    uVar3 = (int)(uint)bVar1 >> 4;
  }
  uVar2 = *(uint *)(DAT_54469910 + uVar3 * 4);
  return ((DAT_54469934 == uVar3) - 1) * 0x1000000 | (uVar2 & 0xff0000) >> 0x10 |
         (uVar2 & 0xff) << 0x10 | uVar2 & 0xff00;
}



/* ==== FUN_54458540 @ 54458540 ==== 
 * signature: uint __cdecl FUN_54458540(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458540-54458573
 */

uint __cdecl FUN_54458540(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return *(uint *)(DAT_5446993c +
                  ((int)((param_4 & param_2) << (DAT_544698c4 & 0x1f) | param_3 & param_1) >>
                  (DAT_544665c0 & 0x1f)) * 4) | 0xff000000;
}



/* ==== FUN_54458580 @ 54458580 ==== 
 * signature: undefined4 __cdecl FUN_54458580(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458580-544585ae
 */

undefined4 __cdecl FUN_54458580(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return *(undefined4 *)
          (DAT_5446993c +
          ((int)((param_4 & param_2) << (DAT_544698c4 & 0x1f) | param_3 & param_1) >>
          (DAT_544665c0 & 0x1f)) * 4);
}



/* ==== FUN_544585b0 @ 544585b0 ==== 
 * signature: uint __cdecl FUN_544585b0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 544585b0-544585f6
 */

uint __cdecl FUN_544585b0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_5446993c +
                   ((int)((param_4 & param_2) << (DAT_544698c4 & 0x1f) | param_3 & param_1) >>
                   (DAT_544665c0 & 0x1f)) * 4);
  if (DAT_54469934 == uVar1) {
    return uVar1 & 0xffffff;
  }
  return uVar1 | 0xff000000;
}



/* ==== FUN_54458600 @ 54458600 ==== 
 * signature: uint __cdecl FUN_54458600(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458600-5445863f
 */

uint __cdecl FUN_54458600(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_5446993c +
                   ((int)((param_2 & param_4) << (DAT_544698c4 & 0x1f) | param_1 & param_3) >>
                   (DAT_544665c0 & 0x1f)) * 4);
  if (DAT_54469934 == uVar1) {
    uVar1 = uVar1 & 0xffffff;
  }
  return uVar1;
}



/* ==== FUN_54458640 @ 54458640 ==== 
 * signature: int __cdecl FUN_54458640(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458640-5445869a
 */

int __cdecl FUN_54458640(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)
           (DAT_5446993c +
           ((int)((param_4 & param_2) << (DAT_544698c4 & 0x1f) | param_3 & param_1) >>
           (DAT_544665c0 & 0x1f)) * 2);
  return (((uVar1 & 0xf800 | 0xffff0000) << 3 | uVar1 & 0x7e0) << 2 | uVar1 & 0x1f) * 8;
}



/* ==== FUN_544586a0 @ 544586a0 ==== 
 * signature: int __cdecl FUN_544586a0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 544586a0-54458715
 */

int __cdecl FUN_544586a0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)
                 (DAT_5446993c +
                 ((int)((param_4 & param_2) << (DAT_544698c4 & 0x1f) | param_3 & param_1) >>
                 (DAT_544665c0 & 0x1f)) * 2);
  return (((((DAT_54469934 == uVar1) - 1 & 0xff) << 0x10 | uVar1 & 0xfffff800) << 3 | uVar1 & 0x7e0)
          << 2 | uVar1 & 0x1f) * 8;
}



/* ==== FUN_54458720 @ 54458720 ==== 
 * signature: int __cdecl FUN_54458720(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458720-5445877a
 */

int __cdecl FUN_54458720(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)
           (DAT_5446993c +
           ((int)((param_4 & param_2) << (DAT_544698c4 & 0x1f) | param_3 & param_1) >>
           (DAT_544665c0 & 0x1f)) * 2);
  return (((uVar1 & 0xfc00 | 0xffff8000) << 3 | uVar1 & 0x3e0) << 3 | uVar1 & 0x1f) * 8;
}



/* ==== FUN_54458780 @ 54458780 ==== 
 * signature: uint __cdecl FUN_54458780(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458780-544587e6
 */

uint __cdecl FUN_54458780(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = *(ushort *)
           (DAT_5446993c +
           ((int)((param_4 & param_2) << (DAT_544698c4 & 0x1f) | param_3 & param_1) >>
           (DAT_544665c0 & 0x1f)) * 2);
  uVar2 = (uint)uVar1;
  return (((uVar2 & 0x7c00) << 3 | uVar1 & 0x3e0) << 3 | uVar2 & 0x1f) << 3 |
         (uVar2 & 0x8000) * -0x200;
}



/* ==== FUN_544587f0 @ 544587f0 ==== 
 * signature: int __cdecl FUN_544587f0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 544587f0-5445886e
 */

int __cdecl FUN_544587f0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = *(ushort *)
           (DAT_5446993c +
           ((int)((param_4 & param_2) << (DAT_544698c4 & 0x1f) | param_1 & param_3) >>
           (DAT_544665c0 & 0x1f)) * 2);
  uVar2 = (uint)uVar1;
  return (((uVar2 & 0x7c00) << 3 | (uint)((uVar2 == DAT_54469934) - 1 & 0xff) << 0x12 |
          uVar1 & 0x3e0) << 3 | uVar2 & 0x1f) * 8;
}



/* ==== FUN_54458870 @ 54458870 ==== 
 * signature: int __cdecl FUN_54458870(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458870-544588f1
 */

int __cdecl FUN_54458870(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  
  uVar1 = *(ushort *)
           (DAT_5446993c +
           ((int)((param_4 & param_2) << (DAT_544698c4 & 0x1f) | param_3 & param_1) >>
           (DAT_544665c0 & 0x1f)) * 2);
  uVar3 = (uint)uVar1;
  uVar2 = (short)uVar1 >> 0xf & 0xff;
  if (uVar3 == DAT_54469934) {
    uVar2 = 0;
  }
  return (((uVar1 & 0x7c00) << 3 | (uint)uVar2 << 0x12 | uVar3 & 0x3e0) << 3 | uVar3 & 0x1f) << 3;
}



/* ==== FUN_54458900 @ 54458900 ==== 
 * signature: uint __cdecl FUN_54458900(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458900-54458cec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_54458900(uint param_1,uint param_2,uint param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  undefined8 local_2c;
  undefined4 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_8;
  
  fVar1 = (float)(int)(DAT_544698b8 - 1U & param_1) * _DAT_54469990;
  fVar2 = (float)(int)(DAT_544698bc - 1U & param_2) * _DAT_5446999c;
  fVar3 = fVar2 * fVar1;
  uVar4 = param_4 & param_2 | param_3 & param_1;
  if (DAT_54469948 != uVar4) {
    uVar5 = (*DAT_54469944)(param_1,param_2,param_3,param_4);
    uVar6 = (*DAT_54469944)(param_1,DAT_544698bc + param_2,param_3,param_4);
    DAT_5446997c = (*DAT_54469944)(DAT_544698b8 + param_1,param_2,param_3,param_4);
    _DAT_54469978 = (*DAT_54469944)(DAT_544698b8 + param_1,DAT_544698bc + param_2,param_3,param_4);
    uVar7 = (uVar5 & 0xff0000) >> 0x10;
    fVar8 = (float10)uVar7;
    local_2c = (ulonglong)((DAT_5446997c & 0xff0000) >> 0x10);
    fVar9 = (float10)local_2c;
    _DAT_5446998c = (float)uVar7;
    local_2c = (ulonglong)((uVar6 & 0xff0000) >> 0x10);
    fVar10 = (float10)local_2c;
    _DAT_5446994c = (float)(fVar9 - fVar8);
    local_2c = (ulonglong)((_DAT_54469978 & 0xff0000) >> 0x10);
    _DAT_544698c0 = (float)(fVar10 - fVar8);
    uVar7 = uVar5 >> 8 & 0xff;
    fVar11 = (float10)uVar7;
    _DAT_544698b4 = (float)uVar7;
    _DAT_54469954 = (float)((((float10)local_2c - fVar9) - fVar10) + fVar8);
    local_2c = (ulonglong)(DAT_5446997c >> 8 & 0xff);
    fVar8 = (float10)local_2c;
    local_2c = (ulonglong)(uVar6 >> 8 & 0xff);
    fVar9 = (float10)local_2c;
    local_2c = (ulonglong)(_DAT_54469978 >> 8 & 0xff);
    _DAT_54469984 = (float)(fVar8 - fVar11);
    _DAT_54469924 = (float)(fVar9 - fVar11);
    fVar10 = (float10)(uVar5 & 0xff);
    _DAT_54469958 = (float)((((float10)local_2c - fVar8) - fVar9) + fVar11);
    _DAT_54469964 = (float)(uVar5 & 0xff);
    local_2c = (ulonglong)(DAT_5446997c & 0xff);
    fVar8 = (float10)local_2c;
    _DAT_54469980 = (float)(fVar8 - fVar10);
    local_2c = (ulonglong)(_DAT_54469978 & 0xff);
    _DAT_544698a4 = (float)((float10)(uVar6 & 0xff) - fVar10);
    fVar9 = (float10)(uVar5 >> 0x18);
    _DAT_5446991c = (float)(uVar5 >> 0x18);
    _DAT_5446992c = (float)((((float10)local_2c - fVar8) - (float10)(uVar6 & 0xff)) + fVar10);
    local_2c = (ulonglong)(DAT_5446997c >> 0x18);
    fVar8 = (float10)local_2c;
    _DAT_54469988 = (float)(fVar8 - fVar9);
    local_2c = (ulonglong)(_DAT_54469978 >> 0x18);
    _DAT_54469994 = (float)((float10)(uVar6 >> 0x18) - fVar9);
    _DAT_54469914 = (float)((((float10)local_2c - fVar8) - (float10)(uVar6 >> 0x18)) + fVar9);
    DAT_54469948 = uVar4;
  }
  local_2c._0_4_ =
       SUB84((double)(fVar2 * _DAT_54469994 + _DAT_54469914 * fVar3 + fVar1 * _DAT_54469988 +
                      _DAT_5446991c + (float)_DAT_54464458),0);
  uStack_8 = SUB84((double)(_DAT_54469958 * fVar3 + _DAT_54469984 * fVar1 + fVar2 * _DAT_54469924 +
                            _DAT_544698b4 + (float)_DAT_54464458),0);
  uStack_18 = SUB84((double)(_DAT_54469954 * fVar3 + fVar2 * _DAT_544698c0 + fVar1 * _DAT_5446994c +
                             _DAT_5446998c + (float)_DAT_54464458),0);
  uStack_10 = SUB84((double)(fVar1 * _DAT_54469980 + fVar2 * _DAT_544698a4 + _DAT_5446992c * fVar3 +
                             _DAT_54469964 + (float)_DAT_54464458),0);
  return ((int)local_2c << 0x10 | uStack_8) << 8 | uStack_18 << 0x10 | uStack_10;
}



/* ==== FUN_54458cf0 @ 54458cf0 ==== 
 * signature: uint __cdecl FUN_54458cf0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458cf0-54458f9d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_54458cf0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  uint local_20;
  int local_18;
  uint local_10;
  int local_8;
  
  iVar6 = (int)DAT_54469938 >> 0x19;
  if ((DAT_54469898 & 0x400) != 0) {
    if (iVar6 < 0) {
      iVar6 = 0;
    }
    if (DAT_54469998 < iVar6) {
      iVar6 = DAT_54469998;
    }
    DAT_5446993c = (&DAT_544698d8)[iVar6];
    if ((DAT_54469898 & 0x40) == 0) {
      bVar5 = (byte)iVar6;
      uVar3 = (*DAT_54469944)((int)((int)((param_4 & param_2) << (DAT_544698c4 & 0x1f)) >>
                                    (bVar5 & 0x1f) & param_4) >> (bVar5 & 0x1f) |
                              (int)(param_3 & param_1) >> (bVar5 & 0x1f) & param_3,0,0xffffffff,
                              0xffffffff);
    }
    else {
      uVar3 = FUN_54458fa0(param_1,param_2,param_3,param_4,iVar6);
    }
    iVar7 = iVar6 + 1;
    if (DAT_54469998 < iVar6 + 1) {
      iVar7 = DAT_54469998;
    }
    DAT_5446993c = (&DAT_544698d8)[iVar7];
    if ((DAT_54469898 & 0x40) == 0) {
      bVar5 = (byte)iVar7;
      uVar4 = (*DAT_54469944)((int)((int)((param_4 & param_2) << (DAT_544698c4 & 0x1f)) >>
                                    (bVar5 & 0x1f) & param_4) >> (bVar5 & 0x1f) |
                              (int)(param_3 & param_1) >> (bVar5 & 0x1f) & param_3,0,0xffffffff,
                              0xffffffff);
    }
    else {
      uVar4 = FUN_54458fa0(param_1,param_2,param_3,param_4,iVar7);
    }
    fVar2 = (float)(int)(DAT_544698b0 - 1U & DAT_54469938) * _DAT_54469974;
    fVar1 = 1.0 - fVar2;
    local_18 = SUB84((double)((float)((int)uVar4 >> 0x18) * fVar2 +
                              (float)((int)uVar3 >> 0x18) * fVar1 + (float)_DAT_54464458),0);
    local_20 = SUB84((double)((float)(uVar3 >> 8 & 0xff) * fVar1 +
                              (float)(uVar4 >> 8 & 0xff) * fVar2 + (float)_DAT_54464458),0);
    local_8 = SUB84((double)((float)((uVar3 & 0xff0000) >> 0x10) * fVar1 +
                             (float)((uVar4 & 0xff0000) >> 0x10) * fVar2 + (float)_DAT_54464458),0);
    local_10 = SUB84((double)(fVar2 * (float)(uVar4 & 0xff) + (float)(uVar3 & 0xff) * fVar1 +
                             (float)_DAT_54464458),0);
    return (local_18 << 0x10 | local_20) << 8 | local_8 << 0x10 | local_10;
  }
  if (iVar6 < 0) {
    iVar6 = 0;
  }
  if (DAT_54469998 < iVar6) {
    iVar6 = DAT_54469998;
  }
  DAT_5446993c = (&DAT_544698d8)[iVar6];
  if ((DAT_54469898 & 0x40) != 0) {
    uVar3 = FUN_54458fa0(param_1,param_2,param_3,param_4,iVar6);
    return uVar3;
  }
  bVar5 = (byte)iVar6;
  uVar3 = (*DAT_54469944)((int)((int)(param_2 & param_4) >> (bVar5 & 0x1f) & param_4) >>
                          (bVar5 & 0x1f) | (int)(param_1 & param_3) >> (bVar5 & 0x1f) & param_3,0,
                          0xffffffff,0xffffffff);
  return uVar3;
}



/* ==== FUN_54458fa0 @ 54458fa0 ==== 
 * signature: uint __cdecl FUN_54458fa0(uint param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 54458fa0-54459440
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_54458fa0(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  ulonglong local_2c;
  uint local_24;
  int local_18;
  uint local_10;
  uint uStack_8;
  
  DAT_5446993c = (&DAT_544698d8)[param_5];
  fVar2 = (float)(int)(DAT_544698b8 - 1U & param_1) * _DAT_54469990;
  fVar3 = (float)(int)(DAT_544698bc - 1U & param_2) * _DAT_5446999c;
  uVar6 = param_4 & param_2;
  fVar4 = fVar3 * fVar2;
  uVar8 = param_3 & param_1 | uVar6;
  if (DAT_54469948 != uVar8) {
    bVar1 = (byte)param_5;
    if (DAT_54469948 + DAT_544698b8 == uVar8) {
      local_24 = DAT_5446995c;
      uVar5 = DAT_5446996c;
    }
    else {
      uVar7 = (int)(param_3 & param_1) >> (bVar1 & 0x1f) & param_3;
      uVar5 = (*DAT_54469944)((int)((int)(uVar6 << (DAT_544698c4 & 0x1f)) >> (bVar1 & 0x1f) &
                                   param_4) >> (bVar1 & 0x1f) | uVar7,0,0xffffffff,0xffffffff);
      local_24 = (*DAT_54469944)((int)((int)(param_2 + DAT_544698bc & param_4) >> (bVar1 & 0x1f) &
                                      param_4) >> (bVar1 & 0x1f) | uVar7,0,0xffffffff,0xffffffff);
    }
    DAT_5446996c = (*DAT_54469944)((int)((int)(uVar6 << (DAT_544698c4 & 0x1f)) >> (bVar1 & 0x1f) &
                                        param_4) >> (bVar1 & 0x1f) |
                                   (int)(param_1 + DAT_544698b8 & param_3) >> (bVar1 & 0x1f) &
                                   param_3,0,0xffffffff,0xffffffff);
    DAT_5446995c = (*DAT_54469944)((int)((int)(param_2 + DAT_544698bc & param_4) >> (bVar1 & 0x1f) &
                                        param_4) >> (bVar1 & 0x1f) |
                                   (int)(param_1 + DAT_544698b8 & param_3) >> (bVar1 & 0x1f) &
                                   param_3,0,0xffffffff,0xffffffff);
    uVar6 = (uVar5 & 0xff0000) >> 0x10;
    fVar9 = (float10)uVar6;
    _DAT_54469950 = (float)uVar6;
    local_2c = (ulonglong)((DAT_5446996c & 0xff0000) >> 0x10);
    fVar10 = (float10)local_2c;
    local_2c = (ulonglong)((local_24 & 0xff0000) >> 0x10);
    fVar11 = (float10)local_2c;
    _DAT_54469930 = (float)(fVar10 - fVar9);
    _DAT_5446989c = (float)(fVar11 - fVar9);
    local_2c = (ulonglong)((DAT_5446995c & 0xff0000) >> 0x10);
    uVar6 = uVar5 >> 8 & 0xff;
    fVar12 = (float10)uVar6;
    _DAT_54469960 = (float)uVar6;
    _DAT_54469928 = (float)((((float10)local_2c - fVar10) - fVar11) + fVar9);
    local_2c = (ulonglong)(DAT_5446996c >> 8 & 0xff);
    fVar9 = (float10)local_2c;
    local_2c = (ulonglong)(local_24 >> 8 & 0xff);
    fVar10 = (float10)local_2c;
    local_2c = (ulonglong)(DAT_5446995c >> 8 & 0xff);
    _DAT_54469904 = (float)(fVar9 - fVar12);
    _DAT_54469920 = (float)(fVar10 - fVar12);
    fVar11 = (float10)(uVar5 & 0xff);
    _DAT_54469940 = (float)((((float10)local_2c - fVar9) - fVar10) + fVar12);
    _DAT_5446990c = (float)(uVar5 & 0xff);
    local_2c = (ulonglong)(DAT_5446996c & 0xff);
    fVar9 = (float10)local_2c;
    _DAT_54469968 = (float)(fVar9 - fVar11);
    local_2c = (ulonglong)(DAT_5446995c & 0xff);
    _DAT_544698cc = (float)((float10)(local_24 & 0xff) - fVar11);
    fVar10 = (float10)(uVar5 >> 0x18);
    _DAT_544698ac = (float)(uVar5 >> 0x18);
    _DAT_54469918 = (float)((((float10)local_2c - fVar9) - (float10)(local_24 & 0xff)) + fVar11);
    local_2c = (ulonglong)(DAT_5446996c >> 0x18);
    fVar9 = (float10)local_2c;
    _DAT_544698d0 = (float)(fVar9 - fVar10);
    local_2c = (ulonglong)(DAT_5446995c >> 0x18);
    _DAT_544698d4 = (float)((float10)(local_24 >> 0x18) - fVar10);
    _DAT_544698a0 = (float)((((float10)local_2c - fVar9) - (float10)(local_24 >> 0x18)) + fVar10);
    DAT_54469948 = uVar8;
  }
  local_2c._0_4_ =
       SUB84((double)(_DAT_544698a0 * fVar4 + fVar2 * _DAT_544698d0 + _DAT_544698d4 * fVar3 +
                      _DAT_544698ac + (float)_DAT_54464458),0);
  uStack_8 = SUB84((double)(_DAT_54469920 * fVar3 + _DAT_54469940 * fVar4 + _DAT_54469904 * fVar2 +
                            _DAT_54469960 + (float)_DAT_54464458),0);
  local_18 = SUB84((double)(_DAT_54469930 * fVar2 + _DAT_5446989c * fVar3 + _DAT_54469928 * fVar4 +
                            _DAT_54469950 + (float)_DAT_54464458),0);
  local_10 = SUB84((double)(_DAT_54469918 * fVar4 + _DAT_544698cc * fVar3 + _DAT_54469968 * fVar2 +
                            _DAT_5446990c + (float)_DAT_54464458),0);
  return ((int)local_2c << 0x10 | uStack_8) << 8 | local_18 << 0x10 | local_10;
}



/* ==== FUN_54459450 @ 54459450 ==== 
 * signature: int __cdecl FUN_54459450(int param_1)
 * body: 54459450-54459469
 */

int __cdecl FUN_54459450(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (1 < param_1) {
    do {
      iVar1 = iVar1 + 1;
    } while (1 << ((byte)iVar1 & 0x1f) < param_1);
  }
  return iVar1;
}



/* ==== FUN_54459470 @ 54459470 ==== 
 * signature: undefined __cdecl FUN_54459470(int param_1, int param_2, uint param_3, int param_4, uint param_5, int param_6, int param_7, int param_8, int param_9, int param_10, uint param_11, int param_12, undefined4 param_13, int param_14, undefined4 param_15, int param_16, int param_17, int param_18, undefined4 param_19, undefined4 param_20)
 * body: 54459470-5445a0c9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54459470(int param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,uint param_11,int param_12,undefined4 param_13,
            int param_14,undefined4 param_15,int param_16,int param_17,int param_18,
            undefined4 param_19,undefined4 param_20)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float in_stack_0000006c;
  float in_stack_00000070;
  float in_stack_00000074;
  float in_stack_00000078;
  float in_stack_0000007c;
  float in_stack_00000080;
  float in_stack_00000084;
  float in_stack_00000088;
  float in_stack_0000008c;
  float in_stack_00000090;
  float in_stack_00000094;
  float in_stack_00000098;
  float in_stack_0000009c;
  float in_stack_000000a0;
  float in_stack_000000a4;
  float in_stack_000000a8;
  float in_stack_000000ac;
  float in_stack_000000b0;
  float in_stack_000000b4;
  float in_stack_000000b8;
  float in_stack_000000bc;
  float in_stack_000000c0;
  float in_stack_000000c4;
  float in_stack_000000c8;
  float in_stack_000000cc;
  float in_stack_000000d0;
  float in_stack_000000d4;
  float in_stack_000000d8;
  float in_stack_000000dc;
  float in_stack_000000e0;
  float in_stack_000000e4;
  float in_stack_000000e8;
  float in_stack_000000ec;
  float in_stack_000000f0;
  float in_stack_000000f4;
  float in_stack_000000f8;
  float local_108;
  float local_104;
  float local_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  ulonglong local_ec;
  uint local_e4;
  uint local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  uint uStack_c0;
  int local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  int *local_a8;
  int local_a4;
  int local_a0;
  int local_98;
  float local_94;
  float local_90;
  float local_8c;
  int local_7c;
  uint local_78;
  uint local_70;
  uint local_68;
  uint local_60;
  uint local_58;
  uint local_50;
  int local_48;
  int local_40;
  int local_38;
  uint uStack_30;
  int iStack_28;
  int iStack_20;
  int iStack_18;
  uint uStack_10;
  uint uStack_8;
  
  local_50 = (uint)local_ec;
  if ((DAT_54469898 & 0x80000) != 0) {
    uVar7 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
    local_ec = (ulonglong)((uVar7 & 0xff0000) >> 0x10);
    local_50 = uVar7 & 0xff;
    local_cc = (float)local_ec;
    local_ec = (ulonglong)(uVar7 >> 8 & 0xff);
    local_c8 = (float)local_ec;
    local_c4 = (float)local_50;
  }
  if ((DAT_54469898 & 0x20) == 0) {
    in_stack_0000009c = in_stack_0000009c * 255.0;
    in_stack_000000a8 = in_stack_000000a8 * 255.0;
    in_stack_000000b4 = in_stack_000000b4 * 255.0;
    in_stack_000000a0 = in_stack_000000a0 * 255.0;
    in_stack_000000ac = in_stack_000000ac * 255.0;
    in_stack_000000b8 = in_stack_000000b8 * 255.0;
    in_stack_000000a4 = in_stack_000000a4 * 255.0;
    in_stack_000000b0 = in_stack_000000b0 * 255.0;
    in_stack_000000bc = in_stack_000000bc * 255.0;
  }
  uVar7 = param_5 & 3;
  iVar4 = param_5 * param_14 + *(int *)(param_12 + 0x2c);
  local_98 = param_2;
  local_ec._0_4_ = local_50;
  local_78 = local_50;
  do {
    while (iVar6 = param_6, local_98 == 0) {
      param_10 = param_8;
      bVar9 = param_6 == 0;
      param_6 = 0;
      local_98 = iVar6;
      param_4 = param_7;
      if (bVar9) {
        return;
      }
    }
    local_98 = local_98 + -1;
    iVar6 = (int)(param_3 + 0xffff) >> 0x10;
    DAT_54469948 = 0xffffffff;
    local_a0 = ((param_4 + 0xffff >> 0x10) - iVar6 ^ param_11) - param_11;
    if (0 < local_a0) {
      if ((DAT_54469898 & 1) != 0) {
        uVar5 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
        fVar1 = 1.0 - in_stack_000000cc;
        fVar3 = (float)((uVar5 & 0xff0000) >> 0x10);
        local_cc = fVar3 * fVar1;
        fVar2 = (float)(uVar5 >> 8 & 0xff);
        local_c8 = fVar2 * fVar1;
        local_94 = -(fVar3 * in_stack_000000d0);
        local_c4 = fVar1 * (float)(uVar5 & 0xff);
        local_90 = -(fVar2 * in_stack_000000d0);
        local_8c = -((float)(uVar5 & 0xff) * in_stack_000000d0);
        local_dc = in_stack_000000cc;
      }
      if ((DAT_54469898 & 0x20) != 0) {
        if (param_11 == 0) {
          if ((param_3 & 0xffff) == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = 0x10000 - (param_3 & 0xffff);
          }
        }
        else {
          uVar5 = param_3 & 0xffff;
          if (uVar5 == 0) {
            uVar5 = 0x10000;
          }
        }
        local_108 = in_stack_00000084;
        local_104 = in_stack_00000090;
        local_fc = in_stack_0000006c;
        local_f8 = in_stack_00000078;
        if (uVar5 != 0) {
          fVar1 = (float)(int)uVar5;
          local_f8 = in_stack_0000007c * fVar1 * 1.5258789e-05 + in_stack_00000078;
          local_108 = in_stack_00000088 * fVar1 * 1.5258789e-05 + in_stack_00000084;
          local_fc = in_stack_00000070 * fVar1 * 1.5258789e-05 + in_stack_0000006c;
          local_104 = fVar1 * in_stack_00000094 * 1.5258789e-05 + in_stack_00000090;
        }
        if ((DAT_54469898 & 8) == 0) {
          local_60 = SUB84(*(double *)(&DAT_54464458 + param_16 * 8) + (double)local_fc,0);
          local_58 = SUB84(*(double *)(&DAT_54464458 + param_17 * 8) + (double)local_f8,0);
          local_bc = 99999;
          local_50 = SUB84(*(double *)(&DAT_54464458 + param_16 * 8) + (double)in_stack_00000070,0);
          local_48 = SUB84(*(double *)(&DAT_54464458 + param_17 * 8) + (double)in_stack_0000007c,0);
          local_a4 = local_48;
          local_ec._0_4_ = local_60;
          local_78 = local_58;
        }
        else {
          local_ec._0_4_ = 0;
          if (ABS(local_108) != 0.0) {
            if (DAT_544667ac == 0) {
              fVar10 = (float10)local_fc / (float10)local_108;
            }
            else {
              __adj_fdiv_m32((uint)local_108);
              iVar6 = extraout_EDX;
              fVar10 = extraout_ST0;
            }
            local_ec._0_4_ =
                 SUB84((double)(fVar10 + (float10)*(double *)(&DAT_54464458 + param_16 * 8)),0);
          }
          local_78 = 0;
          if (ABS(local_108) != 0.0) {
            if (DAT_544667ac == 0) {
              fVar10 = (float10)local_f8 / (float10)local_108;
            }
            else {
              __adj_fdiv_m32((uint)local_108);
              iVar6 = extraout_EDX_00;
              fVar10 = extraout_ST0_00;
            }
            local_78 = SUB84((double)(fVar10 + (float10)*(double *)(&DAT_54464458 + param_17 * 8)),0
                            );
          }
          local_fc = in_stack_00000070 * 16.0 + local_fc;
          local_f8 = in_stack_0000007c * 16.0 + local_f8;
          local_108 = in_stack_00000088 * 16.0 + local_108;
          if (local_108 == 0.0) {
            local_e4 = 0;
          }
          else {
            if (DAT_544667ac == 0) {
              fVar10 = (float10)local_fc / (float10)local_108;
            }
            else {
              __adj_fdiv_m32((uint)local_108);
              iVar6 = extraout_EDX_01;
              fVar10 = extraout_ST0_01;
            }
            local_70 = SUB84((double)(fVar10 + (float10)*(double *)(&DAT_54464458 + param_16 * 8)),0
                            );
            local_e4 = local_70;
          }
          if (ABS(local_108) == 0.0) {
            local_e0 = 0;
          }
          else {
            if (DAT_544667ac == 0) {
              fVar10 = (float10)local_f8 / (float10)local_108;
            }
            else {
              __adj_fdiv_m32((uint)local_108);
              iVar6 = extraout_EDX_02;
              fVar10 = extraout_ST0_02;
            }
            local_68 = SUB84((double)(fVar10 + (float10)*(double *)(&DAT_54464458 + param_17 * 8)),0
                            );
            local_e0 = local_68;
          }
          local_bc = 0x10;
          local_50 = (int)(local_e4 - (uint)local_ec) >> 4;
          local_a4 = (int)(local_e0 - local_78) >> 4;
        }
        if ((DAT_54469898 & 0x600) != 0) {
          local_40 = SUB84(*(double *)(&DAT_54464458 + param_18 * 8) + (double)local_104,0);
          DAT_54469938 = local_40;
          local_38 = SUB84(*(double *)(&DAT_54464458 + param_18 * 8) + (double)in_stack_00000094,0);
          local_7c = local_38;
        }
      }
      uVar7 = uVar7 + (param_11 + iVar6 & 3) * 4;
      local_a8 = (int *)(iVar4 + (param_11 + iVar6) * 4);
      uVar5 = (uint)local_ec;
      uVar8 = local_78;
      local_d8 = in_stack_0000009c;
      local_d4 = in_stack_000000a8;
      local_d0 = in_stack_000000b4;
      local_b8 = in_stack_000000d8;
      local_b4 = in_stack_000000e4;
      local_b0 = in_stack_000000f0;
      local_ac = in_stack_000000c0;
      do {
        local_78 = local_e0;
        local_ec._0_4_ = local_e4;
        if ((DAT_54469898 & 0x20) == 0) {
          fStack_f4 = local_d8;
          fStack_f0 = local_d4;
          local_104 = local_d0;
        }
        else {
          uStack_c0 = (*DAT_54469970)(DAT_544698c8 + uVar5,DAT_54469908 + uVar8,param_19,param_20);
          fStack_f4 = (float)((uStack_c0 & 0xff0000) >> 0x10) * local_d8;
          fStack_f0 = (float)(uStack_c0 >> 8 & 0xff) * local_d4;
          local_104 = (float)(uStack_c0 & 0xff) * local_d0;
        }
        local_d8 = in_stack_000000a0 + local_d8;
        local_d4 = in_stack_000000ac + local_d4;
        local_d0 = local_d0 + in_stack_000000b8;
        local_ac = local_ac + in_stack_000000c4;
        if ((DAT_54469898 & 2) != 0) {
          fStack_f4 = local_b8 + fStack_f4;
          fStack_f0 = local_b4 + fStack_f0;
          local_104 = local_b0 + local_104;
          local_b8 = in_stack_000000dc + local_b8;
          local_b4 = in_stack_000000e8 + local_b4;
          local_b0 = in_stack_000000f4 + local_b0;
        }
        if ((DAT_54469898 & 1) != 0) {
          fStack_f4 = local_dc * fStack_f4 + local_cc;
          fStack_f0 = local_dc * fStack_f0 + local_c8;
          local_104 = local_104 * local_dc + local_c4;
          local_dc = local_dc + in_stack_000000d0;
          local_cc = local_94 + local_cc;
          local_c8 = local_90 + local_c8;
          local_c4 = local_8c + local_c4;
        }
        if ((DAT_54469898 & 4) == 0) {
LAB_54459d15:
          if ((DAT_54469898 & 2) != 0) {
            if (0x437f0000 < (int)fStack_f4) {
              fStack_f4 = 255.0;
            }
            if (0x437f0000 < (int)fStack_f0) {
              fStack_f0 = 255.0;
            }
            if (0x437f0000 < (int)local_104) {
              local_104 = 255.0;
            }
          }
          iStack_28 = SUB84((double)(local_104 + (float)_DAT_54464458),0);
          iStack_20 = SUB84((double)(fStack_f0 + (float)_DAT_54464458),0);
          iStack_18 = SUB84((double)(fStack_f4 + (float)_DAT_54464458),0);
          *local_a8 = *(int *)(param_1 + 0x878 + iStack_28 * 4) +
                      *(int *)(param_1 + 0xc98 + iStack_20 * 4) +
                      *(int *)(param_1 + 0x458 + iStack_18 * 4);
        }
        else {
          if ((DAT_54469898 & 0x20) == 0) {
            uStack_30 = SUB84((double)(local_ac + (float)_DAT_54464498),0);
          }
          else {
            uStack_30 = uStack_c0 >> 0x18;
          }
          if ((int)(uint)(byte)(&DAT_544665c8)[uVar7] < (int)uStack_30) goto LAB_54459d15;
        }
        local_a8 = local_a8 + param_11 * 2 + 1;
        uVar7 = uVar7 + param_11 * 8 + 4 & 0xf;
        local_bc = local_bc + -1;
        if (local_bc == 0) {
          local_fc = in_stack_00000070 * 16.0 + local_fc;
          local_f8 = in_stack_0000007c * 16.0 + local_f8;
          local_108 = in_stack_00000088 * 16.0 + local_108;
          if (local_108 == 0.0) {
            local_e4 = 0;
          }
          else {
            if (DAT_544667ac == 0) {
              fVar10 = (float10)local_fc / (float10)local_108;
            }
            else {
              __adj_fdiv_m32((uint)local_108);
              fVar10 = extraout_ST0_03;
            }
            uStack_10 = SUB84((double)(fVar10 + (float10)*(double *)(&DAT_54464458 + param_16 * 8)),
                              0);
            local_e4 = uStack_10;
          }
          if (ABS(local_108) == 0.0) {
            local_e0 = 0;
          }
          else {
            if (DAT_544667ac == 0) {
              fVar10 = (float10)local_f8 / (float10)local_108;
            }
            else {
              __adj_fdiv_m32((uint)local_108);
              fVar10 = extraout_ST0_04;
            }
            uStack_8 = SUB84((double)(fVar10 + (float10)*(double *)(&DAT_54464458 + param_17 * 8)),0
                            );
            local_e0 = uStack_8;
          }
          local_bc = 0x10;
          local_50 = (int)(local_e4 - (uint)local_ec) >> 4;
          local_a4 = (int)(local_e0 - local_78) >> 4;
        }
        else {
          local_ec._0_4_ = uVar5 + local_50;
          local_78 = uVar8 + local_a4;
        }
        DAT_54469938 = DAT_54469938 + local_7c;
        local_a0 = local_a0 + -1;
        uVar5 = (uint)local_ec;
        uVar8 = local_78;
      } while (local_a0 != 0);
    }
    in_stack_0000006c = in_stack_0000006c + in_stack_00000074;
    in_stack_00000078 = in_stack_00000080 + in_stack_00000078;
    in_stack_00000084 = in_stack_0000008c + in_stack_00000084;
    in_stack_00000090 = in_stack_00000098 + in_stack_00000090;
    in_stack_0000009c = in_stack_000000a4 + in_stack_0000009c;
    in_stack_000000a8 = in_stack_000000b0 + in_stack_000000a8;
    in_stack_000000b4 = in_stack_000000bc + in_stack_000000b4;
    in_stack_000000c0 = in_stack_000000c8 + in_stack_000000c0;
    in_stack_000000d8 = in_stack_000000e0 + in_stack_000000d8;
    in_stack_000000e4 = in_stack_000000ec + in_stack_000000e4;
    in_stack_000000f0 = in_stack_000000f0 + in_stack_000000f8;
    in_stack_000000cc = in_stack_000000d4 + in_stack_000000cc;
    param_3 = param_3 + param_9;
    param_4 = param_4 + param_10;
    uVar7 = uVar7 + 1 & 3;
    iVar4 = iVar4 + param_14;
  } while( true );
}



/* ==== FUN_5445a0d0 @ 5445a0d0 ==== 
 * signature: float10 __cdecl FUN_5445a0d0(int param_1, int * param_2, float param_3, float param_4, float param_5, float param_6, float param_7, float param_8, float param_9, int param_10)
 * body: 5445a0d0-5445a256
 */

float10 __cdecl
FUN_5445a0d0(int param_1,int *param_2,float param_3,float param_4,float param_5,float param_6,
            float param_7,float param_8,float param_9,int param_10)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  float local_c;
  
  fVar2 = (float10)*(float *)(param_1 + 0xc);
  fVar3 = (float10)*(float *)(param_1 + 0x1c) * (float10)param_7;
  fVar4 = (float10)param_4 - (float10)*(float *)(param_1 + 0x18) * (float10)param_8;
  if (DAT_544667ac == 0) {
    fVar5 = ((float10)param_3 - (float10)*(float *)(param_1 + 0x18) * (float10)param_7) / fVar2;
  }
  else {
    fVar5 = FUN_5445c0d7();
    fVar4 = extraout_ST1;
  }
  fVar3 = (float10)param_5 - fVar3;
  if (DAT_544667ac == 0) {
    fVar4 = fVar4 / fVar2;
  }
  else {
    fVar4 = FUN_5445c0d7();
    fVar3 = extraout_ST1_00;
  }
  fVar6 = (float10)param_10;
  if (DAT_544667ac == 0) {
    fVar3 = fVar3 / fVar2;
  }
  else {
    fVar3 = FUN_5445c0d7();
    fVar4 = extraout_ST1_01;
  }
  fVar6 = (fVar6 * (float10)2.0 + (float10)1.0) * (float10)param_9;
  if (DAT_544667ac == 0) {
    fVar2 = ((float10)param_6 - (float10)*(float *)(param_1 + 0x1c) * (float10)param_8) / fVar2;
  }
  else {
    fVar2 = FUN_5445c0d7();
    fVar6 = extraout_ST1_02;
  }
  fVar7 = fVar5 * (float10)*param_2;
  fVar8 = fVar3 * (float10)param_2[1];
  fVar3 = ((float10)(float)-fVar6 * fVar3 + fVar2) * (float10)param_2[1];
  fVar1 = (float)(((float10)(float)-fVar6 * fVar5 + fVar4) * (float10)*param_2);
  fVar4 = SQRT(fVar8 * fVar8 + fVar7 * fVar7) *
          (float10)(float)SQRT(fVar3 * fVar3 + (float10)fVar1 * (float10)fVar1);
  if (fVar4 < (float10)1.0) {
    local_c = 0.0;
  }
  else {
    fVar4 = (float10)log2((float10)(float)fVar4);
    local_c = (float)((float10)0.6931471805599453 * fVar4 * (float10)0.7213475);
  }
  if ((float)DAT_54469998 < local_c) {
    local_c = (float)DAT_54469998;
  }
  return (float10)local_c;
}



/* ==== FUN_5445a260 @ 5445a260 ==== 
 * signature: undefined4 __cdecl FUN_5445a260(float * param_1, float * param_2, float * param_3)
 * body: 5445a260-5445a29e
 */

undefined4 __cdecl FUN_5445a260(float *param_1,float *param_2,float *param_3)

{
  if ((*param_2 - *param_1) * (param_3[1] - param_1[1]) <=
      (*param_3 - *param_1) * (param_2[1] - param_1[1])) {
    return 1;
  }
  return 0;
}



/* ==== FUN_5445a2a0 @ 5445a2a0 ==== 
 * signature: undefined __cdecl FUN_5445a2a0(int param_1, float * param_2, float * param_3, int param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, int param_8, int param_9, int param_10, int param_11, int param_12, int param_13, int param_14, int param_15, float param_16, float param_17)
 * body: 5445a2a0-5445aac7
 */

void __cdecl
FUN_5445a2a0(int param_1,float *param_2,float *param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,int param_8,int param_9,int param_10,int param_11,
            int param_12,int param_13,int param_14,int param_15,float param_16,float param_17)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  float *pfVar10;
  float10 fVar11;
  float10 fVar12;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar13;
  float10 extraout_ST0_01;
  float10 fVar14;
  float10 extraout_ST0_02;
  float10 fVar15;
  float10 fVar16;
  float10 extraout_ST0_03;
  float10 fVar17;
  float10 fVar18;
  float10 extraout_ST0_04;
  float10 fVar19;
  float10 extraout_ST0_05;
  float10 fVar20;
  float10 extraout_ST0_06;
  float10 fVar21;
  float10 extraout_ST0_07;
  float10 extraout_ST0_08;
  float10 extraout_ST0_09;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  float10 extraout_ST1_03;
  float10 extraout_ST1_04;
  longlong lVar22;
  float local_78;
  float local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  uint local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_14;
  float local_10;
  float local_c;
  
  lVar22 = __ftol();
  local_60 = (uint)lVar22;
  lVar22 = __ftol();
  uVar5 = (uint)lVar22;
  local_28 = 1.0;
  local_2c = 0.0;
  local_40 = 0.0;
  local_38 = 0.0;
  local_30 = 0.0;
  local_44 = 0.0;
  local_3c = 0.0;
  local_34 = 0.0;
  pfVar10 = param_2;
  uVar4 = uVar5;
  if ((int)uVar5 < (int)local_60) {
    pfVar10 = param_3;
    param_3 = param_2;
    uVar4 = local_60;
    local_60 = uVar5;
  }
  lVar22 = __ftol();
  local_48 = (float)lVar22;
  lVar22 = __ftol();
  fVar2 = (float)lVar22;
  uVar5 = *(uint *)(param_1 + 0xf0);
  local_78 = *(float *)(param_1 + 0xf4);
  iVar6 = *(int *)(param_1 + 0xf8) + uVar5;
  iVar7 = (int)local_78 + *(int *)(param_1 + 0xfc);
  if (iVar6 <= (int)local_60) {
    local_60 = iVar6 - 1;
  }
  if ((int)local_60 < (int)uVar5) {
    local_60 = uVar5;
  }
  if (iVar7 <= (int)local_48) {
    local_48 = (float)(iVar7 + -1);
  }
  if ((int)local_48 < (int)local_78) {
    local_48 = local_78;
  }
  if (iVar6 <= (int)uVar4) {
    uVar4 = iVar6 - 1;
  }
  if ((int)uVar4 < (int)uVar5) {
    uVar4 = uVar5;
  }
  if (iVar7 <= (int)fVar2) {
    fVar2 = (float)(iVar7 + -1);
  }
  if ((int)fVar2 < (int)local_78) {
    fVar2 = local_78;
  }
  iVar7 = uVar4 - local_60;
  iVar6 = (int)fVar2 - (int)local_48;
  if ((iVar7 == 0) && (iVar6 == 0)) {
    if ((DAT_54469898 & 0x2000) != 0) {
      FUN_5445b810(param_1,(int)pfVar10,param_4,param_5,param_6,param_7,param_8,param_9,param_11,
                   param_12,param_15,(uint)param_16,(uint)param_17);
      return;
    }
  }
  else {
    if (iVar6 < 0) {
      iVar6 = -iVar6;
      param_11 = -param_11;
      param_12 = -param_12;
    }
    iVar8 = iVar7;
    if (iVar7 <= iVar6) {
      iVar8 = iVar6;
    }
    if (param_15 == 0) {
      if (*(int *)(*(int *)(param_1 + 0x94) + 0x2c) == 1) {
        local_70 = param_2[4];
        local_54 = param_2[5];
        local_6c = local_70;
        local_50 = local_54;
      }
      else {
        local_70 = pfVar10[4];
        local_6c = param_3[4];
        local_54 = pfVar10[5];
        local_50 = param_3[5];
      }
    }
    else {
      local_70 = param_16;
      local_6c = param_16;
      local_54 = param_17;
      local_50 = param_17;
    }
    local_58 = pfVar10[6];
    local_68 = param_3[6];
    local_5c = pfVar10[7];
    local_64 = param_3[7];
    if ((param_13 != 0) && (0.5 < ABS(local_68 - local_58))) {
      if (local_68 <= local_58) {
        local_68 = local_68 + 1.0;
      }
      else {
        local_58 = local_58 + 1.0;
      }
    }
    if ((param_14 != 0) && (0.5 < ABS(local_64 - local_5c))) {
      if (local_64 <= local_5c) {
        local_64 = local_64 + 1.0;
      }
      else {
        local_5c = local_5c + 1.0;
      }
    }
    if ((DAT_54469898 & 8) != 0) {
      local_4c = pfVar10[3];
      local_78 = param_3[3];
      local_58 = local_58 * local_4c;
      local_68 = local_78 * local_68;
      local_5c = local_4c * local_5c;
      local_64 = local_78 * local_64;
    }
    fVar11 = (float10)local_68 - (float10)local_58;
    fVar2 = (float)iVar8;
    uVar4 = (uint)((DAT_54469898 & 8) == 0) * 0x40;
    if (DAT_544667ac == 0) {
      fVar12 = ((float10)local_64 - (float10)local_5c) / (float10)iVar8;
    }
    else {
      __adj_fdiv_m32((uint)fVar2);
      fVar12 = extraout_ST0;
      fVar11 = extraout_ST1;
    }
    uVar4 = (uint)((uVar4 & 0x40) != 0) * 0x40;
    if (DAT_544667ac == 0) {
      fVar11 = fVar11 / (float10)iVar8;
    }
    else {
      __adj_fdiv_m32((uint)fVar2);
      fVar11 = extraout_ST0_00;
    }
    if ((uVar4 & 0x40) == 0) {
      local_c = local_4c;
      if (DAT_544667ac == 0) {
        fVar13 = ((float10)local_78 - (float10)local_4c) / (float10)iVar8;
      }
      else {
        __adj_fdiv_m32((uint)fVar2);
        fVar13 = extraout_ST0_01;
      }
      local_10 = (float)fVar13;
    }
    if ((DAT_54469898 & 0x600) != 0) {
      fVar13 = FUN_5445b510(pfVar10,param_3,(int *)**(undefined4 **)(param_1 + 0xd0));
      local_14 = (float)fVar13;
      local_64 = 0.0;
    }
    uVar9 = 0;
    fVar1 = (float)(((uint)local_70 & 0xff0000) >> 0x10) * 0.003921569;
    uVar3 = 0;
    fVar13 = (float10)((uint)local_70 >> 8 & 0xff);
    if (DAT_544667ac == 0) {
      fVar14 = ((float10)(((uint)local_6c & 0xff0000) >> 0x10) * (float10)0.003921569 -
               (float10)fVar1) / (float10)iVar8;
    }
    else {
      uVar3 = __adj_fdiv_m32((uint)fVar2);
      uVar9 = extraout_ECX;
      fVar14 = extraout_ST0_02;
      fVar13 = extraout_ST1_00;
    }
    uVar4 = (uint)local_6c & 0xff;
    fVar15 = (float10)(longlong)(CONCAT44(uVar9,local_70) & 0xffffffff000000ff);
    if (DAT_544667ac == 0) {
      fVar16 = ((float10)CONCAT44(uVar9,CONCAT31((int3)((uint)uVar3 >> 8),local_6c._1_1_)) *
                (float10)0.003921569 - (float10)(float)(fVar13 * (float10)0.003921569)) /
               (float10)iVar8;
    }
    else {
      uVar4 = __adj_fdiv_m32((uint)fVar2);
      uVar9 = extraout_ECX_00;
      fVar16 = extraout_ST0_03;
      fVar15 = extraout_ST1_01;
    }
    uVar5 = (uint)local_6c >> 0x18;
    fVar17 = (float10)CONCAT44(uVar9,(uint)local_70 >> 0x18);
    if (DAT_544667ac == 0) {
      fVar18 = ((float10)CONCAT44(uVar9,uVar4) * (float10)0.003921569 -
               (float10)(float)(fVar15 * (float10)0.003921569)) / (float10)iVar8;
    }
    else {
      uVar5 = __adj_fdiv_m32((uint)fVar2);
      uVar9 = extraout_ECX_01;
      fVar18 = extraout_ST0_04;
      fVar17 = extraout_ST1_02;
    }
    uVar4 = (uint)((DAT_54469898 & 1) == 0) * 0x40;
    if (DAT_544667ac == 0) {
      fVar19 = ((float10)CONCAT44(uVar9,uVar5) * (float10)0.003921569 -
               (float10)(float)(fVar17 * (float10)0.003921569)) / (float10)iVar8;
    }
    else {
      __adj_fdiv_m32((uint)fVar2);
      uVar9 = extraout_ECX_02;
      fVar19 = extraout_ST0_05;
    }
    if ((uVar4 & 0x40) == 0) {
      fVar20 = (float10)CONCAT44(uVar9,(uint)local_54 >> 0x18) * (float10)0.003921569;
      local_28 = (float)fVar20;
      if (DAT_544667ac == 0) {
        fVar20 = ((float10)CONCAT44(uVar9,(uint)local_50 >> 0x18) * (float10)0.003921569 - fVar20) /
                 (float10)iVar8;
      }
      else {
        __adj_fdiv_m32((uint)fVar2);
        fVar20 = extraout_ST0_06;
      }
      local_2c = (float)fVar20;
    }
    if ((DAT_54469898 & 2) != 0) {
      uVar9 = 0;
      uVar4 = ((uint)local_54 & 0xff0000) >> 0x10;
      local_30 = (float)uVar4;
      uVar5 = (uint)local_50 >> 8 & 0xff;
      fVar20 = (float10)((uint)local_54 >> 8 & 0xff);
      if (DAT_544667ac == 0) {
        fVar21 = ((float10)(((uint)local_50 & 0xff0000) >> 0x10) - (float10)uVar4) / (float10)iVar8;
      }
      else {
        uVar5 = __adj_fdiv_m32((uint)fVar2);
        uVar9 = extraout_ECX_03;
        fVar21 = extraout_ST0_07;
        fVar20 = extraout_ST1_03;
      }
      local_38 = (float)fVar20;
      local_34 = (float)fVar21;
      uVar4 = (uint)local_50 & 0xff;
      fVar21 = (float10)(longlong)(CONCAT44(uVar9,local_54) & 0xffffffff000000ff);
      if (DAT_544667ac == 0) {
        fVar20 = ((float10)CONCAT44(uVar9,uVar5) - fVar20) / (float10)iVar8;
      }
      else {
        uVar4 = __adj_fdiv_m32((uint)fVar2);
        uVar9 = extraout_ECX_04;
        fVar20 = extraout_ST0_08;
        fVar21 = extraout_ST1_04;
      }
      local_40 = (float)fVar21;
      local_3c = (float)fVar20;
      if (DAT_544667ac == 0) {
        fVar20 = ((float10)CONCAT44(uVar9,uVar4) - fVar21) / (float10)iVar8;
      }
      else {
        __adj_fdiv_m32((uint)fVar2);
        fVar20 = extraout_ST0_09;
      }
      local_44 = (float)fVar20;
    }
    FUN_5445aad0(param_1,local_60,(uint)local_48,iVar7,iVar6,param_4,param_5,param_11,param_12,
                 param_8,param_9,param_10,param_7,param_6,0,0,local_58,(float)fVar11,local_5c,
                 (float)fVar12,local_c,local_10,local_14,local_64,fVar1,(float)fVar14,
                 (float)(fVar13 * (float10)0.003921569),(float)fVar16,
                 (float)(fVar15 * (float10)0.003921569),(float)fVar18,
                 (float)(fVar17 * (float10)0.003921569),(float)fVar19,local_28,local_2c,local_30,
                 local_34,local_38,local_3c,local_40,local_44);
  }
  return;
}



/* ==== FUN_5445aad0 @ 5445aad0 ==== 
 * signature: undefined __cdecl FUN_5445aad0(int param_1, uint param_2, uint param_3, int param_4, int param_5, int param_6, undefined4 param_7, int param_8, undefined4 param_9, int param_10, int param_11, int param_12, undefined4 param_13, undefined4 param_14, undefined4 param_15, undefined4 param_16, float param_17, float param_18, float param_19, float param_20, float param_21, float param_22, float param_23, float param_24, float param_25, float param_26, float param_27, float param_28, float param_29, float param_30, float param_31, float param_32, float param_33, float param_34, float param_35, float param_36, float param_37, float param_38, float param_39, float param_40)
 * body: 5445aad0-5445b50d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_5445aad0(int param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6,
            undefined4 param_7,int param_8,undefined4 param_9,int param_10,int param_11,int param_12
            ,undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            float param_17,float param_18,float param_19,float param_20,float param_21,
            float param_22,float param_23,float param_24,float param_25,float param_26,
            float param_27,float param_28,float param_29,float param_30,float param_31,
            float param_32,float param_33,float param_34,float param_35,float param_36,
            float param_37,float param_38,float param_39,float param_40)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int iVar8;
  uint uVar9;
  int *piVar10;
  float10 fVar11;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float fStack_bc;
  ulonglong local_b8;
  int local_b0;
  float local_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  int local_9c;
  int local_98;
  int local_94;
  float local_90;
  float local_8c;
  float local_88;
  int local_84;
  uint uStack_74;
  int local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  int local_4c;
  int local_48;
  float local_44;
  float local_40;
  float local_3c;
  int local_2c;
  uint uStack_28;
  uint uStack_20;
  uint uStack_18;
  int iStack_10;
  int iStack_8;
  
  if ((DAT_54469898 & 0x20) == 0) {
    param_25 = param_25 * 255.0;
    param_27 = param_27 * 255.0;
    param_29 = param_29 * 255.0;
    param_26 = param_26 * 255.0;
    param_28 = param_28 * 255.0;
    param_30 = param_30 * 255.0;
  }
  if ((DAT_54469898 & 1) != 0) {
    local_90 = param_33;
    uVar9 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
    fVar1 = 1.0 - param_33;
    local_b8 = (ulonglong)((uVar9 & 0xff0000) >> 0x10);
    fVar3 = (float)local_b8;
    local_60 = fVar3 * fVar1;
    local_b8 = (ulonglong)(uVar9 >> 8 & 0xff);
    fVar2 = (float)local_b8;
    local_5c = fVar2 * fVar1;
    local_b8 = (ulonglong)(uVar9 & 0xff);
    local_44 = -(fVar3 * param_34);
    local_40 = -(fVar2 * param_34);
    local_58 = (float)local_b8 * fVar1;
    local_3c = -((float)local_b8 * param_34);
  }
  local_ac = param_21;
  local_8c = param_17;
  local_88 = param_19;
  if ((DAT_54469898 & 8) == 0) {
    local_b8._0_4_ = SUB84(*(double *)(&DAT_54464458 + param_10 * 8) + (double)param_17,0);
    local_84 = (uint)local_b8;
    local_b8._0_4_ = SUB84(*(double *)(&DAT_54464458 + param_11 * 8) + (double)param_19,0);
    iVar8 = (uint)local_b8;
    local_70 = 99999;
    local_b8._0_4_ = SUB84(*(double *)(&DAT_54464458 + param_10 * 8) + (double)param_18,0);
    local_4c = (uint)local_b8;
    local_b8._0_4_ = SUB84(*(double *)(&DAT_54464458 + param_11 * 8) + (double)param_20,0);
    local_48 = (uint)local_b8;
  }
  else {
    local_84 = 0;
    if (ABS(param_21) != 0.0) {
      if (DAT_544667ac == 0) {
        fVar11 = (float10)param_17 / (float10)param_21;
      }
      else {
        __adj_fdiv_m32((uint)param_21);
        fVar11 = extraout_ST0;
      }
      local_b8._0_4_ =
           SUB84((double)(fVar11 + (float10)*(double *)(&DAT_54464458 + param_10 * 8)),0);
      local_84 = (uint)local_b8;
    }
    iVar8 = 0;
    if (ABS(param_21) != 0.0) {
      if (DAT_544667ac == 0) {
        fVar11 = (float10)param_19 / (float10)param_21;
      }
      else {
        __adj_fdiv_m32((uint)param_21);
        local_84 = extraout_ECX;
        fVar11 = extraout_ST0_00;
      }
      local_b8._0_4_ =
           SUB84((double)(fVar11 + (float10)*(double *)(&DAT_54464458 + param_11 * 8)),0);
      iVar8 = (uint)local_b8;
    }
    local_8c = param_18 * 16.0 + param_17;
    local_88 = param_20 * 16.0 + param_19;
    local_ac = param_22 * 16.0 + param_21;
    if (local_ac == 0.0) {
      local_9c = 0;
    }
    else {
      if (DAT_544667ac == 0) {
        fVar11 = (float10)local_8c / (float10)local_ac;
      }
      else {
        __adj_fdiv_m32((uint)local_ac);
        local_84 = extraout_ECX_00;
        fVar11 = extraout_ST0_01;
      }
      local_b8._0_4_ =
           SUB84((double)(fVar11 + (float10)*(double *)(&DAT_54464458 + param_10 * 8)),0);
      local_9c = (uint)local_b8;
    }
    if (ABS(local_ac) == 0.0) {
      local_98 = 0;
    }
    else {
      if (DAT_544667ac == 0) {
        fVar11 = (float10)local_88 / (float10)local_ac;
      }
      else {
        __adj_fdiv_m32((uint)local_ac);
        local_84 = extraout_ECX_01;
        fVar11 = extraout_ST0_02;
      }
      local_b8._0_4_ =
           SUB84((double)(fVar11 + (float10)*(double *)(&DAT_54464458 + param_11 * 8)),0);
      local_98 = (uint)local_b8;
    }
    local_70 = 0x10;
    local_4c = local_9c - local_84 >> 4;
    local_48 = local_98 - iVar8 >> 4;
  }
  if ((DAT_54469898 & 0x600) != 0) {
    local_b8._0_4_ = SUB84(*(double *)(&DAT_54464458 + param_12 * 8) + (double)param_23,0);
    DAT_54469938 = (uint)local_b8;
    local_b8._0_4_ = SUB84(*(double *)(&DAT_54464458 + param_12 * 8) + (double)param_24,0);
    local_2c = (uint)local_b8;
  }
  if (param_8 < 1) {
    piVar10 = (int *)((*(int *)(param_6 + 0x2c) - param_8 * param_3) + param_2 * 4);
  }
  else {
    piVar10 = (int *)(param_8 * param_3 + *(int *)(param_6 + 0x2c) + param_2 * 4);
  }
  uVar9 = (param_2 & 3) * 4 + (param_3 & 3) * 4;
  iVar5 = param_4;
  if (param_4 <= param_5) {
    iVar5 = param_5;
  }
  local_94 = iVar5 + 1;
  if ((DAT_54469898 & 0x2000) == 0) {
    local_94 = iVar5;
  }
  local_b0 = 0;
  iVar6 = param_4 + 1;
  iVar7 = param_5 + 1;
  local_6c = param_35;
  local_68 = param_37;
  local_64 = param_39;
  iVar5 = local_9c;
  iVar4 = local_98;
  do {
    if (local_94 == 0) {
      return;
    }
    fStack_bc = param_29;
    fStack_a4 = param_25;
    fStack_a0 = param_27;
    if ((DAT_54469898 & 0x20) != 0) {
      uStack_74 = (*DAT_54469970)(local_84,iVar8,param_13,param_14);
      fStack_bc = (float)(uStack_74 & 0xff) * param_29;
      fStack_a4 = (float)((uStack_74 & 0xff0000) >> 0x10) * param_25;
      fStack_a0 = (float)(uStack_74 >> 8 & 0xff) * param_27;
    }
    param_25 = param_25 + param_26;
    param_27 = param_28 + param_27;
    param_29 = param_30 + param_29;
    local_a8 = param_32 + param_31;
    if (0.0 <= local_a8) {
      if (0x437f0000 < (int)local_a8) {
        local_a8 = 255.0;
      }
    }
    else {
      local_a8 = 0.0;
    }
    if ((DAT_54469898 & 2) != 0) {
      fStack_a4 = local_6c + fStack_a4;
      fStack_a0 = fStack_a0 + local_68;
      fStack_bc = fStack_bc + local_64;
      local_6c = local_6c + param_36;
      local_68 = param_38 + local_68;
      local_64 = param_40 + local_64;
    }
    if ((DAT_54469898 & 1) != 0) {
      fStack_a4 = fStack_a4 * local_90 + local_60;
      fStack_a0 = fStack_a0 * local_90 + local_5c;
      fStack_bc = fStack_bc * local_90 + local_58;
      local_90 = local_90 + param_34;
      local_60 = local_44 + local_60;
      local_5c = local_40 + local_5c;
      local_58 = local_3c + local_58;
    }
    if ((DAT_54469898 & 4) == 0) {
LAB_5445b211:
      uStack_28 = SUB84((double)(fStack_a4 + (float)_DAT_54464458),0);
      uStack_20 = SUB84((double)(fStack_a0 + (float)_DAT_54464458),0);
      uStack_18 = SUB84((double)(fStack_bc + (float)_DAT_54464458),0);
      fStack_bc = (float)uStack_18;
      if ((int)uStack_28 < 0) {
        uStack_28 = 0;
      }
      if ((int)uStack_20 < 0) {
        uStack_20 = 0;
      }
      if ((int)uStack_18 < 0) {
        fStack_bc = 0.0;
      }
      *piVar10 = *(int *)(param_1 + 0x878 +
                         (((int)fStack_bc < 0x100) - 1 & 0xff | (uint)fStack_bc & 0xff) * 4) +
                 *(int *)(param_1 + 0xc98 +
                         (((int)uStack_20 < 0x100) - 1 & 0xff | uStack_20 & 0xff) * 4) +
                 *(int *)(param_1 + 0x458 +
                         (((int)uStack_28 < 0x100) - 1 & 0xff | uStack_28 & 0xff) * 4);
    }
    else {
      if ((DAT_54469898 & 0x20) == 0) {
        local_b8._0_4_ = SUB84(_DAT_54464498 + (double)local_a8,0);
      }
      else {
        local_b8._0_4_ = uStack_74 >> 0x18;
      }
      if ((int)(uint)(byte)(&DAT_544665e8)[uVar9] <= (int)(uint)local_b8) goto LAB_5445b211;
    }
    if (param_5 == 0) {
LAB_5445b38e:
      piVar10 = piVar10 + 1;
      uVar9 = uVar9 + 4 & 0xf;
    }
    else if (param_4 == 0) {
      piVar10 = (int *)((int)piVar10 + param_8);
      uVar9 = uVar9 + 1 & 3;
    }
    else if (param_5 < param_4) {
      piVar10 = piVar10 + 1;
      uVar9 = uVar9 + 4 & 0xf;
      local_b0 = local_b0 + iVar7;
      if (iVar6 <= local_b0) {
        local_b0 = local_b0 - iVar6;
        uVar9 = uVar9 + 1 & 3;
        piVar10 = (int *)((int)piVar10 + param_8);
      }
    }
    else {
      piVar10 = (int *)((int)piVar10 + param_8);
      local_b0 = local_b0 + iVar6;
      if (iVar7 <= local_b0) {
        local_b0 = local_b0 - iVar7;
        goto LAB_5445b38e;
      }
    }
    local_70 = local_70 + -1;
    if (local_70 == 0) {
      local_8c = param_18 * 16.0 + local_8c;
      local_88 = param_20 * 16.0 + local_88;
      local_ac = param_22 * 16.0 + local_ac;
      if (local_ac == 0.0) {
        local_9c = 0;
      }
      else {
        if (DAT_544667ac == 0) {
          fVar11 = (float10)local_8c / (float10)local_ac;
        }
        else {
          __adj_fdiv_m32((uint)local_ac);
          iVar5 = extraout_ECX_02;
          fVar11 = extraout_ST0_03;
        }
        iStack_10 = SUB84((double)(fVar11 + (float10)*(double *)(&DAT_54464458 + param_10 * 8)),0);
        local_9c = iStack_10;
      }
      if (ABS(local_ac) == 0.0) {
        local_98 = 0;
      }
      else {
        if (DAT_544667ac == 0) {
          fVar11 = (float10)local_88 / (float10)local_ac;
        }
        else {
          __adj_fdiv_m32((uint)local_ac);
          iVar5 = extraout_ECX_03;
          fVar11 = extraout_ST0_04;
        }
        iStack_8 = SUB84((double)(fVar11 + (float10)*(double *)(&DAT_54464458 + param_11 * 8)),0);
        local_98 = iStack_8;
      }
      local_70 = 0x10;
      local_4c = local_9c - iVar5 >> 4;
      local_48 = local_98 - iVar4 >> 4;
      iVar8 = iVar4;
      local_84 = iVar5;
    }
    else {
      local_84 = local_84 + local_4c;
      iVar8 = iVar8 + local_48;
      local_9c = iVar5;
      local_98 = iVar4;
    }
    DAT_54469938 = DAT_54469938 + local_2c;
    local_94 = local_94 + -1;
    param_31 = local_a8;
    iVar5 = local_9c;
    iVar4 = local_98;
  } while( true );
}



/* ==== FUN_5445b510 @ 5445b510 ==== 
 * signature: float10 __cdecl FUN_5445b510(float * param_1, float * param_2, int * param_3)
 * body: 5445b510-5445b5d3
 */

float10 __cdecl FUN_5445b510(float *param_1,float *param_2,int *param_3)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float local_4;
  
  fVar1 = (param_2[1] - param_1[1]) * (param_2[1] - param_1[1]) +
          (*param_2 - *param_1) * (*param_2 - *param_1);
  if (fVar1 == 0.0) {
    return (float10)0.0;
  }
  fVar2 = (float10)*param_3 * ((float10)param_2[6] - (float10)param_1[6]);
  fVar3 = (float10)param_3[1] * ((float10)param_2[7] - (float10)param_1[7]);
  if (DAT_544667ac == 0) {
    fVar2 = SQRT(fVar3 * fVar3 + fVar2 * fVar2) / SQRT((float10)fVar1);
  }
  else {
    fVar2 = FUN_5445c0d7();
  }
  local_4 = (float)(fVar2 - (float10)1.0);
  if (fVar2 - (float10)1.0 < (float10)0.0) {
    local_4 = 0.0;
  }
  if ((float)DAT_54469998 < local_4) {
    local_4 = (float)DAT_54469998;
  }
  return (float10)local_4;
}



/* ==== FUN_5445b5e0 @ 5445b5e0 ==== 
 * signature: undefined __cdecl FUN_5445b5e0(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 5445b5e0-5445b715
 */

void __cdecl FUN_5445b5e0(int param_1,int param_2,int param_3,ushort *param_4)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  float *pfVar9;
  longlong lVar10;
  longlong lVar11;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  int local_4;
  
  local_4 = *(int *)(param_1 + 200);
  local_8 = *(undefined4 *)(param_1 + 0xcc);
  uVar2 = *(ushort *)(param_2 + 2);
  iVar3 = *(int *)(*(int *)(param_1 + 0x94) + 4);
  iVar4 = *(int *)(*(int *)(param_1 + 0x94) + 8);
  FUN_54457d60(param_1,&local_20,&local_24,&local_14,&local_18,&local_1c,&local_10,&local_c);
  for (uVar5 = (uint)uVar2; uVar5 != 0; uVar5 = uVar5 - 1) {
    uVar2 = *param_4;
    puVar1 = param_4 + 1;
    param_4 = param_4 + 2;
    pfVar9 = (float *)(param_3 + (uint)*puVar1 * 0x20);
    for (uVar8 = (uint)uVar2; uVar8 != 0; uVar8 = uVar8 - 1) {
      lVar10 = __ftol();
      lVar11 = __ftol();
      pfVar6 = pfVar9 + 0x10;
      pfVar7 = pfVar9 + 8;
      if ((int)lVar10 != (int)lVar11) {
        uVar8 = uVar8 - 1;
        pfVar6 = pfVar9 + 0x18;
        pfVar7 = pfVar9 + 0x10;
        pfVar9 = pfVar9 + 8;
      }
      FUN_5445a2a0(param_1,pfVar9,pfVar7,local_4,local_8,local_c,local_10,local_14,local_18,local_1c
                   ,local_20,local_24,iVar3,iVar4,0,0.0,0.0);
      pfVar9 = pfVar6;
    }
  }
  return;
}



/* ==== FUN_5445b720 @ 5445b720 ==== 
 * signature: undefined __cdecl FUN_5445b720(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 5445b720-5445b803
 */

void __cdecl FUN_5445b720(int param_1,int param_2,int param_3,ushort *param_4)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  int local_4;
  
  local_4 = *(int *)(param_1 + 200);
  local_8 = *(undefined4 *)(param_1 + 0xcc);
  uVar2 = *(ushort *)(param_2 + 2);
  iVar3 = *(int *)(*(int *)(param_1 + 0x94) + 8);
  iVar4 = *(int *)(*(int *)(param_1 + 0x94) + 4);
  FUN_54457d60(param_1,&local_20,&local_24,&local_14,&local_18,&local_1c,&local_10,&local_c);
  for (uVar5 = (uint)uVar2; uVar5 != 0; uVar5 = uVar5 - 1) {
    uVar2 = *param_4;
    puVar1 = param_4 + 1;
    param_4 = param_4 + 2;
    FUN_5445a2a0(param_1,(float *)((uint)uVar2 * 0x20 + param_3),
                 (float *)((uint)*puVar1 * 0x20 + param_3),local_4,local_8,local_c,local_10,local_14
                 ,local_18,local_1c,local_20,local_24,iVar4,iVar3,0,0.0,0.0);
  }
  return;
}



/* ==== FUN_5445b810 @ 5445b810 ==== 
 * signature: undefined __cdecl FUN_5445b810(int param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, int param_7, int param_8, int param_9, undefined4 param_10, int param_11, uint param_12, uint param_13)
 * body: 5445b810-5445bc66
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_5445b810(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int param_7,int param_8,int param_9,undefined4 param_10,int param_11,
            uint param_12,uint param_13)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong local_48;
  float local_40;
  float local_3c;
  uint local_38;
  undefined4 local_34;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  
  lVar10 = __ftol();
  lVar11 = __ftol();
  local_1c = 0.0;
  local_20 = 0.0;
  local_24 = 0.0;
  local_2c = 1.0;
  if (param_11 == 0) {
    param_12 = *(uint *)(param_2 + 0x10);
    param_13 = *(uint *)(param_2 + 0x14);
  }
  local_48 = (ulonglong)((param_12 & 0xff0000) >> 0x10);
  local_40 = (float)local_48;
  local_48 = (ulonglong)(param_12 >> 8 & 0xff);
  local_40 = local_40 * 0.003921569;
  local_3c = (float)local_48;
  local_48 = (ulonglong)(param_12 & 0xff);
  local_3c = local_3c * 0.003921569;
  local_28 = (float)local_48 * 0.003921569;
  local_48 = (ulonglong)(param_12 >> 0x18);
  fVar1 = (float)local_48;
  if ((DAT_54469898 & 1) != 0) {
    local_48 = (ulonglong)(param_13 >> 0x18);
    local_2c = (float)local_48 * 0.003921569;
  }
  if ((DAT_54469898 & 2) != 0) {
    local_48 = (ulonglong)((param_13 & 0xff0000) >> 0x10);
    local_24 = (float)local_48;
    local_48 = (ulonglong)(param_13 >> 8 & 0xff);
    local_20 = (float)local_48;
    local_48 = (ulonglong)(param_13 & 0xff);
    local_1c = (float)local_48;
  }
  uVar5 = *(uint *)(param_1 + 0xf0);
  uVar7 = *(uint *)(param_1 + 0xf4);
  iVar6 = *(int *)(param_1 + 0xf8) + uVar5;
  iVar9 = *(int *)(param_1 + 0xfc) + uVar7;
  local_38 = (uint)lVar10;
  if ((int)(uint)lVar10 < (int)uVar5) {
    local_38 = uVar5;
  }
  uVar5 = (uint)lVar11;
  if ((int)(uint)lVar11 < (int)uVar7) {
    uVar5 = uVar7;
  }
  if (iVar6 <= (int)local_38) {
    local_38 = iVar6 - 1;
  }
  if (iVar9 <= (int)uVar5) {
    uVar5 = iVar9 - 1;
  }
  if ((DAT_54469898 & 0x20) == 0) {
    local_40 = local_40 * 255.0;
    local_3c = local_3c * 255.0;
    local_28 = local_28 * 255.0;
  }
  fVar4 = local_40;
  if ((DAT_54469898 & 1) != 0) {
    fVar2 = 1.0 - local_2c;
    uVar7 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
    local_48 = (ulonglong)((uVar7 & 0xff0000) >> 0x10);
    fVar3 = (float)local_48;
    local_48 = (ulonglong)(uVar7 >> 8 & 0xff);
    local_18 = fVar3 * fVar2;
    fVar3 = (float)local_48;
    local_48 = (ulonglong)(uVar7 & 0xff);
    local_14 = fVar3 * fVar2;
    local_10 = (float)local_48 * fVar2;
  }
  iVar6 = *(int *)(param_3 + 0x2c);
  local_48._0_4_ =
       SUB84(*(double *)(&DAT_54464458 + param_8 * 8) + (double)*(float *)(param_2 + 0x1c),0);
  if ((DAT_54469898 & 0x20) == 0) {
    local_40 = local_3c;
    local_3c = local_28;
  }
  else {
    local_34 = SUB84(*(double *)(&DAT_54464458 + param_7 * 8) + (double)*(float *)(param_2 + 0x18),0
                    );
    local_48._0_4_ = (*DAT_54469970)(local_34,(uint)local_48,param_6,param_5);
    fVar4 = (float)(((uint)local_48 & 0xff0000) >> 0x10) * local_40;
    local_40 = (float)((uint)local_48 >> 8 & 0xff) * local_3c;
    local_3c = (float)((uint)local_48 & 0xff) * local_28;
  }
  if ((DAT_54469898 & 2) != 0) {
    fVar4 = fVar4 + local_24;
    local_40 = local_40 + local_20;
    local_3c = local_3c + local_1c;
  }
  if ((DAT_54469898 & 1) != 0) {
    fVar4 = fVar4 * local_2c + local_18;
    local_40 = local_40 * local_2c + local_14;
    local_3c = local_3c * local_2c + local_10;
  }
  if ((DAT_54469898 & 4) != 0) {
    if ((DAT_54469898 & 0x20) == 0) {
      local_48._0_4_ = SUB84(_DAT_54464498 + (double)(fVar1 * 0.003921569),0);
    }
    else {
      local_48._0_4_ = (uint)local_48 >> 0x18;
    }
    if ((int)(uint)local_48 < (int)(uint)(byte)(&DAT_544665f8)[(local_38 & 3) * 4 + (uVar5 & 3) * 4]
       ) {
      return;
    }
  }
  local_48._0_4_ = SUB84((double)(fVar4 + (float)_DAT_54464458),0);
  uVar7 = (uint)local_48;
  local_48._0_4_ = SUB84((double)(local_40 + (float)_DAT_54464458),0);
  uVar8 = (uint)local_48;
  local_48._0_4_ = SUB84((double)(local_3c + (float)_DAT_54464458),0);
  if ((DAT_54469898 & 2) != 0) {
    uVar7 = -(uint)(0xff < uVar7) & 0xff | uVar7 & 0xff;
    uVar8 = -(uint)(0xff < uVar8) & 0xff | uVar8 & 0xff;
    local_48._0_4_ = -(uint)(0xff < (uint)local_48) & 0xff | (uint)local_48 & 0xff;
  }
  *(int *)(uVar5 * param_9 + iVar6 + local_38 * 4) =
       *(int *)(param_1 + 0x458 + uVar7 * 4) + *(int *)(param_1 + 0x878 + (uint)local_48 * 4) +
       *(int *)(param_1 + 0xc98 + uVar8 * 4);
  return;
}



/* ==== FUN_5445bc70 @ 5445bc70 ==== 
 * signature: undefined __cdecl FUN_5445bc70(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 5445bc70-5445bd3e
 */

void __cdecl FUN_5445bc70(int param_1,int param_2,int param_3,ushort *param_4)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = *(ushort *)(param_2 + 2);
  iVar3 = *(int *)(param_1 + 200);
  local_8 = *(undefined4 *)(param_1 + 0xcc);
  FUN_54457d60(param_1,&local_1c,&local_20,&local_14,&local_18,&local_4,&local_10,&local_c);
  for (uVar5 = (uint)uVar2; uVar5 != 0; uVar5 = uVar5 - 1) {
    uVar2 = *param_4;
    puVar1 = param_4 + 1;
    param_4 = param_4 + 2;
    iVar4 = param_3 + (uint)*puVar1 * 0x20;
    for (uVar6 = (uint)uVar2; uVar6 != 0; uVar6 = uVar6 - 1) {
      FUN_5445b810(param_1,iVar4,iVar3,local_8,local_c,local_10,local_14,local_18,local_1c,local_20,
                   0,0,0);
      iVar4 = iVar4 + 0x20;
    }
  }
  return;
}



/* ==== FUN_5445bd40 @ 5445bd40 ==== 
 * signature: undefined4 __stdcall FUN_5445bd40(undefined4 param_1, int param_2)
 * body: 5445bd40-5445be8c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_5445bd40(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_544667c4 = GetVersion();
    if (DAT_5446661c == 0) {
      if (((char)DAT_544667c4 == '\x03') && ((DAT_544667c4 & 0x80000000) != 0)) {
        FUN_5445dcc0(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_54466628);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_54466620);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_5445dcc0(1);
        }
      }
    }
    FUN_5445d230();
    _DAT_544667d0 = DAT_544667c4 >> 8 & 0xff;
    _DAT_544667cc = DAT_544667c4 & 0xff;
    DAT_54466608 = DAT_54466608 + 1;
    DAT_544667c4 = DAT_544667c4 >> 0x10;
    _DAT_544667c8 = _DAT_544667cc * 0x100 + _DAT_544667d0;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_5445d250();
      return 0;
    }
    DAT_5446ac3c = GetCommandLineA();
    DAT_5446660c = FUN_5445db20();
    if ((DAT_5446ac3c != (LPSTR)0x0) && (DAT_5446660c != (LPSTR)0x0)) {
      FUN_5445d260();
      FUN_5445db10();
      __setargv();
      FUN_5445d4a0();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_5445d250();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_54466608) {
    DAT_54466608 = DAT_54466608 + -1;
    if (DAT_544667fc == 0) {
      FUN_5445cf80();
    }
    __ioterm();
    __mtterm();
    FUN_5445d250();
    return 1;
  }
  return 0;
}



/* ==== entry @ 5445be90 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 5445be90-5445bf5d
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_54466608 = DAT_54466608 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_54466608 < 1) {
      return 0;
    }
    DAT_54466608 = DAT_54466608 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_5446ac40 != (code *)0x0) {
      iVar2 = (*DAT_5446ac40)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_5445bd40(param_1,param_2);
      goto LAB_5445bf09;
    }
LAB_5445bf17:
    if (iVar1 != 0) goto LAB_5445bf2a;
  }
  else {
LAB_5445bf09:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_54447050();
      goto LAB_5445bf17;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_5445d250();
  }
LAB_5445bf2a:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_5445bd40(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_5446ac40 != (code *)0x0)) {
      iVar1 = (*DAT_5446ac40)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 5445bf60 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 5445bf60-5445bf97
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/termination-fragment-evidence.json; original detector mapped this continuation after __exit to parent 5445bf60; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/termination-fragment-evidence.json;
   original detector mapped this continuation after __exit to parent 5445bf60; retain original
   instructions in owner, remove artificial standalone fragment entry */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_54466618 == 1) || ((DAT_54466618 == 0 && (DAT_5446661c == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_5445dd10(param_1);
  (*(code *)PTR___exit_54466614)(0xff);
  return;
}



/* ==== __ftol @ 5445bf98 ==== 
 * signature: longlong __stdcall __ftol(void)
 * body: 5445bf98-5445bfbe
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



/* ==== FUN_5445bfc0 @ 5445bfc0 ==== 
 * signature: uint __cdecl FUN_5445bfc0(int param_1, uint param_2, ushort param_3, undefined4 param_4, uint param_5, uint param_6)
 * body: 5445bfc0-5445c0d6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl
FUN_5445bfc0(int param_1,uint param_2,ushort param_3,undefined4 param_4,uint param_5,uint param_6)

{
  float10 fVar1;
  uint uVar2;
  float10 fVar3;
  
  fVar1 = (float10)CONCAT28(param_3,CONCAT44(param_2,param_1));
  while (!CARRY4(param_2,param_2)) {
    if (param_1 == 0 && param_2 == 0) {
      return 0;
    }
    if ((param_3 & 0x7fff) != 0) {
      return param_3 & 0x7fff;
    }
    uVar2 = param_6 & 0x7fff;
    if (uVar2 == 0) {
      if (CARRY4(param_5,param_5)) {
        return param_5 * 2;
      }
    }
    else if ((uVar2 == 0x7fff) || (uVar2 = param_5 * 2, !CARRY4(param_5,param_5))) {
      return uVar2;
    }
    fVar3 = fVar1 * (float10)_DAT_54466658;
    param_1 = SUB104(fVar3,0);
    param_3 = (ushort)((unkuint10)fVar3 >> 0x40);
    param_2 = (uint)((unkuint10)fVar3 >> 0x20);
  }
  uVar2 = param_2 * 2 ^ 0xe000000;
  if ((uVar2 & 0xe000000) != 0) {
    return uVar2;
  }
  uVar2 = (param_2 & 0x7fffffff) >> 0x1b;
  if ((&DAT_54466640)[uVar2] != '\0') {
    if (((param_3 & 0x7fff) != 0) && ((param_3 & 0x7fff) != 0x7fff)) {
      if ((param_6 & 0x7fff) != 1) {
        return param_6 & 0x7fff;
      }
      return 1;
    }
    return param_3 & 0x7fff;
  }
  return uVar2;
}



/* ==== FUN_5445c0d7 @ 5445c0d7 ==== 
 * signature: float10 __stdcall FUN_5445c0d7(void)
 * body: 5445c0d7-5445c575
 */

float10 FUN_5445c0d7(void)

{
  code *pcVar1;
  uint in_EAX;
  float10 in_ST0;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  float10 extraout_ST0_07;
  float10 extraout_ST0_08;
  float10 extraout_ST0_09;
  float10 extraout_ST0_10;
  float10 extraout_ST0_11;
  float10 extraout_ST0_12;
  float10 extraout_ST0_13;
  float10 extraout_ST0_14;
  float10 in_ST1;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  unkbyte10 in_ST2;
  unkbyte10 in_ST3;
  float10 in_ST4;
  float10 in_ST5;
  float10 in_ST6;
  float10 in_ST7;
  int iVar2;
  uint uVar9;
  ushort uVar16;
  int iVar23;
  uint uVar24;
  ushort uVar25;
  undefined2 in_stack_ffffffea;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  ushort uVar20;
  ushort uVar21;
  ushort uVar22;
  
  uVar25 = (ushort)((unkuint10)in_ST0 >> 0x40);
  iVar23 = SUB104(in_ST0,0);
  uVar24 = (uint)((unkuint10)in_ST0 >> 0x20);
  uVar16 = (ushort)((unkuint10)in_ST1 >> 0x40);
  iVar2 = SUB104(in_ST1,0);
  uVar9 = (uint)((unkuint10)in_ST1 >> 0x20);
  uVar17 = (ushort)((unkuint10)in_ST2 >> 0x40);
  iVar3 = (int)in_ST2;
  uVar10 = (uint)((unkuint10)in_ST2 >> 0x20);
  uVar18 = (ushort)((unkuint10)in_ST3 >> 0x40);
  iVar4 = (int)in_ST3;
  uVar11 = (uint)((unkuint10)in_ST3 >> 0x20);
  uVar19 = (ushort)((unkuint10)in_ST4 >> 0x40);
  iVar5 = SUB104(in_ST4,0);
  uVar12 = (uint)((unkuint10)in_ST4 >> 0x20);
  uVar20 = (ushort)((unkuint10)in_ST5 >> 0x40);
  iVar6 = SUB104(in_ST5,0);
  uVar13 = (uint)((unkuint10)in_ST5 >> 0x20);
  uVar21 = (ushort)((unkuint10)in_ST6 >> 0x40);
  iVar7 = SUB104(in_ST6,0);
  uVar14 = (uint)((unkuint10)in_ST6 >> 0x20);
  uVar22 = (ushort)((unkuint10)in_ST7 >> 0x40);
  iVar8 = SUB104(in_ST7,0);
  uVar15 = (uint)((unkuint10)in_ST7 >> 0x20);
  switch(in_EAX & 0x3f) {
  case 0:
    return in_ST0 / in_ST0;
  case 1:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 2:
    return in_ST0 / in_ST0;
  case 3:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 4:
    return in_ST0 / in_ST0;
  case 5:
    return in_ST1;
  case 6:
    return in_ST0 / in_ST0;
  case 7:
    return in_ST1;
  case 8:
    FUN_5445bfc0(iVar2,uVar9,uVar16,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0;
  case 9:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
    in_ST1 = extraout_ST1;
  case 10:
    FUN_5445bfc0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST1,0),
                 (uint)((unkuint10)in_ST1 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST1 >> 0x40)));
    return extraout_ST0_00;
  case 0xb:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
    in_ST1 = extraout_ST1_00;
  case 0xc:
    FUN_5445bfc0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST1,0),
                 (uint)((unkuint10)in_ST1 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST1 >> 0x40)));
    return in_ST0;
  case 0xd:
    FUN_5445bfc0(iVar23,uVar24,uVar25,iVar2,uVar9,CONCAT22(in_stack_ffffffea,uVar16));
    return extraout_ST0_01;
  case 0xe:
    FUN_5445bfc0(iVar2,uVar9,uVar16,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0xf:
    FUN_5445bfc0(iVar2,uVar9,uVar16,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_02;
  case 0x10:
    FUN_5445bfc0(iVar3,uVar10,uVar17,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_03;
  case 0x11:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x12:
    FUN_5445bfc0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST2,(uint)((unkuint10)in_ST2 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST2 >> 0x40)));
    return extraout_ST0_04;
  case 0x13:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x14:
    FUN_5445bfc0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST2,(uint)((unkuint10)in_ST2 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST2 >> 0x40)));
    return in_ST0;
  case 0x15:
    FUN_5445bfc0(iVar23,uVar24,uVar25,iVar3,uVar10,CONCAT22(in_stack_ffffffea,uVar17));
    return extraout_ST1_01;
  case 0x16:
    FUN_5445bfc0(iVar3,uVar10,uVar17,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x17:
    FUN_5445bfc0(iVar3,uVar10,uVar17,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST1_02;
  case 0x18:
    FUN_5445bfc0(iVar4,uVar11,uVar18,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_05;
  case 0x19:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x1a:
    FUN_5445bfc0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST3,(uint)((unkuint10)in_ST3 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST3 >> 0x40)));
    return extraout_ST0_06;
  case 0x1b:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x1c:
    FUN_5445bfc0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST3,(uint)((unkuint10)in_ST3 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST3 >> 0x40)));
    return in_ST0;
  case 0x1d:
    FUN_5445bfc0(iVar23,uVar24,uVar25,iVar4,uVar11,CONCAT22(in_stack_ffffffea,uVar18));
    return in_ST4;
  case 0x1e:
    FUN_5445bfc0(iVar4,uVar11,uVar18,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x1f:
    FUN_5445bfc0(iVar4,uVar11,uVar18,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST4;
  case 0x20:
    FUN_5445bfc0(iVar5,uVar12,uVar19,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_07;
  case 0x21:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x22:
    FUN_5445bfc0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST4,0),
                 (uint)((unkuint10)in_ST4 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST4 >> 0x40)));
    return extraout_ST0_08;
  case 0x23:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x24:
    FUN_5445bfc0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST4,0),
                 (uint)((unkuint10)in_ST4 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST4 >> 0x40)));
    return in_ST0;
  case 0x25:
    FUN_5445bfc0(iVar23,uVar24,uVar25,iVar5,uVar12,CONCAT22(in_stack_ffffffea,uVar19));
    return in_ST5;
  case 0x26:
    FUN_5445bfc0(iVar5,uVar12,uVar19,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x27:
    FUN_5445bfc0(iVar5,uVar12,uVar19,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST5;
  case 0x28:
    FUN_5445bfc0(iVar6,uVar13,uVar20,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_09;
  case 0x29:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x2a:
    FUN_5445bfc0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST5,0),
                 (uint)((unkuint10)in_ST5 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST5 >> 0x40)));
    return extraout_ST0_10;
  case 0x2b:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x2c:
    FUN_5445bfc0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST5,0),
                 (uint)((unkuint10)in_ST5 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST5 >> 0x40)));
    return in_ST0;
  case 0x2d:
    FUN_5445bfc0(iVar23,uVar24,uVar25,iVar6,uVar13,CONCAT22(in_stack_ffffffea,uVar20));
    return in_ST6;
  case 0x2e:
    FUN_5445bfc0(iVar6,uVar13,uVar20,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x2f:
    FUN_5445bfc0(iVar6,uVar13,uVar20,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST6;
  case 0x30:
    FUN_5445bfc0(iVar7,uVar14,uVar21,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_11;
  case 0x31:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x32:
    FUN_5445bfc0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST6,0),
                 (uint)((unkuint10)in_ST6 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST6 >> 0x40)));
    return extraout_ST0_12;
  case 0x33:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x34:
    FUN_5445bfc0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST6,0),
                 (uint)((unkuint10)in_ST6 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST6 >> 0x40)));
    return in_ST0;
  case 0x35:
    FUN_5445bfc0(iVar23,uVar24,uVar25,iVar7,uVar14,CONCAT22(in_stack_ffffffea,uVar21));
    return in_ST7;
  case 0x36:
    FUN_5445bfc0(iVar7,uVar14,uVar21,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x37:
    FUN_5445bfc0(iVar7,uVar14,uVar21,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST7;
  case 0x38:
    FUN_5445bfc0(iVar8,uVar15,uVar22,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_13;
  case 0x39:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x3a:
    FUN_5445bfc0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST7,0),
                 (uint)((unkuint10)in_ST7 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST7 >> 0x40)));
    return extraout_ST0_14;
  case 0x3b:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x3c:
    FUN_5445bfc0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST7,0),
                 (uint)((unkuint10)in_ST7 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST7 >> 0x40)));
    return in_ST0;
  case 0x3d:
    FUN_5445bfc0(iVar23,uVar24,uVar25,iVar8,uVar15,CONCAT22(in_stack_ffffffea,uVar22));
    return in_ST7;
  case 0x3e:
    FUN_5445bfc0(iVar8,uVar15,uVar22,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x3f:
    FUN_5445bfc0(iVar8,uVar15,uVar22,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST7;
  }
}



/* ==== __fdivp_sti_st @ 5445c576 ==== 
 * signature: undefined __stdcall __fdivp_sti_st(void)
 * body: 5445c576-5445c588
 * note: Library Function - Single Match  __fdivp_sti_st  Library: Visual Studio
 */

/* Library Function - Single Match
    __fdivp_sti_st
   
   Library: Visual Studio */

void __fdivp_sti_st(void)

{
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined2 in_stack_ffffffea;
  
  FUN_5445bfc0((int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),(ushort)((unkuint10)in_ST0 >> 0x40),
               (int)in_ST1,(uint)((unkuint10)in_ST1 >> 0x20),
               CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST1 >> 0x40)));
  return;
}



/* ==== __fdivrp_sti_st @ 5445c589 ==== 
 * signature: undefined __stdcall __fdivrp_sti_st(void)
 * body: 5445c589-5445c59b
 * note: Library Function - Single Match  __fdivrp_sti_st  Library: Visual Studio
 */

/* Library Function - Single Match
    __fdivrp_sti_st
   
   Library: Visual Studio */

void __fdivrp_sti_st(void)

{
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined2 in_stack_ffffffea;
  
  FUN_5445bfc0((int)in_ST1,(uint)((unkuint10)in_ST1 >> 0x20),(ushort)((unkuint10)in_ST1 >> 0x40),
               (int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),
               CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST0 >> 0x40)));
  return;
}



/* ==== __adj_fdiv_m32 @ 5445c59c ==== 
 * signature: undefined4 __stdcall __adj_fdiv_m32(uint param_1)
 * body: 5445c59c-5445c5e7
 * note: Library Function - Single Match  __adj_fdiv_m32  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __adj_fdiv_m32
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

undefined4 __adj_fdiv_m32(uint param_1)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_1 & 0x7f800000) == 0x7f800000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivp_sti_st();
    return in_EAX;
  }
  __fdivp_sti_st();
  return in_EAX;
}



/* ==== FUN_5445c5e8 @ 5445c5e8 ==== 
 * signature: undefined4 __stdcall FUN_5445c5e8(undefined4 param_1, uint param_2)
 * body: 5445c5e8-5445c633
 */

undefined4 FUN_5445c5e8(undefined4 param_1,uint param_2)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivp_sti_st();
    return in_EAX;
  }
  __fdivp_sti_st();
  return in_EAX;
}



/* ==== FUN_5445c634 @ 5445c634 ==== 
 * signature: undefined4 __stdcall FUN_5445c634(void)
 * body: 5445c634-5445c667
 */

undefined4 FUN_5445c634(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivp_sti_st();
    return in_EAX;
  }
  __fdivp_sti_st();
  return in_EAX;
}



/* ==== FUN_5445c668 @ 5445c668 ==== 
 * signature: undefined4 __stdcall FUN_5445c668(void)
 * body: 5445c668-5445c69b
 */

undefined4 FUN_5445c668(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivp_sti_st();
    return in_EAX;
  }
  __fdivp_sti_st();
  return in_EAX;
}



/* ==== __adj_fdivr_m32 @ 5445c69c ==== 
 * signature: undefined4 __stdcall __adj_fdivr_m32(uint param_1)
 * body: 5445c69c-5445c6e7
 * note: Library Function - Single Match  __adj_fdivr_m32  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __adj_fdivr_m32
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

undefined4 __adj_fdivr_m32(uint param_1)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_1 & 0x7f800000) == 0x7f800000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivrp_sti_st();
    return in_EAX;
  }
  __fdivrp_sti_st();
  return in_EAX;
}



/* ==== __adj_fdivr_m64 @ 5445c6e8 ==== 
 * signature: undefined4 __stdcall __adj_fdivr_m64(undefined4 param_1, uint param_2)
 * body: 5445c6e8-5445c733
 * note: Library Function - Single Match  __adj_fdivr_m64  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __adj_fdivr_m64
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

undefined4 __adj_fdivr_m64(undefined4 param_1,uint param_2)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivrp_sti_st();
    return in_EAX;
  }
  __fdivrp_sti_st();
  return in_EAX;
}



/* ==== FUN_5445c734 @ 5445c734 ==== 
 * signature: undefined4 __stdcall FUN_5445c734(void)
 * body: 5445c734-5445c767
 */

undefined4 FUN_5445c734(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivrp_sti_st();
    return in_EAX;
  }
  __fdivrp_sti_st();
  return in_EAX;
}



/* ==== FUN_5445c768 @ 5445c768 ==== 
 * signature: undefined4 __stdcall FUN_5445c768(void)
 * body: 5445c768-5445c79b
 */

undefined4 FUN_5445c768(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) != 0) {
    __fdivrp_sti_st();
    return in_EAX;
  }
  __fdivrp_sti_st();
  return in_EAX;
}



/* ==== FUN_5445c79c @ 5445c79c ==== 
 * signature: undefined4 __stdcall FUN_5445c79c(void)
 * body: 5445c79c-5445c7b0
 */

undefined4 FUN_5445c79c(void)

{
  undefined4 in_EAX;
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined2 in_stack_ffffffe6;
  
  FUN_5445bfc0((int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),(ushort)((unkuint10)in_ST0 >> 0x40),
               (int)in_ST1,(uint)((unkuint10)in_ST1 >> 0x20),
               CONCAT22(in_stack_ffffffe6,(short)((unkuint10)in_ST1 >> 0x40)));
  return in_EAX;
}



/* ==== FUN_5445c7b1 @ 5445c7b1 ==== 
 * signature: undefined4 __stdcall FUN_5445c7b1(void)
 * body: 5445c7b1-5445c7c5
 */

undefined4 FUN_5445c7b1(void)

{
  undefined4 in_EAX;
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined2 in_stack_ffffffe6;
  
  FUN_5445bfc0((int)in_ST1,(uint)((unkuint10)in_ST1 >> 0x20),(ushort)((unkuint10)in_ST1 >> 0x40),
               (int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),
               CONCAT22(in_stack_ffffffe6,(short)((unkuint10)in_ST0 >> 0x40)));
  return in_EAX;
}



/* ==== FUN_5445c7c6 @ 5445c7c6 ==== 
 * signature: undefined4 __cdecl FUN_5445c7c6(undefined4 param_1, uint param_2, ushort param_3)
 * body: 5445c7c6-5445c9cb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_5445c7c6(undefined4 param_1,uint param_2,ushort param_3)

{
  undefined4 in_EAX;
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  undefined4 in_stack_0000001c;
  undefined2 in_stack_00000020;
  undefined2 in_stack_00000022;
  ushort in_stack_00000024;
  
  if ((((((CONCAT22(param_3,param_2._2_2_) ^ 0x700) & 0x700) == 0) &&
       ((&DAT_5446665c)[(param_2._2_2_ & 0x7800) >> 0xb] != '\0')) && ((param_3 & 0x7fff) != 0x7fff)
      ) && ((((in_stack_00000024 & 0x7fff) != 0 && ((in_stack_00000024 & 0x7fff) != 0x7fff)) &&
            (((CONCAT22(in_stack_00000022,in_stack_00000020) & 0x7fffffff) == 0 &&
             ((param_2 & 0x7fffffff) == 0)))))) {
    if ((ushort)((param_3 & 0x7fff) + 0x3f) < (in_stack_00000024 & 0x7fff)) {
      iVar1 = ((in_stack_00000024 & 0x7fff) - (param_3 & 0x7fff) & 0x3f | 0x20) + 1;
      fVar3 = ABS((float10)CONCAT28(in_stack_00000024 & 0x7fff | param_3 & 0x8000,
                                    CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1))));
      fVar2 = ABS((float10)CONCAT28(in_stack_00000024,
                                    CONCAT26(in_stack_00000022,
                                             CONCAT24(in_stack_00000020,in_stack_0000001c))));
      do {
        if (fVar3 <= fVar2) {
          fVar2 = fVar2 - fVar3;
        }
        fVar3 = fVar3 * (float10)_DAT_5446668c;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    else {
      while (-1 < (int)((in_stack_00000024 & 0x7fff) - ((param_3 & 0x7fff) + 10))) {
        fVar2 = (float10)CONCAT28(in_stack_00000024,
                                  CONCAT26(in_stack_00000022,
                                           CONCAT24(in_stack_00000020,in_stack_0000001c)));
        fVar3 = (float10)CONCAT28((in_stack_00000024 & 0x7fff) -
                                  ((in_stack_00000024 & 0x7fff) - param_3 & 7 | 4) |
                                  param_3 & 0x8000,
                                  CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)));
        fVar2 = fVar2 - (float10)(unkint10)(fVar2 / fVar3) * fVar3;
        in_stack_0000001c = SUB104(fVar2,0);
        in_stack_00000020 = (undefined2)((unkuint10)fVar2 >> 0x20);
        in_stack_00000022 = (undefined2)((unkuint10)fVar2 >> 0x30);
        in_stack_00000024 = (ushort)((unkuint10)fVar2 >> 0x40);
      }
    }
  }
  return in_EAX;
}



/* ==== FUN_5445c9cc @ 5445c9cc ==== 
 * signature: float10 __stdcall FUN_5445c9cc(void)
 * body: 5445c9cc-5445ca7d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_5445c9cc(void)

{
  float10 in_ST0;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 in_ST1;
  uint uVar2;
  float10 fVar1;
  
  uVar2 = (uint)((unkuint10)in_ST1 >> 0x20);
  if (((uint)((unkuint10)in_ST1 >> 0x30) & 0x7fff0000) != 0) {
    FUN_5445c7c6(SUB104(in_ST1,0),uVar2,(ushort)((unkuint10)in_ST1 >> 0x40));
    return extraout_ST0;
  }
  if (SUB104(in_ST1,0) != 0 || uVar2 != 0) {
    fVar1 = in_ST1 * (float10)_DAT_54466674;
    FUN_5445c7c6(SUB104(fVar1,0),(uint)((unkuint10)fVar1 >> 0x20),(ushort)((unkuint10)fVar1 >> 0x40)
                );
    return extraout_ST0_00;
  }
  return in_ST0 - (float10)(unkint10)(in_ST0 / in_ST1) * in_ST1;
}



/* ==== FUN_5445ca7e @ 5445ca7e ==== 
 * signature: undefined4 __cdecl FUN_5445ca7e(undefined4 param_1, uint param_2, ushort param_3)
 * body: 5445ca7e-5445cc83
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_5445ca7e(undefined4 param_1,uint param_2,ushort param_3)

{
  undefined4 in_EAX;
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  undefined4 in_stack_0000001c;
  undefined2 in_stack_00000020;
  undefined2 in_stack_00000022;
  ushort in_stack_00000024;
  
  if ((((((CONCAT22(param_3,param_2._2_2_) ^ 0x700) & 0x700) == 0) &&
       ((&DAT_5446665c)[(param_2._2_2_ & 0x7800) >> 0xb] != '\0')) && ((param_3 & 0x7fff) != 0x7fff)
      ) && ((((in_stack_00000024 & 0x7fff) != 0 && ((in_stack_00000024 & 0x7fff) != 0x7fff)) &&
            (((CONCAT22(in_stack_00000022,in_stack_00000020) & 0x7fffffff) == 0 &&
             ((param_2 & 0x7fffffff) == 0)))))) {
    if ((ushort)((param_3 & 0x7fff) + 0x3f) < (in_stack_00000024 & 0x7fff)) {
      iVar1 = ((in_stack_00000024 & 0x7fff) - (param_3 & 0x7fff) & 0x3f | 0x20) + 1;
      fVar3 = ABS((float10)CONCAT28(in_stack_00000024 & 0x7fff | param_3 & 0x8000,
                                    CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1))));
      fVar2 = ABS((float10)CONCAT28(in_stack_00000024,
                                    CONCAT26(in_stack_00000022,
                                             CONCAT24(in_stack_00000020,in_stack_0000001c))));
      do {
        if (fVar3 <= fVar2) {
          fVar2 = fVar2 - fVar3;
        }
        fVar3 = fVar3 * (float10)_DAT_5446668c;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    else {
      while (-1 < (int)((in_stack_00000024 & 0x7fff) - ((param_3 & 0x7fff) + 10))) {
        fVar2 = (float10)CONCAT28(in_stack_00000024,
                                  CONCAT26(in_stack_00000022,
                                           CONCAT24(in_stack_00000020,in_stack_0000001c)));
        fVar3 = (float10)CONCAT28((in_stack_00000024 & 0x7fff) -
                                  ((in_stack_00000024 & 0x7fff) - param_3 & 7 | 4) |
                                  param_3 & 0x8000,
                                  CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)));
        fVar2 = fVar2 - (float10)(unkint10)(fVar2 / fVar3) * fVar3;
        in_stack_0000001c = SUB104(fVar2,0);
        in_stack_00000020 = (undefined2)((unkuint10)fVar2 >> 0x20);
        in_stack_00000022 = (undefined2)((unkuint10)fVar2 >> 0x30);
        in_stack_00000024 = (ushort)((unkuint10)fVar2 >> 0x40);
      }
    }
  }
  return in_EAX;
}



/* ==== FUN_5445cc84 @ 5445cc84 ==== 
 * signature: float10 __stdcall FUN_5445cc84(void)
 * body: 5445cc84-5445cd38
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_5445cc84(void)

{
  float10 in_ST0;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 in_ST1;
  uint uVar2;
  float10 fVar1;
  
  uVar2 = (uint)((unkuint10)in_ST1 >> 0x20);
  if (((uint)((unkuint10)in_ST1 >> 0x30) & 0x7fff0000) != 0) {
    FUN_5445ca7e(SUB104(in_ST1,0),uVar2,(ushort)((unkuint10)in_ST1 >> 0x40));
    return extraout_ST0;
  }
  if (SUB104(in_ST1,0) != 0 || uVar2 != 0) {
    fVar1 = in_ST1 * (float10)_DAT_54466674;
    FUN_5445ca7e(SUB104(fVar1,0),(uint)((unkuint10)fVar1 >> 0x20),(ushort)((unkuint10)fVar1 >> 0x40)
                );
    return extraout_ST0_00;
  }
  return in_ST0 - (float10)(unkint10)(in_ST0 / in_ST1) * in_ST1;
}



/* ==== FUN_5445cd39 @ 5445cd39 ==== 
 * signature: undefined __stdcall FUN_5445cd39(void)
 * body: 5445cd39-5445cd3e
 */

void FUN_5445cd39(void)

{
  FUN_5445c9cc();
  return;
}



/* ==== FUN_5445cd3f @ 5445cd3f ==== 
 * signature: undefined __stdcall FUN_5445cd3f(void)
 * body: 5445cd3f-5445cd44
 */

void FUN_5445cd3f(void)

{
  FUN_5445cc84();
  return;
}



/* ==== FUN_5445cd45 @ 5445cd45 ==== 
 * signature: undefined1[10] __stdcall FUN_5445cd45(void)
 * body: 5445cd45-5445cd47
 */

undefined1  [10] FUN_5445cd45(void)

{
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined1 auVar1 [10];
  
  auVar1 = (undefined1  [10])fpatan(in_ST1,in_ST0);
  return auVar1;
}



/* ==== FUN_5445cd48 @ 5445cd48 ==== 
 * signature: float10 __stdcall FUN_5445cd48(void)
 * body: 5445cd48-5445cd4a
 */

float10 FUN_5445cd48(void)

{
  unkbyte10 in_ST0;
  
  fptan(in_ST0);
  return (float10)1;
}



/* ==== __fpmath @ 5445cd50 ==== 
 * signature: void __cdecl __fpmath(int param_1)
 * body: 5445cd50-5445cd66
 * note: Library Function - Single Match  __fpmath  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fpmath
   
   Library: Visual Studio 1998 Release */

void __cdecl __fpmath(int param_1)

{
  FUN_5445cd80();
  DAT_544667ac = FUN_5445df70();
  __setdefaultprecision();
  return;
}



/* ==== FUN_5445cd70 @ 5445cd70 ==== 
 * signature: undefined __stdcall FUN_5445cd70(void)
 * body: 5445cd70-5445cd70
 */

void FUN_5445cd70(void)

{
  return;
}



/* ==== FUN_5445cd80 @ 5445cd80 ==== 
 * signature: undefined __stdcall FUN_5445cd80(void)
 * body: 5445cd80-5445cdb7
 */

void FUN_5445cd80(void)

{
  PTR_FUN_54466e14 = FUN_5445e100;
  PTR_FUN_54466e18 = FUN_5445e180;
  PTR_FUN_54466e1c = FUN_5445e090;
  PTR_FUN_54466e20 = FUN_5445e160;
  PTR_FUN_54466e10 = FUN_5445e520;
  PTR_FUN_54466e24 = FUN_5445e520;
  return;
}



/* ==== FUN_5445cdc0 @ 5445cdc0 ==== 
 * signature: undefined __cdecl FUN_5445cdc0(uint param_1, int param_2, uint param_3, int param_4)
 * body: 5445cdc0-5445cdc9
 */

void __cdecl FUN_5445cdc0(uint param_1,int param_2,uint param_3,int param_4)

{
  __ctrandisp2(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_5445cdca @ 5445cdca ==== 
 * signature: undefined __cdecl FUN_5445cdca(uint param_1, int param_2)
 * body: 5445cdca-5445cdd3
 */

void __cdecl FUN_5445cdca(uint param_1,int param_2)

{
  __ctrandisp1(param_1,param_2);
  return;
}



/* ==== FUN_5445cdd4 @ 5445cdd4 ==== 
 * signature: undefined __cdecl FUN_5445cdd4(uint param_1, int param_2)
 * body: 5445cdd4-5445cdda
 */

void __cdecl FUN_5445cdd4(uint param_1,int param_2)

{
  __ctrandisp1(param_1,param_2);
  return;
}



/* ==== FUN_5445cddb @ 5445cddb ==== 
 * signature: undefined __cdecl FUN_5445cddb(uint param_1, int param_2)
 * body: 5445cddb-5445cde1
 */

void __cdecl FUN_5445cddb(uint param_1,int param_2)

{
  __ctrandisp1(param_1,param_2);
  return;
}



/* ==== FUN_5445cde2 @ 5445cde2 ==== 
 * signature: undefined __fastcall FUN_5445cde2(undefined4 param_1)
 * body: 5445cde2-5445cdeb
 */

void __fastcall FUN_5445cde2(undefined4 param_1)

{
  __cintrindisp2(param_1,0x54466e6a);
  return;
}



/* ==== FUN_5445cdec @ 5445cdec ==== 
 * signature: undefined __fastcall FUN_5445cdec(undefined4 param_1)
 * body: 5445cdec-5445cdf5
 */

void __fastcall FUN_5445cdec(undefined4 param_1)

{
  __cintrindisp1(param_1,0x54466eda);
  return;
}



/* ==== FUN_5445cdf6 @ 5445cdf6 ==== 
 * signature: undefined __fastcall FUN_5445cdf6(undefined4 param_1)
 * body: 5445cdf6-5445cdfc
 */

void __fastcall FUN_5445cdf6(undefined4 param_1)

{
  __cintrindisp1(param_1,0x54466eba);
  return;
}



/* ==== FUN_5445cdfd @ 5445cdfd ==== 
 * signature: undefined __fastcall FUN_5445cdfd(undefined4 param_1)
 * body: 5445cdfd-5445ce03
 */

void __fastcall FUN_5445cdfd(undefined4 param_1)

{
  __cintrindisp1(param_1,0x54466efa);
  return;
}



/* ==== _ceil @ 5445ce10 ==== 
 * signature: double __cdecl _ceil(double _X)
 * body: 5445ce10-5445cf24
 * note: Library Function - Single Match  _ceil  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _ceil
   
   Library: Visual Studio 1998 Release */

double __cdecl _ceil(double _X)

{
  double dVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  float10 fVar5;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uVar3 = FUN_5445f310();
  uVar2 = (uint)((ulonglong)_X >> 0x20);
  if ((_X._6_2_ & 0x7ff0) != 0x7ff0) {
    fVar5 = __frnd(_X);
    dVar1 = (double)fVar5;
    if (fVar5 == (float10)_X) {
      FUN_5445f310();
      return dVar1;
    }
    if ((uVar3 & 0x20) != 0) {
      FUN_5445f310();
      return dVar1;
    }
    uStack_4 = (undefined4)((ulonglong)dVar1 >> 0x20);
    local_8 = SUB84(dVar1,0);
    fVar5 = __except1(0x10,0xc,_X._0_4_,uVar2,local_8,uStack_4,uVar3);
    return (double)fVar5;
  }
  iVar4 = __sptype(_X._0_4_,uVar2);
  if (0 < iVar4) {
    if (iVar4 < 3) {
      FUN_5445f310();
      return _X;
    }
    if (iVar4 == 3) {
      fVar5 = __handle_qnan1(0xc,_X._0_4_,uVar2);
      return (double)fVar5;
    }
  }
  fVar5 = __except1(8,0xc,_X._0_4_,uVar2,SUB84(_X + 1.0,0),(int)((ulonglong)(_X + 1.0) >> 0x20),
                    uVar3);
  return (double)fVar5;
}



/* ==== __cinit @ 5445cf30 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 5445cf30-5445cf5f
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (PTR___fpmath_544667b0 != (undefined *)0x0) {
    (*(code *)PTR___fpmath_544667b0)();
  }
  __initterm((undefined4 *)&DAT_54464008,(undefined4 *)&DAT_54464010);
  iVar1 = __initterm((undefined4 *)&DAT_54464000,(undefined4 *)&DAT_54464004);
  return iVar1;
}



/* ==== __exit @ 5445cf60 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 5445cf60-5445cf71
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_5445cf90(_Code,1,0);
  return;
}



/* ==== FUN_5445cf80 @ 5445cf80 ==== 
 * signature: undefined __stdcall FUN_5445cf80(void)
 * body: 5445cf80-5445cf8e
 */

void FUN_5445cf80(void)

{
  FUN_5445cf90(0,0,1);
  return;
}



/* ==== FUN_5445cf90 @ 5445cf90 ==== 
 * signature: undefined __cdecl FUN_5445cf90(UINT param_1, int param_2, int param_3)
 * body: 5445cf90-5445d01c
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/termination-fragment-evidence.json; original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 5445cf90; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/termination-fragment-evidence.json;
   original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 5445cf90;
   retain original instructions in owner, remove artificial standalone fragment entry */

void __cdecl FUN_5445cf90(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_5445d020();
  DAT_544667fc = 1;
  DAT_544667f8 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_5446ac38 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_5446ac34 + -4), DAT_5446ac38 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_5446ac38 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_54464014,(undefined4 *)&DAT_5446401c);
  }
  __initterm((undefined4 *)&DAT_54464020,(undefined4 *)&DAT_54464024);
  if (param_3 != 0) {
    FUN_5445d030();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_5445d020 @ 5445d020 ==== 
 * signature: undefined __stdcall FUN_5445d020(void)
 * body: 5445d020-5445d02a
 */

void FUN_5445d020(void)

{
  __lock(0xd);
  return;
}



/* ==== FUN_5445d030 @ 5445d030 ==== 
 * signature: undefined __stdcall FUN_5445d030(void)
 * body: 5445d030-5445d03a
 */

void FUN_5445d030(void)

{
  FUN_5445f680(0xd);
  return;
}



/* ==== __initterm @ 5445d040 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 5445d040-5445d05f
 * note: Library Function - Single Match  __initterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __initterm(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== __mtinit @ 5445d060 ==== 
 * signature: int __cdecl __mtinit(void)
 * body: 5445d060-5445d0bf
 * note: Library Function - Single Match  __mtinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinit(void)

{
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_ESI;
  
  __mtinitlocks();
  DAT_54466800 = TlsAlloc();
  if (DAT_54466800 == 0xffffffff) {
    return 0;
  }
  _Ptd = FUN_5445f780(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_54466800,_Ptd);
    if (BVar1 != 0) {
      __initptd(_Ptd,unaff_ESI);
      DVar2 = GetCurrentThreadId();
      _Ptd->_tid = DVar2;
      _Ptd->_thandle = 0xffffffff;
      return 1;
    }
  }
  return 0;
}



/* ==== __mtterm @ 5445d0c0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 5445d0c0-5445d0e0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_54466800 != 0xffffffff) {
    TlsFree(DAT_54466800);
    DAT_54466800 = 0xffffffff;
  }
  return;
}



/* ==== __initptd @ 5445d0f0 ==== 
 * signature: void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
 * body: 5445d0f0-5445d102
 * note: Library Function - Single Match  __initptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_544671b0;
  _Ptd->_holdrand = 1;
  return;
}



/* ==== __getptd @ 5445d110 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 5445d110-5445d17e
 * note: Library Function - Single Match  __getptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __getptd
   
   Library: Visual Studio 1998 Release */

_ptiddata __cdecl __getptd(void)

{
  DWORD dwErrCode;
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_EDI;
  
  dwErrCode = GetLastError();
  _Ptd = TlsGetValue(DAT_54466800);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = FUN_5445f780(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_54466800,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_5445d173;
      }
    }
    __amsg_exit(0x10);
  }
LAB_5445d173:
  SetLastError(dwErrCode);
  return _Ptd;
}



/* ==== __freeptd @ 5445d180 ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 5445d180-5445d220
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_54466800 != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_54466800), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        FUN_5445f7e0(_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        FUN_5445f7e0(_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        FUN_5445f7e0(_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        FUN_5445f7e0(_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        FUN_5445f7e0(_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (LPVOID)0x0) {
        FUN_5445f7e0(_Ptd->_gmtimebuf);
      }
      FUN_5445f7e0(_Ptd);
    }
    TlsSetValue(DAT_54466800,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== FUN_5445d230 @ 5445d230 ==== 
 * signature: undefined __stdcall FUN_5445d230(void)
 * body: 5445d230-5445d244
 */

void FUN_5445d230(void)

{
  DAT_5446ac30 = HeapCreate(0,0x1000,0);
  return;
}



/* ==== FUN_5445d250 @ 5445d250 ==== 
 * signature: undefined __stdcall FUN_5445d250(void)
 * body: 5445d250-5445d25c
 */

void FUN_5445d250(void)

{
  HeapDestroy(DAT_5446ac30);
  return;
}



/* ==== FUN_5445d260 @ 5445d260 ==== 
 * signature: undefined __stdcall FUN_5445d260(void)
 * body: 5445d260-5445d43a
 */

void FUN_5445d260(void)

{
  undefined4 *puVar1;
  DWORD DVar2;
  HANDLE hFile;
  byte *pbVar3;
  UINT UVar4;
  UINT UVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  UINT *pUVar10;
  int iVar11;
  _STARTUPINFOA local_44;
  
  puVar1 = (undefined4 *)FUN_5445f800(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_5446ab20 = 0x20;
  DAT_5446ab30 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar6;
    } while (puVar6 < DAT_5446ab30 + 0x120);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar4 = *(UINT *)local_44.lpReserved2;
    pUVar10 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar3 = (byte *)(UVar4 + (int)pUVar10);
    if (0x7ff < (int)UVar4) {
      UVar4 = 0x800;
    }
    UVar5 = UVar4;
    if ((int)DAT_5446ab20 < (int)UVar4) {
      piVar7 = &DAT_5446ab34;
      do {
        puVar1 = (undefined4 *)FUN_5445f800(0x480);
        UVar5 = DAT_5446ab20;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar7 = (int)puVar1;
        DAT_5446ab20 = DAT_5446ab20 + 0x20;
        if (puVar1 < puVar1 + 0x120) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar6 = puVar1 + 9;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1[2] = 0;
            puVar1 = puVar6;
          } while (puVar6 < (undefined4 *)(*piVar7 + 0x480));
        }
        piVar7 = piVar7 + 1;
        UVar5 = UVar4;
      } while ((int)DAT_5446ab20 < (int)UVar4);
    }
    uVar8 = 0;
    if (0 < (int)UVar5) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar10 & 1) != 0)) &&
           (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)) {
          puVar1 = (undefined4 *)
                   ((uVar8 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_5446ab30 + ((int)(uVar8 & 0xffffffe7) >> 3)));
          *puVar1 = *(undefined4 *)pbVar3;
          *(byte *)(puVar1 + 1) = (byte)*pUVar10;
        }
        uVar8 = uVar8 + 1;
        pUVar10 = (UINT *)((int)pUVar10 + 1);
        pbVar3 = pbVar3 + 4;
      } while ((int)uVar8 < (int)UVar5);
    }
  }
  iVar9 = 0;
  iVar11 = 0;
  do {
    piVar7 = (int *)((int)DAT_5446ab30 + iVar9);
    if (*piVar7 == -1) {
      DVar2 = 0xfffffff6;
      *(undefined1 *)(piVar7 + 1) = 0x81;
      if (iVar9 != 0) {
        DVar2 = (iVar11 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      if ((hFile == (HANDLE)0xffffffff) || (DVar2 = GetFileType(hFile), DVar2 == 0)) {
        *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x40;
      }
      else {
        *piVar7 = (int)hFile;
        if ((DVar2 & 0xff) == 2) {
          *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 8;
        }
      }
    }
    else {
      *(byte *)(piVar7 + 1) = *(byte *)(piVar7 + 1) | 0x80;
    }
    iVar9 = iVar9 + 0x24;
    iVar11 = iVar11 + 1;
  } while (iVar9 < 0x6c);
  SetHandleCount(DAT_5446ab20);
  return;
}



/* ==== __ioterm @ 5445d440 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 5445d440-5445d494
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = &DAT_5446ab30;
  do {
    uVar1 = *puVar2;
    if (uVar1 != 0) {
      if (uVar1 < uVar1 + 0x480) {
        do {
          if (*(int *)(uVar1 + 8) != 0) {
            DeleteCriticalSection((LPCRITICAL_SECTION)(uVar1 + 0xc));
          }
          uVar1 = uVar1 + 0x24;
        } while (uVar1 < *puVar2 + 0x480);
      }
      FUN_5445f7e0((LPVOID)*puVar2);
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_5446ac30);
  return;
}



/* ==== FUN_5445d4a0 @ 5445d4a0 ==== 
 * signature: undefined __stdcall FUN_5445d4a0(void)
 * body: 5445d4a0-5445d57a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5445d4a0(void)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  
  iVar7 = 0;
  cVar1 = *DAT_5446660c;
  pcVar6 = DAT_5446660c;
  while (cVar1 != '\0') {
    if (*pcVar6 != '=') {
      iVar7 = iVar7 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    pcVar6 = pcVar6 + ~uVar3;
    cVar1 = *pcVar6;
  }
  piVar2 = (int *)FUN_5445f800(iVar7 * 4 + 4);
  _DAT_544667e0 = piVar2;
  if (piVar2 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_5446660c;
  pcVar6 = DAT_5446660c;
  do {
    if (cVar1 == '\0') {
      FUN_5445f7e0(DAT_5446660c);
      *piVar2 = 0;
      return;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    if (*pcVar6 != '=') {
      iVar7 = FUN_5445f800(~uVar3);
      *piVar2 = iVar7;
      if (iVar7 == 0) {
        __amsg_exit(9);
      }
      uVar4 = 0xffffffff;
      pcVar9 = pcVar6;
      do {
        pcVar8 = pcVar9;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar8 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar8;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar9 = (char *)*piVar2;
      piVar2 = piVar2 + 1;
      pcVar8 = pcVar8 + -uVar4;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
    }
    pcVar6 = pcVar6 + ~uVar3;
    cVar1 = *pcVar6;
  } while( true );
}



/* ==== __setargv @ 5445d580 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 5445d580-5445d61a
 * note: Library Function - Single Match  __setargv  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 1998 Release */

int __cdecl __setargv(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_544699a0,0x104);
  _DAT_544667f0 = &DAT_544699a0;
  pbVar2 = &DAT_544699a0;
  if (*DAT_5446ac3c != 0) {
    pbVar2 = DAT_5446ac3c;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_5445f800(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_544667d8 = puVar1;
  _DAT_544667d4 = local_8 + -1;
  return local_8 + -1;
}



/* ==== parse_cmdline @ 5445d620 ==== 
 * signature: undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 5445d620-5445d7f1
 * note: Library Function - Single Match  _parse_cmdline  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _parse_cmdline
   
   Library: Visual Studio 1998 Release */

void __cdecl
parse_cmdline(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    pbVar6 = param_1 + 1;
    bVar1 = *pbVar6;
    while ((bVar1 != 0x22 && (*pbVar6 != 0))) {
      if (((*(byte *)((int)&DAT_54466830 + *pbVar6 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        bVar1 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        *param_3 = bVar1;
        param_3 = param_3 + 1;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar6;
        param_3 = param_3 + 1;
      }
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar6 == 0x22) {
      pbVar6 = pbVar6 + 1;
    }
  }
  else {
    do {
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar1 = *param_1;
      pbVar6 = param_1 + 1;
      if ((*(byte *)((int)&DAT_54466830 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_5445d690;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_5445d690:
      pbVar6 = pbVar6 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar3 = false;
  while (*pbVar6 != 0) {
    for (; (*pbVar6 == 0x20 || (*pbVar6 == 9)); pbVar6 = pbVar6 + 1) {
    }
    if (*pbVar6 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar2 = true;
      uVar5 = 0;
      bVar1 = *pbVar6;
      while (bVar1 == 0x5c) {
        pbVar6 = pbVar6 + 1;
        uVar5 = uVar5 + 1;
        bVar1 = *pbVar6;
      }
      if (*pbVar6 == 0x22) {
        pbVar4 = pbVar6;
        if ((uVar5 & 1) == 0) {
          if ((!bVar3) || (pbVar4 = pbVar6 + 1, *pbVar4 != 0x22)) {
            bVar2 = false;
            pbVar4 = pbVar6;
          }
          bVar3 = !bVar3;
        }
        uVar5 = uVar5 >> 1;
        pbVar6 = pbVar4;
      }
      while (uVar5 != 0) {
        uVar5 = uVar5 - 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar6;
      if ((bVar1 == 0) || ((!bVar3 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar2) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_54466830 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_5445d7c1;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_54466830 + bVar1 + 1) & 4) != 0) {
          *param_3 = bVar1;
          pbVar6 = pbVar6 + 1;
          pbVar4 = param_3 + 1;
          *param_5 = *param_5 + 1;
        }
        bVar1 = *pbVar6;
        param_3 = pbVar4 + 1;
        pbVar6 = pbVar6 + 1;
        *pbVar4 = bVar1;
        *param_5 = *param_5 + 1;
      }
      else {
LAB_5445d7c1:
        pbVar6 = pbVar6 + 1;
      }
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== FUN_5445d800 @ 5445d800 ==== 
 * signature: undefined4 __cdecl FUN_5445d800(int param_1)
 * body: 5445d800-5445da22
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_5445d800(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  UINT *pUVar3;
  BOOL BVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  BYTE *pBVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_18;
  _cpinfo local_14;
  
  __lock(0x19);
  CodePage = getSystemCP(param_1);
  if (CodePage == DAT_54466934) {
    FUN_5445f680(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_5445f680(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_54466958;
  do {
    if (*pUVar3 == CodePage) {
      uVar6 = 0;
      puVar10 = &DAT_54466830;
      for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_54466968 + (local_18 * 6 + uVar6) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_54466950)[uVar6];
            do {
              pbVar1 = (byte *)((int)&DAT_54466830 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 4);
      DAT_54466934 = CodePage;
      _DAT_54466938 = _CPtoLCID(CodePage);
      DAT_54466944 = *(undefined4 *)(&DAT_54466960 + local_18 * 0x30);
      DAT_54466940 = *(undefined4 *)(&DAT_5446695c + local_18 * 0x30);
      DAT_54466948 = *(undefined4 *)(local_18 * 0x30 + 0x54466964);
      FUN_5445f680(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_54466a48);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_54466830;
    for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_54466938 = 0;
      DAT_54466934 = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar6 = (uint)*pBVar8;
        if (uVar6 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_54466830 + uVar6 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar6 = uVar6 + 1;
          } while (uVar6 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar6 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_54466830 + uVar6 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0xff);
      DAT_54466934 = CodePage;
      _DAT_54466938 = _CPtoLCID(CodePage);
    }
    DAT_54466940 = 0;
    DAT_54466944 = 0;
    DAT_54466948 = 0;
    FUN_5445f680(0x19);
    return 0;
  }
  if (DAT_5446694c == 0) {
    FUN_5445f680(0x19);
    return 0xffffffff;
  }
  setSBCS();
  FUN_5445f680(0x19);
  return 0;
}



/* ==== getSystemCP @ 5445da30 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 5445da30-5445da7c
 * note: Library Function - Single Match  _getSystemCP  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _getSystemCP
   
   Library: Visual Studio 1998 Release */

int __cdecl getSystemCP(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_5446694c = 1;
                    /* WARNING: Could not recover jumptable at 0x5445da4d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_5446694c = 1;
                    /* WARNING: Could not recover jumptable at 0x5445da62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_54467250;
  }
  DAT_5446694c = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 5445da80 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 5445da80-5445dab7
 * note: Library Function - Single Match  _CPtoLCID  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _CPtoLCID
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl _CPtoLCID(undefined4 param_1)

{
  switch(param_1) {
  case 0x3a4:
    return 0x411;
  default:
    return 0;
  case 0x3a8:
    return 0x804;
  case 0x3b5:
    return 0x412;
  case 0x3b6:
    return 0x404;
  }
}



/* ==== setSBCS @ 5445dae0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 5445dae0-5445db0b
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_54466830;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_54466940 = 0;
  DAT_54466934 = 0;
  _DAT_54466938 = 0;
  DAT_54466944 = 0;
  DAT_54466948 = 0;
  return;
}



/* ==== FUN_5445db10 @ 5445db10 ==== 
 * signature: undefined __stdcall FUN_5445db10(void)
 * body: 5445db10-5445db1a
 */

void FUN_5445db10(void)

{
  FUN_5445d800(-3);
  return;
}



/* ==== FUN_5445db20 @ 5445db20 ==== 
 * signature: LPSTR __stdcall FUN_5445db20(void)
 * body: 5445db20-5445dcba
 */

LPSTR FUN_5445db20(void)

{
  char cVar1;
  WCHAR WVar2;
  LPWCH pWVar3;
  SIZE_T cbMultiByte;
  LPSTR pCVar4;
  uint uVar5;
  LPWCH pWVar6;
  char *pcVar7;
  WCHAR *pWVar8;
  int iVar10;
  LPSTR pCVar11;
  LPWCH local_4;
  WCHAR *pWVar9;
  
  pWVar3 = local_4;
  if (DAT_54466a4c == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_54466a4c = 2;
    }
    else {
      DAT_54466a4c = 1;
    }
  }
  if (DAT_54466a4c != 1) {
    if (DAT_54466a4c != 2) {
      return (LPSTR)0x0;
    }
    if ((local_4 == (LPWCH)0x0) && (local_4 = (LPWCH)GetEnvironmentStrings(), local_4 == (LPWCH)0x0)
       ) {
      return (LPSTR)0x0;
    }
    cVar1 = (char)*local_4;
    pWVar3 = local_4;
    while (cVar1 != '\0') {
      do {
        pWVar6 = pWVar3;
        pWVar3 = (LPWCH)((int)pWVar6 + 1);
      } while (*(char *)pWVar3 != '\0');
      pWVar3 = pWVar6 + 1;
      cVar1 = (char)*pWVar3;
    }
    pcVar7 = (char *)((int)pWVar3 + (1 - (int)local_4));
    pCVar4 = (LPSTR)FUN_5445f800((SIZE_T)pcVar7);
    if (pCVar4 == (LPSTR)0x0) {
      FreeEnvironmentStringsA((LPCH)local_4);
      return (LPSTR)0x0;
    }
    pWVar3 = local_4;
    pCVar11 = pCVar4;
    for (uVar5 = (uint)pcVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pCVar11 = *(undefined4 *)pWVar3;
      pWVar3 = pWVar3 + 2;
      pCVar11 = pCVar11 + 4;
    }
    for (uVar5 = (uint)pcVar7 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pCVar11 = (CHAR)*pWVar3;
      pWVar3 = (LPWCH)((int)pWVar3 + 1);
      pCVar11 = pCVar11 + 1;
    }
    FreeEnvironmentStringsA((LPCH)local_4);
    return pCVar4;
  }
  if ((pWVar3 == (LPWCH)0x0) && (pWVar3 = GetEnvironmentStringsW(), pWVar3 == (LPWCH)0x0)) {
    return (LPSTR)0x0;
  }
  WVar2 = *pWVar3;
  pWVar8 = pWVar3;
  while (WVar2 != L'\0') {
    do {
      pWVar9 = pWVar8;
      pWVar8 = pWVar9 + 1;
    } while (*pWVar8 != L'\0');
    pWVar8 = pWVar9 + 2;
    WVar2 = *pWVar8;
  }
  iVar10 = ((int)pWVar8 - (int)pWVar3 >> 1) + 1;
  cbMultiByte = WideCharToMultiByte(0,0,pWVar3,iVar10,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((cbMultiByte != 0) && (pCVar4 = (LPSTR)FUN_5445f800(cbMultiByte), pCVar4 != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,pCVar4,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_5445f7e0(pCVar4);
      pCVar4 = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return pCVar4;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (LPSTR)0x0;
}



/* ==== FUN_5445dcc0 @ 5445dcc0 ==== 
 * signature: undefined __cdecl FUN_5445dcc0(undefined4 param_1)
 * body: 5445dcc0-5445dcc9
 */

void __cdecl FUN_5445dcc0(undefined4 param_1)

{
  DAT_5446661c = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 5445dcd0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 5445dcd0-5445dd0c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_54466618 == 1) || ((DAT_54466618 == 0 && (DAT_5446661c == 1)))) {
    FUN_5445dd10(0xfc);
    if (DAT_54466d40 != (code *)0x0) {
      (*DAT_54466d40)();
    }
    FUN_5445dd10(0xff);
  }
  return;
}



/* ==== FUN_5445dd10 @ 5445dd10 ==== 
 * signature: undefined __cdecl FUN_5445dd10(int param_1)
 * body: 5445dd10-5445defd
 */

void __cdecl FUN_5445dd10(int param_1)

{
  char cVar1;
  int iVar2;
  DWORD DVar3;
  HANDLE hFile;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  DWORD local_1a8;
  char local_1a4 [100];
  char acStack_140 [60];
  CHAR local_104 [260];
  
  iVar2 = 0;
  piVar4 = &DAT_54466cb8;
  do {
    if (*piVar4 == param_1) break;
    piVar4 = piVar4 + 2;
    iVar2 = iVar2 + 1;
  } while (piVar4 < &DAT_54466d40);
  if ((&DAT_54466cb8)[iVar2 * 2] == param_1) {
    if ((DAT_54466618 == 1) || ((DAT_54466618 == 0 && (DAT_5446661c == 1)))) {
      hFile = *(HANDLE *)(DAT_5446ab30 + 0x48);
      if (hFile == (HANDLE)0xffffffff) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar2 * 8 + 0x54466cbc);
      uVar6 = 0xffffffff;
      pcVar9 = pcVar8;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,pcVar8,~uVar6 - 1,&local_1a8,(LPOVERLAPPED)0x0);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
      if (DVar3 == 0) {
        pcVar8 = s_<program_name_unknown>_54466d90;
        pCVar10 = local_104;
        for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined4 *)pCVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pCVar10 = pCVar10 + 4;
        }
        *(undefined2 *)pCVar10 = *(undefined2 *)pcVar8;
        pCVar10[2] = pcVar8[2];
      }
      pcVar8 = local_104;
      uVar6 = 0xffffffff;
      pcVar9 = local_104;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (0x3c < ~uVar6) {
        uVar6 = 0xffffffff;
        pcVar8 = local_104;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        pcVar8 = acStack_140 + ~uVar6;
        FUN_5445f920(pcVar8,&DAT_54466d8c,3);
      }
      pcVar9 = s_Runtime_Error__Program__54466d70;
      pcVar11 = local_1a4;
      for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)pcVar9;
      uVar6 = 0xffffffff;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = (char *)&DAT_54466d6c;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = *(char **)(iVar2 * 8 + 0x54466cbc);
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar2 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      ___crtMessageBoxA(local_1a4,s_Microsoft_Visual_C___Runtime_Lib_54466d44,0x12010);
      return;
    }
  }
  return;
}



/* ==== __setdefaultprecision @ 5445df00 ==== 
 * signature: undefined __stdcall __setdefaultprecision(void)
 * body: 5445df00-5445df12
 * note: Library Function - Single Match  __setdefaultprecision  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __setdefaultprecision
   
   Library: Visual Studio 1998 Release */

void __setdefaultprecision(void)

{
  __controlfp(0x10000,0x30000);
  return;
}



/* ==== __ms_p5_test_fdiv @ 5445df20 ==== 
 * signature: undefined1 __stdcall __ms_p5_test_fdiv(void)
 * body: 5445df20-5445df6e
 * note: Library Function - Single Match  __ms_p5_test_fdiv  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ms_p5_test_fdiv
   
   Library: Visual Studio 1998 Release */

undefined1 __ms_p5_test_fdiv(void)

{
  return 0;
}



/* ==== FUN_5445df70 @ 5445df70 ==== 
 * signature: undefined4 __stdcall FUN_5445df70(void)
 * body: 5445df70-5445e085
 */

undefined4 FUN_5445df70(void)

{
  undefined1 uVar1;
  undefined3 extraout_var;
  HMODULE hModule;
  FARPROC pFVar2;
  FARPROC pFVar3;
  FARPROC pFVar4;
  FARPROC pFVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined3 extraout_var_00;
  uint unaff_EDI;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  uVar1 = __ms_p5_test_fdiv();
  if (CONCAT31(extraout_var,uVar1) != 0) {
    return 1;
  }
  hModule = LoadLibraryA(s_KERNEL32_54466e00);
  if (hModule == (HMODULE)0x0) {
    return 0;
  }
  pFVar2 = GetProcAddress(hModule,s_GetProcessAffinityMask_54466de8);
  if (pFVar2 == (FARPROC)0x0) {
    return 0;
  }
  pFVar3 = GetProcAddress(hModule,s_GetCurrentProcess_54466dd4);
  if (pFVar3 == (FARPROC)0x0) {
    return 0;
  }
  pFVar4 = GetProcAddress(hModule,s_SetThreadAffinityMask_54466dbc);
  if (pFVar4 == (FARPROC)0x0) {
    return 0;
  }
  pFVar5 = GetProcAddress(hModule,s_GetCurrentThread_54466da8);
  if (pFVar5 == (FARPROC)0x0) {
    return 0;
  }
  iVar6 = (*pFVar3)();
  iVar6 = (*pFVar2)(iVar6,auStack_4,auStack_8);
  if (iVar6 == 0) {
    return 0;
  }
  iVar6 = 0;
  do {
    uVar7 = 1 << ((byte)iVar6 & 0x1f);
    if ((unaff_EDI & uVar7) != 0) {
      iVar8 = (*pFVar5)(uVar7);
      (*pFVar4)(iVar8);
      uVar1 = __ms_p5_test_fdiv();
      if (CONCAT31(extraout_var_00,uVar1) != 0) {
        iVar6 = (*pFVar5)(unaff_EDI);
        (*pFVar4)(iVar6);
        return 1;
      }
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x20);
  iVar6 = (*pFVar5)(unaff_EDI);
  (*pFVar4)(iVar6);
  return 0;
}



/* ==== FUN_5445e090 @ 5445e090 ==== 
 * signature: undefined __cdecl FUN_5445e090(char * param_1)
 * body: 5445e090-5445e0f4
 */

void __cdecl FUN_5445e090(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  
  iVar2 = FUN_5445fba0((int)*param_1);
  if (iVar2 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_5446729c < 2) {
        uVar3 = *(ushort *)(PTR_DAT_544672a8 + *param_1 * 2) & 4;
      }
      else {
        uVar3 = __isctype((int)*param_1,4);
      }
    } while (uVar3 != 0);
  }
  cVar4 = *param_1;
  *param_1 = DAT_544672a0;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar4;
    bVar5 = cVar4 != '\0';
    cVar4 = cVar1;
  } while (bVar5);
  return;
}



/* ==== FUN_5445e100 @ 5445e100 ==== 
 * signature: undefined __cdecl FUN_5445e100(char * param_1)
 * body: 5445e100-5445e158
 */

void __cdecl FUN_5445e100(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (*param_1 != DAT_544672a0))) {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  pcVar2 = param_1 + 1;
  if (*param_1 != '\0') {
    cVar1 = *pcVar2;
    while (((cVar1 != '\0' && (*pcVar2 != 'e')) && (*pcVar2 != 'E'))) {
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar2;
    }
    pcVar3 = pcVar2 + -1;
    cVar1 = *pcVar3;
    while (cVar1 == '0') {
      pcVar3 = pcVar3 + -1;
      cVar1 = *pcVar3;
    }
    if (*pcVar3 == DAT_544672a0) {
      pcVar3 = pcVar3 + -1;
    }
    do {
      cVar1 = *pcVar2;
      pcVar3 = pcVar3 + 1;
      pcVar2 = pcVar2 + 1;
      *pcVar3 = cVar1;
    } while (cVar1 != '\0');
  }
  return;
}



/* ==== FUN_5445e160 @ 5445e160 ==== 
 * signature: bool __cdecl FUN_5445e160(double * param_1)
 * body: 5445e160-5445e176
 */

bool __cdecl FUN_5445e160(double *param_1)

{
  return 0.0 <= *param_1;
}



/* ==== FUN_5445e180 @ 5445e180 ==== 
 * signature: undefined __cdecl FUN_5445e180(int param_1, float * param_2, char * param_3)
 * body: 5445e180-5445e1cb
 */

void __cdecl FUN_5445e180(int param_1,float *param_2,char *param_3)

{
  _CRT_FLOAT local_c;
  _CRT_FLOAT local_8;
  float local_4;
  
  if (param_1 != 0) {
    FID_conflict___atodbl(&local_8,param_3);
    *param_2 = local_8.f;
    param_2[1] = local_4;
    return;
  }
  FID_conflict___atodbl(&local_c,param_3);
  *param_2 = local_c.f;
  return;
}



/* ==== __cftoe @ 5445e1d0 ==== 
 * signature: errno_t __cdecl __cftoe(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec, int _Caps)
 * body: 5445e1d0-5445e246
 * note: Library Function - Single Match  __cftoe  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftoe
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __cftoe(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec,int _Caps)

{
  STRFLT unaff_EDI;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*_Value,&local_28,local_18,(size_t)unaff_EDI);
  __fptostr(_Buf + (uint)(0 < (int)_SizeInBytes) + (uint)(local_28.sign == 0x2d),_SizeInBytes + 1,
            (int)&local_28,unaff_EDI);
  FUN_5445e250(_Buf,_SizeInBytes,_Dec,&local_28.sign,'\0');
  return (errno_t)_Buf;
}



/* ==== FUN_5445e250 @ 5445e250 ==== 
 * signature: undefined1 * __cdecl FUN_5445e250(undefined1 * param_1, int param_2, int param_3, int * param_4, char param_5)
 * body: 5445e250-5445e333
 */

undefined1 * __cdecl
FUN_5445e250(undefined1 *param_1,int param_2,int param_3,int *param_4,char param_5)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  
  if (param_5 != '\0') {
    __shift(param_1 + (*param_4 == 0x2d),(uint)(0 < param_2));
  }
  puVar2 = param_1;
  if (*param_4 == 0x2d) {
    puVar2 = param_1 + 1;
    *param_1 = 0x2d;
  }
  puVar3 = puVar2;
  if (0 < param_2) {
    puVar3 = puVar2 + 1;
    *puVar2 = *puVar3;
    *puVar3 = DAT_544672a0;
  }
  puVar1 = (undefined4 *)(puVar3 + (uint)(param_5 == '\0') + param_2);
  *puVar1 = DAT_54466e28;
  *(undefined2 *)(puVar1 + 1) = DAT_54466e2c;
  if (param_3 != 0) {
    *(undefined1 *)puVar1 = 0x45;
  }
  if (*(char *)param_4[3] != '0') {
    iVar4 = param_4[1] + -1;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
      *(undefined1 *)((int)puVar1 + 1) = 0x2d;
    }
    if (99 < iVar4) {
      *(char *)((int)puVar1 + 2) = *(char *)((int)puVar1 + 2) + (char)(iVar4 / 100);
      iVar4 = iVar4 % 100;
    }
    if (9 < iVar4) {
      *(char *)((int)puVar1 + 3) = *(char *)((int)puVar1 + 3) + (char)(iVar4 / 10);
      iVar4 = iVar4 % 10;
    }
    *(char *)(puVar1 + 1) = *(char *)(puVar1 + 1) + (char)iVar4;
  }
  return param_1;
}



/* ==== __cftof @ 5445e340 ==== 
 * signature: errno_t __cdecl __cftof(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec)
 * body: 5445e340-5445e3a7
 * note: Library Function - Single Match  __cftof  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftof
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __cftof(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec)

{
  STRFLT unaff_EDI;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*_Value,&local_28,local_18,(size_t)unaff_EDI);
  __fptostr(_Buf + (local_28.sign == 0x2d),local_28.decpt + _SizeInBytes,(int)&local_28,unaff_EDI);
  FUN_5445e3b0(_Buf,_SizeInBytes,&local_28.sign,'\0');
  return (errno_t)_Buf;
}



/* ==== FUN_5445e3b0 @ 5445e3b0 ==== 
 * signature: char * __cdecl FUN_5445e3b0(char * param_1, uint param_2, int * param_3, char param_4)
 * body: 5445e3b0-5445e46d
 */

char * __cdecl FUN_5445e3b0(char *param_1,uint param_2,int *param_3,char param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar1 = param_3[1];
  if ((param_4 != '\0') && (iVar2 = *param_3, iVar1 - 1U == param_2)) {
    param_1[(iVar1 - 1U) + (uint)(iVar2 == 0x2d)] = '0';
    (param_1 + (iVar1 - 1U) + (uint)(iVar2 == 0x2d))[1] = '\0';
  }
  pcVar6 = param_1;
  if (*param_3 == 0x2d) {
    pcVar6 = param_1 + 1;
    *param_1 = '-';
  }
  if (param_3[1] < 1) {
    pcVar5 = pcVar6 + 1;
    __shift(pcVar6,1);
    *pcVar6 = '0';
  }
  else {
    pcVar5 = pcVar6 + param_3[1];
  }
  if (0 < (int)param_2) {
    __shift(pcVar5,1);
    *pcVar5 = DAT_544672a0;
    iVar1 = param_3[1];
    if (iVar1 < 0) {
      if (param_4 == '\0') {
        uVar4 = -iVar1;
        if ((int)param_2 <= -iVar1) {
          uVar4 = param_2;
        }
      }
      else {
        uVar4 = -iVar1;
      }
      __shift(pcVar5 + 1,uVar4);
      uVar3 = uVar4 >> 2;
      pcVar6 = pcVar5 + 1;
      while (uVar3 != 0) {
        uVar3 = uVar3 - 1;
        builtin_strncpy(pcVar6,"0000",4);
        pcVar6 = pcVar6 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar6 = '0';
        pcVar6 = pcVar6 + 1;
      }
    }
  }
  return param_1;
}



/* ==== __cftog @ 5445e470 ==== 
 * signature: undefined __cdecl __cftog(double * param_1, char * param_2, size_t param_3, int param_4)
 * body: 5445e470-5445e51a
 * note: Library Function - Single Match  __cftog  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftog
   
   Library: Visual Studio 1998 Release */

void __cdecl __cftog(double *param_1,char *param_2,size_t param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  STRFLT unaff_EBP;
  char *pcVar3;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*param_1,&local_28,local_18,(size_t)unaff_EBP);
  iVar2 = local_28.decpt + -1;
  __fptostr(param_2 + (local_28.sign == 0x2d),param_3,(int)&local_28,unaff_EBP);
  local_28.decpt = local_28.decpt + -1;
  if ((-5 < local_28.decpt) && (local_28.decpt < (int)param_3)) {
    pcVar1 = param_2 + (local_28.sign == 0x2d);
    if (iVar2 < local_28.decpt) {
      do {
        pcVar3 = pcVar1;
        pcVar1 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar3[-1] = '\0';
    }
    FUN_5445e3b0(param_2,param_3,&local_28.sign,'\x01');
    return;
  }
  FUN_5445e250(param_2,param_3,param_4,&local_28.sign,'\x01');
  return;
}



/* ==== FUN_5445e520 @ 5445e520 ==== 
 * signature: undefined __cdecl FUN_5445e520(double * param_1, char * param_2, int param_3, size_t param_4, int param_5)
 * body: 5445e520-5445e584
 */

void __cdecl FUN_5445e520(double *param_1,char *param_2,int param_3,size_t param_4,int param_5)

{
  int unaff_retaddr;
  
  if ((param_3 != 0x65) && (param_3 != 0x45)) {
    if (param_3 == 0x66) {
      __cftof(param_1,param_2,param_4,unaff_retaddr);
      return;
    }
    __cftog(param_1,param_2,param_4,param_5);
    return;
  }
  __cftoe(param_1,param_2,param_4,param_5,unaff_retaddr);
  return;
}



/* ==== __shift @ 5445e590 ==== 
 * signature: undefined __cdecl __shift(char * param_1, int param_2)
 * body: 5445e590-5445e5ba
 * note: Library Function - Single Match  __shift  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __shift
   
   Library: Visual Studio 1998 Release */

void __cdecl __shift(char *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  if (param_2 != 0) {
    uVar2 = 0xffffffff;
    pcVar3 = param_1;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FID_conflict__memcpy(param_1 + param_2,param_1,~uVar2);
  }
  return;
}



/* ==== CRT_pow_case_0 @ 5445e5c0 ==== 
 * signature: undefined CRT_pow_case_0(void)
 * body: 5445e5c0-5445e5d0
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/crt-descriptor-evidence.json; descriptor54466e6a slot0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/crt-descriptor-evidence.json;
   descriptor54466e6a slot0 */

float10 __fastcall CRT_pow_case_0(undefined4 param_1)

{
  int iVar1;
  char extraout_CH;
  char extraout_CH_00;
  char cVar2;
  byte extraout_DL;
  byte extraout_DL_00;
  byte bVar3;
  int unaff_EBP;
  float10 fVar4;
  float10 extraout_ST0;
  float10 in_ST1;
  unkbyte10 extraout_ST1;
  unkbyte10 extraout_ST1_00;
  unkbyte10 Var5;
  float10 extraout_ST1_01;
  
  *(undefined1 *)(unaff_EBP + -0x90) = 0xfe;
  if ((char)((uint)param_1 >> 8) != '\0') {
    iVar1 = FUN_5445e761();
    if (iVar1 == 0) {
      fVar4 = _DAT_544674f0;
      if (*(char *)(unaff_EBP + -0x90) < '\x01') {
        *(undefined1 *)(unaff_EBP + -0x90) = 1;
      }
      return fVar4;
    }
    in_ST1 = ABS(extraout_ST1_01);
  }
  log2(in_ST1);
  fVar4 = (float10)FUN_5445e71e();
  fVar4 = (float10)1 + fVar4;
  cVar2 = extraout_CH;
  bVar3 = extraout_DL;
  Var5 = extraout_ST1;
  if ((*(byte *)(unaff_EBP + -0x9f) & 1) != 0) {
    if (DAT_544667ac == 1) {
      FUN_5445c7b1();
      cVar2 = extraout_CH_00;
      bVar3 = extraout_DL_00;
      fVar4 = extraout_ST0;
      Var5 = extraout_ST1_00;
    }
    else {
      fVar4 = (float10)1 / fVar4;
    }
  }
  if ((bVar3 & 0x40) == 0) {
    fVar4 = (float10)fscale(fVar4,Var5);
  }
  if (cVar2 != '\0') {
    fVar4 = -fVar4;
  }
  return fVar4;
}



/* ==== CRT_exp_case_0 @ 5445e5d1 ==== 
 * signature: undefined CRT_exp_case_0(void)
 * body: 5445e5d1-5445e615
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/crt-descriptor-evidence.json; descriptor54466efa slot0
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/crt-descriptor-evidence.json;
   descriptor54466efa slot0 */

float10 CRT_exp_case_0(void)

{
  char extraout_CH;
  char extraout_CH_00;
  char cVar1;
  byte extraout_DL;
  byte extraout_DL_00;
  byte bVar2;
  int unaff_EBP;
  float10 fVar3;
  float10 extraout_ST0;
  unkbyte10 extraout_ST1;
  unkbyte10 extraout_ST1_00;
  unkbyte10 Var4;
  
  *(undefined1 *)(unaff_EBP + -0x90) = 0xfe;
  fVar3 = (float10)FUN_5445e71e();
  fVar3 = (float10)1 + fVar3;
  cVar1 = extraout_CH;
  bVar2 = extraout_DL;
  Var4 = extraout_ST1;
  if ((*(byte *)(unaff_EBP + -0x9f) & 1) != 0) {
    if (DAT_544667ac == 1) {
      FUN_5445c7b1();
      cVar1 = extraout_CH_00;
      bVar2 = extraout_DL_00;
      fVar3 = extraout_ST0;
      Var4 = extraout_ST1_00;
    }
    else {
      fVar3 = (float10)1 / fVar3;
    }
  }
  if ((bVar2 & 0x40) == 0) {
    fVar3 = (float10)fscale(fVar3,Var4);
  }
  if (cVar1 != '\0') {
    fVar3 = -fVar3;
  }
  return fVar3;
}



/* ==== FUN_5445e616 @ 5445e616 ==== 
 * signature: undefined FUN_5445e616(void)
 * body: 5445e616-5445e62d;5445e633-5445e637
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_5445e616(void)

{
  int iVar1;
  char extraout_CH;
  char extraout_CH_00;
  char cVar2;
  byte extraout_DL;
  byte extraout_DL_00;
  byte bVar3;
  int unaff_EBP;
  float10 fVar4;
  float10 extraout_ST0;
  unkbyte10 extraout_ST1;
  unkbyte10 extraout_ST1_00;
  unkbyte10 Var5;
  float10 extraout_ST1_01;
  
  iVar1 = FUN_5445e761();
  if (iVar1 != 0) {
    log2(ABS(extraout_ST1_01));
    fVar4 = (float10)FUN_5445e71e();
    fVar4 = (float10)1 + fVar4;
    cVar2 = extraout_CH;
    bVar3 = extraout_DL;
    Var5 = extraout_ST1;
    if ((*(byte *)(unaff_EBP + -0x9f) & 1) != 0) {
      if (DAT_544667ac == 1) {
        FUN_5445c7b1();
        cVar2 = extraout_CH_00;
        bVar3 = extraout_DL_00;
        fVar4 = extraout_ST0;
        Var5 = extraout_ST1_00;
      }
      else {
        fVar4 = (float10)1 / fVar4;
      }
    }
    if ((bVar3 & 0x40) == 0) {
      fVar4 = (float10)fscale(fVar4,Var5);
    }
    if (cVar2 != '\0') {
      fVar4 = -fVar4;
    }
    return fVar4;
  }
  fVar4 = _DAT_544674f0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return fVar4;
}



/* ==== thunk_FUN_5446063b @ 5445e62e ==== 
 * signature: float10 __stdcall thunk_FUN_5446063b(void)
 * body: 5445e62e-5445e632
 * thunk to: FUN_5446063b
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/crt-descriptor-evidence.json; descriptor54466e6a slot5
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/crt-descriptor-evidence.json;
   descriptor54466e6a slot5 */

float10 thunk_FUN_5446063b(void)

{
  return (float10)1;
}



/* ==== CRT_retained_x87_5445e638 @ 5445e638 ==== 
 * signature: undefined CRT_retained_x87_5445e638(void)
 * body: 5445e638-5445e649
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/small-gap-evidence.json; Retained x87
   helper entry within the independently identified CRT arithmetic block. Complete original gap
   decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
    */

unkbyte10 CRT_retained_x87_5445e638(void)

{
  int unaff_EBP;
  unkbyte10 Var1;
  
  Var1 = _DAT_54466e30;
  *(undefined1 *)(unaff_EBP + -0x90) = 2;
  return Var1;
}



/* ==== CRT_retained_x87_5445e64a @ 5445e64a ==== 
 * signature: undefined CRT_retained_x87_5445e64a(void)
 * body: 5445e64a-5445e663
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/small-gap-evidence.json; Retained x87
   helper entry within the independently identified CRT arithmetic block. Complete original gap
   decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
    */

float10 CRT_retained_x87_5445e64a(void)

{
  int unaff_EBP;
  float10 in_ST0;
  float10 fVar1;
  
  fVar1 = (float10)0;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)(in_ST0 < fVar1) << 8 | (ushort)(NAN(in_ST0) || NAN(fVar1)) << 10 |
       (ushort)(in_ST0 == fVar1) << 0xe;
  if ((*(byte *)(unaff_EBP + -0x9f) & 0x41) == 0) {
    fVar1 = (float10)log2(in_ST0);
    return (float10)0.6931471805599453 * fVar1;
  }
  fVar1 = _DAT_544674f0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return fVar1;
}



/* ==== CRT_log10_case_1 @ 5445e664 ==== 
 * signature: undefined CRT_log10_case_1(void)
 * body: 5445e664-5445e673
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/crt-descriptor-evidence.json; descriptor54466eba slot1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/crt-descriptor-evidence.json;
   descriptor54466eba slot1 */

unkbyte10 CRT_log10_case_1(void)

{
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -0x90) = 2;
  return _DAT_54466e3a;
}



/* ==== CRT_log10_case_3 @ 5445e674 ==== 
 * signature: undefined CRT_log10_case_3(void)
 * body: 5445e674-5445e678
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/crt-descriptor-evidence.json; descriptor54466eba slot3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/crt-descriptor-evidence.json;
   descriptor54466eba slot3 */

unkbyte10 __fastcall CRT_log10_case_3(char param_1)

{
  int unaff_EBP;
  unkbyte10 in_ST0;
  unkbyte10 Var1;
  
  if (param_1 == '\0') {
    return in_ST0;
  }
  Var1 = _DAT_544674f0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return Var1;
}



/* ==== CRT_log10_case_0 @ 5445e679 ==== 
 * signature: undefined CRT_log10_case_0(void)
 * body: 5445e679-5445e67c
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/crt-descriptor-evidence.json; descriptor54466eba slot0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/crt-descriptor-evidence.json;
   descriptor54466eba slot0 */

float10 __fastcall CRT_log10_case_0(char param_1)

{
  int unaff_EBP;
  unkbyte10 in_ST0;
  float10 fVar1;
  
  if (param_1 == '\0') {
    fVar1 = (float10)log2(in_ST0);
    return (float10)0.3010299956639812 * fVar1;
  }
  fVar1 = _DAT_544674f0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return fVar1;
}



/* ==== CRT_log_case_0 @ 5445e67d ==== 
 * signature: undefined CRT_log_case_0(void)
 * body: 5445e67d-5445e687
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/crt-descriptor-evidence.json; descriptor54466eda slot0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/crt-descriptor-evidence.json;
   descriptor54466eda slot0 */

float10 __fastcall CRT_log_case_0(char param_1)

{
  int unaff_EBP;
  unkbyte10 in_ST0;
  float10 fVar1;
  
  if (param_1 == '\0') {
    fVar1 = (float10)log2(in_ST0);
    return (float10)0.6931471805599453 * fVar1;
  }
  fVar1 = _DAT_544674f0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return fVar1;
}



/* ==== thunk_FUN_5446063b @ 5445e688 ==== 
 * signature: float10 __stdcall thunk_FUN_5446063b(void)
 * body: 5445e688-5445e68c
 * thunk to: FUN_5446063b
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/crt-descriptor-evidence.json; descriptor54466e6a slot1
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/crt-descriptor-evidence.json;
   descriptor54466e6a slot1 */

float10 thunk_FUN_5446063b(void)

{
  return (float10)1;
}



/* ==== CRT_pow_case_4 @ 5445e68d ==== 
 * signature: undefined CRT_pow_case_4(void)
 * body: 5445e68d-5445e6c1
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/crt-descriptor-evidence.json; descriptor54466e6a slot4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/crt-descriptor-evidence.json;
   descriptor54466e6a slot4 */

float10 CRT_pow_case_4(void)

{
  int iVar1;
  char extraout_CL;
  char extraout_CH;
  int unaff_EBP;
  float10 fVar2;
  
  iVar1 = FUN_5445e761();
  if (extraout_CL == '\0') {
    fVar2 = (float10)0;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -fVar2;
    }
  }
  else {
    *(undefined1 *)(unaff_EBP + -0x90) = 2;
    fVar2 = _DAT_54466e30;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -_DAT_54466e30;
    }
  }
  return fVar2;
}



/* ==== CRT_retained_x87_5445e6c2 @ 5445e6c2 ==== 
 * signature: undefined CRT_retained_x87_5445e6c2(void)
 * body: 5445e6c2-5445e6c8
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/small-gap-evidence.json; Retained x87
   helper entry within the independently identified CRT arithmetic block. Complete original gap
   decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
    */

float10 CRT_retained_x87_5445e6c2(void)

{
  return (float10)0;
}



/* ==== CRT_retained_x87_5445e6c9 @ 5445e6c9 ==== 
 * signature: undefined CRT_retained_x87_5445e6c9(void)
 * body: 5445e6c9-5445e6cf
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/small-gap-evidence.json; Retained x87
   helper entry within the independently identified CRT arithmetic block. Complete original gap
   decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
    */

unkbyte10 CRT_retained_x87_5445e6c9(void)

{
  int unaff_EBP;
  unkbyte10 Var1;
  
  Var1 = _DAT_544674f0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return Var1;
}



/* ==== FUN_5445e6d0 @ 5445e6d0 ==== 
 * signature: undefined FUN_5445e6d0(void)
 * body: 5445e6d0-5445e6fe
 */

undefined4 FUN_5445e6d0(void)

{
  float10 fVar1;
  int unaff_EBP;
  float10 in_ST0;
  undefined4 unaff_retaddr;
  
  fVar1 = (float10)0;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)(in_ST0 < fVar1) << 8 | (ushort)(NAN(in_ST0) || NAN(fVar1)) << 10 |
       (ushort)(in_ST0 == fVar1) << 0xe;
  if ((*(byte *)(unaff_EBP + -0x9f) & 1) == 0) {
    return unaff_retaddr;
  }
  *(undefined1 *)(unaff_EBP + -0x90) = 4;
  return unaff_retaddr;
}



/* ==== CRT_retained_x87_5445e6ff @ 5445e6ff ==== 
 * signature: undefined CRT_retained_x87_5445e6ff(void)
 * body: 5445e6ff-5445e710
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/small-gap-evidence.json; Retained x87
   helper entry within the independently identified CRT arithmetic block. Complete original gap
   decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
    */

unkbyte10 CRT_retained_x87_5445e6ff(void)

{
  int unaff_EBP;
  unkbyte10 Var1;
  
  Var1 = _DAT_54466e30;
  *(undefined1 *)(unaff_EBP + -0x90) = 3;
  return Var1;
}



/* ==== CRT_exp_case_3 @ 5445e711 ==== 
 * signature: undefined CRT_exp_case_3(void)
 * body: 5445e711-5445e71d
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/crt-descriptor-evidence.json; descriptor54466efa slot3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/crt-descriptor-evidence.json;
   descriptor54466efa slot3 */

float10 __fastcall CRT_exp_case_3(char param_1)

{
  if (param_1 == '\0') {
    return _DAT_54466e30;
  }
  return (float10)0;
}



/* ==== FUN_5445e71e @ 5445e71e ==== 
 * signature: undefined FUN_5445e71e(void)
 * body: 5445e71e-5445e760
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined5 __fastcall FUN_5445e71e(undefined4 param_1,undefined1 param_2)

{
  undefined4 in_EAX;
  int unaff_EBP;
  float10 in_ST0;
  float10 fVar1;
  float10 fVar2;
  undefined4 unaff_retaddr;
  
  fVar1 = ABS(in_ST0);
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)(_DAT_54466e4e < fVar1) << 8 | (ushort)(NAN(_DAT_54466e4e) || NAN(fVar1)) << 10 |
       (ushort)(_DAT_54466e4e == fVar1) << 0xe;
  if ((*(byte *)(unaff_EBP + -0x9f) & 0x41) == 0) {
    fVar2 = ROUND(in_ST0);
    fVar1 = (float10)0;
    *(ushort *)(unaff_EBP + -0xa0) =
         (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
         (ushort)(fVar2 == fVar1) << 0xe;
    fVar2 = in_ST0 - fVar2;
    fVar1 = (float10)0;
    *(ushort *)(unaff_EBP + -0xa0) =
         (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
         (ushort)(fVar2 == fVar1) << 0xe;
    f2xm1(ABS(fVar2));
    return CONCAT14(*(undefined1 *)(unaff_EBP + -0x9f),in_EAX);
  }
  fVar1 = (float10)0;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)(in_ST0 < fVar1) << 8 | (ushort)(NAN(in_ST0) || NAN(fVar1)) << 10 |
       (ushort)(in_ST0 == fVar1) << 0xe;
  if ((*(byte *)(unaff_EBP + -0x9f) & 1) == 0) {
    return CONCAT14(param_2,unaff_retaddr);
  }
  *(undefined1 *)(unaff_EBP + -0x90) = 4;
  return CONCAT14(param_2,unaff_retaddr);
}



/* ==== FUN_5445e761 @ 5445e761 ==== 
 * signature: undefined FUN_5445e761(void)
 * body: 5445e761-5445e794
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_5445e761(void)

{
  undefined4 uVar1;
  float10 in_ST0;
  
  if (ROUND(in_ST0) == in_ST0) {
    if (ROUND(in_ST0 * (float10)_DAT_54466e62) == in_ST0 * (float10)_DAT_54466e62) {
      uVar1 = 2;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== CRT_pow_case_15 @ 5445e795 ==== 
 * signature: undefined CRT_pow_case_15(void)
 * body: 5445e795-5445e7c6
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/crt-descriptor-evidence.json; descriptor54466e6a slot15
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg32f_dll__083fce8cdbf5/crt-descriptor-evidence.json;
   descriptor54466e6a slot15 */

float10 CRT_pow_case_15(void)

{
  int iVar1;
  int unaff_EBP;
  float10 in_ST0;
  float10 in_ST1;
  undefined4 in_stack_ffffff88;
  double *in_stack_ffffff8c;
  
  iVar1 = FUN_54460700(SUB84((double)in_ST1,0),(int)((ulonglong)(double)in_ST1 >> 0x20),
                       SUB84((double)in_ST0,0),(int)((ulonglong)(double)in_ST0 >> 0x20),
                       (undefined4 *)&stack0xffffff88,in_stack_ffffff88,in_stack_ffffff8c);
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
    return (float10)(double)CONCAT44(in_stack_ffffff8c,in_stack_ffffff88);
  }
  return (float10)(double)CONCAT44(in_stack_ffffff8c,in_stack_ffffff88);
}



/* ==== __cintrindisp2 @ 5445e7d0 ==== 
 * signature: undefined __fastcall __cintrindisp2(undefined4 param_1, int param_2)
 * body: 5445e7d0-5445e80d
 * note: Library Function - Single Match  __cintrindisp2  Library: Visual Studio
 */

/* Library Function - Single Match
    __cintrindisp2
   
   Library: Visual Studio */

void __fastcall __cintrindisp2(undefined4 param_1,int param_2)

{
  __trandisp2(param_1,param_2);
  FUN_5445e89a();
  return;
}



/* ==== __cintrindisp1 @ 5445e80e ==== 
 * signature: undefined __fastcall __cintrindisp1(undefined4 param_1, int param_2)
 * body: 5445e80e-5445e84a
 * note: Library Function - Single Match  __cintrindisp1  Library: Visual Studio
 */

/* Library Function - Single Match
    __cintrindisp1
   
   Library: Visual Studio */

void __fastcall __cintrindisp1(undefined4 param_1,int param_2)

{
  __trandisp1(param_1,param_2);
  FUN_5445e89a();
  return;
}



/* ==== __ctrandisp2 @ 5445e84b ==== 
 * signature: undefined __cdecl __ctrandisp2(uint param_1, int param_2, uint param_3, int param_4)
 * body: 5445e84b-5445e892
 * note: Library Function - Single Match  __ctrandisp2  Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008
 */

/* Library Function - Single Match
    __ctrandisp2
   
   Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008 */

void __cdecl __ctrandisp2(uint param_1,int param_2,uint param_3,int param_4)

{
  undefined4 extraout_ECX;
  int extraout_EDX;
  
  __fload(param_1,param_2);
  __fload(param_3,param_4);
  __trandisp2(extraout_ECX,extraout_EDX);
  FUN_5445e893();
  return;
}



/* ==== FUN_5445e893 @ 5445e893 ==== 
 * signature: undefined __stdcall FUN_5445e893(void)
 * body: 5445e893-5445e899
 */

void FUN_5445e893(void)

{
  char cVar1;
  ushort uVar2;
  int unaff_EBP;
  ushort in_FPUStatusWord;
  float10 in_ST0;
  
  *(byte *)(unaff_EBP + -0x2c8) = *(byte *)(unaff_EBP + -0x2c8) & 0xfe;
  if (DAT_544667a8 != 0) {
    return;
  }
  *(double *)(unaff_EBP + -0x2d0) = (double)in_ST0;
  cVar1 = *(char *)(unaff_EBP + -0x90);
  if (cVar1 != '\0') {
    if ((cVar1 != -1) && (cVar1 != -2)) {
      if (cVar1 == '\0') {
        return;
      }
      *(int *)(unaff_EBP + -0x8e) = (int)cVar1;
      goto LAB_5445e969;
    }
    uVar2 = *(ushort *)(unaff_EBP + -0x2ca) & 0x7ff0;
    if (uVar2 == 0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 4;
      in_ST0 = (float10)fscale(in_ST0,(float10)1536.0);
      if (ABS(in_ST0) < (float10)2.2250738585072014e-308) {
        in_ST0 = in_ST0 * (float10)0.0;
      }
      goto LAB_5445e969;
    }
    if (uVar2 == 0x7ff0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 3;
      in_ST0 = (float10)fscale(in_ST0,(float10)-1536.0);
      if ((float10)1.79769313486232e+308 < ABS(in_ST0)) {
        in_ST0 = in_ST0 * (float10)INFINITY;
      }
      goto LAB_5445e969;
    }
  }
  if ((*(ushort *)(unaff_EBP + -0xa4) & 0x20) != 0) {
    return;
  }
  if ((in_FPUStatusWord & 0x20) == 0) {
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x8e) = 8;
LAB_5445e969:
  *(int *)(unaff_EBP + -0x8a) = *(int *)(unaff_EBP + -0x94) + 1;
  if ((*(byte *)(unaff_EBP + -0x2c8) & 1) == 0) {
    *(undefined4 *)(unaff_EBP + -0x86) = *(undefined4 *)(unaff_EBP + 8);
    *(undefined4 *)(unaff_EBP + -0x82) = *(undefined4 *)(unaff_EBP + 0xc);
    if (*(char *)(*(int *)(unaff_EBP + -0x94) + 0xd) != '\x01') {
      *(undefined4 *)(unaff_EBP + -0x7e) = *(undefined4 *)(unaff_EBP + 0x10);
      *(undefined4 *)(unaff_EBP + -0x7a) = *(undefined4 *)(unaff_EBP + 0x14);
    }
  }
  *(double *)(unaff_EBP + -0x76) = (double)in_ST0;
  __87except((int)*(char *)(*(int *)(unaff_EBP + -0x94) + 0xe),(int *)(unaff_EBP + -0x8e),
             (ushort *)(unaff_EBP + -0xa4));
  return;
}



/* ==== FUN_5445e89a @ 5445e89a ==== 
 * signature: undefined __stdcall FUN_5445e89a(void)
 * body: 5445e89a-5445e9ca
 */

void FUN_5445e89a(void)

{
  char cVar1;
  ushort uVar2;
  int unaff_EBP;
  ushort in_FPUStatusWord;
  float10 in_ST0;
  
  if (DAT_544667a8 != 0) {
    return;
  }
  *(double *)(unaff_EBP + -0x2d0) = (double)in_ST0;
  cVar1 = *(char *)(unaff_EBP + -0x90);
  if (cVar1 != '\0') {
    if ((cVar1 != -1) && (cVar1 != -2)) {
      if (cVar1 == '\0') {
        return;
      }
      *(int *)(unaff_EBP + -0x8e) = (int)cVar1;
      goto LAB_5445e969;
    }
    uVar2 = *(ushort *)(unaff_EBP + -0x2ca) & 0x7ff0;
    if (uVar2 == 0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 4;
      in_ST0 = (float10)fscale(in_ST0,(float10)1536.0);
      if (ABS(in_ST0) < (float10)2.2250738585072014e-308) {
        in_ST0 = in_ST0 * (float10)0.0;
      }
      goto LAB_5445e969;
    }
    if (uVar2 == 0x7ff0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 3;
      in_ST0 = (float10)fscale(in_ST0,(float10)-1536.0);
      if ((float10)1.79769313486232e+308 < ABS(in_ST0)) {
        in_ST0 = in_ST0 * (float10)INFINITY;
      }
      goto LAB_5445e969;
    }
  }
  if ((*(ushort *)(unaff_EBP + -0xa4) & 0x20) != 0) {
    return;
  }
  if ((in_FPUStatusWord & 0x20) == 0) {
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x8e) = 8;
LAB_5445e969:
  *(int *)(unaff_EBP + -0x8a) = *(int *)(unaff_EBP + -0x94) + 1;
  if ((*(byte *)(unaff_EBP + -0x2c8) & 1) == 0) {
    *(undefined4 *)(unaff_EBP + -0x86) = *(undefined4 *)(unaff_EBP + 8);
    *(undefined4 *)(unaff_EBP + -0x82) = *(undefined4 *)(unaff_EBP + 0xc);
    if (*(char *)(*(int *)(unaff_EBP + -0x94) + 0xd) != '\x01') {
      *(undefined4 *)(unaff_EBP + -0x7e) = *(undefined4 *)(unaff_EBP + 0x10);
      *(undefined4 *)(unaff_EBP + -0x7a) = *(undefined4 *)(unaff_EBP + 0x14);
    }
  }
  *(double *)(unaff_EBP + -0x76) = (double)in_ST0;
  __87except((int)*(char *)(*(int *)(unaff_EBP + -0x94) + 0xe),(int *)(unaff_EBP + -0x8e),
             (ushort *)(unaff_EBP + -0xa4));
  return;
}



/* ==== __ctrandisp1 @ 5445e9cb ==== 
 * signature: undefined __cdecl __ctrandisp1(uint param_1, int param_2)
 * body: 5445e9cb-5445e9fd
 * note: Library Function - Single Match  __ctrandisp1  Library: Visual Studio
 */

/* Library Function - Single Match
    __ctrandisp1
   
   Library: Visual Studio */

void __cdecl __ctrandisp1(uint param_1,int param_2)

{
  undefined4 extraout_ECX;
  int extraout_EDX;
  
  __fload(param_1,param_2);
  __trandisp1(extraout_ECX,extraout_EDX);
  FUN_5445e893();
  return;
}



/* ==== __fload @ 5445e9fe ==== 
 * signature: float10 __cdecl __fload(uint param_1, int param_2)
 * body: 5445e9fe-5445ea39
 * note: Library Function - Single Match  __fload  Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008
 */

/* Library Function - Single Match
    __fload
   
   Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008 */

float10 __cdecl __fload(uint param_1,int param_2)

{
  float10 fVar1;
  
  if ((param_2._2_2_ & 0x7ff0) == 0x7ff0) {
    fVar1 = (float10)CONCAT28(param_2._2_2_ | 0x7fff,
                              CONCAT44(param_2 << 0xb | param_1 >> 0x15,param_1));
  }
  else {
    fVar1 = (float10)(double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1));
  }
  return fVar1;
}



/* ==== __handle_qnan1 @ 5445ea40 ==== 
 * signature: float10 __cdecl __handle_qnan1(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 5445ea40-5445ea8f
 * note: Library Function - Single Match  __handle_qnan1  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __handle_qnan1
   
   Library: Visual Studio 1998 Release */

float10 __cdecl __handle_qnan1(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  float10 fVar2;
  
  if (DAT_54467688 == 0) {
    fVar2 = __umatherr(1,param_1);
    return fVar2;
  }
  piVar1 = FUN_54460b70();
  *piVar1 = 0x21;
  FUN_5445f310();
  return (float10)(double)CONCAT44(param_3,param_2);
}



/* ==== __except1 @ 5445ea90 ==== 
 * signature: float10 __cdecl __except1(uint param_1, int param_2, uint param_3, undefined4 param_4, uint param_5, undefined4 param_6, uint param_7)
 * body: 5445ea90-5445eb4a
 * note: Library Function - Single Match  __except1  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __except1
   
   Library: Visual Studio 1998 Release */

float10 __cdecl
__except1(uint param_1,int param_2,uint param_3,undefined4 param_4,uint param_5,undefined4 param_6,
         uint param_7)

{
  bool bVar1;
  undefined3 extraout_var;
  int _Value;
  float10 fVar2;
  uint local_58 [14];
  uint local_20;
  
  bVar1 = __handle_exc(param_1,(double *)&param_5,param_7);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    local_20 = local_20 & 0xfffffffe;
    __raise_exc(local_58,&param_7,param_1,param_2,&param_3,&param_5);
  }
  _Value = __errcode(param_1);
  if ((DAT_54467688 == 0) && (_Value != 0)) {
    fVar2 = __umatherr(_Value,param_2);
    return fVar2;
  }
  __set_errno(_Value);
  FUN_5445f310();
  return (float10)(double)CONCAT44(param_6,param_5);
}



/* ==== __raise_exc @ 5445eb50 ==== 
 * signature: undefined __cdecl __raise_exc(uint * param_1, uint * param_2, uint param_3, int param_4, uint * param_5, uint * param_6)
 * body: 5445eb50-5445eea9
 * note: Library Function - Single Match  __raise_exc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __raise_exc
   
   Library: Visual Studio 1998 Release */

void __cdecl
__raise_exc(uint *param_1,uint *param_2,uint param_3,int param_4,uint *param_5,uint *param_6)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  DWORD local_4;
  
  puVar1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if ((param_3 & 0x10) != 0) {
    local_4 = 0xc000008f;
    param_1[1] = param_1[1] | 1;
  }
  if ((param_3 & 2) != 0) {
    local_4 = 0xc0000093;
    param_1[1] = param_1[1] | 2;
  }
  if ((param_3 & 1) != 0) {
    local_4 = 0xc0000091;
    param_1[1] = param_1[1] | 4;
  }
  if ((param_3 & 4) != 0) {
    local_4 = 0xc000008e;
    param_1[1] = param_1[1] | 8;
  }
  if ((param_3 & 8) != 0) {
    local_4 = 0xc0000090;
    param_1[1] = param_1[1] | 0x10;
  }
  uVar3 = param_1[2];
  param_1[2] = ((~*param_2 & 1) << 4 ^ uVar3) & 0x10 ^ uVar3;
  uVar3 = param_1[2];
  param_1[2] = ((uint)((*param_2 & 4) == 0) << 3 ^ uVar3) & 8 ^ uVar3;
  uVar3 = param_1[2];
  param_1[2] = ((uint)((*param_2 & 8) == 0) << 2 ^ uVar3) & 4 ^ uVar3;
  uVar3 = param_1[2];
  param_1[2] = ((uint)((*param_2 & 0x10) == 0) * 2 ^ uVar3) & 2 ^ uVar3;
  uVar3 = param_1[2];
  param_1[2] = ((*param_2 & 0x20) == 0 ^ uVar3) & 1 ^ uVar3;
  uVar3 = __statfp();
  puVar2 = param_6;
  if ((uVar3 & 1) != 0) {
    param_1[3] = param_1[3] | 0x10;
  }
  if ((uVar3 & 4) != 0) {
    param_1[3] = param_1[3] | 8;
  }
  if ((uVar3 & 8) != 0) {
    param_1[3] = param_1[3] | 4;
  }
  if ((uVar3 & 0x10) != 0) {
    param_1[3] = param_1[3] | 2;
  }
  if ((uVar3 & 0x20) != 0) {
    param_1[3] = param_1[3] | 1;
  }
  uVar3 = *puVar1 & 0xc00;
  if (uVar3 < 0x401) {
    if (uVar3 == 0x400) {
      *param_1 = *param_1 & 0xfffffffd | 1;
    }
    else if (uVar3 == 0) {
      *param_1 = *param_1 & 0xfffffffc;
    }
  }
  else if (uVar3 == 0x800) {
    *param_1 = *param_1 & 0xfffffffe | 2;
  }
  else if (uVar3 == 0xc00) {
    *param_1 = *param_1 | 3;
  }
  uVar3 = *puVar1 & 0x300;
  if (uVar3 == 0) {
    *param_1 = *param_1 & 0xffffffeb | 8;
  }
  else if (uVar3 == 0x200) {
    *param_1 = *param_1 & 0xffffffe7 | 4;
  }
  else if (uVar3 == 0x300) {
    *param_1 = *param_1 & 0xffffffe3;
  }
  *param_1 = (param_4 << 5 ^ *param_1) & 0x1ffe0 ^ *param_1;
  param_1[8] = param_1[8] | 1;
  param_1[8] = param_1[8] & 0xffffffe3 | 2;
  param_1[5] = param_5[1];
  param_1[4] = *param_5;
  param_1[0x14] = param_1[0x14] | 1;
  param_1[0x14] = param_1[0x14] & 0xffffffe3 | 2;
  param_1[0x11] = param_6[1];
  param_1[0x10] = *param_6;
  __clrfp();
  RaiseException(local_4,0,1,(ULONG_PTR *)&param_1);
  puVar4 = param_1 + 2;
  if ((*puVar4 & 0x10) != 0) {
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  if ((*puVar4 & 8) != 0) {
    *puVar1 = *puVar1 & 0xfffffffb;
  }
  if ((*puVar4 & 4) != 0) {
    *puVar1 = *puVar1 & 0xfffffff7;
  }
  if ((*puVar4 & 2) != 0) {
    *puVar1 = *puVar1 & 0xffffffef;
  }
  if ((*puVar4 & 1) != 0) {
    *puVar1 = *puVar1 & 0xffffffdf;
  }
  switch(*param_1 & 3) {
  case 0:
    *puVar1 = *puVar1 & 0xfffff3ff;
    break;
  case 1:
    *puVar1 = *puVar1 & 0xfffff7ff | 0x400;
    break;
  case 2:
    *puVar1 = *puVar1 & 0xfffffbff | 0x800;
    break;
  case 3:
    *puVar1 = *puVar1 | 0xc00;
  }
  uVar3 = (*param_1 & 0x1c) >> 2;
  if (uVar3 == 0) {
    *puVar1 = *puVar1 & 0xfffff3ff | 0x300;
  }
  else if (uVar3 == 1) {
    *puVar1 = *puVar1 & 0xfffff3ff | 0x200;
  }
  else if (uVar3 == 2) {
    *puVar1 = *puVar1 & 0xfffff3ff;
  }
  puVar2[1] = param_1[0x11];
  *puVar2 = param_1[0x10];
  return;
}



/* ==== __handle_exc @ 5445eec0 ==== 
 * signature: bool __cdecl __handle_exc(uint param_1, double * param_2, uint param_3)
 * body: 5445eec0-5445f17f
 * note: Library Function - Single Match  __handle_exc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __handle_exc
   
   Library: Visual Studio 1998 Release */

bool __cdecl __handle_exc(uint param_1,double *param_2,uint param_3)

{
  ulonglong uVar1;
  uint uVar2;
  bool bVar3;
  float10 fVar4;
  undefined8 local_c;
  int local_4;
  
  uVar2 = param_1 & 0x1f;
  if (((param_1 & 8) == 0) || ((param_3 & 1) == 0)) {
    if (((param_1 & 4) == 0) || ((param_3 & 4) == 0)) {
      if (((param_1 & 1) == 0) || ((param_3 & 8) == 0)) {
        if (((param_1 & 2) != 0) && ((param_3 & 0x10) != 0)) {
          bVar3 = (param_1 & 0x10) != 0;
          if (((ulonglong)*param_2 & 0x7fffffff00000000) == 0 && *(int *)param_2 == 0) {
            bVar3 = true;
          }
          else {
            fVar4 = __decomp(*(uint *)param_2,*(uint *)((int)param_2 + 4),&local_4);
            local_4 = local_4 + -0x600;
            if (local_4 < -0x432) {
              bVar3 = true;
              local_c = 0.0;
            }
            else {
              local_c = (double)(ulonglong)
                                (SUB87((double)fVar4,0) & 0xfffffffffffff | 0x10000000000000);
              if (local_4 < -0x3fd) {
                local_4 = -0x3fd - local_4;
                do {
                  if ((((ulonglong)local_c & 1) != 0) && (!bVar3)) {
                    bVar3 = true;
                  }
                  uVar2 = (uint)local_c >> 1;
                  uVar1 = (ulonglong)local_c & 0x100000000;
                  local_c._0_4_ = uVar2;
                  if (uVar1 != 0) {
                    local_c._0_4_ = uVar2 | 0x80000000;
                  }
                  local_c = (double)CONCAT44(local_c._4_4_ >> 1,(uint)local_c);
                  local_4 = local_4 + -1;
                } while (local_4 != 0);
              }
              if ((double)fVar4 < 0.0) {
                local_c = -local_c;
              }
            }
            *(uint *)((int)param_2 + 4) = local_c._4_4_;
            *(uint *)param_2 = (uint)local_c;
          }
          if (bVar3) {
            FUN_5445f350();
          }
          uVar2 = param_1 & 0x1d;
        }
      }
      else {
        FUN_5445f350();
        uVar2 = param_3 & 0xc00;
        if (uVar2 < 0x401) {
          if (uVar2 == 0x400) {
            if (*param_2 <= 0.0) {
              uVar2 = param_1 & 0x1e;
              *param_2 = -(double)CONCAT44(DAT_544670cc,DAT_544670c8);
            }
            else {
              uVar2 = param_1 & 0x1e;
              *(undefined4 *)((int)param_2 + 4) = DAT_544670dc;
              *(undefined4 *)param_2 = DAT_544670d8;
            }
          }
          else if (uVar2 == 0) {
            if (*param_2 <= 0.0) {
              uVar2 = param_1 & 0x1e;
              *param_2 = -(double)CONCAT44(DAT_544670cc,DAT_544670c8);
            }
            else {
              uVar2 = param_1 & 0x1e;
              *(undefined4 *)((int)param_2 + 4) = DAT_544670cc;
              *(undefined4 *)param_2 = DAT_544670c8;
            }
          }
          else {
            uVar2 = param_1 & 0x1e;
          }
        }
        else if (uVar2 == 0x800) {
          if (*param_2 <= 0.0) {
            uVar2 = param_1 & 0x1e;
            *param_2 = -(double)CONCAT44(DAT_544670dc,DAT_544670d8);
          }
          else {
            uVar2 = param_1 & 0x1e;
            *(undefined4 *)((int)param_2 + 4) = DAT_544670cc;
            *(undefined4 *)param_2 = DAT_544670c8;
          }
        }
        else if (uVar2 == 0xc00) {
          if (*param_2 <= 0.0) {
            uVar2 = param_1 & 0x1e;
            *param_2 = -(double)CONCAT44(DAT_544670dc,DAT_544670d8);
          }
          else {
            uVar2 = param_1 & 0x1e;
            *(undefined4 *)((int)param_2 + 4) = DAT_544670dc;
            *(undefined4 *)param_2 = DAT_544670d8;
          }
        }
        else {
          uVar2 = param_1 & 0x1e;
        }
      }
    }
    else {
      uVar2 = param_1 & 0x1b;
      FUN_5445f350();
    }
  }
  else {
    uVar2 = param_1 & 0x17;
    FUN_5445f350();
  }
  if (((param_1 & 0x10) != 0) && ((param_3 & 0x20) != 0)) {
    uVar2 = uVar2 & 0xffffffef;
    FUN_5445f350();
  }
  return uVar2 == 0;
}



/* ==== __umatherr @ 5445f180 ==== 
 * signature: float10 __cdecl __umatherr(int param_1, int param_2)
 * body: 5445f180-5445f22d
 * note: Library Function - Single Match  __umatherr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __umatherr
   
   Library: Visual Studio 1998 Release */

float10 __cdecl __umatherr(int param_1,int param_2)

{
  int iVar1;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  iVar1 = __get_fname(param_2);
  if (iVar1 != 0) {
    FUN_5445f310();
    iVar1 = FUN_54460b90();
    if (iVar1 == 0) {
      __set_errno(param_1);
    }
    return (float10)(double)CONCAT44(in_stack_00000020,in_stack_0000001c);
  }
  FUN_5445f310();
  __set_errno(param_1);
  return (float10)(double)CONCAT44(in_stack_00000020,in_stack_0000001c);
}



/* ==== __set_errno @ 5445f230 ==== 
 * signature: errno_t __cdecl __set_errno(int _Value)
 * body: 5445f230-5445f25b
 * note: Library Function - Single Match  __set_errno  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __set_errno
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __set_errno(int _Value)

{
  int *piVar1;
  
  if (_Value == 1) {
    piVar1 = FUN_54460b70();
    *piVar1 = 0x21;
    return (errno_t)piVar1;
  }
  if (1 < _Value) {
    if (3 < _Value) {
      return _Value;
    }
    _Value = (int)FUN_54460b70();
    *(int *)_Value = 0x22;
  }
  return _Value;
}



/* ==== __get_fname @ 5445f260 ==== 
 * signature: undefined4 __cdecl __get_fname(int param_1)
 * body: 5445f260-5445f285
 * note: Library Function - Single Match  __get_fname  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __get_fname
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __get_fname(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_54466fd0;
  do {
    if (*piVar2 == param_1) {
      return *(undefined4 *)(iVar1 * 8 + 0x54466fd4);
    }
    piVar2 = piVar2 + 2;
    iVar1 = iVar1 + 1;
  } while (piVar2 < &DAT_544670a8);
  return 0;
}



/* ==== __errcode @ 5445f290 ==== 
 * signature: int __cdecl __errcode(uint param_1)
 * body: 5445f290-5445f2c1
 * note: Library Function - Single Match  __errcode  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __errcode
   
   Library: Visual Studio 1998 Release */

int __cdecl __errcode(uint param_1)

{
  if ((param_1 & 0x20) != 0) {
    return 5;
  }
  if ((param_1 & 8) != 0) {
    return 1;
  }
  if ((param_1 & 4) != 0) {
    return 2;
  }
  if ((param_1 & 1) != 0) {
    return 3;
  }
  return (param_1 & 2) * 2;
}



/* ==== __statfp @ 5445f2d0 ==== 
 * signature: int __stdcall __statfp(void)
 * body: 5445f2d0-5445f2e0
 * note: Library Function - Single Match  __statfp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __statfp
   
   Library: Visual Studio 1998 Release */

int __statfp(void)

{
  short in_FPUStatusWord;
  
  return (int)in_FPUStatusWord;
}



/* ==== __clrfp @ 5445f2f0 ==== 
 * signature: int __stdcall __clrfp(void)
 * body: 5445f2f0-5445f301
 * note: Library Function - Single Match  __clrfp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __clrfp
   
   Library: Visual Studio 1998 Release */

int __clrfp(void)

{
  short in_FPUStatusWord;
  
  return (int)in_FPUStatusWord;
}



/* ==== FUN_5445f310 @ 5445f310 ==== 
 * signature: int __stdcall FUN_5445f310(void)
 * body: 5445f310-5445f343
 */

int FUN_5445f310(void)

{
  short in_FPUControlWord;
  
  return (int)in_FPUControlWord;
}



/* ==== FUN_5445f350 @ 5445f350 ==== 
 * signature: undefined __stdcall FUN_5445f350(void)
 * body: 5445f350-5445f3aa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5445f350(void)

{
  return;
}



/* ==== __frnd @ 5445f3b0 ==== 
 * signature: float10 __cdecl __frnd(double param_1)
 * body: 5445f3b0-5445f3c4
 * note: Library Function - Single Match  __frnd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __frnd
   
   Library: Visual Studio 1998 Release */

float10 __cdecl __frnd(double param_1)

{
  return (float10)ROUND(param_1);
}



/* ==== __set_exp @ 5445f3d0 ==== 
 * signature: float10 __cdecl __set_exp(undefined4 param_1, undefined4 param_2, short param_3)
 * body: 5445f3d0-5445f408
 * note: Library Function - Single Match  __set_exp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __set_exp
   
   Library: Visual Studio 1998 Release */

float10 __cdecl __set_exp(undefined4 param_1,undefined4 param_2,short param_3)

{
  undefined2 uStack_4;
  
  uStack_4 = (undefined2)param_2;
  return (float10)(double)CONCAT26((param_3 + 0x3fe) * 0x10 | param_2._2_2_ & 0x800f,
                                   CONCAT24(uStack_4,param_1));
}



/* ==== __sptype @ 5445f410 ==== 
 * signature: undefined4 __cdecl __sptype(int param_1, uint param_2)
 * body: 5445f410-5445f472
 * note: Library Function - Single Match  __sptype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __sptype
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __sptype(int param_1,uint param_2)

{
  if ((param_2 == 0x7ff00000) && (param_1 == 0)) {
    return 1;
  }
  if ((param_2 == 0xfff00000) && (param_1 == 0)) {
    return 2;
  }
  if ((param_2._2_2_ & 0x7ff8) == 0x7ff8) {
    return 3;
  }
  if (((param_2._2_2_ & 0x7ff8) == 0x7ff0) && (((param_2 & 0x7ffff) != 0 || (param_1 != 0)))) {
    return 4;
  }
  return 0;
}



/* ==== __decomp @ 5445f480 ==== 
 * signature: float10 __cdecl __decomp(uint param_1, uint param_2, int * param_3)
 * body: 5445f480-5445f56d
 * note: Library Function - Single Match  __decomp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __decomp
   
   Library: Visual Studio 1998 Release */

float10 __cdecl __decomp(uint param_1,uint param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  double dVar3;
  byte bVar4;
  int iVar5;
  float10 fVar6;
  double local_8;
  
  if ((param_2 & 0x7fffffff) == 0 && param_1 == 0) {
    iVar5 = 0;
    local_8 = 0.0;
  }
  else if (((param_2 & 0x7ff00000) == 0) && (((param_2 & 0xfffff) != 0 || (param_1 != 0)))) {
    dVar3 = (double)CONCAT17(param_2._3_1_,CONCAT16(param_2._2_1_,CONCAT24((ushort)param_2,param_1))
                            );
    iVar5 = -0x3fd;
    if ((param_2 & 0x100000) == 0) {
      do {
        bVar4 = param_2._2_1_;
        iVar2 = CONCAT13(param_2._3_1_,CONCAT12(param_2._2_1_,(ushort)param_2)) << 1;
        param_2._0_2_ = (ushort)iVar2;
        param_2._2_1_ = (byte)((uint)iVar2 >> 0x10);
        param_2._3_1_ = (byte)((uint)iVar2 >> 0x18);
        if ((param_1 & 0x80000000) != 0) {
          param_2._0_2_ = (ushort)param_2 | 1;
        }
        iVar5 = iVar5 + -1;
        param_1 = param_1 << 1;
      } while ((bVar4 & 8) == 0);
    }
    uVar1 = CONCAT11(param_2._3_1_,param_2._2_1_) & 0xffef;
    param_2._2_1_ = (byte)uVar1;
    param_2._3_1_ = (byte)(uVar1 >> 8);
    if (dVar3 < 0.0) {
      param_2._3_1_ = param_2._3_1_ | 0x80;
    }
    fVar6 = __set_exp(param_1,CONCAT13(param_2._3_1_,CONCAT12(param_2._2_1_,(ushort)param_2)),0);
    local_8 = (double)fVar6;
  }
  else {
    iVar5 = (short)(((ushort)(param_2 >> 0x10) & 0x7ff0) >> 4) + -0x3fe;
    fVar6 = __set_exp(param_1,param_2,0);
    local_8 = (double)fVar6;
  }
  *param_3 = iVar5;
  return (float10)local_8;
}



/* ==== __mtinitlocks @ 5445f570 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 5445f570-5445f599
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54467134);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54467124);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54467114);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_544670f4);
  return extraout_EAX;
}



/* ==== __mtdeletelocks @ 5445f5a0 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 5445f5a0-5445f603
 * note: Library Function - Single Match  __mtdeletelocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtdeletelocks
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtdeletelocks(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  iVar1 = 0;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_544670f0)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_5445f7e0((LPVOID)(&DAT_544670f0)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54467114);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54467124);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54467134);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_544670f4);
  return;
}



/* ==== __lock @ 5445f610 ==== 
 * signature: void __cdecl __lock(int _File)
 * body: 5445f610-5445f677
 * note: Library Function - Single Match  __lock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_544670f0 + _File;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_5445f800(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    __lock(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      FUN_5445f7e0(lpCriticalSection);
    }
    FUN_5445f680(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_5445f680 @ 5445f680 ==== 
 * signature: undefined __cdecl FUN_5445f680(int param_1)
 * body: 5445f680-5445f696
 */

void __cdecl FUN_5445f680(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_544670f0)[param_1]);
  return;
}



/* ==== FID_conflict:__lock_file @ 5445f6a0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 5445f6a0-5445f6d5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x5446768f < _File) && (_File < (FILE *)0x544678f1)) {
    __lock(((int)&_File[-0x2a233b5]._file >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FUN_5445f6e0 @ 5445f6e0 ==== 
 * signature: undefined __cdecl FUN_5445f6e0(int param_1, int param_2)
 * body: 5445f6e0-5445f707
 */

void __cdecl FUN_5445f6e0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    __lock(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FID_conflict:__lock_file @ 5445f710 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 5445f710-5445f745
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x5446768f < _File) && (_File < (FILE *)0x544678f1)) {
    FUN_5445f680(((int)&_File[-0x2a233b5]._file >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FUN_5445f750 @ 5445f750 ==== 
 * signature: undefined __cdecl FUN_5445f750(int param_1, int param_2)
 * body: 5445f750-5445f777
 */

void __cdecl FUN_5445f750(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_5445f680(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FUN_5445f780 @ 5445f780 ==== 
 * signature: LPVOID __cdecl FUN_5445f780(int param_1, int param_2)
 * body: 5445f780-5445f7d1
 */

LPVOID __cdecl FUN_5445f780(int param_1,int param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint dwBytes;
  
  dwBytes = param_2 * param_1;
  if (dwBytes == 0) {
    dwBytes = 1;
  }
  do {
    if (dwBytes < 0xffffffe1) {
      pvVar1 = HeapAlloc(DAT_5446ac30,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_54467914 == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = __callnewh(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}



/* ==== FUN_5445f7e0 @ 5445f7e0 ==== 
 * signature: undefined __cdecl FUN_5445f7e0(LPVOID param_1)
 * body: 5445f7e0-5445f7f7
 */

void __cdecl FUN_5445f7e0(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_5446ac30,0,param_1);
  }
  return;
}



/* ==== FUN_5445f800 @ 5445f800 ==== 
 * signature: undefined __cdecl FUN_5445f800(SIZE_T param_1)
 * body: 5445f800-5445f813
 */

void __cdecl FUN_5445f800(SIZE_T param_1)

{
  FUN_5445f820(param_1,DAT_54467914);
  return;
}



/* ==== FUN_5445f820 @ 5445f820 ==== 
 * signature: int __cdecl FUN_5445f820(SIZE_T param_1, int param_2)
 * body: 5445f820-5445f85f
 */

int __cdecl FUN_5445f820(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_5445f860(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) break;
    iVar1 = __callnewh(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_5445f860 @ 5445f860 ==== 
 * signature: undefined __cdecl FUN_5445f860(SIZE_T param_1)
 * body: 5445f860-5445f874
 */

void __cdecl FUN_5445f860(SIZE_T param_1)

{
  HeapAlloc(DAT_5446ac30,0,param_1);
  return;
}



/* ==== ___crtMessageBoxA @ 5445f880 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 5445f880-5445f911
 * note: Library Function - Single Match  ___crtMessageBoxA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 1998 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_54467254 != (FARPROC)0x0) {
LAB_5445f8cf:
    if (DAT_54467258 != (FARPROC)0x0) {
      iVar1 = (*DAT_54467258)();
    }
    if ((iVar1 != 0) && (DAT_5446725c != (FARPROC)0x0)) {
      iVar1 = (*DAT_5446725c)(iVar1);
    }
    iVar1 = (*DAT_54467254)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_54467290);
  if (hModule != (HMODULE)0x0) {
    DAT_54467254 = GetProcAddress(hModule,s_MessageBoxA_54467284);
    if (DAT_54467254 != (FARPROC)0x0) {
      DAT_54467258 = GetProcAddress(hModule,s_GetActiveWindow_54467274);
      DAT_5446725c = GetProcAddress(hModule,s_GetLastActivePopup_54467260);
      goto LAB_5445f8cf;
    }
  }
  return 0;
}



/* ==== FUN_5445f920 @ 5445f920 ==== 
 * signature: char * __cdecl FUN_5445f920(char * param_1, char * param_2, int param_3)
 * body: 5445f920-5445f943
 */

char * __cdecl FUN_5445f920(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  if (param_3 != 0) {
    do {
      pcVar2 = pcVar1;
      if (*param_2 == '\0') break;
      pcVar2 = pcVar1 + 1;
      *pcVar1 = *param_2;
      param_3 = param_3 + -1;
      param_2 = param_2 + 1;
      pcVar1 = pcVar2;
    } while (param_3 != 0);
    for (; param_3 != 0; param_3 = param_3 + -1) {
      *pcVar2 = '\0';
      pcVar2 = pcVar2 + 1;
    }
  }
  return param_1;
}



/* ==== __control87 @ 5445f950 ==== 
 * signature: uint __cdecl __control87(uint _NewValue, uint _Mask)
 * body: 5445f950-5445f98e
 * note: Library Function - Single Match  __control87  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __control87
   
   Library: Visual Studio 1998 Release */

uint __cdecl __control87(uint _NewValue,uint _Mask)

{
  uint uVar1;
  ushort in_FPUControlWord;
  
  uVar1 = __abstract_cw(in_FPUControlWord);
  __hw_cw();
  return ~_Mask & uVar1 | _Mask & _NewValue;
}



/* ==== __controlfp @ 5445f990 ==== 
 * signature: uint __cdecl __controlfp(uint _NewValue, uint _Mask)
 * body: 5445f990-5445f9a7
 * note: Library Function - Single Match  __controlfp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __controlfp
   
   Library: Visual Studio 1998 Release */

uint __cdecl __controlfp(uint _NewValue,uint _Mask)

{
  uint uVar1;
  
  uVar1 = __control87(_NewValue,_Mask & 0xfff7ffff);
  return uVar1;
}



/* ==== __abstract_cw @ 5445f9b0 ==== 
 * signature: uint __cdecl __abstract_cw(ushort param_1)
 * body: 5445f9b0-5445fa50
 * note: Library Function - Single Match  __abstract_cw  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __abstract_cw
   
   Library: Visual Studio 1998 Release */

uint __cdecl __abstract_cw(ushort param_1)

{
  uint uVar1;
  ushort uVar2;
  
  uVar1 = 0;
  if ((param_1 & 1) != 0) {
    uVar1 = 0x10;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((param_1 & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((param_1 & 0x10) != 0) {
    uVar1 = uVar1 | 2;
  }
  if ((param_1 & 0x20) != 0) {
    uVar1 = uVar1 | 1;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 0x80000;
  }
  uVar2 = param_1 & 0xc00;
  if (uVar2 == 0x400) {
    uVar1 = uVar1 | 0x100;
  }
  else if (uVar2 == 0x800) {
    uVar1 = uVar1 | 0x200;
  }
  else if (uVar2 == 0xc00) {
    uVar1 = uVar1 | 0x300;
  }
  if ((param_1 & 0x300) == 0) {
    uVar1 = uVar1 | 0x20000;
  }
  else if ((param_1 & 0x300) == 0x200) {
    uVar1 = uVar1 | 0x10000;
  }
  if ((param_1 & 0x1000) != 0) {
    uVar1 = uVar1 | 0x40000;
  }
  return uVar1;
}



/* ==== __hw_cw @ 5445fa60 ==== 
 * signature: undefined __stdcall __hw_cw(void)
 * body: 5445fa60-5445faec
 * note: Library Function - Single Match  __hw_cw  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __hw_cw
   
   Library: Visual Studio 1998 Release */

void __hw_cw(void)

{
  return;
}



/* ==== FUN_5445faf0 @ 5445faf0 ==== 
 * signature: undefined __stdcall FUN_5445faf0(void)
 * body: 5445faf0-5445fafa
 */

void FUN_5445faf0(void)

{
  __amsg_exit(2);
  return;
}



/* ==== __isctype @ 5445fb00 ==== 
 * signature: int __cdecl __isctype(int _C, int _Type)
 * body: 5445fb00-5445fb90
 * note: Library Function - Single Match  __isctype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isctype
   
   Library: Visual Studio 1998 Release */

int __cdecl __isctype(int _C,int _Type)

{
  LPCSTR _LpSrcStr;
  BOOL BVar1;
  byte bVar2;
  BOOL unaff_EBX;
  undefined4 local_6;
  undefined1 local_2;
  
  if (_C + 1U < 0x101) {
    return (uint)*(ushort *)(PTR_DAT_544672a8 + _C * 2) & _Type;
  }
  bVar2 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_544672a8[(uint)bVar2 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_6._0_3_ = CONCAT12((char)_C,(undefined2)local_6);
    local_6 = (uint)(uint3)local_6;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_6._0_3_ = CONCAT12(bVar2,(undefined2)local_6);
    local_2 = 0;
    local_6 = CONCAT13((char)_C,(uint3)local_6);
  }
  BVar1 = ___crtGetStringTypeA
                    ((_locale_t)0x1,(int)&local_6 + 2,_LpSrcStr,(int)&local_6,(LPWORD)0x0,0,
                     unaff_EBX);
  if (BVar1 == 0) {
    return 0;
  }
  return local_6 & 0xffff & _Type;
}



/* ==== FUN_5445fba0 @ 5445fba0 ==== 
 * signature: int __cdecl FUN_5445fba0(int param_1)
 * body: 5445fba0-5445fbe3
 */

int __cdecl FUN_5445fba0(int param_1)

{
  if (DAT_54467240 == 0) {
    if ((0x40 < param_1) && (param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    __lock(0x15);
    param_1 = FID_conflict__tolower(param_1);
    FUN_5445f680(0x15);
  }
  return param_1;
}



/* ==== FID_conflict:_tolower @ 5445fbf0 ==== 
 * signature: int __cdecl FID_conflict:_tolower(int _C)
 * body: 5445fbf0-5445fcd4
 * note: Library Function - Multiple Matches With Different Base Names  __tolower_lk  _tolower  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __tolower_lk
    _tolower
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict__tolower(int _C)

{
  uint uVar1;
  LPCSTR _LpSrcStr;
  int iVar2;
  int unaff_EBX;
  uint in_stack_fffffff8;
  byte local_4;
  byte local_3;
  undefined1 local_2;
  
  if (DAT_54467240 == (_locale_t)0x0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      _C = _C + 0x20;
    }
    return _C;
  }
  if (_C < 0x100) {
    if (DAT_5446729c < 2) {
      uVar1 = *(ushort *)(PTR_DAT_544672a8 + _C * 2) & 1;
    }
    else {
      uVar1 = __isctype(_C,1);
    }
    if (uVar1 == 0) {
      return _C;
    }
  }
  local_4 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_544672a8[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_3 = 0;
    local_4 = (byte)_C;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_2 = 0;
    local_3 = (byte)_C;
  }
  iVar2 = ___crtLCMapStringA(DAT_54467240,(LPCWSTR)0x100,(DWORD)&local_4,_LpSrcStr,
                             (int)&stack0xfffffff8,(LPSTR)0x3,0,unaff_EBX,in_stack_fffffff8);
  if (iVar2 == 0) {
    return _C;
  }
  if (iVar2 == 1) {
    return in_stack_fffffff8 & 0xff;
  }
  return in_stack_fffffff8 & 0xffff;
}



/* ==== __ZeroTail @ 5445fce0 ==== 
 * signature: undefined4 __cdecl __ZeroTail(int param_1, int param_2)
 * body: 5445fce0-5445fd43
 * note: Library Function - Single Match  __ZeroTail  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ZeroTail
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __ZeroTail(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar1 = (byte)(param_2 >> 0x1f);
  if ((*(uint *)(param_1 + iVar2 * 4) &
      ~(-1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) - bVar1) & 0x1f))) != 0) {
    return 0;
  }
  iVar2 = iVar2 + 1;
  if (iVar2 < 3) {
    piVar3 = (int *)(param_1 + iVar2 * 4);
    do {
      if (*piVar3 != 0) {
        return 0;
      }
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
  }
  return 1;
}



/* ==== __IncMan @ 5445fd50 ==== 
 * signature: undefined __cdecl __IncMan(int param_1, int param_2)
 * body: 5445fd50-5445fdb2
 * note: Library Function - Single Match  __IncMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __IncMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __IncMan(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  iVar2 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar1 = (byte)(param_2 >> 0x1f);
  puVar4 = (uint *)(param_1 + iVar2 * 4);
  iVar3 = FUN_54461060(*puVar4,1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) -
                                            bVar1) & 0x1f),puVar4);
  iVar2 = iVar2 + -1;
  if (-1 < iVar2) {
    puVar4 = (uint *)(param_1 + iVar2 * 4);
    do {
      if (iVar3 == 0) {
        return;
      }
      iVar3 = FUN_54461060(*puVar4,1,puVar4);
      iVar2 = iVar2 + -1;
      puVar4 = puVar4 + -1;
    } while (-1 < iVar2);
  }
  return;
}



/* ==== __RoundMan @ 5445fdc0 ==== 
 * signature: undefined4 __cdecl __RoundMan(int param_1, int param_2)
 * body: 5445fdc0-5445fe6b
 * note: Library Function - Single Match  __RoundMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __RoundMan
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __RoundMan(int param_1,int param_2)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_4;
  
  local_4 = 0;
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar2 = (byte)(param_2 >> 0x1f);
  bVar2 = 0x1f - ((((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2);
  puVar1 = (uint *)(param_1 + iVar3 * 4);
  if ((*puVar1 & 1 << (bVar2 & 0x1f)) != 0) {
    iVar4 = __ZeroTail(param_1,param_2 + 1);
    if (iVar4 == 0) {
      local_4 = __IncMan(param_1,param_2 + -1);
    }
  }
  iVar3 = iVar3 + 1;
  *puVar1 = *puVar1 & -1 << (bVar2 & 0x1f);
  if (iVar3 < 3) {
    puVar5 = (undefined4 *)(param_1 + iVar3 * 4);
    for (iVar4 = 3 - iVar3; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  return local_4;
}



/* ==== __CopyMan @ 5445fe70 ==== 
 * signature: undefined __cdecl __CopyMan(undefined4 * param_1, undefined4 * param_2)
 * body: 5445fe70-5445fe8c
 * note: Library Function - Single Match  __CopyMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __CopyMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __CopyMan(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 3;
  do {
    uVar1 = *param_2;
    param_2 = param_2 + 1;
    *param_1 = uVar1;
    param_1 = param_1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



/* ==== __FillZeroMan @ 5445fe90 ==== 
 * signature: undefined __cdecl __FillZeroMan(undefined4 * param_1)
 * body: 5445fe90-5445fe9e
 * note: Library Function - Single Match  __FillZeroMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FillZeroMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __FillZeroMan(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



/* ==== __IsZeroMan @ 5445fea0 ==== 
 * signature: undefined4 __cdecl __IsZeroMan(int * param_1)
 * body: 5445fea0-5445febc
 * note: Library Function - Single Match  __IsZeroMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __IsZeroMan
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __IsZeroMan(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*param_1 != 0) {
      return 0;
    }
    param_1 = param_1 + 1;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  return 1;
}



/* ==== FUN_5445fec0 @ 5445fec0 ==== 
 * signature: undefined __cdecl FUN_5445fec0(uint * param_1, int param_2)
 * body: 5445fec0-5445ff6c
 */

void __cdecl FUN_5445fec0(uint *param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar2 = (byte)(param_2 >> 0x1f);
  uVar5 = 0;
  bVar2 = (((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2;
  iVar6 = 3;
  puVar4 = param_1;
  do {
    uVar1 = *puVar4;
    uVar8 = uVar1 >> (bVar2 & 0x1f);
    *puVar4 = uVar8;
    *puVar4 = uVar5 | uVar8;
    uVar5 = (~(-1 << (bVar2 & 0x1f)) & uVar1) << (0x20 - bVar2 & 0x1f);
    iVar6 = iVar6 + -1;
    puVar4 = puVar4 + 1;
  } while (iVar6 != 0);
  iVar6 = 2;
  puVar7 = param_1 + 2;
  puVar4 = param_1 + (2 - iVar3);
  do {
    if (iVar6 < iVar3) {
      *puVar7 = 0;
    }
    else {
      *puVar7 = *puVar4;
    }
    puVar4 = puVar4 + -1;
    puVar7 = puVar7 + -1;
    iVar6 = iVar6 + -1;
  } while (-1 < iVar6);
  return;
}



/* ==== __ld12cvt @ 5445ff70 ==== 
 * signature: undefined4 __cdecl __ld12cvt(ushort * param_1, uint * param_2, int * param_3)
 * body: 5445ff70-5446013a
 * note: Library Function - Single Match  __ld12cvt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ld12cvt
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __ld12cvt(ushort *param_1,uint *param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint local_18;
  uint local_14;
  int local_10;
  undefined4 local_c [3];
  
  uVar1 = param_1[5];
  uVar4 = uVar1 & 0x7fff;
  iVar5 = uVar4 - 0x3fff;
  local_14 = *(uint *)(param_1 + 1);
  local_18 = *(uint *)(param_1 + 3);
  local_10 = (uint)*param_1 << 0x10;
  if (iVar5 == -0x3fff) {
    iVar5 = 0;
    iVar2 = __IsZeroMan((int *)&local_18);
    if (iVar2 == 0) {
      __FillZeroMan(&local_18);
      uVar3 = 2;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    __CopyMan(local_c,&local_18);
    iVar2 = __RoundMan((int)&local_18,param_3[2]);
    if (iVar2 != 0) {
      iVar5 = uVar4 - 0x3ffe;
    }
    iVar2 = param_3[1];
    if (iVar5 < iVar2 - param_3[2]) {
      iVar5 = 0;
      __FillZeroMan(&local_18);
      uVar3 = 2;
    }
    else if (iVar2 < iVar5) {
      if (iVar5 < *param_3) {
        iVar5 = iVar5 + param_3[5];
        local_18 = local_18 & 0x7fffffff;
        FUN_5445fec0(&local_18,param_3[3]);
        uVar3 = 0;
      }
      else {
        __FillZeroMan(&local_18);
        local_18 = local_18 | 0x80000000;
        FUN_5445fec0(&local_18,param_3[3]);
        iVar5 = param_3[5] + *param_3;
        uVar3 = 1;
      }
    }
    else {
      __CopyMan(&local_18,local_c);
      FUN_5445fec0(&local_18,iVar2 - iVar5);
      __RoundMan((int)&local_18,param_3[2]);
      iVar5 = 0;
      FUN_5445fec0(&local_18,param_3[3] + 1);
      uVar3 = 2;
    }
  }
  local_18 = iVar5 << (0x1fU - (char)param_3[3] & 0x1f) | ((uVar1 & 0x8000) == 0) - 1 & 0x80000000 |
             local_18;
  if (param_3[4] == 0x40) {
    param_2[1] = local_18;
    *param_2 = local_14;
    return uVar3;
  }
  if (param_3[4] == 0x20) {
    *param_2 = local_18;
  }
  return uVar3;
}



/* ==== FID_conflict:__ld12tod @ 54460140 ==== 
 * signature: INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 54460140-54460157
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_544674b8);
  return IVar1;
}



/* ==== FID_conflict:__ld12tod @ 54460160 ==== 
 * signature: INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 54460160-54460177
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_544674d0);
  return IVar1;
}



/* ==== FID_conflict:__atodbl @ 54460180 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 54460180-544601b4
 * note: Library Function - Multiple Matches With Different Base Names  __atodbl  __atoflt  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __atodbl
    __atoflt
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict___atodbl(_CRT_FLOAT *_Result,char *_Str)

{
  INTRNCVT_STATUS IVar1;
  int local_10;
  _LDBL12 local_c;
  
  FUN_54461270((ushort *)&local_c,&local_10,(byte *)_Str,0,0,0,0);
  IVar1 = FID_conflict___ld12tod(&local_c,(_CRT_DOUBLE *)_Result);
  return IVar1;
}



/* ==== FID_conflict:__atodbl @ 544601c0 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 544601c0-544601f4
 * note: Library Function - Multiple Matches With Different Base Names  __atodbl  __atoflt  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __atodbl
    __atoflt
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict___atodbl(_CRT_FLOAT *_Result,char *_Str)

{
  INTRNCVT_STATUS IVar1;
  int local_10;
  _LDBL12 local_c;
  
  FUN_54461270((ushort *)&local_c,&local_10,(byte *)_Str,0,0,0,0);
  IVar1 = FID_conflict___ld12tod(&local_c,(_CRT_DOUBLE *)_Result);
  return IVar1;
}



/* ==== __fptostr @ 54460200 ==== 
 * signature: errno_t __cdecl __fptostr(char * _Buf, size_t _SizeInBytes, int _Digits, STRFLT _PtFlt)
 * body: 54460200-54460280
 * note: Library Function - Single Match  __fptostr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fptostr
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __fptostr(char *_Buf,size_t _SizeInBytes,int _Digits,STRFLT _PtFlt)

{
  char cVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar7 = _Buf + 1;
  pcVar5 = *(char **)(_Digits + 0xc);
  *_Buf = '0';
  sVar2 = _SizeInBytes;
  pcVar6 = pcVar7;
  if (0 < (int)_SizeInBytes) {
    do {
      cVar1 = *pcVar5;
      if (cVar1 == '\0') {
        *pcVar6 = '0';
      }
      else {
        pcVar5 = pcVar5 + 1;
        *pcVar6 = cVar1;
      }
      pcVar6 = pcVar6 + 1;
      _SizeInBytes = _SizeInBytes - 1;
      sVar2 = 0;
    } while (_SizeInBytes != 0);
  }
  *pcVar6 = '\0';
  if ((-1 < (int)sVar2) && ('4' < *pcVar5)) {
    pcVar6 = pcVar6 + -1;
    cVar1 = *pcVar6;
    while (cVar1 == '9') {
      *pcVar6 = '0';
      pcVar6 = pcVar6 + -1;
      cVar1 = *pcVar6;
    }
    *pcVar6 = *pcVar6 + '\x01';
  }
  if (*_Buf == '1') {
    *(int *)(_Digits + 4) = *(int *)(_Digits + 4) + 1;
    return sVar2;
  }
  uVar3 = 0xffffffff;
  do {
    pcVar5 = pcVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar5 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar5;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar7 = pcVar5 + -uVar3;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)_Buf = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    _Buf = _Buf + 4;
  }
  for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *_Buf = *pcVar7;
    pcVar7 = pcVar7 + 1;
    _Buf = _Buf + 1;
  }
  return uVar3;
}



/* ==== __fltout2 @ 54460290 ==== 
 * signature: STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl, STRFLT _Flt, char * _ResultStr, size_t _SizeInBytes)
 * body: 54460290-54460310
 * note: Library Function - Single Match  __fltout2  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fltout2
   
   Library: Visual Studio 1998 Release */

STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl,STRFLT _Flt,char *_ResultStr,size_t _SizeInBytes)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  uint local_28;
  uint local_24;
  ushort local_20;
  short local_1c;
  char local_1a;
  char local_18 [24];
  
  FUN_54460320(&local_28,(uint *)&_Dbl);
  iVar2 = FUN_544619c0(local_28,local_24,local_20,0x11,0,&local_1c);
  _Flt->flag = iVar2;
  _Flt->sign = (int)local_1a;
  _Flt->decpt = (int)local_1c;
  uVar3 = 0xffffffff;
  pcVar5 = local_18;
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar6 + -uVar3;
  pcVar6 = _ResultStr;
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
  _Flt->mantissa = _ResultStr;
  return _Flt;
}



/* ==== FUN_54460320 @ 54460320 ==== 
 * signature: undefined __cdecl FUN_54460320(uint * param_1, uint * param_2)
 * body: 54460320-544603da
 */

void __cdecl FUN_54460320(uint *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  
  uVar1 = *(ushort *)((int)param_2 + 6);
  uVar5 = (uVar1 & 0x7ff0) >> 4;
  uVar4 = 0x80000000;
  uVar2 = param_2[1];
  uVar3 = *param_2;
  if (uVar5 == 0) {
    if (((uVar2 & 0xfffff) == 0) && (uVar3 == 0)) {
      *(undefined2 *)(param_1 + 2) = 0;
      param_1[1] = 0;
      *param_1 = 0;
      return;
    }
    uVar5 = 0x3c01;
    uVar4 = 0;
  }
  else if (uVar5 == 0x7ff) {
    uVar5 = 0x7fff;
  }
  else {
    uVar5 = uVar5 + 0x3c00;
  }
  *param_1 = uVar3 << 0xb;
  param_1[1] = uVar3 >> 0x15 | (uVar2 & 0xfffff) << 0xb | uVar4;
  while (uVar4 == 0) {
    uVar5 = uVar5 - 1;
    uVar2 = *param_1;
    uVar3 = param_1[1];
    *param_1 = uVar2 * 2;
    param_1[1] = uVar2 >> 0x1f | uVar3 * 2;
    uVar4 = uVar3 * 2 & 0x80000000;
  }
  *(ushort *)(param_1 + 2) = uVar5 | uVar1 & 0x8000;
  return;
}



/* ==== FID_conflict:_memcpy @ 544603e0 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 544603e0-54460416;54460428-5446043a;5446043c-54460448;54460458-5446047c
 * note: Library Function - Multiple Matches With Different Base Names  _memcpy  _memmove  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    _memcpy
    _memmove
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl FID_conflict__memcpy(void *_Dst,void *_Src,size_t _Size)

{
  uint uVar1;
  int in_EDX;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  if ((_Src < _Dst) && (_Dst < (void *)((int)_Src + _Size))) {
    puVar3 = (undefined4 *)((int)_Src + _Size);
    puVar5 = (undefined4 *)((int)_Dst + _Size);
    if (((uint)puVar5 & 3) == 0) {
      uVar1 = _Size >> 2;
      while( true ) {
        puVar5 = puVar5 + -1;
        puVar3 = puVar3 + -1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        *puVar5 = *puVar3;
      }
      switch(_Size & 3) {
      case 1:
switchD_544604a9_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_544604a9_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_544604a9_caseD_3:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
        return _Dst;
      }
    }
    else {
      puVar4 = (undefined1 *)((int)puVar3 + -1);
      puVar6 = (undefined1 *)((int)puVar5 + -1);
      if (_Size < 0xd) {
        for (; _Size != 0; _Size = _Size - 1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + -1;
          puVar6 = puVar6 + -1;
        }
        return _Dst;
      }
      uVar2 = -in_EDX & 3;
      uVar1 = _Size - uVar2;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      puVar3 = (undefined4 *)(puVar4 + -3);
      puVar5 = (undefined4 *)(puVar6 + -3);
      for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + -1;
        puVar5 = puVar5 + -1;
      }
      switch(uVar1 & 3) {
      case 1:
        goto switchD_544604a9_caseD_1;
      case 2:
        goto switchD_544604a9_caseD_2;
      case 3:
        goto switchD_544604a9_caseD_3;
      }
    }
    return _Dst;
  }
  puVar3 = _Dst;
  if (((uint)_Dst & 3) == 0) {
    for (uVar1 = _Size >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(_Size & 3) {
    case 1:
switchD_54460410_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_54460410_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_54460410_caseD_3:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)_Src + 2);
      return _Dst;
    }
  }
  else {
    puVar4 = _Dst;
    if (_Size < 0xd) {
      for (; _Size != 0; _Size = _Size - 1) {
        *puVar4 = *(undefined1 *)_Src;
        _Src = (undefined1 *)((int)_Src + 1);
        puVar4 = puVar4 + 1;
      }
      return _Dst;
    }
    uVar2 = -(int)_Dst & 3;
    uVar1 = _Size - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      _Src = (undefined4 *)((int)_Src + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      goto switchD_54460410_caseD_1;
    case 2:
      goto switchD_54460410_caseD_2;
    case 3:
      goto switchD_54460410_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_54460449 @ 54460449 ==== 
 * signature: undefined4 __stdcall FUN_54460449(void)
 * body: 54460449-54460456
 */

undefined4 FUN_54460449(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_5446047d @ 5446047d ==== 
 * signature: undefined4 __fastcall FUN_5446047d(int param_1)
 * body: 5446047d-54460488
 */

undefined4 __fastcall FUN_5446047d(int param_1)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_54460489 @ 54460489 ==== 
 * signature: undefined4 __fastcall FUN_54460489(uint param_1, int param_2)
 * body: 54460489-544604af;544604c0-544604d5;544604e8-544604f5
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_54460489(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int unaff_EDI;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  puVar3 = (undefined4 *)(unaff_ESI + param_1);
  puVar5 = (undefined4 *)(unaff_EDI + param_1);
  if (((uint)puVar5 & 3) == 0) {
    uVar1 = param_1 >> 2;
    while( true ) {
      puVar5 = puVar5 + -1;
      puVar3 = puVar3 + -1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
      *puVar5 = *puVar3;
    }
    switch(param_1 & 3) {
    case 0:
switchD_544604a9_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_544604a9_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_544604a9_caseD_3:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
  }
  else {
    puVar4 = (undefined1 *)((int)puVar3 + -1);
    puVar6 = (undefined1 *)((int)puVar5 + -1);
    if (param_1 < 0xd) {
      for (; param_1 != 0; param_1 = param_1 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      return *(undefined4 *)(unaff_EBP + 8);
    }
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + -1;
      puVar6 = puVar6 + -1;
    }
    puVar3 = (undefined4 *)(puVar4 + -3);
    puVar5 = (undefined4 *)(puVar6 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + -1;
      puVar5 = puVar5 + -1;
    }
    switch(uVar1 & 3) {
    case 0:
      goto switchD_544604a9_caseD_0;
    case 2:
      goto switchD_544604a9_caseD_2;
    case 3:
      goto switchD_544604a9_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_544604a9_caseD_0;
}



/* ==== FUN_544604d6 @ 544604d6 ==== 
 * signature: undefined4 __stdcall FUN_544604d6(void)
 * body: 544604d6-544604e7
 */

undefined4 FUN_544604d6(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_544604f6 @ 544604f6 ==== 
 * signature: undefined4 __fastcall FUN_544604f6(uint param_1, int param_2)
 * body: 544604f6-54460522;54460524-5446052d
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_544604f6(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int unaff_EDI;
  undefined1 *puVar5;
  undefined4 *puVar6;
  
  puVar3 = (undefined1 *)(unaff_ESI + -1);
  puVar5 = (undefined1 *)(unaff_EDI + -1);
  if (0xc < param_1) {
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = (undefined4 *)(puVar3 + -3);
    puVar6 = (undefined4 *)(puVar5 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      *(undefined1 *)((int)puVar6 + 3) = *(undefined1 *)((int)puVar4 + 3);
      break;
    case 2:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      *(undefined1 *)((int)puVar6 + 1) = *(undefined1 *)((int)puVar4 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
    return *(undefined4 *)(unaff_EBP + 8);
  }
  for (; param_1 != 0; param_1 = param_1 - 1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== __trandisp1 @ 54460530 ==== 
 * signature: undefined __fastcall __trandisp1(undefined4 param_1, int param_2)
 * body: 54460530-54460596
 * note: Library Function - Single Match  __trandisp1  Library: Visual Studio
 */

/* Library Function - Single Match
    __trandisp1
   
   Library: Visual Studio */

void __fastcall __trandisp1(undefined4 param_1,int param_2)

{
  float10 fVar1;
  byte bVar2;
  undefined2 uVar3;
  int unaff_EBP;
  float10 in_ST0;
  
  if (*(char *)(param_2 + 0xe) == '\x05') {
    uVar3 = (undefined2)
            CONCAT31((uint3)((byte)((ushort)*(undefined2 *)(unaff_EBP + -0xa4) >> 8) & 0xfe | 2),
                     0x3f);
  }
  else {
    uVar3 = 0x133f;
  }
  *(undefined2 *)(unaff_EBP + -0xa2) = uVar3;
  fVar1 = (float10)0;
  *(int *)(unaff_EBP + -0x94) = param_2;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)NAN(in_ST0) << 8 | (ushort)(in_ST0 < fVar1) << 9 | (ushort)(in_ST0 != fVar1) << 10 |
       (ushort)(in_ST0 == fVar1) << 0xe;
  *(undefined1 *)(unaff_EBP + -0x90) = 0;
  bVar2 = (char)(*(char *)(unaff_EBP + -0x9f) << 1) >> 1;
                    /* WARNING: Could not recover jumptable at 0x54460595. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + (char)(&DAT_5446750c)[(byte)((bVar2 & 7) << 1 | (char)bVar2 < '\0')] + 0x10
              ))();
  return;
}



/* ==== __trandisp2 @ 54460597 ==== 
 * signature: undefined __fastcall __trandisp2(undefined4 param_1, int param_2)
 * body: 54460597-54460622
 * note: Library Function - Single Match  __trandisp2  Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008
 */

/* Library Function - Single Match
    __trandisp2
   
   Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008 */

void __fastcall __trandisp2(undefined4 param_1,int param_2)

{
  float10 fVar1;
  char cVar2;
  byte bVar3;
  undefined2 uVar4;
  int unaff_EBP;
  float10 in_ST0;
  float10 in_ST1;
  
  if (*(char *)(param_2 + 0xe) == '\x05') {
    uVar4 = (undefined2)
            CONCAT31((uint3)((byte)((ushort)*(undefined2 *)(unaff_EBP + -0xa4) >> 8) & 0xfe | 2),
                     0x3f);
  }
  else {
    uVar4 = 0x133f;
  }
  *(undefined2 *)(unaff_EBP + -0xa2) = uVar4;
  fVar1 = (float10)0;
  *(int *)(unaff_EBP + -0x94) = param_2;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)NAN(in_ST0) << 8 | (ushort)(in_ST0 < fVar1) << 9 | (ushort)(in_ST0 != fVar1) << 10 |
       (ushort)(in_ST0 == fVar1) << 0xe;
  *(undefined1 *)(unaff_EBP + -0x90) = 0;
  fVar1 = (float10)0;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)NAN(in_ST1) << 8 | (ushort)(in_ST1 < fVar1) << 9 | (ushort)(in_ST1 != fVar1) << 10 |
       (ushort)(in_ST1 == fVar1) << 0xe;
  bVar3 = (char)(*(char *)(unaff_EBP + -0x9f) << 1) >> 1;
  cVar2 = (char)(*(char *)(unaff_EBP + -0x9f) << 1) >> 1;
                    /* WARNING: Could not recover jumptable at 0x54460621. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + (char)((&DAT_5446750c)[(byte)(cVar2 << 1 | cVar2 < '\0') & 0xf] |
                               (&DAT_5446750c)[(byte)((bVar3 & 7) << 1 | (char)bVar3 < '\0')] << 2)
              + 0x10))();
  return;
}



/* ==== FUN_54460623 @ 54460623 ==== 
 * signature: undefined1[10] __stdcall FUN_54460623(void)
 * body: 54460623-5446062c
 */

undefined1  [10] FUN_54460623(void)

{
  undefined1 auVar1 [10];
  
  auVar1 = (undefined1  [10])FUN_544606e9();
  return auVar1;
}



/* ==== FUN_5446062d @ 5446062d ==== 
 * signature: undefined __stdcall FUN_5446062d(void)
 * body: 5446062d-54460633
 */

void FUN_5446062d(void)

{
  FUN_544606e9();
  return;
}



/* ==== FUN_54460634 @ 54460634 ==== 
 * signature: float10 __stdcall FUN_54460634(void)
 * body: 54460634-5446063a
 */

float10 FUN_54460634(void)

{
  return (float10)0;
}



/* ==== FUN_5446063b @ 5446063b ==== 
 * signature: float10 __stdcall FUN_5446063b(void)
 * body: 5446063b-54460641
 */

float10 FUN_5446063b(void)

{
  return (float10)1;
}



/* ==== FUN_54460642 @ 54460642 ==== 
 * signature: float10 __stdcall FUN_54460642(void)
 * body: 54460642-5446066c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_54460642(void)

{
  int unaff_EBP;
  unkbyte10 in_ST0;
  
  *(unkbyte10 *)(unaff_EBP + -0x9e) = in_ST0;
  if ((*(byte *)(unaff_EBP + -0x97) & 0x40) != 0) {
    *(undefined1 *)(unaff_EBP + -0x90) = 7;
    return *(float10 *)(unaff_EBP + -0x9e);
  }
  *(undefined1 *)(unaff_EBP + -0x90) = 1;
  return *(float10 *)(unaff_EBP + -0x9e) + (float10)_DAT_54467504;
}



/* ==== FUN_5446066d @ 5446066d ==== 
 * signature: float10 __stdcall FUN_5446066d(void)
 * body: 5446066d-54460696
 */

float10 FUN_5446066d(void)

{
  int unaff_EBP;
  float10 in_ST0;
  unkbyte10 in_ST1;
  
  *(unkbyte10 *)(unaff_EBP + -0x9e) = in_ST1;
  if ((*(byte *)(unaff_EBP + -0x97) & 0x40) == 0) {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  else {
    *(undefined1 *)(unaff_EBP + -0x90) = 7;
  }
  return *(float10 *)(unaff_EBP + -0x9e) + in_ST0;
}



/* ==== FUN_54460697 @ 54460697 ==== 
 * signature: float10 __stdcall FUN_54460697(void)
 * body: 54460697-544606d5
 */

float10 FUN_54460697(void)

{
  float10 fVar1;
  int unaff_EBP;
  unkbyte10 in_ST0;
  float10 fVar2;
  float10 in_ST1;
  
  *(unkbyte10 *)(unaff_EBP + -0x9e) = in_ST0;
  fVar1 = *(float10 *)(unaff_EBP + -0x9e);
  fVar2 = fVar1;
  if ((*(byte *)(unaff_EBP + -0x97) & 0x40) != 0) {
    *(float10 *)(unaff_EBP + -0x9e) = in_ST1;
    fVar2 = *(float10 *)(unaff_EBP + -0x9e);
    in_ST1 = fVar1;
    if ((*(byte *)(unaff_EBP + -0x97) & 0x40) != 0) {
      *(undefined1 *)(unaff_EBP + -0x90) = 7;
      goto LAB_544606d3;
    }
  }
  *(undefined1 *)(unaff_EBP + -0x90) = 1;
LAB_544606d3:
  return fVar2 + in_ST1;
}



/* ==== FUN_544606d6 @ 544606d6 ==== 
 * signature: undefined1[10] __stdcall FUN_544606d6(void)
 * body: 544606d6-544606e8;544606f0-544606f2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [10] FUN_544606d6(void)

{
  int unaff_EBP;
  undefined1 auVar1 [10];
  
  auVar1 = _DAT_544674f0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return auVar1;
}



/* ==== FUN_544606e9 @ 544606e9 ==== 
 * signature: undefined __stdcall FUN_544606e9(void)
 * body: 544606e9-544606ef
 */

void FUN_544606e9(void)

{
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -0x90) = 1;
  return;
}



/* ==== FUN_544606f3 @ 544606f3 ==== 
 * signature: undefined __stdcall FUN_544606f3(void)
 * body: 544606f3-544606f9
 */

void FUN_544606f3(void)

{
  return;
}



/* ==== FUN_54460700 @ 54460700 ==== 
 * signature: undefined4 __cdecl FUN_54460700(int param_1, int param_2, int param_3, int param_4, undefined4 * param_5, undefined4 param_6, double * param_7)
 * body: 54460700-54460947
 */

undefined4 __cdecl
FUN_54460700(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5,undefined4 param_6,
            double *param_7)

{
  double dVar1;
  int iVar2;
  undefined4 uVar3;
  
  dVar1 = ABS((double)CONCAT44(param_2,param_1));
  if ((param_4 == 0x7ff00000) && (param_3 == 0)) {
    if (1.0 < dVar1) {
      param_5[1] = DAT_544670cc;
      *param_5 = DAT_544670c8;
      return 0;
    }
    if (dVar1 < 1.0) {
      *param_5 = 0;
      param_5[1] = 0;
      return 0;
    }
    param_5[1] = DAT_544670d4;
    *param_5 = DAT_544670d0;
    return 1;
  }
  if ((param_4 == -0x100000) && (param_3 == 0)) {
    if (1.0 < dVar1) {
      *param_5 = 0;
      param_5[1] = 0;
      return 0;
    }
    if (dVar1 < 1.0) {
      param_5[1] = DAT_544670cc;
      *param_5 = DAT_544670c8;
      return 0;
    }
    param_5[1] = DAT_544670d4;
    *param_5 = DAT_544670d0;
    return 1;
  }
  if ((param_2 != 0x7ff00000) || (param_1 != 0)) {
    if ((param_2 == -0x100000) && (param_1 == 0)) {
      iVar2 = FUN_54460950(param_3,param_4);
      if (0.0 < (double)CONCAT44(param_6,param_5)) {
        if (iVar2 == 1) {
          dVar1 = -(double)CONCAT44(DAT_544670cc,DAT_544670c8);
        }
        else {
          dVar1 = (double)CONCAT44(DAT_544670cc,DAT_544670c8);
        }
        *param_7 = dVar1;
        return 0;
      }
      if ((double)CONCAT44(param_6,param_5) < 0.0) {
        if (iVar2 == 1) {
          param_1 = DAT_544670ec;
          uVar3 = DAT_544670e8;
        }
        else {
          uVar3 = 0;
          param_1 = 0;
        }
        *(int *)((int)param_7 + 4) = param_1;
        *(undefined4 *)param_7 = uVar3;
        return 0;
      }
      *(undefined4 *)param_7 = 0;
      *(undefined4 *)((int)param_7 + 4) = 0x3ff00000;
    }
    return 0;
  }
  if (0.0 < (double)CONCAT44(param_4,param_3)) {
    param_5[1] = DAT_544670cc;
    *param_5 = DAT_544670c8;
    return 0;
  }
  *param_5 = 0;
  if ((double)CONCAT44(param_4,param_3) < 0.0) {
    param_5[1] = 0;
    return 0;
  }
  param_5[1] = 0x3ff00000;
  return 0;
}



/* ==== FUN_54460950 @ 54460950 ==== 
 * signature: undefined4 __stdcall FUN_54460950(undefined4 param_1, undefined4 param_2)
 * body: 54460950-54460953
 */

undefined4 FUN_54460950(int param_1,uint param_2)

{
  double dVar1;
  uint uVar2;
  float10 fVar3;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  
  uVar2 = FUN_54461d60(param_1,param_2);
  if ((uVar2 & 0x90) != 0) {
    return 0;
  }
  fVar3 = __frnd((double)CONCAT44(in_stack_00000010,in_stack_0000000c));
  if (fVar3 == (float10)(double)CONCAT44(in_stack_00000010,in_stack_0000000c)) {
    dVar1 = (double)CONCAT44(in_stack_00000010,in_stack_0000000c) * 0.5;
    fVar3 = __frnd(dVar1);
    if (fVar3 == (float10)dVar1) {
      return 2;
    }
    return 1;
  }
  return 0;
}



/* ==== FUN_54460954 @ 54460954 ==== 
 * signature: undefined4 __cdecl FUN_54460954(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 54460954-544609ce
 */

undefined4 __cdecl FUN_54460954(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  double dVar1;
  uint in_EAX;
  uint uVar2;
  float10 fVar3;
  int iStack00000004;
  undefined8 in_stack_00000000;
  
  iStack00000004 = (int)((ulonglong)in_stack_00000000 >> 0x20);
  uVar2 = FUN_54461d60(iStack00000004,in_EAX);
  if ((uVar2 & 0x90) != 0) {
    return 0;
  }
  fVar3 = __frnd((double)CONCAT44(param_3,param_2));
  if (fVar3 == (float10)(double)CONCAT44(param_3,param_2)) {
    dVar1 = (double)CONCAT44(param_3,param_2) * 0.5;
    fVar3 = __frnd(dVar1);
    if (fVar3 == (float10)dVar1) {
      return 2;
    }
    return 1;
  }
  return 0;
}



/* ==== __87except @ 544609d0 ==== 
 * signature: undefined __cdecl __87except(int param_1, int * param_2, ushort * param_3)
 * body: 544609d0-54460ace
 * note: Library Function - Single Match  __87except  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __87except
   
   Library: Visual Studio 1998 Release */

void __cdecl __87except(int param_1,int *param_2,ushort *param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  uint uVar3;
  uint local_5c;
  uint local_58 [10];
  int local_30;
  int local_2c;
  uint local_20;
  
  local_5c = (uint)*param_3;
  switch(*param_2) {
  case 1:
  case 5:
    uVar3 = 8;
    break;
  case 2:
    uVar3 = 4;
    break;
  case 3:
    uVar3 = 0x11;
    break;
  case 4:
    uVar3 = 0x12;
    break;
  case 7:
    *param_2 = 1;
  default:
    uVar3 = 0;
    break;
  case 8:
    uVar3 = 0x10;
  }
  if (uVar3 != 0) {
    bVar1 = __handle_exc(uVar3,(double *)(param_2 + 6),local_5c);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      if (((param_1 == 0x10) || (param_1 == 0x16)) || (param_1 == 0x1d)) {
        local_2c = param_2[5];
        local_20 = local_20 & 0xffffffe3 | 3;
        local_30 = param_2[4];
      }
      else {
        local_20 = local_20 & 0xfffffffe;
      }
      __raise_exc(local_58,&local_5c,uVar3,param_1,(uint *)(param_2 + 2),(uint *)(param_2 + 6));
    }
  }
  FUN_5445f310();
  iVar2 = 0;
  if ((*param_2 != 8) && (DAT_54467688 == 0)) {
    iVar2 = FUN_54460b90();
  }
  if (iVar2 == 0) {
    __set_errno(*param_2);
  }
  return;
}



/* ==== __dosmaperr @ 54460af0 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 54460af0-54460b62
 * note: Library Function - Single Match  __dosmaperr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 1998 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = FUN_54460b80();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_54467520;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_54460b70();
      *piVar2 = *(int *)(iVar3 * 8 + 0x54467524);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_54467688);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_54460b70();
    *piVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar2 = FUN_54460b70();
    *piVar2 = 8;
    return;
  }
  piVar2 = FUN_54460b70();
  *piVar2 = 0x16;
  return;
}



/* ==== FUN_54460b70 @ 54460b70 ==== 
 * signature: int * __stdcall FUN_54460b70(void)
 * body: 54460b70-54460b78
 */

int * FUN_54460b70(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}



/* ==== FUN_54460b80 @ 54460b80 ==== 
 * signature: ulong * __stdcall FUN_54460b80(void)
 * body: 54460b80-54460b88
 */

ulong * FUN_54460b80(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}



/* ==== FUN_54460b90 @ 54460b90 ==== 
 * signature: undefined4 __stdcall FUN_54460b90(void)
 * body: 54460b90-54460b92
 */

undefined4 FUN_54460b90(void)

{
  return 0;
}



/* ==== FUN_54460ba0 @ 54460ba0 ==== 
 * signature: undefined __stdcall FUN_54460ba0(void)
 * body: 54460ba0-54460c66
 */

void FUN_54460ba0(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_54469b0c == 0) {
    DAT_54469b0c = 0x200;
  }
  else if (DAT_54469b0c < 0x14) {
    DAT_54469b0c = 0x14;
  }
  DAT_54469b10 = FUN_5445f780(DAT_54469b0c,4);
  if (DAT_54469b10 == (LPVOID)0x0) {
    DAT_54469b0c = 0x14;
    DAT_54469b10 = FUN_5445f780(0x14,4);
    if (DAT_54469b10 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_54467690;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_54469b10 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_544676a0;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_5446ab30 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_54467700);
  return;
}



/* ==== FUN_54460c70 @ 54460c70 ==== 
 * signature: undefined __stdcall FUN_54460c70(void)
 * body: 54460c70-54460c83
 */

void FUN_54460c70(void)

{
  FUN_54461f60();
  if (DAT_544667f8 != '\0') {
    FUN_54461e10();
    return;
  }
  return;
}



/* ==== __callnewh @ 54460c90 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 54460c90-54460ccd
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_54469b08 != (code *)0x0) {
    iVar1 = (*DAT_54469b08)(_Size);
    if (iVar1 != 0) {
      FUN_5445f680(9);
      return 1;
    }
  }
  FUN_5445f680(9);
  return 0;
}



/* ==== ___crtGetStringTypeA @ 54460cd0 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
 * body: 54460cd0-54460df2
 * note: Library Function - Single Match  ___crtGetStringTypeA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetStringTypeA
   
   Library: Visual Studio 1998 Release */

BOOL __cdecl
___crtGetStringTypeA
          (_locale_t _Plocinfo,DWORD _DWInfoType,LPCSTR _LpSrcStr,int _CchSrc,LPWORD _LpCharType,
          int _Code_page,BOOL _BError)

{
  BOOL BVar1;
  int iVar2;
  int iVar3;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  iVar3 = DAT_54467930;
  if (DAT_54467930 == 0) {
    BVar1 = GetStringTypeA(0,1,&DAT_54467934,1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeW(1,(LPCWSTR)&DAT_54467938,1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      iVar3 = 1;
    }
    else {
      iVar3 = 2;
    }
  }
  DAT_54467930 = iVar3;
  if (iVar3 != 2) {
    if (iVar3 == 1) {
      BVar1 = 0;
      lpWideCharStr = (LPCWSTR)0x0;
      if (_LpCharType == (LPWORD)0x0) {
        _LpCharType = DAT_54467250;
      }
      iVar2 = MultiByteToWideChar((UINT)_LpCharType,9,(LPCSTR)_DWInfoType,(int)_LpSrcStr,(LPWSTR)0x0
                                  ,0);
      iVar3 = BVar1;
      if (((iVar2 != 0) && (lpWideCharStr = FUN_5445f780(2,iVar2), lpWideCharStr != (LPCWSTR)0x0))
         && (iVar2 = MultiByteToWideChar((UINT)_LpCharType,1,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                                         lpWideCharStr,iVar2), iVar2 != 0)) {
        iVar3 = GetStringTypeW((DWORD)_Plocinfo,lpWideCharStr,iVar2,(LPWORD)_CchSrc);
      }
      FUN_5445f7e0(lpWideCharStr);
    }
    return iVar3;
  }
  if (_Code_page == 0) {
    _Code_page = DAT_54467240;
  }
  BVar1 = GetStringTypeA(_Code_page,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                         (LPWORD)_CchSrc);
  return BVar1;
}



/* ==== ___crtLCMapStringA @ 54460e00 ==== 
 * signature: int __cdecl ___crtLCMapStringA(_locale_t _Plocinfo, LPCWSTR _LocaleName, DWORD _DwMapFlag, LPCSTR _LpSrcStr, int _CchSrc, LPSTR _LpDestStr, int _CchDest, int _Code_page, BOOL _BError)
 * body: 54460e00-5446102a
 * note: Library Function - Single Match  ___crtLCMapStringA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtLCMapStringA
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtLCMapStringA(_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwMapFlag,LPCSTR _LpSrcStr,
                  int _CchSrc,LPSTR _LpDestStr,int _CchDest,int _Code_page,BOOL _BError)

{
  int iVar1;
  LPCWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR lpDestStr;
  
  if (DAT_54467940 == 0) {
    iVar1 = LCMapStringA(0,0x100,&DAT_54467934,1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,(LPCWSTR)&DAT_54467938,1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_54467940 = 1;
    }
    else {
      DAT_54467940 = 2;
    }
  }
  if (0 < (int)_LpSrcStr) {
    _LpSrcStr = (LPCSTR)FUN_54461030((char *)_DwMapFlag,(int)_LpSrcStr);
  }
  if (DAT_54467940 == 2) {
    iVar1 = LCMapStringA((LCID)_Plocinfo,(DWORD)_LocaleName,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,
                         (LPSTR)_CchSrc,(int)_LpDestStr);
    return iVar1;
  }
  if (DAT_54467940 != 1) {
    return DAT_54467940;
  }
  lpDestStr = (LPCWSTR)0x0;
  if (_CchDest == 0) {
    _CchDest = DAT_54467250;
  }
  iVar1 = MultiByteToWideChar(_CchDest,9,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_5445f800(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(_CchDest,1,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)0x0,0),
     iVar2 != 0)) {
    if (((uint)_LocaleName & 0x400) == 0) {
      lpDestStr = (LPCWSTR)FUN_5445f800(iVar2 * 2);
      if ((lpDestStr == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,lpDestStr,
                               iVar2), iVar1 == 0)) goto LAB_54460f7b;
      if (_LpDestStr == (LPSTR)0x0) {
        iVar2 = WideCharToMultiByte(_CchDest,0x220,lpDestStr,iVar2,(LPSTR)0x0,0,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
      else {
        iVar2 = WideCharToMultiByte(_CchDest,0x220,lpDestStr,iVar2,(LPSTR)_CchSrc,(int)_LpDestStr,
                                    (LPCSTR)0x0,(LPBOOL)0x0);
        iVar1 = iVar2;
      }
    }
    else {
      if (_LpDestStr == (LPSTR)0x0) goto LAB_54461012;
      if ((int)_LpDestStr < iVar2) goto LAB_54460f7b;
      iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)_CchSrc,
                           (int)_LpDestStr);
    }
    if (iVar1 != 0) {
LAB_54461012:
      FUN_5445f7e0(lpWideCharStr);
      FUN_5445f7e0(lpDestStr);
      return iVar2;
    }
  }
LAB_54460f7b:
  FUN_5445f7e0(lpWideCharStr);
  FUN_5445f7e0(lpDestStr);
  return 0;
}



/* ==== FUN_54461030 @ 54461030 ==== 
 * signature: int __cdecl FUN_54461030(char * param_1, int param_2)
 * body: 54461030-5446105b
 */

int __cdecl FUN_54461030(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*pcVar2 == '\0') goto LAB_54461055;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_54461055:
    param_2 = (int)pcVar2 - (int)param_1;
  }
  return param_2;
}



/* ==== FUN_54461060 @ 54461060 ==== 
 * signature: undefined4 __cdecl FUN_54461060(uint param_1, uint param_2, uint * param_3)
 * body: 54461060-54461082
 */

undefined4 __cdecl FUN_54461060(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = param_1 + param_2;
  if ((uVar1 < param_1) || (uVar1 < param_2)) {
    uVar2 = 1;
  }
  *param_3 = uVar1;
  return uVar2;
}



/* ==== ___add_12 @ 54461090 ==== 
 * signature: undefined __cdecl ___add_12(uint * param_1, uint * param_2)
 * body: 54461090-544610f5
 * note: Library Function - Single Match  ___add_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___add_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___add_12(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_54461060(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_54461060(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = FUN_54461060(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  FUN_54461060(param_1[2],param_2[2],param_1 + 2);
  return;
}



/* ==== ___shl_12 @ 54461100 ==== 
 * signature: undefined __cdecl ___shl_12(uint * param_1)
 * body: 54461100-5446113d
 * note: Library Function - Single Match  ___shl_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___shl_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___shl_12(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *param_1 = uVar1 * 2;
  param_1[1] = uVar2 * 2 | uVar1 >> 0x1f;
  param_1[2] = param_1[2] * 2 | uVar2 >> 0x1f;
  return;
}



/* ==== ___shr_12 @ 54461140 ==== 
 * signature: undefined __cdecl ___shr_12(uint * param_1)
 * body: 54461140-54461175
 * note: Library Function - Single Match  ___shr_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___shr_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___shr_12(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[2];
  uVar2 = param_1[1];
  param_1[2] = uVar1 >> 1;
  param_1[1] = uVar2 >> 1 | uVar1 << 0x1f;
  *param_1 = *param_1 >> 1 | uVar2 << 0x1f;
  return;
}



/* ==== FUN_54461180 @ 54461180 ==== 
 * signature: undefined __cdecl FUN_54461180(char * param_1, int param_2, uint * param_3)
 * body: 54461180-54461267
 */

void __cdecl FUN_54461180(char *param_1,int param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  short sVar3;
  uint local_c;
  uint local_8;
  uint local_4;
  
  sVar3 = 0x404e;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_c = *param_3;
    local_8 = param_3[1];
    local_4 = param_3[2];
    ___shl_12(param_3);
    ___shl_12(param_3);
    ___add_12(param_3,&local_c);
    ___shl_12(param_3);
    local_c = (uint)*param_1;
    local_8 = 0;
    local_4 = 0;
    ___add_12(param_3,&local_c);
    param_1 = param_1 + 1;
  }
  uVar2 = param_3[2];
  while (uVar2 == 0) {
    sVar3 = sVar3 + -0x10;
    uVar2 = param_3[1] >> 0x10;
    param_3[2] = uVar2;
    param_3[1] = param_3[1] << 0x10 | *param_3 >> 0x10;
    *param_3 = *param_3 << 0x10;
  }
  bVar1 = *(byte *)((int)param_3 + 9);
  while ((bVar1 & 0x80) == 0) {
    sVar3 = sVar3 + -1;
    ___shl_12(param_3);
    bVar1 = *(byte *)((int)param_3 + 9);
  }
  *(short *)((int)param_3 + 10) = sVar3;
  return;
}



/* ==== FUN_54461270 @ 54461270 ==== 
 * signature: undefined4 __cdecl FUN_54461270(ushort * param_1, int * param_2, byte * param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 54461270-54461899
 */

undefined4 __cdecl
FUN_54461270(ushort *param_1,int *param_2,byte *param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  byte bVar8;
  char *pcVar9;
  char *pcVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  ushort local_52;
  uint local_50;
  byte *local_4c;
  int local_48;
  undefined4 local_40;
  int local_3c;
  undefined4 local_28 [5];
  char local_11;
  ushort local_c;
  undefined4 local_a;
  undefined4 local_6;
  ushort local_2;
  
  local_3c = 1;
  pcVar10 = (char *)local_28;
  iVar12 = 0;
  local_52 = 0;
  local_50 = 0;
  bVar2 = false;
  bVar4 = false;
  bVar3 = false;
  bVar5 = false;
  iVar7 = 0;
  bVar6 = false;
  local_48 = 0;
  local_40 = 0;
  local_4c = param_3;
  for (; (((bVar8 = *param_3, bVar8 == 0x20 || (bVar8 == 9)) || (bVar8 == 10)) || (bVar8 == 0xd));
      param_3 = param_3 + 1) {
  }
  do {
    bVar8 = *param_3;
    pbVar11 = param_3 + 1;
    switch(iVar7) {
    case 0:
      if (((char)bVar8 < '1') || ('9' < (char)bVar8)) {
        if (bVar8 == DAT_544672a0) {
          iVar7 = 5;
        }
        else if (bVar8 == 0x2b) {
          local_52 = 0;
          iVar7 = 2;
        }
        else if (bVar8 == 0x2d) {
          local_52 = 0x8000;
          iVar7 = 2;
        }
        else {
          if (bVar8 != 0x30) goto switchD_54461520_caseD_2c;
          iVar7 = 1;
        }
        break;
      }
      iVar7 = 3;
      goto LAB_54461724;
    case 1:
      bVar2 = true;
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 3;
        goto LAB_54461724;
      }
      if (bVar8 == DAT_544672a0) {
        iVar7 = 4;
      }
      else {
        switch(bVar8) {
        case 0x2b:
        case 0x2d:
          iVar7 = 0xb;
          pbVar11 = param_3;
          break;
        default:
          goto switchD_54461520_caseD_2c;
        case 0x30:
          iVar7 = 1;
          break;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          iVar7 = 6;
        }
      }
      break;
    case 2:
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 3;
        goto LAB_54461724;
      }
      if (bVar8 == DAT_544672a0) {
        iVar7 = 5;
      }
      else if (bVar8 == 0x30) {
        iVar7 = 1;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 3:
      bVar2 = true;
      while( true ) {
        if (DAT_5446729c < 2) {
          uVar13 = *(ushort *)(PTR_DAT_544672a8 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        if (local_50 < 0x19) {
          local_50 = local_50 + 1;
          *pcVar10 = bVar8 - 0x30;
          bVar8 = *pbVar11;
          pcVar10 = pcVar10 + 1;
          pbVar11 = pbVar11 + 1;
        }
        else {
          bVar8 = *pbVar11;
          pbVar11 = pbVar11 + 1;
          local_48 = local_48 + 1;
        }
      }
      if (bVar8 == DAT_544672a0) {
        iVar7 = 4;
      }
      else {
        switch(bVar8) {
        case 0x2b:
        case 0x2d:
          iVar7 = 0xb;
          pbVar11 = pbVar11 + -1;
          break;
        default:
          goto switchD_54461520_caseD_2c;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          iVar7 = 6;
        }
      }
      break;
    case 4:
      bVar2 = true;
      bVar4 = true;
      if (local_50 == 0) {
        while (bVar8 == 0x30) {
          local_48 = local_48 + -1;
          bVar8 = *pbVar11;
          pbVar11 = pbVar11 + 1;
        }
      }
      while( true ) {
        if (DAT_5446729c < 2) {
          uVar13 = *(ushort *)(PTR_DAT_544672a8 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        pcVar9 = pcVar10;
        if (local_50 < 0x19) {
          pcVar9 = pcVar10 + 1;
          local_50 = local_50 + 1;
          local_48 = local_48 + -1;
          *pcVar10 = bVar8 - 0x30;
        }
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
        pcVar10 = pcVar9;
      }
      switch(bVar8) {
      case 0x2b:
      case 0x2d:
        iVar7 = 0xb;
        pbVar11 = pbVar11 + -1;
        break;
      default:
        goto switchD_54461520_caseD_2c;
      case 0x44:
      case 0x45:
      case 100:
      case 0x65:
        iVar7 = 6;
      }
      break;
    case 5:
      bVar4 = true;
      if (DAT_5446729c < 2) {
        uVar13 = *(ushort *)(PTR_DAT_544672a8 + (uint)bVar8 * 2) & 4;
      }
      else {
        uVar13 = __isctype((uint)bVar8,4);
      }
      if (uVar13 != 0) {
        iVar7 = 4;
        goto LAB_54461724;
      }
      iVar7 = 10;
      pbVar11 = local_4c;
      break;
    case 6:
      local_4c = param_3 + -1;
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_54461724;
      }
      if (bVar8 == 0x2b) {
        iVar7 = 7;
      }
      else if (bVar8 == 0x2d) {
        local_3c = -1;
        iVar7 = 7;
      }
      else if (bVar8 == 0x30) {
        iVar7 = 8;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 7:
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_54461724;
      }
      if (bVar8 == 0x30) {
        iVar7 = 8;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 8:
      bVar3 = true;
      while (bVar8 == 0x30) {
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_54461724;
      }
      goto switchD_54461520_caseD_2c;
    case 9:
      bVar3 = true;
      iVar12 = 0;
      while( true ) {
        if (DAT_5446729c < 2) {
          uVar13 = *(ushort *)(PTR_DAT_544672a8 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) goto LAB_544616aa;
        iVar12 = (char)bVar8 + -0x30 + iVar12 * 10;
        if (0x1450 < iVar12) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
      iVar12 = 0x1451;
LAB_544616aa:
      while( true ) {
        if (DAT_5446729c < 2) {
          uVar13 = *(ushort *)(PTR_DAT_544672a8 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
switchD_54461520_caseD_2c:
      iVar7 = 10;
LAB_54461724:
      pbVar11 = pbVar11 + -1;
      break;
    case 0xb:
      if (param_7 == 0) goto switchD_54461520_caseD_2c;
      local_4c = param_3;
      if (bVar8 == 0x2b) {
        iVar7 = 7;
      }
      else if (bVar8 == 0x2d) {
        local_3c = -1;
        iVar7 = 7;
      }
      else {
        iVar7 = 10;
        pbVar11 = param_3;
      }
    }
    param_3 = pbVar11;
  } while (iVar7 != 10);
  *param_2 = (int)pbVar11;
  if (bVar2) {
    if (0x18 < local_50) {
      if ('\x04' < local_11) {
        local_11 = local_11 + '\x01';
      }
      pcVar10 = pcVar10 + -1;
      local_48 = local_48 + 1;
      local_50 = 0x18;
    }
    if (local_50 == 0) {
      local_c = 0;
      local_6 = 0;
      local_2 = 0;
      local_28[0] = 0;
      goto LAB_54461822;
    }
    pcVar10 = pcVar10 + -1;
    cVar1 = *pcVar10;
    while (cVar1 == '\0') {
      pcVar10 = pcVar10 + -1;
      local_50 = local_50 - 1;
      local_48 = local_48 + 1;
      cVar1 = *pcVar10;
    }
    FUN_54461180((char *)local_28,local_50,(uint *)&local_c);
    if (local_3c < 0) {
      iVar12 = -iVar12;
    }
    uVar13 = iVar12 + local_48;
    if (!bVar3) {
      uVar13 = uVar13 + param_5;
    }
    if (!bVar4) {
      uVar13 = uVar13 - param_6;
    }
    if ((int)uVar13 < 0x1451) {
      if (-0x1451 < (int)uVar13) {
        FUN_544622e0((int *)&local_c,uVar13,param_4);
        local_28[0] = local_a;
        goto LAB_54461822;
      }
      bVar6 = true;
    }
    else {
      bVar5 = true;
    }
  }
  local_6 = local_28[0];
  local_c = (ushort)local_28[0];
  local_2 = (ushort)local_28[0];
LAB_54461822:
  if (bVar2) {
    if (bVar5) {
      local_2 = 0x7fff;
      local_6 = 0x80000000;
      local_c = 0;
      local_28[0] = 0;
      local_40 = 2;
    }
    else if (bVar6) {
      local_c = 0;
      local_6 = 0;
      local_2 = 0;
      local_28[0] = 0;
      local_40 = 1;
    }
  }
  else {
    local_c = 0;
    local_6 = 0;
    local_2 = 0;
    local_28[0] = 0;
    local_40 = 4;
  }
  *(undefined4 *)(param_1 + 1) = local_28[0];
  *param_1 = local_c;
  *(undefined4 *)(param_1 + 3) = local_6;
  param_1[5] = local_52 | local_2;
  return local_40;
}



/* ==== FUN_544619c0 @ 544619c0 ==== 
 * signature: undefined4 __cdecl FUN_544619c0(int param_1, uint param_2, ushort param_3, int param_4, byte param_5, short * param_6)
 * body: 544619c0-54461d5a
 */

undefined4 __cdecl
FUN_544619c0(int param_1,uint param_2,ushort param_3,int param_4,byte param_5,short *param_6)

{
  short *psVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  short *psVar7;
  int iVar8;
  short sVar9;
  undefined2 local_28;
  undefined4 uStack_26;
  undefined4 uStack_22;
  undefined1 local_1e;
  char cStack_1d;
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  uint local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_18 = 0xcc;
  local_17 = 0xcc;
  local_16 = 0xcc;
  local_15 = 0xcc;
  local_14 = 0xcc;
  local_13 = 0xcc;
  local_12 = 0xcc;
  local_11 = 0xcc;
  local_10 = 0xcc;
  local_f = 0xcc;
  local_e = 0xfb;
  local_d = 0x3f;
  local_1c = 1;
  uVar2 = param_3 & 0x7fff;
  if ((param_3 & 0x8000) == 0) {
    *(undefined1 *)(param_6 + 1) = 0x20;
  }
  else {
    *(undefined1 *)(param_6 + 1) = 0x2d;
  }
  if (((uVar2 == 0) && (param_2 == 0)) && (param_1 == 0)) {
    *(undefined1 *)(param_6 + 1) = 0x20;
    *param_6 = 0;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
    return 1;
  }
  if (uVar2 == 0x7fff) {
    *param_6 = 1;
    if (((param_2 != 0x80000000) || (param_1 != 0)) && ((param_2 & 0x40000000) == 0)) {
      *(undefined4 *)(param_6 + 2) = DAT_5446795c;
      param_6[4] = DAT_54467960;
      *(undefined1 *)(param_6 + 5) = DAT_54467962;
      *(undefined1 *)((int)param_6 + 3) = 6;
      return 0;
    }
    if ((((param_3 & 0x8000) != 0) && (param_2 == 0xc0000000)) && (param_1 == 0)) {
      *(undefined4 *)(param_6 + 2) = DAT_54467954;
      param_6[4] = DAT_54467958;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    if ((param_2 == 0x80000000) && (param_1 == 0)) {
      *(undefined4 *)(param_6 + 2) = DAT_5446794c;
      param_6[4] = DAT_54467950;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    *(undefined4 *)(param_6 + 2) = DAT_54467944;
    param_6[4] = DAT_54467948;
    *(undefined1 *)(param_6 + 5) = DAT_5446794a;
    *(undefined1 *)((int)param_6 + 3) = 6;
    return 0;
  }
  local_1e = (undefined1)uVar2;
  cStack_1d = (char)(uVar2 >> 8);
  sVar9 = (short)(((uint)(uVar2 >> 8) + (param_2 >> 0x18) * 2) * 0x4d + (uint)uVar2 * 0x4d10 +
                  -0x134312f4 >> 0x10);
  local_28 = 0;
  uStack_22 = param_2;
  uStack_26 = param_1;
  FUN_544622e0((int *)&local_28,-(int)sVar9,1);
  if (0x3ffe < CONCAT11(cStack_1d,local_1e)) {
    sVar9 = sVar9 + 1;
    FUN_54462030((int *)&local_28,(int *)&local_18);
  }
  *param_6 = sVar9;
  if (((param_5 & 1) != 0) && (param_4 = param_4 + sVar9, param_4 < 1)) {
    *(undefined1 *)(param_6 + 1) = 0x20;
    *param_6 = 0;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
    return 1;
  }
  if (0x15 < param_4) {
    param_4 = 0x15;
  }
  iVar8 = 8;
  uVar2 = CONCAT11(cStack_1d,local_1e);
  local_1e = 0;
  cStack_1d = '\0';
  iVar4 = uVar2 - 0x3ffe;
  do {
    ___shl_12((uint *)&local_28);
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if (iVar4 < 0) {
    for (uVar5 = -iVar4 & 0xff; uVar5 != 0; uVar5 = uVar5 - 1) {
      ___shr_12((uint *)&local_28);
    }
  }
  psVar1 = param_6 + 2;
  iVar8 = param_4 + 1;
  psVar7 = psVar1;
  psVar6 = psVar1;
  iVar4 = uStack_26;
  uVar5 = uStack_22;
  if (0 < iVar8) {
    do {
      uStack_22._2_2_ = (undefined2)(uVar5 >> 0x10);
      uStack_22._0_2_ = (undefined2)uVar5;
      uStack_26._2_2_ = (undefined2)((uint)iVar4 >> 0x10);
      uStack_26._0_2_ = (undefined2)iVar4;
      psVar6 = (short *)((int)psVar7 + 1);
      local_c = CONCAT22((undefined2)uStack_26,local_28);
      local_8 = CONCAT22((undefined2)uStack_22,uStack_26._2_2_);
      local_4 = CONCAT13(cStack_1d,CONCAT12(local_1e,uStack_22._2_2_));
      uStack_26 = iVar4;
      uStack_22 = uVar5;
      ___shl_12((uint *)&local_28);
      ___shl_12((uint *)&local_28);
      ___add_12((uint *)&local_28,&local_c);
      ___shl_12((uint *)&local_28);
      iVar8 = iVar8 + -1;
      *(char *)psVar7 = cStack_1d + '0';
      cStack_1d = '\0';
      psVar7 = psVar6;
      iVar4 = uStack_26;
      uVar5 = uStack_22;
    } while (iVar8 != 0);
  }
  psVar7 = psVar6 + -1;
  if (*(char *)((int)psVar6 + -1) < '5') {
    if (psVar7 < psVar1) {
LAB_54461d39:
      *param_6 = 0;
      *(char *)psVar1 = '0';
      *(undefined1 *)(param_6 + 1) = 0x20;
      *(undefined1 *)((int)param_6 + 3) = 1;
      *(undefined1 *)((int)param_6 + 5) = 0;
      return 1;
    }
    do {
      if ((char)*psVar7 != '0') break;
      psVar7 = (short *)((int)psVar7 + -1);
    } while (psVar1 <= psVar7);
    if (psVar7 < psVar1) goto LAB_54461d39;
    goto LAB_54461d0b;
  }
  if (psVar7 < psVar1) {
LAB_54461d05:
    *param_6 = *param_6 + 1;
    psVar7 = (short *)((int)psVar7 + 1);
  }
  else {
    do {
      if ((char)*psVar7 != '9') break;
      *(char *)psVar7 = '0';
      psVar7 = (short *)((int)psVar7 + -1);
    } while (psVar1 <= psVar7);
    if (psVar7 < psVar1) goto LAB_54461d05;
  }
  *(char *)psVar7 = (char)*psVar7 + '\x01';
LAB_54461d0b:
  cVar3 = ((char)psVar7 - (char)param_6) + -3;
  *(char *)((int)param_6 + 3) = cVar3;
  *(undefined1 *)(cVar3 + 4 + (int)param_6) = 0;
  return local_1c;
}



/* ==== FUN_54461d60 @ 54461d60 ==== 
 * signature: int __stdcall FUN_54461d60(int param_1, uint param_2)
 * body: 54461d60-54461d64
 */

int FUN_54461d60(int param_1,uint param_2)

{
  int iVar1;
  
  if ((param_2._2_2_ & 0x7ff0) != 0x7ff0) {
    if ((param_2 & 0x7fffffff) == 0 && param_1 == 0) {
      return (-(uint)((param_2 & 0x80000000) == 0) & 0x20) + 0x20;
    }
    if (((param_2 & 0x7ff00000) == 0) && (((param_2 & 0xfffff) != 0 || (param_1 != 0)))) {
      return (-(uint)((param_2 & 0x80000000) == 0) & 0x70) + 0x10;
    }
    return (-(uint)((param_2 & 0x80000000) == 0) & 0xf8) + 8;
  }
  iVar1 = __sptype(param_1,param_2);
  if (iVar1 == 1) {
    return 0x200;
  }
  if (iVar1 != 2) {
    if (iVar1 != 3) {
      return 1;
    }
    return 2;
  }
  return 4;
}



/* ==== FUN_54461d65 @ 54461d65 ==== 
 * signature: int __thiscall FUN_54461d65(ushort param_1, int param_2, uint param_3)
 * body: 54461d65-54461e01
 */

int __thiscall FUN_54461d65(ushort param_1,int param_2,uint param_3)

{
  int iVar1;
  
  if ((param_1 & 0x7ff0) != 0x7ff0) {
    if ((param_3 & 0x7fffffff) == 0 && param_2 == 0) {
      return (-(uint)((param_3 & 0x80000000) == 0) & 0x20) + 0x20;
    }
    if (((param_1 & 0x7ff0) == 0) && (((param_3 & 0xfffff) != 0 || (param_2 != 0)))) {
      return (-(uint)((param_3 & 0x80000000) == 0) & 0x70) + 0x10;
    }
    return (-(uint)((param_3 & 0x80000000) == 0) & 0xf8) + 8;
  }
  iVar1 = __sptype(param_2,param_3);
  if (iVar1 == 1) {
    return 0x200;
  }
  if (iVar1 != 2) {
    if (iVar1 != 3) {
      return 1;
    }
    return 2;
  }
  return 4;
}



/* ==== FUN_54461e10 @ 54461e10 ==== 
 * signature: int __stdcall FUN_54461e10(void)
 * body: 54461e10-54461ea7
 */

int FUN_54461e10(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 3;
  __lock(2);
  if (3 < DAT_54469b0c) {
    iVar2 = 0xc;
    do {
      _File = *(FILE **)(DAT_54469b10 + iVar2);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        if (0x4f < iVar2) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_54469b10 + iVar2) + 0x20));
          FUN_5445f7e0(*(LPVOID *)(DAT_54469b10 + iVar2));
          *(undefined4 *)(DAT_54469b10 + iVar2) = 0;
        }
      }
      iVar2 = iVar2 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_54469b0c);
  }
  FUN_5445f680(2);
  return iVar3;
}



/* ==== __fflush_lk @ 54461eb0 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 54461eb0-54461eeb
 * note: Library Function - Single Match  __fflush_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fflush_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fflush_lk(FILE *param_1)

{
  int iVar1;
  
  iVar1 = __flush(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1->_flag & 0x4000) != 0) {
    iVar1 = FUN_54462400(param_1->_file);
    return (iVar1 == 0) - 1;
  }
  return 0;
}



/* ==== __flush @ 54461ef0 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 54461ef0-54461f53
 * note: Library Function - Single Match  __flush  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __flush
   
   Library: Visual Studio 1998 Release */

int __cdecl __flush(FILE *_File)

{
  uint uVar1;
  uint _MaxCharCount;
  int iVar2;
  
  iVar2 = 0;
  if ((((byte)_File->_flag & 3) == 2) && ((_File->_flag & 0x108U) != 0)) {
    _MaxCharCount = (int)_File->_ptr - (int)_File->_base;
    if (0 < (int)_MaxCharCount) {
      uVar1 = __write(_File->_file,_File->_base,_MaxCharCount);
      if (uVar1 == _MaxCharCount) {
        if ((_File->_flag & 0x80U) != 0) {
          _File->_flag = _File->_flag & 0xfffffffd;
        }
      }
      else {
        _File->_flag = _File->_flag | 0x20;
        iVar2 = -1;
      }
    }
  }
  _File->_ptr = _File->_base;
  _File->_cnt = 0;
  return iVar2;
}



/* ==== FUN_54461f60 @ 54461f60 ==== 
 * signature: undefined __stdcall FUN_54461f60(void)
 * body: 54461f60-54461f61
 */

void FUN_54461f60(void)

{
  FUN_54461f70(1);
  return;
}



/* ==== FUN_54461f62 @ 54461f62 ==== 
 * signature: undefined __stdcall FUN_54461f62(void)
 * body: 54461f62-54461f6a
 */

void FUN_54461f62(void)

{
  int unaff_retaddr;
  
  FUN_54461f70(unaff_retaddr);
  return;
}



/* ==== FUN_54461f70 @ 54461f70 ==== 
 * signature: int __cdecl FUN_54461f70(int param_1)
 * body: 54461f70-54462028
 */

int __cdecl FUN_54461f70(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  iVar5 = 0;
  iVar4 = 0;
  iVar3 = 0;
  local_4 = 0;
  __lock(2);
  do {
    iVar2 = *(int *)(DAT_54469b10 + iVar3);
    if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xc) & 0x83) != 0)) {
      FUN_5445f6e0(iVar4,iVar2);
      pFVar1 = *(FILE **)(DAT_54469b10 + iVar3);
      if ((pFVar1->_flag & 0x83U) != 0) {
        if (param_1 == 1) {
          iVar2 = __fflush_lk(pFVar1);
          if (iVar2 != -1) {
            iVar5 = iVar5 + 1;
          }
        }
        else if ((param_1 == 0) && ((pFVar1->_flag & 2U) != 0)) {
          iVar2 = __fflush_lk(pFVar1);
          if (iVar2 == -1) {
            local_4 = -1;
          }
        }
      }
      FUN_5445f750(iVar4,*(int *)(DAT_54469b10 + iVar3));
    }
    iVar3 = iVar3 + 4;
    iVar4 = iVar4 + 1;
  } while (iVar3 < 0x800);
  FUN_5445f680(2);
  if (param_1 != 1) {
    iVar5 = local_4;
  }
  return iVar5;
}



/* ==== FUN_54462030 @ 54462030 ==== 
 * signature: undefined __cdecl FUN_54462030(int * param_1, int * param_2)
 * body: 54462030-544622d5
 */

void __cdecl FUN_54462030(int *param_1,int *param_2)

{
  uint *puVar1;
  ushort uVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  ushort local_1a;
  undefined4 local_18;
  short local_14 [4];
  int local_c;
  int local_8;
  int local_4;
  
  local_18._0_1_ = 0;
  local_18._1_1_ = 0;
  local_18._2_2_ = 0;
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  local_14[3] = 0;
  uVar2 = (*(ushort *)((int)param_2 + 10) ^ *(ushort *)((int)param_1 + 10)) & 0x8000;
  uVar4 = *(ushort *)((int)param_1 + 10) & 0x7fff;
  uVar5 = *(ushort *)((int)param_2 + 10) & 0x7fff;
  local_1a = uVar4 + uVar5;
  if (((0x7ffe < uVar4) || (0x7ffe < uVar5)) || (0xbffd < local_1a)) {
    param_1[1] = 0;
    *param_1 = 0;
    param_1[2] = (-(uint)(uVar2 == 0) & 0x80000000) - 0x8000;
    return;
  }
  if (local_1a < 0x3fc0) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  if (((uVar4 == 0) && (local_1a = local_1a + 1, (param_1[2] & 0x7fffffffU) == 0)) &&
     ((param_1[1] == 0 && (*param_1 == 0)))) {
    *(undefined2 *)((int)param_1 + 10) = 0;
    return;
  }
  if (((uVar5 == 0) && (local_1a = local_1a + 1, (param_2[2] & 0x7fffffffU) == 0)) &&
     ((param_2[1] == 0 && (*param_2 == 0)))) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  local_8 = 0;
  local_c = 0;
  do {
    iVar7 = 8;
    iVar8 = local_c * 2;
    local_4 = 5 - local_c;
    if (0 < 5 - local_c) {
      puVar1 = (uint *)((int)&local_18 + local_8);
      do {
        iVar3 = FUN_54461060(*puVar1,(uint)*(ushort *)(iVar7 + (int)param_2) *
                                     (uint)*(ushort *)(iVar8 + (int)param_1),puVar1);
        if (iVar3 != 0) {
          *(short *)((int)local_14 + local_8) = *(short *)((int)local_14 + local_8) + 1;
        }
        iVar8 = iVar8 + 2;
        iVar7 = iVar7 + -2;
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
    local_8 = local_8 + 2;
    local_c = local_c + 1;
  } while (local_c < 5);
  local_1a = local_1a + 0xc002;
  if (0 < (short)local_1a) {
    do {
      if ((local_14[3] & 0x8000U) != 0) break;
      ___shl_12(&local_18);
      local_1a = local_1a - 1;
    } while (0 < (short)local_1a);
    if (0 < (short)local_1a) goto LAB_54462203;
  }
  local_1a = local_1a - 1;
  if ((short)local_1a < 0) {
    iVar8 = CONCAT22(local_18._2_2_,CONCAT11(local_18._1_1_,(byte)local_18));
    sVar6 = -local_1a;
    local_1a = 0;
    do {
      if (((byte)local_18 & 1) != 0) {
        iVar8 = iVar8 + 1;
      }
      ___shr_12(&local_18);
      sVar6 = sVar6 + -1;
    } while (sVar6 != 0);
  }
  else {
    iVar8 = CONCAT22(local_18._2_2_,CONCAT11(local_18._1_1_,(byte)local_18));
  }
  if (iVar8 != 0) {
    local_18._0_1_ = (byte)local_18 | 1;
  }
LAB_54462203:
  iVar7 = CONCAT22(local_14[2],local_14[1]);
  iVar8 = CONCAT22(local_14[0],local_18._2_2_);
  if (0x8000 < CONCAT11(local_18._1_1_,(byte)local_18)) {
    if (CONCAT22(local_14[0],local_18._2_2_) == -1) {
      iVar8 = 0;
      if (CONCAT22(local_14[2],local_14[1]) == -1) {
        if (local_14[3] == 0xffff) {
          local_14[3] = 0x8000;
          local_1a = local_1a + 1;
          iVar7 = 0;
          iVar8 = 0;
        }
        else {
          local_14[3] = local_14[3] + 1;
          iVar7 = 0;
          iVar8 = 0;
        }
      }
      else {
        iVar7 = CONCAT22(local_14[2],local_14[1]) + 1;
      }
    }
    else {
      iVar8 = CONCAT22(local_14[0],local_18._2_2_) + 1;
      iVar7 = CONCAT22(local_14[2],local_14[1]);
    }
  }
  local_14[0] = (short)((uint)iVar8 >> 0x10);
  local_18._2_2_ = (undefined2)iVar8;
  local_14[2] = (short)((uint)iVar7 >> 0x10);
  local_14[1] = (short)iVar7;
  if (local_1a < 0x7fff) {
    *(undefined2 *)param_1 = local_18._2_2_;
    *(uint *)((int)param_1 + 2) = CONCAT22(local_14[1],local_14[0]);
    *(uint *)((int)param_1 + 6) = CONCAT22(local_14[3],local_14[2]);
    *(ushort *)((int)param_1 + 10) = uVar2 | local_1a;
    return;
  }
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = (-(uint)(uVar2 == 0) & 0x80000000) - 0x8000;
  return;
}



/* ==== FUN_544622e0 @ 544622e0 ==== 
 * signature: undefined __cdecl FUN_544622e0(int * param_1, uint param_2, int param_3)
 * body: 544622e0-5446235a
 */

void __cdecl FUN_544622e0(int *param_1,uint param_2,int param_3)

{
  ushort *puVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  ushort local_c;
  undefined4 uStack_a;
  undefined2 uStack_6;
  undefined4 local_4;
  
  puVar5 = &DAT_54467940;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      puVar5 = (undefined4 *)&DAT_54467aa0;
    }
    if (param_3 == 0) {
      *(undefined2 *)param_1 = 0;
    }
    while (param_2 != 0) {
      puVar5 = puVar5 + 0x15;
      uVar4 = (int)param_2 >> 3;
      uVar2 = param_2 & 7;
      param_2 = uVar4;
      if (uVar2 != 0) {
        puVar1 = (ushort *)(puVar5 + uVar2 * 3);
        puVar3 = puVar1;
        if (0x7fff < *puVar1) {
          puVar3 = &local_c;
          local_c = (ushort)*(undefined4 *)puVar1;
          uStack_a._0_2_ = (undefined2)((uint)*(undefined4 *)puVar1 >> 0x10);
          uStack_a._2_2_ = (undefined2)*(undefined4 *)(puVar1 + 2);
          uStack_6 = (undefined2)((uint)*(undefined4 *)(puVar1 + 2) >> 0x10);
          local_4 = *(undefined4 *)(puVar1 + 4);
          uStack_a = CONCAT22(uStack_a._2_2_,(undefined2)uStack_a) + -1;
        }
        FUN_54462030(param_1,(int *)puVar3);
      }
    }
  }
  return;
}



/* ==== _fclose @ 54462360 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 54462360-5446239e
 * note: Library Function - Single Match  _fclose  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fclose
   
   Library: Visual Studio 1998 Release */

int __cdecl _fclose(FILE *_File)

{
  int iVar1;
  
  if ((_File->_flag & 0x40) != 0) {
    _File->_flag = 0;
    return -1;
  }
  FID_conflict___lock_file(_File);
  iVar1 = __fclose_lk(_File);
  FID_conflict___lock_file(_File);
  return iVar1;
}



/* ==== __fclose_lk @ 544623a0 ==== 
 * signature: int __cdecl __fclose_lk(FILE * param_1)
 * body: 544623a0-544623fe
 * note: Library Function - Single Match  __fclose_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fclose_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fclose_lk(FILE *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  if ((param_1->_flag & 0x83) != 0) {
    iVar2 = __flush(param_1);
    __freebuf(param_1);
    iVar1 = __close(param_1->_file);
    if (iVar1 < 0) {
      iVar2 = -1;
    }
    else if (param_1->_tmpfname != (char *)0x0) {
      FUN_5445f7e0(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}



/* ==== FUN_54462400 @ 54462400 ==== 
 * signature: undefined4 __cdecl FUN_54462400(uint param_1)
 * body: 54462400-544624a1
 */

undefined4 __cdecl FUN_54462400(uint param_1)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int *piVar4;
  DWORD DVar5;
  undefined4 uVar6;
  
  if (DAT_5446ab20 <= param_1) {
LAB_5446248e:
    piVar4 = FUN_54460b70();
    *piVar4 = 9;
    return 0xffffffff;
  }
  piVar4 = (int *)((int)&DAT_5446ab30 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar1 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) == 0) goto LAB_5446248e;
  __lock_fhandle(param_1);
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) != 0) {
    DVar5 = 0;
    hFile = (HANDLE)FUN_54462950(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar5 = GetLastError();
    }
    uVar6 = 0;
    if (DVar5 == 0) goto LAB_5446247f;
    puVar3 = FUN_54460b80();
    *puVar3 = DVar5;
  }
  uVar6 = 0xffffffff;
  piVar4 = FUN_54460b70();
  *piVar4 = 9;
LAB_5446247f:
  __unlock_fhandle(param_1);
  return uVar6;
}



/* ==== __write @ 544624b0 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 544624b0-54462527
 * note: Library Function - Single Match  __write  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write
   
   Library: Visual Studio 1998 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_5446ab20) &&
     ((*(byte *)(*(int *)((int)&DAT_5446ab30 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __write_lk(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_54460b70();
  *piVar2 = 9;
  puVar3 = FUN_54460b80();
  *puVar3 = 0;
  return -1;
}



/* ==== __write_lk @ 54462530 ==== 
 * signature: int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
 * body: 54462530-5446272a
 * note: Library Function - Single Match  __write_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __write_lk(uint param_1,char *param_2,uint param_3)

{
  char cVar1;
  BOOL BVar2;
  int *piVar3;
  ulong *puVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  ulong local_418;
  DWORD local_414;
  int *local_410;
  int local_40c;
  DWORD local_408;
  char local_404 [1028];
  
  iVar7 = 0;
  local_408 = 0;
  if (param_3 == 0) {
    return 0;
  }
  local_410 = (int *)((int)&DAT_5446ab30 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_54462664:
      local_418 = GetLastError();
    }
    else {
      local_418 = 0;
      local_408 = local_414;
    }
  }
  else {
    local_418 = 0;
    pcVar5 = param_2;
    do {
      if (param_3 <= (uint)((int)pcVar5 - (int)param_2)) break;
      pcVar6 = local_404;
      do {
        if (param_3 <= (uint)((int)pcVar5 - (int)param_2)) break;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        if (cVar1 == '\n') {
          *pcVar6 = '\r';
          iVar7 = iVar7 + 1;
          pcVar6 = pcVar6 + 1;
        }
        *pcVar6 = cVar1;
        pcVar6 = pcVar6 + 1;
      } while ((int)pcVar6 - (int)local_404 < 0x400);
      BVar2 = WriteFile(*(HANDLE *)(*local_410 + local_40c),local_404,(int)pcVar6 - (int)local_404,
                        &local_414,(LPOVERLAPPED)0x0);
      if (BVar2 == 0) goto LAB_54462664;
      local_408 = local_408 + local_414;
    } while ((int)pcVar6 - (int)local_404 <= (int)local_414);
  }
  if (local_408 != 0) {
    return local_408 - iVar7;
  }
  if (local_418 == 0) {
    if (((*(byte *)(*local_410 + 4 + local_40c) & 0x40) != 0) && (*param_2 == '\x1a')) {
      return 0;
    }
    piVar3 = FUN_54460b70();
    *piVar3 = 0x1c;
    puVar4 = FUN_54460b80();
    *puVar4 = 0;
    return -1;
  }
  if (local_418 != 5) {
    __dosmaperr(local_418);
    return -1;
  }
  piVar3 = FUN_54460b70();
  *piVar3 = 9;
  puVar4 = FUN_54460b80();
  *puVar4 = 5;
  return -1;
}



/* ==== FUN_54462730 @ 54462730 ==== 
 * signature: char * __cdecl FUN_54462730(char * param_1, char * param_2, int param_3)
 * body: 54462730-54462760
 */

char * __cdecl FUN_54462730(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  iVar2 = -1;
  pcVar4 = param_1;
  do {
    pcVar3 = pcVar4;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar3 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar3;
  } while (cVar1 != '\0');
  bVar5 = pcVar3 + -1 == (char *)0x0;
  iVar2 = param_3;
  pcVar4 = param_2;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar4 == '\0';
    pcVar4 = pcVar4 + 1;
  } while (!bVar5);
  if (bVar5) {
    iVar2 = iVar2 + 1;
  }
  pcVar4 = pcVar3 + -1;
  for (iVar2 = -(iVar2 - param_3); iVar2 != 0; iVar2 = iVar2 + -1) {
    *pcVar4 = *param_2;
    param_2 = param_2 + 1;
    pcVar4 = pcVar4 + 1;
  }
  *pcVar4 = '\0';
  return param_1;
}



/* ==== __close @ 54462770 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 54462770-544627dd
 * note: Library Function - Single Match  __close  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close
   
   Library: Visual Studio 1998 Release */

int __cdecl __close(int _FileHandle)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_5446ab20) &&
     ((*(byte *)(*(int *)((int)&DAT_5446ab30 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_54460b70();
  *piVar2 = 9;
  puVar3 = FUN_54460b80();
  *puVar3 = 0;
  return -1;
}



/* ==== __close_lk @ 544627e0 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 544627e0-54462868
 * note: Library Function - Single Match  __close_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close_lk
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __close_lk(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar1 = FUN_54462950(2);
    iVar2 = FUN_54462950(1);
    if (iVar1 != iVar2) goto LAB_5446280a;
  }
  else {
LAB_5446280a:
    hObject = (HANDLE)FUN_54462950(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_5446282a;
    }
  }
  DVar4 = 0;
LAB_5446282a:
  __free_osfhnd(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_5446ab30 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}



/* ==== __freebuf @ 54462870 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 54462870-544628a8
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_5445f7e0(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== __free_osfhnd @ 544628b0 ==== 
 * signature: int __cdecl __free_osfhnd(int param_1)
 * body: 544628b0-54462940
 * note: Library Function - Single Match  __free_osfhnd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __free_osfhnd
   
   Library: Visual Studio 1998 Release */

int __cdecl __free_osfhnd(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  ulong *puVar4;
  DWORD nStdHandle;
  
  if ((uint)param_1 < DAT_5446ab20) {
    piVar3 = (int *)((int)&DAT_5446ab30 + ((int)(param_1 & 0xffffffe7U) >> 3));
    iVar1 = (param_1 & 0x1fU) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_5446661c == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_54462915;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_54462915:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_54460b70();
  *piVar3 = 9;
  puVar4 = FUN_54460b80();
  *puVar4 = 0;
  return -1;
}



/* ==== FUN_54462950 @ 54462950 ==== 
 * signature: undefined4 __cdecl FUN_54462950(uint param_1)
 * body: 54462950-54462999
 */

undefined4 __cdecl FUN_54462950(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_5446ab20) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_5446ab30 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_54460b70();
  *piVar2 = 9;
  puVar3 = FUN_54460b80();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== __lock_fhandle @ 544629a0 ==== 
 * signature: int __cdecl __lock_fhandle(int _Filehandle)
 * body: 544629a0-54462a00
 * note: Library Function - Single Match  __lock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock_fhandle
   
   Library: Visual Studio 1998 Release */

int __cdecl __lock_fhandle(int _Filehandle)

{
  int *piVar1;
  int iVar2;
  int extraout_EAX;
  int iVar3;
  
  piVar1 = (int *)((int)&DAT_5446ab30 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_5445f680(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}



/* ==== __unlock_fhandle @ 54462a10 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 54462a10-54462a37
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_5446ab30 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}



/* ==== __lseek_lk @ 54462a40 ==== 
 * signature: DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
 * body: 54462a40-54462ac1
 * note: Library Function - Single Match  __lseek_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lseek_lk
   
   Library: Visual Studio 1998 Release */

DWORD __cdecl __lseek_lk(uint param_1,LONG param_2,DWORD param_3)

{
  byte *pbVar1;
  HANDLE hFile;
  int *piVar2;
  DWORD DVar3;
  ulong uVar4;
  
  hFile = (HANDLE)FUN_54462950(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = FUN_54460b70();
    *piVar2 = 9;
    return 0xffffffff;
  }
  DVar3 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
  uVar4 = 0;
  if (DVar3 == 0xffffffff) {
    uVar4 = GetLastError();
  }
  if (uVar4 != 0) {
    __dosmaperr(uVar4);
    return 0xffffffff;
  }
  pbVar1 = (byte *)(*(int *)((int)&DAT_5446ab30 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  *pbVar1 = *pbVar1 & 0xfd;
  return DVar3;
}



/* ==== FUN_54462ad0 @ 54462ad0 ==== 
 * signature: undefined8 __stdcall FUN_54462ad0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54462ad0-54462b37
 */

undefined8 FUN_54462ad0(uint param_1,uint param_2,uint param_3,uint param_4)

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



/* ==== FUN_54462b40 @ 54462b40 ==== 
 * signature: undefined8 __stdcall FUN_54462b40(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54462b40-54462b60
 */

undefined8 FUN_54462b40(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar4 = param_1;
  uVar9 = param_4;
  uVar10 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    iVar6 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar7 = 0;
  }
  else {
    do {
      uVar5 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT14((uVar9 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar10 >> 1;
      uVar4 = (uint)(CONCAT14((uVar10 & 1) != 0,uVar4) >> 1);
      uVar9 = uVar5;
      uVar10 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar4) / (ulonglong)uVar3;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = (uint)lVar2;
    uVar10 = uVar9 + uVar3;
    if (((CARRY4(uVar9,uVar3)) || (param_2 < uVar10)) || ((param_2 <= uVar10 && (param_1 < uVar4))))
    {
      bVar11 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar10 = (uVar10 - param_4) - (uint)bVar11;
    }
    iVar6 = -(uVar4 - param_1);
    iVar7 = -(uint)(uVar4 - param_1 != 0) - ((uVar10 - param_2) - (uint)(uVar4 < param_1));
  }
  return CONCAT44(iVar7,iVar6);
}



/* ==== FUN_54462b61 @ 54462b61 ==== 
 * signature: undefined8 __stdcall FUN_54462b61(undefined4 param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 54462b61-54462bb4
 */

undefined8 FUN_54462b61(undefined4 param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  uint in_EAX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar4 = param_2;
  uVar5 = param_3;
  uVar3 = param_4;
  do {
    uVar6 = in_EAX & 1;
    in_EAX = in_EAX >> 1;
    uVar3 = (uint)(CONCAT14(uVar6 != 0,uVar3) >> 1);
    uVar6 = uVar5 & 1;
    uVar5 = uVar5 >> 1;
    uVar4 = (uint)(CONCAT14(uVar6 != 0,uVar4) >> 1);
  } while (in_EAX != 0);
  uVar1 = CONCAT44(uVar5,uVar4) / (ulonglong)uVar3;
  uVar3 = (int)uVar1 * param_5;
  lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_4;
  uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar4 = (uint)lVar2;
  uVar6 = uVar5 + uVar3;
  if (((CARRY4(uVar5,uVar3)) || (param_3 < uVar6)) || ((param_3 <= uVar6 && (param_2 < uVar4)))) {
    bVar7 = uVar4 < param_4;
    uVar4 = uVar4 - param_4;
    uVar6 = (uVar6 - param_5) - (uint)bVar7;
  }
  return CONCAT44(-(uint)(uVar4 - param_2 != 0) - ((uVar6 - param_3) - (uint)(uVar4 < param_2)),
                  -(uVar4 - param_2));
}



/* ==== D3DRGBF.DLL::RLDDICreateGenRasDriver @ 54462bb6 ==== 
 * signature: undefined RLDDICreateGenRasDriver(void)
 * body: 54462bb6-54462bbb
 * thunk to: D3DRGBF.DLL::RLDDICreateGenRasDriver
 */

void RLDDICreateGenRasDriver(void)

{
                    /* WARNING: Could not recover jumptable at 0x54462bb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RLDDICreateGenRasDriver();
  return;
}



/* ==== D3DRGBF.DLL::RLDDITextureDiff @ 54462bbc ==== 
 * signature: undefined RLDDITextureDiff(void)
 * body: 54462bbc-54462bc1
 * thunk to: D3DRGBF.DLL::RLDDITextureDiff
 */

void RLDDITextureDiff(void)

{
                    /* WARNING: Could not recover jumptable at 0x54462bbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RLDDITextureDiff();
  return;
}



/* ==== D3DRGBF.DLL::RLDDIZTestTriangle @ 54462bc2 ==== 
 * signature: undefined RLDDIZTestTriangle(void)
 * body: 54462bc2-54462bc7
 * thunk to: D3DRGBF.DLL::RLDDIZTestTriangle
 */

void RLDDIZTestTriangle(void)

{
                    /* WARNING: Could not recover jumptable at 0x54462bc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RLDDIZTestTriangle();
  return;
}



/* ==== D3DRGBF.DLL::RLDDIPixmapUnlock @ 54462bc8 ==== 
 * signature: undefined RLDDIPixmapUnlock(void)
 * body: 54462bc8-54462bcd
 * thunk to: D3DRGBF.DLL::RLDDIPixmapUnlock
 */

void RLDDIPixmapUnlock(void)

{
                    /* WARNING: Could not recover jumptable at 0x54462bc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RLDDIPixmapUnlock();
  return;
}



/* ==== D3DRGBF.DLL::RLDDIPixmapLock @ 54462bce ==== 
 * signature: undefined RLDDIPixmapLock(void)
 * body: 54462bce-54462bd3
 * thunk to: D3DRGBF.DLL::RLDDIPixmapLock
 */

void RLDDIPixmapLock(void)

{
                    /* WARNING: Could not recover jumptable at 0x54462bce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RLDDIPixmapLock();
  return;
}



/* ==== D3DRGBF.DLL::RLDDIPixmapScale @ 54462bd4 ==== 
 * signature: undefined RLDDIPixmapScale(void)
 * body: 54462bd4-54462bd9
 * thunk to: D3DRGBF.DLL::RLDDIPixmapScale
 */

void RLDDIPixmapScale(void)

{
                    /* WARNING: Could not recover jumptable at 0x54462bd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RLDDIPixmapScale();
  return;
}



/* ==== D3DRGBF.DLL::RLDDIFInvSqrt @ 54462bda ==== 
 * signature: undefined RLDDIFInvSqrt(void)
 * body: 54462bda-54462bdf
 * thunk to: D3DRGBF.DLL::RLDDIFInvSqrt
 */

void RLDDIFInvSqrt(void)

{
                    /* WARNING: Could not recover jumptable at 0x54462bda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RLDDIFInvSqrt();
  return;
}


