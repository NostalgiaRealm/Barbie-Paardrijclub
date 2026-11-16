/* Ghidra 12.1.4 generated C-like pseudocode for d3drg32x.dll.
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
  if (DAT_544677ac != 0) {
    __adj_fdiv_m32(param_7);
  }
  lVar2 = __ftol();
  if (DAT_544677ac != 0) {
    __adj_fdiv_m32(param_7);
  }
  lVar3 = __ftol();
  if (DAT_544677ac != 0) {
    __adj_fdiv_m32(param_7);
  }
  lVar4 = __ftol();
  if (DAT_544677ac != 0) {
    __adj_fdiv_m32(param_7);
  }
  lVar5 = __ftol();
  *param_3 = ((int)lVar2 + (uVar1 >> 8 & 0xff) | ((int)lVar3 + (uVar1 >> 0x18)) * 0x10000) << 8 |
             ((int)lVar4 + ((uVar1 & 0xff0000) >> 0x10)) * 0x10000 | (int)lVar5 + (uVar1 & 0xff);
  uVar1 = param_4[1];
  if (DAT_544677ac != 0) {
    __adj_fdiv_m32(param_7);
  }
  lVar2 = __ftol();
  if (DAT_544677ac != 0) {
    __adj_fdiv_m32(param_7);
  }
  lVar3 = __ftol();
  if (DAT_544677ac != 0) {
    __adj_fdiv_m32(param_7);
  }
  lVar4 = __ftol();
  if (DAT_544677ac != 0) {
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
  if (DAT_544677ac == 0) {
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
  if (DAT_544677ac == 0) {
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
    *param_3 = FUN_54448f60;
  }
  else {
    *param_3 = FUN_544536d0;
  }
  if (DAT_5446405c == '\0') {
    FUN_544415b0(&DAT_5446405c);
  }
  uVar1 = *(undefined4 *)
           (*(int *)(param_1 + 0x344) + 0x300 +
           (iVar5 + (uVar3 + ((uint)(iStack_10 != 0) + local_c * 2) * 2) * 2) * 4);
  param_3[3] = FUN_54451770;
  param_3[2] = uVar1;
  if (!bVar4) {
    param_3[3] = FUN_5445b810;
  }
  param_3[5] = FUN_54451620;
  if (!bVar4) {
    param_3[5] = FUN_5445b6c0;
  }
  if (*(int *)(param_2 + 0x40) != 0) {
    *param_3 = FUN_54441580;
  }
  if (*(int *)(param_2 + 0x44) == 7) {
    *param_3 = FUN_54447590;
    if (!bVar4) {
      *param_3 = FUN_54451f20;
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
 * body: 54441a20-54441a6b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_54441a20(undefined4 param_1,undefined4 *param_2)

{
  _DAT_54468c88 = 0x6c;
  _DAT_54468c8c = 0x1001;
  _DAT_54468cf0 = 0x1000;
  _DAT_54468cd0 = 0x20;
  _DAT_54468cd4 = 0x60;
  _DAT_54468cdc = 8;
  *param_2 = &DAT_54468c88;
  return 1;
}



/* ==== FUN_54441a70 @ 54441a70 ==== 
 * signature: uint __cdecl FUN_54441a70(int param_1, int param_2)
 * body: 54441a70-54441b48
 */

uint __cdecl FUN_54441a70(int param_1,int param_2)

{
  int iVar1;
  undefined1 local_24 [8];
  int iStack_1c;
  
  if (param_2 != 0) {
    if (param_2 != 2) {
      return 0x887600ff;
    }
    FUN_54441cf0(param_1);
    return 0;
  }
  (**(code **)(param_1 + 0x18))(param_1,0x2e,0,local_24);
  *(int *)(param_1 + 0x24) = iStack_1c;
  FUN_54441b50(param_1,(int)local_24);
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



/* ==== FUN_54441b50 @ 54441b50 ==== 
 * signature: undefined __cdecl FUN_54441b50(int param_1, int param_2)
 * body: 54441b50-54441ceb
 */

void __cdecl FUN_54441b50(int param_1,int param_2)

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



/* ==== FUN_54441cf0 @ 54441cf0 ==== 
 * signature: undefined __cdecl FUN_54441cf0(int param_1)
 * body: 54441cf0-54441d3c
 */

void __cdecl FUN_54441cf0(int param_1)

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



/* ==== RLDDICreateRGBLightingDriver @ 54441d40 ==== 
 * signature: undefined4 __stdcall RLDDICreateRGBLightingDriver(void)
 * body: 54441d40-54441db9
 */

undefined4 RLDDICreateRGBLightingDriver(void)

{
  int iVar1;
  undefined4 unaff_retaddr;
  undefined4 local_4;
  
                    /* 0x1d40  4  RLDDICreateRGBLightingDriver */
  iVar1 = (**(code **)RLDDIMalloc_exref)(&local_4);
  if (iVar1 != 0) {
    return 0;
  }
  uRam000060b0 = 0;
  uRam000060b4 = 0;
  uRam000060bc = local_4;
  pcRam000060c4 = FUN_54441dc0;
  pcRam000060c8 = FUN_54441fc0;
  uRam000060d0 = 0;
  uRam000060d4 = 0;
  uRam0000c154 = 0;
  uRam0000c158 = 0;
  uRam000060c0 = unaff_retaddr;
  puRam0000c15c = FUN_54446b10();
  return 0x60b0;
}



/* ==== FUN_54441dc0 @ 54441dc0 ==== 
 * signature: undefined __cdecl FUN_54441dc0(int param_1)
 * body: 54441dc0-54441e0d
 */

void __cdecl FUN_54441dc0(int param_1)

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
    FUN_54446c10(*(int **)(param_1 + 0x60ac));
  }
  (**(code **)RLDDIFree_exref)(param_1);
  return;
}



/* ==== FUN_54441e10 @ 54441e10 ==== 
 * signature: undefined __cdecl FUN_54441e10(float * param_1)
 * body: 54441e10-54441e8d
 */

void __cdecl FUN_54441e10(float *param_1)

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



/* ==== ApplyMaterialShade @ 54441e90 ==== 
 * signature: undefined4 __cdecl ApplyMaterialShade(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 54441e90-54441eb3
 */

undefined4 __cdecl ApplyMaterialShade(int param_1,undefined4 param_2,int param_3,int param_4)

{
                    /* 0x1e90  2  ApplyMaterialShade */
  if (*(int *)(param_1 + 0x88) != 0) {
    FUN_54441ec0(param_1,param_3,param_4);
  }
  return 0;
}



/* ==== FUN_54441ec0 @ 54441ec0 ==== 
 * signature: undefined4 __cdecl FUN_54441ec0(int param_1, int param_2, int param_3)
 * body: 54441ec0-54441fb0
 */

undefined4 __cdecl FUN_54441ec0(int param_1,int param_2,int param_3)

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
  if (DAT_544677ac != 0) {
    __adj_fdivr_m32(0x3f800000);
  }
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (DAT_544677ac == 0) {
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



/* ==== FUN_54441fc0 @ 54441fc0 ==== 
 * signature: uint __cdecl FUN_54441fc0(undefined4 * param_1, undefined4 param_2, uint param_3, int * param_4)
 * body: 54441fc0-5444232d
 */

uint __cdecl FUN_54441fc0(undefined4 *param_1,undefined4 param_2,uint param_3,int *param_4)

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
    *param_4 = (int)FUN_54441fc0;
    param_4[2] = (int)FUN_54441fc0;
    param_4[0x18] = (int)FUN_54441fc0;
    param_4[0x17] = (int)FUN_54441fc0;
    param_4[0x19] = (int)ApplyMaterialShade;
    param_4[0x1a] = (int)FUN_54441fc0;
    param_4[0x10] = (int)FUN_54441fc0;
    param_4[0x11] = (int)FUN_54441fc0;
    param_4[0x12] = (int)FUN_54441fc0;
    param_4[0x13] = (int)FUN_54441fc0;
    param_4[0x14] = (int)FUN_54441fc0;
    param_4[0x34] = (int)FUN_54441fc0;
    param_4[0x3e] = (int)FUN_54441fc0;
    param_4[0x3f] = (int)FUN_54441fc0;
    param_4[0x40] = (int)FUN_54441fc0;
    param_4[0x41] = (int)FUN_54441fc0;
    param_4[0x33] = (int)FUN_54442bb0;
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
    uVar2 = FUN_544423c0((int)param_1,param_3,(int)param_4);
    return uVar2;
  case 0x18:
    return 0;
  case 0x19:
    uVar2 = ApplyMaterialShade((int)param_1,param_2,param_3,(int)param_4);
    return uVar2;
  case 0x1a:
    return 1;
  case 0x33:
    uVar2 = FUN_54442bb0((int)param_1,param_2,param_3,(uint)param_4);
    return uVar2;
  case 0x34:
    local_4 = (undefined4 *)(param_3 & 0xff);
    param_1[0x1f] = (float)((param_3 & 0xff0000) >> 0x10) * 0.003921569;
    param_1[0x20] = (float)(param_3 >> 8 & 0xff) * 0.003921569;
    param_1[0x21] = (float)(int)local_4 * 0.003921569;
    param_1[0x28] = param_3;
    break;
  case 0x3e:
    uVar2 = FUN_54442d60(param_1);
    return uVar2;
  case 0x3f:
    uVar2 = FUN_54442de0((int)param_1,param_3);
    return uVar2;
  case 0x40:
    iVar5 = FUN_54446e20(param_1[0x182b],param_3);
    *param_4 = iVar5;
    return -(uint)(iVar5 == 0) & 0x887600ff;
  case 0x41:
    piVar4 = (int *)FUN_54446e20(param_1[0x182b],param_3);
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



/* ==== FUN_544423c0 @ 544423c0 ==== 
 * signature: undefined4 __cdecl FUN_544423c0(int param_1, int param_2, int param_3)
 * body: 544423c0-54442462
 */

undefined4 __cdecl FUN_544423c0(int param_1,int param_2,int param_3)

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
  FUN_54442470(param_1);
  FUN_54445490(*(float *)(param_1 + 0x7c),*(float *)(param_1 + 0x80),*(float *)(param_1 + 0x84),
               param_2,pfVar2,iVar1,(uint *)(iVar3 + 0x10),iVar4,iVar5,
               *(undefined4 **)(param_1 + 0x24),param_1 + 0x28,1.0,*(int *)(param_1 + 0x60a8));
  if (*(int *)(param_1 + 0x88) != 0) {
    FUN_54441ec0(param_1,param_2,param_3);
  }
  return 0;
}



/* ==== FUN_54442470 @ 54442470 ==== 
 * signature: undefined __cdecl FUN_54442470(int param_1)
 * body: 54442470-54442862
 */

void __cdecl FUN_54442470(int param_1)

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
      local_28 = (float)FUN_54442940(pfVar1,&local_c);
    }
    else {
      local_28 = (float)FUN_54442a50(pfVar1,&local_c);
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
            FUN_54442870((float *)(piVar6 + 10),&local_1c,pfVar1);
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
              FUN_54442870(pfVar2,(float *)(piVar6 + 0xd),pfVar1);
              FUN_54441e10(pfVar2);
              *pfVar2 = -*pfVar2;
              piVar6[0x11] = (int)-(float)piVar6[0x11];
              piVar6[0x12] = (int)-(float)piVar6[0x12];
              if (*piVar6 == 4) {
                *pfVar2 = (float)piVar6[10];
                piVar6[0x11] = piVar6[0xb];
                piVar6[0x12] = piVar6[0xc];
              }
              if ((piVar6[1] != 1) && (local_28 != 0.0)) {
                if (DAT_544677ac == 0) {
                  fVar7 = (float10)*pfVar2 / (float10)(float)piVar6[0x19];
                }
                else {
                  __adj_fdiv_m32(piVar6[0x19]);
                  fVar7 = extraout_ST0;
                }
                *pfVar2 = (float)fVar7;
                if (DAT_544677ac == 0) {
                  fVar7 = (float10)(float)piVar6[0x11] / (float10)(float)piVar6[0x1a];
                }
                else {
                  __adj_fdiv_m32(piVar6[0x1a]);
                  fVar7 = extraout_ST0_00;
                }
                piVar6[0x11] = (int)(float)fVar7;
                if (DAT_544677ac == 0) {
                  fVar7 = (float10)(float)piVar6[0x12] / (float10)(float)piVar6[0x1b];
                }
                else {
                  __adj_fdiv_m32(piVar6[0x1b]);
                  fVar7 = extraout_ST0_01;
                }
                piVar6[0x12] = (int)(float)fVar7;
              }
              FUN_54441e10(pfVar2);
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
          FUN_54442870(&local_28,&local_1c,(float *)(iVar3 + 0x9c));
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
          FUN_544428d0(&local_28,&local_28,pfVar1);
          if (piVar6[1] == 1) {
            FUN_54441e10(&local_28);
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
            FUN_54441e10(&local_1c);
            piVar6[0x13] = (int)(local_28 + local_1c);
            piVar6[0x14] = (int)(local_24 + local_18);
            piVar6[0x15] = (int)(local_20 + local_14);
            FUN_54441e10((float *)(piVar6 + 0x13));
          }
          else if ((piVar6[0x24] & 0x100000U) == 0) {
            if (DAT_544677ac == 0) {
              fVar7 = (float10)local_28 / (float10)(float)piVar6[0x19];
            }
            else {
              __adj_fdiv_m32(piVar6[0x19]);
              fVar7 = extraout_ST0_02;
            }
            piVar6[0x16] = (int)(float)fVar7;
            if (DAT_544677ac == 0) {
              fVar7 = (float10)local_24 / (float10)(float)piVar6[0x1a];
            }
            else {
              __adj_fdiv_m32(piVar6[0x1a]);
              fVar7 = extraout_ST0_03;
            }
            piVar6[0x17] = (int)(float)fVar7;
            if (DAT_544677ac == 0) {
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



/* ==== FUN_54442870 @ 54442870 ==== 
 * signature: undefined __cdecl FUN_54442870(float * param_1, float * param_2, float * param_3)
 * body: 54442870-544428c8
 */

void __cdecl FUN_54442870(float *param_1,float *param_2,float *param_3)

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



/* ==== FUN_544428d0 @ 544428d0 ==== 
 * signature: undefined __cdecl FUN_544428d0(float * param_1, float * param_2, float * param_3)
 * body: 544428d0-54442931
 */

void __cdecl FUN_544428d0(float *param_1,float *param_2,float *param_3)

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



/* ==== FUN_54442940 @ 54442940 ==== 
 * signature: undefined4 __cdecl FUN_54442940(float * param_1, float * param_2)
 * body: 54442940-54442a49
 */

undefined4 __cdecl FUN_54442940(float *param_1,float *param_2)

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
  if (DAT_544677ac == 0) {
    fVar2 = (float10)1.0 / (float10)*param_2;
  }
  else {
    __adj_fdivr_m32(0x3f800000);
    param_2 = extraout_ECX;
    fVar2 = extraout_ST0;
  }
  *param_2 = (float)fVar2;
  if (DAT_544677ac == 0) {
    fVar2 = (float10)1.0 / (float10)param_2[1];
  }
  else {
    __adj_fdivr_m32(0x3f800000);
    param_2 = extraout_ECX_00;
    fVar2 = extraout_ST0_00;
  }
  uVar1 = 1;
  param_2[1] = (float)fVar2;
  if (DAT_544677ac == 0) {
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



/* ==== FUN_54442a50 @ 54442a50 ==== 
 * signature: undefined4 __cdecl FUN_54442a50(float * param_1, float * param_2)
 * body: 54442a50-54442baf
 */

undefined4 __cdecl FUN_54442a50(float *param_1,float *param_2)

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



/* ==== FUN_54442bb0 @ 54442bb0 ==== 
 * signature: undefined4 __cdecl FUN_54442bb0(int param_1, undefined4 param_2, undefined4 param_3, uint param_4)
 * body: 54442bb0-54442c65
 */

undefined4 __cdecl FUN_54442bb0(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar2 = (undefined4 *)FUN_54446e20(*(int *)(param_1 + 0x60ac),param_4);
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
    goto LAB_54442c59;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x60a4);
  piVar1 = (int *)(param_1 + 0x60a4);
  if (puVar3 == (undefined4 *)0x0) {
LAB_54442c17:
    puVar3 = (undefined4 *)FUN_54442c70();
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
    if (puVar3 == (undefined4 *)0x0) goto LAB_54442c17;
  }
  *(undefined4 **)(param_1 + 0x60a8) = puVar3;
LAB_54442c59:
  *(uint *)(param_1 + 0x98) = param_4;
  return 0;
}



/* ==== FUN_54442c70 @ 54442c70 ==== 
 * signature: int __stdcall FUN_54442c70(void)
 * body: 54442c70-54442d10
 */

int FUN_54442c70(void)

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
      FUN_54442d20(fVar1 * 0.003921569,(uint)lVar3);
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



/* ==== FUN_54442d20 @ 54442d20 ==== 
 * signature: float10 __cdecl FUN_54442d20(float param_1, uint param_2)
 * body: 54442d20-54442d5e
 */

float10 __cdecl FUN_54442d20(float param_1,uint param_2)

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



/* ==== FUN_54442d60 @ 54442d60 ==== 
 * signature: undefined4 __cdecl FUN_54442d60(undefined4 * param_1)
 * body: 54442d60-54442dd6
 */

undefined4 __cdecl FUN_54442d60(undefined4 *param_1)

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
  uVar2 = FUN_54446c90(*(int *)(local_4 + 0x60ac),unaff_ESI,0);
  if (uVar2 == 0) {
    (**(code **)RLDDIFree_exref)(unaff_ESI);
    return 0x80004005;
  }
  *unaff_retaddr = uVar2;
  return 0;
}



/* ==== FUN_54442de0 @ 54442de0 ==== 
 * signature: undefined4 __cdecl FUN_54442de0(int param_1, uint param_2)
 * body: 54442de0-54442e27
 */

undefined4 __cdecl FUN_54442de0(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = FUN_54446e20(*(int *)(param_1 + 0x60ac),param_2);
  if (iVar1 == 0) {
    return 0x887600ff;
  }
  FUN_54446e60(*(int *)(param_1 + 0x60ac),param_2);
  (**(code **)RLDDIFree_exref)(iVar1);
  return 0;
}



/* ==== FUN_54442e30 @ 54442e30 ==== 
 * signature: undefined4 __cdecl FUN_54442e30(float * param_1)
 * body: 54442e30-54442e65
 */

undefined4 __cdecl FUN_54442e30(float *param_1)

{
  if ((ABS(*param_1 - param_1[1]) < 0.001) && (ABS(param_1[1] - param_1[2]) < 0.001)) {
    return 1;
  }
  return 0;
}



/* ==== FUN_54442e70 @ 54442e70 ==== 
 * signature: undefined __cdecl FUN_54442e70(int param_1, int param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, uint param_8, float param_9)
 * body: 54442e70-54442f7b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54442e70(int param_1,int param_2,int param_3,uint *param_4,int param_5,int param_6,int param_7,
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



/* ==== FUN_54442f80 @ 54442f80 ==== 
 * signature: undefined __cdecl FUN_54442f80(int param_1, int param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, uint param_8, float param_9, int param_10)
 * body: 54442f80-54443166
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54442f80(int param_1,int param_2,int param_3,uint *param_4,int param_5,int param_6,int param_7,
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



/* ==== FUN_54443170 @ 54443170 ==== 
 * signature: undefined __cdecl FUN_54443170(int param_1, int param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, uint param_8, float param_9)
 * body: 54443170-544432ca
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54443170(int param_1,int param_2,int param_3,uint *param_4,int param_5,int param_6,int param_7,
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



/* ==== FUN_544432d0 @ 544432d0 ==== 
 * signature: undefined __cdecl FUN_544432d0(int param_1, int param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, uint param_8, float param_9, int param_10)
 * body: 544432d0-54443590
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_544432d0(int param_1,int param_2,int param_3,uint *param_4,int param_5,int param_6,int param_7,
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



/* ==== FUN_544435a0 @ 544435a0 ==== 
 * signature: undefined __cdecl FUN_544435a0(int param_1, int param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, undefined4 param_8, float param_9)
 * body: 544435a0-5444369c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_544435a0(int param_1,int param_2,int param_3,uint *param_4,int param_5,int param_6,int param_7,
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



/* ==== FUN_544436a0 @ 544436a0 ==== 
 * signature: undefined __cdecl FUN_544436a0(int param_1, int param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, undefined4 param_8, float param_9, int param_10)
 * body: 544436a0-54443886
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_544436a0(int param_1,int param_2,int param_3,uint *param_4,int param_5,int param_6,int param_7,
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



/* ==== FUN_54443890 @ 54443890 ==== 
 * signature: undefined __cdecl FUN_54443890(int param_1, int param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, undefined4 param_8, float param_9)
 * body: 54443890-544439dd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54443890(int param_1,int param_2,int param_3,uint *param_4,int param_5,int param_6,int param_7,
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



/* ==== FUN_544439e0 @ 544439e0 ==== 
 * signature: undefined __cdecl FUN_544439e0(int param_1, int param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, undefined4 param_8, float param_9, int param_10)
 * body: 544439e0-54443c99
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_544439e0(int param_1,int param_2,int param_3,uint *param_4,int param_5,int param_6,int param_7,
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



/* ==== FUN_54443ca0 @ 54443ca0 ==== 
 * signature: undefined __cdecl FUN_54443ca0(int param_1, float * param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, uint param_8, float param_9)
 * body: 54443ca0-54443e24
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54443ca0(int param_1,float *param_2,int param_3,uint *param_4,int param_5,int param_6,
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
      fVar11 = FUN_54443e30(fVar6,fVar7,fVar8);
      fVar12 = (float10)*(float *)(param_6 + 0x80) * (float10)(float)SQRT(fVar11) +
               (float10)*(float *)(param_6 + 0x84) * (float10)(float)fVar11 +
               (float10)*(float *)(param_6 + 0x7c);
      if (fVar12 <= (float10)1.0) {
        fVar12 = (float10)1.0;
      }
      if (DAT_544677ac == 0) {
        fVar12 = ((float10)(fVar1 * fVar2 * param_9) * (float10)fVar9) /
                 (fVar12 * (float10)(float)SQRT(fVar11));
      }
      else {
        fVar12 = FUN_5445c1e7();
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



/* ==== FUN_54443e30 @ 54443e30 ==== 
 * signature: float10 __cdecl FUN_54443e30(float param_1, float param_2, float param_3)
 * body: 54443e30-54443e4e
 */

float10 __cdecl FUN_54443e30(float param_1,float param_2,float param_3)

{
  return (float10)param_1 * (float10)param_1 +
         (float10)param_2 * (float10)param_2 + (float10)param_3 * (float10)param_3;
}



/* ==== FUN_54443e50 @ 54443e50 ==== 
 * signature: undefined __cdecl FUN_54443e50(int param_1, float * param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, uint param_8, float param_9)
 * body: 54443e50-5444402a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54443e50(int param_1,float *param_2,int param_3,uint *param_4,int param_5,int param_6,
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
      fVar15 = FUN_54443e30(fVar10,fVar11,fVar12);
      fVar16 = (float10)*(float *)(param_6 + 0x84) * (float10)(float)fVar15 +
               SQRT(fVar15) * (float10)*(float *)(param_6 + 0x80) +
               (float10)*(float *)(param_6 + 0x7c);
      if (fVar16 <= (float10)1.0) {
        fVar16 = (float10)1.0;
      }
      if (DAT_544677ac == 0) {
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



/* ==== FUN_54444030 @ 54444030 ==== 
 * signature: undefined __cdecl FUN_54444030(int param_1, float * param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, uint param_8, float param_9, int param_10)
 * body: 54444030-544442be
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54444030(int param_1,float *param_2,int param_3,uint *param_4,int param_5,int param_6,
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
      fVar16 = FUN_54443e30(fVar11,fVar12,fVar13);
      fVar17 = (float10)*(float *)(param_6 + 0x84) * (float10)(float)fVar16 +
               SQRT(fVar16) * (float10)*(float *)(param_6 + 0x80) +
               (float10)*(float *)(param_6 + 0x7c);
      if (fVar17 <= (float10)1.0) {
        fVar17 = (float10)1.0;
      }
      local_3c = (float)fVar17;
      if (DAT_544677ac == 0) {
        fVar17 = ((float10)fVar14 * (float10)(fVar1 * fVar2 * param_9)) /
                 ((float10)(float)SQRT(fVar16) * (float10)local_3c);
      }
      else {
        fVar17 = FUN_5445c1e7();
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
      if (DAT_544677ac == 0) {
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



/* ==== FUN_544442c0 @ 544442c0 ==== 
 * signature: undefined __cdecl FUN_544442c0(int param_1, float * param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, uint param_8, float param_9, int param_10)
 * body: 544442c0-54444631
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_544442c0(int param_1,float *param_2,int param_3,uint *param_4,int param_5,int param_6,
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
      fVar24 = FUN_54443e30(fVar19,fVar20,fVar21);
      fVar25 = (float10)*(float *)(param_6 + 0x80) * (float10)(float)SQRT(fVar24) +
               (float10)*(float *)(param_6 + 0x84) * (float10)(float)fVar24 +
               (float10)*(float *)(param_6 + 0x7c);
      if (fVar25 <= (float10)1.0) {
        fVar25 = (float10)1.0;
      }
      local_48 = (float)fVar25;
      if (DAT_544677ac == 0) {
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
      if (DAT_544677ac == 0) {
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



/* ==== FUN_54444640 @ 54444640 ==== 
 * signature: undefined __cdecl FUN_54444640(int param_1, float * param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, undefined4 param_8, float param_9)
 * body: 54444640-544447ab
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54444640(int param_1,float *param_2,int param_3,uint *param_4,int param_5,int param_6,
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
      fVar11 = FUN_54443e30(fVar6,fVar7,fVar8);
      fVar12 = (float10)*(float *)(param_6 + 0x84) * (float10)(float)fVar11 +
               SQRT(fVar11) * (float10)*(float *)(param_6 + 0x80) +
               (float10)*(float *)(param_6 + 0x7c);
      if (fVar12 <= (float10)1.0) {
        fVar12 = (float10)1.0;
      }
      if (DAT_544677ac == 0) {
        fVar12 = ((float10)(fVar1 * fVar2 * param_9) * (float10)fVar9) /
                 (fVar12 * (float10)(float)SQRT(fVar11));
      }
      else {
        fVar12 = FUN_5445c1e7();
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



/* ==== FUN_544447b0 @ 544447b0 ==== 
 * signature: undefined __cdecl FUN_544447b0(int param_1, float * param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, undefined4 param_8, float param_9)
 * body: 544447b0-54444972
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_544447b0(int param_1,float *param_2,int param_3,uint *param_4,int param_5,int param_6,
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
      fVar15 = FUN_54443e30(fVar10,fVar11,fVar12);
      fVar16 = (float10)*(float *)(param_6 + 0x84) * (float10)(float)fVar15 +
               SQRT(fVar15) * (float10)*(float *)(param_6 + 0x80) +
               (float10)*(float *)(param_6 + 0x7c);
      if (fVar16 <= (float10)1.0) {
        fVar16 = (float10)1.0;
      }
      if (DAT_544677ac == 0) {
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



/* ==== FUN_54444980 @ 54444980 ==== 
 * signature: undefined __cdecl FUN_54444980(int param_1, float * param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, undefined4 param_8, float param_9, int param_10)
 * body: 54444980-54444c02
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54444980(int param_1,float *param_2,int param_3,uint *param_4,int param_5,int param_6,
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
      fVar16 = FUN_54443e30(fVar11,fVar12,fVar13);
      local_3c = *(float *)(param_6 + 0x80) * (float)SQRT(fVar16) +
                 *(float *)(param_6 + 0x84) * (float)fVar16 + *(float *)(param_6 + 0x7c);
      if (local_3c <= 1.0) {
        local_3c = 1.0;
      }
      if (DAT_544677ac == 0) {
        fVar16 = ((float10)(fVar1 * fVar2 * param_9) * (float10)fVar14) /
                 ((float10)local_3c * (float10)(float)SQRT(fVar16));
      }
      else {
        fVar16 = FUN_5445c1e7();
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
      if (DAT_544677ac == 0) {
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



/* ==== FUN_54444c10 @ 54444c10 ==== 
 * signature: undefined __cdecl FUN_54444c10(int param_1, float * param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, undefined4 param_8, float param_9, int param_10)
 * body: 54444c10-54444f75
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54444c10(int param_1,float *param_2,int param_3,uint *param_4,int param_5,int param_6,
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
      fVar24 = FUN_54443e30(fVar19,fVar20,fVar21);
      fVar25 = (float10)*(float *)(param_6 + 0x84) * (float10)(float)fVar24 +
               SQRT(fVar24) * (float10)*(float *)(param_6 + 0x80) +
               (float10)*(float *)(param_6 + 0x7c);
      if (fVar25 <= (float10)1.0) {
        fVar25 = (float10)1.0;
      }
      local_48 = (float)fVar25;
      if (DAT_544677ac == 0) {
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
      if (DAT_544677ac == 0) {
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



/* ==== FUN_54444f80 @ 54444f80 ==== 
 * signature: undefined __cdecl FUN_54444f80(int param_1, float * param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, undefined4 param_8, float param_9, int param_10)
 * body: 54444f80-54445410
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54444f80(int param_1,float *param_2,int param_3,uint *param_4,int param_5,int param_6,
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
    fVar33 = FUN_54443e30(fVar27,fVar28,fVar29);
    fVar13 = (float)fVar33;
    if ((((float10)0.0 < fVar33) && (fVar13 <= fVar23)) &&
       (fVar30 = param_2[4] * fVar15 + param_2[5] * fVar16 + param_2[3] * fVar14, 0.0 < fVar30)) {
      fVar31 = SQRT(fVar13);
      if (DAT_544677ac == 0) {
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
        if (DAT_544677ac == 0) {
          fVar33 = ((float10)local_a0 * (float10)fVar30) / ((float10)fVar13 * (float10)fVar31);
        }
        else {
          fVar33 = FUN_5445c1e7();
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
          if (DAT_544677ac == 0) {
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



/* ==== FUN_54445420 @ 54445420 ==== 
 * signature: undefined __cdecl FUN_54445420(float * param_1)
 * body: 54445420-5444548f
 */

void __cdecl FUN_54445420(float *param_1)

{
  float fVar1;
  float *extraout_ECX;
  float10 fVar2;
  float10 extraout_ST0;
  
  fVar1 = *param_1 * *param_1 + param_1[2] * param_1[2] + param_1[1] * param_1[1];
  if (0.0001 <= fVar1) {
    if (DAT_544677ac == 0) {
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



/* ==== FUN_54445490 @ 54445490 ==== 
 * signature: undefined __cdecl FUN_54445490(float param_1, float param_2, float param_3, int param_4, float * param_5, int param_6, uint * param_7, int param_8, int param_9, undefined4 * param_10, int param_11, float param_12, int param_13)
 * body: 54445490-54445e66
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54445490(float param_1,float param_2,float param_3,int param_4,float *param_5,int param_6,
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
  iVar9 = FUN_54442e30((float *)(param_11 + 4));
  if ((iVar9 == 0) ||
     ((uVar7 != 0 && (iVar9 = FUN_54442e30((float *)(param_11 + 0x24)), iVar9 == 0)))) {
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
            pfVar14 = (float *)&DAT_54468f80;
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
          puVar12 = &DAT_54468f80;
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
          puVar12 = &DAT_54469b80;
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
                FUN_54445e90(param_4,param_7,param_8,uVar11);
              }
              iVar16 = iVar9 * 2;
              iVar9 = 1;
              (*(code *)(&PTR_FUN_54464410)[uVar7 + (local_78 + iVar16) * 2])
                        (local_8c,param_5,param_6,param_7,param_8,puVar12,param_11,uVar11,param_12,
                         param_13);
              break;
            case 4:
              fVar17 = FUN_54443e30((float)puVar12[10],(float)puVar12[0xb],(float)puVar12[0xc]);
              if (DAT_544677ac == 0) {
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
              FUN_54446130(local_8c,param_5,param_6,param_7,param_8,(int)puVar12,param_11,uVar11,
                           param_12,param_13);
              break;
            case 2:
              FUN_544465a0(local_8c,param_5,param_6,param_7,param_8,(int)puVar12,param_11,uVar11,
                           param_12,param_13);
              break;
            case 3:
            case 4:
              FUN_54445ec0(local_8c,param_5,param_6,param_7,param_8,(int)puVar12,param_11,uVar11,
                           param_12,param_13);
              break;
            default:
              goto switchD_544457cb_default;
            }
            local_70 = 2;
          }
        }
switchD_544457cb_default:
        puVar12 = puVar12 + 0x25;
        local_84 = local_84 + -1;
      } while (local_84 != 0);
    }
    iVar9 = iVar9 + local_70;
    if (iVar9 == 0) {
      FUN_54445e90(param_4,param_7,param_8,uVar11);
    }
    else if (iVar9 == 2) {
      if (0 < local_8c) {
        iVar9 = 0;
        local_84 = local_8c;
        puVar15 = param_7;
        do {
          iStack_60 = SUB84((double)(*(float *)((int)&DAT_54468f80 + iVar9) * 255.0 +
                                    (float)_DAT_54464458),0);
          iStack_58 = SUB84((double)(*(float *)((int)&DAT_54468f84 + iVar9) * 255.0 +
                                    (float)_DAT_54464458),0);
          uStack_50 = SUB84((double)(*(float *)((int)&DAT_54468f88 + iVar9) * 255.0 +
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
            iStack_48 = SUB84((double)(*(float *)((int)&DAT_54469b80 + iVar9) *
                                       *(float *)(param_11 + 0x24) * 255.0 + (float)_DAT_54464458),0
                             );
            iStack_40 = SUB84((double)(*(float *)((int)&DAT_54469b84 + iVar9) *
                                       *(float *)(param_11 + 0x28) * 255.0 + (float)_DAT_54464458),0
                             );
            uStack_38 = SUB84((double)(*(float *)((int)&DAT_54469b88 + iVar9) *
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
        iStack_30 = SUB84((double)(*(float *)((int)&DAT_54468f80 + iVar9) * 255.0 +
                                  (float)_DAT_54464458),0);
        iStack_30 = ((uVar13 & 0xff0000) >> 0x10) + iStack_30;
        iStack_28 = SUB84((double)(*(float *)((int)&DAT_54468f84 + iVar9) * 255.0 +
                                  (float)_DAT_54464458),0);
        iStack_28 = (uVar13 >> 8 & 0xff) + iStack_28;
        iStack_20 = SUB84((double)(*(float *)((int)&DAT_54468f88 + iVar9) * 255.0 +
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
          iStack_18 = SUB84((double)(*(float *)((int)&DAT_54469b80 + iVar9) *
                                     *(float *)(param_11 + 0x24) * 255.0 + (float)_DAT_54464458),0);
          iStack_18 = ((uVar13 & 0xff0000) >> 0x10) + iStack_18;
          iStack_10 = SUB84((double)(*(float *)((int)&DAT_54469b84 + iVar9) *
                                     *(float *)(param_11 + 0x28) * 255.0 + (float)_DAT_54464458),0);
          iStack_10 = (uVar13 >> 8 & 0xff) + iStack_10;
          iStack_8 = SUB84((double)(*(float *)((int)&DAT_54469b88 + iVar9) *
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



/* ==== FUN_54445e90 @ 54445e90 ==== 
 * signature: undefined __cdecl FUN_54445e90(int param_1, undefined4 * param_2, int param_3, undefined4 param_4)
 * body: 54445e90-54445eb4
 */

void __cdecl FUN_54445e90(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *param_2 = param_4;
    param_2[1] = 0;
    param_2 = (undefined4 *)((int)param_2 + param_3);
  }
  return;
}



/* ==== FUN_54445ec0 @ 54445ec0 ==== 
 * signature: undefined __cdecl FUN_54445ec0(int param_1, float * param_2, int param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7, undefined4 param_8, undefined4 param_9, int param_10)
 * body: 54445ec0-54446128
 */

void __cdecl
FUN_54445ec0(int param_1,float *param_2,int param_3,undefined4 param_4,undefined4 param_5,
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
          *(float *)((int)&DAT_54468f80 + iVar3) =
               fVar1 * local_10 + *(float *)((int)&DAT_54468f80 + iVar3);
          *(float *)((int)&DAT_54468f84 + iVar3) =
               fVar1 * local_c + *(float *)((int)&DAT_54468f84 + iVar3);
          *(float *)((int)&DAT_54468f88 + iVar3) =
               fVar1 * local_8 + *(float *)((int)&DAT_54468f88 + iVar3);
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
            FUN_54445420(&local_38);
            local_1c = local_2c - local_38;
            local_18 = local_28 - local_34;
            local_14 = local_24 - local_30;
            FUN_54445420(&local_1c);
            if (0.0 < param_2[4] * local_18 + param_2[3] * local_1c + param_2[5] * local_14) {
              lVar5 = __ftol();
              iVar2 = (int)lVar5;
              fVar4 = (((float10)1.0 - (extraout_ST0 - (float10)iVar2)) *
                       (float10)*(byte *)(iVar2 + 0xc + param_10) +
                      (float10)*(byte *)(iVar2 + 0xd + param_10) * (extraout_ST0 - (float10)iVar2))
                      * (float10)0.003921569;
              fVar1 = (float)fVar4;
              if ((float10)0.001 < fVar4) {
                *(float *)((int)&DAT_54469b80 + iVar3) =
                     *(float *)(param_6 + 0xc) * fVar1 + *(float *)((int)&DAT_54469b80 + iVar3);
                *(float *)((int)&DAT_54469b84 + iVar3) =
                     *(float *)(param_6 + 0x10) * fVar1 + *(float *)((int)&DAT_54469b84 + iVar3);
                *(float *)((int)&DAT_54469b88 + iVar3) =
                     *(float *)(param_6 + 0x14) * fVar1 + *(float *)((int)&DAT_54469b88 + iVar3);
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



/* ==== FUN_54446130 @ 54446130 ==== 
 * signature: undefined __cdecl FUN_54446130(int param_1, float * param_2, int param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7, undefined4 param_8, undefined4 param_9, int param_10)
 * body: 54446130-5444659a
 */

void __cdecl
FUN_54446130(int param_1,float *param_2,int param_3,undefined4 param_4,undefined4 param_5,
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
    if (DAT_544677ac == 0) {
      fVar10 = (float10)local_3c / (float10)*(float *)(param_6 + 100);
    }
    else {
      __adj_fdiv_m32(*(uint *)(param_6 + 100));
      fVar10 = extraout_ST0;
    }
    local_3c = (float)fVar10;
    if (DAT_544677ac == 0) {
      fVar10 = (float10)local_38 / (float10)*(float *)(param_6 + 0x68);
    }
    else {
      __adj_fdiv_m32(*(uint *)(param_6 + 0x68));
      fVar10 = extraout_ST0_00;
    }
    local_38 = (float)fVar10;
    if (DAT_544677ac == 0) {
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
        if (DAT_544677ac == 0) {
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
          if (DAT_544677ac == 0) {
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
        *(float *)((int)&DAT_54468f80 + iVar7) =
             local_10 * fVar3 + *(float *)((int)&DAT_54468f80 + iVar7);
        *(float *)((int)&DAT_54468f84 + iVar7) =
             local_c * fVar3 + *(float *)((int)&DAT_54468f84 + iVar7);
        *(float *)((int)&DAT_54468f88 + iVar7) =
             fVar3 * local_8 + *(float *)((int)&DAT_54468f88 + iVar7);
        if ((param_10 != 0) && (uVar5 = *(uint *)(param_6 + 0x90), (uVar5 & 2) == 0)) {
          if (DAT_544677ac == 0) {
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
            FUN_54445420(&local_2c);
            local_20 = (float)((float10)local_50 * fVar10) - local_2c;
            local_1c = (float)((float10)local_4c * fVar10) - local_28;
            local_18 = (float)(fVar10 * (float10)fVar1) - local_24;
            FUN_54445420(&local_20);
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
              *(float *)((int)&DAT_54469b80 + iVar7) =
                   *(float *)(param_6 + 0xc) * fVar1 + *(float *)((int)&DAT_54469b80 + iVar7);
              *(float *)((int)&DAT_54469b84 + iVar7) =
                   *(float *)(param_6 + 0x10) * fVar1 + *(float *)((int)&DAT_54469b84 + iVar7);
              *(float *)((int)&DAT_54469b88 + iVar7) =
                   *(float *)(param_6 + 0x14) * fVar1 + *(float *)((int)&DAT_54469b88 + iVar7);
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



/* ==== FUN_544465a0 @ 544465a0 ==== 
 * signature: undefined __cdecl FUN_544465a0(int param_1, float * param_2, int param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7, undefined4 param_8, undefined4 param_9, int param_10)
 * body: 544465a0-54446b02
 */

void __cdecl
FUN_544465a0(int param_1,float *param_2,int param_3,undefined4 param_4,undefined4 param_5,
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
      if (DAT_544677ac == 0) {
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
      if (DAT_544677ac == 0) {
        fVar10 = (float10)local_40 / (float10)*(float *)(param_6 + 100);
      }
      else {
        __adj_fdiv_m32(*(uint *)(param_6 + 100));
        fVar10 = extraout_ST0_00;
      }
      local_40 = (float)fVar10;
      if (DAT_544677ac == 0) {
        fVar10 = (float10)local_3c / (float10)*(float *)(param_6 + 0x68);
      }
      else {
        __adj_fdiv_m32(*(uint *)(param_6 + 0x68));
        fVar10 = extraout_ST0_01;
      }
      local_3c = (float)fVar10;
      if (DAT_544677ac == 0) {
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
          if (DAT_544677ac == 0) {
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
              if (DAT_544677ac == 0) {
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
              if (DAT_544677ac == 0) {
                fVar11 = (float10)fVar4 / (float10)fVar2;
              }
              else {
                __adj_fdiv_m32((uint)fVar2);
                uVar5 = extraout_ECX_02;
                fVar11 = extraout_ST0_05;
              }
              fVar11 = (fVar11 - (float10)*(float *)(param_6 + 0x8c)) * (float10)local_34;
              if ((uVar5 & 0x80000) == 0) {
                fVar11 = (float10)FUN_5445cef2(uVar5);
              }
              local_4c = (float)fVar11 * local_4c;
            }
            fVar4 = (float)fVar10 * local_4c;
            *(float *)((int)&DAT_54468f80 + iVar7) =
                 local_10 * fVar4 + *(float *)((int)&DAT_54468f80 + iVar7);
            *(float *)((int)&DAT_54468f84 + iVar7) =
                 local_c * fVar4 + *(float *)((int)&DAT_54468f84 + iVar7);
            *(float *)((int)&DAT_54468f88 + iVar7) =
                 fVar4 * local_8 + *(float *)((int)&DAT_54468f88 + iVar7);
            if ((param_10 != 0) && (uVar5 = *(uint *)(param_6 + 0x90), (uVar5 & 2) == 0)) {
              if (DAT_544677ac == 0) {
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
                FUN_54445420(&fStack_2c);
                fStack_20 = (float)((float10)local_58 * fVar10) - fStack_2c;
                fStack_1c = (float)((float10)local_54 * fVar10) - fStack_28;
                fStack_18 = (float)(fVar10 * (float10)fVar1) - fStack_24;
                FUN_54445420(&fStack_20);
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
                  *(float *)((int)&DAT_54469b80 + iVar7) =
                       *(float *)(param_6 + 0xc) * fVar1 + *(float *)((int)&DAT_54469b80 + iVar7);
                  *(float *)((int)&DAT_54469b84 + iVar7) =
                       *(float *)(param_6 + 0x10) * fVar1 + *(float *)((int)&DAT_54469b84 + iVar7);
                  *(float *)((int)&DAT_54469b88 + iVar7) =
                       *(float *)(param_6 + 0x14) * fVar1 + *(float *)((int)&DAT_54469b88 + iVar7);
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



/* ==== FUN_54446b10 @ 54446b10 ==== 
 * signature: undefined1 * __stdcall FUN_54446b10(void)
 * body: 54446b10-54446c08
 */

/* WARNING: Removing unreachable block (ram,0x54446b82) */

undefined1 * FUN_54446b10(void)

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



/* ==== FUN_54446c10 @ 54446c10 ==== 
 * signature: undefined __cdecl FUN_54446c10(int * param_1)
 * body: 54446c10-54446c8b
 */

void __cdecl FUN_54446c10(int *param_1)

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



/* ==== FUN_54446c90 @ 54446c90 ==== 
 * signature: uint __cdecl FUN_54446c90(int param_1, undefined4 param_2, int param_3)
 * body: 54446c90-54446d08
 */

uint __cdecl FUN_54446c90(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint local_4;
  
  piVar2 = FUN_54446d10(param_1,&local_4,param_2);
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



/* ==== FUN_54446d10 @ 54446d10 ==== 
 * signature: undefined4 * __cdecl FUN_54446d10(int param_1, undefined4 * param_2, undefined4 param_3)
 * body: 54446d10-54446e1d
 */

undefined4 * __cdecl FUN_54446d10(int param_1,undefined4 *param_2,undefined4 param_3)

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



/* ==== FUN_54446e20 @ 54446e20 ==== 
 * signature: undefined4 __cdecl FUN_54446e20(int param_1, uint param_2)
 * body: 54446e20-54446e51
 */

undefined4 __cdecl FUN_54446e20(int param_1,uint param_2)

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



/* ==== FUN_54446e60 @ 54446e60 ==== 
 * signature: uint __cdecl FUN_54446e60(int param_1, uint param_2)
 * body: 54446e60-54446ecb
 */

uint __cdecl FUN_54446e60(int param_1,uint param_2)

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
    uVar2 = FUN_54446ed0(param_1,puVar3);
  }
  return uVar2;
}



/* ==== FUN_54446ed0 @ 54446ed0 ==== 
 * signature: undefined __cdecl FUN_54446ed0(int param_1, undefined4 * param_2)
 * body: 54446ed0-54446ef8
 */

void __cdecl FUN_54446ed0(int param_1,undefined4 *param_2)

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



/* ==== FUN_54446f00 @ 54446f00 ==== 
 * signature: undefined4 __stdcall FUN_54446f00(void)
 * body: 54446f00-54446f07
 */

undefined4 FUN_54446f00(void)

{
  return 1;
}



/* ==== FUN_54446f10 @ 54446f10 ==== 
 * signature: undefined __cdecl FUN_54446f10(undefined4 * param_1, undefined4 * param_2)
 * body: 54446f10-54446f28
 */

void __cdecl FUN_54446f10(undefined4 *param_1,undefined4 *param_2)

{
                    /* 0x6f10  1   */
  *param_1 = 3;
  *param_2 = 0x5a;
  return;
}



/* ==== FUN_54446f30 @ 54446f30 ==== 
 * signature: undefined __cdecl FUN_54446f30(int param_1, int param_2, int param_3, int param_4, uint param_5, int param_6, int param_7, int param_8, int param_9, int param_10)
 * body: 54446f30-54447520
 */

void __cdecl
FUN_54446f30(int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6,int param_7,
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
        if (DAT_544677ac != 0) {
          __adj_fdivr_m32(0x3f800000);
        }
        lVar22 = __ftol();
        iVar12 = (int)lVar22;
        if (DAT_544677ac != 0) {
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



/* ==== FUN_54447590 @ 54447590 ==== 
 * signature: undefined __cdecl FUN_54447590(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 54447590-5444893b
 */

void __cdecl FUN_54447590(int param_1,int param_2,int param_3,ushort *param_4)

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
    iVar15 = FUN_54448f40(*(int *)*piVar9);
    iVar16 = FUN_54448f40(*(int *)(*piVar9 + 4));
    iVar21 = *piVar9;
    iVar12 = *(int *)(iVar21 + 0x2c);
    if (*(int *)(iVar21 + 8) == *(int *)(iVar5 + 8)) {
      DAT_5446a780 = *(undefined4 *)(*(int *)(*(int *)(iVar21 + 0x30) + 4) + 0x3c);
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
        if ((iVar17 == iVar21) && (iVar18 == iVar17)) goto LAB_5444891c;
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
          if (iVar19 == 0) goto LAB_5444837b;
LAB_54448385:
          fVar13 = *pfVar29;
          fVar14 = *pfVar24;
          fVar1 = fVar14 - fVar13;
          if (0.0 < fVar1) {
            fVar31 = (float10)pfVar26[2] - (float10)pfVar29[2];
            if (DAT_544677ac == 0) {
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
                if ((int)ABS(local_130 - local_124) < 0x3f000000) goto LAB_5444852d;
                if (0x3effffff < (int)ABS(local_128 - local_130)) {
                  if (local_130 < local_128) goto LAB_54448570;
                  local_128 = local_128 + 1.0;
                  local_124 = local_124 + 1.0;
                }
              }
              else if ((int)ABS(local_130 - local_124) < 0x3f000000) {
LAB_5444852d:
                if ((0x3effffff < (int)ABS(local_128 - local_130)) &&
                   (0x3effffff < (int)ABS(local_124 - local_128))) {
                  if (local_124 <= local_128) {
                    local_124 = local_124 + 1.0;
LAB_54448570:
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
                if ((int)ABS(local_11c - local_120) < 0x3f000000) goto LAB_54448663;
                if (0x3effffff < (int)ABS(local_12c - local_11c)) {
                  if (local_11c < local_12c) goto LAB_544486a6;
                  local_12c = local_12c + 1.0;
                  local_120 = local_120 + 1.0;
                }
              }
              else if ((int)ABS(local_11c - local_120) < 0x3f000000) {
LAB_54448663:
                if ((0x3effffff < (int)ABS(local_12c - local_11c)) &&
                   (0x3effffff < (int)ABS(local_120 - local_12c))) {
                  if (local_120 <= local_12c) {
                    local_120 = local_120 + 1.0;
LAB_544486a6:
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
            if (DAT_544677ac == 0) {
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
            if (DAT_544677ac == 0) {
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
              if (DAT_544677ac == 0) {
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
LAB_54448909:
            local_e0 = (float)fVar34;
            local_114 = (float)fVar36;
            local_118 = (float)fVar35;
            local_130 = (float)fVar33;
            local_108 = 0;
            iVar19 = iVar22;
            iVar22 = 0;
            local_38 = DAT_544644d8;
            local_40 = DAT_544644d8;
            goto LAB_54448911;
          }
        }
        else {
          if (iVar19 == 0) {
LAB_5444837b:
            iVar22 = iVar21;
            pfVar24 = pfVar29;
            pfVar26 = pfVar25;
            pfVar29 = pfVar27;
            goto LAB_54448385;
          }
          if (iVar22 == 0) {
            fVar13 = *pfVar27;
            fVar14 = *pfVar25;
            fVar1 = fVar14 - fVar13;
            if ((iVar21 == 1) || ((int)fVar1 < 1)) goto LAB_5444891c;
            fVar31 = (float10)pfVar27[2] - (float10)pfVar29[2];
            if (DAT_544677ac == 0) {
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
                if ((int)ABS(local_130 - local_124) < 0x3f000000) goto LAB_54447926;
                if (0x3effffff < (int)ABS(local_128 - local_130)) {
                  if (local_130 < local_128) goto LAB_54447969;
                  local_128 = local_128 + 1.0;
                  local_124 = local_124 + 1.0;
                }
              }
              else if ((int)ABS(local_130 - local_124) < 0x3f000000) {
LAB_54447926:
                if ((0x3effffff < (int)ABS(local_128 - local_130)) &&
                   (0x3effffff < (int)ABS(local_124 - local_128))) {
                  if (local_124 <= local_128) {
                    local_124 = local_124 + 1.0;
LAB_54447969:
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
                if ((int)ABS(local_11c - local_120) < 0x3f000000) goto LAB_54447a5c;
                if (0x3effffff < (int)ABS(local_12c - local_11c)) {
                  if (local_11c < local_12c) goto LAB_54447a9f;
                  local_12c = local_12c + 1.0;
                  local_120 = local_120 + 1.0;
                }
              }
              else if ((int)ABS(local_11c - local_120) < 0x3f000000) {
LAB_54447a5c:
                if ((0x3effffff < (int)ABS(local_12c - local_11c)) &&
                   (0x3effffff < (int)ABS(local_120 - local_12c))) {
                  if (local_120 <= local_12c) {
                    local_120 = local_120 + 1.0;
LAB_54447a9f:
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
            if (DAT_544677ac == 0) {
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
            if (DAT_544677ac == 0) {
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
              if (DAT_544677ac == 0) {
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
            goto LAB_54448909;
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
              goto LAB_54447dd2;
            }
            goto LAB_5444891c;
          }
          local_110 = (float)iVar19 * (local_100 - fVar14) - (float)iVar21 * (fVar13 - fVar14);
          if (local_110 <= 0.0) goto LAB_5444891c;
          local_108 = 0;
          iVar17 = iVar19;
          pfVar24 = pfVar27;
          pfVar27 = pfVar25;
          iVar19 = iVar21;
          local_104 = local_100;
          local_100 = fVar13;
LAB_54447dd2:
          fVar13 = *(float *)(&DAT_54464560 + iVar19 * 4);
          fVar34 = (float10)pfVar24[2] - (float10)pfVar29[2];
          fVar1 = *(float *)(&DAT_54464560 + iVar17 * 4);
          fVar31 = (float10)*(float *)(&DAT_54464560 + iVar17 * 4) * fVar34;
          fVar33 = (float10)pfVar27[2] - (float10)pfVar29[2];
          local_d4 = pfVar29[2];
          fVar32 = (float10)iVar19;
          if (DAT_544677ac == 0) {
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
          if (DAT_544677ac == 0) {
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
              if ((int)ABS(local_130 - local_124) < 0x3f000000) goto LAB_54447f94;
              if (0x3effffff < (int)ABS(local_128 - local_130)) {
                if (local_130 < local_128) goto LAB_54447fd7;
                local_128 = local_128 + 1.0;
                local_124 = local_124 + 1.0;
              }
            }
            else if ((int)ABS(local_130 - local_124) < 0x3f000000) {
LAB_54447f94:
              if ((0x3effffff < (int)ABS(local_128 - local_130)) &&
                 (0x3effffff < (int)ABS(local_124 - local_128))) {
                if (local_124 <= local_128) {
                  local_124 = local_124 + 1.0;
LAB_54447fd7:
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
              if ((int)ABS(local_11c - local_120) < 0x3f000000) goto LAB_544480ca;
              if (0x3effffff < (int)ABS(local_12c - local_11c)) {
                if (local_11c < local_12c) goto LAB_5444810d;
                local_12c = local_12c + 1.0;
                local_120 = local_120 + 1.0;
              }
            }
            else if ((int)ABS(local_11c - local_120) < 0x3f000000) {
LAB_544480ca:
              if ((0x3effffff < (int)ABS(local_12c - local_11c)) &&
                 (0x3effffff < (int)ABS(local_120 - local_12c))) {
                if (local_120 <= local_12c) {
                  local_120 = local_120 + 1.0;
LAB_5444810d:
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
LAB_54448911:
          local_d8 = (float)fVar32;
          local_dc = (float)fVar31;
          bVar30 = (uVar23 & 0x400) != 0;
          FUN_54448940(local_f0,iVar19,local_58,local_60,local_f8,iVar22,local_38,local_40,local_68,
                       local_70,local_108,iVar12,iVar5,iVar6,uVar10 >> 2,uVar11 >> 1,iVar15 + 10,
                       iVar15 + 10 + iVar16,((1 << ((byte)iVar15 & 0x1f)) + -1) * 0x400,
                       (1 << ((byte)iVar16 & 0x1f)) + -1 << ((byte)iVar15 + 10 & 0x1f),local_d4,
                       local_d8,local_dc,local_128,local_e0,local_130,local_12c,local_114,local_118,
                       local_e4,local_e8,local_ec);
        }
LAB_5444891c:
      }
    }
  }
  return;
}



/* ==== FUN_54448940 @ 54448940 ==== 
 * signature: undefined __cdecl FUN_54448940(uint param_1, int param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, uint param_11, int param_12, int param_13, int param_14, int param_15, int param_16, int param_17, int param_18, uint param_19, uint param_20, float param_21, float param_22, float param_23, float param_24, float param_25, float param_26, float param_27, float param_28, float param_29, float param_30, float param_31, float param_32)
 * body: 54448940-54448f31
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54448940(uint param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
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
            if (DAT_544677ac == 0) {
              fVar12 = (float10)param_24 / (float10)param_30;
            }
            else {
              __adj_fdiv_m32((uint)param_30);
              iVar6 = extraout_ECX;
              fVar12 = extraout_ST0;
            }
            fVar12 = fVar12 + (float10)*(double *)(&DAT_54464458 + param_17 * 8);
            if (DAT_544677ac == 0) {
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
            if (DAT_544677ac == 0) {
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
            if (DAT_544677ac == 0) {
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
            if ((((param_1 & 4) == 0) || (DAT_5446a780 != iVar6)) &&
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
              if (DAT_544677ac == 0) {
                fVar16 = fVar13 / fVar15;
                local_58 = local_70;
              }
              else {
                fVar16 = FUN_5445c1e7();
                puVar7 = extraout_ECX_03;
                local_58 = extraout_EDX_02;
                fVar14 = extraout_ST1_02;
              }
              local_8c = 0x10;
              fVar16 = fVar16 + (float10)*(double *)(&DAT_54464458 + param_18 * 8);
              iVar6 = param_17;
              if (DAT_544677ac == 0) {
                fVar14 = fVar14 / fVar15;
              }
              else {
                fVar14 = FUN_5445c1e7();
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



/* ==== FUN_54448f40 @ 54448f40 ==== 
 * signature: int __cdecl FUN_54448f40(int param_1)
 * body: 54448f40-54448f59
 */

int __cdecl FUN_54448f40(int param_1)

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



/* ==== FUN_54448f60 @ 54448f60 ==== 
 * signature: undefined __stdcall FUN_54448f60(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 54448f60-5444d7b8
 */

/* WARNING: Removing unreachable block (ram,0x5444b2b2) */
/* WARNING: Removing unreachable block (ram,0x5444b30c) */
/* WARNING: Removing unreachable block (ram,0x5444b45f) */
/* WARNING: Removing unreachable block (ram,0x5444b4b9) */

void FUN_54448f60(int param_1,int param_2,int param_3,ushort *param_4)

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
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  byte in_AF;
  byte bVar16;
  bool bVar17;
  byte in_TF;
  byte bVar18;
  byte in_IF;
  byte bVar19;
  bool bVar20;
  byte in_NT;
  byte bVar21;
  byte in_AC;
  byte bVar22;
  byte in_ID;
  byte bVar23;
  uint uVar24;
  float10 fVar25;
  float10 fVar26;
  float10 fVar27;
  float10 fVar28;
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
  float10 fVar29;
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
  float10 fVar30;
  float10 fVar31;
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
  float10 extraout_ST1_62;
  float10 extraout_ST1_63;
  float10 extraout_ST1_64;
  longlong lVar32;
  longlong lVar33;
  double dVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  uint uVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  uint uVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  uint uVar49;
  uint uVar50;
  undefined4 uVar51;
  undefined4 uVar52;
  undefined4 uVar53;
  undefined4 uVar54;
  undefined4 uVar55;
  float fVar56;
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
  float local_590;
  float local_58c;
  float local_588;
  float local_584;
  float local_580;
  float local_57c;
  float local_574;
  float local_568;
  float local_564;
  float local_560;
  float local_55c;
  float local_558;
  float local_554;
  float local_550;
  float local_54c;
  float local_544;
  float local_540;
  float local_53c;
  float local_538;
  float local_534;
  float local_530;
  float local_52c;
  int local_520;
  int local_51c;
  float local_518;
  float local_514;
  float local_510;
  float local_50c;
  float local_508;
  float local_504;
  int local_500;
  int local_4fc;
  int local_4f8;
  uint local_4f4;
  uint local_4f0;
  uint local_4ec;
  float local_4e8;
  float local_4e4;
  int local_4e0;
  int local_4dc;
  int local_4d8;
  float local_4d4;
  float local_4d0;
  float local_4cc;
  float local_4c8;
  float local_4c4;
  int local_4bc;
  float local_4b8;
  float local_4b4;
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
  int local_488;
  int local_484;
  float *local_480;
  uint local_47c;
  int local_478;
  float local_474;
  float local_470;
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
  uint local_430;
  float local_42c;
  uint local_428;
  float local_424;
  float local_420;
  uint local_41c;
  int local_418;
  float local_414;
  float local_410;
  float local_40c;
  float local_408;
  float local_404;
  float local_400;
  float local_3fc;
  float local_3f8;
  float local_3f4;
  int local_3f0;
  float local_3ec;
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
  
  bVar20 = false;
  local_500 = *(int *)(param_1 + 200);
  local_4fc = *(int *)(param_1 + 0xcc);
  local_41c = (uint)*(ushort *)(param_2 + 2);
  local_484 = *(int *)(*(int *)(param_1 + 0x94) + 4);
  local_488 = *(int *)(*(int *)(param_1 + 0x94) + 8);
  FUN_5444d7c0(param_1,&local_4f8,&local_4f4,&local_520,&local_51c,&local_4bc,&local_4f0,&local_4ec)
  ;
  do {
    if (local_41c == 0) {
      return;
    }
    pfVar12 = (float *)(param_3 + (uint)*param_4 * 0x20);
    uVar7 = 0x700;
    pfVar14 = (float *)(param_3 + (uint)param_4[1] * 0x20);
    pfVar10 = (float *)(param_3 + (uint)param_4[2] * 0x20);
    if (7 < *(byte *)(param_2 + 1)) {
      uVar7 = param_4[3];
    }
    param_4 = (ushort *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
    if ((DAT_5446a788 & 0x800) == 0) {
      if ((DAT_5446a788 & 0x1000) == 0) {
        local_504 = pfVar12[1] - 2048.0;
        local_4a8 = 1.0;
        fVar8 = pfVar14[1] - 2048.0;
        fVar56 = pfVar10[1] - 2048.0;
        local_4d0 = 0.0;
        local_4a4 = 0.0;
        local_490 = 0.0;
        local_498 = 0.0;
        local_4a0 = 0.0;
        local_48c = 0.0;
        local_494 = 0.0;
        local_49c = 0.0;
        local_4c4 = 0.0;
        local_4c8 = 0.0;
        local_4cc = 0.0;
        local_480 = pfVar12;
        if ((fVar8 != local_504) || (fVar56 != fVar8)) {
          if (((local_504 < fVar8) ||
              (pfVar11 = pfVar12, pfVar13 = pfVar14, pfVar15 = pfVar10, local_540 = fVar56,
              local_534 = local_504, fVar57 = fVar8, fVar56 < fVar8)) &&
             ((pfVar11 = pfVar10, pfVar13 = pfVar12, pfVar15 = pfVar14, local_540 = fVar8,
              local_534 = fVar56, fVar57 = local_504, fVar56 <= local_504 && (fVar56 <= fVar8)))) {
            pfVar11 = pfVar14;
            pfVar13 = pfVar10;
            pfVar15 = pfVar12;
            local_540 = local_504;
            local_534 = fVar8;
            fVar57 = fVar56;
          }
          local_504 = fVar57;
          fVar8 = local_540;
          pfVar10 = pfVar11;
          if (((DAT_5446a788 & 0x40000) == 0) &&
             (((DAT_5446a788 & 0x10000) == 0 ||
              (iVar2 = FUN_5444ffb0(pfVar13,pfVar15,pfVar11), iVar2 != 0)))) {
            local_540 = local_534;
            local_534 = fVar8;
            pfVar10 = pfVar15;
            pfVar15 = pfVar11;
          }
          fVar8 = local_540 - local_504;
          local_568 = local_534 - local_540;
          local_508 = local_534 - local_504;
          local_2f0 = (double)local_540;
          local_318 = (double)local_504;
          _ceil(local_2f0);
          lVar32 = __ftol();
          _ceil(local_318);
          lVar33 = __ftol();
          local_418 = (int)lVar32 - (int)lVar33;
          local_2f8 = (double)local_534;
          _ceil(local_2f8);
          lVar32 = __ftol();
          _ceil(local_2f0);
          lVar33 = __ftol();
          local_478 = (int)lVar32 - (int)lVar33;
          _ceil(local_2f8);
          lVar32 = __ftol();
          _ceil(local_318);
          lVar33 = __ftol();
          local_3f0 = (int)lVar32 - (int)lVar33;
          dVar34 = _ceil(local_318);
          fVar56 = (float)dVar34 - (pfVar13[1] - 2048.0);
          if (ABS(fVar8) == 0.0) {
            pfVar12 = pfVar10;
            pfVar14 = pfVar13;
            if (ABS(local_508) == 0.0) goto LAB_5444c2c3;
LAB_5444c2e1:
            fVar8 = *pfVar14;
            local_50c = *pfVar15 - 2048.0;
            fVar57 = local_50c - (fVar8 - 2048.0);
            if (fVar57 <= 0.0) goto LAB_5444d795;
            fVar27 = (float10)pfVar14[2] - (float10)2.0;
            fVar25 = (float10)*pfVar12 - (float10)2048.0;
            fVar26 = ((float10)pfVar12[2] - (float10)2.0) - fVar27;
            if (DAT_544677ac == 0) {
              fVar28 = (((float10)pfVar15[2] - (float10)2.0) - fVar27) / (float10)fVar57;
            }
            else {
              __adj_fdiv_m32((uint)fVar57);
              fVar28 = extraout_ST0_36;
              fVar26 = extraout_ST1_39;
            }
            local_300 = (double)fVar28;
            uVar24 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar20 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                     (uint)(in_TF & 1) * 0x100 |
                     (uint)(*(int *)(*(int *)(param_1 + 0x94) + 0x2c) == 1) * 0x40 |
                     (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                     (uint)(in_AC & 1) * 0x40000;
            uVar86 = (ulonglong)uVar24 << 0x20;
            if (DAT_544677ac == 0) {
              fVar26 = fVar26 / (float10)local_568;
            }
            else {
              uVar86 = CONCAT44(uVar24,local_568);
              __adj_fdiv_m32((uint)local_568);
              fVar26 = extraout_ST0_37;
              fVar25 = extraout_ST1_40;
            }
            local_310 = (double)fVar26;
            fVar27 = fVar26 * (float10)fVar56 + fVar27;
            fVar26 = fVar25 - (float10)local_50c;
            uVar24 = (uint)((uVar86 & 0x400000000000) != 0) * 0x4000 |
                     (uint)((uVar86 & 0x40000000000) != 0) * 0x400 |
                     (uint)((uVar86 & 0x20000000000) != 0) * 0x200 |
                     (uint)((uVar86 & 0x10000000000) != 0) * 0x100 |
                     (uint)((uVar86 & 0x4000000000) != 0) * 0x40 |
                     (uint)((uVar86 & 0x1000000000) != 0) * 0x10 |
                     (uint)((uVar86 & 0x20000000000000) != 0) * 0x200000 |
                     (uint)((uVar86 & 0x4000000000000) != 0) * 0x40000;
            uVar86 = (ulonglong)uVar24 << 0x20;
            if (DAT_544677ac == 0) {
              fVar25 = (fVar25 - (float10)(fVar8 - 2048.0)) / (float10)local_568;
            }
            else {
              uVar86 = CONCAT44(uVar24,local_568);
              __adj_fdiv_m32((uint)local_568);
              fVar25 = extraout_ST0_38;
              fVar26 = extraout_ST1_41;
            }
            fVar8 = (float)fVar25;
            uVar24 = (uint)((uVar86 & 0x400000000000) != 0) * 0x4000 |
                     (uint)((uVar86 & 0x40000000000) != 0) * 0x400 |
                     (uint)((uVar86 & 0x20000000000) != 0) * 0x200 |
                     (uint)((uVar86 & 0x10000000000) != 0) * 0x100 |
                     (uint)((uVar86 & 0x4000000000) != 0) * 0x40 |
                     (uint)((uVar86 & 0x1000000000) != 0) * 0x10 |
                     (uint)((uVar86 & 0x20000000000000) != 0) * 0x200000 |
                     (uint)((uVar86 & 0x4000000000000) != 0) * 0x40000;
            uVar86 = (ulonglong)uVar24 << 0x20;
            if (DAT_544677ac == 0) {
              fVar26 = fVar26 / (float10)local_568;
            }
            else {
              uVar86 = CONCAT44(uVar24,local_568);
              __adj_fdiv_m32((uint)local_568);
              fVar26 = extraout_ST0_39;
              fVar27 = extraout_ST1_42;
            }
            bVar21 = (uVar86 & 0x400000000000) != 0;
            bVar20 = (uVar86 & 0x40000000000) != 0;
            bVar19 = (uVar86 & 0x20000000000) != 0;
            bVar18 = (uVar86 & 0x10000000000) != 0;
            bVar16 = (uVar86 & 0x1000000000) != 0;
            bVar23 = (uVar86 & 0x20000000000000) != 0;
            bVar22 = (uVar86 & 0x4000000000000) != 0;
            local_514 = (float)fVar26;
            local_308 = (double)fVar27;
            if ((uVar86 & 0x4000000000) == 0) {
              local_c = pfVar14[4];
              local_8 = pfVar15[4];
              fVar9 = pfVar12[4];
              local_10 = pfVar12[5];
              local_18 = pfVar14[5];
              local_14 = pfVar15[5];
            }
            else {
              fVar9 = local_480[4];
              local_18 = local_480[5];
              local_14 = local_18;
              local_10 = local_18;
              local_c = fVar9;
              local_8 = fVar9;
            }
            if ((DAT_5446a788 & 0x20) != 0) {
              local_57c = pfVar15[6];
              local_388 = 1 << ((char)local_51c - (char)local_520 & 0x1fU);
              local_58c = pfVar14[6];
              local_584 = pfVar12[6];
              local_590 = pfVar14[7];
              local_580 = pfVar15[7];
              fVar26 = (float10)local_388 * ((float10)fVar57 + (float10)1.0);
              if (DAT_544677ac == 0) {
                fVar27 = (float10)1.0 / (((float10)local_568 + (float10)1.0) * (float10)local_388);
              }
              else {
                __adj_fdivr_m32(0x3f800000);
                local_590 = extraout_ECX_02;
                local_580 = extraout_EDX_04;
                fVar27 = extraout_ST0_40;
                fVar26 = extraout_ST1_43;
              }
              local_588 = pfVar12[7];
              local_448 = (float)fVar27;
              uVar24 = (uint)(bVar21 & 1) * 0x4000 | (uint)bVar20 * 0x400 |
                       (uint)(bVar19 & 1) * 0x200 | (uint)(bVar18 & 1) * 0x100 |
                       (uint)(local_484 == 0) * 0x40 | (uint)(bVar16 & 1) * 0x10 |
                       (uint)(bVar23 & 1) * 0x200000 | (uint)(bVar22 & 1) * 0x40000;
              uVar86 = (ulonglong)uVar24 << 0x20;
              if (DAT_544677ac == 0) {
                fVar26 = (float10)1.0 / fVar26;
              }
              else {
                uVar86 = CONCAT44(uVar24,0x3f800000);
                __adj_fdivr_m32(0x3f800000);
                fVar26 = extraout_ST0_41;
              }
              bVar21 = (uVar86 & 0x400000000000) != 0;
              bVar19 = (uVar86 & 0x20000000000) != 0;
              bVar18 = (uVar86 & 0x10000000000) != 0;
              bVar16 = (uVar86 & 0x1000000000) != 0;
              bVar23 = (uVar86 & 0x20000000000000) != 0;
              bVar22 = (uVar86 & 0x4000000000000) != 0;
              local_444 = (float)fVar26;
              if ((uVar86 & 0x4000000000) == 0) {
                local_3fc = ABS(local_584 - local_58c);
                local_3f8 = ABS(local_58c - local_57c);
                local_3f4 = ABS(local_57c - local_584);
                if ((int)local_3fc < 0x3f000000) {
                  if ((int)local_3f4 < 0x3f000000) goto LAB_5444c610;
                  if (0x3effffff < (int)local_3f8) {
                    if (local_57c < local_58c) goto LAB_5444c659;
                    local_58c = local_58c + 1.0;
                    local_584 = local_584 + 1.0;
                  }
                }
                else if ((int)local_3f4 < 0x3f000000) {
LAB_5444c610:
                  if ((0x3effffff < (int)local_3f8) && (0x3effffff < (int)local_3fc)) {
                    if (local_584 <= local_58c) {
                      local_584 = local_584 + 1.0;
LAB_5444c659:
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
              if (local_488 != 0) {
                local_408 = ABS(local_588 - local_590);
                local_404 = ABS(local_590 - local_580);
                local_400 = ABS(local_580 - local_588);
                if ((int)local_408 < 0x3f000000) {
                  if ((int)local_400 < 0x3f000000) goto LAB_5444c75e;
                  if (0x3effffff < (int)local_404) {
                    if (local_580 < local_590) goto LAB_5444c7a7;
                    local_590 = local_590 + 1.0;
                    local_588 = local_588 + 1.0;
                  }
                }
                else if ((int)local_400 < 0x3f000000) {
LAB_5444c75e:
                  if ((0x3effffff < (int)local_404) && (0x3effffff < (int)local_408)) {
                    if (local_588 <= local_590) {
                      local_588 = local_588 + 1.0;
LAB_5444c7a7:
                      local_580 = local_580 + 1.0;
                    }
                    else {
                      local_590 = local_590 + 1.0;
                    }
                  }
                }
                else if (local_580 <= local_588) {
                  local_580 = local_580 + 1.0;
                  local_590 = local_590 + 1.0;
                }
                else {
                  local_588 = local_588 + 1.0;
                }
              }
              if ((DAT_5446a788 & 8) != 0) {
                local_544 = pfVar14[3];
                local_510 = pfVar15[3];
                local_518 = pfVar12[3];
                local_58c = local_544 * local_58c;
                local_57c = local_510 * local_57c;
                local_584 = local_584 * local_518;
                local_590 = local_544 * local_590;
                local_580 = local_510 * local_580;
                local_588 = local_588 * local_518;
              }
              local_4e0 = 0;
              if ((local_57c < local_58c) || (local_584 < local_58c)) {
                lVar32 = __ftol();
                local_38c = (int)lVar32;
                if ((float)local_38c == local_58c) {
                  local_58c = local_58c - local_444;
                  local_4e0 = 1;
                }
              }
              if ((local_58c < local_57c) || (local_584 < local_57c)) {
                lVar32 = __ftol();
                local_390 = (int)lVar32;
                if ((float)local_390 == local_57c) {
                  local_57c = local_57c - local_444;
                  local_4e0 = 1;
                }
              }
              if ((local_57c < local_584) || (local_58c < local_584)) {
                lVar32 = __ftol();
                local_394 = (int)lVar32;
                if ((float)local_394 == local_584) {
                  local_584 = local_584 - local_444;
                  local_4e0 = 1;
                }
              }
              fVar26 = (float10)local_584 - (float10)local_58c;
              if (DAT_544677ac == 0) {
                fVar27 = ((float10)local_57c - (float10)local_58c) / (float10)fVar57;
              }
              else {
                __adj_fdiv_m32((uint)fVar57);
                fVar27 = extraout_ST0_42;
                fVar26 = extraout_ST1_44;
              }
              local_564 = (float)fVar27;
              uVar24 = (uint)(bVar21 & 1) * 0x4000 | (uint)((uVar86 & 0x40000000000) != 0) * 0x400 |
                       (uint)(bVar19 & 1) * 0x200 | (uint)(bVar18 & 1) * 0x100 |
                       (uint)(local_4e0 == 0) * 0x40 | (uint)(bVar16 & 1) * 0x10 |
                       (uint)(bVar23 & 1) * 0x200000 | (uint)(bVar22 & 1) * 0x40000;
              uVar86 = (ulonglong)uVar24 << 0x20;
              if (DAT_544677ac == 0) {
                fVar26 = fVar26 / (float10)local_568;
              }
              else {
                uVar86 = CONCAT44(uVar24,local_568);
                __adj_fdiv_m32((uint)local_568);
                fVar26 = extraout_ST0_43;
              }
              bVar21 = (uVar86 & 0x400000000000) != 0;
              bVar19 = (uVar86 & 0x20000000000) != 0;
              bVar18 = (uVar86 & 0x10000000000) != 0;
              bVar16 = (uVar86 & 0x1000000000) != 0;
              bVar23 = (uVar86 & 0x20000000000000) != 0;
              bVar22 = (uVar86 & 0x4000000000000) != 0;
              local_55c = (float)fVar26;
              fVar26 = fVar26 * (float10)fVar56 + (float10)local_58c;
              if ((uVar86 & 0x4000000000) == 0) {
                local_554 = (float)fVar26;
                if ((local_554 < local_57c) || (local_554 < local_584)) {
                  fVar26 = (float10)local_554 + (float10)local_444;
                  goto LAB_5444c9d5;
                }
              }
              else {
LAB_5444c9d5:
                local_554 = (float)fVar26;
              }
              local_4e0 = 0;
              if ((local_580 < local_590) || (local_588 < local_590)) {
                lVar32 = __ftol();
                local_398 = (int)lVar32;
                if ((float)local_398 == local_590) {
                  local_590 = local_590 - local_448;
                  local_4e0 = 1;
                }
              }
              if ((local_590 < local_580) || (local_588 < local_580)) {
                lVar32 = __ftol();
                local_39c = (int)lVar32;
                if ((float)local_39c == local_580) {
                  local_580 = local_580 - local_448;
                  local_4e0 = 1;
                }
              }
              if ((local_580 < local_588) || (local_590 < local_588)) {
                lVar32 = __ftol();
                local_3a0 = (int)lVar32;
                if ((float)local_3a0 == local_588) {
                  local_588 = local_588 - local_448;
                  local_4e0 = 1;
                }
              }
              fVar26 = (float10)local_588 - (float10)local_590;
              if (DAT_544677ac == 0) {
                fVar27 = ((float10)local_580 - (float10)local_590) / (float10)fVar57;
              }
              else {
                __adj_fdiv_m32((uint)fVar57);
                fVar27 = extraout_ST0_44;
                fVar26 = extraout_ST1_45;
              }
              local_560 = (float)fVar27;
              uVar24 = (uint)(bVar21 & 1) * 0x4000 | (uint)((uVar86 & 0x40000000000) != 0) * 0x400 |
                       (uint)(bVar19 & 1) * 0x200 | (uint)(bVar18 & 1) * 0x100 |
                       (uint)(local_4e0 == 0) * 0x40 | (uint)(bVar16 & 1) * 0x10 |
                       (uint)(bVar23 & 1) * 0x200000 | (uint)(bVar22 & 1) * 0x40000;
              uVar86 = (ulonglong)uVar24 << 0x20;
              if (DAT_544677ac == 0) {
                fVar26 = fVar26 / (float10)local_568;
              }
              else {
                uVar86 = CONCAT44(uVar24,local_568);
                __adj_fdiv_m32((uint)local_568);
                fVar26 = extraout_ST0_45;
              }
              bVar21 = (uVar86 & 0x400000000000) != 0;
              bVar20 = (uVar86 & 0x40000000000) != 0;
              bVar19 = (uVar86 & 0x20000000000) != 0;
              bVar18 = (uVar86 & 0x10000000000) != 0;
              bVar16 = (uVar86 & 0x1000000000) != 0;
              bVar23 = (uVar86 & 0x20000000000000) != 0;
              bVar22 = (uVar86 & 0x4000000000000) != 0;
              local_558 = (float)fVar26;
              fVar26 = fVar26 * (float10)fVar56 + (float10)local_590;
              if ((uVar86 & 0x4000000000) == 0) {
                local_550 = (float)fVar26;
                if ((local_580 <= local_550) && (local_588 <= local_550)) goto LAB_5444cb81;
                fVar26 = (float10)local_550 + (float10)local_448;
              }
              local_550 = (float)fVar26;
            }
LAB_5444cb81:
            uVar24 = DAT_5446a788 & 8;
            if (uVar24 != 0) {
              fVar26 = (float10)local_518 - (float10)local_544;
              if (DAT_544677ac == 0) {
                fVar27 = ((float10)local_510 - (float10)local_544) / (float10)fVar57;
              }
              else {
                uVar24 = __adj_fdiv_m32((uint)fVar57);
                fVar27 = extraout_ST0_46;
                fVar26 = extraout_ST1_46;
              }
              local_530 = (float)fVar27;
              if (DAT_544677ac == 0) {
                fVar26 = fVar26 / (float10)local_568;
              }
              else {
                uVar24 = __adj_fdiv_m32((uint)local_568);
                fVar26 = extraout_ST0_47;
              }
              local_53c = (float)fVar26;
              local_474 = (float)(fVar26 * (float10)fVar56 + (float10)local_544);
            }
            if ((DAT_5446a788 & 0x600) != 0) {
              if (uVar24 == 0) {
                fVar58 = (float)*(int *)**(undefined4 **)(param_1 + 0xd0);
                fVar59 = (float)((int *)**(undefined4 **)(param_1 + 0xd0))[1];
                fVar4 = (local_564 * -fVar8 + local_55c) * fVar58;
                fVar58 = fVar58 * local_564;
                fVar6 = (-fVar8 * local_560 + local_558) * fVar59;
                fVar59 = fVar59 * local_560;
                local_3ac = SQRT(fVar6 * fVar6 + fVar4 * fVar4);
                fVar6 = SQRT(fVar59 * fVar59 + fVar58 * fVar58) * local_3ac;
                if (fVar6 < 1.0) {
                  local_54c = 0.0;
                }
                else {
                  fVar26 = (float10)log2((float10)fVar6);
                  local_54c = (float)((float10)0.6931471805599453 * fVar26 * (float10)0.7213475);
                }
                local_3b4 = (float)DAT_5446a888;
                if (local_3b4 < local_54c) {
                  local_54c = local_3b4;
                }
                local_4d4 = 0.0;
                local_4e8 = 0.0;
              }
              else {
                fVar26 = FUN_5444fe10((int)pfVar14,(int *)**(undefined4 **)(param_1 + 0xd0),
                                      local_564,local_55c,local_560,local_558,local_530,local_53c,
                                      fVar8,0);
                fVar6 = (float)fVar26;
                fVar26 = FUN_5444fe10((int)pfVar15,(int *)**(undefined4 **)(param_1 + 0xd0),
                                      local_564,local_55c,local_560,local_558,local_530,local_53c,
                                      fVar8,0);
                local_450 = (float)fVar26;
                fVar27 = FUN_5444fe10((int)pfVar12,(int *)**(undefined4 **)(param_1 + 0xd0),
                                      local_564,local_55c,local_560,local_558,local_530,local_53c,
                                      fVar8,0);
                fVar26 = (float10)local_450 - (float10)fVar6;
                if (DAT_544677ac == 0) {
                  fVar27 = (fVar27 - (float10)fVar6) / (float10)local_568;
                }
                else {
                  __adj_fdiv_m32((uint)local_568);
                  fVar27 = extraout_ST0_48;
                  fVar26 = extraout_ST1_47;
                }
                local_4e8 = (float)fVar27;
                fVar27 = fVar27 * (float10)fVar56;
                if (DAT_544677ac == 0) {
                  fVar26 = fVar26 / (float10)fVar57;
                }
                else {
                  __adj_fdiv_m32((uint)fVar57);
                  fVar26 = extraout_ST0_49;
                  fVar27 = extraout_ST1_48;
                }
                local_4d4 = (float)fVar26;
                local_54c = (float)(fVar27 + (float10)fVar6);
              }
            }
            local_220 = ((uint)local_c & 0xff0000) >> 0x10;
            uStack_21c = 0;
            local_228 = ((uint)local_8 & 0xff0000) >> 0x10;
            fVar27 = (float10)local_220 * (float10)0.003921569;
            uStack_224 = 0;
            local_230 = ((uint)fVar9 & 0xff0000) >> 0x10;
            uVar3 = 0;
            uStack_22c = 0;
            fVar26 = (float10)local_230;
            if (DAT_544677ac == 0) {
              fVar25 = ((float10)local_228 * (float10)0.003921569 - fVar27) / (float10)fVar57;
            }
            else {
              uVar3 = __adj_fdiv_m32((uint)fVar57);
              fVar25 = extraout_ST0_50;
              fVar26 = extraout_ST1_49;
            }
            local_238 = CONCAT31((int3)((uint)uVar3 >> 8),local_c._1_1_);
            uStack_234 = 0;
            local_240 = (uint)local_8 >> 8 & 0xff;
            uStack_23c = 0;
            local_248 = (uint)fVar9 >> 8 & 0xff;
            uStack_244 = 0;
            local_250 = (uint)local_c & 0xff;
            local_46c = (float)fVar25;
            fVar25 = (float10)local_238 * (float10)0.003921569;
            fVar28 = (float10)local_240;
            if (DAT_544677ac == 0) {
              fVar26 = (fVar26 * (float10)0.003921569 - fVar27) / (float10)local_568;
            }
            else {
              __adj_fdiv_m32((uint)local_568);
              fVar26 = extraout_ST0_51;
              fVar25 = extraout_ST1_50;
            }
            local_4b8 = (float)fVar26;
            local_470 = (float)(fVar26 * (float10)fVar56 + fVar27);
            fVar26 = (float10)CONCAT44(uStack_244,local_248) * (float10)0.003921569 - fVar25;
            if (DAT_544677ac == 0) {
              fVar27 = (fVar28 * (float10)0.003921569 - fVar25) / (float10)fVar57;
            }
            else {
              __adj_fdiv_m32((uint)fVar57);
              fVar27 = extraout_ST0_52;
              fVar26 = extraout_ST1_51;
            }
            local_464 = (float)fVar27;
            if (DAT_544677ac == 0) {
              fVar26 = fVar26 / (float10)local_568;
            }
            else {
              __adj_fdiv_m32((uint)local_568);
              fVar26 = extraout_ST0_53;
              fVar25 = extraout_ST1_52;
            }
            local_4b4 = (float)fVar26;
            local_468 = (float)(fVar26 * (float10)fVar56 + fVar25);
            uStack_24c = 0;
            local_258 = (uint)local_8 & 0xff;
            fVar27 = (float10)local_250 * (float10)0.003921569;
            local_278 = (uint)fVar9 >> 0x18;
            local_260 = (uint)fVar9 & 0xff;
            uStack_254 = 0;
            uStack_25c = 0;
            fVar26 = (float10)local_260 * (float10)0.003921569 - fVar27;
            if (DAT_544677ac == 0) {
              fVar25 = ((float10)local_258 * (float10)0.003921569 - fVar27) / (float10)fVar57;
              uVar24 = DAT_5446a788;
            }
            else {
              __adj_fdiv_m32((uint)fVar57);
              uVar24 = extraout_ECX_03;
              fVar25 = extraout_ST0_54;
              fVar26 = extraout_ST1_53;
            }
            uStack_274 = 0;
            local_268 = (uint)local_c >> 0x18;
            uStack_264 = 0;
            local_270 = (uint)local_8 >> 0x18;
            uStack_26c = 0;
            fVar28 = (float10)local_268;
            uVar24 = (uint)(bVar21 & 1) * 0x4000 | (uint)bVar20 * 0x400 | (uint)(bVar19 & 1) * 0x200
                     | (uint)(bVar18 & 1) * 0x100 | (uint)((uVar24 & 1) == 0) * 0x40 |
                     (uint)(bVar16 & 1) * 0x10 | (uint)(bVar23 & 1) * 0x200000 |
                     (uint)(bVar22 & 1) * 0x40000;
            uVar86 = (ulonglong)uVar24 << 0x20;
            if (DAT_544677ac == 0) {
              fVar26 = fVar26 / (float10)local_568;
            }
            else {
              uVar86 = CONCAT44(uVar24,local_568);
              __adj_fdiv_m32((uint)local_568);
              fVar26 = extraout_ST0_55;
              fVar25 = extraout_ST1_54;
            }
            fVar28 = fVar28 * (float10)0.003921569;
            local_45c = (float)fVar25;
            local_4b0 = (float)fVar26;
            local_460 = (float)(fVar26 * (float10)fVar56 + fVar27);
            fVar26 = (float10)CONCAT44(uStack_274,local_278) * (float10)0.003921569 - fVar28;
            uVar24 = (uint)((uVar86 & 0x400000000000) != 0) * 0x4000 |
                     (uint)((uVar86 & 0x40000000000) != 0) * 0x400 |
                     (uint)((uVar86 & 0x20000000000) != 0) * 0x200 |
                     (uint)((uVar86 & 0x10000000000) != 0) * 0x100 |
                     (uint)((uVar86 & 0x4000000000) != 0) * 0x40 |
                     (uint)((uVar86 & 0x1000000000) != 0) * 0x10 |
                     (uint)((uVar86 & 0x20000000000000) != 0) * 0x200000 |
                     (uint)((uVar86 & 0x4000000000000) != 0) * 0x40000;
            uVar86 = (ulonglong)uVar24 << 0x20;
            if (DAT_544677ac == 0) {
              fVar27 = ((float10)CONCAT44(uStack_26c,local_270) * (float10)0.003921569 - fVar28) /
                       (float10)fVar57;
            }
            else {
              uVar86 = CONCAT44(uVar24,fVar57);
              __adj_fdiv_m32((uint)fVar57);
              fVar27 = extraout_ST0_56;
              fVar28 = extraout_ST1_55;
            }
            local_454 = (float)fVar27;
            uVar24 = (uint)((uVar86 & 0x400000000000) != 0) * 0x4000 |
                     (uint)((uVar86 & 0x40000000000) != 0) * 0x400 |
                     (uint)((uVar86 & 0x20000000000) != 0) * 0x200 |
                     (uint)((uVar86 & 0x10000000000) != 0) * 0x100 |
                     (uint)((uVar86 & 0x4000000000) != 0) * 0x40 |
                     (uint)((uVar86 & 0x1000000000) != 0) * 0x10 |
                     (uint)((uVar86 & 0x20000000000000) != 0) * 0x200000 |
                     (uint)((uVar86 & 0x4000000000000) != 0) * 0x40000;
            uVar86 = (ulonglong)uVar24 << 0x20;
            if (DAT_544677ac == 0) {
              fVar26 = fVar26 / (float10)local_568;
            }
            else {
              uVar86 = CONCAT44(uVar24,local_568);
              __adj_fdiv_m32((uint)local_568);
              fVar26 = extraout_ST0_57;
              fVar28 = extraout_ST1_56;
            }
            in_NT = (uVar86 & 0x400000000000) != 0;
            bVar20 = (uVar86 & 0x40000000000) != 0;
            in_IF = (uVar86 & 0x20000000000) != 0;
            in_TF = (uVar86 & 0x10000000000) != 0;
            in_AF = (uVar86 & 0x1000000000) != 0;
            in_ID = (uVar86 & 0x20000000000000) != 0;
            in_AC = (uVar86 & 0x4000000000000) != 0;
            local_4ac = (float)fVar26;
            local_458 = (float)(fVar26 * (float10)fVar56 + fVar28);
            if ((uVar86 & 0x4000000000) == 0) {
              local_280 = (uint)local_18 >> 0x18;
              uStack_27c = 0;
              local_288 = (uint)local_14 >> 0x18;
              fVar26 = (float10)local_280 * (float10)0.003921569;
              uStack_284 = 0;
              local_290 = (uint)local_10 >> 0x18;
              uStack_28c = 0;
              fVar27 = (float10)local_290 * (float10)0.003921569;
              if (DAT_544677ac == 0) {
                fVar25 = ((float10)local_288 * (float10)0.003921569 - fVar26) / (float10)fVar57;
              }
              else {
                __adj_fdiv_m32((uint)fVar57);
                fVar25 = extraout_ST0_58;
                fVar27 = extraout_ST1_57;
              }
              local_4a4 = (float)fVar25;
              if (DAT_544677ac == 0) {
                fVar27 = (fVar27 - fVar26) / (float10)local_568;
              }
              else {
                __adj_fdiv_m32((uint)local_568);
                fVar27 = extraout_ST0_59;
                fVar26 = extraout_ST1_58;
              }
              local_4d0 = (float)fVar27;
              local_4a8 = (float)(fVar27 * (float10)fVar56 + fVar26);
            }
            if ((DAT_5446a788 & 2) != 0) {
              local_298 = ((uint)local_18 & 0xff0000) >> 0x10;
              uStack_294 = 0;
              fVar27 = (float10)local_298;
              local_2a0 = ((uint)local_14 & 0xff0000) >> 0x10;
              uStack_29c = 0;
              local_2a8 = ((uint)local_10 & 0xff0000) >> 0x10;
              uVar3 = 0;
              uStack_2a4 = 0;
              fVar26 = (float10)local_2a8;
              if (DAT_544677ac == 0) {
                fVar25 = ((float10)local_2a0 - fVar27) / (float10)fVar57;
              }
              else {
                uVar3 = __adj_fdiv_m32((uint)fVar57);
                fVar25 = extraout_ST0_60;
                fVar26 = extraout_ST1_59;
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
              fVar28 = (float10)local_2b0;
              if (DAT_544677ac == 0) {
                fVar26 = (fVar26 - fVar27) / (float10)local_568;
              }
              else {
                __adj_fdiv_m32((uint)local_568);
                fVar26 = extraout_ST0_61;
                fVar28 = extraout_ST1_60;
              }
              local_4cc = (float)fVar26;
              local_49c = (float)fVar25;
              fVar27 = fVar26 * (float10)fVar56 + fVar27;
              fVar26 = (float10)CONCAT44(uStack_2bc,local_2c0);
              if (DAT_544677ac == 0) {
                fVar25 = ((float10)CONCAT44(uStack_2b4,local_2b8) - fVar28) / (float10)fVar57;
              }
              else {
                __adj_fdiv_m32((uint)fVar57);
                fVar25 = extraout_ST0_62;
                fVar28 = extraout_ST1_61;
              }
              local_4a0 = (float)fVar27;
              fVar27 = (float10)CONCAT44(uStack_2c4,local_2c8);
              if (DAT_544677ac == 0) {
                fVar26 = (fVar26 - fVar28) / (float10)local_568;
              }
              else {
                __adj_fdiv_m32((uint)local_568);
                fVar26 = extraout_ST0_63;
                fVar28 = extraout_ST1_62;
              }
              local_4c8 = (float)fVar26;
              local_494 = (float)fVar25;
              fVar28 = fVar26 * (float10)fVar56 + fVar28;
              fVar26 = (float10)CONCAT44(uStack_2d4,local_2d8);
              if (DAT_544677ac == 0) {
                fVar25 = ((float10)CONCAT44(uStack_2cc,local_2d0) - fVar27) / (float10)fVar57;
              }
              else {
                __adj_fdiv_m32((uint)fVar57);
                fVar25 = extraout_ST0_64;
                fVar26 = extraout_ST1_63;
              }
              local_498 = (float)fVar28;
              local_48c = (float)fVar25;
              if (DAT_544677ac == 0) {
                fVar26 = (fVar26 - fVar27) / (float10)local_568;
              }
              else {
                __adj_fdiv_m32((uint)local_568);
                fVar26 = extraout_ST0_65;
                fVar27 = extraout_ST1_64;
              }
              local_4c4 = (float)fVar26;
              local_490 = (float)(fVar26 * (float10)fVar56 + fVar27);
            }
            local_4e4 = *pfVar14 - 2048.0;
            local_538 = *pfVar15 - 2048.0;
            if (0 < (int)fVar56) {
              if (ABS(fVar8) != 0.0) {
                local_4e4 = fVar56 * fVar8 + local_4e4;
              }
              if (ABS(local_514) != 0.0) {
                local_538 = fVar56 * local_514 + local_538;
              }
            }
            local_78 = (double)CONCAT44(uRam544644dc,DAT_544644d8) + (double)fVar8;
            local_70 = (double)(local_514 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
            local_80 = (double)(local_538 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
            uVar87 = CONCAT44(local_4c4,local_48c);
            local_88 = (double)(local_4e4 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
            local_2e0 = DAT_544644d8;
            local_2e8 = DAT_544644d8;
            uVar41 = 0;
            iVar36 = 0;
            iVar37 = DAT_544644d8;
            iVar38 = DAT_544644d8;
            iVar39 = local_78._0_4_;
            iVar40 = local_70._0_4_;
            iVar42 = local_500;
            iVar43 = local_4fc;
            iVar44 = local_4f8;
            uVar45 = local_4f4;
            iVar46 = local_520;
            iVar47 = local_51c;
            iVar48 = local_4bc;
            uVar49 = local_4f0;
            uVar50 = local_4ec;
            uVar3 = (undefined4)local_308;
            uVar51 = local_308._4_4_;
            uVar52 = (undefined4)local_300;
            uVar53 = local_300._4_4_;
            uVar54 = (undefined4)local_310;
            uVar55 = local_310._4_4_;
            fVar8 = local_554;
            fVar56 = local_564;
            fVar57 = local_55c;
            fVar9 = local_550;
            fVar6 = local_560;
            fVar4 = local_558;
            fVar58 = local_474;
            fVar59 = local_530;
            fVar60 = local_53c;
            fVar61 = local_54c;
            fVar62 = local_4d4;
            fVar63 = local_4e8;
            fVar64 = local_470;
            fVar65 = local_46c;
            fVar66 = local_4b8;
            fVar67 = local_468;
            fVar68 = local_464;
            fVar69 = local_4b4;
            fVar70 = local_460;
            fVar71 = local_45c;
            fVar72 = local_4b0;
            fVar73 = local_458;
            fVar74 = local_454;
            fVar75 = local_4ac;
            fVar76 = local_4a8;
            fVar77 = local_4a4;
            fVar78 = local_4d0;
            fVar79 = local_4a0;
            fVar80 = local_49c;
            fVar81 = local_4cc;
            fVar82 = local_498;
            fVar83 = local_494;
            fVar84 = local_4c8;
            fVar85 = local_490;
            _ceil(local_318);
            lVar32 = __ftol();
            uVar5 = (uint)lVar32;
            iVar2 = local_478;
            uVar24 = local_88._0_4_;
            iVar35 = local_80._0_4_;
          }
          else {
            if (ABS(local_508) == 0.0) {
LAB_5444c2c3:
              local_478 = local_418;
              pfVar12 = pfVar15;
              pfVar14 = pfVar10;
              pfVar15 = pfVar13;
              local_568 = fVar8;
              goto LAB_5444c2e1;
            }
            if (ABS(local_568) != 0.0) {
              fVar57 = *pfVar10 - 2048.0;
              local_50c = *pfVar15 - 2048.0;
              local_44c = *pfVar13 - 2048.0;
              local_40c = (local_50c - local_44c) * local_508 - (fVar57 - local_44c) * fVar8;
              if (local_508 <= fVar8) {
                if (0.0 < local_40c) {
                  local_568 = -local_568;
                  local_47c = 0xffffffff;
                  local_478 = -local_478;
                  pfVar12 = pfVar10;
                  local_574 = fVar8;
                  local_52c = fVar57;
                  goto LAB_5444ace5;
                }
              }
              else if (0.0 < local_40c) {
                local_574 = local_508;
                local_3f0 = local_418;
                local_47c = 0;
                pfVar12 = pfVar15;
                pfVar15 = pfVar10;
                local_52c = local_50c;
                local_50c = fVar57;
                local_508 = fVar8;
LAB_5444ace5:
                if (DAT_544677ac == 0) {
                  fVar26 = (float10)local_574 / (float10)local_40c;
                }
                else {
                  __adj_fdiv_m32((uint)local_40c);
                  fVar26 = extraout_ST0_29;
                }
                fVar8 = (float)fVar26;
                uVar24 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar20 * 0x400 |
                         (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                         (uint)(*(int *)(*(int *)(param_1 + 0x94) + 0x2c) == 1) * 0x40 |
                         (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                         (uint)(in_AC & 1) * 0x40000;
                uVar86 = (ulonglong)uVar24 << 0x20;
                if (DAT_544677ac == 0) {
                  fVar26 = (float10)local_508 / (float10)local_40c;
                }
                else {
                  uVar86 = CONCAT44(uVar24,local_40c);
                  __adj_fdiv_m32((uint)local_40c);
                  fVar26 = extraout_ST0_30;
                }
                fVar57 = (float)fVar26;
                fVar26 = (float10)local_50c - (float10)local_44c;
                uVar24 = (uint)((uVar86 & 0x400000000000) != 0) * 0x4000 |
                         (uint)((uVar86 & 0x40000000000) != 0) * 0x400 |
                         (uint)((uVar86 & 0x20000000000) != 0) * 0x200 |
                         (uint)((uVar86 & 0x10000000000) != 0) * 0x100 |
                         (uint)((uVar86 & 0x4000000000) != 0) * 0x40 |
                         (uint)((uVar86 & 0x1000000000) != 0) * 0x10 |
                         (uint)((uVar86 & 0x20000000000000) != 0) * 0x200000 |
                         (uint)((uVar86 & 0x4000000000000) != 0) * 0x40000;
                uVar86 = (ulonglong)uVar24 << 0x20;
                if (DAT_544677ac == 0) {
                  fVar27 = ((float10)local_52c - (float10)local_44c) / (float10)local_508;
                }
                else {
                  uVar86 = CONCAT44(uVar24,local_508);
                  __adj_fdiv_m32((uint)local_508);
                  fVar27 = extraout_ST0_31;
                  fVar26 = extraout_ST1_23;
                }
                local_514 = (float)fVar27;
                uVar24 = (uint)((uVar86 & 0x400000000000) != 0) * 0x4000 |
                         (uint)((uVar86 & 0x40000000000) != 0) * 0x400 |
                         (uint)((uVar86 & 0x20000000000) != 0) * 0x200 |
                         (uint)((uVar86 & 0x10000000000) != 0) * 0x100 |
                         (uint)((uVar86 & 0x4000000000) != 0) * 0x40 |
                         (uint)((uVar86 & 0x1000000000) != 0) * 0x10 |
                         (uint)((uVar86 & 0x20000000000000) != 0) * 0x200000 |
                         (uint)((uVar86 & 0x4000000000000) != 0) * 0x40000;
                uVar86 = (ulonglong)uVar24 << 0x20;
                if (DAT_544677ac == 0) {
                  fVar26 = fVar26 / (float10)local_574;
                }
                else {
                  uVar86 = CONCAT44(uVar24,local_574);
                  __adj_fdiv_m32((uint)local_574);
                  fVar26 = extraout_ST0_32;
                }
                fVar9 = (float)fVar26;
                fVar27 = (float10)pfVar13[2] - (float10)2.0;
                fVar25 = ((float10)pfVar15[2] - (float10)2.0) - fVar27;
                fVar26 = ((float10)pfVar12[2] - (float10)2.0) - fVar27;
                uVar24 = (uint)((uVar86 & 0x400000000000) != 0) * 0x4000 |
                         (uint)((uVar86 & 0x40000000000) != 0) * 0x400 |
                         (uint)((uVar86 & 0x20000000000) != 0) * 0x200 |
                         (uint)((uVar86 & 0x10000000000) != 0) * 0x100 |
                         (uint)((uVar86 & 0x4000000000) != 0) * 0x40 |
                         (uint)((uVar86 & 0x1000000000) != 0) * 0x10 |
                         (uint)((uVar86 & 0x20000000000000) != 0) * 0x200000 |
                         (uint)((uVar86 & 0x4000000000000) != 0) * 0x40000;
                uVar86 = (ulonglong)uVar24 << 0x20;
                if (DAT_544677ac == 0) {
                  fVar28 = fVar25 / (float10)local_574;
                }
                else {
                  uVar86 = (ulonglong)uVar24 << 0x20;
                  fVar28 = FUN_5445c1e7();
                  fVar26 = extraout_ST1_24;
                }
                in_NT = (uVar86 & 0x400000000000) != 0;
                bVar20 = (uVar86 & 0x40000000000) != 0;
                in_IF = (uVar86 & 0x20000000000) != 0;
                in_TF = (uVar86 & 0x10000000000) != 0;
                in_AF = (uVar86 & 0x1000000000) != 0;
                in_ID = (uVar86 & 0x20000000000000) != 0;
                in_AC = (uVar86 & 0x4000000000000) != 0;
                local_310 = (double)fVar28;
                local_300 = (double)(fVar26 * (float10)fVar8 - fVar25 * (float10)fVar57);
                local_308 = (double)((float10)local_310 * (float10)fVar56 + fVar27);
                if ((uVar86 & 0x4000000000) == 0) {
                  fVar6 = pfVar13[4];
                  local_8 = pfVar15[4];
                  local_4 = pfVar12[4];
                  local_18 = pfVar13[5];
                  local_14 = pfVar15[5];
                  local_10 = pfVar12[5];
                }
                else {
                  fVar6 = local_480[4];
                  local_18 = local_480[5];
                  local_14 = local_18;
                  local_10 = local_18;
                  local_8 = fVar6;
                  local_4 = fVar6;
                }
                if ((DAT_5446a788 & 0x20) != 0) {
                  local_57c = pfVar15[6];
                  local_354 = 1 << ((char)local_51c - (char)local_520 & 0x1fU);
                  local_58c = pfVar13[6];
                  local_584 = pfVar12[6];
                  local_590 = pfVar13[7];
                  local_580 = pfVar15[7];
                  fVar26 = (float10)local_354 *
                           ((float10)local_508 + (float10)local_574 + (float10)1.0);
                  if (DAT_544677ac == 0) {
                    fVar27 = (float10)1.0 /
                             (((float10)local_574 + (float10)1.0) * (float10)local_354);
                  }
                  else {
                    __adj_fdivr_m32(0x3f800000);
                    local_590 = extraout_ECX_01;
                    local_580 = extraout_EDX_02;
                    fVar27 = extraout_ST0_33;
                    fVar26 = extraout_ST1_25;
                  }
                  local_588 = pfVar12[7];
                  local_440 = (float)fVar27;
                  uVar24 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar20 * 0x400 |
                           (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                           (uint)(local_484 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
                           (uint)(in_ID & 1) * 0x200000 | (uint)(in_AC & 1) * 0x40000;
                  uVar86 = (ulonglong)uVar24 << 0x20;
                  if (DAT_544677ac == 0) {
                    fVar26 = (float10)1.0 / fVar26;
                  }
                  else {
                    uVar86 = CONCAT44(uVar24,0x3f800000);
                    __adj_fdivr_m32(0x3f800000);
                    fVar26 = extraout_ST0_34;
                  }
                  in_NT = (uVar86 & 0x400000000000) != 0;
                  bVar20 = (uVar86 & 0x40000000000) != 0;
                  in_IF = (uVar86 & 0x20000000000) != 0;
                  in_TF = (uVar86 & 0x10000000000) != 0;
                  in_AF = (uVar86 & 0x1000000000) != 0;
                  in_ID = (uVar86 & 0x20000000000000) != 0;
                  in_AC = (uVar86 & 0x4000000000000) != 0;
                  local_43c = (float)fVar26;
                  if ((uVar86 & 0x4000000000) == 0) {
                    local_3d8 = ABS(local_584 - local_58c);
                    local_3d4 = ABS(local_58c - local_57c);
                    local_3d0 = ABS(local_57c - local_584);
                    if ((int)local_3d8 < 0x3f000000) {
                      if ((int)local_3d0 < 0x3f000000) goto LAB_5444b046;
                      if (0x3effffff < (int)local_3d4) {
                        if (local_57c < local_58c) goto LAB_5444b08f;
                        local_58c = local_58c + 1.0;
                        local_584 = local_584 + 1.0;
                      }
                    }
                    else if ((int)local_3d0 < 0x3f000000) {
LAB_5444b046:
                      if ((0x3effffff < (int)local_3d4) && (0x3effffff < (int)local_3d8)) {
                        if (local_584 <= local_58c) {
                          local_584 = local_584 + 1.0;
LAB_5444b08f:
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
                  if (local_488 != 0) {
                    local_3e4 = ABS(local_588 - local_590);
                    local_3e0 = ABS(local_590 - local_580);
                    local_3dc = ABS(local_580 - local_588);
                    if ((int)local_3e4 < 0x3f000000) {
                      if ((int)local_3dc < 0x3f000000) goto LAB_5444b194;
                      if (0x3effffff < (int)local_3e0) {
                        if (local_580 < local_590) goto LAB_5444b1dd;
                        local_590 = local_590 + 1.0;
                        local_588 = local_588 + 1.0;
                      }
                    }
                    else if ((int)local_3dc < 0x3f000000) {
LAB_5444b194:
                      if ((0x3effffff < (int)local_3e0) && (0x3effffff < (int)local_3e4)) {
                        if (local_588 <= local_590) {
                          local_588 = local_588 + 1.0;
LAB_5444b1dd:
                          local_580 = local_580 + 1.0;
                        }
                        else {
                          local_590 = local_590 + 1.0;
                        }
                      }
                    }
                    else if (local_580 <= local_588) {
                      local_580 = local_580 + 1.0;
                      local_590 = local_590 + 1.0;
                    }
                    else {
                      local_588 = local_588 + 1.0;
                    }
                  }
                  if ((DAT_5446a788 & 8) != 0) {
                    local_544 = pfVar13[3];
                    local_510 = pfVar15[3];
                    local_518 = pfVar12[3];
                    local_58c = local_544 * local_58c;
                    local_57c = local_510 * local_57c;
                    local_584 = local_584 * local_518;
                    local_590 = local_544 * local_590;
                    local_580 = local_510 * local_580;
                    local_588 = local_588 * local_518;
                  }
                  local_4dc = 0;
                  if ((local_57c < local_58c) || (local_584 < local_58c)) {
                    lVar32 = __ftol();
                    local_358 = (undefined4)lVar32;
                  }
                  if ((local_58c < local_57c) || (local_584 < local_57c)) {
                    lVar32 = __ftol();
                    local_35c = (undefined4)lVar32;
                  }
                  if ((local_57c < local_584) || (local_58c < local_584)) {
                    lVar32 = __ftol();
                    local_360 = (int)lVar32;
                    if ((float)local_360 == local_584) {
                      local_584 = local_584 - local_43c;
                      local_4dc = 1;
                    }
                  }
                  fVar27 = (float10)local_57c - (float10)local_58c;
                  fVar26 = (float10)local_584 - (float10)local_58c;
                  if (DAT_544677ac == 0) {
                    fVar25 = fVar27 / (float10)local_574;
                  }
                  else {
                    fVar25 = FUN_5445c1e7();
                    fVar26 = extraout_ST1_26;
                  }
                  local_55c = (float)fVar25;
                  local_554 = local_55c * fVar56 + local_58c;
                  local_564 = (float)(fVar26 * (float10)fVar8 - fVar27 * (float10)fVar57);
                  if ((local_4dc != 0) && ((local_554 < local_57c || (local_554 < local_584)))) {
                    local_554 = local_554 + local_43c;
                  }
                  local_4dc = 0;
                  if ((local_580 < local_590) || (local_588 < local_590)) {
                    lVar32 = __ftol();
                    local_364 = (undefined4)lVar32;
                  }
                  if ((local_590 < local_580) || (local_588 < local_580)) {
                    lVar32 = __ftol();
                    local_368 = (undefined4)lVar32;
                  }
                  if ((local_580 < local_588) || (local_590 < local_588)) {
                    lVar32 = __ftol();
                    local_36c = (int)lVar32;
                    if ((float)local_36c == local_588) {
                      local_588 = local_588 - local_440;
                      local_4dc = 1;
                    }
                  }
                  fVar27 = (float10)local_580 - (float10)local_590;
                  fVar26 = (float10)local_588 - (float10)local_590;
                  if (DAT_544677ac == 0) {
                    fVar25 = fVar27 / (float10)local_574;
                  }
                  else {
                    fVar25 = FUN_5445c1e7();
                    fVar26 = extraout_ST1_27;
                  }
                  local_558 = (float)fVar25;
                  local_550 = local_558 * fVar56 + local_590;
                  local_560 = (float)(fVar26 * (float10)fVar8 - fVar27 * (float10)fVar57);
                  if ((local_4dc != 0) && ((local_550 < local_580 || (local_550 < local_588)))) {
                    local_550 = local_550 + local_440;
                  }
                }
                uVar24 = DAT_5446a788 & 8;
                if (uVar24 != 0) {
                  fVar27 = (float10)local_510 - (float10)local_544;
                  fVar26 = (float10)local_518 - (float10)local_544;
                  if (DAT_544677ac == 0) {
                    fVar25 = fVar27 / (float10)local_574;
                  }
                  else {
                    fVar25 = FUN_5445c1e7();
                    uVar24 = extraout_EDX_03;
                    fVar26 = extraout_ST1_28;
                  }
                  local_53c = (float)fVar25;
                  local_474 = local_53c * fVar56 + local_544;
                  local_530 = (float)(fVar26 * (float10)fVar8 - fVar27 * (float10)fVar57);
                }
                if (((DAT_5446a788 & 0x600) != 0) &&
                   (puVar1 = *(undefined4 **)(param_1 + 0xd0), puVar1 != (undefined4 *)0x0)) {
                  if (uVar24 == 0) {
                    fVar60 = (float)*(int *)*puVar1;
                    fVar59 = (float)((int *)*puVar1)[1];
                    fVar58 = -(((float)(int)local_47c * 2.0 + 1.0) * fVar9);
                    fVar4 = (local_564 * fVar58 + local_55c) * fVar60;
                    fVar60 = fVar60 * local_564;
                    fVar58 = (fVar58 * local_560 + local_558) * fVar59;
                    fVar59 = fVar59 * local_560;
                    local_37c = SQRT(fVar58 * fVar58 + fVar4 * fVar4);
                    fVar4 = SQRT(fVar59 * fVar59 + fVar60 * fVar60) * local_37c;
                    if (fVar4 < 1.0) {
                      local_54c = 0.0;
                    }
                    else {
                      fVar26 = (float10)log2((float10)fVar4);
                      local_54c = (float)((float10)0.6931471805599453 * fVar26 * (float10)0.7213475)
                      ;
                    }
                    local_384 = (float)DAT_5446a888;
                    if (local_384 < local_54c) {
                      local_54c = local_384;
                    }
                    local_4d4 = 0.0;
                    local_4e8 = 0.0;
                  }
                  else {
                    fVar26 = FUN_5444fe10((int)pfVar13,(int *)*puVar1,local_564,local_55c,local_560,
                                          local_558,local_530,local_53c,fVar9,local_47c);
                    fVar4 = (float)fVar26;
                    fVar26 = FUN_5444fe10((int)pfVar15,(int *)**(undefined4 **)(param_1 + 0xd0),
                                          local_564,local_55c,local_560,local_558,local_530,
                                          local_53c,fVar9,local_47c);
                    local_450 = (float)fVar26;
                    fVar26 = FUN_5444fe10((int)pfVar12,(int *)**(undefined4 **)(param_1 + 0xd0),
                                          local_564,local_55c,local_560,local_558,local_530,
                                          local_53c,fVar9,local_47c);
                    fVar27 = (float10)local_450 - (float10)fVar4;
                    fVar26 = (fVar26 - (float10)fVar4) * (float10)fVar8;
                    if (DAT_544677ac == 0) {
                      fVar25 = fVar27 / (float10)local_574;
                    }
                    else {
                      fVar25 = FUN_5445c1e7();
                      fVar26 = extraout_ST1_29;
                    }
                    local_4e8 = (float)fVar25;
                    local_4d4 = (float)(fVar26 - fVar27 * (float10)fVar57);
                    local_54c = fVar56 * local_4e8 + fVar4;
                  }
                }
                fVar27 = (float10)fVar56;
                fVar29 = (float10)local_574;
                local_160 = ((uint)fVar6 & 0xff0000) >> 0x10;
                uStack_15c = 0;
                local_168 = ((uint)local_8 & 0xff0000) >> 0x10;
                fVar25 = (float10)local_160 * (float10)0.003921569;
                uStack_164 = 0;
                local_170 = ((uint)local_4 & 0xff0000) >> 0x10;
                uStack_16c = 0;
                local_178 = (uint)fVar6 >> 8 & 0xff;
                uStack_174 = 0;
                local_180 = (uint)local_8 >> 8 & 0xff;
                uStack_17c = 0;
                local_188 = (uint)local_4 >> 8 & 0xff;
                uStack_184 = 0;
                fVar26 = (float10)local_168 * (float10)0.003921569 - fVar25;
                fVar28 = (float10)local_170 * (float10)0.003921569 - fVar25;
                if (DAT_544677ac == 0) {
                  fVar30 = fVar26 / (float10)local_574;
                }
                else {
                  fVar30 = FUN_5445c1e7();
                  fVar26 = extraout_ST1_30;
                }
                local_4b8 = (float)fVar30;
                local_46c = (float)(fVar28 * (float10)fVar8 - fVar26 * (float10)fVar57);
                local_470 = (float)(fVar25 + fVar27 * (float10)local_4b8);
                fVar26 = (float10)CONCAT44(uStack_174,local_178) * (float10)0.003921569;
                fVar27 = (float10)CONCAT44(uStack_17c,local_180) * (float10)0.003921569 - fVar26;
                fVar25 = (float10)CONCAT44(uStack_184,local_188) * (float10)0.003921569 - fVar26;
                if (DAT_544677ac == 0) {
                  fVar29 = fVar27 / fVar29;
                }
                else {
                  fVar29 = FUN_5445c1e7();
                  fVar26 = extraout_ST1_31;
                }
                local_4b4 = (float)fVar29;
                local_464 = (float)(fVar25 * (float10)fVar8 - fVar27 * (float10)fVar57);
                local_468 = (float)(fVar26 + (float10)local_4b4 * (float10)fVar56);
                fVar27 = (float10)local_574;
                local_1a8 = (uint)fVar6 >> 0x18;
                local_190 = (uint)fVar6 & 0xff;
                uStack_18c = 0;
                uStack_1a4 = 0;
                fVar25 = (float10)local_190 * (float10)0.003921569;
                fVar26 = (float10)local_1a8 * (float10)0.003921569;
                local_198 = (uint)local_8 & 0xff;
                uStack_194 = 0;
                local_1a0 = (uint)local_4 & 0xff;
                uStack_19c = 0;
                local_1b0 = (uint)local_8 >> 0x18;
                fVar28 = (float10)local_198 * (float10)0.003921569 - fVar25;
                uStack_1ac = 0;
                fVar6 = local_4;
                if (DAT_544677ac == 0) {
                  fVar27 = fVar28 / fVar27;
                }
                else {
                  fVar28 = FUN_5445c1e7();
                  fVar26 = extraout_ST1_32;
                }
                local_1b8 = (uint)fVar6 >> 0x18;
                uStack_1b4 = 0;
                local_4b0 = (float)fVar27;
                local_45c = (float)(((float10)CONCAT44(uStack_19c,local_1a0) * (float10)0.003921569
                                    - fVar25) * (float10)fVar8 - fVar28 * (float10)fVar57);
                fVar27 = (float10)CONCAT44(uStack_1ac,local_1b0) * (float10)0.003921569 - fVar26;
                local_460 = (float)((float10)local_4b0 * (float10)fVar56 + fVar25);
                fVar25 = ((float10)local_1b8 * (float10)0.003921569 - fVar26) * (float10)fVar8;
                if (DAT_544677ac == 0) {
                  fVar28 = fVar27 / (float10)local_574;
                }
                else {
                  fVar28 = FUN_5445c1e7();
                  fVar26 = extraout_ST1_33;
                }
                local_4ac = (float)fVar28;
                local_454 = (float)(fVar25 - fVar27 * (float10)fVar57);
                local_458 = (float)(fVar26 + (float10)local_4ac * (float10)fVar56);
                if ((DAT_5446a788 & 1) != 0) {
                  local_1c0 = (uint)local_18 >> 0x18;
                  uStack_1bc = 0;
                  local_1c8 = (uint)local_14 >> 0x18;
                  fVar27 = (float10)local_1c0 * (float10)0.003921569;
                  uStack_1c4 = 0;
                  local_1d0 = (uint)local_10 >> 0x18;
                  uStack_1cc = 0;
                  fVar26 = (float10)local_1c8 * (float10)0.003921569 - fVar27;
                  fVar25 = (float10)local_1d0 * (float10)0.003921569;
                  if (DAT_544677ac == 0) {
                    fVar28 = fVar26 / (float10)local_574;
                  }
                  else {
                    fVar28 = FUN_5445c1e7();
                    fVar26 = extraout_ST1_34;
                  }
                  local_4d0 = (float)fVar28;
                  local_4a4 = (float)((fVar25 - fVar27) * (float10)fVar8 - fVar26 * (float10)fVar57)
                  ;
                  local_4a8 = (float)((float10)local_4d0 * (float10)fVar56 + fVar27);
                }
                if ((DAT_5446a788 & 2) != 0) {
                  fVar27 = (float10)fVar56;
                  fVar30 = (float10)local_574;
                  fVar25 = (float10)fVar56;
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
                  fVar28 = (float10)local_1d8;
                  fVar26 = (float10)local_1e0 - fVar28;
                  fVar29 = (float10)local_1e8 - fVar28;
                  if (DAT_544677ac == 0) {
                    fVar31 = fVar26 / (float10)local_574;
                  }
                  else {
                    fVar31 = FUN_5445c1e7();
                    fVar26 = extraout_ST1_35;
                  }
                  local_4cc = (float)fVar31;
                  fVar31 = (float10)CONCAT44(uStack_1ec,local_1f0);
                  local_49c = (float)(fVar29 * (float10)fVar8 - fVar26 * (float10)fVar57);
                  local_4a0 = (float)(fVar28 + fVar27 * (float10)local_4cc);
                  fVar26 = (float10)CONCAT44(uStack_1f4,local_1f8) - fVar31;
                  fVar27 = (float10)CONCAT44(uStack_1fc,local_200) - fVar31;
                  if (DAT_544677ac == 0) {
                    fVar30 = fVar26 / fVar30;
                  }
                  else {
                    fVar30 = FUN_5445c1e7();
                    fVar26 = extraout_ST1_36;
                  }
                  local_4c8 = (float)fVar30;
                  local_494 = (float)(fVar27 * (float10)fVar8 - fVar26 * (float10)fVar57);
                  local_498 = (float)(fVar25 * (float10)local_4c8 + fVar31);
                  local_208 = (uint)local_18 & 0xff;
                  uStack_204 = 0;
                  fVar27 = (float10)local_208;
                  local_210 = (uint)local_14 & 0xff;
                  uStack_20c = 0;
                  local_218 = (uint)local_10 & 0xff;
                  fVar26 = (float10)local_210 - fVar27;
                  uStack_214 = 0;
                  fVar25 = (float10)local_218;
                  if (DAT_544677ac == 0) {
                    fVar28 = fVar26 / (float10)local_574;
                  }
                  else {
                    fVar28 = FUN_5445c1e7();
                    fVar26 = extraout_ST1_37;
                  }
                  local_4c4 = (float)fVar28;
                  local_48c = (float)((fVar25 - fVar27) * (float10)fVar8 - fVar26 * (float10)fVar57)
                  ;
                  local_490 = (float)((float10)local_4c4 * (float10)fVar56 + fVar27);
                }
                local_414 = *pfVar12 - 2048.0;
                fVar26 = (float10)pfVar12[1] - (float10)2048.0;
                if (DAT_544677ac == 0) {
                  fVar27 = ((float10)local_50c - (float10)local_52c) / (float10)local_568;
                }
                else {
                  __adj_fdiv_m32((uint)local_568);
                  fVar27 = extraout_ST0_35;
                  fVar26 = extraout_ST1_38;
                }
                local_410 = (float)fVar27;
                local_3e8 = (float)fVar26;
                dVar34 = _ceil((double)local_3e8);
                local_3ec = (float)dVar34 - local_3e8;
                local_538 = *pfVar13 - 2048.0;
                local_4e4 = local_538;
                if (0 < (int)fVar56) {
                  if (ABS(fVar9) != 0.0) {
                    local_4e4 = fVar56 * fVar9 + local_538;
                  }
                  if (ABS(local_514) != 0.0) {
                    local_538 = fVar56 * local_514 + local_538;
                  }
                }
                if ((0 < (int)local_3ec) && (ABS(local_410) != 0.0)) {
                  local_414 = local_3ec * local_410 + local_414;
                }
                local_48 = (double)CONCAT44(uRam544644dc,DAT_544644d8) + (double)fVar9;
                local_40 = (double)(local_514 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
                local_50 = (double)(local_410 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
                local_58 = (double)(local_414 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
                local_60 = (double)(local_538 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
                local_68 = (double)(local_4e4 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
                uVar87 = CONCAT44(local_4c4,local_48c);
                iVar36 = local_478;
                iVar37 = local_58._0_4_;
                iVar38 = local_50._0_4_;
                iVar39 = local_48._0_4_;
                iVar40 = local_40._0_4_;
                uVar41 = local_47c;
                iVar42 = local_500;
                iVar43 = local_4fc;
                iVar44 = local_4f8;
                uVar45 = local_4f4;
                iVar46 = local_520;
                iVar47 = local_51c;
                iVar48 = local_4bc;
                uVar49 = local_4f0;
                uVar50 = local_4ec;
                uVar3 = (undefined4)local_308;
                uVar51 = local_308._4_4_;
                uVar52 = (undefined4)local_300;
                uVar53 = local_300._4_4_;
                uVar54 = (undefined4)local_310;
                uVar55 = local_310._4_4_;
                fVar8 = local_554;
                fVar56 = local_564;
                fVar57 = local_55c;
                fVar9 = local_550;
                fVar6 = local_560;
                fVar4 = local_558;
                fVar58 = local_474;
                fVar59 = local_530;
                fVar60 = local_53c;
                fVar61 = local_54c;
                fVar62 = local_4d4;
                fVar63 = local_4e8;
                fVar64 = local_470;
                fVar65 = local_46c;
                fVar66 = local_4b8;
                fVar67 = local_468;
                fVar68 = local_464;
                fVar69 = local_4b4;
                fVar70 = local_460;
                fVar71 = local_45c;
                fVar72 = local_4b0;
                fVar73 = local_458;
                fVar74 = local_454;
                fVar75 = local_4ac;
                fVar76 = local_4a8;
                fVar77 = local_4a4;
                fVar78 = local_4d0;
                fVar79 = local_4a0;
                fVar80 = local_49c;
                fVar81 = local_4cc;
                fVar82 = local_498;
                fVar83 = local_494;
                fVar84 = local_4c8;
                fVar85 = local_490;
                _ceil(local_318);
                lVar32 = __ftol();
                uVar5 = (uint)lVar32;
                iVar2 = local_3f0;
                uVar24 = local_68._0_4_;
                iVar35 = local_60._0_4_;
                goto LAB_5444d781;
              }
              goto LAB_5444d795;
            }
            fVar57 = *pfVar10;
            local_50c = *pfVar15 - 2048.0;
            fVar9 = local_50c - (fVar57 - 2048.0);
            if (((int)fVar8 < 1) || ((int)fVar9 < 1)) goto LAB_5444d795;
            fVar25 = (float10)pfVar10[2] - (float10)2.0;
            fVar26 = (float10)pfVar13[2] - (float10)2.0;
            fVar27 = (float10)*pfVar13 - (float10)2048.0;
            if (DAT_544677ac == 0) {
              fVar28 = (((float10)pfVar15[2] - (float10)2.0) - fVar25) / (float10)fVar9;
            }
            else {
              __adj_fdiv_m32((uint)fVar9);
              fVar28 = extraout_ST0;
              fVar27 = extraout_ST1;
            }
            local_300 = (double)fVar28;
            fVar28 = (float10)(fVar57 - 2048.0);
            uVar24 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar20 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                     (uint)(in_TF & 1) * 0x100 |
                     (uint)(*(int *)(*(int *)(param_1 + 0x94) + 0x2c) == 1) * 0x40 |
                     (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                     (uint)(in_AC & 1) * 0x40000;
            uVar86 = (ulonglong)uVar24 << 0x20;
            if (DAT_544677ac == 0) {
              fVar25 = (fVar25 - fVar26) / (float10)fVar8;
            }
            else {
              uVar86 = CONCAT44(uVar24,fVar8);
              __adj_fdiv_m32((uint)fVar8);
              fVar25 = extraout_ST0_00;
              fVar27 = extraout_ST1_00;
            }
            local_310 = (double)fVar25;
            fVar26 = fVar25 * (float10)fVar56 + fVar26;
            fVar25 = (float10)local_50c - fVar27;
            uVar24 = (uint)((uVar86 & 0x400000000000) != 0) * 0x4000 |
                     (uint)((uVar86 & 0x40000000000) != 0) * 0x400 |
                     (uint)((uVar86 & 0x20000000000) != 0) * 0x200 |
                     (uint)((uVar86 & 0x10000000000) != 0) * 0x100 |
                     (uint)((uVar86 & 0x4000000000) != 0) * 0x40 |
                     (uint)((uVar86 & 0x1000000000) != 0) * 0x10 |
                     (uint)((uVar86 & 0x20000000000000) != 0) * 0x200000 |
                     (uint)((uVar86 & 0x4000000000000) != 0) * 0x40000;
            uVar86 = (ulonglong)uVar24 << 0x20;
            if (DAT_544677ac == 0) {
              fVar27 = (fVar28 - fVar27) / (float10)fVar8;
            }
            else {
              uVar86 = CONCAT44(uVar24,fVar8);
              __adj_fdiv_m32((uint)fVar8);
              fVar27 = extraout_ST0_01;
              fVar26 = extraout_ST1_01;
            }
            fVar57 = (float)fVar27;
            local_308 = (double)fVar26;
            uVar24 = (uint)((uVar86 & 0x400000000000) != 0) * 0x4000 |
                     (uint)((uVar86 & 0x40000000000) != 0) * 0x400 |
                     (uint)((uVar86 & 0x20000000000) != 0) * 0x200 |
                     (uint)((uVar86 & 0x10000000000) != 0) * 0x100 |
                     (uint)((uVar86 & 0x4000000000) != 0) * 0x40 |
                     (uint)((uVar86 & 0x1000000000) != 0) * 0x10 |
                     (uint)((uVar86 & 0x20000000000000) != 0) * 0x200000 |
                     (uint)((uVar86 & 0x4000000000000) != 0) * 0x40000;
            uVar86 = (ulonglong)uVar24 << 0x20;
            if (DAT_544677ac == 0) {
              fVar25 = fVar25 / (float10)fVar8;
            }
            else {
              uVar86 = CONCAT44(uVar24,fVar8);
              __adj_fdiv_m32((uint)fVar8);
              fVar25 = extraout_ST0_02;
            }
            bVar21 = (uVar86 & 0x400000000000) != 0;
            bVar20 = (uVar86 & 0x40000000000) != 0;
            bVar19 = (uVar86 & 0x20000000000) != 0;
            bVar18 = (uVar86 & 0x10000000000) != 0;
            bVar16 = (uVar86 & 0x1000000000) != 0;
            bVar23 = (uVar86 & 0x20000000000000) != 0;
            bVar22 = (uVar86 & 0x4000000000000) != 0;
            if ((uVar86 & 0x4000000000) == 0) {
              fVar6 = pfVar13[4];
              local_8 = pfVar15[4];
              local_4 = pfVar10[4];
              local_18 = pfVar13[5];
              local_14 = pfVar15[5];
              local_10 = pfVar10[5];
            }
            else {
              fVar6 = local_480[4];
              local_18 = local_480[5];
              local_14 = local_18;
              local_10 = local_18;
              local_8 = fVar6;
              local_4 = fVar6;
            }
            local_514 = (float)fVar25;
            if ((DAT_5446a788 & 0x20) != 0) {
              local_57c = pfVar15[6];
              local_31c = 1 << ((char)local_51c - (char)local_520 & 0x1fU);
              local_58c = pfVar13[6];
              local_584 = pfVar10[6];
              local_590 = pfVar13[7];
              local_580 = pfVar15[7];
              fVar26 = (float10)local_31c * ((float10)fVar9 + (float10)1.0);
              if (DAT_544677ac == 0) {
                fVar27 = (float10)1.0 / (((float10)fVar8 + (float10)1.0) * (float10)local_31c);
              }
              else {
                __adj_fdivr_m32(0x3f800000);
                local_590 = extraout_ECX;
                local_580 = extraout_EDX;
                fVar27 = extraout_ST0_03;
                fVar26 = extraout_ST1_02;
              }
              local_588 = pfVar10[7];
              local_438 = (float)fVar27;
              uVar24 = (uint)(bVar21 & 1) * 0x4000 | (uint)bVar20 * 0x400 |
                       (uint)(bVar19 & 1) * 0x200 | (uint)(bVar18 & 1) * 0x100 |
                       (uint)(local_484 == 0) * 0x40 | (uint)(bVar16 & 1) * 0x10 |
                       (uint)(bVar23 & 1) * 0x200000 | (uint)(bVar22 & 1) * 0x40000;
              uVar86 = (ulonglong)uVar24 << 0x20;
              if (DAT_544677ac == 0) {
                fVar26 = (float10)1.0 / fVar26;
              }
              else {
                uVar86 = CONCAT44(uVar24,0x3f800000);
                __adj_fdivr_m32(0x3f800000);
                fVar26 = extraout_ST0_04;
              }
              bVar21 = (uVar86 & 0x400000000000) != 0;
              bVar19 = (uVar86 & 0x20000000000) != 0;
              bVar18 = (uVar86 & 0x10000000000) != 0;
              bVar16 = (uVar86 & 0x1000000000) != 0;
              bVar23 = (uVar86 & 0x20000000000000) != 0;
              bVar22 = (uVar86 & 0x4000000000000) != 0;
              local_434 = (float)fVar26;
              if ((uVar86 & 0x4000000000) == 0) {
                local_3c0 = ABS(local_584 - local_58c);
                local_3bc = ABS(local_58c - local_57c);
                local_3b8 = ABS(local_57c - local_584);
                if ((int)local_3c0 < 0x3f000000) {
                  if ((int)local_3b8 < 0x3f000000) goto LAB_54449a9d;
                  if (0x3effffff < (int)local_3bc) {
                    if (local_57c < local_58c) goto LAB_54449ae6;
                    local_58c = local_58c + 1.0;
                    local_584 = local_584 + 1.0;
                  }
                }
                else if ((int)local_3b8 < 0x3f000000) {
LAB_54449a9d:
                  if ((0x3effffff < (int)local_3bc) && (0x3effffff < (int)local_3c0)) {
                    if (local_584 <= local_58c) {
                      local_584 = local_584 + 1.0;
LAB_54449ae6:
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
              if (local_488 != 0) {
                local_3cc = ABS(local_588 - local_590);
                local_3c8 = ABS(local_590 - local_580);
                local_3c4 = ABS(local_580 - local_588);
                if ((int)local_3cc < 0x3f000000) {
                  if ((int)local_3c4 < 0x3f000000) goto LAB_54449beb;
                  if (0x3effffff < (int)local_3c8) {
                    if (local_580 < local_590) goto LAB_54449c34;
                    local_590 = local_590 + 1.0;
                    local_588 = local_588 + 1.0;
                  }
                }
                else if ((int)local_3c4 < 0x3f000000) {
LAB_54449beb:
                  if ((0x3effffff < (int)local_3c8) && (0x3effffff < (int)local_3cc)) {
                    if (local_588 <= local_590) {
                      local_588 = local_588 + 1.0;
LAB_54449c34:
                      local_580 = local_580 + 1.0;
                    }
                    else {
                      local_590 = local_590 + 1.0;
                    }
                  }
                }
                else if (local_580 <= local_588) {
                  local_580 = local_580 + 1.0;
                  local_590 = local_590 + 1.0;
                }
                else {
                  local_588 = local_588 + 1.0;
                }
              }
              if ((DAT_5446a788 & 8) != 0) {
                local_544 = pfVar13[3];
                local_510 = pfVar15[3];
                local_518 = pfVar10[3];
                local_58c = local_544 * local_58c;
                local_57c = local_510 * local_57c;
                local_584 = local_584 * local_518;
                local_590 = local_544 * local_590;
                local_580 = local_510 * local_580;
                local_588 = local_588 * local_518;
              }
              local_4d8 = 0;
              if ((local_57c < local_58c) || (local_584 < local_58c)) {
                lVar32 = __ftol();
                local_320 = (int)lVar32;
                if ((float)local_320 == local_58c) {
                  local_58c = local_58c - local_434;
                  local_4d8 = 1;
                }
              }
              if ((local_58c < local_57c) || (local_584 < local_57c)) {
                lVar32 = __ftol();
                local_324 = (int)lVar32;
                if ((float)local_324 == local_57c) {
                  local_57c = local_57c - local_434;
                  local_4d8 = 1;
                }
              }
              if ((local_57c < local_584) || (local_58c < local_584)) {
                lVar32 = __ftol();
                local_328 = (int)lVar32;
                if ((float)local_328 == local_584) {
                  local_584 = local_584 - local_434;
                  local_4d8 = 1;
                }
              }
              fVar26 = (float10)local_584 - (float10)local_58c;
              if (DAT_544677ac == 0) {
                fVar27 = ((float10)local_57c - (float10)local_584) / (float10)fVar9;
              }
              else {
                __adj_fdiv_m32((uint)fVar9);
                fVar27 = extraout_ST0_05;
                fVar26 = extraout_ST1_03;
              }
              local_564 = (float)fVar27;
              uVar24 = (uint)(bVar21 & 1) * 0x4000 | (uint)((uVar86 & 0x40000000000) != 0) * 0x400 |
                       (uint)(bVar19 & 1) * 0x200 | (uint)(bVar18 & 1) * 0x100 |
                       (uint)(local_4d8 == 0) * 0x40 | (uint)(bVar16 & 1) * 0x10 |
                       (uint)(bVar23 & 1) * 0x200000 | (uint)(bVar22 & 1) * 0x40000;
              uVar86 = (ulonglong)uVar24 << 0x20;
              if (DAT_544677ac == 0) {
                fVar26 = fVar26 / (float10)fVar8;
              }
              else {
                uVar86 = CONCAT44(uVar24,fVar8);
                __adj_fdiv_m32((uint)fVar8);
                fVar26 = extraout_ST0_06;
              }
              bVar21 = (uVar86 & 0x400000000000) != 0;
              bVar19 = (uVar86 & 0x20000000000) != 0;
              bVar18 = (uVar86 & 0x10000000000) != 0;
              bVar16 = (uVar86 & 0x1000000000) != 0;
              bVar23 = (uVar86 & 0x20000000000000) != 0;
              bVar22 = (uVar86 & 0x4000000000000) != 0;
              local_55c = (float)fVar26;
              fVar26 = fVar26 * (float10)fVar56 + (float10)local_58c;
              if ((uVar86 & 0x4000000000) == 0) {
                local_554 = (float)fVar26;
                if ((local_554 < local_57c) || (local_554 < local_584)) {
                  fVar26 = (float10)local_554 + (float10)local_434;
                  goto LAB_54449e62;
                }
              }
              else {
LAB_54449e62:
                local_554 = (float)fVar26;
              }
              local_4d8 = 0;
              if ((local_580 < local_590) || (local_588 < local_590)) {
                lVar32 = __ftol();
                local_32c = (int)lVar32;
                if ((float)local_32c == local_590) {
                  local_590 = local_590 - local_438;
                  local_4d8 = 1;
                }
              }
              if ((local_590 < local_580) || (local_588 < local_580)) {
                lVar32 = __ftol();
                local_330 = (int)lVar32;
                if ((float)local_330 == local_580) {
                  local_580 = local_580 - local_438;
                  local_4d8 = 1;
                }
              }
              if ((local_580 < local_588) || (local_590 < local_588)) {
                lVar32 = __ftol();
                local_334 = (int)lVar32;
                if ((float)local_334 == local_588) {
                  local_588 = local_588 - local_438;
                  local_4d8 = 1;
                }
              }
              fVar26 = (float10)local_588 - (float10)local_590;
              if (DAT_544677ac == 0) {
                fVar27 = ((float10)local_580 - (float10)local_588) / (float10)fVar9;
              }
              else {
                __adj_fdiv_m32((uint)fVar9);
                fVar27 = extraout_ST0_07;
                fVar26 = extraout_ST1_04;
              }
              local_560 = (float)fVar27;
              uVar24 = (uint)(bVar21 & 1) * 0x4000 | (uint)((uVar86 & 0x40000000000) != 0) * 0x400 |
                       (uint)(bVar19 & 1) * 0x200 | (uint)(bVar18 & 1) * 0x100 |
                       (uint)(local_4d8 == 0) * 0x40 | (uint)(bVar16 & 1) * 0x10 |
                       (uint)(bVar23 & 1) * 0x200000 | (uint)(bVar22 & 1) * 0x40000;
              uVar86 = (ulonglong)uVar24 << 0x20;
              if (DAT_544677ac == 0) {
                fVar26 = fVar26 / (float10)fVar8;
              }
              else {
                uVar86 = CONCAT44(uVar24,fVar8);
                __adj_fdiv_m32((uint)fVar8);
                fVar26 = extraout_ST0_08;
              }
              bVar21 = (uVar86 & 0x400000000000) != 0;
              bVar20 = (uVar86 & 0x40000000000) != 0;
              bVar19 = (uVar86 & 0x20000000000) != 0;
              bVar18 = (uVar86 & 0x10000000000) != 0;
              bVar16 = (uVar86 & 0x1000000000) != 0;
              bVar23 = (uVar86 & 0x20000000000000) != 0;
              bVar22 = (uVar86 & 0x4000000000000) != 0;
              local_558 = (float)fVar26;
              fVar26 = fVar26 * (float10)fVar56 + (float10)local_590;
              if ((uVar86 & 0x4000000000) == 0) {
                local_550 = (float)fVar26;
                if ((local_580 <= local_550) && (local_588 <= local_550)) goto LAB_5444a00e;
                fVar26 = (float10)local_438 + (float10)local_550;
              }
              local_550 = (float)fVar26;
            }
LAB_5444a00e:
            uVar24 = DAT_5446a788 & 8;
            if (uVar24 != 0) {
              fVar26 = (float10)local_518 - (float10)local_544;
              if (DAT_544677ac == 0) {
                fVar27 = ((float10)local_510 - (float10)local_518) / (float10)fVar9;
              }
              else {
                __adj_fdiv_m32((uint)fVar9);
                uVar24 = extraout_EDX_00;
                fVar27 = extraout_ST0_09;
                fVar26 = extraout_ST1_05;
              }
              local_530 = (float)fVar27;
              if (DAT_544677ac == 0) {
                fVar26 = fVar26 / (float10)fVar8;
              }
              else {
                __adj_fdiv_m32((uint)fVar8);
                uVar24 = extraout_EDX_01;
                fVar26 = extraout_ST0_10;
              }
              local_53c = (float)fVar26;
              local_474 = (float)(fVar26 * (float10)fVar56 + (float10)local_544);
            }
            if (((DAT_5446a788 & 0x600) != 0) &&
               (puVar1 = *(undefined4 **)(param_1 + 0xd0), puVar1 != (undefined4 *)0x0)) {
              if (uVar24 == 0) {
                fVar59 = (float)*(int *)*puVar1;
                fVar60 = (float)((int *)*puVar1)[1];
                fVar58 = (local_564 * -fVar57 + local_55c) * fVar59;
                fVar59 = fVar59 * local_564;
                fVar4 = (-fVar57 * local_560 + local_558) * fVar60;
                fVar60 = fVar60 * local_560;
                local_340 = SQRT(fVar4 * fVar4 + fVar58 * fVar58);
                fVar4 = SQRT(fVar60 * fVar60 + fVar59 * fVar59) * local_340;
                if (fVar4 < 1.0) {
                  local_54c = 0.0;
                }
                else {
                  fVar26 = (float10)log2((float10)fVar4);
                  local_54c = (float)((float10)0.6931471805599453 * fVar26 * (float10)0.7213475);
                }
                local_348 = (float)DAT_5446a888;
                if (local_348 < local_54c) {
                  local_54c = local_348;
                }
                local_4d4 = 0.0;
                local_4e8 = 0.0;
              }
              else {
                fVar27 = FUN_5444fe10((int)pfVar13,(int *)*puVar1,local_564,local_55c,local_560,
                                      local_558,local_530,local_53c,fVar57,0);
                fVar26 = FUN_5444fe10((int)pfVar15,(int *)**(undefined4 **)(param_1 + 0xd0),
                                      local_564,local_55c,local_560,local_558,local_530,local_53c,
                                      fVar57,0);
                local_450 = (float)fVar26;
                fVar25 = FUN_5444fe10((int)pfVar10,(int *)**(undefined4 **)(param_1 + 0xd0),
                                      local_564,local_55c,local_560,local_558,local_530,local_53c,
                                      fVar57,0);
                fVar26 = fVar25 - (float10)(float)fVar27;
                if (DAT_544677ac == 0) {
                  fVar25 = ((float10)local_450 - fVar25) / (float10)fVar9;
                }
                else {
                  __adj_fdiv_m32((uint)fVar9);
                  fVar25 = extraout_ST0_11;
                  fVar26 = extraout_ST1_06;
                }
                local_4d4 = (float)fVar25;
                if (DAT_544677ac == 0) {
                  fVar26 = fVar26 / (float10)fVar8;
                }
                else {
                  __adj_fdiv_m32((uint)fVar8);
                  fVar26 = extraout_ST0_12;
                }
                local_4e8 = (float)fVar26;
                local_54c = (float)(fVar26 * (float10)fVar56 + (float10)(float)fVar27);
              }
            }
            local_90 = ((uint)local_4 & 0xff0000) >> 0x10;
            uStack_8c = 0;
            local_98 = ((uint)local_8 & 0xff0000) >> 0x10;
            fVar27 = (float10)local_90 * (float10)0.003921569;
            uStack_94 = 0;
            local_a0 = ((uint)fVar6 & 0xff0000) >> 0x10;
            uVar3 = 0;
            uStack_9c = 0;
            fVar26 = (float10)local_a0;
            if (DAT_544677ac == 0) {
              fVar25 = ((float10)local_98 * (float10)0.003921569 - fVar27) / (float10)fVar9;
            }
            else {
              uVar3 = __adj_fdiv_m32((uint)fVar9);
              fVar25 = extraout_ST0_13;
              fVar26 = extraout_ST1_07;
            }
            local_a8 = CONCAT31((int3)((uint)uVar3 >> 8),local_4._1_1_);
            uStack_a4 = 0;
            local_b0 = (uint)local_8 >> 8 & 0xff;
            uStack_ac = 0;
            local_b8 = (uint)fVar6 >> 8 & 0xff;
            uStack_b4 = 0;
            fVar26 = fVar26 * (float10)0.003921569;
            local_46c = (float)fVar25;
            fVar25 = (float10)local_a8 * (float10)0.003921569;
            fVar28 = (float10)local_b0;
            if (DAT_544677ac == 0) {
              fVar27 = (fVar27 - fVar26) / (float10)fVar8;
              fVar4 = local_4;
            }
            else {
              fVar4 = (float)__adj_fdiv_m32((uint)fVar8);
              fVar27 = extraout_ST0_14;
              fVar25 = extraout_ST1_08;
            }
            local_4b8 = (float)fVar27;
            fVar29 = (float10)CONCAT44(uStack_b4,local_b8) * (float10)0.003921569;
            local_470 = (float)(fVar27 * (float10)fVar56 + fVar26);
            if (DAT_544677ac == 0) {
              fVar26 = (fVar28 * (float10)0.003921569 - fVar25) / (float10)fVar9;
            }
            else {
              fVar4 = (float)__adj_fdiv_m32((uint)fVar9);
              fVar26 = extraout_ST0_15;
              fVar25 = extraout_ST1_09;
            }
            local_464 = (float)fVar26;
            if (DAT_544677ac == 0) {
              fVar26 = (fVar25 - fVar29) / (float10)fVar8;
            }
            else {
              fVar4 = (float)__adj_fdiv_m32((uint)fVar8);
              fVar26 = extraout_ST0_16;
              fVar29 = extraout_ST1_10;
            }
            local_4b4 = (float)fVar26;
            local_468 = (float)(fVar26 * (float10)fVar56 + fVar29);
            local_c0 = (uint)fVar4 & 0xff;
            uStack_bc = 0;
            local_c8 = (uint)local_8 & 0xff;
            fVar27 = (float10)local_c0 * (float10)0.003921569;
            local_e8 = (uint)fVar6 >> 0x18;
            local_d0 = (uint)fVar6 & 0xff;
            uStack_c4 = 0;
            uStack_cc = 0;
            fVar25 = (float10)local_d0 * (float10)0.003921569;
            uStack_e4 = 0;
            fVar26 = (float10)local_e8;
            if (DAT_544677ac == 0) {
              fVar28 = ((float10)local_c8 * (float10)0.003921569 - fVar27) / (float10)fVar9;
              uVar24 = DAT_5446a788;
            }
            else {
              __adj_fdiv_m32((uint)fVar9);
              uVar24 = extraout_ECX_00;
              fVar28 = extraout_ST0_17;
              fVar26 = extraout_ST1_11;
            }
            local_d8 = (uint)local_4 >> 0x18;
            uStack_d4 = 0;
            local_e0 = (uint)local_8 >> 0x18;
            uStack_dc = 0;
            fVar26 = fVar26 * (float10)0.003921569;
            local_45c = (float)fVar28;
            fVar28 = (float10)local_d8 * (float10)0.003921569;
            uVar24 = (uint)(bVar21 & 1) * 0x4000 | (uint)bVar20 * 0x400 | (uint)(bVar19 & 1) * 0x200
                     | (uint)(bVar18 & 1) * 0x100 | (uint)((uVar24 & 1) == 0) * 0x40 |
                     (uint)(bVar16 & 1) * 0x10 | (uint)(bVar23 & 1) * 0x200000 |
                     (uint)(bVar22 & 1) * 0x40000;
            uVar86 = (ulonglong)uVar24 << 0x20;
            if (DAT_544677ac == 0) {
              fVar27 = (fVar27 - fVar25) / (float10)fVar8;
            }
            else {
              uVar86 = CONCAT44(uVar24,fVar8);
              __adj_fdiv_m32((uint)fVar8);
              fVar27 = extraout_ST0_18;
              fVar26 = extraout_ST1_12;
            }
            local_4b0 = (float)fVar27;
            fVar25 = fVar27 * (float10)fVar56 + fVar25;
            uVar24 = (uint)((uVar86 & 0x400000000000) != 0) * 0x4000 |
                     (uint)((uVar86 & 0x40000000000) != 0) * 0x400 |
                     (uint)((uVar86 & 0x20000000000) != 0) * 0x200 |
                     (uint)((uVar86 & 0x10000000000) != 0) * 0x100 |
                     (uint)((uVar86 & 0x4000000000) != 0) * 0x40 |
                     (uint)((uVar86 & 0x1000000000) != 0) * 0x10 |
                     (uint)((uVar86 & 0x20000000000000) != 0) * 0x200000 |
                     (uint)((uVar86 & 0x4000000000000) != 0) * 0x40000;
            uVar86 = (ulonglong)uVar24 << 0x20;
            if (DAT_544677ac == 0) {
              fVar27 = ((float10)CONCAT44(uStack_dc,local_e0) * (float10)0.003921569 - fVar28) /
                       (float10)fVar9;
            }
            else {
              uVar86 = CONCAT44(uVar24,fVar9);
              __adj_fdiv_m32((uint)fVar9);
              fVar27 = extraout_ST0_19;
              fVar26 = extraout_ST1_13;
            }
            local_454 = (float)fVar27;
            local_460 = (float)fVar25;
            uVar24 = (uint)((uVar86 & 0x400000000000) != 0) * 0x4000 |
                     (uint)((uVar86 & 0x40000000000) != 0) * 0x400 |
                     (uint)((uVar86 & 0x20000000000) != 0) * 0x200 |
                     (uint)((uVar86 & 0x10000000000) != 0) * 0x100 |
                     (uint)((uVar86 & 0x4000000000) != 0) * 0x40 |
                     (uint)((uVar86 & 0x1000000000) != 0) * 0x10 |
                     (uint)((uVar86 & 0x20000000000000) != 0) * 0x200000 |
                     (uint)((uVar86 & 0x4000000000000) != 0) * 0x40000;
            uVar86 = (ulonglong)uVar24 << 0x20;
            if (DAT_544677ac == 0) {
              fVar27 = (fVar28 - fVar26) / (float10)fVar8;
            }
            else {
              uVar86 = CONCAT44(uVar24,fVar8);
              __adj_fdiv_m32((uint)fVar8);
              fVar27 = extraout_ST0_20;
              fVar26 = extraout_ST1_14;
            }
            in_NT = (uVar86 & 0x400000000000) != 0;
            bVar20 = (uVar86 & 0x40000000000) != 0;
            in_IF = (uVar86 & 0x20000000000) != 0;
            in_TF = (uVar86 & 0x10000000000) != 0;
            in_AF = (uVar86 & 0x1000000000) != 0;
            in_ID = (uVar86 & 0x20000000000000) != 0;
            in_AC = (uVar86 & 0x4000000000000) != 0;
            local_4ac = (float)fVar27;
            local_458 = (float)(fVar27 * (float10)fVar56 + fVar26);
            if ((uVar86 & 0x4000000000) == 0) {
              local_f0 = (uint)local_10 >> 0x18;
              uStack_ec = 0;
              local_f8 = (uint)local_14 >> 0x18;
              fVar27 = (float10)local_f0 * (float10)0.003921569;
              uStack_f4 = 0;
              local_100 = (uint)local_18 >> 0x18;
              uStack_fc = 0;
              fVar26 = (float10)local_100 * (float10)0.003921569;
              if (DAT_544677ac == 0) {
                fVar25 = ((float10)local_f8 * (float10)0.003921569 - fVar27) / (float10)fVar9;
              }
              else {
                __adj_fdiv_m32((uint)fVar9);
                fVar25 = extraout_ST0_21;
                fVar26 = extraout_ST1_15;
              }
              local_4a4 = (float)fVar25;
              if (DAT_544677ac == 0) {
                fVar27 = (fVar27 - fVar26) / (float10)fVar8;
              }
              else {
                __adj_fdiv_m32((uint)fVar8);
                fVar27 = extraout_ST0_22;
                fVar26 = extraout_ST1_16;
              }
              local_4d0 = (float)fVar27;
              local_4a8 = (float)(fVar27 * (float10)fVar56 + fVar26);
            }
            if ((DAT_5446a788 & 2) != 0) {
              local_108 = ((uint)local_10 & 0xff0000) >> 0x10;
              uStack_104 = 0;
              fVar27 = (float10)local_108;
              local_110 = ((uint)local_14 & 0xff0000) >> 0x10;
              uStack_10c = 0;
              local_118 = ((uint)local_18 & 0xff0000) >> 0x10;
              uVar3 = 0;
              uStack_114 = 0;
              fVar26 = (float10)local_118;
              if (DAT_544677ac == 0) {
                fVar25 = ((float10)local_110 - fVar27) / (float10)fVar9;
              }
              else {
                uVar3 = __adj_fdiv_m32((uint)fVar9);
                fVar25 = extraout_ST0_23;
                fVar26 = extraout_ST1_17;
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
              fVar28 = (float10)local_120;
              local_49c = (float)fVar25;
              fVar29 = (float10)local_128;
              fVar25 = (float10)local_130;
              if (DAT_544677ac == 0) {
                fVar27 = (fVar27 - fVar26) / (float10)fVar8;
              }
              else {
                __adj_fdiv_m32((uint)fVar8);
                fVar27 = extraout_ST0_24;
                fVar25 = extraout_ST1_18;
              }
              fVar30 = (float10)CONCAT44(uStack_134,local_138);
              local_4cc = (float)fVar27;
              fVar31 = (float10)CONCAT44(uStack_13c,local_140);
              fVar26 = fVar27 * (float10)fVar56 + fVar26;
              fVar27 = (float10)CONCAT44(uStack_144,local_148);
              if (DAT_544677ac == 0) {
                fVar29 = (fVar29 - fVar28) / (float10)fVar9;
              }
              else {
                __adj_fdiv_m32((uint)fVar9);
                fVar29 = extraout_ST0_25;
                fVar27 = extraout_ST1_19;
              }
              local_494 = (float)fVar29;
              local_4a0 = (float)fVar26;
              if (DAT_544677ac == 0) {
                fVar26 = (fVar28 - fVar25) / (float10)fVar8;
              }
              else {
                __adj_fdiv_m32((uint)fVar8);
                fVar26 = extraout_ST0_26;
                fVar25 = extraout_ST1_20;
              }
              local_4c8 = (float)fVar26;
              fVar25 = fVar26 * (float10)fVar56 + fVar25;
              if (DAT_544677ac == 0) {
                fVar26 = (fVar31 - fVar30) / (float10)fVar9;
              }
              else {
                __adj_fdiv_m32((uint)fVar9);
                fVar26 = extraout_ST0_27;
                fVar30 = extraout_ST1_21;
              }
              local_48c = (float)fVar26;
              local_498 = (float)fVar25;
              if (DAT_544677ac == 0) {
                fVar26 = (fVar30 - fVar27) / (float10)fVar8;
              }
              else {
                __adj_fdiv_m32((uint)fVar8);
                fVar26 = extraout_ST0_28;
                fVar27 = extraout_ST1_22;
              }
              local_4c4 = (float)fVar26;
              local_490 = (float)(fVar26 * (float10)fVar56 + fVar27);
            }
            local_538 = *pfVar13 - 2048.0;
            local_4e4 = local_538;
            if (0 < (int)fVar56) {
              if (ABS(fVar57) != 0.0) {
                local_4e4 = fVar56 * fVar57 + local_538;
              }
              if (ABS(local_514) != 0.0) {
                local_538 = fVar56 * local_514 + local_538;
              }
            }
            local_28 = (double)CONCAT44(uRam544644dc,DAT_544644d8) + (double)fVar57;
            local_20 = (double)(local_514 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
            local_30 = (double)(local_538 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
            uVar87 = CONCAT44(local_4c4,local_48c);
            local_38 = (double)(local_4e4 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
            local_150 = DAT_544644d8;
            local_158 = DAT_544644d8;
            uVar41 = 0;
            iVar36 = 0;
            iVar37 = DAT_544644d8;
            iVar38 = DAT_544644d8;
            iVar39 = local_28._0_4_;
            iVar40 = local_20._0_4_;
            iVar42 = local_500;
            iVar43 = local_4fc;
            iVar44 = local_4f8;
            uVar45 = local_4f4;
            iVar46 = local_520;
            iVar47 = local_51c;
            iVar48 = local_4bc;
            uVar49 = local_4f0;
            uVar50 = local_4ec;
            uVar3 = (undefined4)local_308;
            uVar51 = local_308._4_4_;
            uVar52 = (undefined4)local_300;
            uVar53 = local_300._4_4_;
            uVar54 = (undefined4)local_310;
            uVar55 = local_310._4_4_;
            fVar8 = local_554;
            fVar56 = local_564;
            fVar57 = local_55c;
            fVar9 = local_550;
            fVar6 = local_560;
            fVar4 = local_558;
            fVar58 = local_474;
            fVar59 = local_530;
            fVar60 = local_53c;
            fVar61 = local_54c;
            fVar62 = local_4d4;
            fVar63 = local_4e8;
            fVar64 = local_470;
            fVar65 = local_46c;
            fVar66 = local_4b8;
            fVar67 = local_468;
            fVar68 = local_464;
            fVar69 = local_4b4;
            fVar70 = local_460;
            fVar71 = local_45c;
            fVar72 = local_4b0;
            fVar73 = local_458;
            fVar74 = local_454;
            fVar75 = local_4ac;
            fVar76 = local_4a8;
            fVar77 = local_4a4;
            fVar78 = local_4d0;
            fVar79 = local_4a0;
            fVar80 = local_49c;
            fVar81 = local_4cc;
            fVar82 = local_498;
            fVar83 = local_494;
            fVar84 = local_4c8;
            fVar85 = local_490;
            _ceil(local_318);
            lVar32 = __ftol();
            uVar5 = (uint)lVar32;
            iVar2 = local_418;
            uVar24 = local_38._0_4_;
            iVar35 = local_30._0_4_;
          }
LAB_5444d781:
          FUN_5444eee0(param_1,iVar2,uVar24,iVar35,uVar5,iVar36,iVar37,iVar38,iVar39,iVar40,uVar41,
                       iVar42,iVar43,iVar44,uVar45,iVar46,iVar47,iVar48,uVar49,uVar50,
                       (double)CONCAT44(uVar51,uVar3),(double)CONCAT44(uVar53,uVar52),
                       (double)CONCAT44(uVar55,uVar54),fVar8,fVar56,fVar57,fVar9,fVar6,fVar4,fVar58,
                       fVar59,fVar60,fVar61,fVar62,fVar63,fVar64,fVar65,fVar66,fVar67,fVar68,fVar69,
                       fVar70,fVar71,fVar72,fVar73,fVar74,fVar75,fVar76,fVar77,fVar78,fVar79,fVar80,
                       fVar81,fVar82,fVar83,fVar84,fVar85,(float)uVar87,
                       (float)((ulonglong)uVar87 >> 0x20));
        }
      }
      else {
        iVar2 = FUN_5444ffb0(pfVar12,pfVar14,pfVar10);
        if (iVar2 == 0) {
          bVar17 = *(int *)(*(int *)(param_1 + 0x94) + 0x2c) != 1;
          if (bVar17) {
            fVar8 = 0.0;
            local_42c = 0.0;
          }
          else {
            fVar8 = pfVar12[4];
            local_42c = pfVar14[5];
          }
          local_430 = (uint)!bVar17;
          FUN_54451860(param_1,(int)pfVar12,local_500,local_4fc,local_4ec,local_4f0,local_520,
                       local_51c,local_4f8,local_4f4,local_430,(uint)fVar8,(uint)local_42c);
          FUN_54451860(param_1,(int)pfVar14,local_500,local_4fc,local_4ec,local_4f0,local_520,
                       local_51c,local_4f8,local_4f4,local_430,(uint)fVar8,(uint)local_42c);
          FUN_54451860(param_1,(int)pfVar10,local_500,local_4fc,local_4ec,local_4f0,local_520,
                       local_51c,local_4f8,local_4f4,local_430,(uint)fVar8,(uint)local_42c);
        }
      }
    }
    else {
      iVar2 = FUN_5444ffb0(pfVar12,pfVar14,pfVar10);
      if (iVar2 == 0) {
        bVar17 = *(int *)(*(int *)(param_1 + 0x94) + 0x2c) != 1;
        if (bVar17) {
          local_424 = 0.0;
          local_420 = 0.0;
        }
        else {
          local_424 = pfVar12[4];
          local_420 = pfVar12[5];
        }
        local_428 = (uint)!bVar17;
        if ((uVar7 & 0x100) != 0) {
          FUN_54450020(param_1,pfVar12,pfVar14,local_500,local_4fc,local_4ec,local_4f0,local_520,
                       local_51c,local_4bc,local_4f8,local_4f4,local_484,local_488,local_428,
                       local_424,local_420);
        }
        if ((uVar7 & 0x200) != 0) {
          FUN_54450020(param_1,pfVar14,pfVar10,local_500,local_4fc,local_4ec,local_4f0,local_520,
                       local_51c,local_4bc,local_4f8,local_4f4,local_484,local_488,local_428,
                       local_424,local_420);
        }
        if ((uVar7 & 0x400) != 0) {
          FUN_54450020(param_1,pfVar10,pfVar12,local_500,local_4fc,local_4ec,local_4f0,local_520,
                       local_51c,local_4bc,local_4f8,local_4f4,local_484,local_488,local_428,
                       local_424,local_420);
        }
      }
    }
LAB_5444d795:
    local_41c = local_41c - 1;
  } while( true );
}



/* ==== FUN_5444d7c0 @ 5444d7c0 ==== 
 * signature: undefined __cdecl FUN_5444d7c0(int param_1, undefined4 * param_2, uint * param_3, int * param_4, int * param_5, undefined4 * param_6, uint * param_7, uint * param_8)
 * body: 5444d7c0-5444ddf5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_5444d7c0(int param_1,undefined4 *param_2,uint *param_3,int *param_4,int *param_5,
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
  
  DAT_5446a788 = 0;
  if (*(int *)(*(int *)(param_1 + 0x94) + 0xc) != 0) {
    DAT_5446a788 = 8;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0x94) + 0x1c);
  if (((piVar2 != (int *)0x0) && (*piVar2 != 0)) && (piVar2[1] == 0)) {
    DAT_5446a788 = DAT_5446a788 | 1;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0x94) + 0x1c);
  if (((piVar2 != (int *)0x0) && (*piVar2 != 0)) && (iVar5 = piVar2[1], iVar5 != 0)) {
    uVar7 = DAT_5446a788 | 0x80000;
    if (iVar5 == 1) {
      if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 0x14) & 0x7fffffff) == 0) {
        DAT_5446a798 = FUN_5444de90;
        DAT_5446a788 = uVar7;
      }
      else {
        DAT_5446a798 = FUN_5444de00;
        DAT_5446a788 = uVar7;
      }
    }
    else if (iVar5 == 2) {
      if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 0x14) & 0x7fffffff) == 0) {
        DAT_5446a798 = FUN_5444de90;
        DAT_5446a788 = uVar7;
      }
      else {
        DAT_5446a798 = FUN_5444de30;
        DAT_5446a788 = uVar7;
      }
    }
    else if ((iVar5 == 3) &&
            (iVar5 = *(int *)(*(int *)(param_1 + 0x94) + 0x1c), DAT_5446a798 = FUN_5444de90,
            DAT_5446a788 = uVar7, *(float *)(iVar5 + 0xc) != *(float *)(iVar5 + 0x10))) {
      DAT_5446a798 = FUN_5444de60;
    }
  }
  if ((*(int *)(*(int *)(param_1 + 0x94) + 100) != 0) ||
     (*(int *)(*(int *)(param_1 + 0x94) + 0x60) != 0)) {
    DAT_5446a788 = DAT_5446a788 | 4;
  }
  if ((*(int *)(*(int *)(param_1 + 0x94) + 0x68) != 0) ||
     (*(int *)(*(int *)(param_1 + 0x94) + 0x60) != 0)) {
    DAT_5446a788 = DAT_5446a788 | 0x4000;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x28) != 0) {
    DAT_5446a788 = DAT_5446a788 | 2;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x30) != 0) {
    DAT_5446a788 = DAT_5446a788 | 0x40;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x3c) != 0) {
    DAT_5446a788 = DAT_5446a788 | 0x10;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x14) != 0) {
    DAT_5446a788 = DAT_5446a788 | 0x800;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x18) != 0) {
    DAT_5446a788 = DAT_5446a788 | 0x1000;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x4c) != 0) {
    DAT_5446a788 = DAT_5446a788 | 0x2000;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x50) == 0) {
    if (*(int *)(*(int *)(param_1 + 0x94) + 0x54) == 0) {
      DAT_5446a788 = DAT_5446a788 | 0x10000;
    }
    else {
      DAT_5446a788 = DAT_5446a788 | 0x20000;
    }
  }
  else {
    DAT_5446a788 = DAT_5446a788 | 0x40000;
  }
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
  *param_3 = *(uint *)(*(int *)(param_1 + 0xcc) + 0xc) >> 1;
  DAT_5446a7b8 = 0;
  DAT_5446a7f8 = 0;
  piVar2 = *(int **)(param_1 + 0xd0);
  if (piVar2 == (int *)0x0) {
    *param_5 = 0;
    *param_4 = 0;
    *param_8 = 1;
    *param_7 = 1;
  }
  else {
    if ((piVar2[0xb] == 0) || (bVar3 = true, (DAT_5446a788 & 4) == 0)) {
      bVar3 = false;
    }
    DAT_5446a788 = DAT_5446a788 | 0x20;
    iVar5 = FUN_5444eec0(*(int *)*piVar2);
    iVar6 = FUN_5444eec0(*(int *)(*piVar2 + 4));
    _DAT_54467580 = (0x1e - iVar6) - iVar5;
    DAT_5446a82c = *(undefined4 *)(*piVar2 + 0x2c);
    *param_4 = _DAT_54467580 + iVar5;
    *param_5 = _DAT_54467580 + iVar6 + iVar5;
    local_4 = (byte)iVar5;
    *param_7 = (1 << (local_4 & 0x1f)) + -1 << (DAT_54467580 & 0x1f);
    *param_8 = (1 << ((byte)iVar6 & 0x1f)) + -1 << ((char)_DAT_54467580 + local_4 & 0x1f);
    if (bVar3) {
      DAT_5446a824 = piVar2[0xc];
    }
    else {
      DAT_5446a824 = -1;
    }
    iVar6 = *(int *)(*piVar2 + 0x14);
    sVar1 = (short)iVar5;
    if (iVar6 == 0) {
      iVar5 = piVar2[0x10];
      sVar9 = sVar1;
      if (iVar5 < 0x3e1) {
        if (iVar5 == 0x3e0) {
          DAT_5446a860 = FUN_5444e260;
          if (!bVar3) {
            DAT_5446a860 = FUN_5444e190;
          }
          sVar9 = 1;
        }
        else if (iVar5 == -0xff0100) {
          DAT_5446a860 = FUN_5444e070;
          if (!bVar3) {
            DAT_5446a860 = FUN_5444dff0;
          }
          sVar9 = 2;
        }
      }
      else if (iVar5 == 0x7e0) {
        DAT_5446a860 = FUN_5444e110;
        if (!bVar3) {
          DAT_5446a860 = FUN_5444e0b0;
        }
        sVar9 = 1;
      }
      else if (iVar5 == 0x83e0) {
        DAT_5446a860 = FUN_5444e2e0;
        if (!bVar3) {
          DAT_5446a860 = FUN_5444e1f0;
        }
        sVar9 = 1;
      }
      else if (iVar5 == 0xff00) {
        DAT_5446a860 = FUN_5444e020;
        if (!bVar3) {
          DAT_5446a860 = FUN_5444dfb0;
        }
        sVar9 = 2;
      }
    }
    else {
      DAT_5446a788 = DAT_5446a788 | 0x80;
      DAT_5446a800 = iVar6;
      if (*(int *)(*piVar2 + 8) == 8) {
        DAT_5446a860 = FUN_5444dea0;
        sVar9 = 0;
      }
      else {
        DAT_5446a860 = FUN_5444df20;
        sVar9 = -1;
      }
    }
    iVar5 = FUN_5444eec0(*(int *)(*piVar2 + 0xc));
    _DAT_5446a7b4 = ((short)iVar5 - sVar9) - sVar1;
    DAT_5446a788 = DAT_5446a788 | 0x100;
  }
  pcVar4 = DAT_5446a860;
  if (((DAT_5446a788 & 0x40) != 0) && ((DAT_5446a788 & 0x20) != 0)) {
    DAT_5446a788 = DAT_5446a788 | 0x100;
    DAT_5446a860 = FUN_5444e370;
    DAT_5446a834 = pcVar4;
    DAT_5446a7a8 = -*param_7 & *param_7;
    uVar7 = *param_8;
    if (DAT_544677ac == 0) {
      fVar10 = (float10)1.0 / (float10)(int)DAT_5446a7a8;
      uVar8 = uVar7;
    }
    else {
      uVar7 = __adj_fdivr_m64(0,0x3ff00000);
      uVar8 = extraout_ECX;
      fVar10 = extraout_ST0;
    }
    DAT_5446a7ac = -uVar8 & uVar7;
    DAT_5446a7b8 = DAT_5446a7b8 + (-1 << ((char)_DAT_54467580 - 1U & 0x1f));
    iVar5 = -1;
    _DAT_5446a880 = (float)fVar10;
    if (DAT_544677ac == 0) {
      fVar10 = (float10)1.0 / (float10)(int)DAT_5446a7ac;
    }
    else {
      iVar5 = __adj_fdivr_m64(0,0x3ff00000);
      param_4 = extraout_EDX;
      fVar10 = extraout_ST0_00;
    }
    _DAT_5446a88c = (float)fVar10;
    DAT_5446a7f8 = DAT_5446a7f8 + (iVar5 << ((char)*param_4 + (char)iVar5 & 0x1fU));
  }
  if (((DAT_5446a788 & 0x20) != 0) && (1 < *(int *)(*(int *)(param_1 + 0xd0) + 0x44))) {
    if (*(int *)(*(int *)(param_1 + 0x94) + 0x34) == 0) {
      if (*(int *)(*(int *)(param_1 + 0x94) + 0x38) != 0) {
        DAT_5446a788 = DAT_5446a788 | 0x400;
      }
    }
    else {
      DAT_5446a788 = DAT_5446a788 | 0x200;
    }
    if ((DAT_5446a788 & 0x600) != 0) {
      *param_6 = 0x19;
      DAT_5446a7a0 = 0x2000000;
      _DAT_5446a864 = 0x33000000;
      iVar5 = *(int *)(*(int *)(param_1 + 0xd0) + 0x44);
      DAT_5446a888 = iVar5 + -1;
      if (-1 < DAT_5446a888) {
        iVar6 = 0;
        do {
          iVar5 = iVar5 + -1;
          *(undefined4 *)((int)&DAT_5446a7c8 + iVar6) =
               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xd0) + -4 + iVar6 + 4) + 0x2c);
          iVar6 = iVar6 + 4;
        } while (iVar5 != 0);
      }
      if ((DAT_5446a788 & 0x40) == 0) {
        DAT_5446a834 = DAT_5446a860;
      }
      DAT_5446a860 = FUN_5444e760;
    }
  }
  return;
}



/* ==== FUN_5444de00 @ 5444de00 ==== 
 * signature: undefined1[10] __cdecl FUN_5444de00(int param_1, float param_2)
 * body: 5444de00-5444de27
 */

undefined1  [10] __cdecl FUN_5444de00(int param_1,float param_2)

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



/* ==== FUN_5444de30 @ 5444de30 ==== 
 * signature: undefined1[10] __cdecl FUN_5444de30(int param_1, float param_2)
 * body: 5444de30-5444de59
 */

undefined1  [10] __cdecl FUN_5444de30(int param_1,float param_2)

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



/* ==== FUN_5444de60 @ 5444de60 ==== 
 * signature: undefined4 __cdecl FUN_5444de60(undefined4 param_1)
 * body: 5444de60-5444de87
 */

undefined4 __cdecl FUN_5444de60(undefined4 param_1)

{
  if (DAT_544677ac != 0) {
    FUN_5445c1e7();
  }
  return param_1;
}



/* ==== FUN_5444de90 @ 5444de90 ==== 
 * signature: float10 __stdcall FUN_5444de90(void)
 * body: 5444de90-5444de96
 */

float10 FUN_5444de90(void)

{
  return (float10)1.0;
}



/* ==== FUN_5444dea0 @ 5444dea0 ==== 
 * signature: uint __cdecl FUN_5444dea0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444dea0-5444df17
 */

uint __cdecl FUN_5444dea0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(((int)((param_4 & param_2) << (DAT_5446a7b4 & 0x1f) | param_3 & param_1)
                          >> (DAT_54467580 & 0x1f)) + DAT_5446a82c);
  uVar1 = *(uint *)(DAT_5446a800 + uVar2 * 4);
  return ((uVar2 == DAT_5446a824) - 1) * 0x1000000 | (uVar1 & 0xff) << 0x10 |
         (uVar1 & 0xff0000) >> 0x10 | uVar1 & 0xff00;
}



/* ==== FUN_5444df20 @ 5444df20 ==== 
 * signature: uint __cdecl FUN_5444df20(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444df20-5444dfa8
 */

uint __cdecl FUN_5444df20(uint param_1,uint param_2,uint param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (int)((param_4 & param_2) << (DAT_5446a7b4 & 0x1f) | param_3 & param_1) >>
          (DAT_54467580 & 0x1f);
  bVar1 = *(byte *)(((int)uVar3 >> 1) + DAT_5446a82c);
  if ((uVar3 & 1) == 0) {
    uVar3 = bVar1 & 0xf;
  }
  else {
    uVar3 = (int)(uint)bVar1 >> 4;
  }
  uVar2 = *(uint *)(DAT_5446a800 + uVar3 * 4);
  return ((DAT_5446a824 == uVar3) - 1) * 0x1000000 | (uVar2 & 0xff0000) >> 0x10 |
         (uVar2 & 0xff) << 0x10 | uVar2 & 0xff00;
}



/* ==== FUN_5444dfb0 @ 5444dfb0 ==== 
 * signature: uint __cdecl FUN_5444dfb0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444dfb0-5444dfe3
 */

uint __cdecl FUN_5444dfb0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return *(uint *)(DAT_5446a82c +
                  ((int)((param_4 & param_2) << (DAT_5446a7b4 & 0x1f) | param_3 & param_1) >>
                  (DAT_54467580 & 0x1f)) * 4) | 0xff000000;
}



/* ==== FUN_5444dff0 @ 5444dff0 ==== 
 * signature: undefined4 __cdecl FUN_5444dff0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444dff0-5444e01e
 */

undefined4 __cdecl FUN_5444dff0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return *(undefined4 *)
          (DAT_5446a82c +
          ((int)((param_4 & param_2) << (DAT_5446a7b4 & 0x1f) | param_3 & param_1) >>
          (DAT_54467580 & 0x1f)) * 4);
}



/* ==== FUN_5444e020 @ 5444e020 ==== 
 * signature: uint __cdecl FUN_5444e020(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e020-5444e066
 */

uint __cdecl FUN_5444e020(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_5446a82c +
                   ((int)((param_4 & param_2) << (DAT_5446a7b4 & 0x1f) | param_3 & param_1) >>
                   (DAT_54467580 & 0x1f)) * 4);
  if (DAT_5446a824 == uVar1) {
    return uVar1 & 0xffffff;
  }
  return uVar1 | 0xff000000;
}



/* ==== FUN_5444e070 @ 5444e070 ==== 
 * signature: uint __cdecl FUN_5444e070(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e070-5444e0af
 */

uint __cdecl FUN_5444e070(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_5446a82c +
                   ((int)((param_2 & param_4) << (DAT_5446a7b4 & 0x1f) | param_1 & param_3) >>
                   (DAT_54467580 & 0x1f)) * 4);
  if (DAT_5446a824 == uVar1) {
    uVar1 = uVar1 & 0xffffff;
  }
  return uVar1;
}



/* ==== FUN_5444e0b0 @ 5444e0b0 ==== 
 * signature: int __cdecl FUN_5444e0b0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e0b0-5444e10a
 */

int __cdecl FUN_5444e0b0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)
           (DAT_5446a82c +
           ((int)((param_4 & param_2) << (DAT_5446a7b4 & 0x1f) | param_3 & param_1) >>
           (DAT_54467580 & 0x1f)) * 2);
  return (((uVar1 & 0xf800 | 0xffff0000) << 3 | uVar1 & 0x7e0) << 2 | uVar1 & 0x1f) * 8;
}



/* ==== FUN_5444e110 @ 5444e110 ==== 
 * signature: int __cdecl FUN_5444e110(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e110-5444e185
 */

int __cdecl FUN_5444e110(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)
                 (DAT_5446a82c +
                 ((int)((param_4 & param_2) << (DAT_5446a7b4 & 0x1f) | param_3 & param_1) >>
                 (DAT_54467580 & 0x1f)) * 2);
  return (((((DAT_5446a824 == uVar1) - 1 & 0xff) << 0x10 | uVar1 & 0xfffff800) << 3 | uVar1 & 0x7e0)
          << 2 | uVar1 & 0x1f) * 8;
}



/* ==== FUN_5444e190 @ 5444e190 ==== 
 * signature: int __cdecl FUN_5444e190(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e190-5444e1ea
 */

int __cdecl FUN_5444e190(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)
           (DAT_5446a82c +
           ((int)((param_4 & param_2) << (DAT_5446a7b4 & 0x1f) | param_3 & param_1) >>
           (DAT_54467580 & 0x1f)) * 2);
  return (((uVar1 & 0xfc00 | 0xffff8000) << 3 | uVar1 & 0x3e0) << 3 | uVar1 & 0x1f) * 8;
}



/* ==== FUN_5444e1f0 @ 5444e1f0 ==== 
 * signature: uint __cdecl FUN_5444e1f0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e1f0-5444e256
 */

uint __cdecl FUN_5444e1f0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = *(ushort *)
           (DAT_5446a82c +
           ((int)((param_4 & param_2) << (DAT_5446a7b4 & 0x1f) | param_3 & param_1) >>
           (DAT_54467580 & 0x1f)) * 2);
  uVar2 = (uint)uVar1;
  return (((uVar2 & 0x7c00) << 3 | uVar1 & 0x3e0) << 3 | uVar2 & 0x1f) << 3 |
         (uVar2 & 0x8000) * -0x200;
}



/* ==== FUN_5444e260 @ 5444e260 ==== 
 * signature: int __cdecl FUN_5444e260(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e260-5444e2de
 */

int __cdecl FUN_5444e260(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = *(ushort *)
           (DAT_5446a82c +
           ((int)((param_4 & param_2) << (DAT_5446a7b4 & 0x1f) | param_1 & param_3) >>
           (DAT_54467580 & 0x1f)) * 2);
  uVar2 = (uint)uVar1;
  return (((uVar2 & 0x7c00) << 3 | (uint)((uVar2 == DAT_5446a824) - 1 & 0xff) << 0x12 |
          uVar1 & 0x3e0) << 3 | uVar2 & 0x1f) * 8;
}



/* ==== FUN_5444e2e0 @ 5444e2e0 ==== 
 * signature: int __cdecl FUN_5444e2e0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e2e0-5444e361
 */

int __cdecl FUN_5444e2e0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  
  uVar1 = *(ushort *)
           (DAT_5446a82c +
           ((int)((param_4 & param_2) << (DAT_5446a7b4 & 0x1f) | param_3 & param_1) >>
           (DAT_54467580 & 0x1f)) * 2);
  uVar3 = (uint)uVar1;
  uVar2 = (short)uVar1 >> 0xf & 0xff;
  if (uVar3 == DAT_5446a824) {
    uVar2 = 0;
  }
  return (((uVar1 & 0x7c00) << 3 | (uint)uVar2 << 0x12 | uVar3 & 0x3e0) << 3 | uVar3 & 0x1f) << 3;
}



/* ==== FUN_5444e370 @ 5444e370 ==== 
 * signature: uint __cdecl FUN_5444e370(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e370-5444e75c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_5444e370(uint param_1,uint param_2,uint param_3,uint param_4)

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
  
  fVar1 = (float)(int)(DAT_5446a7a8 - 1U & param_1) * _DAT_5446a880;
  fVar2 = (float)(int)(DAT_5446a7ac - 1U & param_2) * _DAT_5446a88c;
  fVar3 = fVar2 * fVar1;
  uVar4 = param_4 & param_2 | param_3 & param_1;
  if (DAT_5446a838 != uVar4) {
    uVar5 = (*DAT_5446a834)(param_1,param_2,param_3,param_4);
    uVar6 = (*DAT_5446a834)(param_1,DAT_5446a7ac + param_2,param_3,param_4);
    DAT_5446a86c = (*DAT_5446a834)(DAT_5446a7a8 + param_1,param_2,param_3,param_4);
    _DAT_5446a868 = (*DAT_5446a834)(DAT_5446a7a8 + param_1,DAT_5446a7ac + param_2,param_3,param_4);
    uVar7 = (uVar5 & 0xff0000) >> 0x10;
    fVar8 = (float10)uVar7;
    local_2c = (ulonglong)((DAT_5446a86c & 0xff0000) >> 0x10);
    fVar9 = (float10)local_2c;
    _DAT_5446a87c = (float)uVar7;
    local_2c = (ulonglong)((uVar6 & 0xff0000) >> 0x10);
    fVar10 = (float10)local_2c;
    _DAT_5446a83c = (float)(fVar9 - fVar8);
    local_2c = (ulonglong)((_DAT_5446a868 & 0xff0000) >> 0x10);
    _DAT_5446a7b0 = (float)(fVar10 - fVar8);
    uVar7 = uVar5 >> 8 & 0xff;
    fVar11 = (float10)uVar7;
    _DAT_5446a7a4 = (float)uVar7;
    _DAT_5446a844 = (float)((((float10)local_2c - fVar9) - fVar10) + fVar8);
    local_2c = (ulonglong)(DAT_5446a86c >> 8 & 0xff);
    fVar8 = (float10)local_2c;
    local_2c = (ulonglong)(uVar6 >> 8 & 0xff);
    fVar9 = (float10)local_2c;
    local_2c = (ulonglong)(_DAT_5446a868 >> 8 & 0xff);
    _DAT_5446a874 = (float)(fVar8 - fVar11);
    _DAT_5446a814 = (float)(fVar9 - fVar11);
    fVar10 = (float10)(uVar5 & 0xff);
    _DAT_5446a848 = (float)((((float10)local_2c - fVar8) - fVar9) + fVar11);
    _DAT_5446a854 = (float)(uVar5 & 0xff);
    local_2c = (ulonglong)(DAT_5446a86c & 0xff);
    fVar8 = (float10)local_2c;
    _DAT_5446a870 = (float)(fVar8 - fVar10);
    local_2c = (ulonglong)(_DAT_5446a868 & 0xff);
    _DAT_5446a794 = (float)((float10)(uVar6 & 0xff) - fVar10);
    fVar9 = (float10)(uVar5 >> 0x18);
    _DAT_5446a80c = (float)(uVar5 >> 0x18);
    _DAT_5446a81c = (float)((((float10)local_2c - fVar8) - (float10)(uVar6 & 0xff)) + fVar10);
    local_2c = (ulonglong)(DAT_5446a86c >> 0x18);
    fVar8 = (float10)local_2c;
    _DAT_5446a878 = (float)(fVar8 - fVar9);
    local_2c = (ulonglong)(_DAT_5446a868 >> 0x18);
    _DAT_5446a884 = (float)((float10)(uVar6 >> 0x18) - fVar9);
    _DAT_5446a804 = (float)((((float10)local_2c - fVar8) - (float10)(uVar6 >> 0x18)) + fVar9);
    DAT_5446a838 = uVar4;
  }
  local_2c._0_4_ =
       SUB84((double)(fVar2 * _DAT_5446a884 + _DAT_5446a804 * fVar3 + fVar1 * _DAT_5446a878 +
                      _DAT_5446a80c + (float)_DAT_54464458),0);
  uStack_8 = SUB84((double)(_DAT_5446a848 * fVar3 + _DAT_5446a874 * fVar1 + fVar2 * _DAT_5446a814 +
                            _DAT_5446a7a4 + (float)_DAT_54464458),0);
  uStack_18 = SUB84((double)(_DAT_5446a844 * fVar3 + fVar2 * _DAT_5446a7b0 + fVar1 * _DAT_5446a83c +
                             _DAT_5446a87c + (float)_DAT_54464458),0);
  uStack_10 = SUB84((double)(fVar1 * _DAT_5446a870 + fVar2 * _DAT_5446a794 + _DAT_5446a81c * fVar3 +
                             _DAT_5446a854 + (float)_DAT_54464458),0);
  return ((int)local_2c << 0x10 | uStack_8) << 8 | uStack_18 << 0x10 | uStack_10;
}



/* ==== FUN_5444e760 @ 5444e760 ==== 
 * signature: uint __cdecl FUN_5444e760(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 5444e760-5444ea0d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_5444e760(uint param_1,uint param_2,uint param_3,uint param_4)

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
  
  iVar6 = (int)DAT_5446a828 >> 0x19;
  if ((DAT_5446a788 & 0x400) != 0) {
    if (iVar6 < 0) {
      iVar6 = 0;
    }
    if (DAT_5446a888 < iVar6) {
      iVar6 = DAT_5446a888;
    }
    DAT_5446a82c = (&DAT_5446a7c8)[iVar6];
    if ((DAT_5446a788 & 0x40) == 0) {
      bVar5 = (byte)iVar6;
      uVar3 = (*DAT_5446a834)((int)((int)((param_4 & param_2) << (DAT_5446a7b4 & 0x1f)) >>
                                    (bVar5 & 0x1f) & param_4) >> (bVar5 & 0x1f) |
                              (int)(param_3 & param_1) >> (bVar5 & 0x1f) & param_3,0,0xffffffff,
                              0xffffffff);
    }
    else {
      uVar3 = FUN_5444ea10(param_1,param_2,param_3,param_4,iVar6);
    }
    iVar7 = iVar6 + 1;
    if (DAT_5446a888 < iVar6 + 1) {
      iVar7 = DAT_5446a888;
    }
    DAT_5446a82c = (&DAT_5446a7c8)[iVar7];
    if ((DAT_5446a788 & 0x40) == 0) {
      bVar5 = (byte)iVar7;
      uVar4 = (*DAT_5446a834)((int)((int)((param_4 & param_2) << (DAT_5446a7b4 & 0x1f)) >>
                                    (bVar5 & 0x1f) & param_4) >> (bVar5 & 0x1f) |
                              (int)(param_3 & param_1) >> (bVar5 & 0x1f) & param_3,0,0xffffffff,
                              0xffffffff);
    }
    else {
      uVar4 = FUN_5444ea10(param_1,param_2,param_3,param_4,iVar7);
    }
    fVar2 = (float)(int)(DAT_5446a7a0 - 1U & DAT_5446a828) * _DAT_5446a864;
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
  if (DAT_5446a888 < iVar6) {
    iVar6 = DAT_5446a888;
  }
  DAT_5446a82c = (&DAT_5446a7c8)[iVar6];
  if ((DAT_5446a788 & 0x40) != 0) {
    uVar3 = FUN_5444ea10(param_1,param_2,param_3,param_4,iVar6);
    return uVar3;
  }
  bVar5 = (byte)iVar6;
  uVar3 = (*DAT_5446a834)((int)((int)(param_2 & param_4) >> (bVar5 & 0x1f) & param_4) >>
                          (bVar5 & 0x1f) | (int)(param_1 & param_3) >> (bVar5 & 0x1f) & param_3,0,
                          0xffffffff,0xffffffff);
  return uVar3;
}



/* ==== FUN_5444ea10 @ 5444ea10 ==== 
 * signature: uint __cdecl FUN_5444ea10(uint param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 5444ea10-5444eeb0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_5444ea10(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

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
  
  DAT_5446a82c = (&DAT_5446a7c8)[param_5];
  fVar2 = (float)(int)(DAT_5446a7a8 - 1U & param_1) * _DAT_5446a880;
  fVar3 = (float)(int)(DAT_5446a7ac - 1U & param_2) * _DAT_5446a88c;
  uVar6 = param_4 & param_2;
  fVar4 = fVar3 * fVar2;
  uVar8 = param_3 & param_1 | uVar6;
  if (DAT_5446a838 != uVar8) {
    bVar1 = (byte)param_5;
    if (DAT_5446a838 + DAT_5446a7a8 == uVar8) {
      local_24 = DAT_5446a84c;
      uVar5 = DAT_5446a85c;
    }
    else {
      uVar7 = (int)(param_3 & param_1) >> (bVar1 & 0x1f) & param_3;
      uVar5 = (*DAT_5446a834)((int)((int)(uVar6 << (DAT_5446a7b4 & 0x1f)) >> (bVar1 & 0x1f) &
                                   param_4) >> (bVar1 & 0x1f) | uVar7,0,0xffffffff,0xffffffff);
      local_24 = (*DAT_5446a834)((int)((int)(param_2 + DAT_5446a7ac & param_4) >> (bVar1 & 0x1f) &
                                      param_4) >> (bVar1 & 0x1f) | uVar7,0,0xffffffff,0xffffffff);
    }
    DAT_5446a85c = (*DAT_5446a834)((int)((int)(uVar6 << (DAT_5446a7b4 & 0x1f)) >> (bVar1 & 0x1f) &
                                        param_4) >> (bVar1 & 0x1f) |
                                   (int)(param_1 + DAT_5446a7a8 & param_3) >> (bVar1 & 0x1f) &
                                   param_3,0,0xffffffff,0xffffffff);
    DAT_5446a84c = (*DAT_5446a834)((int)((int)(param_2 + DAT_5446a7ac & param_4) >> (bVar1 & 0x1f) &
                                        param_4) >> (bVar1 & 0x1f) |
                                   (int)(param_1 + DAT_5446a7a8 & param_3) >> (bVar1 & 0x1f) &
                                   param_3,0,0xffffffff,0xffffffff);
    uVar6 = (uVar5 & 0xff0000) >> 0x10;
    fVar9 = (float10)uVar6;
    _DAT_5446a840 = (float)uVar6;
    local_2c = (ulonglong)((DAT_5446a85c & 0xff0000) >> 0x10);
    fVar10 = (float10)local_2c;
    local_2c = (ulonglong)((local_24 & 0xff0000) >> 0x10);
    fVar11 = (float10)local_2c;
    _DAT_5446a820 = (float)(fVar10 - fVar9);
    _DAT_5446a78c = (float)(fVar11 - fVar9);
    local_2c = (ulonglong)((DAT_5446a84c & 0xff0000) >> 0x10);
    uVar6 = uVar5 >> 8 & 0xff;
    fVar12 = (float10)uVar6;
    _DAT_5446a850 = (float)uVar6;
    _DAT_5446a818 = (float)((((float10)local_2c - fVar10) - fVar11) + fVar9);
    local_2c = (ulonglong)(DAT_5446a85c >> 8 & 0xff);
    fVar9 = (float10)local_2c;
    local_2c = (ulonglong)(local_24 >> 8 & 0xff);
    fVar10 = (float10)local_2c;
    local_2c = (ulonglong)(DAT_5446a84c >> 8 & 0xff);
    _DAT_5446a7f4 = (float)(fVar9 - fVar12);
    _DAT_5446a810 = (float)(fVar10 - fVar12);
    fVar11 = (float10)(uVar5 & 0xff);
    _DAT_5446a830 = (float)((((float10)local_2c - fVar9) - fVar10) + fVar12);
    _DAT_5446a7fc = (float)(uVar5 & 0xff);
    local_2c = (ulonglong)(DAT_5446a85c & 0xff);
    fVar9 = (float10)local_2c;
    _DAT_5446a858 = (float)(fVar9 - fVar11);
    local_2c = (ulonglong)(DAT_5446a84c & 0xff);
    _DAT_5446a7bc = (float)((float10)(local_24 & 0xff) - fVar11);
    fVar10 = (float10)(uVar5 >> 0x18);
    _DAT_5446a79c = (float)(uVar5 >> 0x18);
    _DAT_5446a808 = (float)((((float10)local_2c - fVar9) - (float10)(local_24 & 0xff)) + fVar11);
    local_2c = (ulonglong)(DAT_5446a85c >> 0x18);
    fVar9 = (float10)local_2c;
    _DAT_5446a7c0 = (float)(fVar9 - fVar10);
    local_2c = (ulonglong)(DAT_5446a84c >> 0x18);
    _DAT_5446a7c4 = (float)((float10)(local_24 >> 0x18) - fVar10);
    _DAT_5446a790 = (float)((((float10)local_2c - fVar9) - (float10)(local_24 >> 0x18)) + fVar10);
    DAT_5446a838 = uVar8;
  }
  local_2c._0_4_ =
       SUB84((double)(_DAT_5446a790 * fVar4 + fVar2 * _DAT_5446a7c0 + _DAT_5446a7c4 * fVar3 +
                      _DAT_5446a79c + (float)_DAT_54464458),0);
  uStack_8 = SUB84((double)(_DAT_5446a810 * fVar3 + _DAT_5446a830 * fVar4 + _DAT_5446a7f4 * fVar2 +
                            _DAT_5446a850 + (float)_DAT_54464458),0);
  local_18 = SUB84((double)(_DAT_5446a820 * fVar2 + _DAT_5446a78c * fVar3 + _DAT_5446a818 * fVar4 +
                            _DAT_5446a840 + (float)_DAT_54464458),0);
  local_10 = SUB84((double)(_DAT_5446a808 * fVar4 + _DAT_5446a7bc * fVar3 + _DAT_5446a858 * fVar2 +
                            _DAT_5446a7fc + (float)_DAT_54464458),0);
  return ((int)local_2c << 0x10 | uStack_8) << 8 | local_18 << 0x10 | local_10;
}



/* ==== FUN_5444eec0 @ 5444eec0 ==== 
 * signature: int __cdecl FUN_5444eec0(int param_1)
 * body: 5444eec0-5444eed9
 */

int __cdecl FUN_5444eec0(int param_1)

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



/* ==== FUN_5444eee0 @ 5444eee0 ==== 
 * signature: undefined __cdecl FUN_5444eee0(int param_1, int param_2, uint param_3, int param_4, uint param_5, int param_6, int param_7, int param_8, int param_9, int param_10, uint param_11, int param_12, int param_13, int param_14, int param_15, int param_16, int param_17, int param_18, undefined4 param_19, undefined4 param_20, double param_21, double param_22, double param_23, float param_24, float param_25, float param_26, float param_27, float param_28, float param_29, float param_30, float param_31, float param_32, float param_33, float param_34, float param_35, float param_36, float param_37, float param_38, float param_39, float param_40, float param_41, float param_42, float param_43, float param_44, float param_45, float param_46, float param_47, float param_48, float param_49, float param_50, float param_51, float param_52, float param_53, float param_54, float param_55, float param_56, float param_57, float param_58, float param_59)
 * body: 5444eee0-5444fdec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_5444eee0(int param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6,int param_7,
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
  short *psVar7;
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
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  int *local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  double local_ac;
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
  short sStack_30;
  int iStack_28;
  int iStack_20;
  int iStack_18;
  uint uStack_10;
  uint uStack_8;
  
  local_b4 = *(int *)(param_13 + 0x2c) + param_5 * param_15 * 2;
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
    goto LAB_5444efd4;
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
LAB_5444efd4:
    local_118 = 0;
    local_110 = local_114;
    local_10c = local_114;
  }
  if ((DAT_5446a788 & 0x80000) != 0) {
    local_98 = *(int *)(*(int *)(param_1 + 0x94) + 0x1c);
    uVar8 = *(uint *)(local_98 + 8);
    local_100 = (ulonglong)((uVar8 & 0xff0000) >> 0x10);
    local_f8 = (float)local_100;
    local_100 = (ulonglong)(uVar8 >> 8 & 0xff);
    local_f4 = (float)local_100;
    local_f0 = (float)(uVar8 & 0xff);
    local_100._0_4_ = uVar8 & 0xff;
  }
  if ((DAT_5446a788 & 0x20) == 0) {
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
  local_b8 = param_5 * param_14 + *(int *)(param_12 + 0x2c);
  local_b0 = param_2;
  local_80 = (uint)local_100;
  do {
    iVar4 = param_6;
    if (local_b0 != 0) {
      do {
        local_b0 = local_b0 + -1;
        iVar6 = (int)(param_3 + 0xffff) >> 0x10;
        DAT_5446a838 = 0xffffffff;
        local_bc = ((param_4 + 0xffff >> 0x10) - iVar6 ^ param_11) - param_11;
        if (0 < local_bc) {
          local_ac = param_21 - 0.5;
          local_ec = param_36;
          local_e8 = param_39;
          local_e4 = param_42;
          local_cc = param_45;
          local_d8 = param_51;
          local_d4 = param_54;
          local_d0 = param_57;
          if ((DAT_5446a788 & 1) != 0) {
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
          if ((DAT_5446a788 & 0x20) != 0) {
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
            if ((DAT_5446a788 & 8) == 0) {
              local_68 = SUB84(*(double *)(&DAT_54464458 + param_16 * 8) + (double)local_120,0);
              local_60 = SUB84(*(double *)(&DAT_54464458 + param_17 * 8) + (double)local_11c,0);
              local_58 = SUB84(*(double *)(&DAT_54464458 + param_16 * 8) + (double)param_25,0);
              local_dc = 99999;
              local_c4 = local_58;
              local_50 = SUB84(*(double *)(&DAT_54464458 + param_17 * 8) + (double)param_28,0);
              local_c0 = local_50;
              local_100._0_4_ = local_68;
              local_80 = local_60;
            }
            else {
              local_100._0_4_ = 0;
              if (ABS(local_138) != 0.0) {
                if (DAT_544677ac == 0) {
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
                if (DAT_544677ac == 0) {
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
                if (DAT_544677ac == 0) {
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
                if (DAT_544677ac == 0) {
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
              local_c4 = (int)(local_108 - (uint)local_100) >> 4;
              local_c0 = (int)(local_104 - local_80) >> 4;
            }
            if ((DAT_5446a788 & 0x600) != 0) {
              local_48 = SUB84(*(double *)(&DAT_54464458 + param_18 * 8) + (double)local_134,0);
              local_40 = SUB84(*(double *)(&DAT_54464458 + param_18 * 8) + (double)param_34,0);
              DAT_5446a828 = local_48;
              local_88 = local_40;
            }
          }
          uVar5 = param_11 + iVar6;
          uVar8 = uVar8 + (uVar5 & 3) * 4;
          local_c8 = (int *)(local_b8 + uVar5 * 4);
          psVar7 = (short *)(local_b4 + uVar5 * 2);
          uVar5 = (uint)local_100;
          uVar9 = local_80;
          do {
            local_80 = local_104;
            local_100._0_4_ = local_108;
            if ((DAT_5446a788 & 0x20) == 0) {
              fStack_128 = local_ec;
              fStack_124 = local_e8;
              local_134 = local_e4;
            }
            else {
              uStack_e0 = (*DAT_5446a860)(DAT_5446a7b8 + uVar5,DAT_5446a7f8 + uVar9,param_19,
                                          param_20);
              fStack_128 = (float)((uStack_e0 & 0xff0000) >> 0x10) * local_ec;
              fStack_124 = (float)(uStack_e0 >> 8 & 0xff) * local_e8;
              local_134 = (float)(uStack_e0 & 0xff) * local_e4;
            }
            local_ec = param_37 + local_ec;
            local_e8 = param_40 + local_e8;
            local_e4 = local_e4 + param_43;
            local_cc = local_cc + param_46;
            if ((DAT_5446a788 & 2) != 0) {
              fStack_128 = local_d8 + fStack_128;
              fStack_124 = local_d4 + fStack_124;
              local_134 = local_d0 + local_134;
              local_d8 = local_d8 + param_52;
              local_d4 = param_55 + local_d4;
              local_d0 = param_58 + local_d0;
            }
            if ((DAT_5446a788 & 1) != 0) {
              fStack_128 = local_12c * fStack_128 + local_f8;
              fStack_124 = local_12c * fStack_124 + local_f4;
              local_134 = local_12c * local_134 + local_f0;
              local_12c = local_12c + param_49;
              local_f8 = local_a4 + local_f8;
              local_f4 = local_a0 + local_f4;
              local_f0 = local_9c + local_f0;
            }
            if ((DAT_5446a788 & 4) == 0) {
LAB_5444f8d8:
              sStack_30 = SUB82(local_ac + _DAT_544644d8,0);
              if (-1 < (int)((((int)sStack_30 - (int)*psVar7 | local_118) & local_114 ^ local_110) -
                            local_10c)) {
                *psVar7 = sStack_30;
                if ((DAT_5446a788 & 0x80000) != 0) {
                  fVar11 = (float10)(*DAT_5446a798)(local_98,(float)(param_22 + local_ac));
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
                if ((DAT_5446a788 & 2) != 0) {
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
                *local_c8 = *(int *)(param_1 + 0x878 + iStack_28 * 4) +
                            *(int *)(param_1 + 0xc98 + iStack_20 * 4) +
                            *(int *)(param_1 + 0x458 + iStack_18 * 4);
              }
            }
            else {
              if ((DAT_5446a788 & 0x20) == 0) {
                uStack_38 = SUB84((double)(local_cc + (float)_DAT_54464498),0);
              }
              else {
                uStack_38 = uStack_e0 >> 0x18;
              }
              if ((int)(uint)(byte)(&DAT_54467588)[uVar8] < (int)uStack_38) goto LAB_5444f8d8;
            }
            local_ac = param_22 + local_ac;
            psVar7 = psVar7 + param_11 * 2 + 1;
            local_c8 = local_c8 + param_11 * 2 + 1;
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
                if (DAT_544677ac == 0) {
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
                if (DAT_544677ac == 0) {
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
              local_c4 = (int)(local_108 - (uint)local_100) >> 4;
              local_c0 = (int)(local_104 - local_80) >> 4;
            }
            else {
              local_100._0_4_ = uVar5 + local_c4;
              local_80 = uVar9 + local_c0;
            }
            DAT_5446a828 = DAT_5446a828 + local_88;
            local_bc = local_bc + -1;
            uVar5 = (uint)local_100;
            uVar9 = local_80;
          } while (local_bc != 0);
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
        local_b8 = local_b8 + param_14;
        local_b4 = local_b4 + param_15 * 2;
      } while (local_b0 != 0);
    }
    param_4 = param_7;
    param_10 = param_8;
    bVar10 = param_6 == 0;
    param_6 = 0;
    local_b0 = iVar4;
    if (bVar10) {
      return;
    }
  } while( true );
}



/* ==== FUN_5444fe10 @ 5444fe10 ==== 
 * signature: float10 __cdecl FUN_5444fe10(int param_1, int * param_2, float param_3, float param_4, float param_5, float param_6, float param_7, float param_8, float param_9, int param_10)
 * body: 5444fe10-5444ffa0
 */

float10 __cdecl
FUN_5444fe10(int param_1,int *param_2,float param_3,float param_4,float param_5,float param_6,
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
  fVar3 = (float10)*(float *)(param_1 + 0x18) - (float10)768.0;
  fVar4 = (float10)*(float *)(param_1 + 0x1c) - (float10)768.0;
  fVar5 = fVar3 * (float10)param_8;
  if (DAT_544677ac == 0) {
    fVar3 = ((float10)param_3 - (float10)param_7 * fVar3) / fVar2;
  }
  else {
    fVar3 = FUN_5445c1e7();
    fVar4 = extraout_ST1;
  }
  fVar6 = (float10)param_7 * fVar4;
  if (DAT_544677ac == 0) {
    fVar5 = ((float10)param_4 - fVar5) / fVar2;
  }
  else {
    fVar5 = FUN_5445c1e7();
    fVar6 = extraout_ST1_00;
  }
  fVar4 = fVar4 * (float10)param_8;
  if (DAT_544677ac == 0) {
    fVar6 = ((float10)param_5 - fVar6) / fVar2;
  }
  else {
    fVar6 = FUN_5445c1e7();
    fVar5 = extraout_ST1_01;
  }
  fVar7 = (float10)param_10;
  if (DAT_544677ac == 0) {
    fVar2 = ((float10)param_6 - fVar4) / fVar2;
  }
  else {
    fVar2 = FUN_5445c1e7();
    fVar7 = extraout_ST1_02;
  }
  fVar1 = (float)-((fVar7 * (float10)2.0 + (float10)1.0) * (float10)param_9);
  fVar4 = fVar6 * (float10)param_2[1];
  fVar2 = ((float10)fVar1 * fVar6 + fVar2) * (float10)param_2[1];
  fVar6 = fVar3 * (float10)*param_2;
  fVar1 = (float)(((float10)fVar1 * fVar3 + fVar5) * (float10)*param_2);
  fVar4 = SQRT(fVar6 * fVar6 + fVar4 * fVar4) *
          (float10)(float)SQRT((float10)fVar1 * (float10)fVar1 + fVar2 * fVar2);
  if (fVar4 < (float10)1.0) {
    local_8 = 0.0;
  }
  else {
    fVar4 = (float10)log2((float10)(float)fVar4);
    local_8 = (float)((float10)0.6931471805599453 * fVar4 * (float10)0.7213475);
  }
  if ((float)DAT_5446a888 < local_8) {
    local_8 = (float)DAT_5446a888;
  }
  return (float10)local_8;
}



/* ==== FUN_5444ffb0 @ 5444ffb0 ==== 
 * signature: undefined4 __cdecl FUN_5444ffb0(float * param_1, float * param_2, float * param_3)
 * body: 5444ffb0-54450016
 */

undefined4 __cdecl FUN_5444ffb0(float *param_1,float *param_2,float *param_3)

{
  if (((*param_2 - 2048.0) - (*param_1 - 2048.0)) * ((param_3[1] - 2048.0) - (param_1[1] - 2048.0))
      <= ((*param_3 - 2048.0) - (*param_1 - 2048.0)) *
         ((param_2[1] - 2048.0) - (param_1[1] - 2048.0))) {
    return 1;
  }
  return 0;
}



/* ==== FUN_54450020 @ 54450020 ==== 
 * signature: undefined __cdecl FUN_54450020(int param_1, float * param_2, float * param_3, int param_4, int param_5, undefined4 param_6, undefined4 param_7, int param_8, int param_9, int param_10, int param_11, int param_12, int param_13, int param_14, int param_15, float param_16, float param_17)
 * body: 54450020-544508ad
 */

void __cdecl
FUN_54450020(int param_1,float *param_2,float *param_3,int param_4,int param_5,undefined4 param_6,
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
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_4;
  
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
    if ((DAT_5446a788 & 0x2000) != 0) {
      FUN_54451860(param_1,(int)pfVar12,param_4,param_5,param_6,param_7,param_8,param_9,param_11,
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
    if (DAT_544677ac == 0) {
      fVar14 = (((float10)param_3[2] - (float10)2.0) - (float10)(fVar1 - 2.0)) / (float10)(int)fVar5
      ;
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
    local_4 = (float)fVar14;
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
    uVar10 = DAT_5446a788 & 8;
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
    if (DAT_544677ac == 0) {
      fVar15 = ((float10)local_70 - (float10)local_60) / (float10)(int)fVar5;
    }
    else {
      __adj_fdiv_m32((uint)fVar2);
      uVar10 = extraout_ECX;
      fVar15 = extraout_ST0_00;
      fVar14 = extraout_ST1;
    }
    uVar10 = (uint)(uVar10 == 0) * 0x40;
    if (DAT_544677ac == 0) {
      fVar14 = fVar14 / (float10)(int)fVar5;
    }
    else {
      __adj_fdiv_m32((uint)fVar2);
      fVar14 = extraout_ST0_01;
    }
    if ((uVar10 & 0x40) == 0) {
      local_10 = local_80;
      if (DAT_544677ac == 0) {
        fVar16 = ((float10)local_88 - (float10)local_80) / (float10)(int)fVar5;
      }
      else {
        __adj_fdiv_m32((uint)fVar2);
        fVar16 = extraout_ST0_02;
      }
      local_14 = (float)fVar16;
    }
    if ((DAT_5446a788 & 0x600) != 0) {
      fVar16 = FUN_54451550(pfVar12,param_3,(int *)**(undefined4 **)(param_1 + 0xd0));
      local_18 = (float)fVar16;
      local_1c = 0.0;
    }
    uVar11 = 0;
    fVar3 = (float)(((uint)local_78 & 0xff0000) >> 0x10) * 0.003921569;
    uVar6 = 0;
    fVar16 = (float10)((uint)local_78 >> 8 & 0xff);
    if (DAT_544677ac == 0) {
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
    if (DAT_544677ac == 0) {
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
    if (DAT_544677ac == 0) {
      fVar21 = ((float10)CONCAT44(uVar11,uVar10) * (float10)0.003921569 -
               (float10)(float)(fVar18 * (float10)0.003921569)) / (float10)(int)fVar5;
    }
    else {
      uVar7 = __adj_fdiv_m32((uint)fVar2);
      uVar11 = extraout_ECX_02;
      fVar21 = extraout_ST0_05;
      fVar20 = extraout_ST1_02;
    }
    uVar10 = (uint)((DAT_5446a788 & 1) == 0) * 0x40;
    if (DAT_544677ac == 0) {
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
      if (DAT_544677ac == 0) {
        fVar23 = ((float10)CONCAT44(uVar11,(uint)param_17 >> 0x18) * (float10)0.003921569 - fVar23)
                 / (float10)(int)fVar5;
      }
      else {
        __adj_fdiv_m32((uint)fVar2);
        fVar23 = extraout_ST0_07;
      }
      local_38 = (float)fVar23;
    }
    if ((DAT_5446a788 & 2) != 0) {
      uVar11 = 0;
      uVar10 = ((uint)local_5c & 0xff0000) >> 0x10;
      local_3c = (float)uVar10;
      uVar7 = (uint)param_17 >> 8 & 0xff;
      fVar23 = (float10)((uint)local_5c >> 8 & 0xff);
      if (DAT_544677ac == 0) {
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
      if (DAT_544677ac == 0) {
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
      if (DAT_544677ac == 0) {
        fVar23 = ((float10)CONCAT44(uVar11,uVar10) - fVar24) / (float10)(int)fVar5;
      }
      else {
        __adj_fdiv_m32((uint)fVar2);
        fVar23 = extraout_ST0_10;
      }
      local_50 = (float)fVar23;
    }
    FUN_544508b0(param_1,local_68,(uint)local_54,(int)fVar13,(int)fVar4,param_4,param_5,param_11,
                 param_12,param_8,param_9,param_10,param_7,param_6,fVar1 - 2.0,local_4,local_60,
                 (float)fVar15,local_64,(float)fVar14,local_10,local_14,local_18,local_1c,fVar3,
                 (float)fVar17,(float)(fVar16 * (float10)0.003921569),(float)fVar19,
                 (float)(fVar18 * (float10)0.003921569),(float)fVar21,
                 (float)(fVar20 * (float10)0.003921569),(float)fVar22,local_34,local_38,local_3c,
                 local_40,local_44,local_48,local_4c,local_50);
  }
  return;
}



/* ==== FUN_544508b0 @ 544508b0 ==== 
 * signature: undefined __cdecl FUN_544508b0(int param_1, uint param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11, int param_12, undefined4 param_13, undefined4 param_14, float param_15, float param_16, float param_17, float param_18, float param_19, float param_20, float param_21, float param_22, float param_23, float param_24, float param_25, float param_26, float param_27, float param_28, float param_29, float param_30, float param_31, float param_32, float param_33, float param_34, float param_35, float param_36, float param_37, float param_38, float param_39, float param_40)
 * body: 544508b0-54451523
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_544508b0(int param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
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
  short sVar7;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int extraout_EDX_03;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  short *psVar12;
  float10 fVar13;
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
    goto LAB_5445097c;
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
LAB_5445097c:
    local_c8 = 0;
    local_c0 = local_c4;
    local_bc = local_c4;
  }
  if ((DAT_5446a788 & 0x20) == 0) {
    param_25 = param_25 * 255.0;
    param_27 = param_27 * 255.0;
    param_29 = param_29 * 255.0;
    param_26 = param_26 * 255.0;
    param_28 = param_28 * 255.0;
    param_30 = param_30 * 255.0;
  }
  fVar4 = (float)_DAT_54464518;
  local_e0._0_4_ = SUB84((double)((param_15 + (float)_DAT_54464518) - 0.5),0);
  local_9c = (uint)local_e0;
  if ((DAT_5446a788 & 1) != 0) {
    local_a0 = param_33;
    uVar10 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
    fVar1 = 1.0 - param_33;
    local_e0 = (ulonglong)((uVar10 & 0xff0000) >> 0x10);
    fVar3 = (float)local_e0;
    local_68 = fVar3 * fVar1;
    local_e0 = (ulonglong)(uVar10 >> 8 & 0xff);
    fVar2 = (float)local_e0;
    local_64 = fVar2 * fVar1;
    local_e0 = (ulonglong)(uVar10 & 0xff);
    local_4c = -(fVar3 * param_34);
    local_48 = -(fVar2 * param_34);
    local_60 = (float)local_e0 * fVar1;
    local_44 = -((float)local_e0 * param_34);
  }
  local_cc = param_21;
  local_98 = param_17;
  local_94 = param_19;
  if ((DAT_5446a788 & 8) == 0) {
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
      if (DAT_544677ac == 0) {
        fVar13 = (float10)param_17 / (float10)param_21;
      }
      else {
        __adj_fdiv_m32((uint)param_21);
        fVar13 = extraout_ST0;
      }
      local_e0._0_4_ =
           SUB84((double)(fVar13 + (float10)*(double *)(&DAT_54464458 + param_10 * 8)),0);
      local_90 = (uint)local_e0;
    }
    local_8c = 0;
    if (ABS(param_21) != 0.0) {
      if (DAT_544677ac == 0) {
        fVar13 = (float10)param_19 / (float10)param_21;
      }
      else {
        __adj_fdiv_m32((uint)param_21);
        local_90 = extraout_EDX;
        fVar13 = extraout_ST0_00;
      }
      local_e0._0_4_ =
           SUB84((double)(fVar13 + (float10)*(double *)(&DAT_54464458 + param_11 * 8)),0);
      local_8c = (uint)local_e0;
    }
    local_98 = param_18 * 16.0 + param_17;
    local_94 = param_20 * 16.0 + param_19;
    local_cc = param_22 * 16.0 + param_21;
    if (local_cc == 0.0) {
      local_ac = 0;
    }
    else {
      if (DAT_544677ac == 0) {
        fVar13 = (float10)local_98 / (float10)local_cc;
      }
      else {
        __adj_fdiv_m32((uint)local_cc);
        local_8c = extraout_ECX;
        local_90 = extraout_EDX_00;
        fVar13 = extraout_ST0_01;
      }
      local_e0._0_4_ =
           SUB84((double)(fVar13 + (float10)*(double *)(&DAT_54464458 + param_10 * 8)),0);
      local_ac = (uint)local_e0;
    }
    if (ABS(local_cc) == 0.0) {
      local_a8 = 0;
    }
    else {
      if (DAT_544677ac == 0) {
        fVar13 = (float10)local_94 / (float10)local_cc;
      }
      else {
        __adj_fdiv_m32((uint)local_cc);
        local_8c = extraout_ECX_00;
        local_90 = extraout_EDX_01;
        fVar13 = extraout_ST0_02;
      }
      local_e0._0_4_ =
           SUB84((double)(fVar13 + (float10)*(double *)(&DAT_54464458 + param_11 * 8)),0);
      local_a8 = (uint)local_e0;
    }
    local_78 = 0x10;
    local_54 = local_ac - local_90 >> 4;
    local_50 = local_a8 - local_8c >> 4;
  }
  if ((DAT_5446a788 & 0x600) != 0) {
    local_e0._0_4_ = SUB84(*(double *)(&DAT_54464458 + param_12 * 8) + (double)param_23,0);
    DAT_5446a828 = (uint)local_e0;
    local_e0._0_4_ = SUB84(*(double *)(&DAT_54464458 + param_12 * 8) + (double)param_24,0);
    local_34 = (uint)local_e0;
  }
  if (param_8 < 1) {
    piVar9 = (int *)((*(int *)(param_6 + 0x2c) - param_3 * param_8) + param_2 * 4);
  }
  else {
    piVar9 = (int *)(param_3 * param_8 + *(int *)(param_6 + 0x2c) + param_2 * 4);
  }
  if (param_9 < 1) {
    iVar11 = -(param_3 * param_9);
  }
  else {
    iVar11 = param_3 * param_9;
  }
  uVar10 = (param_3 & 3) * 4 + (param_2 & 3) * 4;
  psVar12 = (short *)(*(int *)(param_7 + 0x2c) + (iVar11 + param_2) * 2);
  iVar11 = param_5;
  if (param_5 < param_4) {
    iVar11 = param_4;
  }
  local_a4 = iVar11 + 1;
  if ((DAT_5446a788 & 0x2000) == 0) {
    local_a4 = iVar11;
  }
  local_d4 = 0;
  iVar5 = param_4 + 1;
  iVar6 = param_5 + 1;
  local_74 = param_35;
  local_70 = param_37;
  local_6c = param_39;
  iVar11 = local_ac;
  iVar8 = local_a8;
  do {
    if (local_a4 == 0) {
      return;
    }
    fStack_d8 = param_25;
    fStack_b4 = param_27;
    fStack_b0 = param_29;
    if ((DAT_5446a788 & 0x20) != 0) {
      uStack_7c = (*DAT_5446a860)(local_90,local_8c,param_13,param_14);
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
    if ((DAT_5446a788 & 2) != 0) {
      fStack_d8 = fStack_d8 + local_74;
      fStack_b4 = fStack_b4 + local_70;
      fStack_b0 = fStack_b0 + local_6c;
      local_74 = local_74 + param_36;
      local_70 = local_70 + param_38;
      local_6c = param_40 + local_6c;
    }
    if ((DAT_5446a788 & 1) != 0) {
      fStack_d8 = fStack_d8 * local_a0 + local_68;
      fStack_b4 = fStack_b4 * local_a0 + local_64;
      fStack_b0 = fStack_b0 * local_a0 + local_60;
      local_a0 = local_a0 + param_34;
      local_68 = local_68 + local_4c;
      local_64 = local_48 + local_64;
      local_60 = local_44 + local_60;
    }
    local_30 = SUB84((double)(param_16 + fVar4),0);
    if ((DAT_5446a788 & 4) == 0) {
LAB_54451196:
      sVar7 = (short)((uint)local_9c >> 8);
      if (-1 < (int)((((int)sVar7 - (int)*psVar12 | local_c8) & local_c4 ^ local_c0) - local_bc)) {
        *psVar12 = sVar7;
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
        *piVar9 = *(int *)(param_1 + 0x458 +
                          (((int)uStack_28 < 0x100) - 1 & 0xff | uStack_28 & 0xff) * 4) +
                  *(int *)(param_1 + 0x878 +
                          (((int)fStack_d8 < 0x100) - 1 & 0xff | (uint)fStack_d8 & 0xff) * 4) +
                  *(int *)(param_1 + 0xc98 +
                          (((int)uStack_d0 < 0x100) - 1 & 0xff | uStack_d0 & 0xff) * 4);
      }
    }
    else {
      if ((DAT_5446a788 & 0x20) == 0) {
        local_e0._0_4_ = SUB84((double)(local_b8 + (float)_DAT_54464498),0);
      }
      else {
        local_e0._0_4_ = uStack_7c >> 0x18;
      }
      if ((int)(uint)(byte)(&DAT_544675a8)[uVar10] <= (int)(uint)local_e0) goto LAB_54451196;
    }
    local_9c = local_9c + local_30;
    if (param_5 == 0) {
LAB_54451395:
      psVar12 = psVar12 + 1;
      piVar9 = piVar9 + 1;
      uVar10 = uVar10 + 4 & 0xf;
    }
    else if (param_4 == 0) {
      piVar9 = (int *)((int)piVar9 + param_8);
      psVar12 = psVar12 + param_9;
      uVar10 = uVar10 + 1 & 3;
    }
    else if (param_5 < param_4) {
      psVar12 = psVar12 + 1;
      piVar9 = piVar9 + 1;
      uVar10 = uVar10 + 4 & 0xf;
      local_d4 = local_d4 + iVar6;
      if (iVar5 <= local_d4) {
        local_d4 = local_d4 - iVar5;
        piVar9 = (int *)((int)piVar9 + param_8);
        psVar12 = psVar12 + param_9;
        uVar10 = uVar10 + 1 & 3;
      }
    }
    else {
      piVar9 = (int *)((int)piVar9 + param_8);
      psVar12 = psVar12 + param_9;
      local_d4 = local_d4 + iVar5;
      if (iVar6 <= local_d4) {
        local_d4 = local_d4 - iVar6;
        goto LAB_54451395;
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
        if (DAT_544677ac == 0) {
          fVar13 = (float10)local_98 / (float10)local_cc;
        }
        else {
          __adj_fdiv_m32((uint)local_cc);
          iVar11 = extraout_ECX_01;
          iVar8 = extraout_EDX_02;
          fVar13 = extraout_ST0_03;
        }
        iStack_10 = SUB84((double)(fVar13 + (float10)*(double *)(&DAT_54464458 + param_10 * 8)),0);
        local_ac = iStack_10;
      }
      if (ABS(local_cc) == 0.0) {
        local_a8 = 0;
      }
      else {
        if (DAT_544677ac == 0) {
          fVar13 = (float10)local_94 / (float10)local_cc;
        }
        else {
          __adj_fdiv_m32((uint)local_cc);
          iVar11 = extraout_ECX_02;
          iVar8 = extraout_EDX_03;
          fVar13 = extraout_ST0_04;
        }
        iStack_8 = SUB84((double)(fVar13 + (float10)*(double *)(&DAT_54464458 + param_11 * 8)),0);
        local_a8 = iStack_8;
      }
      local_78 = 0x10;
      local_54 = local_ac - iVar11 >> 4;
      local_50 = local_a8 - iVar8 >> 4;
      local_90 = iVar11;
      local_8c = iVar8;
    }
    else {
      local_90 = local_90 + local_54;
      local_8c = local_8c + local_50;
      local_ac = iVar11;
      local_a8 = iVar8;
    }
    DAT_5446a828 = DAT_5446a828 + local_34;
    local_a4 = local_a4 + -1;
    param_31 = local_b8;
    iVar11 = local_ac;
    iVar8 = local_a8;
  } while( true );
}



/* ==== FUN_54451550 @ 54451550 ==== 
 * signature: float10 __cdecl FUN_54451550(float * param_1, float * param_2, int * param_3)
 * body: 54451550-54451613
 */

float10 __cdecl FUN_54451550(float *param_1,float *param_2,int *param_3)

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
  if (DAT_544677ac == 0) {
    fVar2 = SQRT(fVar3 * fVar3 + fVar2 * fVar2) / SQRT((float10)fVar1);
  }
  else {
    fVar2 = FUN_5445c1e7();
  }
  local_4 = (float)(fVar2 - (float10)1.0);
  if (fVar2 - (float10)1.0 < (float10)0.0) {
    local_4 = 0.0;
  }
  if ((float)DAT_5446a888 < local_4) {
    local_4 = (float)DAT_5446a888;
  }
  return (float10)local_4;
}



/* ==== FUN_54451620 @ 54451620 ==== 
 * signature: undefined __cdecl FUN_54451620(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 54451620-54451769
 */

void __cdecl FUN_54451620(int param_1,int param_2,int param_3,ushort *param_4)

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
  FUN_5444d7c0(param_1,&local_20,&local_24,&local_14,&local_18,&local_1c,&local_10,&local_c);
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
      FUN_54450020(param_1,pfVar9,pfVar7,local_4,local_8,local_c,local_10,local_14,local_18,local_1c
                   ,local_20,local_24,iVar3,iVar4,0,0.0,0.0);
      pfVar9 = pfVar6;
    }
  }
  return;
}



/* ==== FUN_54451770 @ 54451770 ==== 
 * signature: undefined __cdecl FUN_54451770(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 54451770-54451853
 */

void __cdecl FUN_54451770(int param_1,int param_2,int param_3,ushort *param_4)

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
  FUN_5444d7c0(param_1,&local_20,&local_24,&local_14,&local_18,&local_1c,&local_10,&local_c);
  for (uVar5 = (uint)uVar2; uVar5 != 0; uVar5 = uVar5 - 1) {
    uVar2 = *param_4;
    puVar1 = param_4 + 1;
    param_4 = param_4 + 2;
    FUN_54450020(param_1,(float *)((uint)uVar2 * 0x20 + param_3),
                 (float *)((uint)*puVar1 * 0x20 + param_3),local_4,local_8,local_c,local_10,local_14
                 ,local_18,local_1c,local_20,local_24,iVar4,iVar3,0,0.0,0.0);
  }
  return;
}



/* ==== FUN_54451860 @ 54451860 ==== 
 * signature: undefined __cdecl FUN_54451860(int param_1, int param_2, int param_3, int param_4, undefined4 param_5, undefined4 param_6, int param_7, int param_8, int param_9, int param_10, int param_11, uint param_12, uint param_13)
 * body: 54451860-54451e2e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54451860(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,undefined4 param_6,
            int param_7,int param_8,int param_9,int param_10,int param_11,uint param_12,
            uint param_13)

{
  short *psVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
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
  
  switch(*(undefined4 *)(*(int *)(param_1 + 0x94) + 0x48)) {
  case 1:
    uVar10 = 0xffffffff;
    local_54 = 0xffffffff;
    local_50 = 0;
    local_4c = 0;
    break;
  case 2:
    local_54 = 0xffffffff;
    local_50 = 0xffffffff;
    goto LAB_54451924;
  case 3:
    uVar10 = 0x80000000;
    local_54 = 0xffffffff;
    local_50 = 0xffffffff;
    local_4c = 0x7fffffff;
    break;
  case 4:
    uVar10 = 0;
    local_54 = 0xffffffff;
    local_50 = 0xffffffff;
    local_4c = -1;
    break;
  case 5:
    local_54 = 0xffffffff;
    local_4c = 1;
    uVar10 = 0;
    local_50 = 0;
    break;
  case 6:
    local_54 = 0x7fffffff;
    local_4c = 1;
    uVar10 = 0;
    local_50 = 0;
    break;
  default:
    local_54 = 0xffffffff;
    goto LAB_54451920;
  case 8:
    local_54 = 0;
LAB_54451920:
    local_50 = 0;
LAB_54451924:
    uVar10 = 0;
    local_4c = 0;
  }
  lVar14 = __ftol();
  lVar15 = __ftol();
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
  if ((DAT_5446a788 & 1) != 0) {
    local_64 = (ulonglong)(param_13 >> 0x18);
    local_3c = (float)local_64 * 0.003921569;
  }
  if ((DAT_5446a788 & 2) != 0) {
    local_64 = (ulonglong)((param_13 & 0xff0000) >> 0x10);
    local_34 = (float)local_64;
    local_64 = (ulonglong)(param_13 >> 8 & 0xff);
    local_30 = (float)local_64;
    local_64 = (ulonglong)(param_13 & 0xff);
    local_2c = (float)local_64;
  }
  uVar9 = *(uint *)(param_1 + 0xf0);
  uVar11 = *(uint *)(param_1 + 0xf4);
  iVar13 = *(int *)(param_1 + 0xf8) + uVar9;
  iVar12 = *(int *)(param_1 + 0xfc) + uVar11;
  local_48 = (uint)lVar14;
  if ((int)(uint)lVar14 < (int)uVar9) {
    local_48 = uVar9;
  }
  uVar9 = (uint)lVar15;
  if ((int)(uint)lVar15 < (int)uVar11) {
    uVar9 = uVar11;
  }
  if (iVar13 <= (int)local_48) {
    local_48 = iVar13 - 1;
  }
  if (iVar12 <= (int)uVar9) {
    uVar9 = iVar12 - 1;
  }
  if ((DAT_5446a788 & 0x20) == 0) {
    local_5c = local_5c * 255.0;
    local_58 = local_58 * 255.0;
    local_38 = local_38 * 255.0;
  }
  fVar6 = local_5c;
  fVar2 = *(float *)(param_2 + 8);
  fVar7 = (float)_DAT_54464518;
  if ((DAT_5446a788 & 1) != 0) {
    fVar4 = 1.0 - local_3c;
    uVar11 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
    local_64 = (ulonglong)((uVar11 & 0xff0000) >> 0x10);
    fVar5 = (float)local_64;
    local_64 = (ulonglong)(uVar11 >> 8 & 0xff);
    local_28 = fVar5 * fVar4;
    fVar5 = (float)local_64;
    local_64 = (ulonglong)(uVar11 & 0xff);
    local_24 = fVar5 * fVar4;
    local_20 = (float)local_64 * fVar4;
  }
  iVar12 = *(int *)(param_3 + 0x2c);
  psVar1 = (short *)(*(int *)(param_4 + 0x2c) + (uVar9 * param_10 + local_48) * 2);
  local_64._0_4_ =
       SUB84((double)((*(float *)(param_2 + 0x1c) - 768.0) +
                     (float)*(double *)(&DAT_54464458 + param_8 * 8)),0);
  if ((DAT_5446a788 & 0x20) == 0) {
    local_5c = local_58;
    local_58 = local_38;
  }
  else {
    local_44 = SUB84((double)((*(float *)(param_2 + 0x18) - 768.0) +
                             (float)*(double *)(&DAT_54464458 + param_7 * 8)),0);
    local_64._0_4_ = (*DAT_5446a860)(local_44,(uint)local_64,param_6,param_5);
    fVar6 = (float)(((uint)local_64 & 0xff0000) >> 0x10) * local_5c;
    local_5c = (float)((uint)local_64 >> 8 & 0xff) * local_58;
    local_58 = (float)((uint)local_64 & 0xff) * local_38;
  }
  if ((DAT_5446a788 & 2) != 0) {
    fVar6 = fVar6 + local_34;
    local_5c = local_5c + local_30;
    local_58 = local_58 + local_2c;
  }
  if ((DAT_5446a788 & 1) != 0) {
    fVar6 = fVar6 * local_3c + local_28;
    local_5c = local_5c * local_3c + local_24;
    local_58 = local_58 * local_3c + local_20;
  }
  if ((DAT_5446a788 & 4) != 0) {
    if ((DAT_5446a788 & 0x20) == 0) {
      local_64._0_4_ = SUB84(_DAT_54464498 + (double)(fVar3 * 0.003921569),0);
    }
    else {
      local_64._0_4_ = (uint)local_64 >> 0x18;
    }
    if ((int)(uint)local_64 < (int)(uint)(byte)(&DAT_544675b8)[(local_48 & 3) * 4 + (uVar9 & 3) * 4]
       ) {
      return;
    }
  }
  sVar8 = (short)((ulonglong)(double)(((fVar2 - 2.0) - 0.5) + fVar7) >> 8);
  if (-1 < (int)((((int)sVar8 - (int)*psVar1 | uVar10) & local_54 ^ local_50) - local_4c)) {
    *psVar1 = sVar8;
    local_64._0_4_ = SUB84((double)(fVar6 + (float)_DAT_54464458),0);
    uVar10 = (uint)local_64;
    local_64._0_4_ = SUB84((double)(local_5c + (float)_DAT_54464458),0);
    uVar11 = (uint)local_64;
    local_64._0_4_ = SUB84((double)(local_58 + (float)_DAT_54464458),0);
    if ((DAT_5446a788 & 2) != 0) {
      uVar10 = -(uint)(0xff < uVar10) & 0xff | uVar10 & 0xff;
      uVar11 = -(uint)(0xff < uVar11) & 0xff | uVar11 & 0xff;
      local_64._0_4_ = -(uint)(0xff < (uint)local_64) & 0xff | (uint)local_64 & 0xff;
    }
    *(int *)(uVar9 * param_9 + iVar12 + local_48 * 4) =
         *(int *)(param_1 + 0x878 + (uint)local_64 * 4) + *(int *)(param_1 + 0xc98 + uVar11 * 4) +
         *(int *)(param_1 + 0x458 + uVar10 * 4);
  }
  return;
}



/* ==== FUN_54451e50 @ 54451e50 ==== 
 * signature: undefined __cdecl FUN_54451e50(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 54451e50-54451f1e
 */

void __cdecl FUN_54451e50(int param_1,int param_2,int param_3,ushort *param_4)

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
  FUN_5444d7c0(param_1,&local_1c,&local_20,&local_14,&local_18,&local_4,&local_10,&local_c);
  for (uVar5 = (uint)uVar2; uVar5 != 0; uVar5 = uVar5 - 1) {
    uVar2 = *param_4;
    puVar1 = param_4 + 1;
    param_4 = param_4 + 2;
    iVar4 = param_3 + (uint)*puVar1 * 0x20;
    for (uVar6 = (uint)uVar2; uVar6 != 0; uVar6 = uVar6 - 1) {
      FUN_54451860(param_1,iVar4,iVar3,local_8,local_c,local_10,local_14,local_18,local_1c,local_20,
                   0,0,0);
      iVar4 = iVar4 + 0x20;
    }
  }
  return;
}



/* ==== FUN_54451f20 @ 54451f20 ==== 
 * signature: undefined __cdecl FUN_54451f20(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 54451f20-544531a2
 */

void __cdecl FUN_54451f20(int param_1,int param_2,int param_3,ushort *param_4)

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
    iVar12 = FUN_544536b0(*(int *)*piVar7);
    iVar13 = FUN_544536b0(*(int *)(*piVar7 + 4));
    iVar19 = *piVar7;
    iVar8 = *(int *)(iVar19 + 0x2c);
    if (*(int *)(iVar5 + 8) == *(int *)(iVar19 + 8)) {
      DAT_5446a890 = *(undefined4 *)(*(int *)(*(int *)(iVar19 + 0x30) + 4) + 0x3c);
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
        if ((iVar29 == iVar19) && (iVar14 == iVar29)) goto LAB_54453183;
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
          if (iVar15 == 0) goto LAB_54452c4a;
LAB_54452c54:
          fVar9 = *pfVar20;
          fVar10 = *pfVar22;
          fVar11 = fVar10 - fVar9;
          if (0.0 < fVar11) {
            fVar1 = *pfVar25;
            fVar2 = *(float *)(&DAT_54464560 + iVar17 * 4);
            fVar3 = *(float *)(&DAT_54464560 + iVar17 * 4);
            uVar18 = local_e0 & 8;
            if (DAT_544677ac != 0) {
              __adj_fdiv_m32((uint)fVar11);
              iVar17 = extraout_ECX_02;
              uVar18 = extraout_EDX_02;
            }
            uVar18 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar26 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                     (uint)(in_TF & 1) * 0x100 | (uint)(uVar18 == 0) * 0x40 |
                     (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                     (uint)(in_AC & 1) * 0x40000;
            if (DAT_544677ac != 0) {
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
            if (((uVar18 & 0x40) == 0) && (DAT_544677ac != 0)) {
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
LAB_54453178:
            FUN_544531b0(local_e0,iVar19,local_58,local_60,local_ec,iVar29,iVar14,iVar15,local_68,
                         local_70,local_e8,iVar8,iVar5,uVar4,uVar6 >> 2,0,iVar12 + 10,
                         iVar12 + 10 + iVar13,((1 << ((byte)iVar12 & 0x1f)) + -1) * 0x400,
                         (1 << ((byte)iVar13 & 0x1f)) + -1 << ((byte)iVar12 + 10 & 0x1f));
          }
        }
        else {
          if (iVar15 == 0) {
LAB_54452c4a:
            iVar17 = iVar19;
            pfVar20 = pfVar25;
            pfVar22 = pfVar21;
            pfVar25 = pfVar23;
            goto LAB_54452c54;
          }
          if (iVar17 == 0) {
            fVar9 = *pfVar25;
            fVar10 = *pfVar23;
            fVar11 = fVar10 - fVar9;
            if ((iVar19 == 1) || ((int)fVar11 < 1)) goto LAB_54453183;
            uVar18 = local_e0 & 8;
            if (DAT_544677ac != 0) {
              __adj_fdiv_m32((uint)fVar11);
              uVar18 = extraout_ECX;
              iVar19 = extraout_EDX;
            }
            uVar18 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar26 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                     (uint)(in_TF & 1) * 0x100 | (uint)(uVar18 == 0) * 0x40 |
                     (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                     (uint)(in_AC & 1) * 0x40000;
            if (DAT_544677ac != 0) {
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
            if (((uVar18 & 0x40) == 0) && (DAT_544677ac != 0)) {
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
            goto LAB_54453178;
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
LAB_544526fa:
              fVar27 = ((float10)local_f8 - (float10)fVar10) *
                       (float10)*(float *)(&DAT_54464560 + iVar15 * 4);
              fVar9 = *(float *)(&DAT_54464560 + iVar29 * 4);
              if (DAT_544677ac != 0) {
                __adj_fdiv_m32((uint)local_100);
                iVar17 = extraout_ECX_00;
                fVar27 = extraout_ST1;
              }
              uVar18 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar26 * 0x400 | (uint)(in_IF & 1) * 0x200
                       | (uint)(in_TF & 1) * 0x100 | (uint)(in_AF & 1) * 0x10 |
                       (uint)(in_ID & 1) * 0x200000 | (uint)(in_AC & 1) * 0x40000;
              if (DAT_544677ac != 0) {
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
              goto LAB_54453178;
            }
          }
          else {
            local_100 = (float)iVar15 * (local_f4 - fVar10) - (float)iVar19 * (fVar9 - fVar10);
            if (0.0 < local_100) {
              iVar17 = -iVar17;
              local_e8 = 0xffffffff;
              iVar29 = iVar19;
              local_f8 = fVar9;
              goto LAB_544526fa;
            }
          }
        }
LAB_54453183:
      }
    }
  }
  return;
}



/* ==== FUN_544531b0 @ 544531b0 ==== 
 * signature: undefined __cdecl FUN_544531b0(uint param_1, int param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, uint param_11, int param_12, int param_13, undefined4 param_14, int param_15, undefined4 param_16, int param_17, int param_18, uint param_19, uint param_20)
 * body: 544531b0-544536ad
 */

void __cdecl
FUN_544531b0(uint param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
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
            if (DAT_544677ac == 0) {
              fVar10 = (float10)in_stack_00000060 / (float10)in_stack_00000078;
            }
            else {
              __adj_fdiv_m32((uint)in_stack_00000078);
              iVar5 = extraout_ECX;
              fVar10 = extraout_ST0;
            }
            fVar10 = fVar10 + (float10)*(double *)(&DAT_54464458 + param_17 * 8);
            if (DAT_544677ac == 0) {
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
            if (DAT_544677ac == 0) {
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
            if (DAT_544677ac == 0) {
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
            if (((param_1 & 4) == 0) || (DAT_5446a890 != iVar5)) {
              *piVar6 = iVar5;
            }
            local_70 = local_70 + -1;
            piVar6 = piVar6 + param_11 * 2 + 1;
            if (local_70 == 0) {
              fVar12 = (float10)in_stack_00000064 * (float10)16.0 + fVar10;
              fVar13 = (float10)in_stack_00000070 * (float10)16.0 + fVar13;
              fVar11 = (float10)in_stack_0000007c * (float10)16.0 + fVar11;
              fVar10 = fVar12;
              if (DAT_544677ac == 0) {
                fVar14 = fVar13 / fVar11;
                local_48 = local_5c;
              }
              else {
                fVar14 = FUN_5445c1e7();
                piVar6 = extraout_ECX_03;
                local_48 = extraout_EDX_02;
                fVar12 = extraout_ST1_02;
              }
              local_70 = 0x10;
              fVar14 = fVar14 + (float10)*(double *)(&DAT_54464458 + param_18 * 8);
              iVar5 = param_17;
              if (DAT_544677ac == 0) {
                fVar12 = fVar12 / fVar11;
              }
              else {
                fVar12 = FUN_5445c1e7();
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



/* ==== FUN_544536b0 @ 544536b0 ==== 
 * signature: int __cdecl FUN_544536b0(int param_1)
 * body: 544536b0-544536c9
 */

int __cdecl FUN_544536b0(int param_1)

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



/* ==== FUN_544536d0 @ 544536d0 ==== 
 * signature: undefined __stdcall FUN_544536d0(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 544536d0-54457de0
 */

/* WARNING: Removing unreachable block (ram,0x544559c0) */
/* WARNING: Removing unreachable block (ram,0x54455b14) */
/* WARNING: Removing unreachable block (ram,0x54455b6e) */

void FUN_544536d0(int param_1,int param_2,int param_3,ushort *param_4)

{
  float fVar1;
  undefined4 *puVar2;
  float fVar3;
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
  float local_58c;
  float local_588;
  float local_584;
  float local_580;
  float local_57c;
  float local_578;
  float local_570;
  float local_568;
  float local_564;
  float local_560;
  float local_55c;
  float local_558;
  float local_554;
  float local_540;
  float local_53c;
  float local_538;
  float local_534;
  float local_530;
  float local_52c;
  float local_528;
  int local_524;
  int local_520;
  float local_51c;
  float local_518;
  float local_514;
  float local_510;
  float local_50c;
  float local_508;
  float local_504;
  float local_500;
  int local_4fc;
  undefined4 local_4f8;
  int local_4f4;
  int local_4f0;
  uint local_4ec;
  uint local_4e8;
  float local_4e4;
  float local_4e0;
  undefined4 local_4dc;
  undefined4 local_4d8;
  undefined4 local_4d4;
  float local_4d0;
  float local_4cc;
  float local_4c8;
  float local_4c4;
  float local_4c0;
  int local_4b8;
  float local_4b4;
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
  int local_484;
  int local_480;
  float *local_47c;
  uint local_478;
  int local_474;
  float local_470;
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
  float local_424;
  uint local_420;
  float local_41c;
  float local_418;
  uint local_414;
  uint local_410;
  int local_40c;
  float local_408;
  float local_404;
  float local_400;
  int local_3fc;
  int local_3f8;
  int local_3f4;
  float local_3f0;
  float local_3ec;
  float local_3e8;
  float local_3e4;
  float local_3e0;
  float local_3dc;
  int local_3d8;
  float local_3d4;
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
  local_4fc = *(int *)(param_1 + 200);
  local_4f8 = *(undefined4 *)(param_1 + 0xcc);
  local_410 = (uint)*(ushort *)(param_2 + 2);
  local_480 = *(int *)(*(int *)(param_1 + 0x94) + 4);
  local_484 = *(int *)(*(int *)(param_1 + 0x94) + 8);
  FUN_54457df0(param_1,&local_4f4,&local_4f0,&local_524,&local_520,&local_4b8,&local_4ec,&local_4e8)
  ;
  do {
    if (local_410 == 0) {
      return;
    }
    pfVar13 = (float *)(param_3 + (uint)*param_4 * 0x20);
    pfVar15 = (float *)(param_3 + (uint)param_4[1] * 0x20);
    pfVar17 = (float *)(param_3 + (uint)param_4[2] * 0x20);
    if (*(byte *)(param_2 + 1) < 8) {
      local_414 = 0x700;
    }
    else {
      local_414 = (uint)param_4[3];
    }
    param_4 = (ushort *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
    if ((DAT_5446a898 & 0x800) == 0) {
      if ((DAT_5446a898 & 0x1000) == 0) {
        local_500 = pfVar13[1] - 2048.0;
        local_4a4 = 1.0;
        fVar3 = pfVar15[1] - 2048.0;
        fVar4 = pfVar17[1] - 2048.0;
        local_4cc = 0.0;
        local_4a0 = 0.0;
        local_48c = 0.0;
        local_494 = 0.0;
        local_49c = 0.0;
        local_488 = 0.0;
        local_490 = 0.0;
        local_498 = 0.0;
        local_4c0 = 0.0;
        local_4c4 = 0.0;
        local_4c8 = 0.0;
        local_47c = pfVar13;
        if ((local_500 != fVar3) || (fVar3 != fVar4)) {
          if (((local_500 < fVar3) ||
              (pfVar14 = pfVar15, pfVar16 = pfVar17, pfVar18 = pfVar13, local_53c = fVar4,
              local_530 = local_500, fVar1 = fVar3, fVar4 < fVar3)) &&
             ((pfVar14 = pfVar13, pfVar16 = pfVar15, pfVar18 = pfVar17, local_53c = fVar3,
              local_530 = fVar4, fVar1 = local_500, fVar4 <= local_500 && (fVar4 <= fVar3)))) {
            pfVar14 = pfVar17;
            pfVar16 = pfVar13;
            pfVar18 = pfVar15;
            local_53c = local_500;
            local_530 = fVar3;
            fVar1 = fVar4;
          }
          local_500 = fVar1;
          fVar3 = local_53c;
          pfVar13 = pfVar16;
          if (((DAT_5446a898 & 0x40000) == 0) &&
             (((DAT_5446a898 & 0x10000) == 0 ||
              (iVar8 = FUN_5445a300(pfVar14,pfVar16,pfVar18), iVar8 != 0)))) {
            local_53c = local_530;
            local_530 = fVar3;
            pfVar13 = pfVar18;
            pfVar18 = pfVar16;
          }
          fVar3 = local_53c - local_500;
          local_55c = local_530 - local_53c;
          local_504 = local_530 - local_500;
          local_2f0 = (double)local_53c;
          local_300 = (double)local_500;
          _ceil(local_2f0);
          lVar35 = __ftol();
          local_3f4 = (int)lVar35;
          _ceil(local_300);
          lVar35 = __ftol();
          local_2f8 = (double)local_530;
          local_40c = local_3f4 - (int)lVar35;
          local_3f4 = local_40c;
          _ceil(local_2f8);
          lVar35 = __ftol();
          local_3f8 = (int)lVar35;
          _ceil(local_2f0);
          lVar35 = __ftol();
          local_474 = local_3f8 - (int)lVar35;
          local_3f8 = local_474;
          _ceil(local_2f8);
          lVar35 = __ftol();
          local_3fc = (int)lVar35;
          _ceil(local_300);
          lVar35 = __ftol();
          local_3fc = local_3fc - (int)lVar35;
          local_3d8 = local_3fc;
          dVar36 = _ceil(local_300);
          fVar4 = (float)dVar36 - (pfVar14[1] - 2048.0);
          if (ABS(fVar3) == 0.0) {
            pfVar15 = pfVar14;
            pfVar17 = pfVar13;
            if (ABS(local_504) == 0.0) goto LAB_54456985;
LAB_544569a3:
            local_508 = *pfVar17 - 2048.0;
            fVar3 = local_508 - (*pfVar15 - 2048.0);
            if (fVar3 <= 0.0) goto LAB_54457dbd;
            iVar8 = *(int *)(param_1 + 0x94);
            fVar28 = ((float10)*pfVar18 - (float10)2048.0) - (float10)local_508;
            if (DAT_544677ac == 0) {
              fVar29 = (((float10)*pfVar18 - (float10)2048.0) - (float10)(*pfVar15 - 2048.0)) /
                       (float10)local_55c;
            }
            else {
              iVar8 = __adj_fdiv_m32((uint)local_55c);
              fVar29 = extraout_ST0_34;
              fVar28 = extraout_ST1_36;
            }
            fVar1 = (float)fVar29;
            uVar27 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar23 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                     (uint)(in_TF & 1) * 0x100 | (uint)(*(int *)(iVar8 + 0x2c) == 1) * 0x40 |
                     (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                     (uint)(in_AC & 1) * 0x40000;
            uVar52 = (ulonglong)uVar27 << 0x20;
            if (DAT_544677ac == 0) {
              fVar28 = fVar28 / (float10)local_55c;
            }
            else {
              uVar52 = CONCAT44(uVar27,local_55c);
              __adj_fdiv_m32((uint)local_55c);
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
              local_c = local_47c[4];
              local_18 = local_47c[5];
              local_14 = local_18;
              local_10 = local_18;
              local_8 = local_c;
              local_4 = local_c;
            }
            local_510 = (float)fVar28;
            if ((DAT_5446a898 & 0x20) != 0) {
              local_578 = pfVar17[6];
              local_370 = 1 << ((char)local_520 - (char)local_524 & 0x1fU);
              local_588 = pfVar15[6];
              local_580 = pfVar18[6];
              local_58c = pfVar15[7];
              local_57c = pfVar17[7];
              fVar28 = (float10)local_370 * ((float10)fVar3 + (float10)1.0);
              if (DAT_544677ac == 0) {
                fVar29 = (float10)1.0 / (((float10)local_55c + (float10)1.0) * (float10)local_370);
              }
              else {
                __adj_fdivr_m32(0x3f800000);
                local_58c = extraout_ECX_02;
                local_57c = extraout_EDX_01;
                fVar29 = extraout_ST0_36;
                fVar28 = extraout_ST1_37;
              }
              local_584 = pfVar18[7];
              local_444 = (float)fVar29;
              uVar27 = (uint)(bVar24 & 1) * 0x4000 | (uint)bVar23 * 0x400 |
                       (uint)(bVar22 & 1) * 0x200 | (uint)(bVar21 & 1) * 0x100 |
                       (uint)(local_480 == 0) * 0x40 | (uint)(bVar19 & 1) * 0x10 |
                       (uint)(bVar26 & 1) * 0x200000 | (uint)(bVar25 & 1) * 0x40000;
              uVar52 = (ulonglong)uVar27 << 0x20;
              if (DAT_544677ac == 0) {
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
              local_440 = (float)fVar28;
              if ((uVar52 & 0x4000000000) == 0) {
                local_3e4 = ABS(local_580 - local_588);
                local_3e0 = ABS(local_588 - local_578);
                local_3dc = ABS(local_578 - local_580);
                if ((int)local_3e4 < 0x3f000000) {
                  if ((int)local_3dc < 0x3f000000) goto LAB_54456c6d;
                  if (0x3effffff < (int)local_3e0) {
                    if (local_578 < local_588) goto LAB_54456cb6;
                    local_588 = local_588 + 1.0;
                    local_580 = local_580 + 1.0;
                  }
                }
                else if ((int)local_3dc < 0x3f000000) {
LAB_54456c6d:
                  if ((0x3effffff < (int)local_3e0) && (0x3effffff < (int)local_3e4)) {
                    if (local_580 <= local_588) {
                      local_580 = local_580 + 1.0;
LAB_54456cb6:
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
              if (local_484 != 0) {
                local_3f0 = ABS(local_584 - local_58c);
                local_3ec = ABS(local_58c - local_57c);
                local_3e8 = ABS(local_57c - local_584);
                if ((int)local_3f0 < 0x3f000000) {
                  if ((int)local_3e8 < 0x3f000000) goto LAB_54456dbb;
                  if (0x3effffff < (int)local_3ec) {
                    if (local_57c < local_58c) goto LAB_54456e04;
                    local_58c = local_58c + 1.0;
                    local_584 = local_584 + 1.0;
                  }
                }
                else if ((int)local_3e8 < 0x3f000000) {
LAB_54456dbb:
                  if ((0x3effffff < (int)local_3ec) && (0x3effffff < (int)local_3f0)) {
                    if (local_584 <= local_58c) {
                      local_584 = local_584 + 1.0;
LAB_54456e04:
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
              if ((DAT_5446a898 & 8) != 0) {
                local_540 = pfVar15[3];
                local_50c = pfVar17[3];
                local_51c = pfVar18[3];
                local_588 = local_588 * local_540;
                local_578 = local_50c * local_578;
                local_580 = local_51c * local_580;
                local_58c = local_540 * local_58c;
                local_57c = local_50c * local_57c;
                local_584 = local_51c * local_584;
              }
              local_4dc = 0;
              if ((local_578 < local_588) || (local_580 < local_588)) {
                lVar35 = __ftol();
                local_374 = (int)lVar35;
                if ((float)local_374 == local_588) {
                  local_588 = local_588 - local_440;
                  local_4dc = 1;
                }
              }
              if ((local_588 < local_578) || (local_580 < local_578)) {
                lVar35 = __ftol();
                local_378 = (int)lVar35;
                if ((float)local_378 == local_578) {
                  local_578 = local_578 - local_440;
                  local_4dc = 1;
                }
              }
              if ((local_578 < local_580) || (local_588 < local_580)) {
                lVar35 = __ftol();
                local_37c = (int)lVar35;
                if ((float)local_37c == local_580) {
                  local_580 = local_580 - local_440;
                  local_4dc = 1;
                }
              }
              fVar28 = (float10)local_580 - (float10)local_588;
              if (DAT_544677ac == 0) {
                fVar29 = ((float10)local_578 - (float10)local_588) / (float10)fVar3;
              }
              else {
                __adj_fdiv_m32((uint)fVar3);
                fVar29 = extraout_ST0_38;
                fVar28 = extraout_ST1_38;
              }
              local_564 = (float)fVar29;
              uVar27 = (uint)(bVar24 & 1) * 0x4000 | (uint)((uVar52 & 0x40000000000) != 0) * 0x400 |
                       (uint)(bVar22 & 1) * 0x200 | (uint)(bVar21 & 1) * 0x100 |
                       (uint)(bVar19 & 1) * 0x10 | (uint)(bVar26 & 1) * 0x200000 |
                       (uint)(bVar25 & 1) * 0x40000;
              uVar52 = (ulonglong)uVar27 << 0x20;
              if (DAT_544677ac == 0) {
                fVar28 = fVar28 / (float10)local_55c;
              }
              else {
                uVar52 = CONCAT44(uVar27,local_55c);
                __adj_fdiv_m32((uint)local_55c);
                fVar28 = extraout_ST0_39;
              }
              bVar24 = (uVar52 & 0x400000000000) != 0;
              bVar22 = (uVar52 & 0x20000000000) != 0;
              bVar21 = (uVar52 & 0x10000000000) != 0;
              bVar19 = (uVar52 & 0x1000000000) != 0;
              bVar26 = (uVar52 & 0x20000000000000) != 0;
              bVar25 = (uVar52 & 0x4000000000000) != 0;
              local_558 = (float)fVar28;
              local_4dc = 0;
              if ((local_57c < local_58c) || (local_584 < local_58c)) {
                lVar35 = __ftol();
                local_380 = (int)lVar35;
                if ((float)local_380 == local_58c) {
                  local_58c = local_58c - local_444;
                  local_4dc = 1;
                }
              }
              if ((local_58c < local_57c) || (local_584 < local_57c)) {
                lVar35 = __ftol();
                local_384 = (int)lVar35;
                if ((float)local_384 == local_57c) {
                  local_57c = local_57c - local_444;
                  local_4dc = 1;
                }
              }
              if ((local_57c < local_584) || (local_58c < local_584)) {
                lVar35 = __ftol();
                local_388 = (int)lVar35;
                if ((float)local_388 == local_584) {
                  local_584 = local_584 - local_444;
                  local_4dc = 1;
                }
              }
              fVar28 = (float10)local_584 - (float10)local_58c;
              if (DAT_544677ac == 0) {
                fVar29 = ((float10)local_57c - (float10)local_58c) / (float10)fVar3;
              }
              else {
                __adj_fdiv_m32((uint)fVar3);
                fVar29 = extraout_ST0_40;
                fVar28 = extraout_ST1_39;
              }
              local_560 = (float)fVar29;
              uVar27 = (uint)(bVar24 & 1) * 0x4000 | (uint)((uVar52 & 0x40000000000) != 0) * 0x400 |
                       (uint)(bVar22 & 1) * 0x200 | (uint)(bVar21 & 1) * 0x100 |
                       (uint)(bVar19 & 1) * 0x10 | (uint)(bVar26 & 1) * 0x200000 |
                       (uint)(bVar25 & 1) * 0x40000;
              uVar52 = (ulonglong)uVar27 << 0x20;
              if (DAT_544677ac == 0) {
                fVar28 = fVar28 / (float10)local_55c;
              }
              else {
                uVar52 = CONCAT44(uVar27,local_55c);
                __adj_fdiv_m32((uint)local_55c);
                fVar28 = extraout_ST0_41;
              }
              bVar24 = (uVar52 & 0x400000000000) != 0;
              bVar23 = (uVar52 & 0x40000000000) != 0;
              bVar22 = (uVar52 & 0x20000000000) != 0;
              bVar21 = (uVar52 & 0x10000000000) != 0;
              bVar19 = (uVar52 & 0x1000000000) != 0;
              bVar26 = (uVar52 & 0x20000000000000) != 0;
              bVar25 = (uVar52 & 0x4000000000000) != 0;
              local_554 = (float)fVar28;
            }
            uVar27 = DAT_5446a898 & 8;
            if (uVar27 != 0) {
              fVar28 = (float10)local_51c - (float10)local_540;
              if (DAT_544677ac == 0) {
                fVar29 = ((float10)local_50c - (float10)local_540) / (float10)fVar3;
              }
              else {
                uVar27 = __adj_fdiv_m32((uint)fVar3);
                fVar29 = extraout_ST0_42;
                fVar28 = extraout_ST1_40;
              }
              local_52c = (float)fVar29;
              if (DAT_544677ac == 0) {
                fVar28 = fVar28 / (float10)local_55c;
              }
              else {
                uVar27 = __adj_fdiv_m32((uint)local_55c);
                fVar28 = extraout_ST0_43;
              }
              local_538 = (float)fVar28;
              local_470 = (float)(fVar28 * (float10)fVar4 + (float10)local_540);
            }
            if ((DAT_5446a898 & 0x600) != 0) {
              if (uVar27 == 0) {
                fVar5 = (float)*(int *)**(undefined4 **)(param_1 + 0xd0);
                fVar6 = (float)((int *)**(undefined4 **)(param_1 + 0xd0))[1];
                fVar10 = (local_564 * -fVar1 + local_558) * fVar5;
                fVar5 = fVar5 * local_564;
                fVar12 = (-fVar1 * local_560 + local_554) * fVar6;
                fVar6 = fVar6 * local_560;
                local_394 = SQRT(fVar12 * fVar12 + fVar10 * fVar10);
                fVar12 = SQRT(fVar6 * fVar6 + fVar5 * fVar5) * local_394;
                if (1.0 <= fVar12) {
                  log2((float10)fVar12);
                }
                local_39c = (float)DAT_5446a998;
                local_4d0 = 0.0;
                local_4e4 = 0.0;
              }
              else {
                fVar29 = FUN_5445a160((int)pfVar15,(int *)**(undefined4 **)(param_1 + 0xd0),
                                      local_564,local_558,local_560,local_554,local_52c,local_538,
                                      fVar1,0);
                fVar28 = FUN_5445a160((int)pfVar17,(int *)**(undefined4 **)(param_1 + 0xd0),
                                      local_564,local_558,local_560,local_554,local_52c,local_538,
                                      fVar1,0);
                local_44c = (float)fVar28;
                fVar30 = FUN_5445a160((int)pfVar18,(int *)**(undefined4 **)(param_1 + 0xd0),
                                      local_564,local_558,local_560,local_554,local_52c,local_538,
                                      fVar1,0);
                fVar28 = (float10)local_44c - (float10)(float)fVar29;
                if (DAT_544677ac == 0) {
                  fVar29 = (fVar30 - (float10)(float)fVar29) / (float10)local_55c;
                }
                else {
                  __adj_fdiv_m32((uint)local_55c);
                  fVar29 = extraout_ST0_44;
                  fVar28 = extraout_ST1_41;
                }
                local_4e4 = (float)fVar29;
                if (DAT_544677ac == 0) {
                  fVar28 = fVar28 / (float10)fVar3;
                }
                else {
                  __adj_fdiv_m32((uint)fVar3);
                  fVar28 = extraout_ST0_45;
                }
                local_4d0 = (float)fVar28;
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
            if (DAT_544677ac == 0) {
              fVar30 = ((float10)local_228 * (float10)0.003921569 - fVar29) / (float10)fVar3;
            }
            else {
              uVar9 = __adj_fdiv_m32((uint)fVar3);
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
            local_468 = (float)fVar30;
            fVar30 = (float10)local_238 * (float10)0.003921569;
            fVar31 = (float10)local_240;
            if (DAT_544677ac == 0) {
              fVar28 = (fVar28 * (float10)0.003921569 - fVar29) / (float10)local_55c;
            }
            else {
              __adj_fdiv_m32((uint)local_55c);
              fVar28 = extraout_ST0_47;
              fVar30 = extraout_ST1_43;
            }
            local_4b4 = (float)fVar28;
            local_46c = (float)(fVar28 * (float10)fVar4 + fVar29);
            fVar28 = (float10)CONCAT44(uStack_244,local_248) * (float10)0.003921569 - fVar30;
            if (DAT_544677ac == 0) {
              fVar29 = (fVar31 * (float10)0.003921569 - fVar30) / (float10)fVar3;
            }
            else {
              __adj_fdiv_m32((uint)fVar3);
              fVar29 = extraout_ST0_48;
              fVar28 = extraout_ST1_44;
            }
            local_460 = (float)fVar29;
            if (DAT_544677ac == 0) {
              fVar28 = fVar28 / (float10)local_55c;
            }
            else {
              __adj_fdiv_m32((uint)local_55c);
              fVar28 = extraout_ST0_49;
              fVar30 = extraout_ST1_45;
            }
            local_4b0 = (float)fVar28;
            local_464 = (float)(fVar28 * (float10)fVar4 + fVar30);
            uStack_24c = 0;
            local_258 = (uint)local_8 & 0xff;
            fVar29 = (float10)local_250 * (float10)0.003921569;
            uStack_254 = 0;
            local_260 = (uint)local_4 & 0xff;
            uStack_25c = 0;
            fVar28 = (float10)local_260 * (float10)0.003921569;
            if (DAT_544677ac == 0) {
              fVar30 = ((float10)local_258 * (float10)0.003921569 - fVar29) / (float10)fVar3;
              fVar12 = local_c;
              uVar27 = DAT_5446a898;
            }
            else {
              fVar12 = (float)__adj_fdiv_m32((uint)fVar3);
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
            if (DAT_544677ac == 0) {
              fVar28 = (fVar28 - fVar29) / (float10)local_55c;
            }
            else {
              uVar52 = CONCAT44(uVar27,local_55c);
              __adj_fdiv_m32((uint)local_55c);
              fVar28 = extraout_ST0_51;
              fVar31 = extraout_ST1_47;
            }
            fVar31 = fVar31 * (float10)0.003921569;
            local_458 = (float)fVar30;
            local_4ac = (float)fVar28;
            fVar30 = (float10)CONCAT44(uStack_274,local_278) * (float10)0.003921569;
            local_45c = (float)(fVar28 * (float10)fVar4 + fVar29);
            uVar27 = (uint)((uVar52 & 0x400000000000) != 0) * 0x4000 |
                     (uint)((uVar52 & 0x40000000000) != 0) * 0x400 |
                     (uint)((uVar52 & 0x20000000000) != 0) * 0x200 |
                     (uint)((uVar52 & 0x10000000000) != 0) * 0x100 |
                     (uint)((uVar52 & 0x4000000000) != 0) * 0x40 |
                     (uint)((uVar52 & 0x1000000000) != 0) * 0x10 |
                     (uint)((uVar52 & 0x20000000000000) != 0) * 0x200000 |
                     (uint)((uVar52 & 0x4000000000000) != 0) * 0x40000;
            uVar52 = (ulonglong)uVar27 << 0x20;
            if (DAT_544677ac == 0) {
              fVar28 = ((float10)CONCAT44(uStack_26c,local_270) * (float10)0.003921569 - fVar31) /
                       (float10)fVar3;
            }
            else {
              uVar52 = CONCAT44(uVar27,fVar3);
              __adj_fdiv_m32((uint)fVar3);
              fVar28 = extraout_ST0_52;
              fVar31 = extraout_ST1_48;
            }
            local_450 = (float)fVar28;
            uVar27 = (uint)((uVar52 & 0x400000000000) != 0) * 0x4000 |
                     (uint)((uVar52 & 0x40000000000) != 0) * 0x400 |
                     (uint)((uVar52 & 0x20000000000) != 0) * 0x200 |
                     (uint)((uVar52 & 0x10000000000) != 0) * 0x100 |
                     (uint)((uVar52 & 0x4000000000) != 0) * 0x40 |
                     (uint)((uVar52 & 0x1000000000) != 0) * 0x10 |
                     (uint)((uVar52 & 0x20000000000000) != 0) * 0x200000 |
                     (uint)((uVar52 & 0x4000000000000) != 0) * 0x40000;
            uVar52 = (ulonglong)uVar27 << 0x20;
            if (DAT_544677ac == 0) {
              fVar28 = (fVar30 - fVar31) / (float10)local_55c;
            }
            else {
              uVar52 = CONCAT44(uVar27,local_55c);
              __adj_fdiv_m32((uint)local_55c);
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
            local_4a8 = (float)fVar28;
            local_454 = (float)(fVar28 * (float10)fVar4 + fVar31);
            if ((uVar52 & 0x4000000000) == 0) {
              local_280 = (uint)local_18 >> 0x18;
              uStack_27c = 0;
              local_288 = (uint)local_14 >> 0x18;
              fVar28 = (float10)local_280 * (float10)0.003921569;
              uStack_284 = 0;
              local_290 = (uint)local_10 >> 0x18;
              uStack_28c = 0;
              fVar29 = (float10)local_290 * (float10)0.003921569;
              if (DAT_544677ac == 0) {
                fVar30 = ((float10)local_288 * (float10)0.003921569 - fVar28) / (float10)fVar3;
              }
              else {
                __adj_fdiv_m32((uint)fVar3);
                fVar30 = extraout_ST0_54;
                fVar29 = extraout_ST1_50;
              }
              local_4a0 = (float)fVar30;
              if (DAT_544677ac == 0) {
                fVar29 = (fVar29 - fVar28) / (float10)local_55c;
              }
              else {
                __adj_fdiv_m32((uint)local_55c);
                fVar29 = extraout_ST0_55;
                fVar28 = extraout_ST1_51;
              }
              local_4cc = (float)fVar29;
              local_4a4 = (float)(fVar29 * (float10)fVar4 + fVar28);
            }
            if ((DAT_5446a898 & 2) != 0) {
              local_298 = ((uint)local_18 & 0xff0000) >> 0x10;
              uStack_294 = 0;
              fVar29 = (float10)local_298;
              local_2a0 = ((uint)local_14 & 0xff0000) >> 0x10;
              uStack_29c = 0;
              local_2a8 = ((uint)local_10 & 0xff0000) >> 0x10;
              uVar9 = 0;
              uStack_2a4 = 0;
              fVar28 = (float10)local_2a8;
              if (DAT_544677ac == 0) {
                fVar30 = ((float10)local_2a0 - fVar29) / (float10)fVar3;
              }
              else {
                uVar9 = __adj_fdiv_m32((uint)fVar3);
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
              if (DAT_544677ac == 0) {
                fVar28 = (fVar28 - fVar29) / (float10)local_55c;
              }
              else {
                __adj_fdiv_m32((uint)local_55c);
                fVar28 = extraout_ST0_57;
                fVar31 = extraout_ST1_53;
              }
              local_4c8 = (float)fVar28;
              local_498 = (float)fVar30;
              fVar29 = fVar28 * (float10)fVar4 + fVar29;
              fVar28 = (float10)CONCAT44(uStack_2bc,local_2c0);
              if (DAT_544677ac == 0) {
                fVar30 = ((float10)CONCAT44(uStack_2b4,local_2b8) - fVar31) / (float10)fVar3;
              }
              else {
                __adj_fdiv_m32((uint)fVar3);
                fVar30 = extraout_ST0_58;
                fVar31 = extraout_ST1_54;
              }
              local_49c = (float)fVar29;
              fVar29 = (float10)CONCAT44(uStack_2c4,local_2c8);
              if (DAT_544677ac == 0) {
                fVar28 = (fVar28 - fVar31) / (float10)local_55c;
              }
              else {
                __adj_fdiv_m32((uint)local_55c);
                fVar28 = extraout_ST0_59;
                fVar31 = extraout_ST1_55;
              }
              local_4c4 = (float)fVar28;
              local_490 = (float)fVar30;
              fVar31 = fVar28 * (float10)fVar4 + fVar31;
              fVar28 = (float10)CONCAT44(uStack_2d4,local_2d8);
              if (DAT_544677ac == 0) {
                fVar30 = ((float10)CONCAT44(uStack_2cc,local_2d0) - fVar29) / (float10)fVar3;
              }
              else {
                __adj_fdiv_m32((uint)fVar3);
                fVar30 = extraout_ST0_60;
                fVar28 = extraout_ST1_56;
              }
              local_494 = (float)fVar31;
              local_488 = (float)fVar30;
              if (DAT_544677ac == 0) {
                fVar28 = (fVar28 - fVar29) / (float10)local_55c;
              }
              else {
                __adj_fdiv_m32((uint)local_55c);
                fVar28 = extraout_ST0_61;
                fVar29 = extraout_ST1_57;
              }
              local_4c0 = (float)fVar28;
              local_48c = (float)(fVar28 * (float10)fVar4 + fVar29);
            }
            local_4e0 = *pfVar15 - 2048.0;
            local_534 = *pfVar17 - 2048.0;
            if (0 < (int)fVar4) {
              if (ABS(fVar1) != 0.0) {
                local_4e0 = fVar4 * fVar1 + local_4e0;
              }
              if (ABS(local_510) != 0.0) {
                local_534 = fVar4 * local_510 + local_534;
              }
            }
            local_70 = (double)(local_510 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
            local_78 = (double)(fVar1 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
            local_80 = (double)(local_534 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
            local_88 = (double)(local_4e0 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
            local_2e0 = DAT_544644d8;
            local_2e8 = DAT_544644d8;
            uVar43 = 0;
            iVar38 = 0;
            iVar39 = DAT_544644d8;
            iVar40 = DAT_544644d8;
            iVar41 = local_78._0_4_;
            iVar42 = local_70._0_4_;
            iVar44 = local_4fc;
            uVar9 = local_4f8;
            iVar45 = local_4f4;
            iVar46 = local_4f0;
            iVar47 = local_524;
            iVar48 = local_520;
            iVar49 = local_4b8;
            uVar50 = local_4ec;
            uVar51 = local_4e8;
            _ceil(local_300);
            lVar35 = __ftol();
            uVar11 = (uint)lVar35;
            iVar8 = local_474;
            uVar27 = local_88._0_4_;
            iVar37 = local_80._0_4_;
          }
          else {
            if (ABS(local_504) == 0.0) {
LAB_54456985:
              local_474 = local_40c;
              pfVar15 = pfVar18;
              pfVar17 = pfVar14;
              pfVar18 = pfVar13;
              local_55c = fVar3;
              goto LAB_544569a3;
            }
            if (ABS(local_55c) != 0.0) {
              fVar1 = *pfVar18 - 2048.0;
              local_508 = *pfVar13 - 2048.0;
              local_448 = *pfVar14 - 2048.0;
              local_400 = (local_508 - local_448) * local_504 - (fVar1 - local_448) * fVar3;
              if (local_504 <= fVar3) {
                if (0.0 < local_400) {
                  local_55c = -local_55c;
                  local_478 = 0xffffffff;
                  local_474 = -local_474;
                  pfVar15 = pfVar13;
                  local_570 = fVar3;
                  local_528 = fVar1;
                  goto LAB_544553ff;
                }
              }
              else if (0.0 < local_400) {
                local_570 = local_504;
                local_3d8 = local_40c;
                local_478 = 0;
                pfVar15 = pfVar18;
                pfVar18 = pfVar13;
                local_528 = local_508;
                local_508 = fVar1;
                local_504 = fVar3;
LAB_544553ff:
                if (DAT_544677ac == 0) {
                  fVar28 = (float10)local_570 / (float10)local_400;
                }
                else {
                  __adj_fdiv_m32((uint)local_400);
                  fVar28 = extraout_ST0_27;
                }
                local_514 = (float)fVar28;
                uVar27 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar23 * 0x400 |
                         (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                         (uint)(*(int *)(*(int *)(param_1 + 0x94) + 0x2c) == 1) * 0x40 |
                         (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                         (uint)(in_AC & 1) * 0x40000;
                uVar52 = (ulonglong)uVar27 << 0x20;
                if (DAT_544677ac == 0) {
                  fVar28 = (float10)local_504 / (float10)local_400;
                }
                else {
                  uVar52 = CONCAT44(uVar27,local_400);
                  __adj_fdiv_m32((uint)local_400);
                  fVar28 = extraout_ST0_28;
                }
                local_518 = (float)fVar28;
                fVar28 = (float10)local_508 - (float10)local_448;
                uVar27 = (uint)((uVar52 & 0x400000000000) != 0) * 0x4000 |
                         (uint)((uVar52 & 0x40000000000) != 0) * 0x400 |
                         (uint)((uVar52 & 0x20000000000) != 0) * 0x200 |
                         (uint)((uVar52 & 0x10000000000) != 0) * 0x100 |
                         (uint)((uVar52 & 0x4000000000) != 0) * 0x40 |
                         (uint)((uVar52 & 0x1000000000) != 0) * 0x10 |
                         (uint)((uVar52 & 0x20000000000000) != 0) * 0x200000 |
                         (uint)((uVar52 & 0x4000000000000) != 0) * 0x40000;
                uVar52 = (ulonglong)uVar27 << 0x20;
                if (DAT_544677ac == 0) {
                  fVar29 = ((float10)local_528 - (float10)local_448) / (float10)local_504;
                }
                else {
                  uVar52 = CONCAT44(uVar27,local_504);
                  __adj_fdiv_m32((uint)local_504);
                  fVar29 = extraout_ST0_29;
                  fVar28 = extraout_ST1_21;
                }
                local_510 = (float)fVar29;
                uVar27 = (uint)((uVar52 & 0x400000000000) != 0) * 0x4000 |
                         (uint)((uVar52 & 0x40000000000) != 0) * 0x400 |
                         (uint)((uVar52 & 0x20000000000) != 0) * 0x200 |
                         (uint)((uVar52 & 0x10000000000) != 0) * 0x100 |
                         (uint)((uVar52 & 0x4000000000) != 0) * 0x40 |
                         (uint)((uVar52 & 0x1000000000) != 0) * 0x10 |
                         (uint)((uVar52 & 0x20000000000000) != 0) * 0x200000 |
                         (uint)((uVar52 & 0x4000000000000) != 0) * 0x40000;
                uVar52 = (ulonglong)uVar27 << 0x20;
                if (DAT_544677ac == 0) {
                  fVar28 = fVar28 / (float10)local_570;
                }
                else {
                  uVar52 = CONCAT44(uVar27,local_570);
                  __adj_fdiv_m32((uint)local_570);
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
                  local_c = local_47c[4];
                  local_18 = local_47c[5];
                  local_14 = local_18;
                  local_10 = local_18;
                  local_8 = local_c;
                  local_4 = local_c;
                }
                local_568 = (float)fVar28;
                if ((DAT_5446a898 & 0x20) != 0) {
                  local_578 = pfVar15[6];
                  local_33c = 1 << ((char)local_520 - (char)local_524 & 0x1fU);
                  local_588 = pfVar14[6];
                  local_580 = pfVar18[6];
                  local_58c = pfVar14[7];
                  local_57c = pfVar15[7];
                  fVar28 = (float10)local_33c *
                           ((float10)local_504 + (float10)local_570 + (float10)1.0);
                  if (DAT_544677ac == 0) {
                    fVar29 = (float10)1.0 /
                             (((float10)local_570 + (float10)1.0) * (float10)local_33c);
                  }
                  else {
                    __adj_fdivr_m32(0x3f800000);
                    local_58c = extraout_ECX_01;
                    local_57c = extraout_EDX_00;
                    fVar29 = extraout_ST0_31;
                    fVar28 = extraout_ST1_22;
                  }
                  local_584 = pfVar18[7];
                  local_43c = (float)fVar29;
                  uVar27 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar23 * 0x400 |
                           (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                           (uint)(local_480 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
                           (uint)(in_ID & 1) * 0x200000 | (uint)(in_AC & 1) * 0x40000;
                  uVar52 = (ulonglong)uVar27 << 0x20;
                  if (DAT_544677ac == 0) {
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
                  local_438 = (float)fVar28;
                  if ((uVar52 & 0x4000000000) == 0) {
                    local_3c0 = ABS(local_580 - local_588);
                    local_3bc = ABS(local_588 - local_578);
                    local_3b8 = ABS(local_578 - local_580);
                    if ((int)local_3c0 < 0x3f000000) {
                      if ((int)local_3b8 < 0x3f000000) goto LAB_544556fa;
                      if (0x3effffff < (int)local_3bc) {
                        if (local_578 < local_588) goto LAB_54455743;
                        local_588 = local_588 + 1.0;
                        local_580 = local_580 + 1.0;
                      }
                    }
                    else if ((int)local_3b8 < 0x3f000000) {
LAB_544556fa:
                      if ((0x3effffff < (int)local_3bc) && (0x3effffff < (int)local_3c0)) {
                        if (local_580 <= local_588) {
                          local_580 = local_580 + 1.0;
LAB_54455743:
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
                  if (local_484 != 0) {
                    local_3cc = ABS(local_584 - local_58c);
                    local_3c8 = ABS(local_58c - local_57c);
                    local_3c4 = ABS(local_57c - local_584);
                    if ((int)local_3cc < 0x3f000000) {
                      if ((int)local_3c4 < 0x3f000000) goto LAB_54455848;
                      if (0x3effffff < (int)local_3c8) {
                        if (local_57c < local_58c) goto LAB_54455891;
                        local_58c = local_58c + 1.0;
                        local_584 = local_584 + 1.0;
                      }
                    }
                    else if ((int)local_3c4 < 0x3f000000) {
LAB_54455848:
                      if ((0x3effffff < (int)local_3c8) && (0x3effffff < (int)local_3cc)) {
                        if (local_584 <= local_58c) {
                          local_584 = local_584 + 1.0;
LAB_54455891:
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
                  if ((DAT_5446a898 & 8) != 0) {
                    local_540 = pfVar14[3];
                    local_50c = pfVar15[3];
                    local_51c = pfVar18[3];
                    local_588 = local_588 * local_540;
                    local_578 = local_50c * local_578;
                    local_580 = local_51c * local_580;
                    local_58c = local_540 * local_58c;
                    local_57c = local_50c * local_57c;
                    local_584 = local_51c * local_584;
                  }
                  local_4d8 = 0;
                  if ((local_578 < local_588) || (local_580 < local_588)) {
                    lVar35 = __ftol();
                    local_340 = (int)lVar35;
                    if ((float)local_340 == local_588) {
                      local_588 = local_588 - local_438;
                      local_4d8 = 1;
                    }
                  }
                  if ((local_588 < local_578) || (local_580 < local_578)) {
                    lVar35 = __ftol();
                    local_344 = (undefined4)lVar35;
                  }
                  if ((local_578 < local_580) || (local_588 < local_580)) {
                    lVar35 = __ftol();
                    local_348 = (int)lVar35;
                    if ((float)local_348 == local_580) {
                      local_580 = local_580 - local_438;
                      local_4d8 = 1;
                    }
                  }
                  fVar29 = (float10)local_578 - (float10)local_588;
                  fVar28 = (float10)local_580 - (float10)local_588;
                  if (DAT_544677ac == 0) {
                    fVar30 = fVar29 / (float10)local_570;
                  }
                  else {
                    fVar30 = FUN_5445c1e7();
                    fVar28 = extraout_ST1_23;
                  }
                  local_558 = (float)fVar30;
                  local_564 = (float)(fVar28 * (float10)local_514 - (float10)local_518 * fVar29);
                  local_4d8 = 0;
                  if ((local_57c < local_58c) || (local_584 < local_58c)) {
                    lVar35 = __ftol();
                    local_34c = (undefined4)lVar35;
                  }
                  if ((local_58c < local_57c) || (local_584 < local_57c)) {
                    lVar35 = __ftol();
                    local_350 = (undefined4)lVar35;
                  }
                  if ((local_57c < local_584) || (local_58c < local_584)) {
                    lVar35 = __ftol();
                    local_354 = (int)lVar35;
                    if ((float)local_354 == local_584) {
                      local_584 = local_584 - local_43c;
                      local_4d8 = 1;
                    }
                  }
                  fVar29 = (float10)local_57c - (float10)local_58c;
                  fVar28 = (float10)local_584 - (float10)local_58c;
                  if (DAT_544677ac == 0) {
                    fVar30 = fVar29 / (float10)local_570;
                  }
                  else {
                    fVar30 = FUN_5445c1e7();
                    fVar28 = extraout_ST1_24;
                  }
                  local_554 = (float)fVar30;
                  local_560 = (float)(fVar28 * (float10)local_514 - (float10)local_518 * fVar29);
                }
                uVar27 = DAT_5446a898 & 8;
                if (uVar27 != 0) {
                  fVar29 = (float10)local_50c - (float10)local_540;
                  fVar28 = (float10)local_51c - (float10)local_540;
                  if (DAT_544677ac == 0) {
                    fVar30 = fVar29 / (float10)local_570;
                  }
                  else {
                    fVar30 = FUN_5445c1e7();
                    fVar28 = extraout_ST1_25;
                  }
                  local_538 = (float)fVar30;
                  local_470 = fVar4 * local_538 + local_540;
                  local_52c = (float)(fVar28 * (float10)local_514 - (float10)local_518 * fVar29);
                }
                if (((DAT_5446a898 & 0x600) != 0) &&
                   (puVar2 = *(undefined4 **)(param_1 + 0xd0), puVar2 != (undefined4 *)0x0)) {
                  if (uVar27 == 0) {
                    fVar10 = (float)*(int *)*puVar2;
                    fVar12 = (float)((int *)*puVar2)[1];
                    fVar1 = -(((float)(int)local_478 * 2.0 + 1.0) * local_568);
                    fVar3 = (local_564 * fVar1 + local_558) * fVar10;
                    fVar10 = fVar10 * local_564;
                    fVar1 = (fVar1 * local_560 + local_554) * fVar12;
                    fVar12 = fVar12 * local_560;
                    local_364 = SQRT(fVar1 * fVar1 + fVar3 * fVar3);
                    fVar3 = SQRT(fVar12 * fVar12 + fVar10 * fVar10) * local_364;
                    if (1.0 <= fVar3) {
                      log2((float10)fVar3);
                    }
                    local_36c = (float)DAT_5446a998;
                    local_4d0 = 0.0;
                    local_4e4 = 0.0;
                  }
                  else {
                    fVar28 = FUN_5445a160((int)pfVar14,(int *)*puVar2,local_564,local_558,local_560,
                                          local_554,local_52c,local_538,local_568,local_478);
                    fVar29 = FUN_5445a160((int)pfVar15,(int *)**(undefined4 **)(param_1 + 0xd0),
                                          local_564,local_558,local_560,local_554,local_52c,
                                          local_538,local_568,local_478);
                    local_44c = (float)fVar29;
                    fVar29 = FUN_5445a160((int)pfVar18,(int *)**(undefined4 **)(param_1 + 0xd0),
                                          local_564,local_558,local_560,local_554,local_52c,
                                          local_538,local_568,local_478);
                    fVar30 = (float10)local_44c - (float10)(float)fVar28;
                    fVar28 = (fVar29 - (float10)(float)fVar28) * (float10)local_514;
                    if (DAT_544677ac == 0) {
                      fVar29 = fVar30 / (float10)local_570;
                    }
                    else {
                      fVar29 = FUN_5445c1e7();
                      fVar28 = extraout_ST1_26;
                    }
                    local_4e4 = (float)fVar29;
                    local_4d0 = (float)(fVar28 - (float10)local_518 * fVar30);
                  }
                }
                fVar29 = (float10)local_518;
                fVar30 = (float10)fVar4;
                fVar33 = (float10)local_570;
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
                if (DAT_544677ac == 0) {
                  fVar34 = fVar28 / (float10)local_570;
                }
                else {
                  fVar34 = FUN_5445c1e7();
                  fVar28 = extraout_ST1_27;
                }
                local_4b4 = (float)fVar34;
                fVar34 = (float10)CONCAT44(uStack_174,local_178) * (float10)0.003921569;
                local_468 = (float)((fVar32 - fVar31) * (float10)local_514 - fVar29 * fVar28);
                local_46c = (float)(fVar30 * (float10)local_4b4 + fVar31);
                fVar28 = (float10)CONCAT44(uStack_17c,local_180) * (float10)0.003921569 - fVar34;
                fVar29 = (float10)CONCAT44(uStack_184,local_188) * (float10)0.003921569;
                if (DAT_544677ac == 0) {
                  fVar33 = fVar28 / fVar33;
                }
                else {
                  fVar33 = FUN_5445c1e7();
                  fVar28 = extraout_ST1_28;
                }
                local_4b0 = (float)fVar33;
                local_460 = (float)((fVar29 - fVar34) * (float10)local_514 -
                                   (float10)local_518 * fVar28);
                local_464 = (float)((float10)local_4b0 * (float10)fVar4 + fVar34);
                fVar29 = (float10)local_518;
                fVar30 = (float10)fVar4;
                fVar33 = (float10)local_570;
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
                if (DAT_544677ac == 0) {
                  fVar34 = fVar28 / (float10)local_570;
                }
                else {
                  fVar34 = FUN_5445c1e7();
                  fVar28 = extraout_ST1_29;
                }
                local_4ac = (float)fVar34;
                fVar34 = (float10)CONCAT44(uStack_1a4,local_1a8) * (float10)0.003921569;
                local_458 = (float)((fVar32 - fVar31) * (float10)local_514 - fVar29 * fVar28);
                local_45c = (float)(fVar30 * (float10)local_4ac + fVar31);
                fVar28 = (float10)CONCAT44(uStack_1ac,local_1b0) * (float10)0.003921569 - fVar34;
                fVar29 = (float10)CONCAT44(uStack_1b4,local_1b8) * (float10)0.003921569;
                if (DAT_544677ac == 0) {
                  fVar33 = fVar28 / fVar33;
                }
                else {
                  fVar33 = FUN_5445c1e7();
                  fVar28 = extraout_ST1_30;
                }
                local_4a8 = (float)fVar33;
                local_450 = (float)((fVar29 - fVar34) * (float10)local_514 -
                                   (float10)local_518 * fVar28);
                local_454 = (float)((float10)fVar4 * (float10)local_4a8 + fVar34);
                if ((DAT_5446a898 & 1) != 0) {
                  fVar29 = (float10)local_518;
                  fVar30 = (float10)fVar4;
                  local_1c0 = (uint)local_18 >> 0x18;
                  uStack_1bc = 0;
                  local_1c8 = (uint)local_14 >> 0x18;
                  fVar31 = (float10)local_1c0 * (float10)0.003921569;
                  uStack_1c4 = 0;
                  local_1d0 = (uint)local_10 >> 0x18;
                  uStack_1cc = 0;
                  fVar28 = (float10)local_1c8 * (float10)0.003921569 - fVar31;
                  fVar32 = (float10)local_1d0 * (float10)0.003921569 - fVar31;
                  if (DAT_544677ac == 0) {
                    fVar33 = fVar28 / (float10)local_570;
                  }
                  else {
                    fVar33 = FUN_5445c1e7();
                    fVar28 = extraout_ST1_31;
                  }
                  local_4cc = (float)fVar33;
                  local_4a0 = (float)(fVar32 * (float10)local_514 - fVar28 * fVar29);
                  local_4a4 = (float)(fVar31 + fVar30 * (float10)local_4cc);
                }
                if ((DAT_5446a898 & 2) != 0) {
                  fVar29 = (float10)local_518;
                  fVar30 = (float10)fVar4;
                  fVar33 = (float10)local_570;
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
                  if (DAT_544677ac == 0) {
                    fVar34 = fVar28 / (float10)local_570;
                  }
                  else {
                    fVar34 = FUN_5445c1e7();
                    fVar28 = extraout_ST1_32;
                  }
                  local_4c8 = (float)fVar34;
                  fVar34 = (float10)CONCAT44(uStack_1ec,local_1f0);
                  local_498 = (float)(fVar32 * (float10)local_514 - fVar28 * fVar29);
                  local_49c = (float)(fVar30 * (float10)local_4c8 + fVar31);
                  fVar28 = (float10)CONCAT44(uStack_1f4,local_1f8) - fVar34;
                  fVar29 = (float10)CONCAT44(uStack_1fc,local_200);
                  if (DAT_544677ac == 0) {
                    fVar33 = fVar28 / fVar33;
                  }
                  else {
                    fVar33 = FUN_5445c1e7();
                    fVar28 = extraout_ST1_33;
                  }
                  local_4c4 = (float)fVar33;
                  local_490 = (float)((fVar29 - fVar34) * (float10)local_514 -
                                     (float10)local_518 * fVar28);
                  local_494 = (float)((float10)fVar4 * (float10)local_4c4 + fVar34);
                  fVar29 = (float10)local_570;
                  fVar30 = (float10)local_518;
                  local_208 = (uint)local_18 & 0xff;
                  uStack_204 = 0;
                  fVar28 = (float10)local_208;
                  local_210 = (uint)local_14 & 0xff;
                  uStack_20c = 0;
                  local_218 = (uint)local_10 & 0xff;
                  fVar31 = (float10)local_210 - fVar28;
                  uStack_214 = 0;
                  if (DAT_544677ac == 0) {
                    fVar29 = fVar31 / fVar29;
                  }
                  else {
                    fVar31 = FUN_5445c1e7();
                    fVar28 = extraout_ST1_34;
                  }
                  local_4c0 = (float)fVar29;
                  local_488 = (float)(((float10)CONCAT44(uStack_214,local_218) - fVar28) *
                                      (float10)local_514 - fVar31 * fVar30);
                  local_48c = (float)(fVar28 + (float10)local_4c0 * (float10)fVar4);
                }
                local_408 = *pfVar18 - 2048.0;
                fVar28 = (float10)pfVar18[1] - (float10)2048.0;
                if (DAT_544677ac == 0) {
                  fVar29 = ((float10)local_508 - (float10)local_528) / (float10)local_55c;
                }
                else {
                  __adj_fdiv_m32((uint)local_55c);
                  fVar29 = extraout_ST0_33;
                  fVar28 = extraout_ST1_35;
                }
                local_404 = (float)fVar29;
                local_3d0 = (float)fVar28;
                dVar36 = _ceil((double)local_3d0);
                local_3d4 = (float)dVar36 - local_3d0;
                local_534 = *pfVar14 - 2048.0;
                local_4e0 = local_534;
                if (0 < (int)fVar4) {
                  if (ABS(local_568) != 0.0) {
                    local_4e0 = fVar4 * local_568 + local_534;
                  }
                  if (ABS(local_510) != 0.0) {
                    local_534 = fVar4 * local_510 + local_534;
                  }
                }
                if ((0 < (int)local_3d4) && (ABS(local_404) != 0.0)) {
                  local_408 = local_3d4 * local_404 + local_408;
                }
                local_40 = (double)(local_510 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
                local_48 = (double)(local_568 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
                local_50 = (double)(local_404 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
                local_58 = (double)(local_408 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
                local_60 = (double)(local_534 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
                local_68 = (double)(local_4e0 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
                iVar38 = local_474;
                iVar39 = local_58._0_4_;
                iVar40 = local_50._0_4_;
                iVar41 = local_48._0_4_;
                iVar42 = local_40._0_4_;
                uVar43 = local_478;
                iVar44 = local_4fc;
                uVar9 = local_4f8;
                iVar45 = local_4f4;
                iVar46 = local_4f0;
                iVar47 = local_524;
                iVar48 = local_520;
                iVar49 = local_4b8;
                uVar50 = local_4ec;
                uVar51 = local_4e8;
                _ceil(local_300);
                lVar35 = __ftol();
                uVar11 = (uint)lVar35;
                iVar8 = local_3d8;
                uVar27 = local_68._0_4_;
                iVar37 = local_60._0_4_;
                goto LAB_54457db0;
              }
              goto LAB_54457dbd;
            }
            local_508 = *pfVar13 - 2048.0;
            fVar1 = local_508 - (*pfVar18 - 2048.0);
            if (((int)fVar3 < 1) || ((int)fVar1 < 1)) goto LAB_54457dbd;
            iVar8 = *(int *)(param_1 + 0x94);
            fVar28 = (float10)local_508 - ((float10)*pfVar14 - (float10)2048.0);
            if (DAT_544677ac == 0) {
              fVar29 = ((float10)(*pfVar18 - 2048.0) - ((float10)*pfVar14 - (float10)2048.0)) /
                       (float10)fVar3;
            }
            else {
              iVar8 = __adj_fdiv_m32((uint)fVar3);
              fVar29 = extraout_ST0;
              fVar28 = extraout_ST1;
            }
            fVar12 = (float)fVar29;
            uVar27 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar23 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                     (uint)(in_TF & 1) * 0x100 | (uint)(*(int *)(iVar8 + 0x2c) == 1) * 0x40 |
                     (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                     (uint)(in_AC & 1) * 0x40000;
            uVar52 = (ulonglong)uVar27 << 0x20;
            if (DAT_544677ac == 0) {
              fVar28 = fVar28 / (float10)fVar3;
            }
            else {
              uVar52 = CONCAT44(uVar27,fVar3);
              __adj_fdiv_m32((uint)fVar3);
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
              local_c = local_47c[4];
              local_18 = local_47c[5];
              local_14 = local_18;
              local_10 = local_18;
              local_8 = local_c;
              local_4 = local_c;
            }
            local_510 = (float)fVar28;
            if ((DAT_5446a898 & 0x20) != 0) {
              local_578 = pfVar13[6];
              local_304 = 1 << ((char)local_520 - (char)local_524 & 0x1fU);
              local_588 = pfVar14[6];
              local_580 = pfVar18[6];
              local_58c = pfVar14[7];
              local_57c = pfVar13[7];
              fVar28 = (float10)local_304 * ((float10)fVar1 + (float10)1.0);
              if (DAT_544677ac == 0) {
                fVar29 = (float10)1.0 / (((float10)fVar3 + (float10)1.0) * (float10)local_304);
              }
              else {
                __adj_fdivr_m32(0x3f800000);
                local_58c = extraout_ECX;
                local_57c = extraout_EDX;
                fVar29 = extraout_ST0_01;
                fVar28 = extraout_ST1_00;
              }
              local_584 = pfVar18[7];
              local_434 = (float)fVar29;
              uVar27 = (uint)(bVar24 & 1) * 0x4000 | (uint)bVar23 * 0x400 |
                       (uint)(bVar22 & 1) * 0x200 | (uint)(bVar21 & 1) * 0x100 |
                       (uint)(local_480 == 0) * 0x40 | (uint)(bVar19 & 1) * 0x10 |
                       (uint)(bVar26 & 1) * 0x200000 | (uint)(bVar25 & 1) * 0x40000;
              uVar52 = (ulonglong)uVar27 << 0x20;
              if (DAT_544677ac == 0) {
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
              local_430 = (float)fVar28;
              if ((uVar52 & 0x4000000000) == 0) {
                local_3a8 = ABS(local_580 - local_588);
                local_3a4 = ABS(local_588 - local_578);
                local_3a0 = ABS(local_578 - local_580);
                if ((int)local_3a8 < 0x3f000000) {
                  if ((int)local_3a0 < 0x3f000000) goto LAB_544541e0;
                  if (0x3effffff < (int)local_3a4) {
                    if (local_578 < local_588) goto LAB_54454229;
                    local_588 = local_588 + 1.0;
                    local_580 = local_580 + 1.0;
                  }
                }
                else if ((int)local_3a0 < 0x3f000000) {
LAB_544541e0:
                  if ((0x3effffff < (int)local_3a4) && (0x3effffff < (int)local_3a8)) {
                    if (local_580 <= local_588) {
                      local_580 = local_580 + 1.0;
LAB_54454229:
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
              if (local_484 != 0) {
                local_3b4 = ABS(local_584 - local_58c);
                local_3b0 = ABS(local_58c - local_57c);
                local_3ac = ABS(local_57c - local_584);
                if ((int)local_3b4 < 0x3f000000) {
                  if ((int)local_3ac < 0x3f000000) goto LAB_5445432e;
                  if (0x3effffff < (int)local_3b0) {
                    if (local_57c < local_58c) goto LAB_54454377;
                    local_58c = local_58c + 1.0;
                    local_584 = local_584 + 1.0;
                  }
                }
                else if ((int)local_3ac < 0x3f000000) {
LAB_5445432e:
                  if ((0x3effffff < (int)local_3b0) && (0x3effffff < (int)local_3b4)) {
                    if (local_584 <= local_58c) {
                      local_584 = local_584 + 1.0;
LAB_54454377:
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
              if ((DAT_5446a898 & 8) != 0) {
                local_540 = pfVar14[3];
                local_50c = pfVar13[3];
                local_51c = pfVar18[3];
                local_588 = local_588 * local_540;
                local_578 = local_50c * local_578;
                local_580 = local_51c * local_580;
                local_58c = local_540 * local_58c;
                local_57c = local_50c * local_57c;
                local_584 = local_51c * local_584;
              }
              local_4d4 = 0;
              if ((local_578 < local_588) || (local_580 < local_588)) {
                lVar35 = __ftol();
                local_308 = (int)lVar35;
                if ((float)local_308 == local_588) {
                  local_588 = local_588 - local_430;
                  local_4d4 = 1;
                }
              }
              if ((local_588 < local_578) || (local_580 < local_578)) {
                lVar35 = __ftol();
                local_30c = (int)lVar35;
                if ((float)local_30c == local_578) {
                  local_578 = local_578 - local_430;
                  local_4d4 = 1;
                }
              }
              if ((local_578 < local_580) || (local_588 < local_580)) {
                lVar35 = __ftol();
                local_310 = (int)lVar35;
                if ((float)local_310 == local_580) {
                  local_580 = local_580 - local_430;
                  local_4d4 = 1;
                }
              }
              fVar28 = (float10)local_580 - (float10)local_588;
              if (DAT_544677ac == 0) {
                fVar29 = ((float10)local_578 - (float10)local_580) / (float10)fVar1;
              }
              else {
                __adj_fdiv_m32((uint)fVar1);
                fVar29 = extraout_ST0_03;
                fVar28 = extraout_ST1_01;
              }
              local_564 = (float)fVar29;
              uVar27 = (uint)(bVar24 & 1) * 0x4000 | (uint)((uVar52 & 0x40000000000) != 0) * 0x400 |
                       (uint)(bVar22 & 1) * 0x200 | (uint)(bVar21 & 1) * 0x100 |
                       (uint)(bVar19 & 1) * 0x10 | (uint)(bVar26 & 1) * 0x200000 |
                       (uint)(bVar25 & 1) * 0x40000;
              uVar52 = (ulonglong)uVar27 << 0x20;
              if (DAT_544677ac == 0) {
                fVar28 = fVar28 / (float10)fVar3;
              }
              else {
                uVar52 = CONCAT44(uVar27,fVar3);
                __adj_fdiv_m32((uint)fVar3);
                fVar28 = extraout_ST0_04;
              }
              bVar24 = (uVar52 & 0x400000000000) != 0;
              bVar22 = (uVar52 & 0x20000000000) != 0;
              bVar21 = (uVar52 & 0x10000000000) != 0;
              bVar19 = (uVar52 & 0x1000000000) != 0;
              bVar26 = (uVar52 & 0x20000000000000) != 0;
              bVar25 = (uVar52 & 0x4000000000000) != 0;
              local_558 = (float)fVar28;
              local_4d4 = 0;
              if ((local_57c < local_58c) || (local_584 < local_58c)) {
                lVar35 = __ftol();
                local_314 = (int)lVar35;
                if ((float)local_314 == local_58c) {
                  local_58c = local_58c - local_434;
                  local_4d4 = 1;
                }
              }
              if ((local_58c < local_57c) || (local_584 < local_57c)) {
                lVar35 = __ftol();
                local_318 = (int)lVar35;
                if ((float)local_318 == local_57c) {
                  local_57c = local_57c - local_434;
                  local_4d4 = 1;
                }
              }
              if ((local_57c < local_584) || (local_58c < local_584)) {
                lVar35 = __ftol();
                local_31c = (int)lVar35;
                if ((float)local_31c == local_584) {
                  local_584 = local_584 - local_434;
                  local_4d4 = 1;
                }
              }
              fVar28 = (float10)local_584 - (float10)local_58c;
              if (DAT_544677ac == 0) {
                fVar29 = ((float10)local_57c - (float10)local_584) / (float10)fVar1;
              }
              else {
                __adj_fdiv_m32((uint)fVar1);
                fVar29 = extraout_ST0_05;
                fVar28 = extraout_ST1_02;
              }
              local_560 = (float)fVar29;
              uVar27 = (uint)(bVar24 & 1) * 0x4000 | (uint)((uVar52 & 0x40000000000) != 0) * 0x400 |
                       (uint)(bVar22 & 1) * 0x200 | (uint)(bVar21 & 1) * 0x100 |
                       (uint)(bVar19 & 1) * 0x10 | (uint)(bVar26 & 1) * 0x200000 |
                       (uint)(bVar25 & 1) * 0x40000;
              uVar52 = (ulonglong)uVar27 << 0x20;
              if (DAT_544677ac == 0) {
                fVar28 = fVar28 / (float10)fVar3;
              }
              else {
                uVar52 = CONCAT44(uVar27,fVar3);
                __adj_fdiv_m32((uint)fVar3);
                fVar28 = extraout_ST0_06;
              }
              bVar24 = (uVar52 & 0x400000000000) != 0;
              bVar23 = (uVar52 & 0x40000000000) != 0;
              bVar22 = (uVar52 & 0x20000000000) != 0;
              bVar21 = (uVar52 & 0x10000000000) != 0;
              bVar19 = (uVar52 & 0x1000000000) != 0;
              bVar26 = (uVar52 & 0x20000000000000) != 0;
              bVar25 = (uVar52 & 0x4000000000000) != 0;
              local_554 = (float)fVar28;
            }
            uVar27 = DAT_5446a898 & 8;
            if (uVar27 != 0) {
              fVar28 = (float10)local_51c - (float10)local_540;
              if (DAT_544677ac == 0) {
                fVar29 = ((float10)local_50c - (float10)local_51c) / (float10)fVar1;
              }
              else {
                uVar27 = __adj_fdiv_m32((uint)fVar1);
                fVar29 = extraout_ST0_07;
                fVar28 = extraout_ST1_03;
              }
              local_52c = (float)fVar29;
              if (DAT_544677ac == 0) {
                fVar28 = fVar28 / (float10)fVar3;
              }
              else {
                uVar27 = __adj_fdiv_m32((uint)fVar3);
                fVar28 = extraout_ST0_08;
              }
              local_538 = (float)fVar28;
              local_470 = (float)(fVar28 * (float10)fVar4 + (float10)local_540);
            }
            if (((DAT_5446a898 & 0x600) != 0) &&
               (puVar2 = *(undefined4 **)(param_1 + 0xd0), puVar2 != (undefined4 *)0x0)) {
              if (uVar27 == 0) {
                fVar6 = (float)*(int *)*puVar2;
                fVar7 = (float)((int *)*puVar2)[1];
                fVar5 = (local_564 * -fVar12 + local_558) * fVar6;
                fVar6 = fVar6 * local_564;
                fVar10 = (-fVar12 * local_560 + local_554) * fVar7;
                fVar7 = fVar7 * local_560;
                local_328 = SQRT(fVar10 * fVar10 + fVar5 * fVar5);
                fVar10 = SQRT(fVar7 * fVar7 + fVar6 * fVar6) * local_328;
                if (1.0 <= fVar10) {
                  log2((float10)fVar10);
                }
                local_330 = (float)DAT_5446a998;
                local_4d0 = 0.0;
                local_4e4 = 0.0;
              }
              else {
                fVar28 = FUN_5445a160((int)pfVar14,(int *)*puVar2,local_564,local_558,local_560,
                                      local_554,local_52c,local_538,fVar12,0);
                fVar29 = FUN_5445a160((int)pfVar13,(int *)**(undefined4 **)(param_1 + 0xd0),
                                      local_564,local_558,local_560,local_554,local_52c,local_538,
                                      fVar12,0);
                local_44c = (float)fVar29;
                fVar29 = FUN_5445a160((int)pfVar18,(int *)**(undefined4 **)(param_1 + 0xd0),
                                      local_564,local_558,local_560,local_554,local_52c,local_538,
                                      fVar12,0);
                fVar28 = fVar29 - (float10)(float)fVar28;
                if (DAT_544677ac == 0) {
                  fVar29 = ((float10)local_44c - fVar29) / (float10)fVar1;
                }
                else {
                  __adj_fdiv_m32((uint)fVar1);
                  fVar29 = extraout_ST0_09;
                  fVar28 = extraout_ST1_04;
                }
                local_4d0 = (float)fVar29;
                if (DAT_544677ac == 0) {
                  fVar28 = fVar28 / (float10)fVar3;
                }
                else {
                  __adj_fdiv_m32((uint)fVar3);
                  fVar28 = extraout_ST0_10;
                }
                local_4e4 = (float)fVar28;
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
            if (DAT_544677ac == 0) {
              fVar30 = ((float10)local_98 * (float10)0.003921569 - fVar29) / (float10)fVar1;
            }
            else {
              uVar9 = __adj_fdiv_m32((uint)fVar1);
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
            local_468 = (float)fVar30;
            fVar30 = (float10)local_a8 * (float10)0.003921569;
            fVar31 = (float10)local_b0;
            if (DAT_544677ac == 0) {
              fVar29 = (fVar29 - fVar28) / (float10)fVar3;
              fVar10 = local_4;
            }
            else {
              fVar10 = (float)__adj_fdiv_m32((uint)fVar3);
              fVar29 = extraout_ST0_12;
              fVar30 = extraout_ST1_06;
            }
            local_4b4 = (float)fVar29;
            fVar32 = (float10)CONCAT44(uStack_b4,local_b8) * (float10)0.003921569;
            local_46c = (float)(fVar29 * (float10)fVar4 + fVar28);
            if (DAT_544677ac == 0) {
              fVar28 = (fVar31 * (float10)0.003921569 - fVar30) / (float10)fVar1;
            }
            else {
              fVar10 = (float)__adj_fdiv_m32((uint)fVar1);
              fVar28 = extraout_ST0_13;
              fVar30 = extraout_ST1_07;
            }
            local_460 = (float)fVar28;
            if (DAT_544677ac == 0) {
              fVar28 = (fVar30 - fVar32) / (float10)fVar3;
            }
            else {
              fVar10 = (float)__adj_fdiv_m32((uint)fVar3);
              fVar28 = extraout_ST0_14;
              fVar32 = extraout_ST1_08;
            }
            local_4b0 = (float)fVar28;
            local_464 = (float)(fVar28 * (float10)fVar4 + fVar32);
            local_c0 = (uint)fVar10 & 0xff;
            uStack_bc = 0;
            local_c8 = (uint)local_8 & 0xff;
            fVar29 = (float10)local_c0 * (float10)0.003921569;
            uStack_c4 = 0;
            local_d0 = (uint)local_c & 0xff;
            uStack_cc = 0;
            fVar28 = (float10)local_d0 * (float10)0.003921569;
            if (DAT_544677ac == 0) {
              fVar30 = ((float10)local_c8 * (float10)0.003921569 - fVar29) / (float10)fVar1;
              fVar10 = local_4;
              uVar27 = DAT_5446a898;
            }
            else {
              fVar10 = (float)__adj_fdiv_m32((uint)fVar1);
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
            local_458 = (float)fVar30;
            fVar31 = (float10)local_d8 * (float10)0.003921569;
            fVar30 = (float10)local_e0;
            uVar27 = (uint)(bVar24 & 1) * 0x4000 | (uint)bVar23 * 0x400 | (uint)(bVar22 & 1) * 0x200
                     | (uint)(bVar21 & 1) * 0x100 | (uint)((uVar27 & 1) == 0) * 0x40 |
                     (uint)(bVar19 & 1) * 0x10 | (uint)(bVar26 & 1) * 0x200000 |
                     (uint)(bVar25 & 1) * 0x40000;
            uVar52 = (ulonglong)uVar27 << 0x20;
            if (DAT_544677ac == 0) {
              fVar29 = (fVar29 - fVar28) / (float10)fVar3;
            }
            else {
              uVar52 = CONCAT44(uVar27,fVar3);
              __adj_fdiv_m32((uint)fVar3);
              fVar29 = extraout_ST0_16;
              fVar30 = extraout_ST1_10;
            }
            local_4ac = (float)fVar29;
            fVar32 = (float10)CONCAT44(uStack_e4,local_e8) * (float10)0.003921569;
            local_45c = (float)(fVar29 * (float10)fVar4 + fVar28);
            uVar27 = (uint)((uVar52 & 0x400000000000) != 0) * 0x4000 |
                     (uint)((uVar52 & 0x40000000000) != 0) * 0x400 |
                     (uint)((uVar52 & 0x20000000000) != 0) * 0x200 |
                     (uint)((uVar52 & 0x10000000000) != 0) * 0x100 |
                     (uint)((uVar52 & 0x4000000000) != 0) * 0x40 |
                     (uint)((uVar52 & 0x1000000000) != 0) * 0x10 |
                     (uint)((uVar52 & 0x20000000000000) != 0) * 0x200000 |
                     (uint)((uVar52 & 0x4000000000000) != 0) * 0x40000;
            uVar52 = (ulonglong)uVar27 << 0x20;
            if (DAT_544677ac == 0) {
              fVar28 = (fVar30 * (float10)0.003921569 - fVar31) / (float10)fVar1;
            }
            else {
              uVar52 = CONCAT44(uVar27,fVar1);
              __adj_fdiv_m32((uint)fVar1);
              fVar28 = extraout_ST0_17;
              fVar32 = extraout_ST1_11;
            }
            local_450 = (float)fVar28;
            uVar27 = (uint)((uVar52 & 0x400000000000) != 0) * 0x4000 |
                     (uint)((uVar52 & 0x40000000000) != 0) * 0x400 |
                     (uint)((uVar52 & 0x20000000000) != 0) * 0x200 |
                     (uint)((uVar52 & 0x10000000000) != 0) * 0x100 |
                     (uint)((uVar52 & 0x4000000000) != 0) * 0x40 |
                     (uint)((uVar52 & 0x1000000000) != 0) * 0x10 |
                     (uint)((uVar52 & 0x20000000000000) != 0) * 0x200000 |
                     (uint)((uVar52 & 0x4000000000000) != 0) * 0x40000;
            uVar52 = (ulonglong)uVar27 << 0x20;
            if (DAT_544677ac == 0) {
              fVar28 = (fVar31 - fVar32) / (float10)fVar3;
            }
            else {
              uVar52 = CONCAT44(uVar27,fVar3);
              __adj_fdiv_m32((uint)fVar3);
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
            local_4a8 = (float)fVar28;
            local_454 = (float)(fVar28 * (float10)fVar4 + fVar32);
            if ((uVar52 & 0x4000000000) == 0) {
              local_f0 = (uint)local_10 >> 0x18;
              uStack_ec = 0;
              local_f8 = (uint)local_14 >> 0x18;
              fVar29 = (float10)local_f0 * (float10)0.003921569;
              uStack_f4 = 0;
              local_100 = (uint)local_18 >> 0x18;
              uStack_fc = 0;
              fVar28 = (float10)local_100 * (float10)0.003921569;
              if (DAT_544677ac == 0) {
                fVar30 = ((float10)local_f8 * (float10)0.003921569 - fVar29) / (float10)fVar1;
              }
              else {
                __adj_fdiv_m32((uint)fVar1);
                fVar30 = extraout_ST0_19;
                fVar28 = extraout_ST1_13;
              }
              local_4a0 = (float)fVar30;
              if (DAT_544677ac == 0) {
                fVar29 = (fVar29 - fVar28) / (float10)fVar3;
              }
              else {
                __adj_fdiv_m32((uint)fVar3);
                fVar29 = extraout_ST0_20;
                fVar28 = extraout_ST1_14;
              }
              local_4cc = (float)fVar29;
              local_4a4 = (float)(fVar29 * (float10)fVar4 + fVar28);
            }
            if ((DAT_5446a898 & 2) != 0) {
              local_108 = ((uint)local_10 & 0xff0000) >> 0x10;
              uStack_104 = 0;
              fVar29 = (float10)local_108;
              local_110 = ((uint)local_14 & 0xff0000) >> 0x10;
              uStack_10c = 0;
              local_118 = ((uint)local_18 & 0xff0000) >> 0x10;
              uVar9 = 0;
              uStack_114 = 0;
              fVar28 = (float10)local_118;
              if (DAT_544677ac == 0) {
                fVar30 = ((float10)local_110 - fVar29) / (float10)fVar1;
              }
              else {
                uVar9 = __adj_fdiv_m32((uint)fVar1);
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
              local_498 = (float)fVar30;
              fVar32 = (float10)local_128;
              fVar30 = (float10)local_130;
              if (DAT_544677ac == 0) {
                fVar29 = (fVar29 - fVar28) / (float10)fVar3;
              }
              else {
                __adj_fdiv_m32((uint)fVar3);
                fVar29 = extraout_ST0_22;
                fVar30 = extraout_ST1_16;
              }
              fVar33 = (float10)CONCAT44(uStack_134,local_138);
              local_4c8 = (float)fVar29;
              fVar34 = (float10)CONCAT44(uStack_13c,local_140);
              fVar28 = fVar29 * (float10)fVar4 + fVar28;
              fVar29 = (float10)CONCAT44(uStack_144,local_148);
              if (DAT_544677ac == 0) {
                fVar32 = (fVar32 - fVar31) / (float10)fVar1;
              }
              else {
                __adj_fdiv_m32((uint)fVar1);
                fVar32 = extraout_ST0_23;
                fVar29 = extraout_ST1_17;
              }
              local_490 = (float)fVar32;
              local_49c = (float)fVar28;
              if (DAT_544677ac == 0) {
                fVar28 = (fVar31 - fVar30) / (float10)fVar3;
              }
              else {
                __adj_fdiv_m32((uint)fVar3);
                fVar28 = extraout_ST0_24;
                fVar30 = extraout_ST1_18;
              }
              local_4c4 = (float)fVar28;
              fVar30 = fVar28 * (float10)fVar4 + fVar30;
              if (DAT_544677ac == 0) {
                fVar28 = (fVar34 - fVar33) / (float10)fVar1;
              }
              else {
                __adj_fdiv_m32((uint)fVar1);
                fVar28 = extraout_ST0_25;
                fVar33 = extraout_ST1_19;
              }
              local_488 = (float)fVar28;
              local_494 = (float)fVar30;
              if (DAT_544677ac == 0) {
                fVar28 = (fVar33 - fVar29) / (float10)fVar3;
              }
              else {
                __adj_fdiv_m32((uint)fVar3);
                fVar28 = extraout_ST0_26;
                fVar29 = extraout_ST1_20;
              }
              local_4c0 = (float)fVar28;
              local_48c = (float)(fVar28 * (float10)fVar4 + fVar29);
            }
            local_534 = *pfVar14 - 2048.0;
            local_4e0 = local_534;
            if (0 < (int)fVar4) {
              if (ABS(fVar12) != 0.0) {
                local_4e0 = fVar4 * fVar12 + local_534;
              }
              if (ABS(local_510) != 0.0) {
                local_534 = fVar4 * local_510 + local_534;
              }
            }
            local_20 = (double)(local_510 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
            local_28 = (double)(fVar12 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
            local_30 = (double)(local_534 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
            local_38 = (double)(local_4e0 + (float)(double)CONCAT44(uRam544644dc,DAT_544644d8));
            local_150 = DAT_544644d8;
            local_158 = DAT_544644d8;
            uVar43 = 0;
            iVar38 = 0;
            iVar39 = DAT_544644d8;
            iVar40 = DAT_544644d8;
            iVar41 = local_28._0_4_;
            iVar42 = local_20._0_4_;
            iVar44 = local_4fc;
            uVar9 = local_4f8;
            iVar45 = local_4f4;
            iVar46 = local_4f0;
            iVar47 = local_524;
            iVar48 = local_520;
            iVar49 = local_4b8;
            uVar50 = local_4ec;
            uVar51 = local_4e8;
            _ceil(local_300);
            lVar35 = __ftol();
            uVar11 = (uint)lVar35;
            iVar8 = local_40c;
            uVar27 = local_38._0_4_;
            iVar37 = local_30._0_4_;
          }
LAB_54457db0:
          FUN_54459500(param_1,iVar8,uVar27,iVar37,uVar11,iVar38,iVar39,iVar40,iVar41,iVar42,uVar43,
                       iVar44,uVar9,iVar45,iVar46,iVar47,iVar48,iVar49,uVar50,uVar51);
        }
      }
      else {
        iVar8 = FUN_5445a300(pfVar13,pfVar15,pfVar17);
        if (iVar8 == 0) {
          bVar20 = *(int *)(*(int *)(param_1 + 0x94) + 0x2c) != 1;
          if (bVar20) {
            local_428 = 0.0;
            local_424 = 0.0;
          }
          else {
            local_428 = pfVar13[4];
            local_424 = pfVar15[5];
          }
          local_42c = (uint)!bVar20;
          FUN_5445b900(param_1,(int)pfVar13,local_4fc,local_4f8,local_4e8,local_4ec,local_524,
                       local_520,local_4f4,local_4f0,local_42c,(uint)local_428,(uint)local_424);
          FUN_5445b900(param_1,(int)pfVar15,local_4fc,local_4f8,local_4e8,local_4ec,local_524,
                       local_520,local_4f4,local_4f0,local_42c,(uint)local_428,(uint)local_424);
          FUN_5445b900(param_1,(int)pfVar17,local_4fc,local_4f8,local_4e8,local_4ec,local_524,
                       local_520,local_4f4,local_4f0,local_42c,(uint)local_428,(uint)local_424);
        }
      }
    }
    else {
      iVar8 = FUN_5445a300(pfVar13,pfVar15,pfVar17);
      if (iVar8 == 0) {
        bVar20 = *(int *)(*(int *)(param_1 + 0x94) + 0x2c) != 1;
        if (bVar20) {
          local_41c = 0.0;
          local_418 = 0.0;
        }
        else {
          local_41c = pfVar13[4];
          local_418 = pfVar13[5];
        }
        local_420 = (uint)!bVar20;
        if ((local_414 & 0x100) != 0) {
          FUN_5445a370(param_1,pfVar13,pfVar15,local_4fc,local_4f8,local_4e8,local_4ec,local_524,
                       local_520,local_4b8,local_4f4,local_4f0,local_480,local_484,local_420,
                       local_41c,local_418);
        }
        if ((local_414 & 0x200) != 0) {
          FUN_5445a370(param_1,pfVar15,pfVar17,local_4fc,local_4f8,local_4e8,local_4ec,local_524,
                       local_520,local_4b8,local_4f4,local_4f0,local_480,local_484,local_420,
                       local_41c,local_418);
        }
        if ((local_414 & 0x400) != 0) {
          FUN_5445a370(param_1,pfVar17,pfVar13,local_4fc,local_4f8,local_4e8,local_4ec,local_524,
                       local_520,local_4b8,local_4f4,local_4f0,local_480,local_484,local_420,
                       local_41c,local_418);
        }
      }
    }
LAB_54457dbd:
    local_410 = local_410 - 1;
  } while( true );
}



/* ==== FUN_54457df0 @ 54457df0 ==== 
 * signature: undefined __cdecl FUN_54457df0(int param_1, undefined4 * param_2, undefined4 param_3, int * param_4, int * param_5, undefined4 * param_6, uint * param_7, uint * param_8)
 * body: 54457df0-54458414
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54457df0(int param_1,undefined4 *param_2,undefined4 param_3,int *param_4,int *param_5,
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
  
  DAT_5446a898 = 0;
  if (*(int *)(*(int *)(param_1 + 0x94) + 0xc) != 0) {
    DAT_5446a898 = 8;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0x94) + 0x1c);
  if (((piVar2 != (int *)0x0) && (*piVar2 != 0)) && (piVar2[1] == 0)) {
    DAT_5446a898 = DAT_5446a898 | 1;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0x94) + 0x1c);
  if (((piVar2 != (int *)0x0) && (*piVar2 != 0)) && (iVar5 = piVar2[1], iVar5 != 0)) {
    uVar7 = DAT_5446a898 | 0x80000;
    if (iVar5 == 1) {
      if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 0x14) & 0x7fffffff) == 0) {
        _DAT_5446a8a8 = FUN_544584b0;
        DAT_5446a898 = uVar7;
      }
      else {
        _DAT_5446a8a8 = FUN_54458420;
        DAT_5446a898 = uVar7;
      }
    }
    else if (iVar5 == 2) {
      if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 0x14) & 0x7fffffff) == 0) {
        _DAT_5446a8a8 = FUN_544584b0;
        DAT_5446a898 = uVar7;
      }
      else {
        _DAT_5446a8a8 = FUN_54458450;
        DAT_5446a898 = uVar7;
      }
    }
    else if ((iVar5 == 3) &&
            (iVar5 = *(int *)(*(int *)(param_1 + 0x94) + 0x1c), _DAT_5446a8a8 = FUN_544584b0,
            DAT_5446a898 = uVar7, *(float *)(iVar5 + 0xc) != *(float *)(iVar5 + 0x10))) {
      _DAT_5446a8a8 = FUN_54458480;
    }
  }
  if ((*(int *)(*(int *)(param_1 + 0x94) + 100) != 0) ||
     (*(int *)(*(int *)(param_1 + 0x94) + 0x60) != 0)) {
    DAT_5446a898 = DAT_5446a898 | 4;
  }
  if ((*(int *)(*(int *)(param_1 + 0x94) + 0x68) != 0) ||
     (*(int *)(*(int *)(param_1 + 0x94) + 0x60) != 0)) {
    DAT_5446a898 = DAT_5446a898 | 0x4000;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x28) != 0) {
    DAT_5446a898 = DAT_5446a898 | 2;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x30) != 0) {
    DAT_5446a898 = DAT_5446a898 | 0x40;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x3c) != 0) {
    DAT_5446a898 = DAT_5446a898 | 0x10;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x14) != 0) {
    DAT_5446a898 = DAT_5446a898 | 0x800;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x18) != 0) {
    DAT_5446a898 = DAT_5446a898 | 0x1000;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x4c) != 0) {
    DAT_5446a898 = DAT_5446a898 | 0x2000;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x50) == 0) {
    if (*(int *)(*(int *)(param_1 + 0x94) + 0x54) == 0) {
      DAT_5446a898 = DAT_5446a898 | 0x10000;
    }
    else {
      DAT_5446a898 = DAT_5446a898 | 0x20000;
    }
  }
  else {
    DAT_5446a898 = DAT_5446a898 | 0x40000;
  }
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
  DAT_5446a8c8 = 0;
  DAT_5446a908 = 0;
  piVar2 = *(int **)(param_1 + 0xd0);
  if (piVar2 == (int *)0x0) {
    *param_5 = 0;
    *param_4 = 0;
    *param_8 = 1;
    *param_7 = 1;
  }
  else {
    if ((piVar2[0xb] == 0) || (bVar3 = true, (DAT_5446a898 & 4) == 0)) {
      bVar3 = false;
    }
    DAT_5446a898 = DAT_5446a898 | 0x20;
    iVar5 = FUN_544594e0(*(int *)*piVar2);
    iVar6 = FUN_544594e0(*(int *)(*piVar2 + 4));
    _DAT_544675c8 = (0x1e - iVar6) - iVar5;
    DAT_5446a93c = *(undefined4 *)(*piVar2 + 0x2c);
    *param_4 = _DAT_544675c8 + iVar5;
    *param_5 = _DAT_544675c8 + iVar6 + iVar5;
    local_4 = (byte)iVar5;
    *param_7 = (1 << (local_4 & 0x1f)) + -1 << (DAT_544675c8 & 0x1f);
    *param_8 = (1 << ((byte)iVar6 & 0x1f)) + -1 << ((char)_DAT_544675c8 + local_4 & 0x1f);
    if (bVar3) {
      DAT_5446a934 = piVar2[0xc];
    }
    else {
      DAT_5446a934 = -1;
    }
    iVar6 = *(int *)(*piVar2 + 0x14);
    sVar1 = (short)iVar5;
    if (iVar6 == 0) {
      iVar5 = piVar2[0x10];
      sVar9 = sVar1;
      if (iVar5 < 0x3e1) {
        if (iVar5 == 0x3e0) {
          DAT_5446a970 = FUN_54458880;
          if (!bVar3) {
            DAT_5446a970 = FUN_544587b0;
          }
          sVar9 = 1;
        }
        else if (iVar5 == -0xff0100) {
          DAT_5446a970 = FUN_54458690;
          if (!bVar3) {
            DAT_5446a970 = FUN_54458610;
          }
          sVar9 = 2;
        }
      }
      else if (iVar5 == 0x7e0) {
        DAT_5446a970 = FUN_54458730;
        if (!bVar3) {
          DAT_5446a970 = FUN_544586d0;
        }
        sVar9 = 1;
      }
      else if (iVar5 == 0x83e0) {
        DAT_5446a970 = FUN_54458900;
        if (!bVar3) {
          DAT_5446a970 = FUN_54458810;
        }
        sVar9 = 1;
      }
      else if (iVar5 == 0xff00) {
        DAT_5446a970 = FUN_54458640;
        if (!bVar3) {
          DAT_5446a970 = FUN_544585d0;
        }
        sVar9 = 2;
      }
    }
    else {
      DAT_5446a898 = DAT_5446a898 | 0x80;
      DAT_5446a910 = iVar6;
      if (*(int *)(*piVar2 + 8) == 8) {
        DAT_5446a970 = FUN_544584c0;
        sVar9 = 0;
      }
      else {
        DAT_5446a970 = FUN_54458540;
        sVar9 = -1;
      }
    }
    iVar5 = FUN_544594e0(*(int *)(*piVar2 + 0xc));
    _DAT_5446a8c4 = ((short)iVar5 - sVar9) - sVar1;
    DAT_5446a898 = DAT_5446a898 | 0x100;
  }
  pcVar4 = DAT_5446a970;
  if (((DAT_5446a898 & 0x40) != 0) && ((DAT_5446a898 & 0x20) != 0)) {
    DAT_5446a898 = DAT_5446a898 | 0x100;
    DAT_5446a970 = FUN_54458990;
    DAT_5446a944 = pcVar4;
    DAT_5446a8b8 = -*param_7 & *param_7;
    uVar7 = *param_8;
    if (DAT_544677ac == 0) {
      fVar10 = (float10)1.0 / (float10)(int)DAT_5446a8b8;
      uVar8 = uVar7;
    }
    else {
      uVar7 = __adj_fdivr_m64(0,0x3ff00000);
      uVar8 = extraout_ECX;
      fVar10 = extraout_ST0;
    }
    DAT_5446a8bc = -uVar8 & uVar7;
    DAT_5446a8c8 = DAT_5446a8c8 + (-1 << ((char)_DAT_544675c8 - 1U & 0x1f));
    iVar5 = -1;
    _DAT_5446a990 = (float)fVar10;
    if (DAT_544677ac == 0) {
      fVar10 = (float10)1.0 / (float10)(int)DAT_5446a8bc;
    }
    else {
      iVar5 = __adj_fdivr_m64(0,0x3ff00000);
      param_4 = extraout_EDX;
      fVar10 = extraout_ST0_00;
    }
    _DAT_5446a99c = (float)fVar10;
    DAT_5446a908 = DAT_5446a908 + (iVar5 << ((char)*param_4 + (char)iVar5 & 0x1fU));
  }
  if (((DAT_5446a898 & 0x20) != 0) && (1 < *(int *)(*(int *)(param_1 + 0xd0) + 0x44))) {
    if (*(int *)(*(int *)(param_1 + 0x94) + 0x34) == 0) {
      if (*(int *)(*(int *)(param_1 + 0x94) + 0x38) != 0) {
        DAT_5446a898 = DAT_5446a898 | 0x400;
      }
    }
    else {
      DAT_5446a898 = DAT_5446a898 | 0x200;
    }
    if ((DAT_5446a898 & 0x600) != 0) {
      *param_6 = 0x19;
      DAT_5446a8b0 = 0x2000000;
      _DAT_5446a974 = 0x33000000;
      iVar5 = *(int *)(*(int *)(param_1 + 0xd0) + 0x44);
      DAT_5446a998 = iVar5 + -1;
      if (-1 < DAT_5446a998) {
        iVar6 = 0;
        do {
          iVar5 = iVar5 + -1;
          *(undefined4 *)((int)&DAT_5446a8d8 + iVar6) =
               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xd0) + -4 + iVar6 + 4) + 0x2c);
          iVar6 = iVar6 + 4;
        } while (iVar5 != 0);
      }
      if ((DAT_5446a898 & 0x40) == 0) {
        DAT_5446a944 = DAT_5446a970;
      }
      DAT_5446a970 = FUN_54458d80;
    }
  }
  return;
}



/* ==== FUN_54458420 @ 54458420 ==== 
 * signature: undefined1[10] __cdecl FUN_54458420(int param_1, float param_2)
 * body: 54458420-54458447
 */

undefined1  [10] __cdecl FUN_54458420(int param_1,float param_2)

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



/* ==== FUN_54458450 @ 54458450 ==== 
 * signature: undefined1[10] __cdecl FUN_54458450(int param_1, float param_2)
 * body: 54458450-54458479
 */

undefined1  [10] __cdecl FUN_54458450(int param_1,float param_2)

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



/* ==== FUN_54458480 @ 54458480 ==== 
 * signature: undefined4 __cdecl FUN_54458480(undefined4 param_1)
 * body: 54458480-544584a7
 */

undefined4 __cdecl FUN_54458480(undefined4 param_1)

{
  if (DAT_544677ac != 0) {
    FUN_5445c1e7();
  }
  return param_1;
}



/* ==== FUN_544584b0 @ 544584b0 ==== 
 * signature: float10 __stdcall FUN_544584b0(void)
 * body: 544584b0-544584b6
 */

float10 FUN_544584b0(void)

{
  return (float10)1.0;
}



/* ==== FUN_544584c0 @ 544584c0 ==== 
 * signature: uint __cdecl FUN_544584c0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 544584c0-54458537
 */

uint __cdecl FUN_544584c0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(((int)((param_4 & param_2) << (DAT_5446a8c4 & 0x1f) | param_3 & param_1)
                          >> (DAT_544675c8 & 0x1f)) + DAT_5446a93c);
  uVar1 = *(uint *)(DAT_5446a910 + uVar2 * 4);
  return ((uVar2 == DAT_5446a934) - 1) * 0x1000000 | (uVar1 & 0xff) << 0x10 |
         (uVar1 & 0xff0000) >> 0x10 | uVar1 & 0xff00;
}



/* ==== FUN_54458540 @ 54458540 ==== 
 * signature: uint __cdecl FUN_54458540(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458540-544585c8
 */

uint __cdecl FUN_54458540(uint param_1,uint param_2,uint param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (int)((param_4 & param_2) << (DAT_5446a8c4 & 0x1f) | param_3 & param_1) >>
          (DAT_544675c8 & 0x1f);
  bVar1 = *(byte *)(((int)uVar3 >> 1) + DAT_5446a93c);
  if ((uVar3 & 1) == 0) {
    uVar3 = bVar1 & 0xf;
  }
  else {
    uVar3 = (int)(uint)bVar1 >> 4;
  }
  uVar2 = *(uint *)(DAT_5446a910 + uVar3 * 4);
  return ((DAT_5446a934 == uVar3) - 1) * 0x1000000 | (uVar2 & 0xff0000) >> 0x10 |
         (uVar2 & 0xff) << 0x10 | uVar2 & 0xff00;
}



/* ==== FUN_544585d0 @ 544585d0 ==== 
 * signature: uint __cdecl FUN_544585d0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 544585d0-54458603
 */

uint __cdecl FUN_544585d0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return *(uint *)(DAT_5446a93c +
                  ((int)((param_4 & param_2) << (DAT_5446a8c4 & 0x1f) | param_3 & param_1) >>
                  (DAT_544675c8 & 0x1f)) * 4) | 0xff000000;
}



/* ==== FUN_54458610 @ 54458610 ==== 
 * signature: undefined4 __cdecl FUN_54458610(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458610-5445863e
 */

undefined4 __cdecl FUN_54458610(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return *(undefined4 *)
          (DAT_5446a93c +
          ((int)((param_4 & param_2) << (DAT_5446a8c4 & 0x1f) | param_3 & param_1) >>
          (DAT_544675c8 & 0x1f)) * 4);
}



/* ==== FUN_54458640 @ 54458640 ==== 
 * signature: uint __cdecl FUN_54458640(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458640-54458686
 */

uint __cdecl FUN_54458640(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_5446a93c +
                   ((int)((param_4 & param_2) << (DAT_5446a8c4 & 0x1f) | param_3 & param_1) >>
                   (DAT_544675c8 & 0x1f)) * 4);
  if (DAT_5446a934 == uVar1) {
    return uVar1 & 0xffffff;
  }
  return uVar1 | 0xff000000;
}



/* ==== FUN_54458690 @ 54458690 ==== 
 * signature: uint __cdecl FUN_54458690(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458690-544586cf
 */

uint __cdecl FUN_54458690(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_5446a93c +
                   ((int)((param_2 & param_4) << (DAT_5446a8c4 & 0x1f) | param_1 & param_3) >>
                   (DAT_544675c8 & 0x1f)) * 4);
  if (DAT_5446a934 == uVar1) {
    uVar1 = uVar1 & 0xffffff;
  }
  return uVar1;
}



/* ==== FUN_544586d0 @ 544586d0 ==== 
 * signature: int __cdecl FUN_544586d0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 544586d0-5445872a
 */

int __cdecl FUN_544586d0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)
           (DAT_5446a93c +
           ((int)((param_4 & param_2) << (DAT_5446a8c4 & 0x1f) | param_3 & param_1) >>
           (DAT_544675c8 & 0x1f)) * 2);
  return (((uVar1 & 0xf800 | 0xffff0000) << 3 | uVar1 & 0x7e0) << 2 | uVar1 & 0x1f) * 8;
}



/* ==== FUN_54458730 @ 54458730 ==== 
 * signature: int __cdecl FUN_54458730(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458730-544587a5
 */

int __cdecl FUN_54458730(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)
                 (DAT_5446a93c +
                 ((int)((param_4 & param_2) << (DAT_5446a8c4 & 0x1f) | param_3 & param_1) >>
                 (DAT_544675c8 & 0x1f)) * 2);
  return (((((DAT_5446a934 == uVar1) - 1 & 0xff) << 0x10 | uVar1 & 0xfffff800) << 3 | uVar1 & 0x7e0)
          << 2 | uVar1 & 0x1f) * 8;
}



/* ==== FUN_544587b0 @ 544587b0 ==== 
 * signature: int __cdecl FUN_544587b0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 544587b0-5445880a
 */

int __cdecl FUN_544587b0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)
           (DAT_5446a93c +
           ((int)((param_4 & param_2) << (DAT_5446a8c4 & 0x1f) | param_3 & param_1) >>
           (DAT_544675c8 & 0x1f)) * 2);
  return (((uVar1 & 0xfc00 | 0xffff8000) << 3 | uVar1 & 0x3e0) << 3 | uVar1 & 0x1f) * 8;
}



/* ==== FUN_54458810 @ 54458810 ==== 
 * signature: uint __cdecl FUN_54458810(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458810-54458876
 */

uint __cdecl FUN_54458810(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = *(ushort *)
           (DAT_5446a93c +
           ((int)((param_4 & param_2) << (DAT_5446a8c4 & 0x1f) | param_3 & param_1) >>
           (DAT_544675c8 & 0x1f)) * 2);
  uVar2 = (uint)uVar1;
  return (((uVar2 & 0x7c00) << 3 | uVar1 & 0x3e0) << 3 | uVar2 & 0x1f) << 3 |
         (uVar2 & 0x8000) * -0x200;
}



/* ==== FUN_54458880 @ 54458880 ==== 
 * signature: int __cdecl FUN_54458880(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458880-544588fe
 */

int __cdecl FUN_54458880(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = *(ushort *)
           (DAT_5446a93c +
           ((int)((param_4 & param_2) << (DAT_5446a8c4 & 0x1f) | param_1 & param_3) >>
           (DAT_544675c8 & 0x1f)) * 2);
  uVar2 = (uint)uVar1;
  return (((uVar2 & 0x7c00) << 3 | (uint)((uVar2 == DAT_5446a934) - 1 & 0xff) << 0x12 |
          uVar1 & 0x3e0) << 3 | uVar2 & 0x1f) * 8;
}



/* ==== FUN_54458900 @ 54458900 ==== 
 * signature: int __cdecl FUN_54458900(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458900-54458981
 */

int __cdecl FUN_54458900(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  
  uVar1 = *(ushort *)
           (DAT_5446a93c +
           ((int)((param_4 & param_2) << (DAT_5446a8c4 & 0x1f) | param_3 & param_1) >>
           (DAT_544675c8 & 0x1f)) * 2);
  uVar3 = (uint)uVar1;
  uVar2 = (short)uVar1 >> 0xf & 0xff;
  if (uVar3 == DAT_5446a934) {
    uVar2 = 0;
  }
  return (((uVar1 & 0x7c00) << 3 | (uint)uVar2 << 0x12 | uVar3 & 0x3e0) << 3 | uVar3 & 0x1f) << 3;
}



/* ==== FUN_54458990 @ 54458990 ==== 
 * signature: uint __cdecl FUN_54458990(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458990-54458d7c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_54458990(uint param_1,uint param_2,uint param_3,uint param_4)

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
  
  fVar1 = (float)(int)(DAT_5446a8b8 - 1U & param_1) * _DAT_5446a990;
  fVar2 = (float)(int)(DAT_5446a8bc - 1U & param_2) * _DAT_5446a99c;
  fVar3 = fVar2 * fVar1;
  uVar4 = param_4 & param_2 | param_3 & param_1;
  if (DAT_5446a948 != uVar4) {
    uVar5 = (*DAT_5446a944)(param_1,param_2,param_3,param_4);
    uVar6 = (*DAT_5446a944)(param_1,DAT_5446a8bc + param_2,param_3,param_4);
    DAT_5446a97c = (*DAT_5446a944)(DAT_5446a8b8 + param_1,param_2,param_3,param_4);
    _DAT_5446a978 = (*DAT_5446a944)(DAT_5446a8b8 + param_1,DAT_5446a8bc + param_2,param_3,param_4);
    uVar7 = (uVar5 & 0xff0000) >> 0x10;
    fVar8 = (float10)uVar7;
    local_2c = (ulonglong)((DAT_5446a97c & 0xff0000) >> 0x10);
    fVar9 = (float10)local_2c;
    _DAT_5446a98c = (float)uVar7;
    local_2c = (ulonglong)((uVar6 & 0xff0000) >> 0x10);
    fVar10 = (float10)local_2c;
    _DAT_5446a94c = (float)(fVar9 - fVar8);
    local_2c = (ulonglong)((_DAT_5446a978 & 0xff0000) >> 0x10);
    _DAT_5446a8c0 = (float)(fVar10 - fVar8);
    uVar7 = uVar5 >> 8 & 0xff;
    fVar11 = (float10)uVar7;
    _DAT_5446a8b4 = (float)uVar7;
    _DAT_5446a954 = (float)((((float10)local_2c - fVar9) - fVar10) + fVar8);
    local_2c = (ulonglong)(DAT_5446a97c >> 8 & 0xff);
    fVar8 = (float10)local_2c;
    local_2c = (ulonglong)(uVar6 >> 8 & 0xff);
    fVar9 = (float10)local_2c;
    local_2c = (ulonglong)(_DAT_5446a978 >> 8 & 0xff);
    _DAT_5446a984 = (float)(fVar8 - fVar11);
    _DAT_5446a924 = (float)(fVar9 - fVar11);
    fVar10 = (float10)(uVar5 & 0xff);
    _DAT_5446a958 = (float)((((float10)local_2c - fVar8) - fVar9) + fVar11);
    _DAT_5446a964 = (float)(uVar5 & 0xff);
    local_2c = (ulonglong)(DAT_5446a97c & 0xff);
    fVar8 = (float10)local_2c;
    _DAT_5446a980 = (float)(fVar8 - fVar10);
    local_2c = (ulonglong)(_DAT_5446a978 & 0xff);
    _DAT_5446a8a4 = (float)((float10)(uVar6 & 0xff) - fVar10);
    fVar9 = (float10)(uVar5 >> 0x18);
    _DAT_5446a91c = (float)(uVar5 >> 0x18);
    _DAT_5446a92c = (float)((((float10)local_2c - fVar8) - (float10)(uVar6 & 0xff)) + fVar10);
    local_2c = (ulonglong)(DAT_5446a97c >> 0x18);
    fVar8 = (float10)local_2c;
    _DAT_5446a988 = (float)(fVar8 - fVar9);
    local_2c = (ulonglong)(_DAT_5446a978 >> 0x18);
    _DAT_5446a994 = (float)((float10)(uVar6 >> 0x18) - fVar9);
    _DAT_5446a914 = (float)((((float10)local_2c - fVar8) - (float10)(uVar6 >> 0x18)) + fVar9);
    DAT_5446a948 = uVar4;
  }
  local_2c._0_4_ =
       SUB84((double)(fVar2 * _DAT_5446a994 + _DAT_5446a914 * fVar3 + fVar1 * _DAT_5446a988 +
                      _DAT_5446a91c + (float)_DAT_54464458),0);
  uStack_8 = SUB84((double)(_DAT_5446a958 * fVar3 + _DAT_5446a984 * fVar1 + fVar2 * _DAT_5446a924 +
                            _DAT_5446a8b4 + (float)_DAT_54464458),0);
  uStack_18 = SUB84((double)(_DAT_5446a954 * fVar3 + fVar2 * _DAT_5446a8c0 + fVar1 * _DAT_5446a94c +
                             _DAT_5446a98c + (float)_DAT_54464458),0);
  uStack_10 = SUB84((double)(fVar1 * _DAT_5446a980 + fVar2 * _DAT_5446a8a4 + _DAT_5446a92c * fVar3 +
                             _DAT_5446a964 + (float)_DAT_54464458),0);
  return ((int)local_2c << 0x10 | uStack_8) << 8 | uStack_18 << 0x10 | uStack_10;
}



/* ==== FUN_54458d80 @ 54458d80 ==== 
 * signature: uint __cdecl FUN_54458d80(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54458d80-5445902d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_54458d80(uint param_1,uint param_2,uint param_3,uint param_4)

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
  
  iVar6 = (int)DAT_5446a938 >> 0x19;
  if ((DAT_5446a898 & 0x400) != 0) {
    if (iVar6 < 0) {
      iVar6 = 0;
    }
    if (DAT_5446a998 < iVar6) {
      iVar6 = DAT_5446a998;
    }
    DAT_5446a93c = (&DAT_5446a8d8)[iVar6];
    if ((DAT_5446a898 & 0x40) == 0) {
      bVar5 = (byte)iVar6;
      uVar3 = (*DAT_5446a944)((int)((int)((param_4 & param_2) << (DAT_5446a8c4 & 0x1f)) >>
                                    (bVar5 & 0x1f) & param_4) >> (bVar5 & 0x1f) |
                              (int)(param_3 & param_1) >> (bVar5 & 0x1f) & param_3,0,0xffffffff,
                              0xffffffff);
    }
    else {
      uVar3 = FUN_54459030(param_1,param_2,param_3,param_4,iVar6);
    }
    iVar7 = iVar6 + 1;
    if (DAT_5446a998 < iVar6 + 1) {
      iVar7 = DAT_5446a998;
    }
    DAT_5446a93c = (&DAT_5446a8d8)[iVar7];
    if ((DAT_5446a898 & 0x40) == 0) {
      bVar5 = (byte)iVar7;
      uVar4 = (*DAT_5446a944)((int)((int)((param_4 & param_2) << (DAT_5446a8c4 & 0x1f)) >>
                                    (bVar5 & 0x1f) & param_4) >> (bVar5 & 0x1f) |
                              (int)(param_3 & param_1) >> (bVar5 & 0x1f) & param_3,0,0xffffffff,
                              0xffffffff);
    }
    else {
      uVar4 = FUN_54459030(param_1,param_2,param_3,param_4,iVar7);
    }
    fVar2 = (float)(int)(DAT_5446a8b0 - 1U & DAT_5446a938) * _DAT_5446a974;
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
  if (DAT_5446a998 < iVar6) {
    iVar6 = DAT_5446a998;
  }
  DAT_5446a93c = (&DAT_5446a8d8)[iVar6];
  if ((DAT_5446a898 & 0x40) != 0) {
    uVar3 = FUN_54459030(param_1,param_2,param_3,param_4,iVar6);
    return uVar3;
  }
  bVar5 = (byte)iVar6;
  uVar3 = (*DAT_5446a944)((int)((int)(param_2 & param_4) >> (bVar5 & 0x1f) & param_4) >>
                          (bVar5 & 0x1f) | (int)(param_1 & param_3) >> (bVar5 & 0x1f) & param_3,0,
                          0xffffffff,0xffffffff);
  return uVar3;
}



/* ==== FUN_54459030 @ 54459030 ==== 
 * signature: uint __cdecl FUN_54459030(uint param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 54459030-544594d0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_54459030(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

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
  
  DAT_5446a93c = (&DAT_5446a8d8)[param_5];
  fVar2 = (float)(int)(DAT_5446a8b8 - 1U & param_1) * _DAT_5446a990;
  fVar3 = (float)(int)(DAT_5446a8bc - 1U & param_2) * _DAT_5446a99c;
  uVar6 = param_4 & param_2;
  fVar4 = fVar3 * fVar2;
  uVar8 = param_3 & param_1 | uVar6;
  if (DAT_5446a948 != uVar8) {
    bVar1 = (byte)param_5;
    if (DAT_5446a948 + DAT_5446a8b8 == uVar8) {
      local_24 = DAT_5446a95c;
      uVar5 = DAT_5446a96c;
    }
    else {
      uVar7 = (int)(param_3 & param_1) >> (bVar1 & 0x1f) & param_3;
      uVar5 = (*DAT_5446a944)((int)((int)(uVar6 << (DAT_5446a8c4 & 0x1f)) >> (bVar1 & 0x1f) &
                                   param_4) >> (bVar1 & 0x1f) | uVar7,0,0xffffffff,0xffffffff);
      local_24 = (*DAT_5446a944)((int)((int)(param_2 + DAT_5446a8bc & param_4) >> (bVar1 & 0x1f) &
                                      param_4) >> (bVar1 & 0x1f) | uVar7,0,0xffffffff,0xffffffff);
    }
    DAT_5446a96c = (*DAT_5446a944)((int)((int)(uVar6 << (DAT_5446a8c4 & 0x1f)) >> (bVar1 & 0x1f) &
                                        param_4) >> (bVar1 & 0x1f) |
                                   (int)(param_1 + DAT_5446a8b8 & param_3) >> (bVar1 & 0x1f) &
                                   param_3,0,0xffffffff,0xffffffff);
    DAT_5446a95c = (*DAT_5446a944)((int)((int)(param_2 + DAT_5446a8bc & param_4) >> (bVar1 & 0x1f) &
                                        param_4) >> (bVar1 & 0x1f) |
                                   (int)(param_1 + DAT_5446a8b8 & param_3) >> (bVar1 & 0x1f) &
                                   param_3,0,0xffffffff,0xffffffff);
    uVar6 = (uVar5 & 0xff0000) >> 0x10;
    fVar9 = (float10)uVar6;
    _DAT_5446a950 = (float)uVar6;
    local_2c = (ulonglong)((DAT_5446a96c & 0xff0000) >> 0x10);
    fVar10 = (float10)local_2c;
    local_2c = (ulonglong)((local_24 & 0xff0000) >> 0x10);
    fVar11 = (float10)local_2c;
    _DAT_5446a930 = (float)(fVar10 - fVar9);
    _DAT_5446a89c = (float)(fVar11 - fVar9);
    local_2c = (ulonglong)((DAT_5446a95c & 0xff0000) >> 0x10);
    uVar6 = uVar5 >> 8 & 0xff;
    fVar12 = (float10)uVar6;
    _DAT_5446a960 = (float)uVar6;
    _DAT_5446a928 = (float)((((float10)local_2c - fVar10) - fVar11) + fVar9);
    local_2c = (ulonglong)(DAT_5446a96c >> 8 & 0xff);
    fVar9 = (float10)local_2c;
    local_2c = (ulonglong)(local_24 >> 8 & 0xff);
    fVar10 = (float10)local_2c;
    local_2c = (ulonglong)(DAT_5446a95c >> 8 & 0xff);
    _DAT_5446a904 = (float)(fVar9 - fVar12);
    _DAT_5446a920 = (float)(fVar10 - fVar12);
    fVar11 = (float10)(uVar5 & 0xff);
    _DAT_5446a940 = (float)((((float10)local_2c - fVar9) - fVar10) + fVar12);
    _DAT_5446a90c = (float)(uVar5 & 0xff);
    local_2c = (ulonglong)(DAT_5446a96c & 0xff);
    fVar9 = (float10)local_2c;
    _DAT_5446a968 = (float)(fVar9 - fVar11);
    local_2c = (ulonglong)(DAT_5446a95c & 0xff);
    _DAT_5446a8cc = (float)((float10)(local_24 & 0xff) - fVar11);
    fVar10 = (float10)(uVar5 >> 0x18);
    _DAT_5446a8ac = (float)(uVar5 >> 0x18);
    _DAT_5446a918 = (float)((((float10)local_2c - fVar9) - (float10)(local_24 & 0xff)) + fVar11);
    local_2c = (ulonglong)(DAT_5446a96c >> 0x18);
    fVar9 = (float10)local_2c;
    _DAT_5446a8d0 = (float)(fVar9 - fVar10);
    local_2c = (ulonglong)(DAT_5446a95c >> 0x18);
    _DAT_5446a8d4 = (float)((float10)(local_24 >> 0x18) - fVar10);
    _DAT_5446a8a0 = (float)((((float10)local_2c - fVar9) - (float10)(local_24 >> 0x18)) + fVar10);
    DAT_5446a948 = uVar8;
  }
  local_2c._0_4_ =
       SUB84((double)(_DAT_5446a8a0 * fVar4 + fVar2 * _DAT_5446a8d0 + _DAT_5446a8d4 * fVar3 +
                      _DAT_5446a8ac + (float)_DAT_54464458),0);
  uStack_8 = SUB84((double)(_DAT_5446a920 * fVar3 + _DAT_5446a940 * fVar4 + _DAT_5446a904 * fVar2 +
                            _DAT_5446a960 + (float)_DAT_54464458),0);
  local_18 = SUB84((double)(_DAT_5446a930 * fVar2 + _DAT_5446a89c * fVar3 + _DAT_5446a928 * fVar4 +
                            _DAT_5446a950 + (float)_DAT_54464458),0);
  local_10 = SUB84((double)(_DAT_5446a918 * fVar4 + _DAT_5446a8cc * fVar3 + _DAT_5446a968 * fVar2 +
                            _DAT_5446a90c + (float)_DAT_54464458),0);
  return ((int)local_2c << 0x10 | uStack_8) << 8 | local_18 << 0x10 | local_10;
}



/* ==== FUN_544594e0 @ 544594e0 ==== 
 * signature: int __cdecl FUN_544594e0(int param_1)
 * body: 544594e0-544594f9
 */

int __cdecl FUN_544594e0(int param_1)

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



/* ==== FUN_54459500 @ 54459500 ==== 
 * signature: undefined __cdecl FUN_54459500(int param_1, int param_2, uint param_3, int param_4, uint param_5, int param_6, int param_7, int param_8, int param_9, int param_10, uint param_11, int param_12, undefined4 param_13, int param_14, undefined4 param_15, int param_16, int param_17, int param_18, undefined4 param_19, undefined4 param_20)
 * body: 54459500-5445a159
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54459500(int param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6,int param_7,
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
  if ((DAT_5446a898 & 0x80000) != 0) {
    uVar7 = *(uint *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1c) + 8);
    local_ec = (ulonglong)((uVar7 & 0xff0000) >> 0x10);
    local_50 = uVar7 & 0xff;
    local_cc = (float)local_ec;
    local_ec = (ulonglong)(uVar7 >> 8 & 0xff);
    local_c8 = (float)local_ec;
    local_c4 = (float)local_50;
  }
  if ((DAT_5446a898 & 0x20) == 0) {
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
    DAT_5446a948 = 0xffffffff;
    local_a0 = ((param_4 + 0xffff >> 0x10) - iVar6 ^ param_11) - param_11;
    if (0 < local_a0) {
      if ((DAT_5446a898 & 1) != 0) {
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
      if ((DAT_5446a898 & 0x20) != 0) {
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
        if ((DAT_5446a898 & 8) == 0) {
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
            if (DAT_544677ac == 0) {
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
            if (DAT_544677ac == 0) {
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
            if (DAT_544677ac == 0) {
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
            if (DAT_544677ac == 0) {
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
        if ((DAT_5446a898 & 0x600) != 0) {
          local_40 = SUB84(*(double *)(&DAT_54464458 + param_18 * 8) + (double)local_104,0);
          DAT_5446a938 = local_40;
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
        if ((DAT_5446a898 & 0x20) == 0) {
          fStack_f4 = local_d8;
          fStack_f0 = local_d4;
          local_104 = local_d0;
        }
        else {
          uStack_c0 = (*DAT_5446a970)(DAT_5446a8c8 + uVar5,DAT_5446a908 + uVar8,param_19,param_20);
          fStack_f4 = (float)((uStack_c0 & 0xff0000) >> 0x10) * local_d8;
          fStack_f0 = (float)(uStack_c0 >> 8 & 0xff) * local_d4;
          local_104 = (float)(uStack_c0 & 0xff) * local_d0;
        }
        local_d8 = in_stack_000000a0 + local_d8;
        local_d4 = in_stack_000000ac + local_d4;
        local_d0 = local_d0 + in_stack_000000b8;
        local_ac = local_ac + in_stack_000000c4;
        if ((DAT_5446a898 & 2) != 0) {
          fStack_f4 = local_b8 + fStack_f4;
          fStack_f0 = local_b4 + fStack_f0;
          local_104 = local_b0 + local_104;
          local_b8 = in_stack_000000dc + local_b8;
          local_b4 = in_stack_000000e8 + local_b4;
          local_b0 = in_stack_000000f4 + local_b0;
        }
        if ((DAT_5446a898 & 1) != 0) {
          fStack_f4 = local_dc * fStack_f4 + local_cc;
          fStack_f0 = local_dc * fStack_f0 + local_c8;
          local_104 = local_104 * local_dc + local_c4;
          local_dc = local_dc + in_stack_000000d0;
          local_cc = local_94 + local_cc;
          local_c8 = local_90 + local_c8;
          local_c4 = local_8c + local_c4;
        }
        if ((DAT_5446a898 & 4) == 0) {
LAB_54459da5:
          if ((DAT_5446a898 & 2) != 0) {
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
          iStack_28 = SUB84((double)(fStack_f0 + (float)_DAT_54464458),0);
          iStack_20 = SUB84((double)(fStack_f4 + (float)_DAT_54464458),0);
          iStack_18 = SUB84((double)(local_104 + (float)_DAT_54464458),0);
          *local_a8 = *(int *)(param_1 + 0xc98 + iStack_28 * 4) +
                      *(int *)(param_1 + 0x458 + iStack_20 * 4) +
                      *(int *)(param_1 + 0x878 + iStack_18 * 4);
        }
        else {
          if ((DAT_5446a898 & 0x20) == 0) {
            uStack_30 = SUB84((double)(local_ac + (float)_DAT_54464498),0);
          }
          else {
            uStack_30 = uStack_c0 >> 0x18;
          }
          if ((int)(uint)(byte)(&DAT_544675d0)[uVar7] < (int)uStack_30) goto LAB_54459da5;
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
            if (DAT_544677ac == 0) {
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
            if (DAT_544677ac == 0) {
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
        DAT_5446a938 = DAT_5446a938 + local_7c;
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



/* ==== FUN_5445a160 @ 5445a160 ==== 
 * signature: float10 __cdecl FUN_5445a160(int param_1, int * param_2, float param_3, float param_4, float param_5, float param_6, float param_7, float param_8, float param_9, int param_10)
 * body: 5445a160-5445a2f4
 */

float10 __cdecl
FUN_5445a160(int param_1,int *param_2,float param_3,float param_4,float param_5,float param_6,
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
  float local_c;
  
  fVar2 = (float10)*(float *)(param_1 + 0xc);
  fVar3 = (float10)*(float *)(param_1 + 0x18) - (float10)768.0;
  fVar4 = (float10)*(float *)(param_1 + 0x1c) - (float10)768.0;
  fVar5 = fVar3 * (float10)param_8;
  if (DAT_544677ac == 0) {
    fVar3 = ((float10)param_3 - (float10)param_7 * fVar3) / fVar2;
  }
  else {
    fVar3 = FUN_5445c1e7();
    fVar4 = extraout_ST1;
  }
  fVar6 = (float10)param_7 * fVar4;
  if (DAT_544677ac == 0) {
    fVar5 = ((float10)param_4 - fVar5) / fVar2;
  }
  else {
    fVar5 = FUN_5445c1e7();
    fVar6 = extraout_ST1_00;
  }
  fVar4 = fVar4 * (float10)param_8;
  if (DAT_544677ac == 0) {
    fVar6 = ((float10)param_5 - fVar6) / fVar2;
  }
  else {
    fVar6 = FUN_5445c1e7();
    fVar5 = extraout_ST1_01;
  }
  fVar7 = (float10)param_10;
  if (DAT_544677ac == 0) {
    fVar2 = ((float10)param_6 - fVar4) / fVar2;
  }
  else {
    fVar2 = FUN_5445c1e7();
    fVar7 = extraout_ST1_02;
  }
  fVar1 = (float)-((fVar7 * (float10)2.0 + (float10)1.0) * (float10)param_9);
  fVar4 = fVar3 * (float10)*param_2;
  fVar7 = fVar6 * (float10)param_2[1];
  fVar2 = ((float10)fVar1 * fVar6 + fVar2) * (float10)param_2[1];
  fVar1 = (float)(((float10)fVar1 * fVar3 + fVar5) * (float10)*param_2);
  fVar4 = SQRT(fVar7 * fVar7 + fVar4 * fVar4) *
          (float10)(float)SQRT(fVar2 * fVar2 + (float10)fVar1 * (float10)fVar1);
  if (fVar4 < (float10)1.0) {
    local_c = 0.0;
  }
  else {
    fVar4 = (float10)log2((float10)(float)fVar4);
    local_c = (float)((float10)0.6931471805599453 * fVar4 * (float10)0.7213475);
  }
  if ((float)DAT_5446a998 < local_c) {
    local_c = (float)DAT_5446a998;
  }
  return (float10)local_c;
}



/* ==== FUN_5445a300 @ 5445a300 ==== 
 * signature: undefined4 __cdecl FUN_5445a300(float * param_1, float * param_2, float * param_3)
 * body: 5445a300-5445a366
 */

undefined4 __cdecl FUN_5445a300(float *param_1,float *param_2,float *param_3)

{
  if (((*param_2 - 2048.0) - (*param_1 - 2048.0)) * ((param_3[1] - 2048.0) - (param_1[1] - 2048.0))
      <= ((*param_3 - 2048.0) - (*param_1 - 2048.0)) *
         ((param_2[1] - 2048.0) - (param_1[1] - 2048.0))) {
    return 1;
  }
  return 0;
}



/* ==== FUN_5445a370 @ 5445a370 ==== 
 * signature: undefined __cdecl FUN_5445a370(int param_1, float * param_2, float * param_3, int param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, int param_8, int param_9, int param_10, int param_11, int param_12, int param_13, int param_14, int param_15, float param_16, float param_17)
 * body: 5445a370-5445abaf
 */

void __cdecl
FUN_5445a370(int param_1,float *param_2,float *param_3,int param_4,undefined4 param_5,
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
    if ((DAT_5446a898 & 0x2000) != 0) {
      FUN_5445b900(param_1,(int)pfVar10,param_4,param_5,param_6,param_7,param_8,param_9,param_11,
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
    if ((DAT_5446a898 & 8) != 0) {
      local_4c = pfVar10[3];
      local_78 = param_3[3];
      local_58 = local_58 * local_4c;
      local_68 = local_78 * local_68;
      local_5c = local_4c * local_5c;
      local_64 = local_78 * local_64;
    }
    fVar11 = (float10)local_68 - (float10)local_58;
    fVar2 = (float)iVar8;
    uVar4 = (uint)((DAT_5446a898 & 8) == 0) * 0x40;
    if (DAT_544677ac == 0) {
      fVar12 = ((float10)local_64 - (float10)local_5c) / (float10)iVar8;
    }
    else {
      __adj_fdiv_m32((uint)fVar2);
      fVar12 = extraout_ST0;
      fVar11 = extraout_ST1;
    }
    uVar4 = (uint)((uVar4 & 0x40) != 0) * 0x40;
    if (DAT_544677ac == 0) {
      fVar11 = fVar11 / (float10)iVar8;
    }
    else {
      __adj_fdiv_m32((uint)fVar2);
      fVar11 = extraout_ST0_00;
    }
    if ((uVar4 & 0x40) == 0) {
      local_c = local_4c;
      if (DAT_544677ac == 0) {
        fVar13 = ((float10)local_78 - (float10)local_4c) / (float10)iVar8;
      }
      else {
        __adj_fdiv_m32((uint)fVar2);
        fVar13 = extraout_ST0_01;
      }
      local_10 = (float)fVar13;
    }
    if ((DAT_5446a898 & 0x600) != 0) {
      fVar13 = FUN_5445b5f0(pfVar10,param_3,(int *)**(undefined4 **)(param_1 + 0xd0));
      local_14 = (float)fVar13;
      local_64 = 0.0;
    }
    uVar9 = 0;
    fVar1 = (float)(((uint)local_70 & 0xff0000) >> 0x10) * 0.003921569;
    uVar3 = 0;
    fVar13 = (float10)((uint)local_70 >> 8 & 0xff);
    if (DAT_544677ac == 0) {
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
    if (DAT_544677ac == 0) {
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
    if (DAT_544677ac == 0) {
      fVar18 = ((float10)CONCAT44(uVar9,uVar4) * (float10)0.003921569 -
               (float10)(float)(fVar15 * (float10)0.003921569)) / (float10)iVar8;
    }
    else {
      uVar5 = __adj_fdiv_m32((uint)fVar2);
      uVar9 = extraout_ECX_01;
      fVar18 = extraout_ST0_04;
      fVar17 = extraout_ST1_02;
    }
    uVar4 = (uint)((DAT_5446a898 & 1) == 0) * 0x40;
    if (DAT_544677ac == 0) {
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
      if (DAT_544677ac == 0) {
        fVar20 = ((float10)CONCAT44(uVar9,(uint)local_50 >> 0x18) * (float10)0.003921569 - fVar20) /
                 (float10)iVar8;
      }
      else {
        __adj_fdiv_m32((uint)fVar2);
        fVar20 = extraout_ST0_06;
      }
      local_2c = (float)fVar20;
    }
    if ((DAT_5446a898 & 2) != 0) {
      uVar9 = 0;
      uVar4 = ((uint)local_54 & 0xff0000) >> 0x10;
      local_30 = (float)uVar4;
      uVar5 = (uint)local_50 >> 8 & 0xff;
      fVar20 = (float10)((uint)local_54 >> 8 & 0xff);
      if (DAT_544677ac == 0) {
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
      if (DAT_544677ac == 0) {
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
      if (DAT_544677ac == 0) {
        fVar20 = ((float10)CONCAT44(uVar9,uVar4) - fVar21) / (float10)iVar8;
      }
      else {
        __adj_fdiv_m32((uint)fVar2);
        fVar20 = extraout_ST0_09;
      }
      local_44 = (float)fVar20;
    }
    FUN_5445abb0(param_1,local_60,(uint)local_48,iVar7,iVar6,param_4,param_5,param_11,param_12,
                 param_8,param_9,param_10,param_7,param_6,0,0,local_58,(float)fVar11,local_5c,
                 (float)fVar12,local_c,local_10,local_14,local_64,fVar1,(float)fVar14,
                 (float)(fVar13 * (float10)0.003921569),(float)fVar16,
                 (float)(fVar15 * (float10)0.003921569),(float)fVar18,
                 (float)(fVar17 * (float10)0.003921569),(float)fVar19,local_28,local_2c,local_30,
                 local_34,local_38,local_3c,local_40,local_44);
  }
  return;
}



/* ==== FUN_5445abb0 @ 5445abb0 ==== 
 * signature: undefined __cdecl FUN_5445abb0(int param_1, uint param_2, uint param_3, int param_4, int param_5, int param_6, undefined4 param_7, int param_8, undefined4 param_9, int param_10, int param_11, int param_12, undefined4 param_13, undefined4 param_14, undefined4 param_15, undefined4 param_16, float param_17, float param_18, float param_19, float param_20, float param_21, float param_22, float param_23, float param_24, float param_25, float param_26, float param_27, float param_28, float param_29, float param_30, float param_31, float param_32, float param_33, float param_34, float param_35, float param_36, float param_37, float param_38, float param_39, float param_40)
 * body: 5445abb0-5445b5ed
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_5445abb0(int param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6,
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
  
  if ((DAT_5446a898 & 0x20) == 0) {
    param_25 = param_25 * 255.0;
    param_27 = param_27 * 255.0;
    param_29 = param_29 * 255.0;
    param_26 = param_26 * 255.0;
    param_28 = param_28 * 255.0;
    param_30 = param_30 * 255.0;
  }
  if ((DAT_5446a898 & 1) != 0) {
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
  if ((DAT_5446a898 & 8) == 0) {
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
      if (DAT_544677ac == 0) {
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
      if (DAT_544677ac == 0) {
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
      if (DAT_544677ac == 0) {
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
      if (DAT_544677ac == 0) {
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
  if ((DAT_5446a898 & 0x600) != 0) {
    local_b8._0_4_ = SUB84(*(double *)(&DAT_54464458 + param_12 * 8) + (double)param_23,0);
    DAT_5446a938 = (uint)local_b8;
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
  if ((DAT_5446a898 & 0x2000) == 0) {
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
    if ((DAT_5446a898 & 0x20) != 0) {
      uStack_74 = (*DAT_5446a970)(local_84,iVar8,param_13,param_14);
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
    if ((DAT_5446a898 & 2) != 0) {
      fStack_a4 = local_6c + fStack_a4;
      fStack_a0 = fStack_a0 + local_68;
      fStack_bc = fStack_bc + local_64;
      local_6c = local_6c + param_36;
      local_68 = param_38 + local_68;
      local_64 = param_40 + local_64;
    }
    if ((DAT_5446a898 & 1) != 0) {
      fStack_a4 = fStack_a4 * local_90 + local_60;
      fStack_a0 = fStack_a0 * local_90 + local_5c;
      fStack_bc = fStack_bc * local_90 + local_58;
      local_90 = local_90 + param_34;
      local_60 = local_44 + local_60;
      local_5c = local_40 + local_5c;
      local_58 = local_3c + local_58;
    }
    if ((DAT_5446a898 & 4) == 0) {
LAB_5445b2f1:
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
      if ((DAT_5446a898 & 0x20) == 0) {
        local_b8._0_4_ = SUB84(_DAT_54464498 + (double)local_a8,0);
      }
      else {
        local_b8._0_4_ = uStack_74 >> 0x18;
      }
      if ((int)(uint)(byte)(&DAT_544675f0)[uVar9] <= (int)(uint)local_b8) goto LAB_5445b2f1;
    }
    if (param_5 == 0) {
LAB_5445b46e:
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
        goto LAB_5445b46e;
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
        if (DAT_544677ac == 0) {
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
        if (DAT_544677ac == 0) {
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
    DAT_5446a938 = DAT_5446a938 + local_2c;
    local_94 = local_94 + -1;
    param_31 = local_a8;
    iVar5 = local_9c;
    iVar4 = local_98;
  } while( true );
}



/* ==== FUN_5445b5f0 @ 5445b5f0 ==== 
 * signature: float10 __cdecl FUN_5445b5f0(float * param_1, float * param_2, int * param_3)
 * body: 5445b5f0-5445b6b3
 */

float10 __cdecl FUN_5445b5f0(float *param_1,float *param_2,int *param_3)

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
  if (DAT_544677ac == 0) {
    fVar2 = SQRT(fVar3 * fVar3 + fVar2 * fVar2) / SQRT((float10)fVar1);
  }
  else {
    fVar2 = FUN_5445c1e7();
  }
  local_4 = (float)(fVar2 - (float10)1.0);
  if (fVar2 - (float10)1.0 < (float10)0.0) {
    local_4 = 0.0;
  }
  if ((float)DAT_5446a998 < local_4) {
    local_4 = (float)DAT_5446a998;
  }
  return (float10)local_4;
}



/* ==== FUN_5445b6c0 @ 5445b6c0 ==== 
 * signature: undefined __cdecl FUN_5445b6c0(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 5445b6c0-5445b809
 */

void __cdecl FUN_5445b6c0(int param_1,int param_2,int param_3,ushort *param_4)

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
  FUN_54457df0(param_1,&local_20,&local_24,&local_14,&local_18,&local_1c,&local_10,&local_c);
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
      FUN_5445a370(param_1,pfVar9,pfVar7,local_4,local_8,local_c,local_10,local_14,local_18,local_1c
                   ,local_20,local_24,iVar3,iVar4,0,0.0,0.0);
      pfVar9 = pfVar6;
    }
  }
  return;
}



/* ==== FUN_5445b810 @ 5445b810 ==== 
 * signature: undefined __cdecl FUN_5445b810(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 5445b810-5445b8f3
 */

void __cdecl FUN_5445b810(int param_1,int param_2,int param_3,ushort *param_4)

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
  FUN_54457df0(param_1,&local_20,&local_24,&local_14,&local_18,&local_1c,&local_10,&local_c);
  for (uVar5 = (uint)uVar2; uVar5 != 0; uVar5 = uVar5 - 1) {
    uVar2 = *param_4;
    puVar1 = param_4 + 1;
    param_4 = param_4 + 2;
    FUN_5445a370(param_1,(float *)((uint)uVar2 * 0x20 + param_3),
                 (float *)((uint)*puVar1 * 0x20 + param_3),local_4,local_8,local_c,local_10,local_14
                 ,local_18,local_1c,local_20,local_24,iVar4,iVar3,0,0.0,0.0);
  }
  return;
}



/* ==== FUN_5445b900 @ 5445b900 ==== 
 * signature: undefined __cdecl FUN_5445b900(int param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, int param_7, int param_8, int param_9, undefined4 param_10, int param_11, uint param_12, uint param_13)
 * body: 5445b900-5445bd73
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_5445b900(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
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
  if ((DAT_5446a898 & 1) != 0) {
    local_48 = (ulonglong)(param_13 >> 0x18);
    local_2c = (float)local_48 * 0.003921569;
  }
  if ((DAT_5446a898 & 2) != 0) {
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
  if ((DAT_5446a898 & 0x20) == 0) {
    local_40 = local_40 * 255.0;
    local_3c = local_3c * 255.0;
    local_28 = local_28 * 255.0;
  }
  fVar4 = local_40;
  if ((DAT_5446a898 & 1) != 0) {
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
       SUB84((double)((*(float *)(param_2 + 0x1c) - 768.0) +
                     (float)*(double *)(&DAT_54464458 + param_8 * 8)),0);
  if ((DAT_5446a898 & 0x20) == 0) {
    local_40 = local_3c;
    local_3c = local_28;
  }
  else {
    local_34 = SUB84((double)((*(float *)(param_2 + 0x18) - 768.0) +
                             (float)*(double *)(&DAT_54464458 + param_7 * 8)),0);
    local_48._0_4_ = (*DAT_5446a970)(local_34,(uint)local_48,param_6,param_5);
    fVar4 = (float)(((uint)local_48 & 0xff0000) >> 0x10) * local_40;
    local_40 = (float)((uint)local_48 >> 8 & 0xff) * local_3c;
    local_3c = (float)((uint)local_48 & 0xff) * local_28;
  }
  if ((DAT_5446a898 & 2) != 0) {
    fVar4 = fVar4 + local_24;
    local_40 = local_40 + local_20;
    local_3c = local_3c + local_1c;
  }
  if ((DAT_5446a898 & 1) != 0) {
    fVar4 = fVar4 * local_2c + local_18;
    local_40 = local_40 * local_2c + local_14;
    local_3c = local_3c * local_2c + local_10;
  }
  if ((DAT_5446a898 & 4) != 0) {
    if ((DAT_5446a898 & 0x20) == 0) {
      local_48._0_4_ = SUB84(_DAT_54464498 + (double)(fVar1 * 0.003921569),0);
    }
    else {
      local_48._0_4_ = (uint)local_48 >> 0x18;
    }
    if ((int)(uint)local_48 < (int)(uint)(byte)(&DAT_54467600)[(local_38 & 3) * 4 + (uVar5 & 3) * 4]
       ) {
      return;
    }
  }
  local_48._0_4_ = SUB84((double)(fVar4 + (float)_DAT_54464458),0);
  uVar7 = (uint)local_48;
  local_48._0_4_ = SUB84((double)(local_40 + (float)_DAT_54464458),0);
  uVar8 = (uint)local_48;
  local_48._0_4_ = SUB84((double)(local_3c + (float)_DAT_54464458),0);
  if ((DAT_5446a898 & 2) != 0) {
    uVar7 = -(uint)(0xff < uVar7) & 0xff | uVar7 & 0xff;
    uVar8 = -(uint)(0xff < uVar8) & 0xff | uVar8 & 0xff;
    local_48._0_4_ = -(uint)(0xff < (uint)local_48) & 0xff | (uint)local_48 & 0xff;
  }
  *(int *)(uVar5 * param_9 + iVar6 + local_38 * 4) =
       *(int *)(param_1 + 0x458 + uVar7 * 4) + *(int *)(param_1 + 0x878 + (uint)local_48 * 4) +
       *(int *)(param_1 + 0xc98 + uVar8 * 4);
  return;
}



/* ==== FUN_5445bd80 @ 5445bd80 ==== 
 * signature: undefined __cdecl FUN_5445bd80(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 5445bd80-5445be4e
 */

void __cdecl FUN_5445bd80(int param_1,int param_2,int param_3,ushort *param_4)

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
  FUN_54457df0(param_1,&local_1c,&local_20,&local_14,&local_18,&local_4,&local_10,&local_c);
  for (uVar5 = (uint)uVar2; uVar5 != 0; uVar5 = uVar5 - 1) {
    uVar2 = *param_4;
    puVar1 = param_4 + 1;
    param_4 = param_4 + 2;
    iVar4 = param_3 + (uint)*puVar1 * 0x20;
    for (uVar6 = (uint)uVar2; uVar6 != 0; uVar6 = uVar6 - 1) {
      FUN_5445b900(param_1,iVar4,iVar3,local_8,local_c,local_10,local_14,local_18,local_1c,local_20,
                   0,0,0);
      iVar4 = iVar4 + 0x20;
    }
  }
  return;
}



/* ==== FUN_5445be50 @ 5445be50 ==== 
 * signature: undefined4 __stdcall FUN_5445be50(undefined4 param_1, int param_2)
 * body: 5445be50-5445bf9c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_5445be50(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_544677c4 = GetVersion();
    if (DAT_54467624 == 0) {
      if (((char)DAT_544677c4 == '\x03') && ((DAT_544677c4 & 0x80000000) != 0)) {
        FUN_5445ddd0(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_54467630);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_54467628);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_5445ddd0(1);
        }
      }
    }
    FUN_5445d340();
    _DAT_544677d0 = DAT_544677c4 >> 8 & 0xff;
    _DAT_544677cc = DAT_544677c4 & 0xff;
    DAT_54467610 = DAT_54467610 + 1;
    DAT_544677c4 = DAT_544677c4 >> 0x10;
    _DAT_544677c8 = _DAT_544677cc * 0x100 + _DAT_544677d0;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_5445d360();
      return 0;
    }
    DAT_5446bc3c = GetCommandLineA();
    DAT_54467614 = FUN_5445dc30();
    if ((DAT_5446bc3c != (LPSTR)0x0) && (DAT_54467614 != (LPSTR)0x0)) {
      FUN_5445d370();
      FUN_5445dc20();
      __setargv();
      FUN_5445d5b0();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_5445d360();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_54467610) {
    DAT_54467610 = DAT_54467610 + -1;
    if (DAT_544677fc == 0) {
      FUN_5445d090();
    }
    __ioterm();
    __mtterm();
    FUN_5445d360();
    return 1;
  }
  return 0;
}



/* ==== entry @ 5445bfa0 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 5445bfa0-5445c06d
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_54467610 = DAT_54467610 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_54467610 < 1) {
      return 0;
    }
    DAT_54467610 = DAT_54467610 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_5446bc40 != (code *)0x0) {
      iVar2 = (*DAT_5446bc40)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_5445be50(param_1,param_2);
      goto LAB_5445c019;
    }
LAB_5445c027:
    if (iVar1 != 0) goto LAB_5445c03a;
  }
  else {
LAB_5445c019:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_54446f00();
      goto LAB_5445c027;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_5445d360();
  }
LAB_5445c03a:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_5445be50(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_5446bc40 != (code *)0x0)) {
      iVar1 = (*DAT_5446bc40)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 5445c070 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 5445c070-5445c0a7
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/termination-fragment-evidence.json; original detector mapped this continuation after __exit to parent 5445c070; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/termination-fragment-evidence.json;
   original detector mapped this continuation after __exit to parent 5445c070; retain original
   instructions in owner, remove artificial standalone fragment entry */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_54467620 == 1) || ((DAT_54467620 == 0 && (DAT_54467624 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_5445de20(param_1);
  (*(code *)PTR___exit_5446761c)(0xff);
  return;
}



/* ==== __ftol @ 5445c0a8 ==== 
 * signature: longlong __stdcall __ftol(void)
 * body: 5445c0a8-5445c0ce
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



/* ==== FUN_5445c0d0 @ 5445c0d0 ==== 
 * signature: uint __cdecl FUN_5445c0d0(int param_1, uint param_2, ushort param_3, undefined4 param_4, uint param_5, uint param_6)
 * body: 5445c0d0-5445c1e6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl
FUN_5445c0d0(int param_1,uint param_2,ushort param_3,undefined4 param_4,uint param_5,uint param_6)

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
    fVar3 = fVar1 * (float10)_DAT_54467658;
    param_1 = SUB104(fVar3,0);
    param_3 = (ushort)((unkuint10)fVar3 >> 0x40);
    param_2 = (uint)((unkuint10)fVar3 >> 0x20);
  }
  uVar2 = param_2 * 2 ^ 0xe000000;
  if ((uVar2 & 0xe000000) != 0) {
    return uVar2;
  }
  uVar2 = (param_2 & 0x7fffffff) >> 0x1b;
  if ((&DAT_54467640)[uVar2] != '\0') {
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



/* ==== FUN_5445c1e7 @ 5445c1e7 ==== 
 * signature: float10 __stdcall FUN_5445c1e7(void)
 * body: 5445c1e7-5445c685
 */

float10 FUN_5445c1e7(void)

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
    FUN_5445c0d0(iVar2,uVar9,uVar16,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0;
  case 9:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
    in_ST1 = extraout_ST1;
  case 10:
    FUN_5445c0d0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST1,0),
                 (uint)((unkuint10)in_ST1 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST1 >> 0x40)));
    return extraout_ST0_00;
  case 0xb:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
    in_ST1 = extraout_ST1_00;
  case 0xc:
    FUN_5445c0d0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST1,0),
                 (uint)((unkuint10)in_ST1 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST1 >> 0x40)));
    return in_ST0;
  case 0xd:
    FUN_5445c0d0(iVar23,uVar24,uVar25,iVar2,uVar9,CONCAT22(in_stack_ffffffea,uVar16));
    return extraout_ST0_01;
  case 0xe:
    FUN_5445c0d0(iVar2,uVar9,uVar16,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0xf:
    FUN_5445c0d0(iVar2,uVar9,uVar16,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_02;
  case 0x10:
    FUN_5445c0d0(iVar3,uVar10,uVar17,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_03;
  case 0x11:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x12:
    FUN_5445c0d0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST2,(uint)((unkuint10)in_ST2 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST2 >> 0x40)));
    return extraout_ST0_04;
  case 0x13:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x14:
    FUN_5445c0d0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST2,(uint)((unkuint10)in_ST2 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST2 >> 0x40)));
    return in_ST0;
  case 0x15:
    FUN_5445c0d0(iVar23,uVar24,uVar25,iVar3,uVar10,CONCAT22(in_stack_ffffffea,uVar17));
    return extraout_ST1_01;
  case 0x16:
    FUN_5445c0d0(iVar3,uVar10,uVar17,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x17:
    FUN_5445c0d0(iVar3,uVar10,uVar17,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST1_02;
  case 0x18:
    FUN_5445c0d0(iVar4,uVar11,uVar18,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_05;
  case 0x19:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x1a:
    FUN_5445c0d0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST3,(uint)((unkuint10)in_ST3 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST3 >> 0x40)));
    return extraout_ST0_06;
  case 0x1b:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x1c:
    FUN_5445c0d0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST3,(uint)((unkuint10)in_ST3 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST3 >> 0x40)));
    return in_ST0;
  case 0x1d:
    FUN_5445c0d0(iVar23,uVar24,uVar25,iVar4,uVar11,CONCAT22(in_stack_ffffffea,uVar18));
    return in_ST4;
  case 0x1e:
    FUN_5445c0d0(iVar4,uVar11,uVar18,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x1f:
    FUN_5445c0d0(iVar4,uVar11,uVar18,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST4;
  case 0x20:
    FUN_5445c0d0(iVar5,uVar12,uVar19,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_07;
  case 0x21:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x22:
    FUN_5445c0d0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST4,0),
                 (uint)((unkuint10)in_ST4 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST4 >> 0x40)));
    return extraout_ST0_08;
  case 0x23:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x24:
    FUN_5445c0d0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST4,0),
                 (uint)((unkuint10)in_ST4 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST4 >> 0x40)));
    return in_ST0;
  case 0x25:
    FUN_5445c0d0(iVar23,uVar24,uVar25,iVar5,uVar12,CONCAT22(in_stack_ffffffea,uVar19));
    return in_ST5;
  case 0x26:
    FUN_5445c0d0(iVar5,uVar12,uVar19,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x27:
    FUN_5445c0d0(iVar5,uVar12,uVar19,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST5;
  case 0x28:
    FUN_5445c0d0(iVar6,uVar13,uVar20,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_09;
  case 0x29:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x2a:
    FUN_5445c0d0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST5,0),
                 (uint)((unkuint10)in_ST5 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST5 >> 0x40)));
    return extraout_ST0_10;
  case 0x2b:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x2c:
    FUN_5445c0d0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST5,0),
                 (uint)((unkuint10)in_ST5 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST5 >> 0x40)));
    return in_ST0;
  case 0x2d:
    FUN_5445c0d0(iVar23,uVar24,uVar25,iVar6,uVar13,CONCAT22(in_stack_ffffffea,uVar20));
    return in_ST6;
  case 0x2e:
    FUN_5445c0d0(iVar6,uVar13,uVar20,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x2f:
    FUN_5445c0d0(iVar6,uVar13,uVar20,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST6;
  case 0x30:
    FUN_5445c0d0(iVar7,uVar14,uVar21,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_11;
  case 0x31:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x32:
    FUN_5445c0d0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST6,0),
                 (uint)((unkuint10)in_ST6 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST6 >> 0x40)));
    return extraout_ST0_12;
  case 0x33:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x34:
    FUN_5445c0d0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST6,0),
                 (uint)((unkuint10)in_ST6 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST6 >> 0x40)));
    return in_ST0;
  case 0x35:
    FUN_5445c0d0(iVar23,uVar24,uVar25,iVar7,uVar14,CONCAT22(in_stack_ffffffea,uVar21));
    return in_ST7;
  case 0x36:
    FUN_5445c0d0(iVar7,uVar14,uVar21,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x37:
    FUN_5445c0d0(iVar7,uVar14,uVar21,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST7;
  case 0x38:
    FUN_5445c0d0(iVar8,uVar15,uVar22,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_13;
  case 0x39:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x3a:
    FUN_5445c0d0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST7,0),
                 (uint)((unkuint10)in_ST7 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST7 >> 0x40)));
    return extraout_ST0_14;
  case 0x3b:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x3c:
    FUN_5445c0d0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST7,0),
                 (uint)((unkuint10)in_ST7 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST7 >> 0x40)));
    return in_ST0;
  case 0x3d:
    FUN_5445c0d0(iVar23,uVar24,uVar25,iVar8,uVar15,CONCAT22(in_stack_ffffffea,uVar22));
    return in_ST7;
  case 0x3e:
    FUN_5445c0d0(iVar8,uVar15,uVar22,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x3f:
    FUN_5445c0d0(iVar8,uVar15,uVar22,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST7;
  }
}



/* ==== __fdivp_sti_st @ 5445c686 ==== 
 * signature: undefined __stdcall __fdivp_sti_st(void)
 * body: 5445c686-5445c698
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
  
  FUN_5445c0d0((int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),(ushort)((unkuint10)in_ST0 >> 0x40),
               (int)in_ST1,(uint)((unkuint10)in_ST1 >> 0x20),
               CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST1 >> 0x40)));
  return;
}



/* ==== __fdivrp_sti_st @ 5445c699 ==== 
 * signature: undefined __stdcall __fdivrp_sti_st(void)
 * body: 5445c699-5445c6ab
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
  
  FUN_5445c0d0((int)in_ST1,(uint)((unkuint10)in_ST1 >> 0x20),(ushort)((unkuint10)in_ST1 >> 0x40),
               (int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),
               CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST0 >> 0x40)));
  return;
}



/* ==== __adj_fdiv_m32 @ 5445c6ac ==== 
 * signature: undefined4 __stdcall __adj_fdiv_m32(uint param_1)
 * body: 5445c6ac-5445c6f7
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



/* ==== FUN_5445c6f8 @ 5445c6f8 ==== 
 * signature: undefined4 __stdcall FUN_5445c6f8(undefined4 param_1, uint param_2)
 * body: 5445c6f8-5445c743
 */

undefined4 FUN_5445c6f8(undefined4 param_1,uint param_2)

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



/* ==== FUN_5445c744 @ 5445c744 ==== 
 * signature: undefined4 __stdcall FUN_5445c744(void)
 * body: 5445c744-5445c777
 */

undefined4 FUN_5445c744(void)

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



/* ==== FUN_5445c778 @ 5445c778 ==== 
 * signature: undefined4 __stdcall FUN_5445c778(void)
 * body: 5445c778-5445c7ab
 */

undefined4 FUN_5445c778(void)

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



/* ==== __adj_fdivr_m32 @ 5445c7ac ==== 
 * signature: undefined4 __stdcall __adj_fdivr_m32(uint param_1)
 * body: 5445c7ac-5445c7f7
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



/* ==== __adj_fdivr_m64 @ 5445c7f8 ==== 
 * signature: undefined4 __stdcall __adj_fdivr_m64(undefined4 param_1, uint param_2)
 * body: 5445c7f8-5445c843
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



/* ==== FUN_5445c844 @ 5445c844 ==== 
 * signature: undefined4 __stdcall FUN_5445c844(void)
 * body: 5445c844-5445c877
 */

undefined4 FUN_5445c844(void)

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



/* ==== FUN_5445c878 @ 5445c878 ==== 
 * signature: undefined4 __stdcall FUN_5445c878(void)
 * body: 5445c878-5445c8ab
 */

undefined4 FUN_5445c878(void)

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



/* ==== FUN_5445c8ac @ 5445c8ac ==== 
 * signature: undefined4 __stdcall FUN_5445c8ac(void)
 * body: 5445c8ac-5445c8c0
 */

undefined4 FUN_5445c8ac(void)

{
  undefined4 in_EAX;
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined2 in_stack_ffffffe6;
  
  FUN_5445c0d0((int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),(ushort)((unkuint10)in_ST0 >> 0x40),
               (int)in_ST1,(uint)((unkuint10)in_ST1 >> 0x20),
               CONCAT22(in_stack_ffffffe6,(short)((unkuint10)in_ST1 >> 0x40)));
  return in_EAX;
}



/* ==== FUN_5445c8c1 @ 5445c8c1 ==== 
 * signature: undefined4 __stdcall FUN_5445c8c1(void)
 * body: 5445c8c1-5445c8d5
 */

undefined4 FUN_5445c8c1(void)

{
  undefined4 in_EAX;
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined2 in_stack_ffffffe6;
  
  FUN_5445c0d0((int)in_ST1,(uint)((unkuint10)in_ST1 >> 0x20),(ushort)((unkuint10)in_ST1 >> 0x40),
               (int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),
               CONCAT22(in_stack_ffffffe6,(short)((unkuint10)in_ST0 >> 0x40)));
  return in_EAX;
}



/* ==== FUN_5445c8d6 @ 5445c8d6 ==== 
 * signature: undefined4 __cdecl FUN_5445c8d6(undefined4 param_1, uint param_2, ushort param_3)
 * body: 5445c8d6-5445cadb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_5445c8d6(undefined4 param_1,uint param_2,ushort param_3)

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
       ((&DAT_5446765c)[(param_2._2_2_ & 0x7800) >> 0xb] != '\0')) && ((param_3 & 0x7fff) != 0x7fff)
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
        fVar3 = fVar3 * (float10)_DAT_5446768c;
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



/* ==== FUN_5445cadc @ 5445cadc ==== 
 * signature: float10 __stdcall FUN_5445cadc(void)
 * body: 5445cadc-5445cb8d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_5445cadc(void)

{
  float10 in_ST0;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 in_ST1;
  uint uVar2;
  float10 fVar1;
  
  uVar2 = (uint)((unkuint10)in_ST1 >> 0x20);
  if (((uint)((unkuint10)in_ST1 >> 0x30) & 0x7fff0000) != 0) {
    FUN_5445c8d6(SUB104(in_ST1,0),uVar2,(ushort)((unkuint10)in_ST1 >> 0x40));
    return extraout_ST0;
  }
  if (SUB104(in_ST1,0) != 0 || uVar2 != 0) {
    fVar1 = in_ST1 * (float10)_DAT_54467674;
    FUN_5445c8d6(SUB104(fVar1,0),(uint)((unkuint10)fVar1 >> 0x20),(ushort)((unkuint10)fVar1 >> 0x40)
                );
    return extraout_ST0_00;
  }
  return in_ST0 - (float10)(unkint10)(in_ST0 / in_ST1) * in_ST1;
}



/* ==== FUN_5445cb8e @ 5445cb8e ==== 
 * signature: undefined4 __cdecl FUN_5445cb8e(undefined4 param_1, uint param_2, ushort param_3)
 * body: 5445cb8e-5445cd93
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_5445cb8e(undefined4 param_1,uint param_2,ushort param_3)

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
       ((&DAT_5446765c)[(param_2._2_2_ & 0x7800) >> 0xb] != '\0')) && ((param_3 & 0x7fff) != 0x7fff)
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
        fVar3 = fVar3 * (float10)_DAT_5446768c;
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



/* ==== FUN_5445cd94 @ 5445cd94 ==== 
 * signature: float10 __stdcall FUN_5445cd94(void)
 * body: 5445cd94-5445ce48
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_5445cd94(void)

{
  float10 in_ST0;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 in_ST1;
  uint uVar2;
  float10 fVar1;
  
  uVar2 = (uint)((unkuint10)in_ST1 >> 0x20);
  if (((uint)((unkuint10)in_ST1 >> 0x30) & 0x7fff0000) != 0) {
    FUN_5445cb8e(SUB104(in_ST1,0),uVar2,(ushort)((unkuint10)in_ST1 >> 0x40));
    return extraout_ST0;
  }
  if (SUB104(in_ST1,0) != 0 || uVar2 != 0) {
    fVar1 = in_ST1 * (float10)_DAT_54467674;
    FUN_5445cb8e(SUB104(fVar1,0),(uint)((unkuint10)fVar1 >> 0x20),(ushort)((unkuint10)fVar1 >> 0x40)
                );
    return extraout_ST0_00;
  }
  return in_ST0 - (float10)(unkint10)(in_ST0 / in_ST1) * in_ST1;
}



/* ==== FUN_5445ce49 @ 5445ce49 ==== 
 * signature: undefined __stdcall FUN_5445ce49(void)
 * body: 5445ce49-5445ce4e
 */

void FUN_5445ce49(void)

{
  FUN_5445cadc();
  return;
}



/* ==== FUN_5445ce4f @ 5445ce4f ==== 
 * signature: undefined __stdcall FUN_5445ce4f(void)
 * body: 5445ce4f-5445ce54
 */

void FUN_5445ce4f(void)

{
  FUN_5445cd94();
  return;
}



/* ==== FUN_5445ce55 @ 5445ce55 ==== 
 * signature: undefined1[10] __stdcall FUN_5445ce55(void)
 * body: 5445ce55-5445ce57
 */

undefined1  [10] FUN_5445ce55(void)

{
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined1 auVar1 [10];
  
  auVar1 = (undefined1  [10])fpatan(in_ST1,in_ST0);
  return auVar1;
}



/* ==== FUN_5445ce58 @ 5445ce58 ==== 
 * signature: float10 __stdcall FUN_5445ce58(void)
 * body: 5445ce58-5445ce5a
 */

float10 FUN_5445ce58(void)

{
  unkbyte10 in_ST0;
  
  fptan(in_ST0);
  return (float10)1;
}



/* ==== __fpmath @ 5445ce60 ==== 
 * signature: void __cdecl __fpmath(int param_1)
 * body: 5445ce60-5445ce76
 * note: Library Function - Single Match  __fpmath  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fpmath
   
   Library: Visual Studio 1998 Release */

void __cdecl __fpmath(int param_1)

{
  FUN_5445ce90();
  DAT_544677ac = FUN_5445e080();
  __setdefaultprecision();
  return;
}



/* ==== FUN_5445ce80 @ 5445ce80 ==== 
 * signature: undefined __stdcall FUN_5445ce80(void)
 * body: 5445ce80-5445ce80
 */

void FUN_5445ce80(void)

{
  return;
}



/* ==== FUN_5445ce90 @ 5445ce90 ==== 
 * signature: undefined __stdcall FUN_5445ce90(void)
 * body: 5445ce90-5445cec7
 */

void FUN_5445ce90(void)

{
  PTR_FUN_54467e14 = FUN_5445e210;
  PTR_FUN_54467e18 = FUN_5445e290;
  PTR_FUN_54467e1c = FUN_5445e1a0;
  PTR_FUN_54467e20 = FUN_5445e270;
  PTR_FUN_54467e10 = FUN_5445e630;
  PTR_FUN_54467e24 = FUN_5445e630;
  return;
}



/* ==== FUN_5445ced0 @ 5445ced0 ==== 
 * signature: undefined __cdecl FUN_5445ced0(uint param_1, int param_2, uint param_3, int param_4)
 * body: 5445ced0-5445ced9
 */

void __cdecl FUN_5445ced0(uint param_1,int param_2,uint param_3,int param_4)

{
  __ctrandisp2(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_5445ceda @ 5445ceda ==== 
 * signature: undefined __cdecl FUN_5445ceda(uint param_1, int param_2)
 * body: 5445ceda-5445cee3
 */

void __cdecl FUN_5445ceda(uint param_1,int param_2)

{
  __ctrandisp1(param_1,param_2);
  return;
}



/* ==== FUN_5445cee4 @ 5445cee4 ==== 
 * signature: undefined __cdecl FUN_5445cee4(uint param_1, int param_2)
 * body: 5445cee4-5445ceea
 */

void __cdecl FUN_5445cee4(uint param_1,int param_2)

{
  __ctrandisp1(param_1,param_2);
  return;
}



/* ==== FUN_5445ceeb @ 5445ceeb ==== 
 * signature: undefined __cdecl FUN_5445ceeb(uint param_1, int param_2)
 * body: 5445ceeb-5445cef1
 */

void __cdecl FUN_5445ceeb(uint param_1,int param_2)

{
  __ctrandisp1(param_1,param_2);
  return;
}



/* ==== FUN_5445cef2 @ 5445cef2 ==== 
 * signature: undefined __fastcall FUN_5445cef2(undefined4 param_1)
 * body: 5445cef2-5445cefb
 */

void __fastcall FUN_5445cef2(undefined4 param_1)

{
  __cintrindisp2(param_1,0x54467e6a);
  return;
}



/* ==== FUN_5445cefc @ 5445cefc ==== 
 * signature: undefined __fastcall FUN_5445cefc(undefined4 param_1)
 * body: 5445cefc-5445cf05
 */

void __fastcall FUN_5445cefc(undefined4 param_1)

{
  __cintrindisp1(param_1,0x54467eda);
  return;
}



/* ==== FUN_5445cf06 @ 5445cf06 ==== 
 * signature: undefined __fastcall FUN_5445cf06(undefined4 param_1)
 * body: 5445cf06-5445cf0c
 */

void __fastcall FUN_5445cf06(undefined4 param_1)

{
  __cintrindisp1(param_1,0x54467eba);
  return;
}



/* ==== FUN_5445cf0d @ 5445cf0d ==== 
 * signature: undefined __fastcall FUN_5445cf0d(undefined4 param_1)
 * body: 5445cf0d-5445cf13
 */

void __fastcall FUN_5445cf0d(undefined4 param_1)

{
  __cintrindisp1(param_1,0x54467efa);
  return;
}



/* ==== _ceil @ 5445cf20 ==== 
 * signature: double __cdecl _ceil(double _X)
 * body: 5445cf20-5445d034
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
  
  uVar3 = FUN_5445f420();
  uVar2 = (uint)((ulonglong)_X >> 0x20);
  if ((_X._6_2_ & 0x7ff0) != 0x7ff0) {
    fVar5 = __frnd(_X);
    dVar1 = (double)fVar5;
    if (fVar5 == (float10)_X) {
      FUN_5445f420();
      return dVar1;
    }
    if ((uVar3 & 0x20) != 0) {
      FUN_5445f420();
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
      FUN_5445f420();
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



/* ==== __cinit @ 5445d040 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 5445d040-5445d06f
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (PTR___fpmath_544677b0 != (undefined *)0x0) {
    (*(code *)PTR___fpmath_544677b0)();
  }
  __initterm((undefined4 *)&DAT_54464008,(undefined4 *)&DAT_54464010);
  iVar1 = __initterm((undefined4 *)&DAT_54464000,(undefined4 *)&DAT_54464004);
  return iVar1;
}



/* ==== __exit @ 5445d070 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 5445d070-5445d081
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_5445d0a0(_Code,1,0);
  return;
}



/* ==== FUN_5445d090 @ 5445d090 ==== 
 * signature: undefined __stdcall FUN_5445d090(void)
 * body: 5445d090-5445d09e
 */

void FUN_5445d090(void)

{
  FUN_5445d0a0(0,0,1);
  return;
}



/* ==== FUN_5445d0a0 @ 5445d0a0 ==== 
 * signature: undefined __cdecl FUN_5445d0a0(UINT param_1, int param_2, int param_3)
 * body: 5445d0a0-5445d12c
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/termination-fragment-evidence.json; original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 5445d0a0; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/termination-fragment-evidence.json;
   original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 5445d0a0;
   retain original instructions in owner, remove artificial standalone fragment entry */

void __cdecl FUN_5445d0a0(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_5445d130();
  DAT_544677fc = 1;
  DAT_544677f8 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_5446bc38 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_5446bc34 + -4), DAT_5446bc38 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_5446bc38 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_54464014,(undefined4 *)&DAT_5446401c);
  }
  __initterm((undefined4 *)&DAT_54464020,(undefined4 *)&DAT_54464024);
  if (param_3 != 0) {
    FUN_5445d140();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_5445d130 @ 5445d130 ==== 
 * signature: undefined __stdcall FUN_5445d130(void)
 * body: 5445d130-5445d13a
 */

void FUN_5445d130(void)

{
  __lock(0xd);
  return;
}



/* ==== FUN_5445d140 @ 5445d140 ==== 
 * signature: undefined __stdcall FUN_5445d140(void)
 * body: 5445d140-5445d14a
 */

void FUN_5445d140(void)

{
  FUN_5445f790(0xd);
  return;
}



/* ==== __initterm @ 5445d150 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 5445d150-5445d16f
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



/* ==== __mtinit @ 5445d170 ==== 
 * signature: int __cdecl __mtinit(void)
 * body: 5445d170-5445d1cf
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
  DAT_54467800 = TlsAlloc();
  if (DAT_54467800 == 0xffffffff) {
    return 0;
  }
  _Ptd = FUN_5445f890(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_54467800,_Ptd);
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



/* ==== __mtterm @ 5445d1d0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 5445d1d0-5445d1f0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_54467800 != 0xffffffff) {
    TlsFree(DAT_54467800);
    DAT_54467800 = 0xffffffff;
  }
  return;
}



/* ==== __initptd @ 5445d200 ==== 
 * signature: void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
 * body: 5445d200-5445d212
 * note: Library Function - Single Match  __initptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_544681b0;
  _Ptd->_holdrand = 1;
  return;
}



/* ==== __getptd @ 5445d220 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 5445d220-5445d28e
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
  _Ptd = TlsGetValue(DAT_54467800);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = FUN_5445f890(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_54467800,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_5445d283;
      }
    }
    __amsg_exit(0x10);
  }
LAB_5445d283:
  SetLastError(dwErrCode);
  return _Ptd;
}



/* ==== __freeptd @ 5445d290 ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 5445d290-5445d330
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_54467800 != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_54467800), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        FUN_5445f8f0(_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        FUN_5445f8f0(_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        FUN_5445f8f0(_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        FUN_5445f8f0(_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        FUN_5445f8f0(_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (LPVOID)0x0) {
        FUN_5445f8f0(_Ptd->_gmtimebuf);
      }
      FUN_5445f8f0(_Ptd);
    }
    TlsSetValue(DAT_54467800,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== FUN_5445d340 @ 5445d340 ==== 
 * signature: undefined __stdcall FUN_5445d340(void)
 * body: 5445d340-5445d354
 */

void FUN_5445d340(void)

{
  DAT_5446bc30 = HeapCreate(0,0x1000,0);
  return;
}



/* ==== FUN_5445d360 @ 5445d360 ==== 
 * signature: undefined __stdcall FUN_5445d360(void)
 * body: 5445d360-5445d36c
 */

void FUN_5445d360(void)

{
  HeapDestroy(DAT_5446bc30);
  return;
}



/* ==== FUN_5445d370 @ 5445d370 ==== 
 * signature: undefined __stdcall FUN_5445d370(void)
 * body: 5445d370-5445d54a
 */

void FUN_5445d370(void)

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
  
  puVar1 = (undefined4 *)FUN_5445f910(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_5446bb20 = 0x20;
  DAT_5446bb30 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar6;
    } while (puVar6 < DAT_5446bb30 + 0x120);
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
    if ((int)DAT_5446bb20 < (int)UVar4) {
      piVar7 = &DAT_5446bb34;
      do {
        puVar1 = (undefined4 *)FUN_5445f910(0x480);
        UVar5 = DAT_5446bb20;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar7 = (int)puVar1;
        DAT_5446bb20 = DAT_5446bb20 + 0x20;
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
      } while ((int)DAT_5446bb20 < (int)UVar4);
    }
    uVar8 = 0;
    if (0 < (int)UVar5) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar10 & 1) != 0)) &&
           (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)) {
          puVar1 = (undefined4 *)
                   ((uVar8 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_5446bb30 + ((int)(uVar8 & 0xffffffe7) >> 3)));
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
    piVar7 = (int *)((int)DAT_5446bb30 + iVar9);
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
  SetHandleCount(DAT_5446bb20);
  return;
}



/* ==== __ioterm @ 5445d550 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 5445d550-5445d5a4
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = &DAT_5446bb30;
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
      FUN_5445f8f0((LPVOID)*puVar2);
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_5446bc30);
  return;
}



/* ==== FUN_5445d5b0 @ 5445d5b0 ==== 
 * signature: undefined __stdcall FUN_5445d5b0(void)
 * body: 5445d5b0-5445d68a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5445d5b0(void)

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
  cVar1 = *DAT_54467614;
  pcVar6 = DAT_54467614;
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
  piVar2 = (int *)FUN_5445f910(iVar7 * 4 + 4);
  _DAT_544677e0 = piVar2;
  if (piVar2 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_54467614;
  pcVar6 = DAT_54467614;
  do {
    if (cVar1 == '\0') {
      FUN_5445f8f0(DAT_54467614);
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
      iVar7 = FUN_5445f910(~uVar3);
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



/* ==== __setargv @ 5445d690 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 5445d690-5445d72a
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
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_5446a9a0,0x104);
  _DAT_544677f0 = &DAT_5446a9a0;
  pbVar2 = &DAT_5446a9a0;
  if (*DAT_5446bc3c != 0) {
    pbVar2 = DAT_5446bc3c;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_5445f910(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_544677d8 = puVar1;
  _DAT_544677d4 = local_8 + -1;
  return local_8 + -1;
}



/* ==== parse_cmdline @ 5445d730 ==== 
 * signature: undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 5445d730-5445d901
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
      if (((*(byte *)((int)&DAT_54467830 + *pbVar6 + 1) & 4) != 0) &&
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
      if ((*(byte *)((int)&DAT_54467830 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_5445d7a0;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_5445d7a0:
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
          if ((*(byte *)((int)&DAT_54467830 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_5445d8d1;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_54467830 + bVar1 + 1) & 4) != 0) {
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
LAB_5445d8d1:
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



/* ==== FUN_5445d910 @ 5445d910 ==== 
 * signature: undefined4 __cdecl FUN_5445d910(int param_1)
 * body: 5445d910-5445db32
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_5445d910(int param_1)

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
  if (CodePage == DAT_54467934) {
    FUN_5445f790(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_5445f790(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_54467958;
  do {
    if (*pUVar3 == CodePage) {
      uVar6 = 0;
      puVar10 = &DAT_54467830;
      for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_54467968 + (local_18 * 6 + uVar6) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_54467950)[uVar6];
            do {
              pbVar1 = (byte *)((int)&DAT_54467830 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 4);
      DAT_54467934 = CodePage;
      _DAT_54467938 = _CPtoLCID(CodePage);
      DAT_54467944 = *(undefined4 *)(&DAT_54467960 + local_18 * 0x30);
      DAT_54467940 = *(undefined4 *)(&DAT_5446795c + local_18 * 0x30);
      DAT_54467948 = *(undefined4 *)(local_18 * 0x30 + 0x54467964);
      FUN_5445f790(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_54467a48);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_54467830;
    for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_54467938 = 0;
      DAT_54467934 = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar6 = (uint)*pBVar8;
        if (uVar6 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_54467830 + uVar6 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar6 = uVar6 + 1;
          } while (uVar6 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar6 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_54467830 + uVar6 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0xff);
      DAT_54467934 = CodePage;
      _DAT_54467938 = _CPtoLCID(CodePage);
    }
    DAT_54467940 = 0;
    DAT_54467944 = 0;
    DAT_54467948 = 0;
    FUN_5445f790(0x19);
    return 0;
  }
  if (DAT_5446794c == 0) {
    FUN_5445f790(0x19);
    return 0xffffffff;
  }
  setSBCS();
  FUN_5445f790(0x19);
  return 0;
}



/* ==== getSystemCP @ 5445db40 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 5445db40-5445db8c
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
    DAT_5446794c = 1;
                    /* WARNING: Could not recover jumptable at 0x5445db5d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_5446794c = 1;
                    /* WARNING: Could not recover jumptable at 0x5445db72. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_54468250;
  }
  DAT_5446794c = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 5445db90 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 5445db90-5445dbc7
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



/* ==== setSBCS @ 5445dbf0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 5445dbf0-5445dc1b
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
  
  puVar2 = &DAT_54467830;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_54467940 = 0;
  DAT_54467934 = 0;
  _DAT_54467938 = 0;
  DAT_54467944 = 0;
  DAT_54467948 = 0;
  return;
}



/* ==== FUN_5445dc20 @ 5445dc20 ==== 
 * signature: undefined __stdcall FUN_5445dc20(void)
 * body: 5445dc20-5445dc2a
 */

void FUN_5445dc20(void)

{
  FUN_5445d910(-3);
  return;
}



/* ==== FUN_5445dc30 @ 5445dc30 ==== 
 * signature: LPSTR __stdcall FUN_5445dc30(void)
 * body: 5445dc30-5445ddca
 */

LPSTR FUN_5445dc30(void)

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
  if (DAT_54467a4c == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_54467a4c = 2;
    }
    else {
      DAT_54467a4c = 1;
    }
  }
  if (DAT_54467a4c != 1) {
    if (DAT_54467a4c != 2) {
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
    pCVar4 = (LPSTR)FUN_5445f910((SIZE_T)pcVar7);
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
  if ((cbMultiByte != 0) && (pCVar4 = (LPSTR)FUN_5445f910(cbMultiByte), pCVar4 != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,pCVar4,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_5445f8f0(pCVar4);
      pCVar4 = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return pCVar4;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (LPSTR)0x0;
}



/* ==== FUN_5445ddd0 @ 5445ddd0 ==== 
 * signature: undefined __cdecl FUN_5445ddd0(undefined4 param_1)
 * body: 5445ddd0-5445ddd9
 */

void __cdecl FUN_5445ddd0(undefined4 param_1)

{
  DAT_54467624 = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 5445dde0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 5445dde0-5445de1c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_54467620 == 1) || ((DAT_54467620 == 0 && (DAT_54467624 == 1)))) {
    FUN_5445de20(0xfc);
    if (DAT_54467d40 != (code *)0x0) {
      (*DAT_54467d40)();
    }
    FUN_5445de20(0xff);
  }
  return;
}



/* ==== FUN_5445de20 @ 5445de20 ==== 
 * signature: undefined __cdecl FUN_5445de20(int param_1)
 * body: 5445de20-5445e00d
 */

void __cdecl FUN_5445de20(int param_1)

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
  piVar4 = &DAT_54467cb8;
  do {
    if (*piVar4 == param_1) break;
    piVar4 = piVar4 + 2;
    iVar2 = iVar2 + 1;
  } while (piVar4 < &DAT_54467d40);
  if ((&DAT_54467cb8)[iVar2 * 2] == param_1) {
    if ((DAT_54467620 == 1) || ((DAT_54467620 == 0 && (DAT_54467624 == 1)))) {
      hFile = *(HANDLE *)(DAT_5446bb30 + 0x48);
      if (hFile == (HANDLE)0xffffffff) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar2 * 8 + 0x54467cbc);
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
        pcVar8 = s_<program_name_unknown>_54467d90;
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
        FUN_5445fa30(pcVar8,&DAT_54467d8c,3);
      }
      pcVar9 = s_Runtime_Error__Program__54467d70;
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
      pcVar8 = (char *)&DAT_54467d6c;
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
      pcVar8 = *(char **)(iVar2 * 8 + 0x54467cbc);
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
      ___crtMessageBoxA(local_1a4,s_Microsoft_Visual_C___Runtime_Lib_54467d44,0x12010);
      return;
    }
  }
  return;
}



/* ==== __setdefaultprecision @ 5445e010 ==== 
 * signature: undefined __stdcall __setdefaultprecision(void)
 * body: 5445e010-5445e022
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



/* ==== __ms_p5_test_fdiv @ 5445e030 ==== 
 * signature: undefined1 __stdcall __ms_p5_test_fdiv(void)
 * body: 5445e030-5445e07e
 * note: Library Function - Single Match  __ms_p5_test_fdiv  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ms_p5_test_fdiv
   
   Library: Visual Studio 1998 Release */

undefined1 __ms_p5_test_fdiv(void)

{
  return 0;
}



/* ==== FUN_5445e080 @ 5445e080 ==== 
 * signature: undefined4 __stdcall FUN_5445e080(void)
 * body: 5445e080-5445e195
 */

undefined4 FUN_5445e080(void)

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
  hModule = LoadLibraryA(s_KERNEL32_54467e00);
  if (hModule == (HMODULE)0x0) {
    return 0;
  }
  pFVar2 = GetProcAddress(hModule,s_GetProcessAffinityMask_54467de8);
  if (pFVar2 == (FARPROC)0x0) {
    return 0;
  }
  pFVar3 = GetProcAddress(hModule,s_GetCurrentProcess_54467dd4);
  if (pFVar3 == (FARPROC)0x0) {
    return 0;
  }
  pFVar4 = GetProcAddress(hModule,s_SetThreadAffinityMask_54467dbc);
  if (pFVar4 == (FARPROC)0x0) {
    return 0;
  }
  pFVar5 = GetProcAddress(hModule,s_GetCurrentThread_54467da8);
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



/* ==== FUN_5445e1a0 @ 5445e1a0 ==== 
 * signature: undefined __cdecl FUN_5445e1a0(char * param_1)
 * body: 5445e1a0-5445e204
 */

void __cdecl FUN_5445e1a0(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  
  iVar2 = FUN_5445fcb0((int)*param_1);
  if (iVar2 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_5446829c < 2) {
        uVar3 = *(ushort *)(PTR_DAT_544682a8 + *param_1 * 2) & 4;
      }
      else {
        uVar3 = __isctype((int)*param_1,4);
      }
    } while (uVar3 != 0);
  }
  cVar4 = *param_1;
  *param_1 = DAT_544682a0;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar4;
    bVar5 = cVar4 != '\0';
    cVar4 = cVar1;
  } while (bVar5);
  return;
}



/* ==== FUN_5445e210 @ 5445e210 ==== 
 * signature: undefined __cdecl FUN_5445e210(char * param_1)
 * body: 5445e210-5445e268
 */

void __cdecl FUN_5445e210(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (*param_1 != DAT_544682a0))) {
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
    if (*pcVar3 == DAT_544682a0) {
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



/* ==== FUN_5445e270 @ 5445e270 ==== 
 * signature: bool __cdecl FUN_5445e270(double * param_1)
 * body: 5445e270-5445e286
 */

bool __cdecl FUN_5445e270(double *param_1)

{
  return 0.0 <= *param_1;
}



/* ==== FUN_5445e290 @ 5445e290 ==== 
 * signature: undefined __cdecl FUN_5445e290(int param_1, float * param_2, char * param_3)
 * body: 5445e290-5445e2db
 */

void __cdecl FUN_5445e290(int param_1,float *param_2,char *param_3)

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



/* ==== __cftoe @ 5445e2e0 ==== 
 * signature: errno_t __cdecl __cftoe(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec, int _Caps)
 * body: 5445e2e0-5445e356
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
  FUN_5445e360(_Buf,_SizeInBytes,_Dec,&local_28.sign,'\0');
  return (errno_t)_Buf;
}



/* ==== FUN_5445e360 @ 5445e360 ==== 
 * signature: undefined1 * __cdecl FUN_5445e360(undefined1 * param_1, int param_2, int param_3, int * param_4, char param_5)
 * body: 5445e360-5445e443
 */

undefined1 * __cdecl
FUN_5445e360(undefined1 *param_1,int param_2,int param_3,int *param_4,char param_5)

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
    *puVar3 = DAT_544682a0;
  }
  puVar1 = (undefined4 *)(puVar3 + (uint)(param_5 == '\0') + param_2);
  *puVar1 = DAT_54467e28;
  *(undefined2 *)(puVar1 + 1) = DAT_54467e2c;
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



/* ==== __cftof @ 5445e450 ==== 
 * signature: errno_t __cdecl __cftof(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec)
 * body: 5445e450-5445e4b7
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
  FUN_5445e4c0(_Buf,_SizeInBytes,&local_28.sign,'\0');
  return (errno_t)_Buf;
}



/* ==== FUN_5445e4c0 @ 5445e4c0 ==== 
 * signature: char * __cdecl FUN_5445e4c0(char * param_1, uint param_2, int * param_3, char param_4)
 * body: 5445e4c0-5445e57d
 */

char * __cdecl FUN_5445e4c0(char *param_1,uint param_2,int *param_3,char param_4)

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
    *pcVar5 = DAT_544682a0;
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



/* ==== __cftog @ 5445e580 ==== 
 * signature: undefined __cdecl __cftog(double * param_1, char * param_2, size_t param_3, int param_4)
 * body: 5445e580-5445e62a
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
    FUN_5445e4c0(param_2,param_3,&local_28.sign,'\x01');
    return;
  }
  FUN_5445e360(param_2,param_3,param_4,&local_28.sign,'\x01');
  return;
}



/* ==== FUN_5445e630 @ 5445e630 ==== 
 * signature: undefined __cdecl FUN_5445e630(double * param_1, char * param_2, int param_3, size_t param_4, int param_5)
 * body: 5445e630-5445e694
 */

void __cdecl FUN_5445e630(double *param_1,char *param_2,int param_3,size_t param_4,int param_5)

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



/* ==== __shift @ 5445e6a0 ==== 
 * signature: undefined __cdecl __shift(char * param_1, int param_2)
 * body: 5445e6a0-5445e6ca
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



/* ==== CRT_pow_case_0 @ 5445e6d0 ==== 
 * signature: undefined CRT_pow_case_0(void)
 * body: 5445e6d0-5445e6e0
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/crt-descriptor-evidence.json; descriptor54467e6a slot0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/crt-descriptor-evidence.json;
   descriptor54467e6a slot0 */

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
    iVar1 = FUN_5445e871();
    if (iVar1 == 0) {
      fVar4 = _DAT_544684f0;
      if (*(char *)(unaff_EBP + -0x90) < '\x01') {
        *(undefined1 *)(unaff_EBP + -0x90) = 1;
      }
      return fVar4;
    }
    in_ST1 = ABS(extraout_ST1_01);
  }
  log2(in_ST1);
  fVar4 = (float10)FUN_5445e82e();
  fVar4 = (float10)1 + fVar4;
  cVar2 = extraout_CH;
  bVar3 = extraout_DL;
  Var5 = extraout_ST1;
  if ((*(byte *)(unaff_EBP + -0x9f) & 1) != 0) {
    if (DAT_544677ac == 1) {
      FUN_5445c8c1();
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



/* ==== CRT_exp_case_0 @ 5445e6e1 ==== 
 * signature: undefined CRT_exp_case_0(void)
 * body: 5445e6e1-5445e725
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/crt-descriptor-evidence.json; descriptor54467efa slot0
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/crt-descriptor-evidence.json;
   descriptor54467efa slot0 */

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
  fVar3 = (float10)FUN_5445e82e();
  fVar3 = (float10)1 + fVar3;
  cVar1 = extraout_CH;
  bVar2 = extraout_DL;
  Var4 = extraout_ST1;
  if ((*(byte *)(unaff_EBP + -0x9f) & 1) != 0) {
    if (DAT_544677ac == 1) {
      FUN_5445c8c1();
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



/* ==== FUN_5445e726 @ 5445e726 ==== 
 * signature: undefined FUN_5445e726(void)
 * body: 5445e726-5445e73d;5445e743-5445e747
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_5445e726(void)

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
  
  iVar1 = FUN_5445e871();
  if (iVar1 != 0) {
    log2(ABS(extraout_ST1_01));
    fVar4 = (float10)FUN_5445e82e();
    fVar4 = (float10)1 + fVar4;
    cVar2 = extraout_CH;
    bVar3 = extraout_DL;
    Var5 = extraout_ST1;
    if ((*(byte *)(unaff_EBP + -0x9f) & 1) != 0) {
      if (DAT_544677ac == 1) {
        FUN_5445c8c1();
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
  fVar4 = _DAT_544684f0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return fVar4;
}



/* ==== thunk_FUN_5446074b @ 5445e73e ==== 
 * signature: float10 __stdcall thunk_FUN_5446074b(void)
 * body: 5445e73e-5445e742
 * thunk to: FUN_5446074b
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/crt-descriptor-evidence.json; descriptor54467e6a slot5
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/crt-descriptor-evidence.json;
   descriptor54467e6a slot5 */

float10 thunk_FUN_5446074b(void)

{
  return (float10)1;
}



/* ==== CRT_retained_x87_5445e748 @ 5445e748 ==== 
 * signature: undefined CRT_retained_x87_5445e748(void)
 * body: 5445e748-5445e759
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/small-gap-evidence.json; Retained x87
   helper entry within the independently identified CRT arithmetic block. Complete original gap
   decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
    */

unkbyte10 CRT_retained_x87_5445e748(void)

{
  int unaff_EBP;
  unkbyte10 Var1;
  
  Var1 = _DAT_54467e30;
  *(undefined1 *)(unaff_EBP + -0x90) = 2;
  return Var1;
}



/* ==== CRT_retained_x87_5445e75a @ 5445e75a ==== 
 * signature: undefined CRT_retained_x87_5445e75a(void)
 * body: 5445e75a-5445e773
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/small-gap-evidence.json; Retained x87
   helper entry within the independently identified CRT arithmetic block. Complete original gap
   decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
    */

float10 CRT_retained_x87_5445e75a(void)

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
  fVar1 = _DAT_544684f0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return fVar1;
}



/* ==== CRT_log10_case_1 @ 5445e774 ==== 
 * signature: undefined CRT_log10_case_1(void)
 * body: 5445e774-5445e783
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/crt-descriptor-evidence.json; descriptor54467eba slot1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/crt-descriptor-evidence.json;
   descriptor54467eba slot1 */

unkbyte10 CRT_log10_case_1(void)

{
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -0x90) = 2;
  return _DAT_54467e3a;
}



/* ==== CRT_log10_case_3 @ 5445e784 ==== 
 * signature: undefined CRT_log10_case_3(void)
 * body: 5445e784-5445e788
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/crt-descriptor-evidence.json; descriptor54467eba slot3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/crt-descriptor-evidence.json;
   descriptor54467eba slot3 */

unkbyte10 __fastcall CRT_log10_case_3(char param_1)

{
  int unaff_EBP;
  unkbyte10 in_ST0;
  unkbyte10 Var1;
  
  if (param_1 == '\0') {
    return in_ST0;
  }
  Var1 = _DAT_544684f0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return Var1;
}



/* ==== CRT_log10_case_0 @ 5445e789 ==== 
 * signature: undefined CRT_log10_case_0(void)
 * body: 5445e789-5445e78c
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/crt-descriptor-evidence.json; descriptor54467eba slot0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/crt-descriptor-evidence.json;
   descriptor54467eba slot0 */

float10 __fastcall CRT_log10_case_0(char param_1)

{
  int unaff_EBP;
  unkbyte10 in_ST0;
  float10 fVar1;
  
  if (param_1 == '\0') {
    fVar1 = (float10)log2(in_ST0);
    return (float10)0.3010299956639812 * fVar1;
  }
  fVar1 = _DAT_544684f0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return fVar1;
}



/* ==== CRT_log_case_0 @ 5445e78d ==== 
 * signature: undefined CRT_log_case_0(void)
 * body: 5445e78d-5445e797
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/crt-descriptor-evidence.json; descriptor54467eda slot0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/crt-descriptor-evidence.json;
   descriptor54467eda slot0 */

float10 __fastcall CRT_log_case_0(char param_1)

{
  int unaff_EBP;
  unkbyte10 in_ST0;
  float10 fVar1;
  
  if (param_1 == '\0') {
    fVar1 = (float10)log2(in_ST0);
    return (float10)0.6931471805599453 * fVar1;
  }
  fVar1 = _DAT_544684f0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return fVar1;
}



/* ==== thunk_FUN_5446074b @ 5445e798 ==== 
 * signature: float10 __stdcall thunk_FUN_5446074b(void)
 * body: 5445e798-5445e79c
 * thunk to: FUN_5446074b
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/crt-descriptor-evidence.json; descriptor54467e6a slot1
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/crt-descriptor-evidence.json;
   descriptor54467e6a slot1 */

float10 thunk_FUN_5446074b(void)

{
  return (float10)1;
}



/* ==== CRT_pow_case_4 @ 5445e79d ==== 
 * signature: undefined CRT_pow_case_4(void)
 * body: 5445e79d-5445e7d1
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/crt-descriptor-evidence.json; descriptor54467e6a slot4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/crt-descriptor-evidence.json;
   descriptor54467e6a slot4 */

float10 CRT_pow_case_4(void)

{
  int iVar1;
  char extraout_CL;
  char extraout_CH;
  int unaff_EBP;
  float10 fVar2;
  
  iVar1 = FUN_5445e871();
  if (extraout_CL == '\0') {
    fVar2 = (float10)0;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -fVar2;
    }
  }
  else {
    *(undefined1 *)(unaff_EBP + -0x90) = 2;
    fVar2 = _DAT_54467e30;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -_DAT_54467e30;
    }
  }
  return fVar2;
}



/* ==== CRT_retained_x87_5445e7d2 @ 5445e7d2 ==== 
 * signature: undefined CRT_retained_x87_5445e7d2(void)
 * body: 5445e7d2-5445e7d8
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/small-gap-evidence.json; Retained x87
   helper entry within the independently identified CRT arithmetic block. Complete original gap
   decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
    */

float10 CRT_retained_x87_5445e7d2(void)

{
  return (float10)0;
}



/* ==== CRT_retained_x87_5445e7d9 @ 5445e7d9 ==== 
 * signature: undefined CRT_retained_x87_5445e7d9(void)
 * body: 5445e7d9-5445e7df
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/small-gap-evidence.json; Retained x87
   helper entry within the independently identified CRT arithmetic block. Complete original gap
   decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
    */

unkbyte10 CRT_retained_x87_5445e7d9(void)

{
  int unaff_EBP;
  unkbyte10 Var1;
  
  Var1 = _DAT_544684f0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return Var1;
}



/* ==== FUN_5445e7e0 @ 5445e7e0 ==== 
 * signature: undefined FUN_5445e7e0(void)
 * body: 5445e7e0-5445e80e
 */

undefined4 FUN_5445e7e0(void)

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



/* ==== CRT_retained_x87_5445e80f @ 5445e80f ==== 
 * signature: undefined CRT_retained_x87_5445e80f(void)
 * body: 5445e80f-5445e820
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/small-gap-evidence.json; Retained x87
   helper entry within the independently identified CRT arithmetic block. Complete original gap
   decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
    */

unkbyte10 CRT_retained_x87_5445e80f(void)

{
  int unaff_EBP;
  unkbyte10 Var1;
  
  Var1 = _DAT_54467e30;
  *(undefined1 *)(unaff_EBP + -0x90) = 3;
  return Var1;
}



/* ==== CRT_exp_case_3 @ 5445e821 ==== 
 * signature: undefined CRT_exp_case_3(void)
 * body: 5445e821-5445e82d
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/crt-descriptor-evidence.json; descriptor54467efa slot3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/crt-descriptor-evidence.json;
   descriptor54467efa slot3 */

float10 __fastcall CRT_exp_case_3(char param_1)

{
  if (param_1 == '\0') {
    return _DAT_54467e30;
  }
  return (float10)0;
}



/* ==== FUN_5445e82e @ 5445e82e ==== 
 * signature: undefined FUN_5445e82e(void)
 * body: 5445e82e-5445e870
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined5 __fastcall FUN_5445e82e(undefined4 param_1,undefined1 param_2)

{
  undefined4 in_EAX;
  int unaff_EBP;
  float10 in_ST0;
  float10 fVar1;
  float10 fVar2;
  undefined4 unaff_retaddr;
  
  fVar1 = ABS(in_ST0);
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)(_DAT_54467e4e < fVar1) << 8 | (ushort)(NAN(_DAT_54467e4e) || NAN(fVar1)) << 10 |
       (ushort)(_DAT_54467e4e == fVar1) << 0xe;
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



/* ==== FUN_5445e871 @ 5445e871 ==== 
 * signature: undefined FUN_5445e871(void)
 * body: 5445e871-5445e8a4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_5445e871(void)

{
  undefined4 uVar1;
  float10 in_ST0;
  
  if (ROUND(in_ST0) == in_ST0) {
    if (ROUND(in_ST0 * (float10)_DAT_54467e62) == in_ST0 * (float10)_DAT_54467e62) {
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



/* ==== CRT_pow_case_15 @ 5445e8a5 ==== 
 * signature: undefined CRT_pow_case_15(void)
 * body: 5445e8a5-5445e8d6
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/crt-descriptor-evidence.json; descriptor54467e6a slot15
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg32x_dll__91df7f035bc9/crt-descriptor-evidence.json;
   descriptor54467e6a slot15 */

float10 CRT_pow_case_15(void)

{
  int iVar1;
  int unaff_EBP;
  float10 in_ST0;
  float10 in_ST1;
  undefined4 in_stack_ffffff88;
  double *in_stack_ffffff8c;
  
  iVar1 = FUN_54460810(SUB84((double)in_ST1,0),(int)((ulonglong)(double)in_ST1 >> 0x20),
                       SUB84((double)in_ST0,0),(int)((ulonglong)(double)in_ST0 >> 0x20),
                       (undefined4 *)&stack0xffffff88,in_stack_ffffff88,in_stack_ffffff8c);
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
    return (float10)(double)CONCAT44(in_stack_ffffff8c,in_stack_ffffff88);
  }
  return (float10)(double)CONCAT44(in_stack_ffffff8c,in_stack_ffffff88);
}



/* ==== __cintrindisp2 @ 5445e8e0 ==== 
 * signature: undefined __fastcall __cintrindisp2(undefined4 param_1, int param_2)
 * body: 5445e8e0-5445e91d
 * note: Library Function - Single Match  __cintrindisp2  Library: Visual Studio
 */

/* Library Function - Single Match
    __cintrindisp2
   
   Library: Visual Studio */

void __fastcall __cintrindisp2(undefined4 param_1,int param_2)

{
  __trandisp2(param_1,param_2);
  FUN_5445e9aa();
  return;
}



/* ==== __cintrindisp1 @ 5445e91e ==== 
 * signature: undefined __fastcall __cintrindisp1(undefined4 param_1, int param_2)
 * body: 5445e91e-5445e95a
 * note: Library Function - Single Match  __cintrindisp1  Library: Visual Studio
 */

/* Library Function - Single Match
    __cintrindisp1
   
   Library: Visual Studio */

void __fastcall __cintrindisp1(undefined4 param_1,int param_2)

{
  __trandisp1(param_1,param_2);
  FUN_5445e9aa();
  return;
}



/* ==== __ctrandisp2 @ 5445e95b ==== 
 * signature: undefined __cdecl __ctrandisp2(uint param_1, int param_2, uint param_3, int param_4)
 * body: 5445e95b-5445e9a2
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
  FUN_5445e9a3();
  return;
}



/* ==== FUN_5445e9a3 @ 5445e9a3 ==== 
 * signature: undefined __stdcall FUN_5445e9a3(void)
 * body: 5445e9a3-5445e9a9
 */

void FUN_5445e9a3(void)

{
  char cVar1;
  ushort uVar2;
  int unaff_EBP;
  ushort in_FPUStatusWord;
  float10 in_ST0;
  
  *(byte *)(unaff_EBP + -0x2c8) = *(byte *)(unaff_EBP + -0x2c8) & 0xfe;
  if (DAT_544677a8 != 0) {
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
      goto LAB_5445ea79;
    }
    uVar2 = *(ushort *)(unaff_EBP + -0x2ca) & 0x7ff0;
    if (uVar2 == 0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 4;
      in_ST0 = (float10)fscale(in_ST0,(float10)1536.0);
      if (ABS(in_ST0) < (float10)2.2250738585072014e-308) {
        in_ST0 = in_ST0 * (float10)0.0;
      }
      goto LAB_5445ea79;
    }
    if (uVar2 == 0x7ff0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 3;
      in_ST0 = (float10)fscale(in_ST0,(float10)-1536.0);
      if ((float10)1.79769313486232e+308 < ABS(in_ST0)) {
        in_ST0 = in_ST0 * (float10)INFINITY;
      }
      goto LAB_5445ea79;
    }
  }
  if ((*(ushort *)(unaff_EBP + -0xa4) & 0x20) != 0) {
    return;
  }
  if ((in_FPUStatusWord & 0x20) == 0) {
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x8e) = 8;
LAB_5445ea79:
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



/* ==== FUN_5445e9aa @ 5445e9aa ==== 
 * signature: undefined __stdcall FUN_5445e9aa(void)
 * body: 5445e9aa-5445eada
 */

void FUN_5445e9aa(void)

{
  char cVar1;
  ushort uVar2;
  int unaff_EBP;
  ushort in_FPUStatusWord;
  float10 in_ST0;
  
  if (DAT_544677a8 != 0) {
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
      goto LAB_5445ea79;
    }
    uVar2 = *(ushort *)(unaff_EBP + -0x2ca) & 0x7ff0;
    if (uVar2 == 0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 4;
      in_ST0 = (float10)fscale(in_ST0,(float10)1536.0);
      if (ABS(in_ST0) < (float10)2.2250738585072014e-308) {
        in_ST0 = in_ST0 * (float10)0.0;
      }
      goto LAB_5445ea79;
    }
    if (uVar2 == 0x7ff0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 3;
      in_ST0 = (float10)fscale(in_ST0,(float10)-1536.0);
      if ((float10)1.79769313486232e+308 < ABS(in_ST0)) {
        in_ST0 = in_ST0 * (float10)INFINITY;
      }
      goto LAB_5445ea79;
    }
  }
  if ((*(ushort *)(unaff_EBP + -0xa4) & 0x20) != 0) {
    return;
  }
  if ((in_FPUStatusWord & 0x20) == 0) {
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x8e) = 8;
LAB_5445ea79:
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



/* ==== __ctrandisp1 @ 5445eadb ==== 
 * signature: undefined __cdecl __ctrandisp1(uint param_1, int param_2)
 * body: 5445eadb-5445eb0d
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
  FUN_5445e9a3();
  return;
}



/* ==== __fload @ 5445eb0e ==== 
 * signature: float10 __cdecl __fload(uint param_1, int param_2)
 * body: 5445eb0e-5445eb49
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



/* ==== __handle_qnan1 @ 5445eb50 ==== 
 * signature: float10 __cdecl __handle_qnan1(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 5445eb50-5445eb9f
 * note: Library Function - Single Match  __handle_qnan1  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __handle_qnan1
   
   Library: Visual Studio 1998 Release */

float10 __cdecl __handle_qnan1(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  float10 fVar2;
  
  if (DAT_54468688 == 0) {
    fVar2 = __umatherr(1,param_1);
    return fVar2;
  }
  piVar1 = FUN_54460c80();
  *piVar1 = 0x21;
  FUN_5445f420();
  return (float10)(double)CONCAT44(param_3,param_2);
}



/* ==== __except1 @ 5445eba0 ==== 
 * signature: float10 __cdecl __except1(uint param_1, int param_2, uint param_3, undefined4 param_4, uint param_5, undefined4 param_6, uint param_7)
 * body: 5445eba0-5445ec5a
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
  if ((DAT_54468688 == 0) && (_Value != 0)) {
    fVar2 = __umatherr(_Value,param_2);
    return fVar2;
  }
  __set_errno(_Value);
  FUN_5445f420();
  return (float10)(double)CONCAT44(param_6,param_5);
}



/* ==== __raise_exc @ 5445ec60 ==== 
 * signature: undefined __cdecl __raise_exc(uint * param_1, uint * param_2, uint param_3, int param_4, uint * param_5, uint * param_6)
 * body: 5445ec60-5445efb9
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



/* ==== __handle_exc @ 5445efd0 ==== 
 * signature: bool __cdecl __handle_exc(uint param_1, double * param_2, uint param_3)
 * body: 5445efd0-5445f28f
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
            FUN_5445f460();
          }
          uVar2 = param_1 & 0x1d;
        }
      }
      else {
        FUN_5445f460();
        uVar2 = param_3 & 0xc00;
        if (uVar2 < 0x401) {
          if (uVar2 == 0x400) {
            if (*param_2 <= 0.0) {
              uVar2 = param_1 & 0x1e;
              *param_2 = -(double)CONCAT44(DAT_544680cc,DAT_544680c8);
            }
            else {
              uVar2 = param_1 & 0x1e;
              *(undefined4 *)((int)param_2 + 4) = DAT_544680dc;
              *(undefined4 *)param_2 = DAT_544680d8;
            }
          }
          else if (uVar2 == 0) {
            if (*param_2 <= 0.0) {
              uVar2 = param_1 & 0x1e;
              *param_2 = -(double)CONCAT44(DAT_544680cc,DAT_544680c8);
            }
            else {
              uVar2 = param_1 & 0x1e;
              *(undefined4 *)((int)param_2 + 4) = DAT_544680cc;
              *(undefined4 *)param_2 = DAT_544680c8;
            }
          }
          else {
            uVar2 = param_1 & 0x1e;
          }
        }
        else if (uVar2 == 0x800) {
          if (*param_2 <= 0.0) {
            uVar2 = param_1 & 0x1e;
            *param_2 = -(double)CONCAT44(DAT_544680dc,DAT_544680d8);
          }
          else {
            uVar2 = param_1 & 0x1e;
            *(undefined4 *)((int)param_2 + 4) = DAT_544680cc;
            *(undefined4 *)param_2 = DAT_544680c8;
          }
        }
        else if (uVar2 == 0xc00) {
          if (*param_2 <= 0.0) {
            uVar2 = param_1 & 0x1e;
            *param_2 = -(double)CONCAT44(DAT_544680dc,DAT_544680d8);
          }
          else {
            uVar2 = param_1 & 0x1e;
            *(undefined4 *)((int)param_2 + 4) = DAT_544680dc;
            *(undefined4 *)param_2 = DAT_544680d8;
          }
        }
        else {
          uVar2 = param_1 & 0x1e;
        }
      }
    }
    else {
      uVar2 = param_1 & 0x1b;
      FUN_5445f460();
    }
  }
  else {
    uVar2 = param_1 & 0x17;
    FUN_5445f460();
  }
  if (((param_1 & 0x10) != 0) && ((param_3 & 0x20) != 0)) {
    uVar2 = uVar2 & 0xffffffef;
    FUN_5445f460();
  }
  return uVar2 == 0;
}



/* ==== __umatherr @ 5445f290 ==== 
 * signature: float10 __cdecl __umatherr(int param_1, int param_2)
 * body: 5445f290-5445f33d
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
    FUN_5445f420();
    iVar1 = FUN_54460ca0();
    if (iVar1 == 0) {
      __set_errno(param_1);
    }
    return (float10)(double)CONCAT44(in_stack_00000020,in_stack_0000001c);
  }
  FUN_5445f420();
  __set_errno(param_1);
  return (float10)(double)CONCAT44(in_stack_00000020,in_stack_0000001c);
}



/* ==== __set_errno @ 5445f340 ==== 
 * signature: errno_t __cdecl __set_errno(int _Value)
 * body: 5445f340-5445f36b
 * note: Library Function - Single Match  __set_errno  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __set_errno
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __set_errno(int _Value)

{
  int *piVar1;
  
  if (_Value == 1) {
    piVar1 = FUN_54460c80();
    *piVar1 = 0x21;
    return (errno_t)piVar1;
  }
  if (1 < _Value) {
    if (3 < _Value) {
      return _Value;
    }
    _Value = (int)FUN_54460c80();
    *(int *)_Value = 0x22;
  }
  return _Value;
}



/* ==== __get_fname @ 5445f370 ==== 
 * signature: undefined4 __cdecl __get_fname(int param_1)
 * body: 5445f370-5445f395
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
  piVar2 = &DAT_54467fd0;
  do {
    if (*piVar2 == param_1) {
      return *(undefined4 *)(iVar1 * 8 + 0x54467fd4);
    }
    piVar2 = piVar2 + 2;
    iVar1 = iVar1 + 1;
  } while (piVar2 < &DAT_544680a8);
  return 0;
}



/* ==== __errcode @ 5445f3a0 ==== 
 * signature: int __cdecl __errcode(uint param_1)
 * body: 5445f3a0-5445f3d1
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



/* ==== __statfp @ 5445f3e0 ==== 
 * signature: int __stdcall __statfp(void)
 * body: 5445f3e0-5445f3f0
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



/* ==== __clrfp @ 5445f400 ==== 
 * signature: int __stdcall __clrfp(void)
 * body: 5445f400-5445f411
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



/* ==== FUN_5445f420 @ 5445f420 ==== 
 * signature: int __stdcall FUN_5445f420(void)
 * body: 5445f420-5445f453
 */

int FUN_5445f420(void)

{
  short in_FPUControlWord;
  
  return (int)in_FPUControlWord;
}



/* ==== FUN_5445f460 @ 5445f460 ==== 
 * signature: undefined __stdcall FUN_5445f460(void)
 * body: 5445f460-5445f4ba
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5445f460(void)

{
  return;
}



/* ==== __frnd @ 5445f4c0 ==== 
 * signature: float10 __cdecl __frnd(double param_1)
 * body: 5445f4c0-5445f4d4
 * note: Library Function - Single Match  __frnd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __frnd
   
   Library: Visual Studio 1998 Release */

float10 __cdecl __frnd(double param_1)

{
  return (float10)ROUND(param_1);
}



/* ==== __set_exp @ 5445f4e0 ==== 
 * signature: float10 __cdecl __set_exp(undefined4 param_1, undefined4 param_2, short param_3)
 * body: 5445f4e0-5445f518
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



/* ==== __sptype @ 5445f520 ==== 
 * signature: undefined4 __cdecl __sptype(int param_1, uint param_2)
 * body: 5445f520-5445f582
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



/* ==== __decomp @ 5445f590 ==== 
 * signature: float10 __cdecl __decomp(uint param_1, uint param_2, int * param_3)
 * body: 5445f590-5445f67d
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



/* ==== __mtinitlocks @ 5445f680 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 5445f680-5445f6a9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54468134);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54468124);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54468114);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_544680f4);
  return extraout_EAX;
}



/* ==== __mtdeletelocks @ 5445f6b0 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 5445f6b0-5445f713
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_544680f0)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_5445f8f0((LPVOID)(&DAT_544680f0)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54468114);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54468124);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_54468134);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_544680f4);
  return;
}



/* ==== __lock @ 5445f720 ==== 
 * signature: void __cdecl __lock(int _File)
 * body: 5445f720-5445f787
 * note: Library Function - Single Match  __lock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_544680f0 + _File;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_5445f910(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    __lock(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      FUN_5445f8f0(lpCriticalSection);
    }
    FUN_5445f790(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_5445f790 @ 5445f790 ==== 
 * signature: undefined __cdecl FUN_5445f790(int param_1)
 * body: 5445f790-5445f7a6
 */

void __cdecl FUN_5445f790(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_544680f0)[param_1]);
  return;
}



/* ==== FID_conflict:__lock_file @ 5445f7b0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 5445f7b0-5445f7e5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x5446868f < _File) && (_File < (FILE *)0x544688f1)) {
    __lock(((int)&_File[-0x2a23435]._file >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FUN_5445f7f0 @ 5445f7f0 ==== 
 * signature: undefined __cdecl FUN_5445f7f0(int param_1, int param_2)
 * body: 5445f7f0-5445f817
 */

void __cdecl FUN_5445f7f0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    __lock(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FID_conflict:__lock_file @ 5445f820 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 5445f820-5445f855
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x5446868f < _File) && (_File < (FILE *)0x544688f1)) {
    FUN_5445f790(((int)&_File[-0x2a23435]._file >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FUN_5445f860 @ 5445f860 ==== 
 * signature: undefined __cdecl FUN_5445f860(int param_1, int param_2)
 * body: 5445f860-5445f887
 */

void __cdecl FUN_5445f860(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_5445f790(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FUN_5445f890 @ 5445f890 ==== 
 * signature: LPVOID __cdecl FUN_5445f890(int param_1, int param_2)
 * body: 5445f890-5445f8e1
 */

LPVOID __cdecl FUN_5445f890(int param_1,int param_2)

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
      pvVar1 = HeapAlloc(DAT_5446bc30,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_54468914 == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = __callnewh(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}



/* ==== FUN_5445f8f0 @ 5445f8f0 ==== 
 * signature: undefined __cdecl FUN_5445f8f0(LPVOID param_1)
 * body: 5445f8f0-5445f907
 */

void __cdecl FUN_5445f8f0(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_5446bc30,0,param_1);
  }
  return;
}



/* ==== FUN_5445f910 @ 5445f910 ==== 
 * signature: undefined __cdecl FUN_5445f910(SIZE_T param_1)
 * body: 5445f910-5445f923
 */

void __cdecl FUN_5445f910(SIZE_T param_1)

{
  FUN_5445f930(param_1,DAT_54468914);
  return;
}



/* ==== FUN_5445f930 @ 5445f930 ==== 
 * signature: int __cdecl FUN_5445f930(SIZE_T param_1, int param_2)
 * body: 5445f930-5445f96f
 */

int __cdecl FUN_5445f930(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_5445f970(param_1);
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



/* ==== FUN_5445f970 @ 5445f970 ==== 
 * signature: undefined __cdecl FUN_5445f970(SIZE_T param_1)
 * body: 5445f970-5445f984
 */

void __cdecl FUN_5445f970(SIZE_T param_1)

{
  HeapAlloc(DAT_5446bc30,0,param_1);
  return;
}



/* ==== ___crtMessageBoxA @ 5445f990 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 5445f990-5445fa21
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
  if (DAT_54468254 != (FARPROC)0x0) {
LAB_5445f9df:
    if (DAT_54468258 != (FARPROC)0x0) {
      iVar1 = (*DAT_54468258)();
    }
    if ((iVar1 != 0) && (DAT_5446825c != (FARPROC)0x0)) {
      iVar1 = (*DAT_5446825c)(iVar1);
    }
    iVar1 = (*DAT_54468254)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_54468290);
  if (hModule != (HMODULE)0x0) {
    DAT_54468254 = GetProcAddress(hModule,s_MessageBoxA_54468284);
    if (DAT_54468254 != (FARPROC)0x0) {
      DAT_54468258 = GetProcAddress(hModule,s_GetActiveWindow_54468274);
      DAT_5446825c = GetProcAddress(hModule,s_GetLastActivePopup_54468260);
      goto LAB_5445f9df;
    }
  }
  return 0;
}



/* ==== FUN_5445fa30 @ 5445fa30 ==== 
 * signature: char * __cdecl FUN_5445fa30(char * param_1, char * param_2, int param_3)
 * body: 5445fa30-5445fa53
 */

char * __cdecl FUN_5445fa30(char *param_1,char *param_2,int param_3)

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



/* ==== __control87 @ 5445fa60 ==== 
 * signature: uint __cdecl __control87(uint _NewValue, uint _Mask)
 * body: 5445fa60-5445fa9e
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



/* ==== __controlfp @ 5445faa0 ==== 
 * signature: uint __cdecl __controlfp(uint _NewValue, uint _Mask)
 * body: 5445faa0-5445fab7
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



/* ==== __abstract_cw @ 5445fac0 ==== 
 * signature: uint __cdecl __abstract_cw(ushort param_1)
 * body: 5445fac0-5445fb60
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



/* ==== __hw_cw @ 5445fb70 ==== 
 * signature: undefined __stdcall __hw_cw(void)
 * body: 5445fb70-5445fbfc
 * note: Library Function - Single Match  __hw_cw  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __hw_cw
   
   Library: Visual Studio 1998 Release */

void __hw_cw(void)

{
  return;
}



/* ==== FUN_5445fc00 @ 5445fc00 ==== 
 * signature: undefined __stdcall FUN_5445fc00(void)
 * body: 5445fc00-5445fc0a
 */

void FUN_5445fc00(void)

{
  __amsg_exit(2);
  return;
}



/* ==== __isctype @ 5445fc10 ==== 
 * signature: int __cdecl __isctype(int _C, int _Type)
 * body: 5445fc10-5445fca0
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
    return (uint)*(ushort *)(PTR_DAT_544682a8 + _C * 2) & _Type;
  }
  bVar2 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_544682a8[(uint)bVar2 * 2 + 1] & 0x80) == 0) {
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



/* ==== FUN_5445fcb0 @ 5445fcb0 ==== 
 * signature: int __cdecl FUN_5445fcb0(int param_1)
 * body: 5445fcb0-5445fcf3
 */

int __cdecl FUN_5445fcb0(int param_1)

{
  if (DAT_54468240 == 0) {
    if ((0x40 < param_1) && (param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    __lock(0x15);
    param_1 = FID_conflict__tolower(param_1);
    FUN_5445f790(0x15);
  }
  return param_1;
}



/* ==== FID_conflict:_tolower @ 5445fd00 ==== 
 * signature: int __cdecl FID_conflict:_tolower(int _C)
 * body: 5445fd00-5445fde4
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
  
  if (DAT_54468240 == (_locale_t)0x0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      _C = _C + 0x20;
    }
    return _C;
  }
  if (_C < 0x100) {
    if (DAT_5446829c < 2) {
      uVar1 = *(ushort *)(PTR_DAT_544682a8 + _C * 2) & 1;
    }
    else {
      uVar1 = __isctype(_C,1);
    }
    if (uVar1 == 0) {
      return _C;
    }
  }
  local_4 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_544682a8[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_3 = 0;
    local_4 = (byte)_C;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_2 = 0;
    local_3 = (byte)_C;
  }
  iVar2 = ___crtLCMapStringA(DAT_54468240,(LPCWSTR)0x100,(DWORD)&local_4,_LpSrcStr,
                             (int)&stack0xfffffff8,(LPSTR)0x3,0,unaff_EBX,in_stack_fffffff8);
  if (iVar2 == 0) {
    return _C;
  }
  if (iVar2 == 1) {
    return in_stack_fffffff8 & 0xff;
  }
  return in_stack_fffffff8 & 0xffff;
}



/* ==== __ZeroTail @ 5445fdf0 ==== 
 * signature: undefined4 __cdecl __ZeroTail(int param_1, int param_2)
 * body: 5445fdf0-5445fe53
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



/* ==== __IncMan @ 5445fe60 ==== 
 * signature: undefined __cdecl __IncMan(int param_1, int param_2)
 * body: 5445fe60-5445fec2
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
  iVar3 = FUN_54461170(*puVar4,1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) -
                                            bVar1) & 0x1f),puVar4);
  iVar2 = iVar2 + -1;
  if (-1 < iVar2) {
    puVar4 = (uint *)(param_1 + iVar2 * 4);
    do {
      if (iVar3 == 0) {
        return;
      }
      iVar3 = FUN_54461170(*puVar4,1,puVar4);
      iVar2 = iVar2 + -1;
      puVar4 = puVar4 + -1;
    } while (-1 < iVar2);
  }
  return;
}



/* ==== __RoundMan @ 5445fed0 ==== 
 * signature: undefined4 __cdecl __RoundMan(int param_1, int param_2)
 * body: 5445fed0-5445ff7b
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



/* ==== __CopyMan @ 5445ff80 ==== 
 * signature: undefined __cdecl __CopyMan(undefined4 * param_1, undefined4 * param_2)
 * body: 5445ff80-5445ff9c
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



/* ==== __FillZeroMan @ 5445ffa0 ==== 
 * signature: undefined __cdecl __FillZeroMan(undefined4 * param_1)
 * body: 5445ffa0-5445ffae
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



/* ==== __IsZeroMan @ 5445ffb0 ==== 
 * signature: undefined4 __cdecl __IsZeroMan(int * param_1)
 * body: 5445ffb0-5445ffcc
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



/* ==== FUN_5445ffd0 @ 5445ffd0 ==== 
 * signature: undefined __cdecl FUN_5445ffd0(uint * param_1, int param_2)
 * body: 5445ffd0-5446007c
 */

void __cdecl FUN_5445ffd0(uint *param_1,int param_2)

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



/* ==== __ld12cvt @ 54460080 ==== 
 * signature: undefined4 __cdecl __ld12cvt(ushort * param_1, uint * param_2, int * param_3)
 * body: 54460080-5446024a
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
        FUN_5445ffd0(&local_18,param_3[3]);
        uVar3 = 0;
      }
      else {
        __FillZeroMan(&local_18);
        local_18 = local_18 | 0x80000000;
        FUN_5445ffd0(&local_18,param_3[3]);
        iVar5 = param_3[5] + *param_3;
        uVar3 = 1;
      }
    }
    else {
      __CopyMan(&local_18,local_c);
      FUN_5445ffd0(&local_18,iVar2 - iVar5);
      __RoundMan((int)&local_18,param_3[2]);
      iVar5 = 0;
      FUN_5445ffd0(&local_18,param_3[3] + 1);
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



/* ==== FID_conflict:__ld12tod @ 54460250 ==== 
 * signature: INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 54460250-54460267
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_544684b8);
  return IVar1;
}



/* ==== FID_conflict:__ld12tod @ 54460270 ==== 
 * signature: INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 54460270-54460287
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_544684d0);
  return IVar1;
}



/* ==== FID_conflict:__atodbl @ 54460290 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 54460290-544602c4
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
  
  FUN_54461380((ushort *)&local_c,&local_10,(byte *)_Str,0,0,0,0);
  IVar1 = FID_conflict___ld12tod(&local_c,(_CRT_DOUBLE *)_Result);
  return IVar1;
}



/* ==== FID_conflict:__atodbl @ 544602d0 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 544602d0-54460304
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
  
  FUN_54461380((ushort *)&local_c,&local_10,(byte *)_Str,0,0,0,0);
  IVar1 = FID_conflict___ld12tod(&local_c,(_CRT_DOUBLE *)_Result);
  return IVar1;
}



/* ==== __fptostr @ 54460310 ==== 
 * signature: errno_t __cdecl __fptostr(char * _Buf, size_t _SizeInBytes, int _Digits, STRFLT _PtFlt)
 * body: 54460310-54460390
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



/* ==== __fltout2 @ 544603a0 ==== 
 * signature: STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl, STRFLT _Flt, char * _ResultStr, size_t _SizeInBytes)
 * body: 544603a0-54460420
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
  
  FUN_54460430(&local_28,(uint *)&_Dbl);
  iVar2 = FUN_54461ad0(local_28,local_24,local_20,0x11,0,&local_1c);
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



/* ==== FUN_54460430 @ 54460430 ==== 
 * signature: undefined __cdecl FUN_54460430(uint * param_1, uint * param_2)
 * body: 54460430-544604ea
 */

void __cdecl FUN_54460430(uint *param_1,uint *param_2)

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



/* ==== FID_conflict:_memcpy @ 544604f0 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 544604f0-54460526;54460538-5446054a;5446054c-54460558;54460568-5446058c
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
switchD_544605b9_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_544605b9_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_544605b9_caseD_3:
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
        goto switchD_544605b9_caseD_1;
      case 2:
        goto switchD_544605b9_caseD_2;
      case 3:
        goto switchD_544605b9_caseD_3;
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
switchD_54460520_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_54460520_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_54460520_caseD_3:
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
      goto switchD_54460520_caseD_1;
    case 2:
      goto switchD_54460520_caseD_2;
    case 3:
      goto switchD_54460520_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_54460559 @ 54460559 ==== 
 * signature: undefined4 __stdcall FUN_54460559(void)
 * body: 54460559-54460566
 */

undefined4 FUN_54460559(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_5446058d @ 5446058d ==== 
 * signature: undefined4 __fastcall FUN_5446058d(int param_1)
 * body: 5446058d-54460598
 */

undefined4 __fastcall FUN_5446058d(int param_1)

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



/* ==== FUN_54460599 @ 54460599 ==== 
 * signature: undefined4 __fastcall FUN_54460599(uint param_1, int param_2)
 * body: 54460599-544605bf;544605d0-544605e5;544605f8-54460605
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_54460599(uint param_1,int param_2)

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
switchD_544605b9_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_544605b9_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_544605b9_caseD_3:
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
      goto switchD_544605b9_caseD_0;
    case 2:
      goto switchD_544605b9_caseD_2;
    case 3:
      goto switchD_544605b9_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_544605b9_caseD_0;
}



/* ==== FUN_544605e6 @ 544605e6 ==== 
 * signature: undefined4 __stdcall FUN_544605e6(void)
 * body: 544605e6-544605f7
 */

undefined4 FUN_544605e6(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_54460606 @ 54460606 ==== 
 * signature: undefined4 __fastcall FUN_54460606(uint param_1, int param_2)
 * body: 54460606-54460632;54460634-5446063d
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_54460606(uint param_1,int param_2)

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



/* ==== __trandisp1 @ 54460640 ==== 
 * signature: undefined __fastcall __trandisp1(undefined4 param_1, int param_2)
 * body: 54460640-544606a6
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
                    /* WARNING: Could not recover jumptable at 0x544606a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + (char)(&DAT_5446850c)[(byte)((bVar2 & 7) << 1 | (char)bVar2 < '\0')] + 0x10
              ))();
  return;
}



/* ==== __trandisp2 @ 544606a7 ==== 
 * signature: undefined __fastcall __trandisp2(undefined4 param_1, int param_2)
 * body: 544606a7-54460732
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
                    /* WARNING: Could not recover jumptable at 0x54460731. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + (char)((&DAT_5446850c)[(byte)(cVar2 << 1 | cVar2 < '\0') & 0xf] |
                               (&DAT_5446850c)[(byte)((bVar3 & 7) << 1 | (char)bVar3 < '\0')] << 2)
              + 0x10))();
  return;
}



/* ==== FUN_54460733 @ 54460733 ==== 
 * signature: undefined1[10] __stdcall FUN_54460733(void)
 * body: 54460733-5446073c
 */

undefined1  [10] FUN_54460733(void)

{
  undefined1 auVar1 [10];
  
  auVar1 = (undefined1  [10])FUN_544607f9();
  return auVar1;
}



/* ==== FUN_5446073d @ 5446073d ==== 
 * signature: undefined __stdcall FUN_5446073d(void)
 * body: 5446073d-54460743
 */

void FUN_5446073d(void)

{
  FUN_544607f9();
  return;
}



/* ==== FUN_54460744 @ 54460744 ==== 
 * signature: float10 __stdcall FUN_54460744(void)
 * body: 54460744-5446074a
 */

float10 FUN_54460744(void)

{
  return (float10)0;
}



/* ==== FUN_5446074b @ 5446074b ==== 
 * signature: float10 __stdcall FUN_5446074b(void)
 * body: 5446074b-54460751
 */

float10 FUN_5446074b(void)

{
  return (float10)1;
}



/* ==== FUN_54460752 @ 54460752 ==== 
 * signature: float10 __stdcall FUN_54460752(void)
 * body: 54460752-5446077c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_54460752(void)

{
  int unaff_EBP;
  unkbyte10 in_ST0;
  
  *(unkbyte10 *)(unaff_EBP + -0x9e) = in_ST0;
  if ((*(byte *)(unaff_EBP + -0x97) & 0x40) != 0) {
    *(undefined1 *)(unaff_EBP + -0x90) = 7;
    return *(float10 *)(unaff_EBP + -0x9e);
  }
  *(undefined1 *)(unaff_EBP + -0x90) = 1;
  return *(float10 *)(unaff_EBP + -0x9e) + (float10)_DAT_54468504;
}



/* ==== FUN_5446077d @ 5446077d ==== 
 * signature: float10 __stdcall FUN_5446077d(void)
 * body: 5446077d-544607a6
 */

float10 FUN_5446077d(void)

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



/* ==== FUN_544607a7 @ 544607a7 ==== 
 * signature: float10 __stdcall FUN_544607a7(void)
 * body: 544607a7-544607e5
 */

float10 FUN_544607a7(void)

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
      goto LAB_544607e3;
    }
  }
  *(undefined1 *)(unaff_EBP + -0x90) = 1;
LAB_544607e3:
  return fVar2 + in_ST1;
}



/* ==== FUN_544607e6 @ 544607e6 ==== 
 * signature: undefined1[10] __stdcall FUN_544607e6(void)
 * body: 544607e6-544607f8;54460800-54460802
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [10] FUN_544607e6(void)

{
  int unaff_EBP;
  undefined1 auVar1 [10];
  
  auVar1 = _DAT_544684f0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return auVar1;
}



/* ==== FUN_544607f9 @ 544607f9 ==== 
 * signature: undefined __stdcall FUN_544607f9(void)
 * body: 544607f9-544607ff
 */

void FUN_544607f9(void)

{
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -0x90) = 1;
  return;
}



/* ==== FUN_54460803 @ 54460803 ==== 
 * signature: undefined __stdcall FUN_54460803(void)
 * body: 54460803-54460809
 */

void FUN_54460803(void)

{
  return;
}



/* ==== FUN_54460810 @ 54460810 ==== 
 * signature: undefined4 __cdecl FUN_54460810(int param_1, int param_2, int param_3, int param_4, undefined4 * param_5, undefined4 param_6, double * param_7)
 * body: 54460810-54460a57
 */

undefined4 __cdecl
FUN_54460810(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5,undefined4 param_6,
            double *param_7)

{
  double dVar1;
  int iVar2;
  undefined4 uVar3;
  
  dVar1 = ABS((double)CONCAT44(param_2,param_1));
  if ((param_4 == 0x7ff00000) && (param_3 == 0)) {
    if (1.0 < dVar1) {
      param_5[1] = DAT_544680cc;
      *param_5 = DAT_544680c8;
      return 0;
    }
    if (dVar1 < 1.0) {
      *param_5 = 0;
      param_5[1] = 0;
      return 0;
    }
    param_5[1] = DAT_544680d4;
    *param_5 = DAT_544680d0;
    return 1;
  }
  if ((param_4 == -0x100000) && (param_3 == 0)) {
    if (1.0 < dVar1) {
      *param_5 = 0;
      param_5[1] = 0;
      return 0;
    }
    if (dVar1 < 1.0) {
      param_5[1] = DAT_544680cc;
      *param_5 = DAT_544680c8;
      return 0;
    }
    param_5[1] = DAT_544680d4;
    *param_5 = DAT_544680d0;
    return 1;
  }
  if ((param_2 != 0x7ff00000) || (param_1 != 0)) {
    if ((param_2 == -0x100000) && (param_1 == 0)) {
      iVar2 = FUN_54460a60(param_3,param_4);
      if (0.0 < (double)CONCAT44(param_6,param_5)) {
        if (iVar2 == 1) {
          dVar1 = -(double)CONCAT44(DAT_544680cc,DAT_544680c8);
        }
        else {
          dVar1 = (double)CONCAT44(DAT_544680cc,DAT_544680c8);
        }
        *param_7 = dVar1;
        return 0;
      }
      if ((double)CONCAT44(param_6,param_5) < 0.0) {
        if (iVar2 == 1) {
          param_1 = DAT_544680ec;
          uVar3 = DAT_544680e8;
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
    param_5[1] = DAT_544680cc;
    *param_5 = DAT_544680c8;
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



/* ==== FUN_54460a60 @ 54460a60 ==== 
 * signature: undefined4 __stdcall FUN_54460a60(undefined4 param_1, undefined4 param_2)
 * body: 54460a60-54460a63
 */

undefined4 FUN_54460a60(int param_1,uint param_2)

{
  double dVar1;
  uint uVar2;
  float10 fVar3;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  
  uVar2 = FUN_54461e70(param_1,param_2);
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



/* ==== FUN_54460a64 @ 54460a64 ==== 
 * signature: undefined4 __cdecl FUN_54460a64(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 54460a64-54460ade
 */

undefined4 __cdecl FUN_54460a64(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  double dVar1;
  uint in_EAX;
  uint uVar2;
  float10 fVar3;
  int iStack00000004;
  undefined8 in_stack_00000000;
  
  iStack00000004 = (int)((ulonglong)in_stack_00000000 >> 0x20);
  uVar2 = FUN_54461e70(iStack00000004,in_EAX);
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



/* ==== __87except @ 54460ae0 ==== 
 * signature: undefined __cdecl __87except(int param_1, int * param_2, ushort * param_3)
 * body: 54460ae0-54460bde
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
  FUN_5445f420();
  iVar2 = 0;
  if ((*param_2 != 8) && (DAT_54468688 == 0)) {
    iVar2 = FUN_54460ca0();
  }
  if (iVar2 == 0) {
    __set_errno(*param_2);
  }
  return;
}



/* ==== __dosmaperr @ 54460c00 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 54460c00-54460c72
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
  
  puVar1 = FUN_54460c90();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_54468520;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_54460c80();
      *piVar2 = *(int *)(iVar3 * 8 + 0x54468524);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_54468688);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_54460c80();
    *piVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar2 = FUN_54460c80();
    *piVar2 = 8;
    return;
  }
  piVar2 = FUN_54460c80();
  *piVar2 = 0x16;
  return;
}



/* ==== FUN_54460c80 @ 54460c80 ==== 
 * signature: int * __stdcall FUN_54460c80(void)
 * body: 54460c80-54460c88
 */

int * FUN_54460c80(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}



/* ==== FUN_54460c90 @ 54460c90 ==== 
 * signature: ulong * __stdcall FUN_54460c90(void)
 * body: 54460c90-54460c98
 */

ulong * FUN_54460c90(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}



/* ==== FUN_54460ca0 @ 54460ca0 ==== 
 * signature: undefined4 __stdcall FUN_54460ca0(void)
 * body: 54460ca0-54460ca2
 */

undefined4 FUN_54460ca0(void)

{
  return 0;
}



/* ==== FUN_54460cb0 @ 54460cb0 ==== 
 * signature: undefined __stdcall FUN_54460cb0(void)
 * body: 54460cb0-54460d76
 */

void FUN_54460cb0(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_5446ab0c == 0) {
    DAT_5446ab0c = 0x200;
  }
  else if (DAT_5446ab0c < 0x14) {
    DAT_5446ab0c = 0x14;
  }
  DAT_5446ab10 = FUN_5445f890(DAT_5446ab0c,4);
  if (DAT_5446ab10 == (LPVOID)0x0) {
    DAT_5446ab0c = 0x14;
    DAT_5446ab10 = FUN_5445f890(0x14,4);
    if (DAT_5446ab10 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_54468690;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_5446ab10 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_544686a0;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_5446bb30 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_54468700);
  return;
}



/* ==== FUN_54460d80 @ 54460d80 ==== 
 * signature: undefined __stdcall FUN_54460d80(void)
 * body: 54460d80-54460d93
 */

void FUN_54460d80(void)

{
  FUN_54462070();
  if (DAT_544677f8 != '\0') {
    FUN_54461f20();
    return;
  }
  return;
}



/* ==== __callnewh @ 54460da0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 54460da0-54460ddd
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_5446ab08 != (code *)0x0) {
    iVar1 = (*DAT_5446ab08)(_Size);
    if (iVar1 != 0) {
      FUN_5445f790(9);
      return 1;
    }
  }
  FUN_5445f790(9);
  return 0;
}



/* ==== ___crtGetStringTypeA @ 54460de0 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
 * body: 54460de0-54460f02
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
  
  iVar3 = DAT_54468930;
  if (DAT_54468930 == 0) {
    BVar1 = GetStringTypeA(0,1,&DAT_54468934,1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeW(1,(LPCWSTR)&DAT_54468938,1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      iVar3 = 1;
    }
    else {
      iVar3 = 2;
    }
  }
  DAT_54468930 = iVar3;
  if (iVar3 != 2) {
    if (iVar3 == 1) {
      BVar1 = 0;
      lpWideCharStr = (LPCWSTR)0x0;
      if (_LpCharType == (LPWORD)0x0) {
        _LpCharType = DAT_54468250;
      }
      iVar2 = MultiByteToWideChar((UINT)_LpCharType,9,(LPCSTR)_DWInfoType,(int)_LpSrcStr,(LPWSTR)0x0
                                  ,0);
      iVar3 = BVar1;
      if (((iVar2 != 0) && (lpWideCharStr = FUN_5445f890(2,iVar2), lpWideCharStr != (LPCWSTR)0x0))
         && (iVar2 = MultiByteToWideChar((UINT)_LpCharType,1,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                                         lpWideCharStr,iVar2), iVar2 != 0)) {
        iVar3 = GetStringTypeW((DWORD)_Plocinfo,lpWideCharStr,iVar2,(LPWORD)_CchSrc);
      }
      FUN_5445f8f0(lpWideCharStr);
    }
    return iVar3;
  }
  if (_Code_page == 0) {
    _Code_page = DAT_54468240;
  }
  BVar1 = GetStringTypeA(_Code_page,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                         (LPWORD)_CchSrc);
  return BVar1;
}



/* ==== ___crtLCMapStringA @ 54460f10 ==== 
 * signature: int __cdecl ___crtLCMapStringA(_locale_t _Plocinfo, LPCWSTR _LocaleName, DWORD _DwMapFlag, LPCSTR _LpSrcStr, int _CchSrc, LPSTR _LpDestStr, int _CchDest, int _Code_page, BOOL _BError)
 * body: 54460f10-5446113a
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
  
  if (DAT_54468940 == 0) {
    iVar1 = LCMapStringA(0,0x100,&DAT_54468934,1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,(LPCWSTR)&DAT_54468938,1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_54468940 = 1;
    }
    else {
      DAT_54468940 = 2;
    }
  }
  if (0 < (int)_LpSrcStr) {
    _LpSrcStr = (LPCSTR)FUN_54461140((char *)_DwMapFlag,(int)_LpSrcStr);
  }
  if (DAT_54468940 == 2) {
    iVar1 = LCMapStringA((LCID)_Plocinfo,(DWORD)_LocaleName,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,
                         (LPSTR)_CchSrc,(int)_LpDestStr);
    return iVar1;
  }
  if (DAT_54468940 != 1) {
    return DAT_54468940;
  }
  lpDestStr = (LPCWSTR)0x0;
  if (_CchDest == 0) {
    _CchDest = DAT_54468250;
  }
  iVar1 = MultiByteToWideChar(_CchDest,9,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_5445f910(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(_CchDest,1,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)0x0,0),
     iVar2 != 0)) {
    if (((uint)_LocaleName & 0x400) == 0) {
      lpDestStr = (LPCWSTR)FUN_5445f910(iVar2 * 2);
      if ((lpDestStr == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,lpDestStr,
                               iVar2), iVar1 == 0)) goto LAB_5446108b;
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
      if (_LpDestStr == (LPSTR)0x0) goto LAB_54461122;
      if ((int)_LpDestStr < iVar2) goto LAB_5446108b;
      iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)_CchSrc,
                           (int)_LpDestStr);
    }
    if (iVar1 != 0) {
LAB_54461122:
      FUN_5445f8f0(lpWideCharStr);
      FUN_5445f8f0(lpDestStr);
      return iVar2;
    }
  }
LAB_5446108b:
  FUN_5445f8f0(lpWideCharStr);
  FUN_5445f8f0(lpDestStr);
  return 0;
}



/* ==== FUN_54461140 @ 54461140 ==== 
 * signature: int __cdecl FUN_54461140(char * param_1, int param_2)
 * body: 54461140-5446116b
 */

int __cdecl FUN_54461140(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*pcVar2 == '\0') goto LAB_54461165;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_54461165:
    param_2 = (int)pcVar2 - (int)param_1;
  }
  return param_2;
}



/* ==== FUN_54461170 @ 54461170 ==== 
 * signature: undefined4 __cdecl FUN_54461170(uint param_1, uint param_2, uint * param_3)
 * body: 54461170-54461192
 */

undefined4 __cdecl FUN_54461170(uint param_1,uint param_2,uint *param_3)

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



/* ==== ___add_12 @ 544611a0 ==== 
 * signature: undefined __cdecl ___add_12(uint * param_1, uint * param_2)
 * body: 544611a0-54461205
 * note: Library Function - Single Match  ___add_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___add_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___add_12(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_54461170(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_54461170(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = FUN_54461170(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  FUN_54461170(param_1[2],param_2[2],param_1 + 2);
  return;
}



/* ==== ___shl_12 @ 54461210 ==== 
 * signature: undefined __cdecl ___shl_12(uint * param_1)
 * body: 54461210-5446124d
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



/* ==== ___shr_12 @ 54461250 ==== 
 * signature: undefined __cdecl ___shr_12(uint * param_1)
 * body: 54461250-54461285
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



/* ==== FUN_54461290 @ 54461290 ==== 
 * signature: undefined __cdecl FUN_54461290(char * param_1, int param_2, uint * param_3)
 * body: 54461290-54461377
 */

void __cdecl FUN_54461290(char *param_1,int param_2,uint *param_3)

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



/* ==== FUN_54461380 @ 54461380 ==== 
 * signature: undefined4 __cdecl FUN_54461380(ushort * param_1, int * param_2, byte * param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 54461380-544619a9
 */

undefined4 __cdecl
FUN_54461380(ushort *param_1,int *param_2,byte *param_3,int param_4,int param_5,int param_6,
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
        if (bVar8 == DAT_544682a0) {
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
          if (bVar8 != 0x30) goto switchD_54461630_caseD_2c;
          iVar7 = 1;
        }
        break;
      }
      iVar7 = 3;
      goto LAB_54461834;
    case 1:
      bVar2 = true;
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 3;
        goto LAB_54461834;
      }
      if (bVar8 == DAT_544682a0) {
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
          goto switchD_54461630_caseD_2c;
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
        goto LAB_54461834;
      }
      if (bVar8 == DAT_544682a0) {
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
        if (DAT_5446829c < 2) {
          uVar13 = *(ushort *)(PTR_DAT_544682a8 + (uint)bVar8 * 2) & 4;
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
      if (bVar8 == DAT_544682a0) {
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
          goto switchD_54461630_caseD_2c;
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
        if (DAT_5446829c < 2) {
          uVar13 = *(ushort *)(PTR_DAT_544682a8 + (uint)bVar8 * 2) & 4;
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
        goto switchD_54461630_caseD_2c;
      case 0x44:
      case 0x45:
      case 100:
      case 0x65:
        iVar7 = 6;
      }
      break;
    case 5:
      bVar4 = true;
      if (DAT_5446829c < 2) {
        uVar13 = *(ushort *)(PTR_DAT_544682a8 + (uint)bVar8 * 2) & 4;
      }
      else {
        uVar13 = __isctype((uint)bVar8,4);
      }
      if (uVar13 != 0) {
        iVar7 = 4;
        goto LAB_54461834;
      }
      iVar7 = 10;
      pbVar11 = local_4c;
      break;
    case 6:
      local_4c = param_3 + -1;
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_54461834;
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
        goto LAB_54461834;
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
        goto LAB_54461834;
      }
      goto switchD_54461630_caseD_2c;
    case 9:
      bVar3 = true;
      iVar12 = 0;
      while( true ) {
        if (DAT_5446829c < 2) {
          uVar13 = *(ushort *)(PTR_DAT_544682a8 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) goto LAB_544617ba;
        iVar12 = (char)bVar8 + -0x30 + iVar12 * 10;
        if (0x1450 < iVar12) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
      iVar12 = 0x1451;
LAB_544617ba:
      while( true ) {
        if (DAT_5446829c < 2) {
          uVar13 = *(ushort *)(PTR_DAT_544682a8 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
switchD_54461630_caseD_2c:
      iVar7 = 10;
LAB_54461834:
      pbVar11 = pbVar11 + -1;
      break;
    case 0xb:
      if (param_7 == 0) goto switchD_54461630_caseD_2c;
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
      goto LAB_54461932;
    }
    pcVar10 = pcVar10 + -1;
    cVar1 = *pcVar10;
    while (cVar1 == '\0') {
      pcVar10 = pcVar10 + -1;
      local_50 = local_50 - 1;
      local_48 = local_48 + 1;
      cVar1 = *pcVar10;
    }
    FUN_54461290((char *)local_28,local_50,(uint *)&local_c);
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
        FUN_544623f0((int *)&local_c,uVar13,param_4);
        local_28[0] = local_a;
        goto LAB_54461932;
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
LAB_54461932:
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



/* ==== FUN_54461ad0 @ 54461ad0 ==== 
 * signature: undefined4 __cdecl FUN_54461ad0(int param_1, uint param_2, ushort param_3, int param_4, byte param_5, short * param_6)
 * body: 54461ad0-54461e6a
 */

undefined4 __cdecl
FUN_54461ad0(int param_1,uint param_2,ushort param_3,int param_4,byte param_5,short *param_6)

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
      *(undefined4 *)(param_6 + 2) = DAT_5446895c;
      param_6[4] = DAT_54468960;
      *(undefined1 *)(param_6 + 5) = DAT_54468962;
      *(undefined1 *)((int)param_6 + 3) = 6;
      return 0;
    }
    if ((((param_3 & 0x8000) != 0) && (param_2 == 0xc0000000)) && (param_1 == 0)) {
      *(undefined4 *)(param_6 + 2) = DAT_54468954;
      param_6[4] = DAT_54468958;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    if ((param_2 == 0x80000000) && (param_1 == 0)) {
      *(undefined4 *)(param_6 + 2) = DAT_5446894c;
      param_6[4] = DAT_54468950;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    *(undefined4 *)(param_6 + 2) = DAT_54468944;
    param_6[4] = DAT_54468948;
    *(undefined1 *)(param_6 + 5) = DAT_5446894a;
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
  FUN_544623f0((int *)&local_28,-(int)sVar9,1);
  if (0x3ffe < CONCAT11(cStack_1d,local_1e)) {
    sVar9 = sVar9 + 1;
    FUN_54462140((int *)&local_28,(int *)&local_18);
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
LAB_54461e49:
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
    if (psVar7 < psVar1) goto LAB_54461e49;
    goto LAB_54461e1b;
  }
  if (psVar7 < psVar1) {
LAB_54461e15:
    *param_6 = *param_6 + 1;
    psVar7 = (short *)((int)psVar7 + 1);
  }
  else {
    do {
      if ((char)*psVar7 != '9') break;
      *(char *)psVar7 = '0';
      psVar7 = (short *)((int)psVar7 + -1);
    } while (psVar1 <= psVar7);
    if (psVar7 < psVar1) goto LAB_54461e15;
  }
  *(char *)psVar7 = (char)*psVar7 + '\x01';
LAB_54461e1b:
  cVar3 = ((char)psVar7 - (char)param_6) + -3;
  *(char *)((int)param_6 + 3) = cVar3;
  *(undefined1 *)(cVar3 + 4 + (int)param_6) = 0;
  return local_1c;
}



/* ==== FUN_54461e70 @ 54461e70 ==== 
 * signature: int __stdcall FUN_54461e70(int param_1, uint param_2)
 * body: 54461e70-54461e74
 */

int FUN_54461e70(int param_1,uint param_2)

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



/* ==== FUN_54461e75 @ 54461e75 ==== 
 * signature: int __thiscall FUN_54461e75(ushort param_1, int param_2, uint param_3)
 * body: 54461e75-54461f11
 */

int __thiscall FUN_54461e75(ushort param_1,int param_2,uint param_3)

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



/* ==== FUN_54461f20 @ 54461f20 ==== 
 * signature: int __stdcall FUN_54461f20(void)
 * body: 54461f20-54461fb7
 */

int FUN_54461f20(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 3;
  __lock(2);
  if (3 < DAT_5446ab0c) {
    iVar2 = 0xc;
    do {
      _File = *(FILE **)(DAT_5446ab10 + iVar2);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        if (0x4f < iVar2) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_5446ab10 + iVar2) + 0x20));
          FUN_5445f8f0(*(LPVOID *)(DAT_5446ab10 + iVar2));
          *(undefined4 *)(DAT_5446ab10 + iVar2) = 0;
        }
      }
      iVar2 = iVar2 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_5446ab0c);
  }
  FUN_5445f790(2);
  return iVar3;
}



/* ==== __fflush_lk @ 54461fc0 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 54461fc0-54461ffb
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
    iVar1 = FUN_54462510(param_1->_file);
    return (iVar1 == 0) - 1;
  }
  return 0;
}



/* ==== __flush @ 54462000 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 54462000-54462063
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



/* ==== FUN_54462070 @ 54462070 ==== 
 * signature: undefined __stdcall FUN_54462070(void)
 * body: 54462070-54462071
 */

void FUN_54462070(void)

{
  FUN_54462080(1);
  return;
}



/* ==== FUN_54462072 @ 54462072 ==== 
 * signature: undefined __stdcall FUN_54462072(void)
 * body: 54462072-5446207a
 */

void FUN_54462072(void)

{
  int unaff_retaddr;
  
  FUN_54462080(unaff_retaddr);
  return;
}



/* ==== FUN_54462080 @ 54462080 ==== 
 * signature: int __cdecl FUN_54462080(int param_1)
 * body: 54462080-54462138
 */

int __cdecl FUN_54462080(int param_1)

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
    iVar2 = *(int *)(DAT_5446ab10 + iVar3);
    if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xc) & 0x83) != 0)) {
      FUN_5445f7f0(iVar4,iVar2);
      pFVar1 = *(FILE **)(DAT_5446ab10 + iVar3);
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
      FUN_5445f860(iVar4,*(int *)(DAT_5446ab10 + iVar3));
    }
    iVar3 = iVar3 + 4;
    iVar4 = iVar4 + 1;
  } while (iVar3 < 0x800);
  FUN_5445f790(2);
  if (param_1 != 1) {
    iVar5 = local_4;
  }
  return iVar5;
}



/* ==== FUN_54462140 @ 54462140 ==== 
 * signature: undefined __cdecl FUN_54462140(int * param_1, int * param_2)
 * body: 54462140-544623e5
 */

void __cdecl FUN_54462140(int *param_1,int *param_2)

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
        iVar3 = FUN_54461170(*puVar1,(uint)*(ushort *)(iVar7 + (int)param_2) *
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
    if (0 < (short)local_1a) goto LAB_54462313;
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
LAB_54462313:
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



/* ==== FUN_544623f0 @ 544623f0 ==== 
 * signature: undefined __cdecl FUN_544623f0(int * param_1, uint param_2, int param_3)
 * body: 544623f0-5446246a
 */

void __cdecl FUN_544623f0(int *param_1,uint param_2,int param_3)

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
  
  puVar5 = &DAT_54468940;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      puVar5 = (undefined4 *)&DAT_54468aa0;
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
        FUN_54462140(param_1,(int *)puVar3);
      }
    }
  }
  return;
}



/* ==== _fclose @ 54462470 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 54462470-544624ae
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



/* ==== __fclose_lk @ 544624b0 ==== 
 * signature: int __cdecl __fclose_lk(FILE * param_1)
 * body: 544624b0-5446250e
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
      FUN_5445f8f0(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}



/* ==== FUN_54462510 @ 54462510 ==== 
 * signature: undefined4 __cdecl FUN_54462510(uint param_1)
 * body: 54462510-544625b1
 */

undefined4 __cdecl FUN_54462510(uint param_1)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int *piVar4;
  DWORD DVar5;
  undefined4 uVar6;
  
  if (DAT_5446bb20 <= param_1) {
LAB_5446259e:
    piVar4 = FUN_54460c80();
    *piVar4 = 9;
    return 0xffffffff;
  }
  piVar4 = (int *)((int)&DAT_5446bb30 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar1 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) == 0) goto LAB_5446259e;
  __lock_fhandle(param_1);
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) != 0) {
    DVar5 = 0;
    hFile = (HANDLE)FUN_54462a60(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar5 = GetLastError();
    }
    uVar6 = 0;
    if (DVar5 == 0) goto LAB_5446258f;
    puVar3 = FUN_54460c90();
    *puVar3 = DVar5;
  }
  uVar6 = 0xffffffff;
  piVar4 = FUN_54460c80();
  *piVar4 = 9;
LAB_5446258f:
  __unlock_fhandle(param_1);
  return uVar6;
}



/* ==== __write @ 544625c0 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 544625c0-54462637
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
  
  if (((uint)_FileHandle < DAT_5446bb20) &&
     ((*(byte *)(*(int *)((int)&DAT_5446bb30 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __write_lk(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_54460c80();
  *piVar2 = 9;
  puVar3 = FUN_54460c90();
  *puVar3 = 0;
  return -1;
}



/* ==== __write_lk @ 54462640 ==== 
 * signature: int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
 * body: 54462640-5446283a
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
  local_410 = (int *)((int)&DAT_5446bb30 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_54462774:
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
      if (BVar2 == 0) goto LAB_54462774;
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
    piVar3 = FUN_54460c80();
    *piVar3 = 0x1c;
    puVar4 = FUN_54460c90();
    *puVar4 = 0;
    return -1;
  }
  if (local_418 != 5) {
    __dosmaperr(local_418);
    return -1;
  }
  piVar3 = FUN_54460c80();
  *piVar3 = 9;
  puVar4 = FUN_54460c90();
  *puVar4 = 5;
  return -1;
}



/* ==== FUN_54462840 @ 54462840 ==== 
 * signature: char * __cdecl FUN_54462840(char * param_1, char * param_2, int param_3)
 * body: 54462840-54462870
 */

char * __cdecl FUN_54462840(char *param_1,char *param_2,int param_3)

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



/* ==== __close @ 54462880 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 54462880-544628ed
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
  
  if (((uint)_FileHandle < DAT_5446bb20) &&
     ((*(byte *)(*(int *)((int)&DAT_5446bb30 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_54460c80();
  *piVar2 = 9;
  puVar3 = FUN_54460c90();
  *puVar3 = 0;
  return -1;
}



/* ==== __close_lk @ 544628f0 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 544628f0-54462978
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
    iVar1 = FUN_54462a60(2);
    iVar2 = FUN_54462a60(1);
    if (iVar1 != iVar2) goto LAB_5446291a;
  }
  else {
LAB_5446291a:
    hObject = (HANDLE)FUN_54462a60(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_5446293a;
    }
  }
  DVar4 = 0;
LAB_5446293a:
  __free_osfhnd(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_5446bb30 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}



/* ==== __freebuf @ 54462980 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 54462980-544629b8
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_5445f8f0(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== __free_osfhnd @ 544629c0 ==== 
 * signature: int __cdecl __free_osfhnd(int param_1)
 * body: 544629c0-54462a50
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
  
  if ((uint)param_1 < DAT_5446bb20) {
    piVar3 = (int *)((int)&DAT_5446bb30 + ((int)(param_1 & 0xffffffe7U) >> 3));
    iVar1 = (param_1 & 0x1fU) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_54467624 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_54462a25;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_54462a25:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_54460c80();
  *piVar3 = 9;
  puVar4 = FUN_54460c90();
  *puVar4 = 0;
  return -1;
}



/* ==== FUN_54462a60 @ 54462a60 ==== 
 * signature: undefined4 __cdecl FUN_54462a60(uint param_1)
 * body: 54462a60-54462aa9
 */

undefined4 __cdecl FUN_54462a60(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_5446bb20) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_5446bb30 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_54460c80();
  *piVar2 = 9;
  puVar3 = FUN_54460c90();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== __lock_fhandle @ 54462ab0 ==== 
 * signature: int __cdecl __lock_fhandle(int _Filehandle)
 * body: 54462ab0-54462b10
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
  
  piVar1 = (int *)((int)&DAT_5446bb30 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_5445f790(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}



/* ==== __unlock_fhandle @ 54462b20 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 54462b20-54462b47
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_5446bb30 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}



/* ==== __lseek_lk @ 54462b50 ==== 
 * signature: DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
 * body: 54462b50-54462bd1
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
  
  hFile = (HANDLE)FUN_54462a60(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = FUN_54460c80();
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
  pbVar1 = (byte *)(*(int *)((int)&DAT_5446bb30 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  *pbVar1 = *pbVar1 & 0xfd;
  return DVar3;
}



/* ==== FUN_54462be0 @ 54462be0 ==== 
 * signature: undefined8 __stdcall FUN_54462be0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54462be0-54462c47
 */

undefined8 FUN_54462be0(uint param_1,uint param_2,uint param_3,uint param_4)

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



/* ==== FUN_54462c50 @ 54462c50 ==== 
 * signature: undefined8 __stdcall FUN_54462c50(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54462c50-54462c70
 */

undefined8 FUN_54462c50(uint param_1,uint param_2,uint param_3,uint param_4)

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



/* ==== FUN_54462c71 @ 54462c71 ==== 
 * signature: undefined8 __stdcall FUN_54462c71(undefined4 param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 54462c71-54462cc4
 */

undefined8 FUN_54462c71(undefined4 param_1,uint param_2,uint param_3,uint param_4,int param_5)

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



/* ==== D3DRGBXF.DLL::RLDDICreateGenRasDriver @ 54462cc6 ==== 
 * signature: undefined RLDDICreateGenRasDriver(void)
 * body: 54462cc6-54462ccb
 * thunk to: D3DRGBXF.DLL::RLDDICreateGenRasDriver
 */

void RLDDICreateGenRasDriver(void)

{
                    /* WARNING: Could not recover jumptable at 0x54462cc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RLDDICreateGenRasDriver();
  return;
}



/* ==== D3DRGBXF.DLL::RLDDITextureDiff @ 54462ccc ==== 
 * signature: undefined RLDDITextureDiff(void)
 * body: 54462ccc-54462cd1
 * thunk to: D3DRGBXF.DLL::RLDDITextureDiff
 */

void RLDDITextureDiff(void)

{
                    /* WARNING: Could not recover jumptable at 0x54462ccc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RLDDITextureDiff();
  return;
}



/* ==== D3DRGBXF.DLL::RLDDIZTestTriangle @ 54462cd2 ==== 
 * signature: undefined RLDDIZTestTriangle(void)
 * body: 54462cd2-54462cd7
 * thunk to: D3DRGBXF.DLL::RLDDIZTestTriangle
 */

void RLDDIZTestTriangle(void)

{
                    /* WARNING: Could not recover jumptable at 0x54462cd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RLDDIZTestTriangle();
  return;
}



/* ==== D3DRGBXF.DLL::RLDDIPixmapUnlock @ 54462cd8 ==== 
 * signature: undefined RLDDIPixmapUnlock(void)
 * body: 54462cd8-54462cdd
 * thunk to: D3DRGBXF.DLL::RLDDIPixmapUnlock
 */

void RLDDIPixmapUnlock(void)

{
                    /* WARNING: Could not recover jumptable at 0x54462cd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RLDDIPixmapUnlock();
  return;
}



/* ==== D3DRGBXF.DLL::RLDDIPixmapLock @ 54462cde ==== 
 * signature: undefined RLDDIPixmapLock(void)
 * body: 54462cde-54462ce3
 * thunk to: D3DRGBXF.DLL::RLDDIPixmapLock
 */

void RLDDIPixmapLock(void)

{
                    /* WARNING: Could not recover jumptable at 0x54462cde. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RLDDIPixmapLock();
  return;
}



/* ==== D3DRGBXF.DLL::RLDDIPixmapScale @ 54462ce4 ==== 
 * signature: undefined RLDDIPixmapScale(void)
 * body: 54462ce4-54462ce9
 * thunk to: D3DRGBXF.DLL::RLDDIPixmapScale
 */

void RLDDIPixmapScale(void)

{
                    /* WARNING: Could not recover jumptable at 0x54462ce4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RLDDIPixmapScale();
  return;
}



/* ==== D3DRGBXF.DLL::RLDDIFInvSqrt @ 54462cea ==== 
 * signature: undefined RLDDIFInvSqrt(void)
 * body: 54462cea-54462cef
 * thunk to: D3DRGBXF.DLL::RLDDIFInvSqrt
 */

void RLDDIFInvSqrt(void)

{
                    /* WARNING: Could not recover jumptable at 0x54462cea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RLDDIFInvSqrt();
  return;
}


