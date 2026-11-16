/* Ghidra 12.1.4 generated C-like pseudocode for d3drm24f.dll.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== RLDDICreateRampDriver @ 54441000 ==== 
 * signature: undefined __cdecl RLDDICreateRampDriver(undefined4 param_1, undefined4 param_2)
 * body: 54441000-5444101c
 */

void __cdecl RLDDICreateRampDriver(undefined4 param_1,undefined4 param_2)

{
                    /* 0x1000  2  RLDDICreateRampDriver */
  RLDDICreateGenRasDriver(param_1,param_2,0x34c,&PTR_FUN_5445b030);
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
 * signature: undefined __cdecl FUN_54441030(undefined4 param_1, undefined4 param_2, int * param_3, int * param_4, undefined4 param_5, undefined4 param_6, uint param_7)
 * body: 54441030-54441077
 */

void __cdecl
FUN_54441030(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4,undefined4 param_5,
            undefined4 param_6,uint param_7)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = *param_4;
  if (DAT_5445d6dc != 0) {
    __adj_fdiv_m32(param_7);
  }
  lVar2 = __ftol();
  *param_3 = iVar1 + (int)lVar2;
  return;
}



/* ==== FUN_54441080 @ 54441080 ==== 
 * signature: undefined __cdecl FUN_54441080(undefined4 param_1, int param_2, int param_3, int param_4, int param_5, float param_6, float param_7)
 * body: 54441080-54441126
 */

void __cdecl
FUN_54441080(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,float param_6,
            float param_7)

{
  int iVar1;
  float10 fVar2;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  
  iVar1 = *(int *)(*(int *)(param_2 + 0x94) + 8);
  fVar2 = (float10)RLDDITextureDiff(*(undefined4 *)(param_4 + 0x24),*(undefined4 *)(param_5 + 0x24),
                                    (*(int *)(*(int *)(param_2 + 0x94) + 4) == 0) - 1U & 0x10);
  if (DAT_5445d6dc == 0) {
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
  if (DAT_5445d6dc == 0) {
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



/* ==== FUN_54441130 @ 54441130 ==== 
 * signature: undefined __cdecl FUN_54441130(undefined4 param_1, int param_2, int * param_3, int * param_4, int param_5, float param_6, float param_7)
 * body: 54441130-54441185
 */

void __cdecl
FUN_54441130(undefined4 param_1,int param_2,int *param_3,int *param_4,int param_5,float param_6,
            float param_7)

{
  FUN_54441030(param_1,param_2,param_3,param_4,param_5,param_6,(uint)param_7);
  FUN_54441080(param_1,param_2,(int)param_3,(int)param_4,param_5,param_6,param_7);
  param_3[1] = param_4[1];
  return;
}



/* ==== FUN_54441190 @ 54441190 ==== 
 * signature: undefined4 __cdecl FUN_54441190(int param_1, int param_2, undefined4 * param_3)
 * body: 54441190-5444140b
 */

undefined4 __cdecl FUN_54441190(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint local_14;
  int iStack_c;
  int local_4;
  
  if (((*(int *)(param_2 + 0x10) == 0) ||
      (iVar6 = (**(code **)(*(int *)(param_1 + 8) + 0x264))
                         (*(undefined4 *)(*(int *)(param_1 + 8) + 0x268),0x4c,0x1234,&local_4),
      iVar6 == -0x7789ff01)) || (*(int *)(local_4 + 0xc) == 0)) {
    iVar6 = 0;
  }
  else {
    iVar6 = 1;
  }
  if ((*(int *)(param_2 + 100) == 0) && (*(int *)(param_2 + 0x60) == 0)) {
    local_14 = 0;
  }
  else {
    local_14 = 1;
  }
  piVar1 = *(int **)(param_1 + 0xd0);
  uVar4 = (uint)(*(int *)(param_2 + 0x3c) != 0);
  if (piVar1 == (int *)0x0) {
    iStack_c = 0;
  }
  else {
    piVar7 = (int *)FUN_54446e00(*(int *)(*(int *)(param_1 + 8) + 0xa8));
    *(undefined4 *)(param_1 + 0x340) = 1;
    if (piVar7 == piVar1) {
      *(undefined4 *)(param_1 + 0x340) = 0;
    }
    iStack_c = 2 - (uint)(*(int *)(param_2 + 0xc) == 0);
    if ((*(int *)(*piVar1 + 0x14) == 0) && (*(int *)(param_2 + 0x44) != 7)) {
      return 0x8876023c;
    }
    local_14 = local_14 & piVar1[0xb];
  }
  puVar8 = (undefined4 *)
           ((iVar6 + (uVar4 + (local_14 * 3 + iStack_c) * 2) * 2) * 0x20 + *(int *)(param_1 + 0x344)
           );
  if (*(int *)(param_2 + 0x14) == 0) {
    iVar3 = *(int *)(param_2 + 0x2c);
    if (iVar3 == 1) {
      uVar2 = puVar8[5];
      *param_3 = puVar8[4];
      param_3[1] = uVar2;
    }
    else if (iVar3 == 2) {
      uVar2 = puVar8[7];
      *param_3 = puVar8[6];
      param_3[1] = uVar2;
    }
    else if (iVar3 == 3) {
      uVar2 = puVar8[7];
      *param_3 = puVar8[6];
      param_3[1] = uVar2;
    }
  }
  else {
    uVar2 = puVar8[1];
    *param_3 = *puVar8;
    param_3[1] = uVar2;
  }
  param_3[2] = *(undefined4 *)
                (*(int *)(param_1 + 0x344) + 0x300 +
                (iVar6 + (uVar4 + ((uint)(iStack_c != 0) + local_14 * 2) * 2) * 2) * 4);
  if (iVar6 == 0) {
    param_3[3] = FUN_5444c5b0;
  }
  else {
    param_3[3] = FUN_544525b0;
  }
  param_3[5] = FUN_54452470;
  if (iVar6 == 0) {
    param_3[5] = FUN_5444c470;
  }
  if (((((*(int *)(param_2 + 0x14) == 0) && (*(int *)(param_2 + 0x18) == 0)) &&
       (*(int *)(param_2 + 0x34) == 0)) && (*(int *)(param_2 + 0x38) == 0)) &&
     ((*(int **)(param_1 + 0xd0) == (int *)0x0 || (*(int *)(**(int **)(param_1 + 0xd0) + 8) != 4))))
  {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  if ((bVar5) && (*param_3 = FUN_5444e2e0, iVar6 == 0)) {
    *param_3 = FUN_54448610;
  }
  if (*(int *)(param_2 + 0x40) == 0) {
    if ((*(int *)(param_2 + 0x44) == 7) && (*(int *)(param_1 + 0xd0) != 0)) {
      *param_3 = FUN_5444c910;
      if (iVar6 == 0) {
        *param_3 = FUN_54446e50;
      }
      param_3[1] = FUN_54441080;
    }
    return 0;
  }
  *param_3 = FUN_54441410;
  return 0;
}



/* ==== FUN_54441410 @ 54441410 ==== 
 * signature: undefined __cdecl FUN_54441410(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 54441410-54441433
 */

void __cdecl FUN_54441410(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  RLDDIZTestTriangle(param_1,*(undefined4 *)(param_1 + 0xcc),param_2,param_3,param_4);
  return;
}



/* ==== FUN_54441440 @ 54441440 ==== 
 * signature: int __cdecl FUN_54441440(int param_1)
 * body: 54441440-544414d6
 */

int __cdecl FUN_54441440(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  iVar1 = RLDDIPixmapLock(*(undefined4 *)(param_1 + 200));
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0xcc) != 0) {
      iVar1 = RLDDIPixmapLock(*(int *)(param_1 + 0xcc));
      if (iVar1 != 0) {
        RLDDIPixmapUnlock(*(undefined4 *)(param_1 + 200));
        return iVar1;
      }
    }
    iVar2 = (**(code **)(iVar2 + 0x13c))(*(undefined4 *)(iVar2 + 0x140),0x27,0,param_1 + 0x348);
    if (iVar2 != 0) {
      RLDDIPixmapUnlock(*(undefined4 *)(param_1 + 200));
      RLDDIPixmapUnlock(*(undefined4 *)(param_1 + 0xcc));
      return -0x7789ff01;
    }
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_544414e0 @ 544414e0 ==== 
 * signature: undefined __cdecl FUN_544414e0(int param_1)
 * body: 544414e0-54441508
 */

void __cdecl FUN_544414e0(int param_1)

{
  if (*(int *)(param_1 + 0xcc) != 0) {
    RLDDIPixmapUnlock(*(int *)(param_1 + 0xcc));
  }
  RLDDIPixmapUnlock(*(undefined4 *)(param_1 + 200));
  return;
}



/* ==== FUN_54441510 @ 54441510 ==== 
 * signature: undefined4 __cdecl FUN_54441510(int param_1, undefined4 param_2)
 * body: 54441510-5444157d
 */

undefined4 __cdecl FUN_54441510(int param_1,undefined4 param_2)

{
  undefined4 local_10;
  uint uStack_c;
  
  local_10 = param_2;
  if (*(int *)(param_1 + 0x348) == 0) {
    (**(code **)(*(int *)(param_1 + 8) + 0x13c))
              (*(undefined4 *)(*(int *)(param_1 + 8) + 0x140),0x27,0,(int *)(param_1 + 0x348));
  }
  (**(code **)(*(int *)(param_1 + 8) + 0x1ec))
            (*(undefined4 *)(*(int *)(param_1 + 8) + 0x1f0),0x3d,0,&local_10);
  return *(undefined4 *)(((uStack_c & 0xffff00) >> 6) + *(int *)(param_1 + 0x348));
}



/* ==== FUN_54441580 @ 54441580 ==== 
 * signature: undefined __cdecl FUN_54441580(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 54441580-54441632
 */

void __cdecl
FUN_54441580(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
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



/* ==== FUN_54441640 @ 54441640 ==== 
 * signature: undefined __cdecl FUN_54441640(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10)
 * body: 54441640-544416ab
 */

void __cdecl
FUN_54441640(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  if (*(int *)(param_1 + 0x348) == 0) {
    (**(code **)(*(int *)(param_1 + 8) + 0x13c))
              (*(undefined4 *)(*(int *)(param_1 + 8) + 0x140),0x27,0,param_1 + 0x348);
  }
  (**(code **)(*(int *)(param_1 + 0x344) + 0x340))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  return;
}



/* ==== FUN_544416b0 @ 544416b0 ==== 
 * signature: undefined __cdecl FUN_544416b0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 544416b0-54441762
 */

void __cdecl
FUN_544416b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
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



/* ==== FUN_54441770 @ 54441770 ==== 
 * signature: undefined __cdecl FUN_54441770(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10)
 * body: 54441770-544417d4
 */

void __cdecl
FUN_54441770(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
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



/* ==== FUN_544417e0 @ 544417e0 ==== 
 * signature: undefined4 __cdecl FUN_544417e0(undefined4 param_1, undefined4 * param_2)
 * body: 544417e0-5444182b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_544417e0(undefined4 param_1,undefined4 *param_2)

{
  _DAT_5445ebc0 = 0x6c;
  _DAT_5445ebc4 = 0x1001;
  _DAT_5445ec28 = 0x1000;
  _DAT_5445ec08 = 0x20;
  _DAT_5445ec0c = 0x60;
  _DAT_5445ec14 = 8;
  *param_2 = &DAT_5445ebc0;
  return 1;
}



/* ==== FUN_54441830 @ 54441830 ==== 
 * signature: uint __cdecl FUN_54441830(int param_1, int param_2)
 * body: 54441830-544418ed
 */

uint __cdecl FUN_54441830(int param_1,int param_2)

{
  int iVar1;
  undefined1 local_24 [8];
  int iStack_1c;
  
  if (param_2 != 0) {
    if (param_2 != 2) {
      return 0x887600ff;
    }
    return 0;
  }
  (**(code **)(param_1 + 0x18))(param_1,0x2e,0,local_24);
  *(int *)(param_1 + 0x24) = iStack_1c;
  *(undefined4 *)(param_1 + 0x344) = 0;
  if (iStack_1c == 0x18) {
    *(undefined ***)(param_1 + 0x344) = &PTR_FUN_5445b060;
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



/* ==== RLDDICreateRampLightingDriver @ 544418f0 ==== 
 * signature: undefined4 * __stdcall RLDDICreateRampLightingDriver(void)
 * body: 544418f0-54441aaf
 */

undefined4 * RLDDICreateRampLightingDriver(void)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  undefined4 *puVar3;
  undefined4 unaff_retaddr;
  undefined4 local_4;
  
                    /* 0x18f0  3  RLDDICreateRampLightingDriver */
  iVar1 = (**(code **)RLDDIMalloc_exref)(&local_4,0x2bec);
  if (iVar1 != 0) {
    return (undefined4 *)0x0;
  }
  puVar3 = unaff_ESI;
  for (iVar1 = 0xafb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *unaff_ESI = 0;
  unaff_ESI[1] = 0;
  unaff_ESI[3] = local_4;
  unaff_ESI[4] = unaff_retaddr;
  unaff_ESI[5] = FUN_54441ab0;
  unaff_ESI[6] = FUN_54443330;
  unaff_ESI[8] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[0x82d] = 0;
  unaff_ESI[0x82e] = 0;
  unaff_ESI[0x9f1] = unaff_ESI + 0x9f1;
  unaff_ESI[0x9f2] = unaff_ESI + 0x9f1;
  iVar1 = 0;
  do {
    *(undefined4 *)((int)unaff_ESI + iVar1 + 0x20c4) = 0;
    *(undefined4 *)((int)unaff_ESI + iVar1 + 0x20bc) = unaff_ESI[0x9f1];
    *(undefined4 **)((int)unaff_ESI + iVar1 + 0x20c0) = unaff_ESI + 0x9f1;
    if (unaff_ESI[0x9f2] - (int)unaff_ESI == 0x27c4) {
      unaff_ESI[0x9f2] = (int)unaff_ESI + iVar1 + 0x20bc;
    }
    else {
      *(int *)(unaff_ESI[0x9f1] + 4) = (int)unaff_ESI + iVar1 + 0x20bc;
    }
    iVar2 = iVar1 + 0xc;
    unaff_ESI[0x9f1] = (int)unaff_ESI + iVar1 + 0x20bc;
    iVar1 = iVar2;
  } while (iVar2 < 0x708);
  if (unaff_ESI[0x9f2] - (int)unaff_ESI == 0x27c4) {
    unaff_ESI[0x9f3] = 0;
  }
  else {
    unaff_ESI[0x9f3] = unaff_ESI[0x9f2];
  }
  unaff_ESI[0x9f4] = 0;
  unaff_ESI[0x9f5] = 0;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined4 *)((int)unaff_ESI + iVar1 + 0x27dc) = 0;
    iVar1 = iVar2;
  } while (iVar2 < 0x404);
  unaff_ESI[0xaf8] = 0;
  unaff_ESI[0xaf9] = 0;
  unaff_ESI[0x82b] = 0;
  unaff_ESI[0x82c] = 0;
  unaff_ESI[0x22] = 0;
  return unaff_ESI;
}



/* ==== FUN_54441ab0 @ 54441ab0 ==== 
 * signature: undefined __cdecl FUN_54441ab0(int param_1)
 * body: 54441ab0-54441af3
 */

void __cdecl FUN_54441ab0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    (**(code **)RLDDIFree_exref)(*(int *)(param_1 + 0x24));
  }
  iVar2 = *(int *)(param_1 + 0x2be0);
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 4);
    (**(code **)RLDDIFree_exref)(iVar2);
    iVar2 = iVar1;
  }
  FUN_54441b00(param_1);
  (**(code **)RLDDIFree_exref)(param_1);
  return;
}



/* ==== FUN_54441b00 @ 54441b00 ==== 
 * signature: undefined __cdecl FUN_54441b00(int param_1)
 * body: 54441b00-54441b56
 */

void __cdecl FUN_54441b00(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x20b4);
  if (piVar1 != (int *)0x0) {
    if (piVar1 == (int *)0x0) goto LAB_54441b23;
    do {
      FUN_54441b80(piVar1);
      (**(code **)RLDDIFree_exref)(piVar1);
LAB_54441b23:
      piVar1 = *(int **)(param_1 + 0x20b4);
    } while (piVar1 != (int *)0x0);
  }
  iVar2 = *(int *)(param_1 + 0x20b8);
  if (iVar2 != 0) {
    if (iVar2 == 0) goto LAB_54441b4a;
    do {
      FUN_54442020(iVar2);
      (**(code **)RLDDIFree_exref)(iVar2);
LAB_54441b4a:
      iVar2 = *(int *)(param_1 + 0x20b8);
    } while (iVar2 != 0);
  }
  return;
}



/* ==== FUN_54441b60 @ 54441b60 ==== 
 * signature: undefined4 * __thiscall FUN_54441b60(void * this, undefined4 param_1)
 * body: 54441b60-54441b78
 */

undefined4 * __thiscall FUN_54441b60(void *this,undefined4 param_1)

{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  return this;
}



/* ==== FUN_54441b80 @ 54441b80 ==== 
 * signature: undefined __fastcall FUN_54441b80(int * param_1)
 * body: 54441b80-54441bd5
 */

void __fastcall FUN_54441b80(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_1[0x17];
  while (iVar1 != 0) {
    piVar2 = (int *)param_1[0x17];
    if (piVar2[0x1b] == 0) {
      if (piVar2 != (int *)0x0) {
        FUN_54442020((int)piVar2);
        (**(code **)RLDDIFree_exref)(piVar2);
      }
    }
    else {
      FUN_54442330(piVar2);
    }
    iVar1 = param_1[0x17];
  }
  if (*(int **)(*param_1 + 0x2be8) == param_1) {
    *(undefined4 *)(*param_1 + 0x2be8) = 0;
  }
  return;
}



/* ==== FUN_54441be0 @ 54441be0 ==== 
 * signature: undefined __thiscall FUN_54441be0(void * this, char * param_1)
 * body: 54441be0-54441c2b
 */

void __thiscall FUN_54441be0(void *this,char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 in_ZF;
  
  iVar1 = 0x50;
  pcVar2 = (char *)((int)this + 0xc);
  pcVar3 = param_1;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    in_ZF = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while ((bool)in_ZF);
  if (!(bool)in_ZF) {
    pcVar2 = (char *)((int)this + 0xc);
    for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)param_1;
      param_1 = param_1 + 4;
      pcVar2 = pcVar2 + 4;
    }
    if (*(int **)((int)this + 0x54) == (int *)0x0) {
      *(undefined4 *)((int)this + 0x68) = 0;
    }
    else {
      iVar1 = **(int **)((int)this + 0x54);
      *(undefined4 *)((int)this + 100) = *(undefined4 *)(iVar1 + 0x4c);
      *(int *)((int)this + 0x68) = iVar1;
    }
    FUN_54441c30((int)this);
  }
  return;
}



/* ==== FUN_54441c30 @ 54441c30 ==== 
 * signature: undefined __fastcall FUN_54441c30(int param_1)
 * body: 54441c30-54441c71
 */

void __fastcall FUN_54441c30(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  while (iVar1 != 0) {
    piVar2 = *(int **)(param_1 + 0x5c);
    if (piVar2[0x1b] == 0) {
      if (piVar2 != (int *)0x0) {
        FUN_54442020((int)piVar2);
        (**(code **)RLDDIFree_exref)(piVar2);
      }
    }
    else {
      FUN_54442330(piVar2);
    }
    iVar1 = *(int *)(param_1 + 0x5c);
  }
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
  return;
}



/* ==== FUN_54441c80 @ 54441c80 ==== 
 * signature: int * __fastcall FUN_54441c80(int * param_1)
 * body: 54441c80-54441d46
 */

int * __fastcall FUN_54441c80(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  void *unaff_ESI;
  undefined1 local_4 [4];
  
  if (param_1[0x1a] != 0) {
    iVar4 = *(int *)param_1[0x15];
    iVar2 = *(int *)(iVar4 + 0x4c);
    if (iVar4 == param_1[0x1a]) {
      if (param_1[0x19] == iVar2) goto LAB_54441cb4;
      param_1[0x19] = iVar2;
    }
    else {
      param_1[0x19] = iVar2;
      param_1[0x1a] = iVar4;
    }
    FUN_54441c30((int)param_1);
  }
LAB_54441cb4:
  piVar5 = param_1 + 0x17;
  for (piVar3 = (int *)param_1[0x17]; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[3]) {
    iVar4 = FUN_544420d0(piVar3);
    if (iVar4 != 0) {
      piVar1 = piVar3 + 3;
      if (piVar3[3] != 0) {
        *(int *)(piVar3[3] + 8) = piVar3[2];
      }
      *(int *)piVar3[2] = *piVar1;
      *piVar1 = 0;
      piVar3[2] = 0;
      iVar4 = *piVar5;
      *piVar1 = iVar4;
      if (iVar4 != 0) {
        *(int **)(*piVar5 + 8) = piVar1;
      }
      *piVar5 = (int)piVar3;
      piVar3[2] = (int)piVar5;
      return piVar3;
    }
  }
  iVar4 = (**(code **)RLDDIMalloc_exref)(local_4,0x90);
  if (iVar4 != 0) {
    unaff_ESI = (void *)0x0;
  }
  if (unaff_ESI != (void *)0x0) {
    piVar5 = FUN_54441d80(unaff_ESI,param_1);
    return piVar5;
  }
  return (int *)0x0;
}



/* ==== FUN_54441d50 @ 54441d50 ==== 
 * signature: int __thiscall FUN_54441d50(void * this, int * param_1, int * param_2, int * param_3)
 * body: 54441d50-54441d7c
 */

int __thiscall FUN_54441d50(void *this,int *param_1,int *param_2,int *param_3)

{
  int *this_00;
  int iVar1;
  
  this_00 = FUN_54441c80(this);
  if (this_00 == (int *)0x0) {
    return -0x7789ff01;
  }
  iVar1 = FUN_54442130(this_00,param_1,param_2,param_3);
  return iVar1;
}



/* ==== FUN_54441d80 @ 54441d80 ==== 
 * signature: int * __thiscall FUN_54441d80(void * this, int * param_1)
 * body: 54441d80-54442010
 */

int * __thiscall FUN_54441d80(void *this,int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  byte *pbVar8;
  byte *pbVar9;
  int *local_54;
  int local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_8;
  
  *(int **)((int)this + 4) = param_1;
  iVar4 = *param_1;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(int *)this = iVar4;
  *(undefined4 *)((int)this + 0x74) = *(undefined4 *)(iVar4 + 0x78);
  *(undefined4 *)((int)this + 0x78) = *(undefined4 *)(iVar4 + 0x20a8);
  *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)(iVar4 + 0x20ac);
  *(undefined4 *)((int)this + 0x80) = *(undefined4 *)(iVar4 + 0x20b0);
  *(int *)((int)this + 0x84) = param_1[0x18];
  iVar4 = param_1[0x17];
  *(int *)((int)this + 0xc) = iVar4;
  if (iVar4 != 0) {
    *(int **)(param_1[0x17] + 8) = (int *)((int)this + 0xc);
  }
  *(void **)(*(int *)((int)this + 4) + 0x5c) = this;
  *(int *)((int)this + 8) = *(int *)((int)this + 4) + 0x5c;
  uVar2 = *(uint *)(*(int *)(*(int *)this + 0x27cc) + 4);
  uVar2 = (uVar2 - *(int *)this == 0x27c4) - 1 & uVar2;
  *(uint *)((int)this + 0x10) = uVar2;
  iVar4 = *(int *)(uVar2 + 8);
  piVar3 = (int *)(uVar2 + 8);
  *(int *)((int)this + 0x18) = iVar4;
  if (iVar4 != 0) {
    *(int **)(*piVar3 + 0x14) = (int *)((int)this + 0x18);
  }
  *piVar3 = (int)this;
  *(int **)((int)this + 0x14) = piVar3;
  piVar3 = (int *)(*(int *)((int)this + 4) + 0xc);
  piVar7 = (int *)((int)this + 0x1c);
  for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar7 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar7 = piVar7 + 1;
  }
  if (*(undefined4 **)((int)this + 100) == (undefined4 *)0x0) {
    local_54 = (int *)0x0;
  }
  else {
    local_54 = (int *)**(undefined4 **)((int)this + 100);
  }
  if (local_54 == (int *)0x0) {
    *(undefined4 *)((int)this + 0x88) = 1;
  }
  else {
    *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(*local_54 + 0x18);
  }
  iVar4 = FUN_54453c90(*(int *)((int)this + 0x88) << 2);
  *(int *)((int)this + 0x8c) = iVar4;
  if (iVar4 == 0) {
joined_r0x54441ff4:
    if (this != (void *)0x0) {
      FUN_54442020((int)this);
      (**(code **)RLDDIFree_exref)(this);
    }
  }
  else {
    uVar1 = FUN_54453c90(*(int *)((int)this + 0x88) << 2);
    *(undefined4 *)((int)this + 0x70) = uVar1;
    puVar6 = *(undefined4 **)((int)this + 0x8c);
    for (uVar2 = *(uint *)((int)this + 0x88) & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    piVar3 = (int *)((int)this + 0x1c);
    piVar7 = &local_50;
    for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar7 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar7 = piVar7 + 1;
    }
    pbVar8 = (byte *)0x0;
    local_8 = 0;
    if (local_54 != (int *)0x0) {
      pbVar8 = *(byte **)(*local_54 + 0x14);
    }
    iVar5 = 0;
    iVar4 = 0;
    if (0 < *(int *)((int)this + 0x88)) {
      do {
        pbVar9 = pbVar8;
        if (local_54 != (int *)0x0) {
          local_30 = *(undefined4 *)((int)this + 0x3c);
          pbVar9 = pbVar8 + 4;
          local_3c = (float)*pbVar8 * *(float *)((int)this + 0x30) * 0.003921569;
          local_38 = (float)pbVar8[1] * *(float *)((int)this + 0x34) * 0.003921569;
          local_40 = *(undefined4 *)((int)this + 0x2c);
          local_34 = (float)pbVar8[2] * *(float *)((int)this + 0x38) * 0.003921569;
          local_4c = (float)*pbVar8 * *(float *)((int)this + 0x20) * 0.003921569;
          local_48 = (float)pbVar8[1] * *(float *)((int)this + 0x24) * 0.003921569;
          local_44 = (float)pbVar8[2] * *(float *)((int)this + 0x28) * 0.003921569;
        }
        piVar3 = FUN_54442650(*(int *)this,&local_50);
        *(int **)(*(int *)((int)this + 0x8c) + iVar5) = piVar3;
        if (*(int *)(*(int *)((int)this + 0x8c) + iVar5) == 0) goto joined_r0x54441ff4;
        iVar5 = iVar5 + 4;
        iVar4 = iVar4 + 1;
        pbVar8 = pbVar9;
      } while (iVar4 < *(int *)((int)this + 0x88));
    }
  }
  return this;
}



/* ==== FUN_54442020 @ 54442020 ==== 
 * signature: undefined __fastcall FUN_54442020(int param_1)
 * body: 54442020-544420c7
 */

void __fastcall FUN_54442020(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x6c) != 0) {
    FUN_544422f0(param_1);
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 8) = *(undefined4 *)(param_1 + 8);
  }
  **(undefined4 **)(param_1 + 8) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  iVar2 = 0;
  **(undefined4 **)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (*(int *)(param_1 + 0x8c) != 0) {
    if (0 < *(int *)(param_1 + 0x88)) {
      iVar3 = 0;
      do {
        iVar1 = *(int *)(*(int *)(param_1 + 0x8c) + iVar3);
        if (iVar1 != 0) {
          FUN_54442780(iVar1);
        }
        iVar3 = iVar3 + 4;
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(param_1 + 0x88));
    }
    FUN_54453ca0(*(LPVOID *)(param_1 + 0x8c));
  }
  if (*(LPVOID *)(param_1 + 0x70) != (LPVOID)0x0) {
    FUN_54453ca0(*(LPVOID *)(param_1 + 0x70));
  }
  return;
}



/* ==== FUN_544420d0 @ 544420d0 ==== 
 * signature: undefined4 __fastcall FUN_544420d0(int * param_1)
 * body: 544420d0-5444212e
 */

undefined4 __fastcall FUN_544420d0(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((1 < (uint)param_1[0x1a]) && ((float)param_1[0x1d] != *(float *)(iVar1 + 0x78))) {
    return 0;
  }
  if ((*(int *)(iVar1 + 0x20a8) == param_1[0x1e]) &&
     (((*(int *)(iVar1 + 0x20ac) == param_1[0x1f] && (*(int *)(iVar1 + 0x20b0) == param_1[0x20])) &&
      (*(int *)(param_1[1] + 0x60) == param_1[0x21])))) {
    return 1;
  }
  return 0;
}



/* ==== FUN_54442130 @ 54442130 ==== 
 * signature: int __thiscall FUN_54442130(void * this, int * param_1, int * param_2, int * param_3)
 * body: 54442130-5444218b
 */

int __thiscall FUN_54442130(void *this,int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = FUN_54442190(this);
  if (iVar1 == 0) {
    if (*(int *)((int)this + 100) == 0) {
      lVar2 = __ftol();
      *param_1 = ((int)lVar2 << 0x10 | **(uint **)((int)this + 0x70)) << 8;
    }
    else {
      lVar2 = __ftol();
      *param_1 = (int)lVar2 << 0x18;
      *param_3 = *(int *)((int)this + 0x70);
    }
    *param_2 = *(int *)((int)this + 0x68);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_54442190 @ 54442190 ==== 
 * signature: int __fastcall FUN_54442190(int * param_1)
 * body: 54442190-544422e8
 */

int __fastcall FUN_54442190(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if (param_1[0x1b] != 0) {
    if (*(int *)(*param_1 + 0x27cc) != param_1[4]) {
      piVar1 = param_1 + 6;
      if (param_1[6] != 0) {
        *(int *)(param_1[6] + 0x14) = param_1[5];
      }
      *(int *)param_1[5] = *piVar1;
      *piVar1 = 0;
      param_1[5] = 0;
      iVar4 = *(int *)(*(int *)(*param_1 + 0x27cc) + 8);
      *piVar1 = iVar4;
      if (iVar4 != 0) {
        *(int **)(*(int *)(*(int *)(*param_1 + 0x27cc) + 8) + 0x14) = piVar1;
      }
      *(int **)(*(int *)(*param_1 + 0x27cc) + 8) = param_1;
      param_1[5] = *(int *)(*param_1 + 0x27cc) + 8;
      param_1[4] = *(int *)(*param_1 + 0x27cc);
    }
    return 0;
  }
  iVar4 = 0;
  if (0 < param_1[0x22]) {
    iVar5 = 0;
    do {
      iVar2 = FUN_544427a0(*(int **)(param_1[0x23] + iVar5));
      if (iVar2 != 0) {
        if (0 < iVar4) {
          iVar5 = 0;
          do {
            iVar5 = iVar5 + 4;
            FUN_544427c0(*(int **)(param_1[0x23] + -4 + iVar5));
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        return iVar2;
      }
      iVar5 = iVar5 + 4;
      iVar4 = iVar4 + 1;
      uVar3 = FUN_544427d0(*(int *)(param_1[0x23] + -4 + iVar5));
      *(undefined4 *)(param_1[0x1c] + -4 + iVar5) = uVar3;
    } while (iVar4 < param_1[0x22]);
  }
  piVar1 = param_1 + 6;
  param_1[0x1b] = 1;
  if (param_1[6] != 0) {
    *(int *)(param_1[6] + 0x14) = param_1[5];
  }
  *(int *)param_1[5] = *piVar1;
  *piVar1 = 0;
  param_1[5] = 0;
  iVar4 = *(int *)(*(int *)(*param_1 + 0x27cc) + 8);
  *piVar1 = iVar4;
  if (iVar4 != 0) {
    *(int **)(*(int *)(*(int *)(*param_1 + 0x27cc) + 8) + 0x14) = piVar1;
  }
  *(int **)(*(int *)(*param_1 + 0x27cc) + 8) = param_1;
  param_1[5] = *(int *)(*param_1 + 0x27cc) + 8;
  param_1[4] = *(int *)(*param_1 + 0x27cc);
  return 0;
}



/* ==== FUN_544422f0 @ 544422f0 ==== 
 * signature: undefined __fastcall FUN_544422f0(int param_1)
 * body: 544422f0-5444232f
 */

void __fastcall FUN_544422f0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(int *)(param_1 + 0x6c) != 0) {
    if (0 < *(int *)(param_1 + 0x88)) {
      iVar1 = 0;
      do {
        iVar1 = iVar1 + 4;
        iVar2 = iVar2 + 1;
        FUN_544427c0(*(int **)(*(int *)(param_1 + 0x8c) + -4 + iVar1));
      } while (iVar2 < *(int *)(param_1 + 0x88));
    }
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  return;
}



/* ==== FUN_54442330 @ 54442330 ==== 
 * signature: undefined __fastcall FUN_54442330(int * param_1)
 * body: 54442330-5444237d
 */

void __fastcall FUN_54442330(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 3;
  if (param_1[3] != 0) {
    *(int *)(param_1[3] + 8) = param_1[2];
  }
  *(int *)param_1[2] = *piVar1;
  *piVar1 = 0;
  param_1[2] = 0;
  iVar2 = *(int *)(*param_1 + 0x20b8);
  *piVar1 = iVar2;
  if (iVar2 != 0) {
    *(int **)(*(int *)(*param_1 + 0x20b8) + 8) = piVar1;
  }
  *(int **)(*param_1 + 0x20b8) = param_1;
  param_1[2] = *param_1 + 0x20b8;
  return;
}



/* ==== FUN_54442380 @ 54442380 ==== 
 * signature: int * __thiscall FUN_54442380(void * this, int param_1, int * param_2, int param_3)
 * body: 54442380-54442461
 */

int * __thiscall FUN_54442380(void *this,int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  
  *(int *)this = param_1;
  lVar5 = __ftol();
  lVar6 = __ftol();
  lVar7 = __ftol();
  lVar8 = __ftol();
  uVar3 = (((int)lVar5 << 0x10 | (uint)lVar6) << 8 | (int)lVar7 << 0x10 | (uint)lVar8) % 0x101;
  iVar1 = *(int *)(param_1 + 0x27dc + uVar3 * 4);
  *(int *)((int)this + 8) = iVar1;
  if (iVar1 != 0) {
    *(int **)(*(int *)(param_1 + 0x27dc + uVar3 * 4) + 4) = (int *)((int)this + 8);
  }
  *(void **)(*(int *)this + 0x27dc + uVar3 * 4) = this;
  iVar1 = *(int *)this;
  *(undefined4 *)((int)this + 0x20) = 1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(uint *)((int)this + 4) = iVar1 + uVar3 * 4 + 0x27dc;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(int *)((int)this + 0x30) = param_3;
  piVar4 = (int *)((int)this + 0x34);
  for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *param_2;
    param_2 = param_2 + 1;
    piVar4 = piVar4 + 1;
  }
  *(undefined4 *)((int)this + 0x84) = *(undefined4 *)(iVar1 + 0x20ac);
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(iVar1 + 0x20b0);
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  return this;
}



/* ==== FUN_54442470 @ 54442470 ==== 
 * signature: undefined __fastcall FUN_54442470(int param_1)
 * body: 54442470-54442493
 */

void __fastcall FUN_54442470(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(param_1 + 4);
  }
  **(undefined4 **)(param_1 + 4) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}



/* ==== FUN_544424a0 @ 544424a0 ==== 
 * signature: undefined4 __cdecl FUN_544424a0(int param_1, int param_2)
 * body: 544424a0-54442573
 */

undefined4 __cdecl FUN_544424a0(int param_1,int param_2)

{
  if (((((*(float *)(param_2 + 0x14) == *(float *)(param_1 + 0x14)) &&
        (*(float *)(param_2 + 0x18) == *(float *)(param_1 + 0x18))) &&
       (*(float *)(param_2 + 0x1c) == *(float *)(param_1 + 0x1c))) &&
      ((((*(float *)(param_2 + 4) == *(float *)(param_1 + 4) &&
         (*(float *)(param_2 + 8) == *(float *)(param_1 + 8))) &&
        ((*(float *)(param_2 + 0xc) == *(float *)(param_1 + 0xc) &&
         ((*(float *)(param_2 + 0x24) == *(float *)(param_1 + 0x24) &&
          (*(float *)(param_1 + 0x28) == *(float *)(param_2 + 0x28))))))) &&
       (*(float *)(param_2 + 0x2c) == *(float *)(param_1 + 0x2c))))) &&
     ((((*(float *)(param_2 + 0x34) == *(float *)(param_1 + 0x34) &&
        (*(float *)(param_2 + 0x38) == *(float *)(param_1 + 0x38))) &&
       (*(float *)(param_2 + 0x3c) == *(float *)(param_1 + 0x3c))) &&
      ((*(float *)(param_2 + 0x44) == *(float *)(param_1 + 0x44) &&
       (*(int *)(param_2 + 0x4c) == *(int *)(param_1 + 0x4c))))))) {
    return 1;
  }
  return 0;
}



/* ==== FUN_54442580 @ 54442580 ==== 
 * signature: int __stdcall FUN_54442580(void)
 * body: 54442580-544425d4
 */

int FUN_54442580(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar4 = __ftol();
  uVar1 = (int)(uint)lVar4 >> 0x1f;
  lVar5 = __ftol();
  uVar2 = (int)(uint)lVar5 >> 0x1f;
  lVar6 = __ftol();
  uVar3 = (int)(uint)lVar6 >> 0x1f;
  return (((uint)lVar6 ^ uVar3) - uVar3) +
         ((((uint)lVar4 ^ uVar1) - uVar1) - uVar2) + ((uint)lVar5 ^ uVar2);
}



/* ==== FUN_544425e0 @ 544425e0 ==== 
 * signature: int __stdcall FUN_544425e0(void)
 * body: 544425e0-54442641
 */

int FUN_544425e0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar6 = __ftol();
  lVar7 = __ftol();
  uVar5 = (int)lVar6 - (int)lVar7;
  uVar4 = (int)uVar5 >> 0x1f;
  iVar1 = FUN_54442580();
  iVar2 = FUN_54442580();
  iVar3 = FUN_54442580();
  return iVar3 + ((uVar5 ^ uVar4) - uVar4) + iVar1 + iVar2;
}



/* ==== FUN_54442650 @ 54442650 ==== 
 * signature: int * __cdecl FUN_54442650(int param_1, int * param_2)
 * body: 54442650-54442778
 */

int * __cdecl FUN_54442650(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  void *this;
  void *unaff_EBX;
  int unaff_ESI;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  float local_8;
  undefined1 local_4 [4];
  
  lVar3 = __ftol();
  lVar4 = __ftol();
  lVar5 = __ftol();
  lVar6 = __ftol();
  if (((uint)param_2[0x13] < 2) || (*(int *)(param_1 + 0x20ac) != 0)) {
    local_8 = 0.0;
  }
  else {
    local_8 = *(float *)(param_1 + 0x78);
  }
  piVar2 = *(int **)(param_1 + 0x27dc +
                    ((((int)lVar3 << 0x10 | (uint)lVar4) << 8 | (int)lVar5 << 0x10 | (uint)lVar6) %
                    0x101) * 4);
  if (piVar2 != (int *)0x0) {
    do {
      iVar1 = FUN_544424a0((int)(piVar2 + 0xd),(int)param_2);
      if ((((iVar1 != 0) && ((float)piVar2[0xc] == local_8)) &&
          (*(int *)(param_1 + 0x20ac) == piVar2[0x21])) &&
         (*(int *)(param_1 + 0x20b0) == piVar2[0x22])) break;
      piVar2 = (int *)piVar2[2];
    } while (piVar2 != (int *)0x0);
    if (piVar2 != (int *)0x0) {
      piVar2[8] = piVar2[8] + 1;
      return piVar2;
    }
  }
  iVar1 = (**(code **)RLDDIMalloc_exref)(local_4,0x8c);
  this = (void *)0x0;
  if (iVar1 == 0) {
    this = unaff_EBX;
  }
  if (this != (void *)0x0) {
    piVar2 = FUN_54442380(this,param_1,param_2,unaff_ESI);
    return piVar2;
  }
  return (int *)0x0;
}



/* ==== FUN_54442780 @ 54442780 ==== 
 * signature: undefined __fastcall FUN_54442780(int param_1)
 * body: 54442780-5444279e
 */

void __fastcall FUN_54442780(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20) + -1;
  *(int *)(param_1 + 0x20) = iVar1;
  if ((iVar1 == 0) && (param_1 != 0)) {
    FUN_54442470(param_1);
    (**(code **)RLDDIFree_exref)(param_1);
  }
  return;
}



/* ==== FUN_544427a0 @ 544427a0 ==== 
 * signature: int __fastcall FUN_544427a0(int * param_1)
 * body: 544427a0-544427b9
 */

int __fastcall FUN_544427a0(int *param_1)

{
  int iVar1;
  
  if ((param_1[9] == 0) && (iVar1 = FUN_544427e0(param_1), iVar1 != 0)) {
    return iVar1;
  }
  param_1[9] = param_1[9] + 1;
  return 0;
}



/* ==== FUN_544427c0 @ 544427c0 ==== 
 * signature: undefined __fastcall FUN_544427c0(int * param_1)
 * body: 544427c0-544427ce
 */

void __fastcall FUN_544427c0(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[9];
  param_1[9] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    FUN_544428f0(param_1);
    return;
  }
  return;
}



/* ==== FUN_544427d0 @ 544427d0 ==== 
 * signature: undefined4 __fastcall FUN_544427d0(int param_1)
 * body: 544427d0-544427d6
 */

undefined4 __fastcall FUN_544427d0(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x28) + 8);
}



/* ==== FUN_544427e0 @ 544427e0 ==== 
 * signature: undefined4 __fastcall FUN_544427e0(int * param_1)
 * body: 544427e0-544428e0
 */

undefined4 __fastcall FUN_544427e0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = RLDDIRampmapAllocate(*(undefined4 *)(*param_1 + 0x20a4),param_1[0x20]);
  param_1[10] = iVar3;
  if (iVar3 == 0) {
    iVar3 = 0x7fffffff;
    while( true ) {
      iVar5 = 0;
      for (iVar2 = *(int *)(*param_1 + 0x27d4); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x14)) {
        if (((*(int *)(iVar2 + 0x28) != 0) && (*(int *)(iVar2 + 0x80) == param_1[0x20])) &&
           (iVar4 = FUN_544425e0(), iVar4 < iVar3)) {
          iVar3 = iVar4;
          iVar5 = iVar2;
        }
      }
      if (iVar5 != 0) break;
      param_1[0x20] = *(int *)(*(int *)(*param_1 + 0x27d4) + 0x80);
    }
    iVar3 = *(int *)(iVar5 + 0xc);
    piVar1 = (int *)(iVar5 + 0xc);
    param_1[5] = iVar3;
    if (iVar3 != 0) {
      *(int **)(*piVar1 + 0x10) = param_1 + 5;
    }
    *piVar1 = (int)param_1;
    param_1[4] = (int)piVar1;
    iVar3 = *(int *)(iVar5 + 0x28);
    param_1[0xb] = 0;
    param_1[10] = iVar3;
    return 0;
  }
  param_1[0xb] = 1;
  FUN_54443230(param_1);
  iVar3 = *(int *)(*param_1 + 0x27d4);
  param_1[5] = iVar3;
  if (iVar3 != 0) {
    *(int **)(*(int *)(*param_1 + 0x27d4) + 0x10) = param_1 + 5;
  }
  *(int **)(*param_1 + 0x27d4) = param_1;
  param_1[3] = 0;
  param_1[4] = *param_1 + 0x27d4;
  return 0;
}



/* ==== FUN_544428f0 @ 544428f0 ==== 
 * signature: undefined __fastcall FUN_544428f0(int * param_1)
 * body: 544428f0-54442a6e
 */

void __fastcall FUN_544428f0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (param_1[5] != 0) {
    *(int *)(param_1[5] + 0x10) = param_1[4];
  }
  *(int *)param_1[4] = param_1[5];
  param_1[5] = 0;
  param_1[4] = 0;
  if (param_1[6] != 0) {
    if (param_1[7] != 0) {
      *(int *)(param_1[7] + 0x18) = param_1[6];
    }
    *(int *)param_1[6] = param_1[7];
    param_1[7] = 0;
    param_1[6] = 0;
  }
  if (param_1[0xb] != 0) {
    iVar3 = param_1[3];
    if (iVar3 == 0) {
      iVar4 = 0;
      iVar3 = **(int **)(*param_1 + 0x20a4);
      if (0 < *(int *)(param_1[10] + 0xc)) {
        do {
          iVar1 = *(int *)(param_1[10] + 8) + iVar4;
          iVar4 = iVar4 + 1;
          (**(code **)(iVar3 + 0xc))(iVar3,iVar1,0,0,0);
        } while (iVar4 < *(int *)(param_1[10] + 0xc));
      }
      RLDDIRampmapFree(*(undefined4 *)(*param_1 + 0x20a4),param_1[10]);
    }
    else {
      *(undefined4 *)(iVar3 + 0x2c) = 1;
      if (*(int *)(iVar3 + 0x18) == 0) {
        iVar4 = *(int *)(*param_1 + 0x27d8);
        *(int *)(iVar3 + 0x1c) = iVar4;
        if (iVar4 != 0) {
          *(int **)(*(int *)(*param_1 + 0x27d8) + 0x18) = (int *)(iVar3 + 0x1c);
        }
        *(int *)(*param_1 + 0x27d8) = iVar3;
        *(int *)(iVar3 + 0x18) = *param_1 + 0x27d8;
      }
      piVar2 = (int *)(iVar3 + 0x14);
      if (*(int *)(iVar3 + 0x14) != 0) {
        *(undefined4 *)(*(int *)(iVar3 + 0x14) + 0x10) = *(undefined4 *)(iVar3 + 0x10);
      }
      **(int **)(iVar3 + 0x10) = *piVar2;
      *piVar2 = 0;
      *(undefined4 *)(iVar3 + 0x10) = 0;
      iVar4 = *(int *)(*param_1 + 0x27d4);
      *piVar2 = iVar4;
      if (iVar4 != 0) {
        *(int **)(*(int *)(*param_1 + 0x27d4) + 0x10) = piVar2;
      }
      *(int *)(*param_1 + 0x27d4) = iVar3;
      *(int *)(iVar3 + 0x10) = *param_1 + 0x27d4;
      *(undefined4 *)(iVar3 + 0xc) = 0;
      piVar2 = (int *)(iVar3 + 0xc);
      iVar3 = param_1[3];
      if (param_1[3] != 0) {
        do {
          iVar4 = *(int *)(iVar3 + 0x14);
          iVar1 = *piVar2;
          *(int *)(iVar3 + 0x14) = iVar1;
          if (iVar1 != 0) {
            *(int **)(*piVar2 + 0x10) = (int *)(iVar3 + 0x14);
          }
          *piVar2 = iVar3;
          *(int **)(iVar3 + 0x10) = piVar2;
          iVar3 = iVar4;
        } while (iVar4 != 0);
        param_1[10] = 0;
        return;
      }
    }
  }
  param_1[10] = 0;
  return;
}



/* ==== FUN_54442a70 @ 54442a70 ==== 
 * signature: undefined __fastcall FUN_54442a70(int * param_1)
 * body: 54442a70-54442e01
 */

void __fastcall FUN_54442a70(int *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  int local_10;
  
  iVar1 = *(int *)(param_1[10] + 8);
  iVar7 = *(int *)(param_1[10] + 0xc);
  iVar2 = **(int **)(*param_1 + 0x20a4);
  if ((iVar7 < 3) ||
     ((((param_1[0x16] & 0x7fffffffU) == 0 && ((param_1[0x17] & 0x7fffffffU) == 0)) &&
      ((param_1[0x18] & 0x7fffffffU) == 0)))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (iVar7 == 1) {
    lVar9 = __ftol();
    uVar4 = (undefined4)lVar9;
    lVar9 = __ftol();
    uVar5 = (undefined4)lVar9;
    lVar9 = __ftol();
    (**(code **)(iVar2 + 0xc))(iVar2,iVar1,(int)lVar9,uVar5,uVar4);
    return;
  }
  if (bVar3) {
    local_10 = (int)(iVar7 + (iVar7 >> 0x1f & 3U)) >> 2;
    iVar7 = (int)(iVar7 * 3 + (iVar7 * 3 >> 0x1f & 3U)) >> 2;
  }
  else {
    local_10 = 0;
  }
  iVar8 = 0;
  if (0 < iVar7) {
    do {
      if (DAT_5445d6dc != 0) {
        __adj_fdiv_m32((uint)(float)(iVar7 + -1));
      }
      lVar9 = __ftol();
      uVar4 = (undefined4)lVar9;
      lVar9 = __ftol();
      uVar5 = (undefined4)lVar9;
      lVar9 = __ftol();
      iVar6 = iVar1 + iVar8;
      iVar8 = iVar8 + 1;
      (**(code **)(iVar2 + 0xc))(iVar2,iVar6,(int)lVar9,uVar5,uVar4);
    } while (iVar8 < iVar7);
  }
  if ((local_10 != 0) && (iVar8 = 0, 0 < local_10)) {
    do {
      iVar8 = iVar8 + 1;
      if (DAT_5445d6dc != 0) {
        __adj_fdiv_m32((uint)(float)(local_10 + -1));
      }
      lVar9 = __ftol();
      uVar4 = (undefined4)lVar9;
      lVar9 = __ftol();
      uVar5 = (undefined4)lVar9;
      lVar9 = __ftol();
      (**(code **)(iVar2 + 0xc))(iVar2,iVar7 + -1 + iVar8 + iVar1,(int)lVar9,uVar5,uVar4);
    } while (iVar8 < local_10);
  }
  return;
}



/* ==== FUN_54442e10 @ 54442e10 ==== 
 * signature: undefined __fastcall FUN_54442e10(int * param_1)
 * body: 54442e10-54443228
 */

void __fastcall FUN_54442e10(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  int local_8;
  
  iVar1 = *(int *)(param_1[10] + 8);
  iVar2 = **(int **)(*param_1 + 0x20a4);
  uVar3 = *(uint *)(*param_1 + 0x20b0) & 0xff;
  iVar7 = *(int *)(param_1[10] + 0xc);
  if ((iVar7 < 3) ||
     ((((param_1[0x16] & 0x7fffffffU) == 0 && ((param_1[0x17] & 0x7fffffffU) == 0)) &&
      ((param_1[0x18] & 0x7fffffffU) == 0)))) {
    uVar3 = 0;
  }
  if (iVar7 == 1) {
    lVar9 = __ftol();
    uVar4 = (undefined4)lVar9;
    lVar9 = __ftol();
    uVar5 = (undefined4)lVar9;
    lVar9 = __ftol();
    (**(code **)(iVar2 + 0xc))(iVar2,iVar1,(int)lVar9,uVar5,uVar4);
    return;
  }
  if (uVar3 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = (int)(iVar7 + (iVar7 >> 0x1f & 3U)) >> 2;
    iVar7 = (int)(iVar7 * 3 + (iVar7 * 3 >> 0x1f & 3U)) >> 2;
  }
  iVar8 = 0;
  if (0 < iVar7) {
    do {
      if (DAT_5445d6dc != 0) {
        __adj_fdiv_m32((uint)(float)(iVar7 + -1));
      }
      lVar9 = __ftol();
      uVar4 = (undefined4)lVar9;
      lVar9 = __ftol();
      uVar5 = (undefined4)lVar9;
      lVar9 = __ftol();
      iVar6 = iVar1 + iVar8;
      iVar8 = iVar8 + 1;
      (**(code **)(iVar2 + 0xc))(iVar2,iVar6,(int)lVar9,uVar5,uVar4);
    } while (iVar8 < iVar7);
  }
  if ((local_8 != 0) && (iVar8 = 0, 0 < local_8)) {
    do {
      iVar8 = iVar8 + 1;
      if (DAT_5445d6dc != 0) {
        __adj_fdiv_m32((uint)(float)(local_8 + -1));
      }
      lVar9 = __ftol();
      uVar4 = (undefined4)lVar9;
      lVar9 = __ftol();
      uVar5 = (undefined4)lVar9;
      lVar9 = __ftol();
      (**(code **)(iVar2 + 0xc))(iVar2,iVar7 + -1 + iVar8 + iVar1,(int)lVar9,uVar5,uVar4);
    } while (iVar8 < local_8);
  }
  return;
}



/* ==== FUN_54443230 @ 54443230 ==== 
 * signature: undefined __fastcall FUN_54443230(int * param_1)
 * body: 54443230-5444326a
 */

void __fastcall FUN_54443230(int *param_1)

{
  if (param_1[6] != 0) {
    if (param_1[7] != 0) {
      *(int *)(param_1[7] + 0x18) = param_1[6];
    }
    *(int *)param_1[6] = param_1[7];
    param_1[7] = 0;
    param_1[6] = 0;
  }
  if (param_1[0x21] != 0) {
    FUN_54442e10(param_1);
    return;
  }
  FUN_54442a70(param_1);
  return;
}



/* ==== FUN_54443270 @ 54443270 ==== 
 * signature: undefined __cdecl FUN_54443270(float * param_1)
 * body: 54443270-54443323
 */

void __cdecl FUN_54443270(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *extraout_ECX;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 extraout_ST0;
  float10 extraout_ST1;
  int local_18;
  int local_10;
  int local_8;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  local_18 = SUB84((double)fVar1,0);
  if (((((ulonglong)(double)fVar1 & 0x7fffffff00000000) != 0 || local_18 != 0) ||
      (local_10 = SUB84((double)fVar2,0),
      ((ulonglong)(double)fVar2 & 0x7fffffff00000000) != 0 || local_10 != 0)) ||
     (local_8 = SUB84((double)fVar3,0),
     ((ulonglong)(double)fVar3 & 0x7fffffff00000000) != 0 || local_8 != 0)) {
    fVar4 = (float10)fVar1;
    fVar5 = (float10)fVar2;
    if (DAT_5445d6dc == 0) {
      fVar6 = (float10)1.0 /
              SQRT((float10)fVar1 * (float10)fVar1 +
                   (float10)fVar2 * (float10)fVar2 + (float10)fVar3 * (float10)fVar3);
    }
    else {
      __adj_fdivr_m64(0,0x3ff00000);
      param_1 = extraout_ECX;
      fVar6 = extraout_ST0;
      fVar5 = extraout_ST1;
    }
    *param_1 = (float)(fVar4 * fVar6);
    param_1[1] = (float)(fVar5 * fVar6);
    param_1[2] = (float)(fVar6 * (float10)fVar3);
  }
  return;
}



/* ==== FUN_54443330 @ 54443330 ==== 
 * signature: uint __cdecl FUN_54443330(char * param_1, undefined4 param_2, int * param_3, int * param_4)
 * body: 54443330-54443817
 */

uint __cdecl FUN_54443330(char *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint local_10;
  undefined4 *local_c;
  undefined4 uStack_8;
  int local_4;
  
  local_4 = 0;
  local_10 = 0x887600ff;
  switch(param_2) {
  case 0:
    *(char **)(*(int *)(param_1 + 0x1c) + 4) = param_1;
    uVar2 = (**(code **)(param_1 + 0x18))(param_1,0x25,0,param_1 + 0x20a4);
    if (uVar2 != 0) {
      return uVar2;
    }
    *param_4 = (int)FUN_54443330;
    param_4[2] = (int)FUN_54443330;
    param_4[0x18] = (int)FUN_54446990;
    param_4[0x17] = (int)FUN_54443330;
    param_4[0x19] = (int)FUN_54443a30;
    param_4[0x11] = (int)FUN_54443330;
    param_4[0x12] = (int)FUN_54443330;
    param_4[0x13] = (int)FUN_54443330;
    param_4[0x14] = (int)FUN_54443330;
    param_4[0x16] = (int)FUN_54443330;
    param_4[0x10] = (int)FUN_54443330;
    param_4[0x34] = (int)FUN_54443330;
    param_4[0x3d] = (int)FUN_54443330;
    param_4[4] = (int)FUN_54443330;
    param_4[0x33] = (int)FUN_54446b70;
    param_4[0x3e] = (int)FUN_54443330;
    param_4[0x3f] = (int)FUN_54443330;
    param_4[0x40] = (int)FUN_54443330;
    param_4[0x41] = (int)FUN_54443330;
    param_4[0x4d] = (int)FUN_54443330;
    param_4[0x2b] = (int)FUN_54443330;
    param_4[0x2c] = (int)FUN_54443330;
    param_4[0x2d] = (int)FUN_54443330;
    return 0;
  default:
    goto LAB_544437ce;
  case 2:
    FUN_54441b00((int)param_1);
    (**(code **)(param_1 + 0x18))(param_1,0x26,0,*(undefined4 *)(param_1 + 0x20a4));
    return 0;
  case 4:
    *(int **)(param_1 + 0x20a8) = param_3;
    iVar3 = *(int *)(param_1 + 4);
    if (iVar3 == 0) {
      return 0;
    }
    uVar2 = (**(code **)(iVar3 + 0x18))(iVar3,param_2,param_3,param_4);
    return uVar2;
  case 0x10:
    if (*(int *)(param_1 + 0x20) + -1 < (int)param_3) {
      uVar2 = (int)param_3 * 0x25 + 0x25;
      uVar1 = (**(code **)RLDDIMalloc_exref)(&local_c,uVar2 * 4);
      if (uVar1 != 0) {
        return uVar1;
      }
      puVar4 = local_c;
      for (uVar2 = uVar2 & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined1 *)puVar4 = 0;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
      }
      puVar4 = *(undefined4 **)(param_1 + 0x24);
      puVar5 = local_c;
      for (uVar2 = (uint)(*(int *)(param_1 + 0x20) * 0x94) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      if (*(int *)(param_1 + 0x24) != 0) {
        (**(code **)RLDDIFree_exref)(*(int *)(param_1 + 0x24));
      }
      *(undefined4 **)(param_1 + 0x24) = local_c;
      *(int *)(param_1 + 0x20) = (int)param_3 + 1;
    }
    piVar6 = (int *)(*(int *)(param_1 + 0x24) + (int)param_3 * 0x94);
    for (iVar3 = 0x25; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar6 = *param_4;
      param_4 = param_4 + 1;
      piVar6 = piVar6 + 1;
    }
    *(undefined4 *)(**(int **)(param_1 + 0x1c) + 0x1b4) = 1;
    return 0;
  case 0x11:
    iVar3 = *param_4;
    *(int *)(param_1 + 0x88) = iVar3;
    *(uint *)(param_1 + 0x20ac) = (uint)(iVar3 != 0);
    break;
  case 0x12:
    *(int *)(param_1 + 0x8c) = *param_4;
    break;
  case 0x13:
    *(int *)(param_1 + 0x90) = *param_4;
    break;
  case 0x14:
    *(int *)(param_1 + 0x94) = *param_4;
    break;
  case 0x16:
    *(int **)(param_1 + 0x20b0) = param_3;
    break;
  case 0x17:
    if (*(int *)(param_1 + 0x2be8) == 0) {
      return 0;
    }
    if (*(int *)(*(int *)(param_1 + 0x2be8) + 0x58) != 1) {
      if (*(int *)(param_1 + 0x20) == 1) {
        piVar6 = *(int **)(param_1 + 0x24);
        if (((((*piVar6 == 3) || (*piVar6 == 4)) && (0 < piVar6[6])) &&
            ((piVar6[6] < 0x3f800001 && (*(int *)(param_1 + 0x20ac) == 0)))) && (piVar6[1] == 1)) {
          if (*(int *)(param_1 + 0x2be4) == 0) {
            uVar2 = FUN_544465f0((int)param_1,(int)param_3,(int)param_4);
            return uVar2;
          }
          uVar2 = FUN_54446700((int)param_1,(int)param_3,(int)param_4);
          return uVar2;
        }
      }
      if (*(int *)(param_1 + 0x2be4) == 0) {
        uVar2 = FUN_544457c0((int)param_1,(uint)param_3,(int)param_4);
        return uVar2;
      }
      uVar2 = FUN_54443c10((int)param_1,(uint)param_3,(int)param_4);
      return uVar2;
    }
    FUN_54446990((int)param_1,param_2,(int)param_3,(int)param_4);
    return 0;
  case 0x18:
    uVar2 = FUN_54446990((int)param_1,param_2,(int)param_3,(int)param_4);
    return uVar2;
  case 0x19:
    uVar2 = FUN_54443a30((int)param_1,param_2,(int)param_3,(int)param_4);
    return uVar2;
  case 0x2b:
  case 0x2c:
  case 0x2d:
    FUN_544438c0((int)param_1);
    goto LAB_544437ce;
  case 0x33:
    uVar2 = FUN_54446b70((int)param_1,param_2,param_3,(int)param_4);
    return uVar2;
  case 0x34:
    local_c = (undefined4 *)((uint)param_3 >> 0x18);
    uStack_8 = 0;
    *(float *)(param_1 + 0x78) = (float)((float10)local_c * (float10)0.00390625);
    *(int **)(param_1 + 0xa0) = param_3;
    break;
  case 0x3d:
    uVar2 = FUN_54446b40(param_1,param_4);
    return uVar2;
  case 0x3e:
    uVar2 = FUN_54446d30(param_1);
    return uVar2;
  case 0x3f:
    uVar2 = FUN_54446d90(param_1,param_3);
    return uVar2;
  case 0x40:
    *param_4 = (int)(param_3 + 3);
    return 0;
  case 0x41:
    FUN_54441be0(param_3,(char *)param_4);
    return 0;
  case 0x4d:
    if (param_3 == (int *)0x0) {
      FUN_544439b0((int)param_1);
    }
    else {
      FUN_544438c0((int)param_1);
    }
LAB_544437ce:
    local_4 = 1;
  }
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 != 0) {
    local_10 = (**(code **)(iVar3 + 0x18))(iVar3,param_2,param_3,param_4);
  }
  if ((local_4 == 0) && (local_10 == 0x887600ff)) {
    return 0;
  }
  return local_10;
}



/* ==== FUN_544438c0 @ 544438c0 ==== 
 * signature: undefined __cdecl FUN_544438c0(int param_1)
 * body: 544438c0-544439ae
 */

void __cdecl FUN_544438c0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (*(int *)(param_1 + 0x27d0) == 0) {
    piVar1 = (int *)(param_1 + 0x27c4);
    piVar4 = (int *)((*(uint *)(param_1 + 0x27c4) - param_1 == 0x27c4) - 1 &
                    *(uint *)(param_1 + 0x27c4));
    *(undefined4 *)(param_1 + 0x27d0) = 1;
    if (piVar4[1] - param_1 == 0x27c4) {
      *piVar1 = *piVar4;
    }
    else {
      *(int *)piVar4[1] = *piVar4;
    }
    if (*piVar4 - param_1 == 0x27c4) {
      *(int *)(param_1 + 0x27c8) = piVar4[1];
    }
    else {
      *(int *)(*piVar4 + 4) = piVar4[1];
    }
    piVar4[1] = 0;
    *piVar4 = (int)piVar1;
    piVar4[1] = *(int *)(param_1 + 0x27c8);
    if (*piVar1 - param_1 == 0x27c4) {
      *piVar1 = (int)piVar4;
    }
    else {
      **(undefined4 **)(param_1 + 0x27c8) = piVar4;
    }
    *(int **)(param_1 + 0x27c8) = piVar4;
    *(int **)(param_1 + 0x27cc) = piVar4;
    piVar1 = *(int **)(param_1 + 0x27d8);
    while (piVar1 != (int *)0x0) {
      FUN_54443230(piVar1);
      piVar1 = *(int **)(param_1 + 0x27d8);
    }
    iVar2 = *(int *)(param_1 + 0x20b8);
    while (iVar3 = iVar2, iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 0xc);
      if ((*(int *)(iVar3 + 0x6c) == 0) && (iVar3 != 0)) {
        FUN_54442020(iVar3);
        (**(code **)RLDDIFree_exref)(iVar3);
      }
    }
  }
  return;
}



/* ==== FUN_544439b0 @ 544439b0 ==== 
 * signature: undefined __cdecl FUN_544439b0(int param_1)
 * body: 544439b0-54443a2b
 */

void __cdecl FUN_544439b0(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0x27cc) + 4);
  *(undefined4 *)(param_1 + 0x27d0) = 0;
  uVar2 = (*(uint *)(param_1 + 0x27c4) - param_1 == 0x27c4) - 1 & *(uint *)(param_1 + 0x27c4);
  for (iVar3 = *(int *)(((uVar1 - param_1 == 0x27c4) - 1 & uVar1) + 8); iVar3 != 0;
      iVar3 = *(int *)(iVar3 + 0x18)) {
    FUN_544422f0(iVar3);
  }
  iVar3 = *(int *)(uVar2 + 8);
  if (iVar3 != 0) {
    if (iVar3 == 0) goto LAB_54443a22;
    do {
      FUN_54442020(iVar3);
      (**(code **)RLDDIFree_exref)(iVar3);
LAB_54443a22:
      iVar3 = *(int *)(uVar2 + 8);
    } while (iVar3 != 0);
  }
  return;
}



/* ==== FUN_54443a30 @ 54443a30 ==== 
 * signature: int __cdecl FUN_54443a30(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 54443a30-54443c05
 */

int __cdecl FUN_54443a30(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint *puVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  longlong lVar6;
  uint local_24;
  float local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  uint local_10;
  int local_c;
  int local_8;
  int local_4;
  
  if (*(void **)(param_1 + 0x2be8) == (void *)0x0) {
    return -0x7ff8ffa9;
  }
  iVar3 = FUN_54441d50(*(void **)(param_1 + 0x2be8),(int *)&local_24,&local_1c,&local_c);
  if (iVar3 == 0) {
    local_1c = local_1c + -1;
    local_10 = local_24 >> 0x18;
    local_24 = local_24 & 0xffffff;
    local_8 = *(int *)(param_4 + 8);
    iVar3 = *(int *)(param_4 + 4);
    piVar5 = (int *)(*(int *)(param_4 + 0xc) + 0x10);
    local_4 = *(int *)(param_4 + 0x10);
    if (*(int *)(param_1 + 0x2be4) == 0) {
      for (; param_3 != 0; param_3 = param_3 + -1) {
        puVar1 = (uint *)(iVar3 + 0x10);
        iVar3 = iVar3 + local_8;
        *piVar5 = (((*puVar1 >> 0x18) * local_10) / 0xff << 0x10 |
                  ((*puVar1 & 0xff) * local_1c) / 0xff) * 0x100 + local_24;
        piVar5[1] = local_c;
        piVar5 = (int *)((int)piVar5 + local_4);
      }
    }
    else if (param_3 != 0) {
      do {
        iVar4 = (*(uint *)(iVar3 + 0x10) >> 0x18) * local_10;
        fVar2 = (float)(*(uint *)(iVar3 + 0x10) & 0xff) * 0.003921569;
        local_20 = (float)(*(uint *)(iVar3 + 0x14) & 0xff) * 0.003921569;
        local_20 = (fVar2 - local_20 * fVar2) * 3.0 * 0.25 + local_20;
        if (0.0 <= local_20) {
          if (0x3f800000 < (int)local_20) {
            local_20 = 1.0;
          }
        }
        else {
          local_20 = 0.0;
        }
        local_18 = local_1c;
        uStack_14 = 0;
        lVar6 = __ftol();
        iVar3 = iVar3 + local_8;
        *piVar5 = ((uint)lVar6 | iVar4 / 0xff << 0x10) * 0x100 + local_24;
        piVar5[1] = local_c;
        piVar5 = (int *)((int)piVar5 + local_4);
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      return 0;
    }
    iVar3 = 0;
  }
  return iVar3;
}



/* ==== FUN_54443c10 @ 54443c10 ==== 
 * signature: int __cdecl FUN_54443c10(int param_1, uint param_2, int param_3)
 * body: 54443c10-54443ede
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_54443c10(int param_1,uint param_2,int param_3)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  float *pfVar11;
  uint local_3c;
  float local_38;
  float local_34;
  int local_20;
  int local_1c;
  double local_18;
  int local_10;
  int local_c;
  float local_8;
  int local_4;
  
  iVar2 = *(int *)(param_1 + 0x2be4);
  pfVar1 = (float *)(param_1 + 0xa4);
  local_c = *(int *)(*(int *)(param_1 + 4) + 0x230);
  if (*(void **)(param_1 + 0x2be8) == (void *)0x0) {
    return -0x7ff8ffa9;
  }
  iVar8 = FUN_54441d50(*(void **)(param_1 + 0x2be8),&local_20,&local_10,&local_1c);
  if (iVar8 == 0) {
    iVar8 = *(int *)(param_3 + 8);
    pfVar11 = *(float **)(param_3 + 4);
    piVar9 = (int *)(*(int *)(param_3 + 0xc) + 0x10);
    iVar3 = *(int *)(param_3 + 0x10);
    local_18 = (double)(ulonglong)(local_10 - 1);
    local_8 = (float)(longlong)local_18;
    iVar4 = *(int *)(param_1 + 0x20);
    if (iVar4 == 0) {
      for (; param_2 != 0; param_2 = param_2 - 1) {
        *piVar9 = local_20;
        piVar9[1] = local_1c;
        piVar9 = (int *)((int)piVar9 + iVar3);
      }
      return 0;
    }
    FUN_544450e0(param_1);
    local_4 = iVar8;
    for (; 0 < (int)param_2; param_2 = param_2 - local_3c) {
      pfVar5 = pfVar1;
      uVar6 = param_2;
      local_3c = param_2;
      if (0x400 < param_2) {
        local_3c = 0x400;
        uVar6 = local_3c;
      }
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        pfVar5[1] = 0.0;
        *pfVar5 = 0.0;
        pfVar5 = pfVar5 + 2;
      }
      puVar10 = *(undefined4 **)(param_1 + 0x24);
      local_38 = (float)iVar4;
      if (0 < iVar4) {
        do {
          if ((puVar10[2] != 0) && ((puVar10[0x24] & 1) != 0)) {
            switch(*puVar10) {
            case 1:
              FUN_54444170(local_3c,pfVar11,iVar8,pfVar1,iVar2,(int)puVar10);
              break;
            case 2:
              FUN_544449a0(local_3c,pfVar11,iVar8,pfVar1,iVar2,(int)puVar10);
              break;
            case 3:
            case 4:
              FUN_54443ef0(local_3c,pfVar11,iVar8,pfVar1,iVar2,(int)puVar10);
            }
          }
          puVar10 = puVar10 + 0x25;
          local_38 = (float)((int)local_38 + -1);
        } while (local_38 != 0.0);
      }
      pfVar5 = pfVar1;
      uVar6 = local_3c;
      piVar7 = piVar9;
      if (*(int *)(param_1 + 0x20ac) != 0) {
        FUN_544468d0(param_1,local_3c,*(int *)(param_3 + 0xc),*(int *)(param_3 + 0x10),pfVar1);
      }
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        local_38 = *pfVar5;
        if ((uint)local_38 < 0x80000001) {
          if (0x3f800000 < (int)local_38) {
            local_38 = 1.0;
          }
        }
        else {
          local_38 = 0.0;
        }
        if ((local_c == 0) || (local_34 = pfVar5[1], 0x80000000 < (uint)local_34)) {
          local_34 = 0.0;
        }
        else if (0x3f800000 < (int)local_34) {
          local_34 = 1.0;
        }
        local_18 = (double)(((local_38 - local_34 * local_38) * 3.0 * 0.25 + local_34) * local_8 +
                           (float)_DAT_5445b410);
        *piVar7 = local_20 + local_18._0_4_;
        piVar7[1] = local_1c;
        pfVar5 = pfVar5 + 2;
        iVar8 = local_4;
        piVar7 = (int *)((int)piVar7 + iVar3);
      }
      pfVar11 = (float *)((int)pfVar11 + iVar8 * local_3c);
      piVar9 = (int *)((int)piVar9 + iVar3 * local_3c);
    }
    iVar8 = 0;
  }
  return iVar8;
}



/* ==== FUN_54443ef0 @ 54443ef0 ==== 
 * signature: undefined __cdecl FUN_54443ef0(int param_1, float * param_2, int param_3, float * param_4, int param_5, int param_6)
 * body: 54443ef0-54444169
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54443ef0(int param_1,float *param_2,int param_3,float *param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float10 extraout_ST0;
  longlong lVar10;
  int local_3c;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  
  fVar1 = *(float *)(param_6 + 0x18);
  if ((*(int *)(param_6 + 8) != 0) && ((*(uint *)(param_6 + 0x90) & 1) != 0)) {
    fVar2 = *(float *)(param_6 + 0x40);
    fVar3 = *(float *)(param_6 + 0x44);
    fVar4 = *(float *)(param_6 + 0x48);
    if (*(int *)(param_6 + 4) == 1) {
      fVar5 = *(float *)(param_6 + 0x4c);
      fVar6 = *(float *)(param_6 + 0x50);
      fVar7 = *(float *)(param_6 + 0x54);
      do {
        fVar8 = param_2[3] * fVar2 + param_2[4] * fVar3 + param_2[5] * fVar4;
        if (0.0 < fVar8) {
          *param_4 = fVar1 * fVar8 + *param_4;
          fVar8 = param_2[3] * fVar5 + param_2[4] * fVar6 + param_2[5] * fVar7;
          if (0.0 < fVar8) {
            local_3c = SUB84((double)((float)_DAT_5445b410 + fVar8),0);
            param_4[1] = *(float *)(param_5 + 0xc + local_3c * 4) * fVar1 + param_4[1];
          }
        }
        param_4 = param_4 + 2;
        param_2 = (float *)((int)param_2 + param_3);
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    else if (param_1 != 0) {
      do {
        fVar5 = param_2[3] * fVar2 + param_2[4] * fVar3 + param_2[5] * fVar4;
        if (0.0 < fVar5) {
          *param_4 = fVar5 * fVar1 + *param_4;
          if ((*(uint *)(param_6 + 0x90) & 2) == 0) {
            if ((*(uint *)(param_6 + 0x90) & 0x100000) == 0) {
              local_24 = *(float *)(param_6 + 100) * *param_2 - *(float *)(param_6 + 0x58);
              local_20 = *(float *)(param_6 + 0x68) * param_2[1] - *(float *)(param_6 + 0x5c);
              local_1c = *(float *)(param_6 + 0x6c) * param_2[2];
            }
            else {
              local_24 = *param_2 - *(float *)(param_6 + 0x58);
              local_20 = param_2[1] - *(float *)(param_6 + 0x5c);
              local_1c = param_2[2];
            }
            local_1c = local_1c - *(float *)(param_6 + 0x60);
            FUN_54443270(&local_24);
            local_18 = fVar2 - local_24;
            local_14 = fVar3 - local_20;
            local_10 = fVar4 - local_1c;
            FUN_54443270(&local_18);
            if (0.0 < param_2[3] * local_18 + param_2[4] * local_14 + param_2[5] * local_10) {
              lVar10 = __ftol();
              iVar9 = (int)lVar10;
              param_4[1] = (float)(((float10)1.0 - (extraout_ST0 - (float10)iVar9)) *
                                   (float10)*(float *)(param_5 + 0xc + iVar9 * 4) +
                                   (float10)*(float *)(param_5 + 0x10 + iVar9 * 4) *
                                   (extraout_ST0 - (float10)iVar9) + (float10)param_4[1]);
            }
          }
        }
        param_1 = param_1 + -1;
        param_2 = (float *)((int)param_2 + param_3);
        param_4 = param_4 + 2;
      } while (param_1 != 0);
      return;
    }
  }
  return;
}



/* ==== FUN_54444170 @ 54444170 ==== 
 * signature: undefined __cdecl FUN_54444170(int param_1, float * param_2, int param_3, float * param_4, int param_5, int param_6)
 * body: 54444170-54444991
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54444170(int param_1,float *param_2,int param_3,float *param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  int iVar10;
  uint extraout_ECX;
  uint extraout_ECX_00;
  float *extraout_EDX;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar11;
  byte in_NT;
  byte in_AC;
  byte in_ID;
  uint uVar12;
  float10 fVar13;
  float10 extraout_ST0;
  float10 fVar14;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 fVar15;
  float10 extraout_ST0_06;
  float10 extraout_ST0_07;
  float10 extraout_ST0_08;
  float10 extraout_ST0_09;
  float10 fVar16;
  float10 fVar17;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  longlong lVar18;
  float local_54;
  float local_50;
  float local_44;
  undefined8 local_38;
  float local_30;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  bVar11 = false;
  fVar2 = *(float *)(param_6 + 0x18);
  if ((*(int *)(param_6 + 8) != 0) && ((*(uint *)(param_6 + 0x90) & 1) != 0)) {
    fVar3 = *(float *)(param_6 + 0x28);
    fVar4 = *(float *)(param_6 + 0x2c);
    local_38 = *(undefined8 *)(param_6 + 0x28);
    local_30 = *(float *)(param_6 + 0x30);
    if (*(int *)(param_6 + 4) == 1) {
      fVar5 = *(float *)(param_6 + 0x4c);
      local_10 = *(float *)(param_6 + 0x50);
      local_14 = *(float *)(param_6 + 0x54);
      if (((*(uint *)(param_6 + 0x80) & 0x7fffffff) == 0) &&
         ((*(uint *)(param_6 + 0x84) & 0x7fffffff) == 0)) {
        if (DAT_5445d6dc == 0) {
          fVar13 = (float10)fVar2 / (float10)*(float *)(param_6 + 0x7c);
        }
        else {
          __adj_fdiv_m32(*(uint *)(param_6 + 0x7c));
          fVar13 = extraout_ST0_08;
        }
        if (param_1 != 0) {
          do {
            fVar2 = fVar3 - *param_2;
            fVar1 = fVar4 - param_2[1];
            fVar6 = local_30 - param_2[2];
            fVar7 = fVar2 * fVar2 + fVar6 * fVar6 + fVar1 * fVar1;
            if (0.0 < fVar7) {
              fVar14 = (float10)RLDDIFInvSqrt(fVar7);
              fVar14 = ((float10)param_2[3] * (float10)fVar2 +
                       (float10)param_2[5] * (float10)fVar6 + (float10)param_2[4] * (float10)fVar1)
                       * fVar14;
              if ((float10)0.0 < fVar14) {
                *param_4 = (float)fVar13 * (float)fVar14 + *param_4;
                fVar2 = param_2[4] * local_10 + param_2[5] * local_14 + param_2[3] * fVar5;
                if (0.0 < fVar2) {
                  local_38._0_4_ = SUB84(_DAT_5445b410 + (double)fVar2,0);
                  param_4[1] = *(float *)(param_5 + 0xc + (int)(float)local_38 * 4) * (float)fVar13
                               + param_4[1];
                }
              }
            }
            param_1 = param_1 + -1;
            param_2 = (float *)((int)param_2 + param_3);
            param_4 = param_4 + 2;
          } while (param_1 != 0);
          return;
        }
      }
      else if (((*(uint *)(param_6 + 0x7c) & 0x7fffffff) == 0) &&
              ((*(uint *)(param_6 + 0x84) & 0x7fffffff) == 0)) {
        if (DAT_5445d6dc == 0) {
          fVar13 = (float10)fVar2 / (float10)*(float *)(param_6 + 0x80);
        }
        else {
          __adj_fdiv_m32(*(uint *)(param_6 + 0x80));
          fVar13 = extraout_ST0_09;
        }
        if (param_1 != 0) {
          do {
            fVar14 = (float10)fVar3 - (float10)*param_2;
            fVar15 = (float10)fVar4 - (float10)param_2[1];
            fVar16 = (float10)local_30 - (float10)param_2[2];
            fVar17 = fVar14 * fVar14 + fVar15 * fVar15 + fVar16 * fVar16;
            if ((float10)0.0 < fVar17) {
              if (DAT_5445d6dc == 0) {
                fVar17 = ((float10)param_2[3] * fVar14 +
                         (float10)param_2[4] * fVar15 + (float10)param_2[5] * fVar16) / fVar17;
              }
              else {
                fVar17 = FUN_54452fa7();
                param_2 = extraout_EDX;
              }
              if ((float10)0.0 < fVar17) {
                *param_4 = (float)((float10)(float)fVar13 * fVar17 + (float10)*param_4);
                fVar2 = param_2[4] * local_10 + param_2[5] * local_14 + param_2[3] * fVar5;
                if (0.0 < fVar2) {
                  local_38._0_4_ = SUB84((double)((float)_DAT_5445b410 + fVar2),0);
                  param_4[1] = *(float *)(param_5 + 0xc + (int)(float)local_38 * 4) * (float)fVar13
                               + param_4[1];
                }
              }
            }
            param_1 = param_1 + -1;
            param_2 = (float *)((int)param_2 + param_3);
            param_4 = param_4 + 2;
          } while (param_1 != 0);
          return;
        }
      }
      else {
        for (; param_1 != 0; param_1 = param_1 + -1) {
          fVar1 = fVar3 - *param_2;
          fVar6 = fVar4 - param_2[1];
          fVar7 = local_30 - param_2[2];
          fVar8 = fVar1 * fVar1 + fVar6 * fVar6 + fVar7 * fVar7;
          if (0.0 < fVar8) {
            fVar14 = (float10)RLDDIFInvSqrt(fVar8);
            fVar13 = (float10)*(float *)(param_6 + 0x84) * (float10)fVar8;
            if (DAT_5445d6dc == 0) {
              fVar15 = (float10)*(float *)(param_6 + 0x80) / fVar14;
            }
            else {
              fVar15 = FUN_54452fa7();
              fVar13 = extraout_ST1;
            }
            fVar16 = (float10)param_2[5] * (float10)fVar7;
            fVar17 = (float10)param_2[4] * (float10)fVar6;
            if (DAT_5445d6dc == 0) {
              fVar14 = fVar14 / (fVar15 + fVar13 + (float10)*(float *)(param_6 + 0x7c));
            }
            else {
              fVar14 = fVar16;
              fVar17 = FUN_54452fa7();
              fVar16 = extraout_ST1_00;
            }
            fVar14 = ((float10)param_2[3] * (float10)fVar1 + fVar17 + fVar16) * fVar14;
            if ((float10)0.0 < fVar14) {
              *param_4 = (float)fVar14 * fVar2 + *param_4;
              fVar1 = param_2[4] * local_10 + param_2[5] * local_14 + param_2[3] * fVar5;
              if (0.0 < fVar1) {
                local_38._0_4_ = SUB84((double)(fVar1 + (float)_DAT_5445b410),0);
                param_4[1] = *(float *)(param_5 + 0xc + (int)(float)local_38 * 4) * fVar2 +
                             param_4[1];
              }
            }
          }
          param_2 = (float *)((int)param_2 + param_3);
          param_4 = param_4 + 2;
        }
      }
    }
    else {
      if ((*(uint *)(param_6 + 0x90) & 0x100000) == 0) {
        if (DAT_5445d6dc == 0) {
          fVar13 = (float10)fVar3 / (float10)*(float *)(param_6 + 100);
        }
        else {
          __adj_fdiv_m32(*(uint *)(param_6 + 100));
          fVar13 = extraout_ST0;
        }
        if (DAT_5445d6dc == 0) {
          fVar14 = (float10)fVar4 / (float10)*(float *)(param_6 + 0x68);
        }
        else {
          __adj_fdiv_m32(*(uint *)(param_6 + 0x68));
          fVar14 = extraout_ST0_00;
        }
        local_38 = CONCAT44((float)fVar14,(float)fVar13);
        if (DAT_5445d6dc == 0) {
          fVar13 = (float10)local_30 / (float10)*(float *)(param_6 + 0x6c);
        }
        else {
          __adj_fdiv_m32(*(uint *)(param_6 + 0x6c));
          fVar13 = extraout_ST0_01;
        }
        local_30 = (float)fVar13;
      }
      if (param_1 != 0) {
        do {
          uVar9 = *(uint *)(param_6 + 0x90);
          if ((uVar9 & 0x100000) == 0) {
            local_54 = *(float *)(param_6 + 100) * *param_2;
            local_50 = *(float *)(param_6 + 0x68) * param_2[1];
            fVar3 = *(float *)(param_6 + 0x6c) * param_2[2];
          }
          else {
            local_54 = *param_2;
            local_50 = param_2[1];
            fVar3 = param_2[2];
          }
          local_50 = local_38._4_4_ - local_50;
          local_54 = (float)local_38 - local_54;
          fVar3 = local_30 - fVar3;
          fVar4 = local_54 * local_54 + fVar3 * fVar3 + local_50 * local_50;
          if (((fVar4 < *(float *)(param_6 + 0x74)) && (ABS(fVar4) != 0.0)) &&
             (fVar5 = param_2[4] * local_50 + param_2[3] * local_54 + param_2[5] * fVar3,
             0.0 < fVar5)) {
            local_44 = 0.0;
            fVar1 = (float)SQRT((float10)fVar4);
            uVar12 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar11 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                     (uint)(in_TF & 1) * 0x100 | (uint)((uVar9 & 0x10000) == 0) * 0x40 |
                     (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                     (uint)(in_AC & 1) * 0x40000;
            if (DAT_5445d6dc == 0) {
              fVar13 = (float10)fVar5 / SQRT((float10)fVar4);
            }
            else {
              __adj_fdivr_m32((uint)fVar5);
              uVar9 = extraout_ECX;
              fVar13 = extraout_ST0_02;
            }
            in_NT = (uVar12 & 0x4000) != 0;
            bVar11 = (uVar12 & 0x400) != 0;
            in_IF = (uVar12 & 0x200) != 0;
            in_TF = (uVar12 & 0x100) != 0;
            in_AF = (uVar12 & 0x10) != 0;
            in_ID = (uVar12 & 0x200000) != 0;
            in_AC = (uVar12 & 0x40000) != 0;
            if ((uVar12 & 0x40) == 0) {
              local_44 = *(float *)(param_6 + 0x7c);
            }
            if ((uVar9 & 0x60000) != 0) {
              uVar12 = (uint)in_NT * 0x4000 | (uint)bVar11 * 0x400 | (uint)in_IF * 0x200 |
                       (uint)in_TF * 0x100 | (uint)((uVar9 & 0x20000) == 0) * 0x40 |
                       (uint)in_AF * 0x10 | (uint)in_ID * 0x200000 | (uint)in_AC * 0x40000;
              if (DAT_5445d6dc == 0) {
                fVar14 = ((float10)*(float *)(param_6 + 0x70) - (float10)fVar1) /
                         (float10)*(float *)(param_6 + 0x70);
              }
              else {
                __adj_fdiv_m32(*(uint *)(param_6 + 0x70));
                uVar9 = extraout_ECX_00;
                fVar14 = extraout_ST0_03;
              }
              in_NT = (uVar12 & 0x4000) != 0;
              bVar11 = (uVar12 & 0x400) != 0;
              in_IF = (uVar12 & 0x200) != 0;
              in_TF = (uVar12 & 0x100) != 0;
              in_AF = (uVar12 & 0x10) != 0;
              in_ID = (uVar12 & 0x200000) != 0;
              in_AC = (uVar12 & 0x40000) != 0;
              fVar4 = (float)fVar14;
              if ((uVar12 & 0x40) == 0) {
                local_44 = *(float *)(param_6 + 0x80) * fVar4 + local_44;
              }
              if ((uVar9 & 0x40000) != 0) {
                local_44 = *(float *)(param_6 + 0x84) * fVar4 * fVar4 + local_44;
              }
            }
            *param_4 = local_44 * fVar2 * (float)fVar13 + *param_4;
            uVar9 = *(uint *)(param_6 + 0x90);
            if ((uVar9 & 2) == 0) {
              if (DAT_5445d6dc == 0) {
                fVar13 = (float10)local_54 / (float10)fVar1;
              }
              else {
                uVar9 = __adj_fdiv_m32((uint)fVar1);
                fVar13 = extraout_ST0_04;
              }
              uVar12 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar11 * 0x400 | (uint)(in_IF & 1) * 0x200
                       | (uint)(in_TF & 1) * 0x100 | (uint)((uVar9 & 0x200000) == 0) * 0x40 |
                       (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                       (uint)(in_AC & 1) * 0x40000;
              if (DAT_5445d6dc == 0) {
                fVar14 = (float10)local_50 / (float10)fVar1;
              }
              else {
                uVar9 = __adj_fdiv_m32((uint)fVar1);
                fVar14 = extraout_ST0_05;
              }
              uVar12 = (uint)((uVar12 & 0x4000) != 0) * 0x4000 |
                       (uint)((uVar12 & 0x400) != 0) * 0x400 | (uint)((uVar12 & 0x200) != 0) * 0x200
                       | (uint)((uVar12 & 0x100) != 0) * 0x100 | (uint)((uVar12 & 0x40) != 0) * 0x40
                       | (uint)((uVar12 & 0x10) != 0) * 0x10 |
                       (uint)((uVar12 & 0x200000) != 0) * 0x200000 |
                       (uint)((uVar12 & 0x40000) != 0) * 0x40000;
              if (DAT_5445d6dc == 0) {
                fVar15 = (float10)fVar3 / (float10)fVar1;
              }
              else {
                uVar9 = __adj_fdiv_m32((uint)fVar1);
                fVar15 = extraout_ST0_06;
              }
              in_NT = (uVar12 & 0x4000) != 0;
              bVar11 = (uVar12 & 0x400) != 0;
              in_IF = (uVar12 & 0x200) != 0;
              in_TF = (uVar12 & 0x100) != 0;
              in_AF = (uVar12 & 0x10) != 0;
              in_ID = (uVar12 & 0x200000) != 0;
              in_AC = (uVar12 & 0x40000) != 0;
              if ((uVar12 & 0x40) == 0) {
                local_4 = (float)fVar15;
                local_c = (float)fVar13;
                local_8 = (float)fVar14;
              }
              else {
                if ((uVar9 & 0x100000) == 0) {
                  local_20 = *(float *)(param_6 + 100) * *param_2 - *(float *)(param_6 + 0x58);
                  local_1c = *(float *)(param_6 + 0x68) * param_2[1] - *(float *)(param_6 + 0x5c);
                  local_18 = *(float *)(param_6 + 0x6c) * param_2[2];
                }
                else {
                  local_20 = *param_2 - *(float *)(param_6 + 0x58);
                  local_1c = param_2[1] - *(float *)(param_6 + 0x5c);
                  local_18 = param_2[2];
                }
                local_18 = local_18 - *(float *)(param_6 + 0x60);
                FUN_54443270(&local_20);
                local_c = (float)fVar13 - local_20;
                local_8 = (float)fVar14 - local_1c;
                local_4 = (float)fVar15 - local_18;
                FUN_54443270(&local_c);
              }
              if (0.0 < param_2[4] * local_8 + param_2[3] * local_c + param_2[5] * local_4) {
                lVar18 = __ftol();
                iVar10 = (int)lVar18;
                param_4[1] = (float)((((float10)1.0 - (extraout_ST0_07 - (float10)iVar10)) *
                                      (float10)*(float *)(param_5 + 0xc + iVar10 * 4) +
                                     (float10)*(float *)(param_5 + 0x10 + iVar10 * 4) *
                                     (extraout_ST0_07 - (float10)iVar10)) *
                                     (float10)(local_44 * fVar2) + (float10)param_4[1]);
              }
            }
          }
          param_1 = param_1 + -1;
          param_2 = (float *)((int)param_2 + param_3);
          param_4 = param_4 + 2;
        } while (param_1 != 0);
        return;
      }
    }
  }
  return;
}



/* ==== FUN_544449a0 @ 544449a0 ==== 
 * signature: undefined __cdecl FUN_544449a0(int param_1, float * param_2, int param_3, float * param_4, int param_5, int param_6)
 * body: 544449a0-544450df
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_544449a0(int param_1,float *param_2,int param_3,float *param_4,int param_5,int param_6)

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
  int iVar16;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar17;
  byte in_NT;
  byte in_AC;
  byte in_ID;
  uint uVar18;
  float10 fVar19;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar20;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  float10 extraout_ST0_07;
  float10 fVar21;
  float10 extraout_ST0_08;
  float10 extraout_ST0_09;
  float10 extraout_ST0_10;
  float10 extraout_ST0_11;
  float10 extraout_ST1;
  longlong lVar22;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_50;
  undefined8 local_40;
  float local_38;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float local_8;
  float local_4;
  
  bVar17 = false;
  fVar5 = *(float *)(param_6 + 0x18);
  if ((*(int *)(param_6 + 8) != 0) && (uVar15 = *(uint *)(param_6 + 0x90), (uVar15 & 1) != 0)) {
    fVar6 = *(float *)(param_6 + 0x28);
    fVar7 = *(float *)(param_6 + 0x2c);
    local_40 = *(undefined8 *)(param_6 + 0x28);
    local_38 = *(float *)(param_6 + 0x30);
    if (*(int *)(param_6 + 4) == 1) {
      local_4 = *(float *)(param_6 + 0x4c);
      fVar2 = *(float *)(param_6 + 0x50);
      fVar1 = *(float *)(param_6 + 0x54);
      fVar8 = *(float *)(param_6 + 0x74);
      local_8 = *(float *)(param_6 + 0x88);
      fVar9 = *(float *)(param_6 + 0x8c);
      fVar10 = *(float *)(param_6 + 0x78);
      for (; param_1 != 0; param_1 = param_1 + -1) {
        fVar11 = fVar6 - *param_2;
        fVar12 = fVar7 - param_2[1];
        fVar13 = local_38 - param_2[2];
        fVar14 = fVar11 * fVar11 + fVar12 * fVar12 + fVar13 * fVar13;
        if ((0.0 < fVar14) && (fVar14 <= fVar8)) {
          fVar19 = (float10)RLDDIFInvSqrt(fVar14 * 0.0625);
          fVar3 = (float)(fVar19 * (float10)0.25);
          fVar4 = (float)(((float10)*(float *)(param_6 + 0x48) * (float10)fVar13 +
                          (float10)*(float *)(param_6 + 0x44) * (float10)fVar12 +
                          (float10)*(float *)(param_6 + 0x40) * (float10)fVar11) * fVar19 *
                         (float10)0.25);
          if (fVar9 < fVar4) {
            local_50 = fVar5;
            if (fVar4 <= local_8) {
              local_50 = (1.0 - (local_8 - fVar4) * fVar10) * fVar5;
            }
            if (DAT_5445d6dc == 0) {
              fVar19 = (float10)*(float *)(param_6 + 0x80) / (float10)fVar3;
            }
            else {
              __adj_fdiv_m32((uint)fVar3);
              fVar19 = extraout_ST0_10;
            }
            fVar21 = (float10)param_2[5] * (float10)fVar13;
            fVar20 = (float10)param_2[3] * (float10)fVar11 + (float10)param_2[4] * (float10)fVar12;
            if (DAT_5445d6dc == 0) {
              fVar19 = (float10)fVar3 /
                       ((float10)*(float *)(param_6 + 0x84) * (float10)fVar14 + fVar19 +
                       (float10)*(float *)(param_6 + 0x7c));
            }
            else {
              __adj_fdivr_m32((uint)fVar3);
              fVar19 = extraout_ST0_11;
              fVar20 = extraout_ST1;
            }
            fVar19 = (fVar21 + fVar20) * fVar19;
            if ((float10)0.0 < fVar19) {
              *param_4 = local_50 * (float)fVar19 + *param_4;
              fVar11 = param_2[3] * local_4 + param_2[4] * fVar2 + param_2[5] * fVar1;
              if (0.0 < fVar11) {
                local_40._0_4_ = SUB84(_DAT_5445b410 + (double)fVar11,0);
                param_4[1] = *(float *)(param_5 + 0xc + (int)(float)local_40 * 4) * local_50 +
                             param_4[1];
              }
            }
          }
        }
        param_2 = (float *)((int)param_2 + param_3);
        param_4 = param_4 + 2;
      }
    }
    else {
      fVar2 = *(float *)(param_6 + 0x88) - *(float *)(param_6 + 0x8c);
      if (fVar2 == 0.0) {
        local_68 = 1.0;
      }
      else {
        if (DAT_5445d6dc == 0) {
          fVar19 = (float10)1.0 / (float10)fVar2;
        }
        else {
          __adj_fdivr_m32(0x3f800000);
          uVar15 = extraout_ECX;
          fVar19 = extraout_ST0;
        }
        local_68 = (float)fVar19;
      }
      if ((uVar15 & 0x100000) == 0) {
        if (DAT_5445d6dc == 0) {
          fVar19 = (float10)fVar6 / (float10)*(float *)(param_6 + 100);
        }
        else {
          __adj_fdiv_m32(*(uint *)(param_6 + 100));
          fVar19 = extraout_ST0_00;
        }
        if (DAT_5445d6dc == 0) {
          fVar20 = (float10)fVar7 / (float10)*(float *)(param_6 + 0x68);
        }
        else {
          __adj_fdiv_m32(*(uint *)(param_6 + 0x68));
          fVar20 = extraout_ST0_01;
        }
        local_40 = CONCAT44((float)fVar20,(float)fVar19);
        if (DAT_5445d6dc == 0) {
          fVar19 = (float10)local_38 / (float10)*(float *)(param_6 + 0x6c);
        }
        else {
          __adj_fdiv_m32(*(uint *)(param_6 + 0x6c));
          fVar19 = extraout_ST0_02;
        }
        local_38 = (float)fVar19;
      }
      if (param_1 != 0) {
        do {
          uVar15 = *(uint *)(param_6 + 0x90);
          if ((uVar15 & 0x100000) == 0) {
            local_60 = *(float *)(param_6 + 100) * *param_2;
            local_5c = *(float *)(param_6 + 0x68) * param_2[1];
            fVar6 = *(float *)(param_6 + 0x6c) * param_2[2];
          }
          else {
            local_60 = *param_2;
            local_5c = param_2[1];
            fVar6 = param_2[2];
          }
          local_5c = local_40._4_4_ - local_5c;
          local_60 = (float)local_40 - local_60;
          fVar6 = local_38 - fVar6;
          fVar7 = local_60 * local_60 + fVar6 * fVar6 + local_5c * local_5c;
          if (((fVar7 < *(float *)(param_6 + 0x74)) && (ABS(fVar7) != 0.0)) &&
             (fVar2 = param_2[4] * local_5c + param_2[3] * local_60 + param_2[5] * fVar6,
             0.0 < fVar2)) {
            fVar1 = (float)SQRT((float10)fVar7);
            if (DAT_5445d6dc == 0) {
              fVar19 = (float10)fVar2 / SQRT((float10)fVar7);
            }
            else {
              __adj_fdivr_m32((uint)fVar2);
              uVar15 = extraout_ECX_00;
              fVar19 = extraout_ST0_03;
            }
            fVar7 = *(float *)(param_6 + 0x44) * local_5c +
                    *(float *)(param_6 + 0x48) * fVar6 + *(float *)(param_6 + 0x40) * local_60;
            if (*(float *)(param_6 + 0x8c) * fVar1 < fVar7) {
              local_6c = 0.0;
              if ((uVar15 & 0x10000) != 0) {
                local_6c = *(float *)(param_6 + 0x7c);
              }
              if ((uVar15 & 0x60000) != 0) {
                uVar18 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar17 * 0x400 |
                         (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                         (uint)((uVar15 & 0x20000) == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
                         (uint)(in_ID & 1) * 0x200000 | (uint)(in_AC & 1) * 0x40000;
                if (DAT_5445d6dc == 0) {
                  fVar20 = ((float10)*(float *)(param_6 + 0x70) - (float10)fVar1) /
                           (float10)*(float *)(param_6 + 0x70);
                }
                else {
                  __adj_fdiv_m32(*(uint *)(param_6 + 0x70));
                  uVar15 = extraout_ECX_01;
                  fVar20 = extraout_ST0_04;
                }
                in_NT = (uVar18 & 0x4000) != 0;
                bVar17 = (uVar18 & 0x400) != 0;
                in_IF = (uVar18 & 0x200) != 0;
                in_TF = (uVar18 & 0x100) != 0;
                in_AF = (uVar18 & 0x10) != 0;
                in_ID = (uVar18 & 0x200000) != 0;
                in_AC = (uVar18 & 0x40000) != 0;
                fVar2 = (float)fVar20;
                if ((uVar18 & 0x40) == 0) {
                  local_6c = *(float *)(param_6 + 0x80) * fVar2 + local_6c;
                }
                if ((uVar15 & 0x40000) != 0) {
                  local_6c = *(float *)(param_6 + 0x84) * fVar2 * fVar2 + local_6c;
                }
              }
              local_6c = fVar5 * local_6c;
              if (fVar7 < *(float *)(param_6 + 0x88) * fVar1) {
                if (DAT_5445d6dc == 0) {
                  fVar20 = (float10)fVar7 / (float10)fVar1;
                }
                else {
                  __adj_fdiv_m32((uint)fVar1);
                  uVar15 = extraout_ECX_02;
                  fVar20 = extraout_ST0_05;
                }
                fVar20 = (fVar20 - (float10)*(float *)(param_6 + 0x8c)) * (float10)local_68;
                if ((uVar15 & 0x80000) == 0) {
                  fVar20 = (float10)FUN_54453cd2(uVar15);
                }
                local_6c = (float)fVar20 * local_6c;
              }
              *param_4 = (float)fVar19 * local_6c + *param_4;
              uVar15 = *(uint *)(param_6 + 0x90);
              if ((uVar15 & 2) == 0) {
                if (DAT_5445d6dc == 0) {
                  fVar19 = (float10)local_60 / (float10)fVar1;
                }
                else {
                  uVar15 = __adj_fdiv_m32((uint)fVar1);
                  fVar19 = extraout_ST0_06;
                }
                uVar18 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar17 * 0x400 |
                         (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                         (uint)((uVar15 & 0x200000) == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
                         (uint)(in_ID & 1) * 0x200000 | (uint)(in_AC & 1) * 0x40000;
                if (DAT_5445d6dc == 0) {
                  fVar20 = (float10)local_5c / (float10)fVar1;
                }
                else {
                  uVar15 = __adj_fdiv_m32((uint)fVar1);
                  fVar20 = extraout_ST0_07;
                }
                uVar18 = (uint)((uVar18 & 0x4000) != 0) * 0x4000 |
                         (uint)((uVar18 & 0x400) != 0) * 0x400 |
                         (uint)((uVar18 & 0x200) != 0) * 0x200 |
                         (uint)((uVar18 & 0x100) != 0) * 0x100 | (uint)((uVar18 & 0x40) != 0) * 0x40
                         | (uint)((uVar18 & 0x10) != 0) * 0x10 |
                         (uint)((uVar18 & 0x200000) != 0) * 0x200000 |
                         (uint)((uVar18 & 0x40000) != 0) * 0x40000;
                if (DAT_5445d6dc == 0) {
                  fVar21 = (float10)fVar6 / (float10)fVar1;
                }
                else {
                  uVar15 = __adj_fdiv_m32((uint)fVar1);
                  fVar21 = extraout_ST0_08;
                }
                in_NT = (uVar18 & 0x4000) != 0;
                bVar17 = (uVar18 & 0x400) != 0;
                in_IF = (uVar18 & 0x200) != 0;
                in_TF = (uVar18 & 0x100) != 0;
                in_AF = (uVar18 & 0x10) != 0;
                in_ID = (uVar18 & 0x200000) != 0;
                in_AC = (uVar18 & 0x40000) != 0;
                if ((uVar18 & 0x40) == 0) {
                  fStack_c = (float)fVar21;
                  fStack_14 = (float)fVar19;
                  fStack_10 = (float)fVar20;
                }
                else {
                  if ((uVar15 & 0x100000) == 0) {
                    fStack_20 = *(float *)(param_6 + 100) * *param_2 - *(float *)(param_6 + 0x58);
                    fStack_1c = *(float *)(param_6 + 0x68) * param_2[1] - *(float *)(param_6 + 0x5c)
                    ;
                    fStack_18 = *(float *)(param_6 + 0x6c) * param_2[2];
                  }
                  else {
                    fStack_20 = *param_2 - *(float *)(param_6 + 0x58);
                    fStack_1c = param_2[1] - *(float *)(param_6 + 0x5c);
                    fStack_18 = param_2[2];
                  }
                  fStack_18 = fStack_18 - *(float *)(param_6 + 0x60);
                  FUN_54443270(&fStack_20);
                  fStack_14 = (float)fVar19 - fStack_20;
                  fStack_10 = (float)fVar20 - fStack_1c;
                  fStack_c = (float)fVar21 - fStack_18;
                  FUN_54443270(&fStack_14);
                }
                if (0.0 < param_2[4] * fStack_10 + param_2[3] * fStack_14 + param_2[5] * fStack_c) {
                  lVar22 = __ftol();
                  iVar16 = (int)lVar22;
                  param_4[1] = (float)((((float10)1.0 - (extraout_ST0_09 - (float10)iVar16)) *
                                        (float10)*(float *)(param_5 + 0xc + iVar16 * 4) +
                                       (float10)*(float *)(param_5 + 0x10 + iVar16 * 4) *
                                       (extraout_ST0_09 - (float10)iVar16)) * (float10)local_6c +
                                      (float10)param_4[1]);
                }
              }
            }
          }
          param_1 = param_1 + -1;
          param_2 = (float *)((int)param_2 + param_3);
          param_4 = param_4 + 2;
        } while (param_1 != 0);
        return;
      }
    }
  }
  return;
}



/* ==== FUN_544450e0 @ 544450e0 ==== 
 * signature: undefined __cdecl FUN_544450e0(int param_1)
 * body: 544450e0-54445471
 */

void __cdecl FUN_544450e0(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  float10 fVar6;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_14;
  int local_10;
  float local_c;
  float local_8;
  float local_4;
  
  piVar5 = *(int **)(param_1 + 0x24);
  if (piVar5 != (int *)0x0) {
    local_10 = 0;
    iVar3 = **(int **)(param_1 + 0x1c);
    pfVar2 = (float *)(iVar3 + 0xdc);
    *(undefined4 *)(iVar3 + 0x1b4) = 0;
    if (0 < *(int *)(param_1 + 0x20)) {
      do {
        if ((piVar5[2] != 0) && ((piVar5[0x24] & 1U) != 0)) {
          if (piVar5[1] == 1) {
            local_14 = FUN_54445550(pfVar2,&local_c);
          }
          else {
            local_14 = FUN_54445660(pfVar2,&local_c);
          }
          local_2c = (float)piVar5[7] - *(float *)(iVar3 + 0x10c);
          local_28 = (float)piVar5[8] - *(float *)(iVar3 + 0x110);
          local_24 = (float)piVar5[9] - *(float *)(iVar3 + 0x114);
          FUN_54445480((float *)(piVar5 + 10),&local_2c,pfVar2);
          if (local_14 == 0) {
            piVar5[0x24] = piVar5[0x24] | 0x100000;
          }
          else if (piVar5[1] == 1) {
            piVar5[10] = (int)((float)piVar5[10] * local_c);
            piVar5[0xb] = (int)((float)piVar5[0xb] * local_8);
            piVar5[0xc] = (int)((float)piVar5[0xc] * local_4);
          }
          else {
            piVar5[0x19] = (int)local_c;
            piVar5[0x1a] = (int)local_8;
            piVar5[0x1b] = (int)local_4;
            piVar5[0x24] = piVar5[0x24] & 0xffefffff;
          }
          pfVar1 = (float *)(piVar5 + 0x10);
          FUN_54445480(pfVar1,(float *)(piVar5 + 0xd),pfVar2);
          FUN_54443270(pfVar1);
          *pfVar1 = -*pfVar1;
          piVar5[0x11] = (int)-(float)piVar5[0x11];
          piVar5[0x12] = (int)-(float)piVar5[0x12];
          if (*piVar5 == 4) {
            *pfVar1 = (float)piVar5[10];
            piVar5[0x11] = piVar5[0xb];
            piVar5[0x12] = piVar5[0xc];
          }
          if ((piVar5[1] != 1) && (local_14 != 0)) {
            if (DAT_5445d6dc == 0) {
              fVar6 = (float10)*pfVar1 / (float10)(float)piVar5[0x19];
            }
            else {
              __adj_fdiv_m32(piVar5[0x19]);
              fVar6 = extraout_ST0;
            }
            *pfVar1 = (float)fVar6;
            if (DAT_5445d6dc == 0) {
              fVar6 = (float10)(float)piVar5[0x11] / (float10)(float)piVar5[0x1a];
            }
            else {
              __adj_fdiv_m32(piVar5[0x1a]);
              fVar6 = extraout_ST0_00;
            }
            piVar5[0x11] = (int)(float)fVar6;
            if (DAT_5445d6dc == 0) {
              fVar6 = (float10)(float)piVar5[0x12] / (float10)(float)piVar5[0x1b];
            }
            else {
              __adj_fdiv_m32(piVar5[0x1b]);
              fVar6 = extraout_ST0_01;
            }
            piVar5[0x12] = (int)(float)fVar6;
          }
          FUN_54443270(pfVar1);
          local_2c = -*(float *)(iVar3 + 0xcc);
          local_28 = -*(float *)(iVar3 + 0xd0);
          local_24 = -*(float *)(iVar3 + 0xd4);
          FUN_54445480(&local_20,&local_2c,(float *)(iVar3 + 0x9c));
          if (piVar5[1] != 1) {
            if (((0.0001 <= ABS((float)piVar5[7] - local_20)) ||
                (0.0001 <= ABS((float)piVar5[8] - local_1c))) ||
               (0.0001 <= ABS((float)piVar5[9] - local_18))) {
              uVar4 = piVar5[0x24] & 0xffdfffff;
            }
            else {
              uVar4 = piVar5[0x24] | 0x200000;
            }
            piVar5[0x24] = uVar4;
          }
          FUN_544454e0(&local_20,&local_20,pfVar2);
          if (piVar5[1] == 1) {
            FUN_54443270(&local_20);
            if (*piVar5 == 3) {
              local_2c = *pfVar1;
              local_28 = (float)piVar5[0x11];
              local_24 = (float)piVar5[0x12];
            }
            else {
              local_2c = (float)piVar5[10];
              local_28 = (float)piVar5[0xb];
              local_24 = (float)piVar5[0xc];
            }
            FUN_54443270(&local_2c);
            piVar5[0x13] = (int)(local_20 + local_2c);
            piVar5[0x14] = (int)(local_1c + local_28);
            piVar5[0x15] = (int)(local_18 + local_24);
            FUN_54443270((float *)(piVar5 + 0x13));
          }
          else if ((piVar5[0x24] & 0x100000U) == 0) {
            if (DAT_5445d6dc == 0) {
              fVar6 = (float10)local_20 / (float10)(float)piVar5[0x19];
            }
            else {
              __adj_fdiv_m32(piVar5[0x19]);
              fVar6 = extraout_ST0_02;
            }
            piVar5[0x16] = (int)(float)fVar6;
            if (DAT_5445d6dc == 0) {
              fVar6 = (float10)local_1c / (float10)(float)piVar5[0x1a];
            }
            else {
              __adj_fdiv_m32(piVar5[0x1a]);
              fVar6 = extraout_ST0_03;
            }
            piVar5[0x17] = (int)(float)fVar6;
            if (DAT_5445d6dc == 0) {
              fVar6 = (float10)local_18 / (float10)(float)piVar5[0x1b];
            }
            else {
              __adj_fdiv_m32(piVar5[0x1b]);
              fVar6 = extraout_ST0_04;
            }
            piVar5[0x18] = (int)(float)fVar6;
          }
          else {
            piVar5[0x16] = (int)local_20;
            piVar5[0x17] = (int)local_1c;
            piVar5[0x18] = (int)local_18;
          }
        }
        piVar5 = piVar5 + 0x25;
        local_10 = local_10 + 1;
      } while (local_10 < *(int *)(param_1 + 0x20));
    }
  }
  return;
}



/* ==== FUN_54445480 @ 54445480 ==== 
 * signature: undefined __cdecl FUN_54445480(float * param_1, float * param_2, float * param_3)
 * body: 54445480-544454da
 */

void __cdecl FUN_54445480(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *param_1 = *param_3 * fVar1 + param_3[2] * fVar3 + param_3[1] * fVar2;
  param_1[1] = param_3[4] * fVar1 + param_3[6] * fVar3 + param_3[5] * fVar2;
  param_1[2] = param_3[9] * fVar2 + fVar3 * param_3[10] + param_3[8] * fVar1;
  return;
}



/* ==== FUN_544454e0 @ 544454e0 ==== 
 * signature: undefined __cdecl FUN_544454e0(float * param_1, float * param_2, float * param_3)
 * body: 544454e0-54445541
 */

void __cdecl FUN_544454e0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_2 - param_3[0xc];
  fVar3 = param_2[1] - param_3[0xd];
  fVar2 = param_2[2] - param_3[0xe];
  *param_1 = *param_3 * fVar1 + param_3[2] * fVar2 + param_3[1] * fVar3;
  param_1[1] = param_3[4] * fVar1 + param_3[6] * fVar2 + param_3[5] * fVar3;
  param_1[2] = fVar3 * param_3[9] + param_3[10] * fVar2 + param_3[8] * fVar1;
  return;
}



/* ==== FUN_54445550 @ 54445550 ==== 
 * signature: undefined4 __cdecl FUN_54445550(float * param_1, float * param_2)
 * body: 54445550-54445659
 */

undefined4 __cdecl FUN_54445550(float *param_1,float *param_2)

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
  if (DAT_5445d6dc == 0) {
    fVar2 = (float10)1.0 / (float10)*param_2;
  }
  else {
    __adj_fdivr_m32(0x3f800000);
    param_2 = extraout_ECX;
    fVar2 = extraout_ST0;
  }
  *param_2 = (float)fVar2;
  if (DAT_5445d6dc == 0) {
    fVar2 = (float10)1.0 / (float10)param_2[1];
  }
  else {
    __adj_fdivr_m32(0x3f800000);
    param_2 = extraout_ECX_00;
    fVar2 = extraout_ST0_00;
  }
  uVar1 = 1;
  param_2[1] = (float)fVar2;
  if (DAT_5445d6dc == 0) {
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



/* ==== FUN_54445660 @ 54445660 ==== 
 * signature: undefined4 __cdecl FUN_54445660(float * param_1, float * param_2)
 * body: 54445660-544457bf
 */

undefined4 __cdecl FUN_54445660(float *param_1,float *param_2)

{
  *param_2 = SQRT(param_1[1] * param_1[1] + param_1[2] * param_1[2] + *param_1 * *param_1);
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



/* ==== FUN_544457c0 @ 544457c0 ==== 
 * signature: int __cdecl FUN_544457c0(int param_1, uint param_2, int param_3)
 * body: 544457c0-54445a1f
 */

int __cdecl FUN_544457c0(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  float *pfVar11;
  longlong lVar12;
  uint local_30;
  int local_14;
  int local_10;
  float local_c;
  undefined4 uStack_8;
  int local_4;
  
  pfVar6 = (float *)(param_1 + 0xa4);
  if (*(void **)(param_1 + 0x2be8) == (void *)0x0) {
    return -0x7ff8ffa9;
  }
  iVar7 = FUN_54441d50(*(void **)(param_1 + 0x2be8),&local_14,&local_4,&local_10);
  if (iVar7 == 0) {
    iVar7 = *(int *)(param_3 + 8);
    pfVar11 = *(float **)(param_3 + 4);
    piVar8 = (int *)(*(int *)(param_3 + 0xc) + 0x10);
    iVar1 = *(int *)(param_3 + 0x10);
    uStack_8 = 0;
    local_c = (float)(local_4 - 1);
    iVar2 = *(int *)(param_1 + 0x20);
    if (iVar2 == 0) {
      for (; param_2 != 0; param_2 = param_2 - 1) {
        *piVar8 = local_14;
        piVar8[1] = local_10;
        piVar8 = (int *)((int)piVar8 + iVar1);
      }
      return 0;
    }
    FUN_544450e0(param_1);
    for (; 0 < (int)param_2; param_2 = param_2 - local_30) {
      pfVar3 = pfVar6;
      uVar4 = param_2;
      local_30 = param_2;
      if (0x400 < param_2) {
        local_30 = 0x400;
        uVar4 = local_30;
      }
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pfVar3 = 0.0;
        pfVar3 = pfVar3 + 2;
      }
      puVar9 = *(undefined4 **)(param_1 + 0x24);
      iVar10 = iVar2;
      if (0 < iVar2) {
        do {
          if ((puVar9[2] != 0) && ((puVar9[0x24] & 1) != 0)) {
            switch(*puVar9) {
            case 1:
              FUN_54445b30(local_30,pfVar11,iVar7,pfVar6,(int)puVar9);
              break;
            case 2:
              FUN_544460c0(local_30,pfVar11,iVar7,pfVar6,(int)puVar9);
              break;
            case 3:
            case 4:
              FUN_54445a30(local_30,(int)pfVar11,iVar7,pfVar6,(int)puVar9);
            }
          }
          puVar9 = puVar9 + 0x25;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      piVar5 = piVar8;
      uVar4 = local_30;
      if (*(int *)(param_1 + 0x20ac) != 0) {
        FUN_544468d0(param_1,local_30,*(int *)(param_3 + 0xc),*(int *)(param_3 + 0x10),pfVar6);
      }
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        lVar12 = __ftol();
        *piVar5 = local_14 + (int)lVar12;
        piVar5[1] = local_10;
        piVar5 = (int *)((int)piVar5 + iVar1);
      }
      pfVar11 = (float *)((int)pfVar11 + local_30 * iVar7);
      piVar8 = (int *)((int)piVar8 + local_30 * iVar1);
    }
    iVar7 = 0;
  }
  return iVar7;
}



/* ==== FUN_54445a30 @ 54445a30 ==== 
 * signature: undefined __cdecl FUN_54445a30(int param_1, int param_2, int param_3, float * param_4, int param_5)
 * body: 54445a30-54445b2d
 */

void __cdecl FUN_54445a30(int param_1,int param_2,int param_3,float *param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *(float *)(param_5 + 0x18);
  if ((*(int *)(param_5 + 8) != 0) && ((*(uint *)(param_5 + 0x90) & 1) != 0)) {
    fVar2 = *(float *)(param_5 + 0x40);
    fVar3 = *(float *)(param_5 + 0x44);
    fVar4 = *(float *)(param_5 + 0x48);
    if (*(int *)(param_5 + 4) == 1) {
      do {
        fVar5 = *(float *)(param_2 + 0x10) * fVar3 +
                *(float *)(param_2 + 0x14) * fVar4 + *(float *)(param_2 + 0xc) * fVar2;
        if (0.0 < fVar5) {
          *param_4 = fVar1 * fVar5 + *param_4;
        }
        param_4 = param_4 + 2;
        param_2 = param_2 + param_3;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    else if (param_1 != 0) {
      do {
        fVar5 = *(float *)(param_2 + 0x10) * fVar3 +
                *(float *)(param_2 + 0x14) * fVar4 + *(float *)(param_2 + 0xc) * fVar2;
        if (0.0 < fVar5) {
          *param_4 = fVar1 * fVar5 + *param_4;
        }
        param_1 = param_1 + -1;
        param_2 = param_2 + param_3;
        param_4 = param_4 + 2;
      } while (param_1 != 0);
      return;
    }
  }
  return;
}



/* ==== FUN_54445b30 @ 54445b30 ==== 
 * signature: undefined __cdecl FUN_54445b30(int param_1, float * param_2, int param_3, float * param_4, int param_5)
 * body: 54445b30-544460b7
 */

void __cdecl FUN_54445b30(int param_1,float *param_2,int param_3,float *param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *extraout_ECX;
  float *extraout_ECX_00;
  float *extraout_ECX_01;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint uVar6;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar7;
  byte in_NT;
  byte in_AC;
  byte in_ID;
  uint uVar8;
  float10 fVar9;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 fVar10;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float local_2c;
  float local_24;
  float local_20;
  float local_1c;
  float local_10;
  float local_c;
  
  bVar7 = false;
  fVar2 = *(float *)(param_5 + 0x18);
  if ((*(int *)(param_5 + 8) != 0) && ((*(uint *)(param_5 + 0x90) & 1) != 0)) {
    local_24 = *(float *)(param_5 + 0x28);
    local_20 = *(float *)(param_5 + 0x2c);
    local_1c = *(float *)(param_5 + 0x30);
    if (*(int *)(param_5 + 4) == 1) {
      if (((*(uint *)(param_5 + 0x80) & 0x7fffffff) == 0) &&
         ((*(uint *)(param_5 + 0x84) & 0x7fffffff) == 0)) {
        if (DAT_5445d6dc == 0) {
          fVar9 = (float10)fVar2 / (float10)*(float *)(param_5 + 0x7c);
        }
        else {
          __adj_fdiv_m32(*(uint *)(param_5 + 0x7c));
          fVar9 = extraout_ST0_04;
        }
        if (param_1 != 0) {
          do {
            fVar2 = local_24 - *param_2;
            fVar1 = local_20 - param_2[1];
            fVar3 = local_1c - param_2[2];
            fVar4 = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
            if (0.0 < fVar4) {
              fVar10 = (float10)RLDDIFInvSqrt(fVar4);
              fVar10 = ((float10)param_2[3] * (float10)fVar2 +
                       (float10)param_2[4] * (float10)fVar1 + (float10)param_2[5] * (float10)fVar3)
                       * fVar10;
              if ((float10)0.0 < fVar10) {
                *param_4 = (float)fVar10 * (float)fVar9 + *param_4;
              }
            }
            param_1 = param_1 + -1;
            param_2 = (float *)((int)param_2 + param_3);
            param_4 = param_4 + 2;
          } while (param_1 != 0);
          return;
        }
      }
      else if (((*(uint *)(param_5 + 0x7c) & 0x7fffffff) == 0) &&
              ((*(uint *)(param_5 + 0x84) & 0x7fffffff) == 0)) {
        if (DAT_5445d6dc == 0) {
          fVar9 = (float10)fVar2 / (float10)*(float *)(param_5 + 0x80);
        }
        else {
          __adj_fdiv_m32(*(uint *)(param_5 + 0x80));
          fVar9 = extraout_ST0_05;
        }
        if (param_1 != 0) {
          do {
            fVar10 = (float10)local_24 - (float10)*param_2;
            fVar11 = (float10)local_20 - (float10)param_2[1];
            fVar12 = (float10)local_1c - (float10)param_2[2];
            fVar13 = fVar10 * fVar10 + fVar12 * fVar12 + fVar11 * fVar11;
            if ((float10)0.0 < fVar13) {
              if (DAT_5445d6dc == 0) {
                fVar13 = ((float10)param_2[3] * fVar10 +
                         (float10)param_2[4] * fVar11 + (float10)param_2[5] * fVar12) / fVar13;
              }
              else {
                fVar13 = FUN_54452fa7();
                param_2 = extraout_ECX_01;
              }
              if ((float10)0.0 < fVar13) {
                *param_4 = (float)((float10)(float)fVar9 * fVar13 + (float10)*param_4);
              }
            }
            param_1 = param_1 + -1;
            param_2 = (float *)((int)param_2 + param_3);
            param_4 = param_4 + 2;
          } while (param_1 != 0);
          return;
        }
      }
      else {
        for (; param_1 != 0; param_1 = param_1 + -1) {
          fVar1 = local_24 - *param_2;
          fVar3 = local_20 - param_2[1];
          fVar4 = local_1c - param_2[2];
          fVar5 = fVar3 * fVar3 + fVar4 * fVar4 + fVar1 * fVar1;
          if (0.0 < fVar5) {
            fVar10 = (float10)RLDDIFInvSqrt(fVar5);
            fVar9 = (float10)*(float *)(param_5 + 0x84) * (float10)fVar5;
            if (DAT_5445d6dc == 0) {
              fVar11 = (float10)*(float *)(param_5 + 0x80) / fVar10;
            }
            else {
              fVar11 = FUN_54452fa7();
              fVar9 = extraout_ST1;
            }
            fVar12 = (float10)param_2[4] * (float10)fVar3;
            fVar13 = (float10)param_2[5] * (float10)fVar4;
            if (DAT_5445d6dc == 0) {
              fVar10 = fVar10 / (fVar11 + fVar9 + (float10)*(float *)(param_5 + 0x7c));
            }
            else {
              fVar10 = fVar12;
              fVar13 = FUN_54452fa7();
              fVar12 = extraout_ST1_00;
            }
            fVar10 = ((float10)param_2[3] * (float10)fVar1 + fVar13 + fVar12) * fVar10;
            if ((float10)0.0 < fVar10) {
              *param_4 = fVar2 * (float)fVar10 + *param_4;
            }
          }
          param_2 = (float *)((int)param_2 + param_3);
          param_4 = param_4 + 2;
        }
      }
    }
    else {
      if ((*(uint *)(param_5 + 0x90) & 0x100000) == 0) {
        if (DAT_5445d6dc == 0) {
          fVar9 = (float10)local_24 / (float10)*(float *)(param_5 + 100);
        }
        else {
          __adj_fdiv_m32(*(uint *)(param_5 + 100));
          fVar9 = extraout_ST0;
        }
        local_24 = (float)fVar9;
        if (DAT_5445d6dc == 0) {
          fVar9 = (float10)local_20 / (float10)*(float *)(param_5 + 0x68);
        }
        else {
          __adj_fdiv_m32(*(uint *)(param_5 + 0x68));
          fVar9 = extraout_ST0_00;
        }
        local_20 = (float)fVar9;
        if (DAT_5445d6dc == 0) {
          fVar9 = (float10)local_1c / (float10)*(float *)(param_5 + 0x6c);
        }
        else {
          __adj_fdiv_m32(*(uint *)(param_5 + 0x6c));
          fVar9 = extraout_ST0_01;
        }
        local_1c = (float)fVar9;
      }
      if (param_1 != 0) {
        do {
          uVar6 = *(uint *)(param_5 + 0x90);
          if ((uVar6 & 0x100000) == 0) {
            local_10 = *(float *)(param_5 + 100) * *param_2;
            local_c = param_2[1] * *(float *)(param_5 + 0x68);
            fVar1 = param_2[2] * *(float *)(param_5 + 0x6c);
          }
          else {
            local_10 = *param_2;
            local_c = param_2[1];
            fVar1 = param_2[2];
          }
          local_c = local_20 - local_c;
          local_10 = local_24 - local_10;
          fVar1 = local_1c - fVar1;
          fVar3 = local_10 * local_10 + local_c * local_c + fVar1 * fVar1;
          if (((fVar3 < *(float *)(param_5 + 0x74)) && (ABS(fVar3) != 0.0)) &&
             (fVar1 = param_2[3] * local_10 + param_2[4] * local_c + param_2[5] * fVar1, 0.0 < fVar1
             )) {
            local_2c = 0.0;
            uVar8 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar7 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                    (uint)(in_TF & 1) * 0x100 | (uint)((uVar6 & 0x10000) == 0) * 0x40 |
                    (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                    (uint)(in_AC & 1) * 0x40000;
            if (DAT_5445d6dc == 0) {
              fVar9 = (float10)fVar1 / SQRT((float10)fVar3);
            }
            else {
              __adj_fdivr_m32((uint)fVar1);
              param_2 = extraout_ECX;
              uVar6 = extraout_EDX;
              fVar9 = extraout_ST0_02;
            }
            in_NT = (uVar8 & 0x4000) != 0;
            bVar7 = (uVar8 & 0x400) != 0;
            in_IF = (uVar8 & 0x200) != 0;
            in_TF = (uVar8 & 0x100) != 0;
            in_AF = (uVar8 & 0x10) != 0;
            in_ID = (uVar8 & 0x200000) != 0;
            in_AC = (uVar8 & 0x40000) != 0;
            if ((uVar8 & 0x40) == 0) {
              local_2c = *(float *)(param_5 + 0x7c);
            }
            if ((uVar6 & 0x60000) != 0) {
              uVar8 = (uint)in_NT * 0x4000 | (uint)bVar7 * 0x400 | (uint)in_IF * 0x200 |
                      (uint)in_TF * 0x100 | (uint)((uVar6 & 0x20000) == 0) * 0x40 |
                      (uint)in_AF * 0x10 | (uint)in_ID * 0x200000 | (uint)in_AC * 0x40000;
              if (DAT_5445d6dc == 0) {
                fVar10 = ((float10)*(float *)(param_5 + 0x70) - (float10)(float)SQRT((float10)fVar3)
                         ) / (float10)*(float *)(param_5 + 0x70);
              }
              else {
                __adj_fdiv_m32(*(uint *)(param_5 + 0x70));
                param_2 = extraout_ECX_00;
                uVar6 = extraout_EDX_00;
                fVar10 = extraout_ST0_03;
              }
              in_NT = (uVar8 & 0x4000) != 0;
              bVar7 = (uVar8 & 0x400) != 0;
              in_IF = (uVar8 & 0x200) != 0;
              in_TF = (uVar8 & 0x100) != 0;
              in_AF = (uVar8 & 0x10) != 0;
              in_ID = (uVar8 & 0x200000) != 0;
              in_AC = (uVar8 & 0x40000) != 0;
              fVar1 = (float)fVar10;
              if ((uVar8 & 0x40) == 0) {
                local_2c = *(float *)(param_5 + 0x80) * fVar1 + local_2c;
              }
              if ((uVar6 & 0x40000) != 0) {
                local_2c = *(float *)(param_5 + 0x84) * fVar1 * fVar1 + local_2c;
              }
            }
            *param_4 = fVar2 * local_2c * (float)fVar9 + *param_4;
          }
          param_1 = param_1 + -1;
          param_2 = (float *)((int)param_2 + param_3);
          param_4 = param_4 + 2;
        } while (param_1 != 0);
        return;
      }
    }
  }
  return;
}



/* ==== FUN_544460c0 @ 544460c0 ==== 
 * signature: undefined __cdecl FUN_544460c0(int param_1, float * param_2, int param_3, float * param_4, int param_5)
 * body: 544460c0-544465e7
 */

void __cdecl FUN_544460c0(int param_1,float *param_2,int param_3,float *param_4,int param_5)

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
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint uVar12;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar13;
  byte in_NT;
  byte in_AC;
  byte in_ID;
  uint uVar14;
  float10 fVar15;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 fVar16;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  float10 fVar17;
  float10 extraout_ST0_07;
  float10 extraout_ST1;
  float local_48;
  float local_40;
  float local_30;
  float local_2c;
  float local_1c;
  float local_18;
  float local_14;
  
  bVar13 = false;
  fVar6 = *(float *)(param_5 + 0x18);
  if ((*(int *)(param_5 + 8) != 0) && (uVar12 = *(uint *)(param_5 + 0x90), (uVar12 & 1) != 0)) {
    local_1c = *(float *)(param_5 + 0x28);
    local_18 = *(float *)(param_5 + 0x2c);
    local_14 = *(float *)(param_5 + 0x30);
    if (*(int *)(param_5 + 4) == 1) {
      fVar1 = *(float *)(param_5 + 0x74);
      fVar3 = *(float *)(param_5 + 0x88);
      fVar7 = *(float *)(param_5 + 0x8c);
      fVar2 = *(float *)(param_5 + 0x78);
      for (; param_1 != 0; param_1 = param_1 + -1) {
        fVar8 = local_1c - *param_2;
        fVar9 = local_18 - param_2[1];
        fVar10 = local_14 - param_2[2];
        fVar11 = fVar8 * fVar8 + fVar9 * fVar9 + fVar10 * fVar10;
        if ((0.0 < fVar11) && (fVar11 <= fVar1)) {
          fVar15 = (float10)RLDDIFInvSqrt(fVar11 * 0.0625);
          fVar4 = (float)(fVar15 * (float10)0.25);
          fVar5 = (float)(((float10)*(float *)(param_5 + 0x40) * (float10)fVar8 +
                          (float10)*(float *)(param_5 + 0x44) * (float10)fVar9 +
                          (float10)*(float *)(param_5 + 0x48) * (float10)fVar10) * fVar15 *
                         (float10)0.25);
          if (fVar7 < fVar5) {
            local_40 = fVar6;
            if (fVar5 <= fVar3) {
              local_40 = (1.0 - (fVar3 - fVar5) * fVar2) * fVar6;
            }
            if (DAT_5445d6dc == 0) {
              fVar15 = (float10)*(float *)(param_5 + 0x80) / (float10)fVar4;
            }
            else {
              __adj_fdiv_m32((uint)fVar4);
              fVar15 = extraout_ST0_06;
            }
            fVar17 = (float10)param_2[4] * (float10)fVar9;
            fVar16 = (float10)param_2[3] * (float10)fVar8 + (float10)param_2[5] * (float10)fVar10;
            if (DAT_5445d6dc == 0) {
              fVar15 = (float10)fVar4 /
                       ((float10)*(float *)(param_5 + 0x84) * (float10)fVar11 + fVar15 +
                       (float10)*(float *)(param_5 + 0x7c));
            }
            else {
              __adj_fdivr_m32((uint)fVar4);
              fVar15 = extraout_ST0_07;
              fVar16 = extraout_ST1;
            }
            fVar15 = (fVar17 + fVar16) * fVar15;
            if ((float10)0.0 < fVar15) {
              *param_4 = local_40 * (float)fVar15 + *param_4;
            }
          }
        }
        param_2 = (float *)((int)param_2 + param_3);
        param_4 = param_4 + 2;
      }
    }
    else {
      fVar1 = *(float *)(param_5 + 0x88) - *(float *)(param_5 + 0x8c);
      if (fVar1 == 0.0) {
        local_40 = 1.0;
      }
      else {
        if (DAT_5445d6dc == 0) {
          fVar15 = (float10)1.0 / (float10)fVar1;
        }
        else {
          __adj_fdivr_m32(0x3f800000);
          uVar12 = extraout_ECX;
          fVar15 = extraout_ST0;
        }
        local_40 = (float)fVar15;
      }
      if ((uVar12 & 0x100000) == 0) {
        if (DAT_5445d6dc == 0) {
          fVar15 = (float10)local_1c / (float10)*(float *)(param_5 + 100);
        }
        else {
          __adj_fdiv_m32(*(uint *)(param_5 + 100));
          fVar15 = extraout_ST0_00;
        }
        local_1c = (float)fVar15;
        if (DAT_5445d6dc == 0) {
          fVar15 = (float10)local_18 / (float10)*(float *)(param_5 + 0x68);
        }
        else {
          __adj_fdiv_m32(*(uint *)(param_5 + 0x68));
          fVar15 = extraout_ST0_01;
        }
        local_18 = (float)fVar15;
        if (DAT_5445d6dc == 0) {
          fVar15 = (float10)local_14 / (float10)*(float *)(param_5 + 0x6c);
        }
        else {
          __adj_fdiv_m32(*(uint *)(param_5 + 0x6c));
          fVar15 = extraout_ST0_02;
        }
        local_14 = (float)fVar15;
      }
      if (param_1 != 0) {
        do {
          uVar12 = *(uint *)(param_5 + 0x90);
          if ((uVar12 & 0x100000) == 0) {
            local_30 = *(float *)(param_5 + 100) * *param_2;
            local_2c = param_2[1] * *(float *)(param_5 + 0x68);
            fVar1 = param_2[2] * *(float *)(param_5 + 0x6c);
          }
          else {
            local_30 = *param_2;
            local_2c = param_2[1];
            fVar1 = param_2[2];
          }
          local_2c = local_18 - local_2c;
          local_30 = local_1c - local_30;
          fVar1 = local_14 - fVar1;
          fVar3 = local_30 * local_30 + fVar1 * fVar1 + local_2c * local_2c;
          if (((fVar3 < *(float *)(param_5 + 0x74)) && (ABS(fVar3) != 0.0)) &&
             (fVar7 = param_2[4] * local_2c + param_2[3] * local_30 + param_2[5] * fVar1,
             0.0 < fVar7)) {
            fVar2 = (float)SQRT((float10)fVar3);
            if (DAT_5445d6dc == 0) {
              fVar15 = (float10)fVar7 / SQRT((float10)fVar3);
            }
            else {
              __adj_fdivr_m32((uint)fVar7);
              uVar12 = extraout_ECX_00;
              fVar15 = extraout_ST0_03;
            }
            fVar1 = *(float *)(param_5 + 0x40) * local_30 +
                    *(float *)(param_5 + 0x48) * fVar1 + *(float *)(param_5 + 0x44) * local_2c;
            if (*(float *)(param_5 + 0x8c) * fVar2 < fVar1) {
              local_48 = 0.0;
              if ((uVar12 & 0x10000) != 0) {
                local_48 = *(float *)(param_5 + 0x7c);
              }
              if ((uVar12 & 0x60000) != 0) {
                uVar14 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar13 * 0x400 |
                         (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                         (uint)((uVar12 & 0x20000) == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
                         (uint)(in_ID & 1) * 0x200000 | (uint)(in_AC & 1) * 0x40000;
                if (DAT_5445d6dc == 0) {
                  fVar16 = ((float10)*(float *)(param_5 + 0x70) - (float10)fVar2) /
                           (float10)*(float *)(param_5 + 0x70);
                }
                else {
                  __adj_fdiv_m32(*(uint *)(param_5 + 0x70));
                  uVar12 = extraout_ECX_01;
                  fVar16 = extraout_ST0_04;
                }
                in_NT = (uVar14 & 0x4000) != 0;
                bVar13 = (uVar14 & 0x400) != 0;
                in_IF = (uVar14 & 0x200) != 0;
                in_TF = (uVar14 & 0x100) != 0;
                in_AF = (uVar14 & 0x10) != 0;
                in_ID = (uVar14 & 0x200000) != 0;
                in_AC = (uVar14 & 0x40000) != 0;
                fVar3 = (float)fVar16;
                if ((uVar14 & 0x40) == 0) {
                  local_48 = *(float *)(param_5 + 0x80) * fVar3 + local_48;
                }
                if ((uVar12 & 0x40000) != 0) {
                  local_48 = *(float *)(param_5 + 0x84) * fVar3 * fVar3 + local_48;
                }
              }
              local_48 = fVar6 * local_48;
              if (fVar1 < *(float *)(param_5 + 0x88) * fVar2) {
                if (DAT_5445d6dc == 0) {
                  fVar16 = (float10)fVar1 / (float10)fVar2;
                }
                else {
                  __adj_fdiv_m32((uint)fVar2);
                  uVar12 = extraout_ECX_02;
                  fVar16 = extraout_ST0_05;
                }
                fVar16 = (fVar16 - (float10)*(float *)(param_5 + 0x8c)) * (float10)local_40;
                if ((uVar12 & 0x80000) == 0) {
                  fVar16 = (float10)FUN_54453cd2(uVar12);
                }
                local_48 = (float)fVar16 * local_48;
              }
              *param_4 = (float)fVar15 * local_48 + *param_4;
            }
          }
          param_1 = param_1 + -1;
          param_2 = (float *)((int)param_2 + param_3);
          param_4 = param_4 + 2;
        } while (param_1 != 0);
        return;
      }
    }
  }
  return;
}



/* ==== FUN_544465f0 @ 544465f0 ==== 
 * signature: int __cdecl FUN_544465f0(int param_1, int param_2, int param_3)
 * body: 544465f0-544466f3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_544465f0(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  ulonglong local_1c;
  int local_14;
  int local_10 [3];
  int local_4;
  
  iVar4 = *(int *)(param_1 + 0x24);
  fVar5 = *(float *)(iVar4 + 0x18);
  if (*(int *)(iVar4 + 8) == 0) {
    return 0;
  }
  if (*(void **)(param_1 + 0x2be8) != (void *)0x0) {
    iVar7 = FUN_54441d50(*(void **)(param_1 + 0x2be8),&local_14,local_10,&local_4);
    if (iVar7 == 0) {
      FUN_544450e0(param_1);
      fVar1 = *(float *)(iVar4 + 0x40);
      fVar2 = *(float *)(iVar4 + 0x44);
      local_1c = (ulonglong)(local_10[0] - 1);
      fVar5 = (float)local_1c * fVar5;
      iVar7 = *(int *)(param_3 + 4);
      piVar8 = (int *)(*(int *)(param_3 + 0xc) + 0x10);
      fVar3 = *(float *)(iVar4 + 0x48);
      iVar4 = *(int *)(param_3 + 8);
      iVar6 = *(int *)(param_3 + 0x10);
      for (; param_2 != 0; param_2 = param_2 + -1) {
        local_1c._0_4_ =
             SUB84((double)((*(float *)(iVar7 + 0x10) * fVar2 * fVar5 +
                            *(float *)(iVar7 + 0xc) * fVar1 * fVar5 +
                            *(float *)(iVar7 + 0x14) * fVar5 * fVar3) * 255.0 + (float)_DAT_5445b3d0
                           ),0);
        iVar9 = local_14;
        if (0 < (int)local_1c) {
          iVar9 = local_14 + (int)local_1c;
        }
        iVar7 = iVar7 + iVar4;
        *piVar8 = iVar9;
        piVar8[1] = local_4;
        piVar8 = (int *)((int)piVar8 + iVar6);
      }
      iVar7 = 0;
    }
    return iVar7;
  }
  return -0x7ff8ffa9;
}



/* ==== FUN_54446700 @ 54446700 ==== 
 * signature: int __cdecl FUN_54446700(int param_1, int param_2, int param_3)
 * body: 54446700-544468cb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_54446700(int param_1,int param_2,int param_3)

{
  void *this;
  float fVar1;
  int iVar2;
  int *piVar3;
  longlong lVar4;
  int local_38;
  double local_34;
  int local_2c;
  float local_28;
  float local_24;
  float local_20;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  int local_8;
  int local_4;
  
  this = *(void **)(param_1 + 0x2be8);
  iVar2 = *(int *)(param_1 + 0x24);
  local_1c = *(int *)(*(int *)(param_1 + 4) + 0x230);
  if (*(int *)(iVar2 + 8) == 0) {
    return 0;
  }
  FUN_544450e0(param_1);
  local_20 = *(float *)(iVar2 + 0x40);
  local_24 = *(float *)(iVar2 + 0x44);
  local_28 = *(float *)(iVar2 + 0x48);
  local_10 = *(float *)(iVar2 + 0x4c);
  local_14 = *(float *)(iVar2 + 0x50);
  local_18 = *(float *)(iVar2 + 0x54);
  if (this == (void *)0x0) {
    return -0x7ff8ffa9;
  }
  iVar2 = FUN_54441d50(this,&local_38,&local_2c,&local_c);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_3 + 4);
    local_8 = *(int *)(param_3 + 8);
    piVar3 = (int *)(*(int *)(param_3 + 0xc) + 0x10);
    local_4 = *(int *)(param_3 + 0x10);
    local_34 = (double)(ulonglong)(local_2c - 1);
    for (; param_2 != 0; param_2 = param_2 + -1) {
      if (*(float *)(iVar2 + 0xc) * local_20 +
          *(float *)(iVar2 + 0x10) * local_24 + *(float *)(iVar2 + 0x14) * local_28 <= 0.0) {
        *piVar3 = local_38;
      }
      else {
        if ((local_1c != 0) &&
           (fVar1 = *(float *)(iVar2 + 0xc) * local_10 +
                    *(float *)(iVar2 + 0x10) * local_14 + *(float *)(iVar2 + 0x14) * local_18,
           0.0 < fVar1)) {
          local_34 = (double)(fVar1 + (float)_DAT_5445b410);
        }
        lVar4 = __ftol();
        *piVar3 = local_38 + (int)lVar4;
      }
      iVar2 = iVar2 + local_8;
      piVar3[1] = local_c;
      piVar3 = (int *)((int)piVar3 + local_4);
    }
    iVar2 = 0;
  }
  return iVar2;
}



/* ==== FUN_544468d0 @ 544468d0 ==== 
 * signature: undefined4 __cdecl FUN_544468d0(int param_1, int param_2, int param_3, int param_4, float * param_5)
 * body: 544468d0-5444698c
 */

undefined4 __cdecl FUN_544468d0(int param_1,int param_2,int param_3,int param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float10 extraout_ST0;
  
  fVar1 = *(float *)(param_1 + 0x8c);
  fVar2 = *(float *)(param_1 + 0x90);
  if (DAT_5445d6dc == 0) {
    fVar4 = (float10)1.0 / ((float10)fVar2 - (float10)fVar1);
  }
  else {
    __adj_fdivr_m32(0x3f800000);
    fVar4 = extraout_ST0;
  }
  for (; param_2 != 0; param_2 = param_2 + -1) {
    fVar3 = *(float *)(param_3 + 0xc);
    if (fVar1 <= fVar3) {
      if (fVar3 < fVar2) {
        fVar3 = 1.0 - (fVar3 - fVar1) * (float)fVar4;
        *param_5 = *param_5 * fVar3;
        param_5[1] = fVar3 * param_5[1];
      }
      else {
        *param_5 = 0.0;
        param_5[1] = 0.0;
      }
    }
    param_3 = param_3 + param_4;
    param_5 = param_5 + 2;
  }
  return 0;
}



/* ==== FUN_54446990 @ 54446990 ==== 
 * signature: int __cdecl FUN_54446990(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 54446990-54446a17
 */

int __cdecl FUN_54446990(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int local_c;
  int local_8;
  int local_4;
  
  if (*(int *)(param_1 + 0x20ac) != 0) {
    iVar1 = FUN_54446a20(param_1,param_3,param_4);
    return iVar1;
  }
  if (*(void **)(param_1 + 0x2be8) != (void *)0x0) {
    iVar1 = FUN_54441d50(*(void **)(param_1 + 0x2be8),&local_c,&local_4,&local_8);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_4 + 0x10);
      piVar2 = (int *)(*(int *)(param_4 + 0xc) + 0x10);
      for (; param_3 != 0; param_3 = param_3 + -1) {
        *piVar2 = local_c;
        piVar2[1] = local_8;
        piVar2 = (int *)((int)piVar2 + iVar1);
      }
      iVar1 = 0;
    }
    return iVar1;
  }
  return -0x7ff8ffa9;
}



/* ==== FUN_54446a20 @ 54446a20 ==== 
 * signature: int __cdecl FUN_54446a20(int param_1, int param_2, int param_3)
 * body: 54446a20-54446b35
 */

int __cdecl FUN_54446a20(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *extraout_ECX;
  void *this;
  float10 fVar4;
  float10 extraout_ST0;
  longlong lVar5;
  uint uVar6;
  int local_20;
  float local_1c;
  int local_18;
  undefined4 uStack_14;
  float local_10;
  float local_c;
  int local_8;
  int local_4;
  
  this = *(void **)(param_1 + 0x2be8);
  local_1c = *(float *)(param_1 + 0x8c);
  local_10 = *(float *)(param_1 + 0x90);
  uVar6 = (uint)(this == (void *)0x0) * 0x40;
  if (DAT_5445d6dc == 0) {
    fVar4 = (float10)1.0 / ((float10)local_10 - (float10)local_1c);
  }
  else {
    __adj_fdivr_m32(0x3f800000);
    this = extraout_ECX;
    fVar4 = extraout_ST0;
  }
  local_c = (float)fVar4;
  if ((uVar6 & 0x40) != 0) {
    return -0x7ff8ffa9;
  }
  iVar2 = FUN_54441d50(this,&local_8,&local_20,&local_4);
  if (iVar2 == 0) {
    local_20 = local_20 + -1;
    iVar2 = *(int *)(param_3 + 0xc);
    iVar1 = *(int *)(param_3 + 0x10);
    for (; param_2 != 0; param_2 = param_2 + -1) {
      if (local_1c <= *(float *)(iVar2 + 0xc)) {
        iVar3 = local_20;
        if (*(float *)(iVar2 + 0xc) < local_10) {
          uStack_14 = 0;
          local_18 = local_20;
          lVar5 = __ftol();
          iVar3 = (int)lVar5;
        }
      }
      else {
        iVar3 = 0;
      }
      *(int *)(iVar2 + 0x10) = (local_20 - iVar3) + local_8;
      *(int *)(iVar2 + 0x14) = local_4;
      iVar2 = iVar2 + iVar1;
    }
    iVar2 = 0;
  }
  return iVar2;
}



/* ==== FUN_54446b40 @ 54446b40 ==== 
 * signature: uint __cdecl FUN_54446b40(undefined4 param_1, undefined4 * param_2)
 * body: 54446b40-54446b6d
 */

uint __cdecl FUN_54446b40(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  int local_4;
  
  uVar1 = FUN_54441d50((void *)*param_2,param_2 + 1,param_2 + 2,&local_4);
  return (uVar1 == 0) - 1 & uVar1;
}



/* ==== FUN_54446b70 @ 54446b70 ==== 
 * signature: undefined4 __cdecl FUN_54446b70(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 54446b70-54446c3b
 */

undefined4 __cdecl FUN_54446b70(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar2 = *(int *)(param_1 + 4);
  if (param_4 == 0) {
    return 0x887600ff;
  }
  *(int *)(param_1 + 0x2be8) = param_4;
  if (*(int *)(param_4 + 0x50) < 1) {
    *(undefined4 *)(param_1 + 0x2be4) = 0;
    goto LAB_54446c07;
  }
  puVar4 = *(undefined4 **)(param_1 + 0x2be0);
  piVar1 = (int *)(param_1 + 0x2be0);
  if (puVar4 == (undefined4 *)0x0) {
LAB_54446bc2:
    puVar4 = (undefined4 *)FUN_54446c40();
    if (puVar4 == (undefined4 *)0x0) {
      return 0x8007000e;
    }
    iVar3 = *piVar1;
    puVar4[1] = iVar3;
    if (iVar3 != 0) {
      *(undefined4 **)*piVar1 = puVar4 + 1;
    }
    *piVar1 = (int)puVar4;
    *puVar4 = piVar1;
  }
  else {
    do {
      if ((float)puVar4[2] == *(float *)(param_4 + 0x50)) break;
      puVar4 = (undefined4 *)puVar4[1];
    } while (puVar4 != (undefined4 *)0x0);
    if (puVar4 == (undefined4 *)0x0) goto LAB_54446bc2;
  }
  *(undefined4 **)(param_1 + 0x2be4) = puVar4;
LAB_54446c07:
  *(int *)(param_1 + 0x98) = param_4;
  if (*(int *)(iVar2 + 0x1c0) != *(int *)(param_4 + 0x54)) {
    *(undefined4 *)(iVar2 + 0x340) = 1;
    return 0;
  }
  *(undefined4 *)(iVar2 + 0x340) = 0;
  return 0;
}



/* ==== FUN_54446c40 @ 54446c40 ==== 
 * signature: int __stdcall FUN_54446c40(void)
 * body: 54446c40-54446ce3
 */

int FUN_54446c40(void)

{
  float fVar1;
  int iVar2;
  int unaff_ESI;
  float10 fVar3;
  longlong lVar4;
  undefined1 local_8 [4];
  undefined4 uStack_4;
  
  iVar2 = (**(code **)RLDDIMalloc_exref)(local_8,0x41c);
  if (iVar2 != 0) {
    return 0;
  }
  iVar2 = 0;
  *(undefined4 *)(unaff_ESI + 8) = uStack_4;
  lVar4 = __ftol();
  while( true ) {
    fVar1 = (float)iVar2;
    iVar2 = iVar2 + 1;
    fVar3 = FUN_54446cf0(fVar1 * 0.003921569,(uint)lVar4);
    if (0xff < iVar2) break;
    *(float *)(unaff_ESI + 8 + iVar2 * 4) = (float)fVar3;
  }
  *(float *)(unaff_ESI + 8 + iVar2 * 4) = (float)fVar3;
  if (iVar2 < 0x104) {
    iVar2 = iVar2 * 4;
    do {
      iVar2 = iVar2 + 4;
      *(undefined4 *)(unaff_ESI + 8 + iVar2) = 0x3f800000;
    } while (iVar2 < 0x410);
  }
  return unaff_ESI;
}



/* ==== FUN_54446cf0 @ 54446cf0 ==== 
 * signature: float10 __cdecl FUN_54446cf0(float param_1, uint param_2)
 * body: 54446cf0-54446d2e
 */

float10 __cdecl FUN_54446cf0(float param_1,uint param_2)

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



/* ==== FUN_54446d30 @ 54446d30 ==== 
 * signature: undefined4 __cdecl FUN_54446d30(char * param_1)
 * body: 54446d30-54446d8b
 */

undefined4 __cdecl FUN_54446d30(char *param_1)

{
  int iVar1;
  void *this;
  void *unaff_ESI;
  undefined4 *this_00;
  undefined4 *unaff_retaddr;
  undefined4 local_4;
  
  iVar1 = (**(code **)RLDDIMalloc_exref)(&local_4,0x6c);
  this = (void *)0x0;
  if (iVar1 == 0) {
    this = unaff_ESI;
  }
  this_00 = (undefined4 *)0x0;
  if (this != (void *)0x0) {
    this_00 = FUN_54441b60(this,local_4);
  }
  if (this_00 == (undefined4 *)0x0) {
    return 0;
  }
  FUN_54441be0(this_00,param_1);
  *unaff_retaddr = this_00;
  return 0;
}



/* ==== FUN_54446d90 @ 54446d90 ==== 
 * signature: undefined4 __cdecl FUN_54446d90(undefined4 param_1, int * param_2)
 * body: 54446d90-54446dab
 */

undefined4 __cdecl FUN_54446d90(undefined4 param_1,int *param_2)

{
  if (param_2 != (int *)0x0) {
    FUN_54441b80(param_2);
    (**(code **)RLDDIFree_exref)(param_2);
  }
  return 0;
}



/* ==== FUN_54446db0 @ 54446db0 ==== 
 * signature: undefined4 __cdecl FUN_54446db0(undefined4 param_1, void * param_2)
 * body: 54446db0-54446df9
 */

undefined4 __cdecl FUN_54446db0(undefined4 param_1,void *param_2)

{
  int iVar1;
  int local_c;
  int local_8;
  int local_4;
  
  if (**(int **)((int)param_2 + 0x54) == 0) {
    return 0;
  }
  if (param_2 == (void *)0x0) {
    return 0;
  }
  iVar1 = FUN_54441d50(param_2,&local_8,&local_4,&local_c);
  if (iVar1 != 0) {
    return 0;
  }
  return local_c;
}



/* ==== FUN_54446e00 @ 54446e00 ==== 
 * signature: undefined4 __cdecl FUN_54446e00(int param_1)
 * body: 54446e00-54446e1e
 */

undefined4 __cdecl FUN_54446e00(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x2be8);
  uVar2 = 0;
  if (((iVar1 != 0) && (iVar1 != -0xc)) && (*(undefined4 **)(iVar1 + 0x54) != (undefined4 *)0x0)) {
    uVar2 = **(undefined4 **)(iVar1 + 0x54);
  }
  return uVar2;
}



/* ==== FUN_54446e20 @ 54446e20 ==== 
 * signature: undefined4 __stdcall FUN_54446e20(void)
 * body: 54446e20-54446e27
 */

undefined4 FUN_54446e20(void)

{
  return 1;
}



/* ==== FUN_54446e30 @ 54446e30 ==== 
 * signature: undefined __cdecl FUN_54446e30(undefined4 * param_1, undefined4 * param_2)
 * body: 54446e30-54446e48
 */

void __cdecl FUN_54446e30(undefined4 *param_1,undefined4 *param_2)

{
                    /* 0x6e30  1   */
  *param_1 = 3;
  *param_2 = 0x5a;
  return;
}



/* ==== FUN_54446e50 @ 54446e50 ==== 
 * signature: undefined __cdecl FUN_54446e50(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 54446e50-544480d2
 */

void __cdecl FUN_54446e50(int param_1,int param_2,int param_3,ushort *param_4)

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
    iVar12 = FUN_544485f0(*(int *)*piVar7);
    iVar13 = FUN_544485f0(*(int *)(*piVar7 + 4));
    iVar19 = *piVar7;
    iVar8 = *(int *)(iVar19 + 0x2c);
    if (*(int *)(iVar5 + 8) == *(int *)(iVar19 + 8)) {
      DAT_5445ec98 = *(undefined4 *)(*(int *)(*(int *)(iVar19 + 0x30) + 4) + 0x3c);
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
        if ((iVar29 == iVar19) && (iVar14 == iVar29)) goto LAB_544480b3;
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
          if (iVar15 == 0) goto LAB_54447b7a;
LAB_54447b84:
          fVar9 = *pfVar20;
          fVar10 = *pfVar22;
          fVar11 = fVar10 - fVar9;
          if (0.0 < fVar11) {
            fVar1 = *pfVar25;
            fVar2 = *(float *)(&DAT_5445b4d8 + iVar17 * 4);
            fVar3 = *(float *)(&DAT_5445b4d8 + iVar17 * 4);
            uVar18 = local_e0 & 8;
            if (DAT_5445d6dc != 0) {
              __adj_fdiv_m32((uint)fVar11);
              iVar17 = extraout_ECX_02;
              uVar18 = extraout_EDX_02;
            }
            uVar18 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar26 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                     (uint)(in_TF & 1) * 0x100 | (uint)(uVar18 == 0) * 0x40 |
                     (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                     (uint)(in_AC & 1) * 0x40000;
            if (DAT_5445d6dc != 0) {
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
            if (((uVar18 & 0x40) == 0) && (DAT_5445d6dc != 0)) {
              __adj_fdiv_m32((uint)fVar11);
              iVar17 = extraout_ECX_04;
            }
            local_20 = SUB84((double)((fVar1 - fVar10) * fVar3 +
                                     (float)(double)CONCAT44(uRam5445b454,DAT_5445b450)),0);
            local_18 = SUB84((double)((fVar1 - fVar9) * fVar2 +
                                     (float)(double)CONCAT44(uRam5445b454,DAT_5445b450)),0);
            local_e8 = 0;
            local_10 = SUB84((double)(*pfVar22 + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450))
                             ,0);
            local_8 = SUB84((double)(*pfVar20 + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450)),
                            0);
            iVar29 = 0;
            iVar19 = iVar17;
            local_58 = local_8;
            local_60 = local_10;
            iVar14 = DAT_5445b450;
            iVar15 = DAT_5445b450;
            local_68 = local_18;
            local_70 = local_20;
LAB_544480a8:
            FUN_544480e0(local_e0,iVar19,local_58,local_60,local_ec,iVar29,iVar14,iVar15,local_68,
                         local_70,local_e8,iVar8,iVar5,uVar4,uVar6 >> 2,0,iVar12 + 10,
                         iVar12 + 10 + iVar13,((1 << ((byte)iVar12 & 0x1f)) + -1) * 0x400,
                         (1 << ((byte)iVar13 & 0x1f)) + -1 << ((byte)iVar12 + 10 & 0x1f));
          }
        }
        else {
          if (iVar15 == 0) {
LAB_54447b7a:
            iVar17 = iVar19;
            pfVar20 = pfVar25;
            pfVar22 = pfVar21;
            pfVar25 = pfVar23;
            goto LAB_54447b84;
          }
          if (iVar17 == 0) {
            fVar9 = *pfVar25;
            fVar10 = *pfVar23;
            fVar11 = fVar10 - fVar9;
            if ((iVar19 == 1) || ((int)fVar11 < 1)) goto LAB_544480b3;
            uVar18 = local_e0 & 8;
            if (DAT_5445d6dc != 0) {
              __adj_fdiv_m32((uint)fVar11);
              uVar18 = extraout_ECX;
              iVar19 = extraout_EDX;
            }
            uVar18 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar26 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                     (uint)(in_TF & 1) * 0x100 | (uint)(uVar18 == 0) * 0x40 |
                     (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                     (uint)(in_AC & 1) * 0x40000;
            if (DAT_5445d6dc != 0) {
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
            if (((uVar18 & 0x40) == 0) && (DAT_5445d6dc != 0)) {
              __adj_fdiv_m32((uint)fVar11);
              iVar19 = extraout_EDX_01;
            }
            fVar11 = *pfVar21 + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450);
            local_70 = SUB84((double)((fVar10 - *pfVar21) * *(float *)(&DAT_5445b4d8 + iVar19 * 4) +
                                     (float)(double)CONCAT44(uRam5445b454,DAT_5445b450)),0);
            local_68 = SUB84((double)((fVar9 - *pfVar21) * *(float *)(&DAT_5445b4d8 + iVar19 * 4) +
                                     (float)(double)CONCAT44(uRam5445b454,DAT_5445b450)),0);
            local_e8 = 0;
            local_60 = SUB84((double)fVar11,0);
            local_58 = SUB84((double)fVar11,0);
            iVar29 = 0;
            iVar14 = DAT_5445b450;
            iVar15 = DAT_5445b450;
            goto LAB_544480a8;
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
LAB_5444762a:
              fVar27 = ((float10)local_f8 - (float10)fVar10) *
                       (float10)*(float *)(&DAT_5445b4d8 + iVar15 * 4);
              fVar9 = *(float *)(&DAT_5445b4d8 + iVar29 * 4);
              if (DAT_5445d6dc != 0) {
                __adj_fdiv_m32((uint)local_100);
                iVar17 = extraout_ECX_00;
                fVar27 = extraout_ST1;
              }
              uVar18 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar26 * 0x400 | (uint)(in_IF & 1) * 0x200
                       | (uint)(in_TF & 1) * 0x100 | (uint)(in_AF & 1) * 0x10 |
                       (uint)(in_ID & 1) * 0x200000 | (uint)(in_AC & 1) * 0x40000;
              if (DAT_5445d6dc != 0) {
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
              fVar11 = *pfVar21 + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450);
              local_50 = SUB84((double)((float)fVar27 +
                                       (float)(double)CONCAT44(uRam5445b454,DAT_5445b450)),0);
              local_48 = SUB84((double)((local_f4 - fVar10) * fVar9 +
                                       (float)(double)CONCAT44(uRam5445b454,DAT_5445b450)),0);
              local_40 = SUB84((double)((local_f4 - local_f8) *
                                        *(float *)(&DAT_5445b4d8 + iVar17 * 4) +
                                       (float)(double)CONCAT44(uRam5445b454,DAT_5445b450)),0);
              local_38 = SUB84((double)(*pfVar25 +
                                       (float)(double)CONCAT44(uRam5445b454,DAT_5445b450)),0);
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
              goto LAB_544480a8;
            }
          }
          else {
            local_100 = (float)iVar15 * (local_f4 - fVar10) - (float)iVar19 * (fVar9 - fVar10);
            if (0.0 < local_100) {
              iVar17 = -iVar17;
              local_e8 = 0xffffffff;
              iVar29 = iVar19;
              local_f8 = fVar9;
              goto LAB_5444762a;
            }
          }
        }
LAB_544480b3:
      }
    }
  }
  return;
}



/* ==== FUN_544480e0 @ 544480e0 ==== 
 * signature: undefined __cdecl FUN_544480e0(uint param_1, int param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, uint param_11, int param_12, int param_13, undefined4 param_14, int param_15, undefined4 param_16, int param_17, int param_18, uint param_19, uint param_20)
 * body: 544480e0-544485e6
 */

void __cdecl
FUN_544480e0(uint param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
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
  undefined1 *extraout_ECX_03;
  undefined1 *extraout_ECX_04;
  undefined1 *puVar6;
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
            local_20 = SUB84(*(double *)(&DAT_5445b3d0 + param_17 * 8) + (double)in_stack_00000060,0
                            );
            local_18 = SUB84(*(double *)(&DAT_5445b3d0 + param_18 * 8) + (double)in_stack_0000006c,0
                            );
            local_70 = 99999;
            local_10 = SUB84(*(double *)(&DAT_5445b3d0 + param_17 * 8) + (double)in_stack_00000064,0
                            );
            local_8 = SUB84(*(double *)(&DAT_5445b3d0 + param_18 * 8) + (double)in_stack_00000070,0)
            ;
            local_48 = local_20;
            local_38 = local_18;
          }
          else {
            if (DAT_5445d6dc == 0) {
              fVar10 = (float10)in_stack_00000060 / (float10)in_stack_00000078;
            }
            else {
              __adj_fdiv_m32((uint)in_stack_00000078);
              iVar5 = extraout_ECX;
              fVar10 = extraout_ST0;
            }
            fVar10 = fVar10 + (float10)*(double *)(&DAT_5445b3d0 + param_17 * 8);
            if (DAT_5445d6dc == 0) {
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
            dVar1 = *(double *)(&DAT_5445b3d0 + iVar7 * 8);
            local_78 = in_stack_00000064 * 16.0 + in_stack_00000060;
            local_7c = in_stack_00000070 * 16.0 + in_stack_0000006c;
            fVar12 = (float10)in_stack_0000007c * (float10)16.0 + (float10)in_stack_00000078;
            fVar13 = (float10)local_7c;
            local_74 = (float)fVar12;
            if (DAT_5445d6dc == 0) {
              fVar12 = (float10)local_78 / fVar12;
            }
            else {
              iVar4 = __adj_fdivr_m32((uint)local_78);
              iVar5 = extraout_ECX_01;
              iVar7 = extraout_EDX_00;
              fVar12 = extraout_ST0_01;
              fVar13 = extraout_ST1_00;
            }
            fVar12 = fVar12 + (float10)*(double *)(&DAT_5445b3d0 + iVar4 * 8);
            if (DAT_5445d6dc == 0) {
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
            local_40 = SUB84((double)(fVar13 + (float10)*(double *)(&DAT_5445b3d0 + iVar7 * 8)),0);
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
          puVar6 = (undefined1 *)(local_64 + (iVar5 + param_11) * 4);
          do {
            uVar8 = local_58;
            iVar5 = *(int *)(((int)((local_48 & param_19) + (local_38 & param_20) & 0xfffffcff) >> 8
                             ) + param_12);
            if (((param_1 & 4) == 0) || (DAT_5445ec98 != iVar5)) {
              *puVar6 = (char)iVar5;
              puVar6[1] = (char)((uint)iVar5 >> 8);
              puVar6[2] = (char)((uint)iVar5 >> 0x10);
            }
            local_70 = local_70 + -1;
            puVar6 = puVar6 + param_11 * 8 + 4;
            if (local_70 == 0) {
              fVar12 = (float10)in_stack_00000064 * (float10)16.0 + fVar10;
              fVar13 = (float10)in_stack_00000070 * (float10)16.0 + fVar13;
              fVar11 = (float10)in_stack_0000007c * (float10)16.0 + fVar11;
              fVar10 = fVar12;
              if (DAT_5445d6dc == 0) {
                fVar14 = fVar13 / fVar11;
                local_48 = local_5c;
              }
              else {
                fVar14 = FUN_54452fa7();
                puVar6 = extraout_ECX_03;
                local_48 = extraout_EDX_02;
                fVar12 = extraout_ST1_02;
              }
              local_70 = 0x10;
              fVar14 = fVar14 + (float10)*(double *)(&DAT_5445b3d0 + param_18 * 8);
              iVar5 = param_17;
              if (DAT_5445d6dc == 0) {
                fVar12 = fVar12 / fVar11;
              }
              else {
                fVar12 = FUN_54452fa7();
                puVar6 = extraout_ECX_04;
                local_48 = extraout_EDX_03;
                fVar14 = extraout_ST1_03;
              }
              local_30 = SUB84((double)(fVar12 + (float10)*(double *)(&DAT_5445b3d0 + iVar5 * 8)),0)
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



/* ==== FUN_544485f0 @ 544485f0 ==== 
 * signature: int __cdecl FUN_544485f0(int param_1)
 * body: 544485f0-54448609
 */

int __cdecl FUN_544485f0(int param_1)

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



/* ==== FUN_54448610 @ 54448610 ==== 
 * signature: undefined __stdcall FUN_54448610(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 54448610-5444a7ac
 */

void FUN_54448610(int param_1,int param_2,int param_3,ushort *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_EDX;
  int iVar12;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  ushort uVar17;
  float fVar18;
  uint uVar19;
  float *pfVar20;
  float *pfVar21;
  byte in_AF;
  bool bVar22;
  byte in_TF;
  byte in_IF;
  bool bVar23;
  byte in_NT;
  byte in_AC;
  byte in_ID;
  uint uVar24;
  float10 fVar25;
  float10 fVar26;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 fVar27;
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
  longlong lVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  float local_150;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  uint local_12c;
  int local_128;
  float local_110;
  int local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  uint local_f4;
  float local_f0;
  int local_ec;
  uint local_e8;
  uint local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  undefined4 local_d0;
  int local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_b8;
  float local_b4;
  float local_b0;
  uint local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  float local_9c;
  float local_98;
  uint local_94;
  int local_90;
  int local_88;
  int local_80;
  int local_78;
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
  double local_18;
  double local_10;
  double local_8;
  
  bVar23 = false;
  local_cc = *(int *)(param_1 + 200);
  local_d0 = *(undefined4 *)(param_1 + 0xcc);
  local_94 = (uint)*(ushort *)(param_2 + 2);
  local_a8 = *(int *)(*(int *)(param_1 + 0x94) + 4);
  local_a4 = *(int *)(*(int *)(param_1 + 0x94) + 8);
  FUN_5444a7b0(param_1,&local_d4,&local_d8,&local_dc,&local_e0,&local_a0,(int *)&local_e4,
               (int *)&local_e8);
  do {
    if (local_94 == 0) {
      return;
    }
    pfVar20 = (float *)(param_3 + (uint)*param_4 * 0x20);
    uVar17 = 0x700;
    pfVar13 = (float *)(param_3 + (uint)param_4[1] * 0x20);
    pfVar15 = (float *)(param_3 + (uint)param_4[2] * 0x20);
    if (7 < *(byte *)(param_2 + 1)) {
      uVar17 = param_4[3];
    }
    param_4 = (ushort *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
    if ((DAT_5445eca0 & 0x800) == 0) {
      if ((DAT_5445eca0 & 0x1000) == 0) {
        lVar28 = __ftol();
        uVar11 = (uint)lVar28;
        lVar28 = __ftol();
        uVar24 = (uint)lVar28;
        lVar28 = __ftol();
        uVar10 = (uint)lVar28;
        if ((uVar24 != uVar11) || (uVar10 != uVar24)) {
          if ((((int)uVar11 < (int)uVar24) ||
              (pfVar14 = pfVar15, pfVar16 = pfVar20, uVar19 = uVar11, pfVar21 = pfVar13,
              local_150 = (float)uVar10, local_f4 = uVar24, (int)uVar10 < (int)uVar24)) &&
             ((pfVar14 = pfVar13, pfVar16 = pfVar15, uVar19 = uVar10, pfVar21 = pfVar20,
              local_150 = (float)uVar24, local_f4 = uVar11, (int)uVar10 <= (int)uVar11 &&
              ((int)uVar10 <= (int)uVar24)))) {
            pfVar14 = pfVar20;
            pfVar16 = pfVar13;
            uVar19 = uVar24;
            pfVar21 = pfVar15;
            local_150 = (float)uVar11;
            local_f4 = uVar10;
          }
          pfVar13 = pfVar14;
          fVar18 = (float)uVar19;
          if (((DAT_5445eca0 & 0x40000) == 0) &&
             (((DAT_5445eca0 & 0x10000) == 0 ||
              (iVar9 = FUN_5444b7c0(pfVar21,pfVar14,pfVar16), iVar9 != 0)))) {
            pfVar13 = pfVar16;
            pfVar16 = pfVar14;
            fVar18 = local_150;
            local_150 = (float)uVar19;
          }
          local_ec = (int)local_150 - local_f4;
          local_10c = (int)fVar18 - (int)local_150;
          iVar9 = (int)fVar18 - local_f4;
          if ((local_ec == 0) || (iVar9 == 0)) {
            pfVar15 = pfVar13;
            pfVar14 = pfVar16;
            if (iVar9 == 0) {
              pfVar15 = pfVar21;
              pfVar14 = pfVar13;
              pfVar21 = pfVar16;
              local_10c = local_ec;
            }
            fVar18 = *pfVar15 - *pfVar21;
            if (0.0 < fVar18) {
              local_9c = (*pfVar14 - *pfVar15) * *(float *)(&DAT_5445b4d8 + local_10c * 4);
              fVar5 = (*pfVar14 - *pfVar21) * *(float *)(&DAT_5445b4d8 + local_10c * 4);
              if (*(int *)(*(int *)(param_1 + 0x94) + 0x2c) == 1) {
                local_b8 = pfVar20[4];
                local_b4 = local_b8;
                if ((DAT_5445eca0 & 0x20) != 0) {
                  local_c0 = pfVar20[5];
                }
              }
              else {
                local_b8 = pfVar15[4];
                local_b4 = pfVar14[4];
                if ((DAT_5445eca0 & 0x20) != 0) {
                  local_c0 = pfVar21[5];
                }
              }
              local_134 = pfVar21[6];
              local_140 = pfVar15[6];
              local_148 = pfVar14[6];
              local_138 = pfVar21[7];
              local_144 = pfVar15[7];
              local_130 = pfVar14[7];
              if (local_a8 != 0) {
                if ((int)ABS(local_148 - local_134) < 0x3f000000) {
                  if ((int)ABS(local_140 - local_148) < 0x3f000000) goto LAB_5444a05d;
                  if (0x3effffff < (int)ABS(local_134 - local_140)) {
                    if (local_140 < local_134) goto LAB_5444a0a0;
                    local_134 = local_134 + 1.0;
                    local_148 = local_148 + 1.0;
                  }
                }
                else if ((int)ABS(local_140 - local_148) < 0x3f000000) {
LAB_5444a05d:
                  if ((0x3effffff < (int)ABS(local_134 - local_140)) &&
                     (0x3effffff < (int)ABS(local_148 - local_134))) {
                    if (local_148 <= local_134) {
                      local_148 = local_148 + 1.0;
LAB_5444a0a0:
                      local_140 = local_140 + 1.0;
                    }
                    else {
                      local_134 = local_134 + 1.0;
                    }
                  }
                }
                else if (local_140 <= local_148) {
                  local_140 = local_140 + 1.0;
                  local_134 = local_134 + 1.0;
                }
                else {
                  local_148 = local_148 + 1.0;
                }
              }
              if (local_a4 != 0) {
                if ((int)ABS(local_130 - local_138) < 0x3f000000) {
                  if ((int)ABS(local_144 - local_130) < 0x3f000000) goto LAB_5444a193;
                  if (0x3effffff < (int)ABS(local_138 - local_144)) {
                    if (local_144 < local_138) goto LAB_5444a1d6;
                    local_138 = local_138 + 1.0;
                    local_130 = local_130 + 1.0;
                  }
                }
                else if ((int)ABS(local_144 - local_130) < 0x3f000000) {
LAB_5444a193:
                  if ((0x3effffff < (int)ABS(local_138 - local_144)) &&
                     (0x3effffff < (int)ABS(local_130 - local_138))) {
                    if (local_130 <= local_138) {
                      local_130 = local_130 + 1.0;
LAB_5444a1d6:
                      local_144 = local_144 + 1.0;
                    }
                    else {
                      local_138 = local_138 + 1.0;
                    }
                  }
                }
                else if (local_144 <= local_130) {
                  local_144 = local_144 + 1.0;
                  local_138 = local_138 + 1.0;
                }
                else {
                  local_130 = local_130 + 1.0;
                }
              }
              uVar11 = DAT_5445eca0 & 8;
              if (uVar11 != 0) {
                local_110 = pfVar21[3];
                local_f0 = pfVar15[3];
                local_134 = local_110 * local_134;
                local_140 = local_f0 * local_140;
                local_f8 = pfVar14[3];
                local_148 = local_f8 * local_148;
                local_138 = local_110 * local_138;
                local_144 = local_f0 * local_144;
                local_130 = local_f8 * local_130;
              }
              fVar25 = (float10)local_148 - (float10)local_134;
              if (DAT_5445d6dc == 0) {
                fVar26 = ((float10)local_140 - (float10)local_134) / (float10)fVar18;
              }
              else {
                __adj_fdiv_m32((uint)fVar18);
                uVar11 = extraout_EDX_00;
                fVar26 = extraout_ST0_05;
                fVar25 = extraout_ST1_05;
              }
              fVar1 = (float)fVar26;
              fVar2 = (float)(fVar25 * (float10)*(float *)(&DAT_5445b4d8 + local_10c * 4));
              fVar25 = (float10)local_130 - (float10)local_138;
              uVar24 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar23 * 0x400 | (uint)(in_IF & 1) * 0x200
                       | (uint)(in_TF & 1) * 0x100 | (uint)(uVar11 == 0) * 0x40 |
                       (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                       (uint)(in_AC & 1) * 0x40000;
              if (DAT_5445d6dc == 0) {
                fVar26 = ((float10)local_144 - (float10)local_138) / (float10)fVar18;
                iVar9 = local_10c;
              }
              else {
                __adj_fdiv_m32((uint)fVar18);
                iVar9 = extraout_ECX_02;
                uVar11 = extraout_EDX_01;
                fVar26 = extraout_ST0_06;
                fVar25 = extraout_ST1_06;
              }
              in_NT = (uVar24 & 0x4000) != 0;
              bVar23 = (uVar24 & 0x400) != 0;
              in_IF = (uVar24 & 0x200) != 0;
              in_TF = (uVar24 & 0x100) != 0;
              in_AF = (uVar24 & 0x10) != 0;
              in_ID = (uVar24 & 0x200000) != 0;
              in_AC = (uVar24 & 0x40000) != 0;
              fVar3 = (float)fVar26;
              fVar4 = (float)(fVar25 * (float10)*(float *)(&DAT_5445b4d8 + iVar9 * 4));
              if ((uVar24 & 0x40) == 0) {
                fVar25 = (float10)local_f8 - (float10)local_110;
                if (DAT_5445d6dc == 0) {
                  fVar26 = ((float10)local_f0 - (float10)local_110) / (float10)fVar18;
                }
                else {
                  __adj_fdiv_m32((uint)fVar18);
                  iVar9 = extraout_ECX_03;
                  uVar11 = extraout_EDX_02;
                  fVar26 = extraout_ST0_07;
                  fVar25 = extraout_ST1_07;
                }
                local_98 = local_110;
                local_104 = (float)fVar26;
                local_108 = (float)(fVar25 * (float10)*(float *)(&DAT_5445b4d8 + iVar9 * 4));
              }
              if ((DAT_5445eca0 & 0x200) != 0) {
                if (uVar11 == 0) {
                  fVar6 = (float)*(int *)**(undefined4 **)(param_1 + 0xd0);
                  fVar7 = (float)((int *)**(undefined4 **)(param_1 + 0xd0))[1];
                  fVar2 = (fVar1 * -fVar5 + fVar2) * fVar6;
                  fVar6 = fVar6 * fVar1;
                  fVar1 = (-fVar5 * fVar3 + fVar4) * fVar7;
                  fVar7 = fVar7 * fVar3;
                  fVar1 = SQRT(fVar7 * fVar7 + fVar6 * fVar6) * SQRT(fVar1 * fVar1 + fVar2 * fVar2);
                  if (1.0 <= fVar1) {
                    log2((float10)fVar1);
                  }
                  local_c4 = 0.0;
                  local_c8 = 0.0;
                }
                else {
                  fVar26 = FUN_5444ac50(pfVar21[6],pfVar21[7],pfVar21[3],fVar1,fVar2,fVar3,fVar4,
                                        local_104,local_108,fVar5,0);
                  fVar27 = FUN_5444ac50(pfVar15[6],pfVar15[7],pfVar15[3],fVar1,fVar2,fVar3,fVar4,
                                        local_104,local_108,fVar5,0);
                  fVar25 = FUN_5444ac50(pfVar14[6],pfVar14[7],pfVar14[3],fVar1,fVar2,fVar3,fVar4,
                                        local_104,local_108,fVar5,0);
                  fVar25 = (fVar25 - (float10)(float)fVar26) *
                           (float10)*(float *)(&DAT_5445b4d8 + local_10c * 4);
                  if (DAT_5445d6dc == 0) {
                    fVar26 = ((float10)(float)fVar27 - (float10)(float)fVar26) / (float10)fVar18;
                  }
                  else {
                    __adj_fdiv_m32((uint)fVar18);
                    fVar26 = extraout_ST0_08;
                    fVar25 = extraout_ST1_08;
                  }
                  local_c4 = (float)fVar26;
                  local_c8 = (float)fVar25;
                }
              }
              if (DAT_5445d6dc != 0) {
                __adj_fdiv_m32((uint)fVar18);
              }
              __ftol();
              __ftol();
              if (DAT_5445d6dc != 0) {
                __adj_fdiv_m32((uint)fVar18);
              }
              __ftol();
              __ftol();
              local_80 = DAT_5445b450;
              local_78 = DAT_5445b450;
              local_20 = (double)(local_9c + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450));
              local_18 = (double)(fVar5 + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450));
              local_10 = (double)(*pfVar15 + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450));
              local_8 = (double)(*pfVar21 + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450));
              uVar11 = 0;
              iVar29 = 0;
              local_ec = local_10c;
              iVar9 = local_8._0_4_;
              iVar12 = local_10._0_4_;
              iVar30 = DAT_5445b450;
              iVar31 = DAT_5445b450;
              iVar32 = local_18._0_4_;
              iVar33 = local_20._0_4_;
              goto LAB_5444a782;
            }
          }
          else if (local_10c == 0) {
            fVar18 = *pfVar13 - *pfVar16;
            if ((local_ec == 1) || ((int)fVar18 < 1)) goto LAB_5444a78d;
            fVar5 = (*pfVar16 - *pfVar21) * *(float *)(&DAT_5445b4d8 + local_ec * 4);
            local_9c = (*pfVar13 - *pfVar21) * *(float *)(&DAT_5445b4d8 + local_ec * 4);
            if (*(int *)(*(int *)(param_1 + 0x94) + 0x2c) == 1) {
              local_b8 = pfVar20[4];
              local_b4 = local_b8;
              if ((DAT_5445eca0 & 0x20) != 0) {
                local_c0 = pfVar20[5];
              }
            }
            else {
              local_b8 = pfVar13[4];
              local_b4 = pfVar16[4];
              if ((DAT_5445eca0 & 0x20) != 0) {
                local_c0 = pfVar21[5];
              }
            }
            local_134 = pfVar21[6];
            local_140 = pfVar13[6];
            local_148 = pfVar16[6];
            local_138 = pfVar21[7];
            local_144 = pfVar13[7];
            local_130 = pfVar16[7];
            if (local_a8 != 0) {
              if ((int)ABS(local_148 - local_134) < 0x3f000000) {
                if ((int)ABS(local_140 - local_148) < 0x3f000000) goto LAB_54448d6b;
                if (0x3effffff < (int)ABS(local_134 - local_140)) {
                  if (local_140 < local_134) goto LAB_54448dae;
                  local_134 = local_134 + 1.0;
                  local_148 = local_148 + 1.0;
                }
              }
              else if ((int)ABS(local_140 - local_148) < 0x3f000000) {
LAB_54448d6b:
                if ((0x3effffff < (int)ABS(local_134 - local_140)) &&
                   (0x3effffff < (int)ABS(local_148 - local_134))) {
                  if (local_148 <= local_134) {
                    local_148 = local_148 + 1.0;
LAB_54448dae:
                    local_140 = local_140 + 1.0;
                  }
                  else {
                    local_134 = local_134 + 1.0;
                  }
                }
              }
              else if (local_140 <= local_148) {
                local_140 = local_140 + 1.0;
                local_134 = local_134 + 1.0;
              }
              else {
                local_148 = local_148 + 1.0;
              }
            }
            if (local_a4 != 0) {
              if ((int)ABS(local_130 - local_138) < 0x3f000000) {
                if ((int)ABS(local_144 - local_130) < 0x3f000000) goto LAB_54448ea1;
                if (0x3effffff < (int)ABS(local_138 - local_144)) {
                  if (local_144 < local_138) goto LAB_54448ee4;
                  local_138 = local_138 + 1.0;
                  local_130 = local_130 + 1.0;
                }
              }
              else if ((int)ABS(local_144 - local_130) < 0x3f000000) {
LAB_54448ea1:
                if ((0x3effffff < (int)ABS(local_138 - local_144)) &&
                   (0x3effffff < (int)ABS(local_130 - local_138))) {
                  if (local_130 <= local_138) {
                    local_130 = local_130 + 1.0;
LAB_54448ee4:
                    local_144 = local_144 + 1.0;
                  }
                  else {
                    local_138 = local_138 + 1.0;
                  }
                }
              }
              else if (local_144 <= local_130) {
                local_144 = local_144 + 1.0;
                local_138 = local_138 + 1.0;
              }
              else {
                local_130 = local_130 + 1.0;
              }
            }
            uVar11 = DAT_5445eca0 & 8;
            if (uVar11 != 0) {
              local_110 = pfVar21[3];
              local_f0 = pfVar13[3];
              local_134 = local_110 * local_134;
              local_140 = local_f0 * local_140;
              local_f8 = pfVar16[3];
              local_148 = local_f8 * local_148;
              local_138 = local_110 * local_138;
              local_144 = local_f0 * local_144;
              local_130 = local_f8 * local_130;
            }
            fVar25 = (float10)local_148 - (float10)local_134;
            if (DAT_5445d6dc == 0) {
              fVar26 = ((float10)local_140 - (float10)local_148) / (float10)fVar18;
            }
            else {
              __adj_fdiv_m32((uint)fVar18);
              uVar11 = extraout_ECX;
              fVar26 = extraout_ST0;
              fVar25 = extraout_ST1;
            }
            fVar1 = (float)fVar26;
            fVar2 = (float)(fVar25 * (float10)*(float *)(&DAT_5445b4d8 + local_ec * 4));
            fVar25 = (float10)local_130 - (float10)local_138;
            uVar24 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar23 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                     (uint)(in_TF & 1) * 0x100 | (uint)(uVar11 == 0) * 0x40 |
                     (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                     (uint)(in_AC & 1) * 0x40000;
            if (DAT_5445d6dc == 0) {
              fVar26 = ((float10)local_144 - (float10)local_130) / (float10)fVar18;
              iVar9 = local_ec;
            }
            else {
              iVar9 = __adj_fdiv_m32((uint)fVar18);
              uVar11 = extraout_ECX_00;
              fVar26 = extraout_ST0_00;
              fVar25 = extraout_ST1_00;
            }
            in_NT = (uVar24 & 0x4000) != 0;
            bVar23 = (uVar24 & 0x400) != 0;
            in_IF = (uVar24 & 0x200) != 0;
            in_TF = (uVar24 & 0x100) != 0;
            in_AF = (uVar24 & 0x10) != 0;
            in_ID = (uVar24 & 0x200000) != 0;
            in_AC = (uVar24 & 0x40000) != 0;
            fVar3 = (float)fVar26;
            fVar4 = (float)(fVar25 * (float10)*(float *)(&DAT_5445b4d8 + iVar9 * 4));
            if ((uVar24 & 0x40) == 0) {
              fVar25 = (float10)local_f8 - (float10)local_110;
              if (DAT_5445d6dc == 0) {
                fVar26 = ((float10)local_f0 - (float10)local_f8) / (float10)fVar18;
              }
              else {
                __adj_fdiv_m32((uint)fVar18);
                uVar11 = extraout_ECX_01;
                fVar26 = extraout_ST0_01;
                fVar25 = extraout_ST1_01;
              }
              local_98 = local_110;
              local_104 = (float)fVar26;
              local_108 = (float)(fVar25 * (float10)*(float *)(&DAT_5445b4d8 + local_ec * 4));
            }
            if ((DAT_5445eca0 & 0x200) != 0) {
              if (uVar11 == 0) {
                fVar6 = (float)*(int *)**(undefined4 **)(param_1 + 0xd0);
                fVar7 = (float)((int *)**(undefined4 **)(param_1 + 0xd0))[1];
                fVar2 = (fVar1 * -fVar5 + fVar2) * fVar6;
                fVar6 = fVar6 * fVar1;
                fVar1 = (-fVar5 * fVar3 + fVar4) * fVar7;
                fVar7 = fVar7 * fVar3;
                fVar1 = SQRT(fVar7 * fVar7 + fVar6 * fVar6) * SQRT(fVar1 * fVar1 + fVar2 * fVar2);
                if (1.0 <= fVar1) {
                  log2((float10)fVar1);
                }
                local_c4 = 0.0;
                local_c8 = 0.0;
              }
              else {
                fVar25 = FUN_5444ac50(pfVar21[6],pfVar21[7],pfVar21[3],fVar1,fVar2,fVar3,fVar4,
                                      local_104,local_108,fVar5,0);
                fVar26 = FUN_5444ac50(pfVar13[6],pfVar13[7],pfVar13[3],fVar1,fVar2,fVar3,fVar4,
                                      local_104,local_108,fVar5,0);
                fVar27 = FUN_5444ac50(pfVar16[6],pfVar16[7],pfVar16[3],fVar1,fVar2,fVar3,fVar4,
                                      local_104,local_108,fVar5,0);
                fVar25 = fVar27 - (float10)(float)fVar25;
                if (DAT_5445d6dc == 0) {
                  fVar26 = ((float10)(float)fVar26 - fVar27) / (float10)fVar18;
                }
                else {
                  __adj_fdiv_m32((uint)fVar18);
                  fVar26 = extraout_ST0_02;
                  fVar25 = extraout_ST1_02;
                }
                local_c4 = (float)fVar26;
                local_c8 = (float)(fVar25 * (float10)*(float *)(&DAT_5445b4d8 + local_ec * 4));
              }
            }
            if (DAT_5445d6dc != 0) {
              __adj_fdiv_m32((uint)fVar18);
            }
            __ftol();
            __ftol();
            if (DAT_5445d6dc != 0) {
              __adj_fdiv_m32((uint)fVar18);
            }
            __ftol();
            __ftol();
            local_90 = DAT_5445b450;
            local_88 = DAT_5445b450;
            local_70 = (double)(local_9c + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450));
            local_68 = (double)(fVar5 + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450));
            fVar18 = *pfVar21 + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450);
            local_60 = (double)fVar18;
            local_58 = (double)fVar18;
            iVar9 = local_58._0_4_;
            iVar12 = local_60._0_4_;
            iVar29 = 0;
            iVar30 = DAT_5445b450;
            iVar31 = DAT_5445b450;
            iVar32 = local_68._0_4_;
            iVar33 = local_70._0_4_;
            uVar11 = 0;
LAB_5444a782:
            FUN_5444ade0(param_1,DAT_5445eca0,local_ec,iVar9,iVar12,local_f4,iVar29,iVar30,iVar31,
                         iVar32,iVar33,uVar11,local_c0,local_cc,local_d0,local_d4,local_d8,local_dc,
                         local_e0,local_a0,local_e4,local_e8);
          }
          else {
            fVar18 = *pfVar21;
            fVar5 = *pfVar16;
            local_fc = *pfVar13;
            fVar1 = (local_fc - fVar18) * (float)iVar9 - (fVar5 - fVar18) * (float)local_ec;
            if (local_ec < iVar9) {
              if (0.0 < fVar1) {
                local_ac = 0;
                pfVar15 = pfVar16;
                pfVar16 = pfVar13;
                local_128 = iVar9;
                local_100 = local_fc;
                local_fc = fVar5;
LAB_54449531:
                fVar25 = (float10)local_ec;
                fVar26 = (float10)local_100 - (float10)fVar18;
                if (DAT_5445d6dc == 0) {
                  fVar27 = (float10)local_128 / (float10)fVar1;
                }
                else {
                  __adj_fdiv_m32((uint)fVar1);
                  fVar27 = extraout_ST0_03;
                  fVar25 = extraout_ST1_03;
                }
                fVar26 = fVar26 * (float10)*(float *)(&DAT_5445b4d8 + local_ec * 4);
                fVar5 = (float)fVar27;
                if (DAT_5445d6dc == 0) {
                  fVar25 = fVar25 / (float10)fVar1;
                  iVar9 = local_128;
                  iVar12 = param_1;
                }
                else {
                  iVar9 = __adj_fdiv_m32((uint)fVar1);
                  iVar12 = extraout_EDX;
                  fVar25 = extraout_ST0_04;
                  fVar26 = extraout_ST1_04;
                }
                local_b0 = (float)fVar25;
                local_9c = (float)fVar26;
                fVar18 = (local_fc - fVar18) * *(float *)(&DAT_5445b4d8 + iVar9 * 4);
                if (*(int *)(*(int *)(iVar12 + 0x94) + 0x2c) == 1) {
                  local_b8 = pfVar20[4];
                  local_b4 = local_b8;
                  if ((DAT_5445eca0 & 0x20) != 0) {
                    local_c0 = pfVar20[5];
                  }
                }
                else {
                  local_b8 = pfVar15[4];
                  local_b4 = pfVar16[4];
                  if ((DAT_5445eca0 & 0x20) != 0) {
                    local_c0 = pfVar21[5];
                  }
                }
                local_134 = pfVar21[6];
                local_140 = pfVar15[6];
                local_148 = pfVar16[6];
                local_138 = pfVar21[7];
                local_144 = pfVar15[7];
                local_130 = pfVar16[7];
                if (local_a8 != 0) {
                  if ((int)ABS(local_148 - local_134) < 0x3f000000) {
                    if ((int)ABS(local_140 - local_148) < 0x3f000000) goto LAB_54449729;
                    if (0x3effffff < (int)ABS(local_134 - local_140)) {
                      if (local_140 < local_134) goto LAB_5444976c;
                      local_134 = local_134 + 1.0;
                      local_148 = local_148 + 1.0;
                    }
                  }
                  else if ((int)ABS(local_140 - local_148) < 0x3f000000) {
LAB_54449729:
                    if ((0x3effffff < (int)ABS(local_134 - local_140)) &&
                       (0x3effffff < (int)ABS(local_148 - local_134))) {
                      if (local_148 <= local_134) {
                        local_148 = local_148 + 1.0;
LAB_5444976c:
                        local_140 = local_140 + 1.0;
                      }
                      else {
                        local_134 = local_134 + 1.0;
                      }
                    }
                  }
                  else if (local_140 <= local_148) {
                    local_140 = local_140 + 1.0;
                    local_134 = local_134 + 1.0;
                  }
                  else {
                    local_148 = local_148 + 1.0;
                  }
                }
                if (local_a4 != 0) {
                  if ((int)ABS(local_130 - local_138) < 0x3f000000) {
                    if ((int)ABS(local_144 - local_130) < 0x3f000000) goto LAB_5444985f;
                    if (0x3effffff < (int)ABS(local_138 - local_144)) {
                      if (local_144 < local_138) goto LAB_544498a2;
                      local_138 = local_138 + 1.0;
                      local_130 = local_130 + 1.0;
                    }
                  }
                  else if ((int)ABS(local_144 - local_130) < 0x3f000000) {
LAB_5444985f:
                    if ((0x3effffff < (int)ABS(local_138 - local_144)) &&
                       (0x3effffff < (int)ABS(local_130 - local_138))) {
                      if (local_130 <= local_138) {
                        local_130 = local_130 + 1.0;
LAB_544498a2:
                        local_144 = local_144 + 1.0;
                      }
                      else {
                        local_138 = local_138 + 1.0;
                      }
                    }
                  }
                  else if (local_144 <= local_130) {
                    local_144 = local_144 + 1.0;
                    local_138 = local_138 + 1.0;
                  }
                  else {
                    local_130 = local_130 + 1.0;
                  }
                }
                uVar11 = DAT_5445eca0 & 8;
                if (uVar11 != 0) {
                  local_110 = pfVar21[3];
                  local_f0 = pfVar15[3];
                  local_134 = local_110 * local_134;
                  local_140 = local_f0 * local_140;
                  local_f8 = pfVar16[3];
                  local_148 = local_f8 * local_148;
                  local_138 = local_110 * local_138;
                  local_144 = local_f0 * local_144;
                  local_130 = local_f8 * local_130;
                }
                fVar1 = *(float *)(&DAT_5445b4d8 + local_128 * 4) * (local_140 - local_134);
                fVar2 = (local_148 - local_134) * fVar5 - local_b0 * (local_140 - local_134);
                fVar3 = *(float *)(&DAT_5445b4d8 + local_128 * 4) * (local_144 - local_138);
                fVar4 = (local_130 - local_138) * fVar5 - local_b0 * (local_144 - local_138);
                if (uVar11 != 0) {
                  local_98 = local_110;
                  local_108 = *(float *)(&DAT_5445b4d8 + local_128 * 4) * (local_f0 - local_110);
                  local_104 = (local_f8 - local_110) * fVar5 - local_b0 * (local_f0 - local_110);
                }
                if ((DAT_5445eca0 & 0x200) != 0) {
                  if (uVar11 == 0) {
                    fVar7 = (float)*(int *)**(undefined4 **)(param_1 + 0xd0);
                    fVar6 = (float)((int *)**(undefined4 **)(param_1 + 0xd0))[1];
                    fVar8 = -(((float)(int)local_ac * 2.0 + 1.0) * fVar18);
                    fVar5 = (fVar2 * fVar8 + fVar1) * fVar7;
                    fVar7 = fVar7 * fVar2;
                    fVar1 = (fVar8 * fVar4 + fVar3) * fVar6;
                    fVar6 = fVar6 * fVar4;
                    fVar5 = SQRT(fVar6 * fVar6 + fVar7 * fVar7) *
                            SQRT(fVar1 * fVar1 + fVar5 * fVar5);
                    if (1.0 <= fVar5) {
                      log2((float10)fVar5);
                    }
                    local_c4 = 0.0;
                    local_c8 = 0.0;
                  }
                  else {
                    fVar25 = FUN_5444ac50(pfVar21[6],pfVar21[7],pfVar21[3],fVar2,fVar1,fVar4,fVar3,
                                          local_104,local_108,fVar18,local_ac);
                    fVar26 = FUN_5444ac50(pfVar15[6],pfVar15[7],pfVar15[3],fVar2,fVar1,fVar4,fVar3,
                                          local_104,local_108,fVar18,local_ac);
                    fVar27 = FUN_5444ac50(pfVar16[6],pfVar16[7],pfVar16[3],fVar2,fVar1,fVar4,fVar3,
                                          local_104,local_108,fVar18,local_ac);
                    fVar26 = (float10)(float)fVar26 - (float10)(float)fVar25;
                    local_c8 = (float)((float10)*(float *)(&DAT_5445b4d8 + local_128 * 4) * fVar26);
                    local_c4 = (float)((fVar27 - (float10)(float)fVar25) * (float10)fVar5 -
                                      (float10)local_b0 * fVar26);
                  }
                }
                __ftol();
                __ftol();
                __ftol();
                __ftol();
                local_50 = (double)(local_9c + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450));
                local_48 = (double)(fVar18 + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450));
                local_38 = (double)(*pfVar16 + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450));
                local_40 = (double)((local_fc - local_100) *
                                    *(float *)(&DAT_5445b4d8 + local_10c * 4) +
                                   (float)(double)CONCAT44(uRam5445b454,DAT_5445b450));
                fVar18 = *pfVar21 + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450);
                local_30 = (double)fVar18;
                local_28 = (double)fVar18;
                iVar9 = local_28._0_4_;
                iVar12 = local_30._0_4_;
                iVar29 = local_10c;
                iVar30 = local_38._0_4_;
                iVar31 = local_40._0_4_;
                iVar32 = local_48._0_4_;
                iVar33 = local_50._0_4_;
                uVar11 = local_ac;
                goto LAB_5444a782;
              }
            }
            else if (0.0 < fVar1) {
              local_ac = 0xffffffff;
              local_10c = -local_10c;
              pfVar15 = pfVar13;
              local_128 = local_ec;
              local_100 = fVar5;
              local_ec = iVar9;
              goto LAB_54449531;
            }
          }
        }
      }
      else {
        iVar9 = FUN_5444b7c0(pfVar20,pfVar13,pfVar15);
        if (iVar9 == 0) {
          bVar22 = *(int *)(*(int *)(param_1 + 0x94) + 0x2c) != 1;
          if (bVar22) {
            local_150 = 0.0;
            fVar18 = 0.0;
          }
          else {
            local_150 = pfVar20[4];
            fVar18 = pfVar20[5];
          }
          local_13c = (float)(uint)!bVar22;
          FUN_5444c6a0(param_1,(int)pfVar20,local_cc,local_d0,local_e8,local_e4,local_dc,local_e0,
                       local_d4,local_d8,(int)local_13c,(uint)local_150,(int)fVar18);
          FUN_5444c6a0(param_1,(int)pfVar13,local_cc,local_d0,local_e8,local_e4,local_dc,local_e0,
                       local_d4,local_d8,(int)local_13c,(uint)local_150,(int)fVar18);
          FUN_5444c6a0(param_1,(int)pfVar15,local_cc,local_d0,local_e8,local_e4,local_dc,local_e0,
                       local_d4,local_d8,(int)local_13c,(uint)local_150,(int)fVar18);
        }
      }
    }
    else {
      iVar9 = FUN_5444b7c0(pfVar20,pfVar13,pfVar15);
      if (iVar9 == 0) {
        bVar22 = *(int *)(*(int *)(param_1 + 0x94) + 0x2c) != 1;
        if (bVar22) {
          local_13c = 0.0;
          local_150 = 0.0;
        }
        else {
          local_13c = pfVar20[4];
          local_150 = pfVar20[5];
        }
        local_12c = (uint)!bVar22;
        if ((uVar17 & 0x100) != 0) {
          FUN_5444b800(param_1,pfVar20,pfVar13,local_cc,local_d0,local_e8,local_e4,local_dc,local_e0
                       ,local_a0,local_d4,local_d8,local_a8,local_a4,local_12c,local_13c,local_150);
        }
        if ((uVar17 & 0x200) != 0) {
          FUN_5444b800(param_1,pfVar13,pfVar15,local_cc,local_d0,local_e8,local_e4,local_dc,local_e0
                       ,local_a0,local_d4,local_d8,local_a8,local_a4,local_12c,local_13c,local_150);
        }
        if ((uVar17 & 0x400) != 0) {
          FUN_5444b800(param_1,pfVar15,pfVar20,local_cc,local_d0,local_e8,local_e4,local_dc,local_e0
                       ,local_a0,local_d4,local_d8,local_a8,local_a4,local_12c,local_13c,local_150);
        }
      }
    }
LAB_5444a78d:
    local_94 = local_94 - 1;
  } while( true );
}



/* ==== FUN_5444a7b0 @ 5444a7b0 ==== 
 * signature: undefined __cdecl FUN_5444a7b0(int param_1, undefined4 * param_2, undefined4 param_3, int * param_4, int * param_5, undefined4 * param_6, int * param_7, int * param_8)
 * body: 5444a7b0-5444aa73
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_5444a7b0(int param_1,undefined4 *param_2,undefined4 param_3,int *param_4,int *param_5,
            undefined4 *param_6,int *param_7,int *param_8)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  DAT_5445eca0 = 0;
  if (*(int *)(*(int *)(param_1 + 0x94) + 0xc) != 0) {
    DAT_5445eca0 = 8;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x20) != 0) {
    DAT_5445eca0 = DAT_5445eca0 | 1;
  }
  if ((*(int *)(*(int *)(param_1 + 0x94) + 100) != 0) ||
     (*(int *)(*(int *)(param_1 + 0x94) + 0x60) != 0)) {
    DAT_5445eca0 = DAT_5445eca0 | 4;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x28) != 0) {
    DAT_5445eca0 = DAT_5445eca0 | 2;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x3c) != 0) {
    DAT_5445eca0 = DAT_5445eca0 | 0x10;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x14) != 0) {
    DAT_5445eca0 = DAT_5445eca0 | 0x800;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x18) != 0) {
    DAT_5445eca0 = DAT_5445eca0 | 0x1000;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x4c) != 0) {
    DAT_5445eca0 = DAT_5445eca0 | 0x2000;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x50) == 0) {
    if (*(int *)(*(int *)(param_1 + 0x94) + 0x54) == 0) {
      DAT_5445eca0 = DAT_5445eca0 | 0x10000;
    }
    else {
      DAT_5445eca0 = DAT_5445eca0 | 0x20000;
    }
  }
  else {
    DAT_5445eca0 = DAT_5445eca0 | 0x40000;
  }
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
  iVar4 = *(int *)(param_1 + 0xd0);
  if (iVar4 == 0) {
    *param_5 = 0;
    *param_4 = 0;
    *param_8 = 0;
    *param_7 = 0;
  }
  else {
    DAT_5445eca0 = DAT_5445eca0 | 0x20;
    DAT_5445eca8 = (int *)**(undefined4 **)(param_1 + 0xd0);
    iVar2 = FUN_5444ac30(*DAT_5445eca8);
    iVar3 = FUN_5444ac30(DAT_5445eca8[1]);
    DAT_5445ece8 = DAT_5445eca8[0xb];
    *param_4 = iVar2 + 10;
    *param_5 = iVar2 + iVar3 + 10;
    *param_7 = ((1 << ((byte)iVar2 & 0x1f)) + -1) * 0x400;
    *param_8 = (1 << ((byte)iVar3 & 0x1f)) + -1 << ((byte)iVar2 + 10 & 0x1f);
    if ((*(int *)(iVar4 + 0x2c) == 0) || (bVar1 = true, (DAT_5445eca0 & 4) == 0)) {
      bVar1 = false;
    }
    if (bVar1) {
      DAT_5445ece0 = *(undefined4 *)(iVar4 + 0x30);
    }
    else {
      DAT_5445ece0 = 0xffffffff;
    }
    if (DAT_5445eca8[2] == 4) {
      DAT_5445ecf0 = FUN_5444ab60;
      if (!bVar1) {
        DAT_5445ecf0 = FUN_5444ab10;
      }
    }
    else {
      DAT_5445ecf0 = FUN_5444aac0;
      if (!bVar1) {
        DAT_5445ecf0 = FUN_5444aa80;
      }
    }
    if ((1 < *(int *)(*(int *)(param_1 + 0xd0) + 0x44)) &&
       ((*(int *)(*(int *)(param_1 + 0x94) + 0x34) != 0 ||
        (*(int *)(*(int *)(param_1 + 0x94) + 0x38) != 0)))) {
      DAT_5445eca0 = DAT_5445eca0 | 0x200;
      *param_6 = 0x19;
      _DAT_5445eca4 = 0x2000000;
      _DAT_5445ecf4 = 0x33000000;
      iVar4 = *(int *)(*(int *)(param_1 + 0xd0) + 0x44);
      DAT_5445ecf8 = iVar4 + -1;
      if (-1 < DAT_5445ecf8) {
        iVar2 = 0;
        do {
          iVar4 = iVar4 + -1;
          *(undefined4 *)((int)&DAT_5445ecb0 + iVar2) =
               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xd0) + -4 + iVar2 + 4) + 0x2c);
          iVar2 = iVar2 + 4;
        } while (iVar4 != 0);
      }
      DAT_5445ecec = DAT_5445ecf0;
      DAT_5445ecf0 = FUN_5444abc0;
      return;
    }
  }
  return;
}



/* ==== FUN_5444aa80 @ 5444aa80 ==== 
 * signature: undefined4 __cdecl FUN_5444aa80(uint param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 5444aa80-5444aab4
 */

undefined4 __cdecl FUN_5444aa80(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  DAT_5445ecdc = 0xff;
  return *(undefined4 *)
          (param_5 +
          (uint)*(byte *)(((int)(param_3 & param_1 | param_2 & param_4) >> 10) + DAT_5445ece8) * 4);
}



/* ==== FUN_5444aac0 @ 5444aac0 ==== 
 * signature: undefined4 __cdecl FUN_5444aac0(uint param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 5444aac0-5444ab04
 */

undefined4 __cdecl FUN_5444aac0(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)(((int)(param_4 & param_2 | param_3 & param_1) >> 10) + DAT_5445ece8);
  DAT_5445ecdc = (DAT_5445ece0 == uVar1) - 1 & 0xff;
  return *(undefined4 *)(param_5 + uVar1 * 4);
}



/* ==== FUN_5444ab10 @ 5444ab10 ==== 
 * signature: undefined4 __cdecl FUN_5444ab10(uint param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 5444ab10-5444ab55
 */

undefined4 __cdecl FUN_5444ab10(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = (int)(param_3 & param_1 | param_4 & param_2) >> 10;
  bVar1 = *(byte *)((uVar2 >> 1) + DAT_5445ece8);
  if ((uVar2 & 1) == 0) {
    bVar1 = bVar1 & 0xf;
  }
  else {
    bVar1 = bVar1 >> 4;
  }
  DAT_5445ecdc = 0xff;
  return *(undefined4 *)(param_5 + (uint)bVar1 * 4);
}



/* ==== FUN_5444ab60 @ 5444ab60 ==== 
 * signature: undefined4 __cdecl FUN_5444ab60(uint param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 5444ab60-5444abb7
 */

undefined4 __cdecl FUN_5444ab60(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = (int)(param_4 & param_2 | param_3 & param_1) >> 10;
  bVar1 = *(byte *)((uVar2 >> 1) + DAT_5445ece8);
  if ((uVar2 & 1) == 0) {
    bVar1 = bVar1 & 0xf;
  }
  else {
    bVar1 = bVar1 >> 4;
  }
  DAT_5445ecdc = (DAT_5445ece0 == bVar1) - 1 & 0xff;
  return *(undefined4 *)(param_5 + (uint)bVar1 * 4);
}



/* ==== FUN_5444abc0 @ 5444abc0 ==== 
 * signature: undefined __cdecl FUN_5444abc0(uint param_1, uint param_2, uint param_3, uint param_4, undefined4 param_5)
 * body: 5444abc0-5444ac23
 */

void __cdecl FUN_5444abc0(uint param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = DAT_5445ece4 >> 0x19;
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  if (DAT_5445ecf8 < iVar2) {
    iVar2 = DAT_5445ecf8;
  }
  DAT_5445ece8 = (&DAT_5445ecb0)[iVar2];
  bVar1 = (byte)iVar2;
  (*DAT_5445ecec)((int)((int)(param_2 & param_4) >> (bVar1 & 0x1f) & param_4) >> (bVar1 & 0x1f) |
                  (int)(param_1 & param_3) >> (bVar1 & 0x1f) & param_3,0,0xffffffff,0xffffffff,
                  param_5);
  return;
}



/* ==== FUN_5444ac30 @ 5444ac30 ==== 
 * signature: int __cdecl FUN_5444ac30(int param_1)
 * body: 5444ac30-5444ac49
 */

int __cdecl FUN_5444ac30(int param_1)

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



/* ==== FUN_5444ac50 @ 5444ac50 ==== 
 * signature: float10 __cdecl FUN_5444ac50(float param_1, float param_2, float param_3, float param_4, float param_5, float param_6, float param_7, float param_8, float param_9, float param_10, int param_11)
 * body: 5444ac50-5444add3
 */

float10 __cdecl
FUN_5444ac50(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            float param_7,float param_8,float param_9,float param_10,int param_11)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 extraout_ST0;
  float10 fVar7;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 fVar8;
  float10 fVar9;
  float10 extraout_ST0_02;
  float10 fVar10;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  float local_8;
  
  fVar4 = (float10)param_5 - (float10)param_9 * (float10)param_1;
  fVar5 = (float10)param_8 * (float10)param_2;
  if (DAT_5445d6dc == 0) {
    fVar6 = ((float10)param_4 - (float10)param_8 * (float10)param_1) / (float10)param_3;
  }
  else {
    __adj_fdiv_m32((uint)param_3);
    fVar6 = extraout_ST0;
    fVar5 = extraout_ST1;
  }
  fVar7 = (float10)param_11;
  if (DAT_5445d6dc == 0) {
    fVar5 = ((float10)param_6 - fVar5) / (float10)param_3;
  }
  else {
    __adj_fdiv_m32((uint)param_3);
    fVar5 = extraout_ST0_00;
    fVar7 = extraout_ST1_00;
  }
  fVar7 = fVar7 * (float10)2.0;
  if (DAT_5445d6dc == 0) {
    fVar4 = fVar4 / (float10)param_3;
  }
  else {
    __adj_fdiv_m32((uint)param_3);
    fVar4 = extraout_ST0_01;
    fVar5 = extraout_ST1_01;
  }
  iVar1 = *DAT_5445eca8;
  fVar8 = -((fVar7 + (float10)1.0) * (float10)param_10);
  iVar2 = DAT_5445eca8[1];
  fVar7 = fVar8 * fVar6;
  if (DAT_5445d6dc == 0) {
    fVar9 = ((float10)param_7 - (float10)param_9 * (float10)param_2) / (float10)param_3;
  }
  else {
    __adj_fdiv_m32((uint)param_3);
    fVar9 = extraout_ST0_02;
    fVar7 = extraout_ST1_02;
  }
  fVar6 = fVar6 * (float10)iVar1;
  fVar10 = fVar5 * (float10)iVar2;
  fVar5 = (fVar8 * fVar5 + fVar9) * (float10)iVar2;
  fVar3 = (float)((fVar7 + fVar4) * (float10)iVar1);
  fVar4 = SQRT(fVar10 * fVar10 + fVar6 * fVar6) *
          (float10)(float)SQRT(fVar5 * fVar5 + (float10)fVar3 * (float10)fVar3);
  if (fVar4 < (float10)1.0) {
    local_8 = 0.0;
  }
  else {
    fVar4 = (float10)log2((float10)(float)fVar4);
    local_8 = (float)((float10)0.6931471805599453 * fVar4 * (float10)0.7213475);
  }
  if ((float)DAT_5445ecf8 < local_8) {
    local_8 = (float)DAT_5445ecf8;
  }
  return (float10)local_8;
}



/* ==== FUN_5444ade0 @ 5444ade0 ==== 
 * signature: undefined __cdecl FUN_5444ade0(int param_1, uint param_2, int param_3, int param_4, int param_5, uint param_6, int param_7, int param_8, int param_9, int param_10, int param_11, uint param_12, undefined4 param_13, int param_14, undefined4 param_15, int param_16, undefined4 param_17, int param_18, int param_19, int param_20, undefined4 param_21, undefined4 param_22)
 * body: 5444ade0-5444b7bd
 */

void __cdecl
FUN_5444ade0(int param_1,uint param_2,int param_3,int param_4,int param_5,uint param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11,uint param_12,undefined4 param_13,
            int param_14,undefined4 param_15,int param_16,undefined4 param_17,int param_18,
            int param_19,int param_20,undefined4 param_21,undefined4 param_22)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  bool bVar10;
  float10 fVar11;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float in_stack_00000068;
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
  uint in_stack_00000098;
  int in_stack_0000009c;
  int in_stack_000000a0;
  int in_stack_000000a4;
  int in_stack_000000a8;
  int in_stack_000000ac;
  float local_ec;
  uint uStack_e8;
  float local_e4;
  float local_e0;
  int local_dc;
  int local_d8;
  uint local_d4;
  uint local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int iStack_bc;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a0;
  uint uStack_98;
  int local_90;
  int iStack_88;
  int local_80;
  int local_78;
  int local_70;
  int local_68;
  int local_60;
  int local_58;
  int local_50;
  int local_48;
  int iStack_40;
  int iStack_38;
  int iStack_30;
  int iStack_28;
  int iStack_20;
  int iStack_18;
  int iStack_10;
  int iStack_8;
  
  iVar1 = *(int *)(param_1 + 0x348);
  uVar7 = param_6 & 3;
  iVar5 = param_6 * param_16 + *(int *)(param_14 + 0x2c);
  local_a0 = param_3;
  do {
    while (iVar8 = param_7, local_a0 == 0) {
      param_11 = param_9;
      bVar10 = param_7 == 0;
      param_7 = 0;
      local_a0 = iVar8;
      param_5 = param_8;
      if (bVar10) {
        return;
      }
    }
    local_a0 = local_a0 + -1;
    local_a8 = ((param_5 >> 0x10) - (param_4 >> 0x10) ^ param_12) - param_12;
    if (0 < local_a8) {
      local_cc = in_stack_00000098;
      if ((param_2 & 0x10) == 0) {
        local_cc = in_stack_00000098 + 0x8000;
      }
      if ((param_2 & 8) == 0) {
        iStack_40 = SUB84(*(double *)(&DAT_5445b3d0 + param_18 * 8) + (double)in_stack_00000068,0);
        iStack_38 = SUB84(*(double *)(&DAT_5445b3d0 + param_19 * 8) + (double)in_stack_00000074,0);
        iStack_30 = SUB84(*(double *)(&DAT_5445b3d0 + param_18 * 8) + (double)in_stack_0000006c,0);
        local_c0 = 99999;
        local_b0 = iStack_30;
        iStack_28 = SUB84(*(double *)(&DAT_5445b3d0 + param_19 * 8) + (double)in_stack_00000078,0);
        local_ac = iStack_28;
        local_78 = iStack_38;
        local_80 = iStack_40;
        local_ec = in_stack_00000080;
        local_e4 = in_stack_00000074;
        local_e0 = in_stack_00000068;
        if ((param_2 & 0x200) != 0) {
          iStack_20 = SUB84(*(double *)(&DAT_5445b3d0 + param_20 * 8) + (double)in_stack_0000008c,0)
          ;
          iStack_18 = SUB84(*(double *)(&DAT_5445b3d0 + param_20 * 8) + (double)in_stack_00000090,0)
          ;
          DAT_5445ece4 = iStack_20;
          local_c4 = iStack_18;
        }
      }
      else {
        local_80 = 0;
        if (ABS(in_stack_00000080) != 0.0) {
          if (DAT_5445d6dc == 0) {
            fVar11 = (float10)in_stack_00000068 / (float10)in_stack_00000080;
          }
          else {
            __adj_fdiv_m32((uint)in_stack_00000080);
            fVar11 = extraout_ST0;
          }
          local_80 = SUB84((double)(fVar11 + (float10)*(double *)(&DAT_5445b3d0 + param_18 * 8)),0);
        }
        local_78 = 0;
        if (ABS(in_stack_00000080) != 0.0) {
          if (DAT_5445d6dc == 0) {
            fVar11 = (float10)in_stack_00000074 / (float10)in_stack_00000080;
          }
          else {
            __adj_fdiv_m32((uint)in_stack_00000080);
            fVar11 = extraout_ST0_00;
          }
          local_78 = SUB84((double)(fVar11 + (float10)*(double *)(&DAT_5445b3d0 + param_19 * 8)),0);
        }
        uVar3 = param_2 & 0x200;
        if ((uVar3 != 0) && ((param_2 & 0x4000) != 0)) {
          fVar11 = FUN_5444ac50(in_stack_00000068,in_stack_00000074,in_stack_00000080,
                                in_stack_0000006c,in_stack_00000070,in_stack_00000078,
                                in_stack_0000007c,in_stack_00000084,in_stack_00000088,
                                (float)param_10 * 1.5258789e-05,param_12);
          local_70 = SUB84((double)(fVar11 + (float10)*(double *)(&DAT_5445b3d0 + param_20 * 8)),0);
          local_c8 = local_70;
        }
        local_e0 = in_stack_0000006c * 16.0 + in_stack_00000068;
        local_e4 = in_stack_00000078 * 16.0 + in_stack_00000074;
        local_ec = in_stack_00000084 * 16.0 + in_stack_00000080;
        if (local_ec == 0.0) {
          local_dc = 0;
        }
        else {
          if (DAT_5445d6dc == 0) {
            fVar11 = (float10)local_e0 / (float10)local_ec;
          }
          else {
            __adj_fdiv_m32((uint)local_ec);
            fVar11 = extraout_ST0_01;
          }
          local_68 = SUB84((double)(fVar11 + (float10)*(double *)(&DAT_5445b3d0 + param_18 * 8)),0);
          local_dc = local_68;
        }
        if (ABS(local_ec) == 0.0) {
          local_d8 = 0;
        }
        else {
          if (DAT_5445d6dc == 0) {
            fVar11 = (float10)local_e4 / (float10)local_ec;
          }
          else {
            __adj_fdiv_m32((uint)local_ec);
            fVar11 = extraout_ST0_02;
          }
          local_60 = SUB84((double)(fVar11 + (float10)*(double *)(&DAT_5445b3d0 + param_19 * 8)),0);
          local_d8 = local_60;
        }
        if ((uVar3 != 0) && ((param_2 & 0x4000) != 0)) {
          fVar11 = FUN_5444ac50(local_e0,local_e4,local_ec,in_stack_0000006c,in_stack_00000070,
                                in_stack_00000078,in_stack_0000007c,in_stack_00000084,
                                in_stack_00000088,(float)param_10 * 1.5258789e-05,param_12);
          local_58 = SUB84((double)(fVar11 + (float10)*(double *)(&DAT_5445b3d0 + param_20 * 8)),0);
          local_b4 = local_58;
        }
        local_b0 = local_dc - local_80 >> 4;
        local_ac = local_d8 - local_78 >> 4;
        if (uVar3 != 0) {
          if ((param_2 & 0x4000) == 0) {
            local_50 = SUB84(*(double *)(&DAT_5445b3d0 + param_20 * 8) + (double)in_stack_0000008c,0
                            );
            local_48 = SUB84(*(double *)(&DAT_5445b3d0 + param_20 * 8) + (double)in_stack_00000090,0
                            );
            DAT_5445ece4 = local_50;
            local_c4 = local_48;
          }
          else {
            DAT_5445ece4 = local_c8;
            local_c4 = local_b4 - local_c8 >> 4;
          }
        }
        local_c0 = 0x10;
      }
      local_d4 = param_2 & 0x200;
      uVar3 = param_12 + (param_4 >> 0x10);
      puVar9 = (undefined1 *)(iVar5 + uVar3 * 3);
      uVar7 = uVar7 + (uVar3 & 3) * 4;
      local_90 = in_stack_000000a4;
      do {
        iVar2 = local_b4;
        iVar6 = local_d8;
        iVar8 = local_dc;
        iVar4 = 0;
        if ((param_2 & 0x20) != 0) {
          iVar4 = (*DAT_5445ecf0)(local_80,local_78,param_21,param_22,param_13);
        }
        iStack_bc = (int)local_cc >> 0x10;
        if ((param_2 & 0x10) != 0) {
          uStack_e8 = (uint)(byte)(&DAT_5445d4e0)[uVar7];
          uStack_98 = local_cc >> 8 & 0xff;
          iStack_bc = iStack_bc + (uint)(uStack_e8 < uStack_98);
        }
        local_cc = local_cc + in_stack_0000009c;
        if ((param_2 & 4) == 0) {
LAB_5444b458:
          iVar4 = iVar4 + iStack_bc;
          *puVar9 = *(undefined1 *)(iVar1 + iVar4 * 4);
          puVar9[1] = (char)((uint)*(undefined4 *)(iVar1 + iVar4 * 4) >> 8);
          puVar9[2] = (char)((uint)*(undefined4 *)(iVar1 + iVar4 * 4) >> 0x10);
        }
        else {
          uVar3 = DAT_5445ecdc;
          if ((param_2 & 0x20) == 0) {
            uVar3 = local_90 >> 0x10;
            local_90 = local_90 + in_stack_000000a8;
          }
          uStack_e8 = (uint)(byte)(&DAT_5445d4e0)[uVar7];
          if (uStack_e8 < (uVar3 & 0xff)) goto LAB_5444b458;
        }
        local_c0 = local_c0 + -1;
        puVar9 = puVar9 + param_12 * 6 + 3;
        if (local_c0 == 0) {
          local_e0 = in_stack_0000006c * 16.0 + local_e0;
          local_e4 = in_stack_00000078 * 16.0 + local_e4;
          local_ec = in_stack_00000084 * 16.0 + local_ec;
          if (local_ec == 0.0) {
            local_dc = 0;
          }
          else {
            if (DAT_5445d6dc == 0) {
              fVar11 = (float10)local_e0 / (float10)local_ec;
            }
            else {
              __adj_fdiv_m32((uint)local_ec);
              fVar11 = extraout_ST0_03;
            }
            iStack_10 = SUB84((double)(fVar11 + (float10)*(double *)(&DAT_5445b3d0 + param_18 * 8)),
                              0);
            local_dc = iStack_10;
          }
          if (ABS(local_ec) == 0.0) {
            local_d8 = 0;
          }
          else {
            if (DAT_5445d6dc == 0) {
              fVar11 = (float10)local_e4 / (float10)local_ec;
            }
            else {
              __adj_fdiv_m32((uint)local_ec);
              fVar11 = extraout_ST0_04;
            }
            iStack_8 = SUB84((double)(fVar11 + (float10)*(double *)(&DAT_5445b3d0 + param_19 * 8)),0
                            );
            local_d8 = iStack_8;
          }
          local_b0 = local_dc - iVar8 >> 4;
          local_ac = local_d8 - iVar6 >> 4;
          if (local_d4 != 0) {
            if ((param_2 & 0x4000) == 0) {
              DAT_5445ece4 = DAT_5445ece4 + local_c4;
            }
            else {
              local_c8 = local_b4;
              fVar11 = FUN_5444ac50(local_e0,local_e4,local_ec,in_stack_0000006c,in_stack_00000070,
                                    in_stack_00000078,in_stack_0000007c,in_stack_00000084,
                                    in_stack_00000088,(float)param_10 * 1.5258789e-05,param_12);
              iStack_88 = SUB84((double)(fVar11 + (float10)*(double *)(&DAT_5445b3d0 + param_20 * 8)
                                        ),0);
              local_b4 = iStack_88;
              local_c4 = iStack_88 - iVar2 >> 4;
              DAT_5445ece4 = iVar2;
            }
          }
          local_c0 = 0x10;
        }
        else {
          iVar8 = local_80 + local_b0;
          iVar6 = local_78 + local_ac;
          DAT_5445ece4 = DAT_5445ece4 + local_c4;
        }
        uVar7 = uVar7 + param_12 * 8 + 4 & 0xf;
        local_a8 = local_a8 + -1;
        local_78 = iVar6;
        local_80 = iVar8;
      } while (local_a8 != 0);
    }
    in_stack_00000068 = in_stack_00000070 + in_stack_00000068;
    in_stack_00000074 = in_stack_00000074 + in_stack_0000007c;
    in_stack_00000080 = in_stack_00000088 + in_stack_00000080;
    in_stack_0000008c = in_stack_00000094 + in_stack_0000008c;
    in_stack_00000098 = in_stack_00000098 + in_stack_000000a0;
    in_stack_000000a4 = in_stack_000000a4 + in_stack_000000ac;
    param_4 = param_4 + param_10;
    param_5 = param_5 + param_11;
    uVar7 = uVar7 + 1 & 3;
    iVar5 = iVar5 + param_16;
  } while( true );
}



/* ==== FUN_5444b7c0 @ 5444b7c0 ==== 
 * signature: undefined4 __cdecl FUN_5444b7c0(float * param_1, float * param_2, float * param_3)
 * body: 5444b7c0-5444b7fe
 */

undefined4 __cdecl FUN_5444b7c0(float *param_1,float *param_2,float *param_3)

{
  if ((*param_2 - *param_1) * (param_3[1] - param_1[1]) <=
      (*param_3 - *param_1) * (param_2[1] - param_1[1])) {
    return 1;
  }
  return 0;
}



/* ==== FUN_5444b800 @ 5444b800 ==== 
 * signature: undefined __cdecl FUN_5444b800(int param_1, float * param_2, float * param_3, int param_4, undefined4 param_5, uint param_6, uint param_7, int param_8, int param_9, int param_10, int param_11, int param_12, int param_13, int param_14, int param_15, float param_16, float param_17)
 * body: 5444b800-5444bd30
 */

void __cdecl
FUN_5444b800(int param_1,float *param_2,float *param_3,int param_4,undefined4 param_5,uint param_6,
            uint param_7,int param_8,int param_9,int param_10,int param_11,int param_12,int param_13
            ,int param_14,int param_15,float param_16,float param_17)

{
  float fVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  float10 fVar8;
  float10 fVar9;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar10;
  float10 extraout_ST0_01;
  float10 extraout_ST1;
  longlong lVar11;
  longlong lVar12;
  float local_40;
  float local_3c;
  uint local_38;
  float local_34;
  float local_30;
  int local_24;
  float local_20;
  uint local_1c;
  float local_18;
  float local_10;
  float local_c;
  
  pfVar2 = param_3;
  lVar11 = __ftol();
  local_38 = (uint)lVar11;
  lVar11 = __ftol();
  uVar3 = (uint)lVar11;
  uVar6 = uVar3;
  pfVar7 = param_2;
  if ((int)uVar3 < (int)local_38) {
    param_3 = param_2;
    uVar6 = local_38;
    pfVar7 = pfVar2;
    local_38 = uVar3;
  }
  lVar11 = __ftol();
  local_1c = (uint)lVar11;
  lVar11 = __ftol();
  local_24 = (int)lVar11;
  iVar4 = *(int *)(param_1 + 0xf0) + *(int *)(param_1 + 0xf8);
  iVar5 = *(int *)(param_1 + 0xf4) + *(int *)(param_1 + 0xfc);
  if (iVar4 <= (int)local_38) {
    local_38 = iVar4 - 1;
  }
  if ((int)local_38 < 0) {
    local_38 = 0;
  }
  if (iVar5 <= (int)local_1c) {
    local_1c = iVar5 - 1;
  }
  if ((int)local_1c < 0) {
    local_1c = 0;
  }
  if (iVar4 <= (int)uVar6) {
    uVar6 = iVar4 - 1;
  }
  if ((int)uVar6 < 0) {
    uVar6 = 0;
  }
  if (iVar5 <= local_24) {
    local_24 = iVar5 + -1;
  }
  if (local_24 < 0) {
    local_24 = 0;
  }
  iVar4 = uVar6 - local_38;
  local_24 = local_24 - local_1c;
  if ((iVar4 == 0) && (local_24 == 0)) {
    if ((DAT_5445eca0 & 0x2000) == 0) {
      return;
    }
    FUN_5444c6a0(param_1,(int)pfVar7,param_4,param_5,param_6,param_7,param_8,param_9,param_11,
                 param_12,param_15,(uint)param_16,(int)param_17);
    return;
  }
  if (local_24 < 0) {
    param_11 = -param_11;
    param_12 = -param_12;
    local_24 = -local_24;
  }
  iVar5 = iVar4;
  if (iVar4 <= local_24) {
    iVar5 = local_24;
  }
  if (param_15 == 0) {
    if (*(int *)(*(int *)(param_1 + 0x94) + 0x2c) == 1) {
      param_16 = param_2[4];
      if ((DAT_5445eca0 & 0x20) != 0) {
        local_10 = param_2[5];
      }
      goto LAB_5444ba0c;
    }
    param_16 = pfVar7[4];
    if ((DAT_5445eca0 & 0x20) == 0) goto LAB_5444ba0c;
    param_17 = pfVar7[5];
  }
  else if ((DAT_5445eca0 & 0x20) == 0) goto LAB_5444ba0c;
  local_10 = param_17;
LAB_5444ba0c:
  local_30 = pfVar7[6];
  local_40 = param_3[6];
  local_34 = pfVar7[7];
  local_3c = param_3[7];
  if ((param_13 != 0) && (0.5 < ABS(local_40 - local_30))) {
    if (local_40 <= local_30) {
      local_40 = local_40 + 1.0;
    }
    else {
      local_30 = local_30 + 1.0;
    }
  }
  if ((param_14 != 0) && (0.5 < ABS(local_3c - local_34))) {
    if (local_3c <= local_34) {
      local_3c = local_3c + 1.0;
    }
    else {
      local_34 = local_34 + 1.0;
    }
  }
  if ((DAT_5445eca0 & 8) != 0) {
    local_20 = pfVar7[3];
    local_34 = local_34 * local_20;
    local_30 = local_30 * local_20;
    local_18 = param_3[3];
    local_40 = local_40 * local_18;
    local_3c = local_3c * local_18;
  }
  fVar8 = (float10)local_40 - (float10)local_30;
  fVar1 = (float)iVar5;
  uVar6 = (uint)((DAT_5445eca0 & 8) == 0) * 0x40;
  if (DAT_5445d6dc == 0) {
    fVar9 = ((float10)local_3c - (float10)local_34) / (float10)iVar5;
  }
  else {
    __adj_fdiv_m32((uint)fVar1);
    fVar9 = extraout_ST0;
    fVar8 = extraout_ST1;
  }
  uVar6 = (uint)((uVar6 & 0x40) != 0) * 0x40;
  if (DAT_5445d6dc == 0) {
    fVar8 = fVar8 / (float10)iVar5;
  }
  else {
    __adj_fdiv_m32((uint)fVar1);
    fVar8 = extraout_ST0_00;
  }
  if ((uVar6 & 0x40) == 0) {
    local_c = local_20;
    if (DAT_5445d6dc == 0) {
      fVar10 = ((float10)local_18 - (float10)local_20) / (float10)iVar5;
    }
    else {
      __adj_fdiv_m32((uint)fVar1);
      fVar10 = extraout_ST0_01;
    }
    local_3c = (float)fVar10;
  }
  if ((DAT_5445eca0 & 0x200) != 0) {
    fVar10 = FUN_5444c3a0(pfVar7,param_3,(int *)**(undefined4 **)(param_1 + 0xd0));
    local_40 = (float)fVar10;
    local_20 = 0.0;
  }
  if (DAT_5445d6dc != 0) {
    __adj_fdiv_m32((uint)fVar1);
  }
  lVar11 = __ftol();
  if (DAT_5445d6dc != 0) {
    __adj_fdiv_m32((uint)fVar1);
  }
  lVar12 = __ftol();
  FUN_5444bd40(param_1,local_38,local_1c,iVar4,local_24,local_10,param_4,param_5,param_11,param_12,
               param_8,param_9,param_10,param_7,param_6,0,0,local_30,(float)fVar8,local_34,
               (float)fVar9,local_c,local_3c,local_40,local_20,(int)param_16 << 8,(int)lVar11,
               ((uint)param_16 & 0xff0000ff) >> 8,(int)lVar12);
  return;
}



/* ==== FUN_5444bd40 @ 5444bd40 ==== 
 * signature: undefined __cdecl FUN_5444bd40(int param_1, uint param_2, uint param_3, int param_4, int param_5, undefined4 param_6, int param_7, undefined4 param_8, int param_9, undefined4 param_10, int param_11, int param_12, int param_13, undefined4 param_14, undefined4 param_15, undefined4 param_16, undefined4 param_17, float param_18, float param_19, float param_20, float param_21, float param_22, float param_23, float param_24, float param_25, uint param_26, int param_27, int param_28, int param_29)
 * body: 5444bd40-5444c398
 */

void __cdecl
FUN_5444bd40(int param_1,uint param_2,uint param_3,int param_4,int param_5,undefined4 param_6,
            int param_7,undefined4 param_8,int param_9,undefined4 param_10,int param_11,int param_12
            ,int param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,float param_18,float param_19,float param_20,float param_21,
            float param_22,float param_23,float param_24,float param_25,uint param_26,int param_27,
            int param_28,int param_29)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  uint uVar11;
  float10 fVar12;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  int local_5c;
  int local_54;
  float local_50;
  int local_4c;
  int local_48;
  int local_44;
  uint uStack_40;
  float local_38;
  float local_34;
  int local_30;
  int iStack_2c;
  int local_1c;
  int local_18;
  uint uStack_14;
  int local_10;
  int local_c;
  int iStack_8;
  
  iVar1 = *(int *)(param_1 + 0x348);
  if ((DAT_5445eca0 & 0x10) == 0) {
    param_26 = param_26 + 0x8000;
  }
  local_50 = param_22;
  local_38 = param_18;
  local_34 = param_20;
  if ((DAT_5445eca0 & 8) == 0) {
    local_5c = SUB84(*(double *)(&DAT_5445b3d0 + param_11 * 8) + (double)param_18,0);
    iVar7 = local_5c;
    local_5c = SUB84(*(double *)(&DAT_5445b3d0 + param_12 * 8) + (double)param_20,0);
    iVar8 = local_5c;
    local_30 = 99999;
    local_5c = SUB84(*(double *)(&DAT_5445b3d0 + param_11 * 8) + (double)param_19,0);
    local_1c = local_5c;
    local_5c = SUB84(*(double *)(&DAT_5445b3d0 + param_12 * 8) + (double)param_21,0);
    local_18 = local_5c;
  }
  else {
    iVar7 = 0;
    if (ABS(param_22) != 0.0) {
      if (DAT_5445d6dc == 0) {
        fVar12 = (float10)param_18 / (float10)param_22;
      }
      else {
        __adj_fdiv_m32((uint)param_22);
        fVar12 = extraout_ST0;
      }
      local_5c = SUB84((double)(fVar12 + (float10)*(double *)(&DAT_5445b3d0 + param_11 * 8)),0);
      iVar7 = local_5c;
    }
    iVar8 = 0;
    if (ABS(param_22) != 0.0) {
      if (DAT_5445d6dc == 0) {
        fVar12 = (float10)param_20 / (float10)param_22;
      }
      else {
        __adj_fdiv_m32((uint)param_22);
        fVar12 = extraout_ST0_00;
      }
      local_5c = SUB84((double)(fVar12 + (float10)*(double *)(&DAT_5445b3d0 + param_12 * 8)),0);
      iVar8 = local_5c;
    }
    local_38 = param_19 * 16.0 + param_18;
    local_34 = param_21 * 16.0 + param_20;
    local_50 = param_23 * 16.0 + param_22;
    if (local_50 == 0.0) {
      local_4c = 0;
    }
    else {
      if (DAT_5445d6dc == 0) {
        fVar12 = (float10)local_38 / (float10)local_50;
      }
      else {
        __adj_fdiv_m32((uint)local_50);
        fVar12 = extraout_ST0_01;
      }
      local_5c = SUB84((double)(fVar12 + (float10)*(double *)(&DAT_5445b3d0 + param_11 * 8)),0);
      local_4c = local_5c;
    }
    if (ABS(local_50) == 0.0) {
      local_48 = 0;
    }
    else {
      if (DAT_5445d6dc == 0) {
        fVar12 = (float10)local_34 / (float10)local_50;
      }
      else {
        __adj_fdiv_m32((uint)local_50);
        fVar12 = extraout_ST0_02;
      }
      local_5c = SUB84((double)(fVar12 + (float10)*(double *)(&DAT_5445b3d0 + param_12 * 8)),0);
      local_48 = local_5c;
    }
    local_30 = 0x10;
    local_1c = local_4c - iVar7 >> 4;
    local_18 = local_48 - iVar8 >> 4;
  }
  if ((DAT_5445eca0 & 0x200) != 0) {
    local_5c = SUB84(*(double *)(&DAT_5445b3d0 + param_13 * 8) + (double)param_24,0);
    DAT_5445ece4 = local_5c;
    local_5c = SUB84(*(double *)(&DAT_5445b3d0 + param_13 * 8) + (double)param_25,0);
    local_c = local_5c;
  }
  if (param_9 < 1) {
    iVar9 = *(int *)(param_7 + 0x2c) - param_9 * param_3;
  }
  else {
    iVar9 = param_9 * param_3 + *(int *)(param_7 + 0x2c);
  }
  puVar10 = (undefined1 *)(iVar9 + param_2 * 3);
  uVar11 = (param_2 & 3) * 4 + (param_3 & 3) * 4;
  iVar9 = param_4;
  if (param_4 <= param_5) {
    iVar9 = param_5;
  }
  local_44 = iVar9 + 1;
  if ((DAT_5445eca0 & 0x2000) == 0) {
    local_44 = iVar9;
  }
  local_54 = 0;
  iVar3 = param_4 + 1;
  iVar4 = param_5 + 1;
  local_10 = param_28;
  iVar9 = local_4c;
  iVar2 = local_48;
  do {
    if (local_44 == 0) {
      return;
    }
    iVar5 = 0;
    if ((DAT_5445eca0 & 0x20) != 0) {
      iVar5 = (*DAT_5445ecf0)(iVar7,iVar8,param_14,param_15,param_6);
    }
    iStack_2c = (int)param_26 >> 0x10;
    if ((DAT_5445eca0 & 0x10) != 0) {
      uStack_40 = (uint)(byte)(&DAT_5445d4f0)[uVar11];
      uStack_14 = param_26 >> 8 & 0xff;
      iStack_2c = iStack_2c + (uint)(uStack_40 < uStack_14);
    }
    param_26 = param_26 + param_27;
    if ((DAT_5445eca0 & 4) == 0) {
LAB_5444c195:
      iVar5 = iVar5 + iStack_2c;
      *puVar10 = *(undefined1 *)(iVar1 + iVar5 * 4);
      puVar10[1] = (char)((uint)*(undefined4 *)(iVar1 + iVar5 * 4) >> 8);
      puVar10[2] = (char)((uint)*(undefined4 *)(iVar1 + iVar5 * 4) >> 0x10);
    }
    else {
      uVar6 = DAT_5445ecdc;
      if ((DAT_5445eca0 & 0x20) == 0) {
        uVar6 = local_10 >> 0x10;
        local_10 = local_10 + param_29;
      }
      uStack_40 = (uint)(byte)(&DAT_5445d4f0)[uVar11];
      if (uStack_40 <= (uVar6 & 0xff)) goto LAB_5444c195;
    }
    if (param_5 == 0) {
LAB_5444c243:
      puVar10 = puVar10 + 3;
      uVar11 = uVar11 + 4 & 0xf;
    }
    else if (param_4 == 0) {
      puVar10 = puVar10 + param_9;
      uVar11 = uVar11 + 1 & 3;
    }
    else if (param_5 < param_4) {
      puVar10 = puVar10 + 3;
      uVar11 = uVar11 + 4 & 0xf;
      local_54 = local_54 + iVar4;
      if (iVar3 <= local_54) {
        local_54 = local_54 - iVar3;
        uVar11 = uVar11 + 1 & 3;
        puVar10 = puVar10 + param_9;
      }
    }
    else {
      puVar10 = puVar10 + param_9;
      local_54 = local_54 + iVar3;
      if (iVar4 <= local_54) {
        local_54 = local_54 - iVar4;
        goto LAB_5444c243;
      }
    }
    local_30 = local_30 + -1;
    if (local_30 == 0) {
      local_38 = param_19 * 16.0 + local_38;
      local_34 = param_21 * 16.0 + local_34;
      local_50 = param_23 * 16.0 + local_50;
      if (local_50 == 0.0) {
        local_4c = 0;
      }
      else {
        if (DAT_5445d6dc == 0) {
          fVar12 = (float10)local_38 / (float10)local_50;
        }
        else {
          __adj_fdiv_m32((uint)local_50);
          fVar12 = extraout_ST0_03;
        }
        local_5c = SUB84((double)(fVar12 + (float10)*(double *)(&DAT_5445b3d0 + param_11 * 8)),0);
        local_4c = local_5c;
      }
      if (ABS(local_50) == 0.0) {
        local_48 = 0;
      }
      else {
        if (DAT_5445d6dc == 0) {
          fVar12 = (float10)local_34 / (float10)local_50;
        }
        else {
          __adj_fdiv_m32((uint)local_50);
          fVar12 = extraout_ST0_04;
        }
        iStack_8 = SUB84((double)(fVar12 + (float10)*(double *)(&DAT_5445b3d0 + param_12 * 8)),0);
        local_48 = iStack_8;
      }
      local_30 = 0x10;
      local_1c = local_4c - iVar9 >> 4;
      local_18 = local_48 - iVar2 >> 4;
      iVar7 = iVar9;
      iVar8 = iVar2;
    }
    else {
      iVar7 = iVar7 + local_1c;
      iVar8 = iVar8 + local_18;
      local_4c = iVar9;
      local_48 = iVar2;
    }
    DAT_5445ece4 = DAT_5445ece4 + local_c;
    local_44 = local_44 + -1;
    iVar9 = local_4c;
    iVar2 = local_48;
  } while( true );
}



/* ==== FUN_5444c3a0 @ 5444c3a0 ==== 
 * signature: float10 __cdecl FUN_5444c3a0(float * param_1, float * param_2, int * param_3)
 * body: 5444c3a0-5444c463
 */

float10 __cdecl FUN_5444c3a0(float *param_1,float *param_2,int *param_3)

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
  if (DAT_5445d6dc == 0) {
    fVar2 = SQRT(fVar3 * fVar3 + fVar2 * fVar2) / SQRT((float10)fVar1);
  }
  else {
    fVar2 = FUN_54452fa7();
  }
  local_4 = (float)(fVar2 - (float10)1.0);
  if (fVar2 - (float10)1.0 < (float10)0.0) {
    local_4 = 0.0;
  }
  if ((float)DAT_5445ecf8 < local_4) {
    local_4 = (float)DAT_5445ecf8;
  }
  return (float10)local_4;
}



/* ==== FUN_5444c470 @ 5444c470 ==== 
 * signature: undefined __cdecl FUN_5444c470(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 5444c470-5444c5a5
 */

void __cdecl FUN_5444c470(int param_1,int param_2,int param_3,ushort *param_4)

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
  FUN_5444a7b0(param_1,&local_20,&local_24,&local_14,&local_18,&local_1c,(int *)&local_10,
               (int *)&local_c);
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
      FUN_5444b800(param_1,pfVar9,pfVar7,local_4,local_8,local_c,local_10,local_14,local_18,local_1c
                   ,local_20,local_24,iVar3,iVar4,0,0.0,0.0);
      pfVar9 = pfVar6;
    }
  }
  return;
}



/* ==== FUN_5444c5b0 @ 5444c5b0 ==== 
 * signature: undefined __cdecl FUN_5444c5b0(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 5444c5b0-5444c693
 */

void __cdecl FUN_5444c5b0(int param_1,int param_2,int param_3,ushort *param_4)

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
  FUN_5444a7b0(param_1,&local_20,&local_24,&local_14,&local_18,&local_1c,(int *)&local_10,
               (int *)&local_c);
  for (uVar5 = (uint)uVar2; uVar5 != 0; uVar5 = uVar5 - 1) {
    uVar2 = *param_4;
    puVar1 = param_4 + 1;
    param_4 = param_4 + 2;
    FUN_5444b800(param_1,(float *)((uint)uVar2 * 0x20 + param_3),
                 (float *)((uint)*puVar1 * 0x20 + param_3),local_4,local_8,local_c,local_10,local_14
                 ,local_18,local_1c,local_20,local_24,iVar4,iVar3,0,0.0,0.0);
  }
  return;
}



/* ==== FUN_5444c6a0 @ 5444c6a0 ==== 
 * signature: undefined __cdecl FUN_5444c6a0(int param_1, int param_2, int param_3, undefined4 param_4, uint param_5, uint param_6, int param_7, int param_8, int param_9, undefined4 param_10, int param_11, uint param_12, int param_13)
 * body: 5444c6a0-5444c831
 */

void __cdecl
FUN_5444c6a0(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5,uint param_6,
            int param_7,int param_8,int param_9,undefined4 param_10,int param_11,uint param_12,
            int param_13)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  longlong lVar9;
  longlong lVar10;
  uint local_10;
  uint local_8;
  
  iVar1 = *(int *)(param_1 + 0x348);
  lVar9 = __ftol();
  lVar10 = __ftol();
  uVar2 = *(uint *)(param_1 + 0xf0);
  uVar5 = *(uint *)(param_1 + 0xf4);
  iVar3 = *(int *)(param_1 + 0xf8) + uVar2;
  iVar7 = *(int *)(param_1 + 0xfc) + uVar5;
  uVar6 = (uint)lVar9;
  if ((int)(uint)lVar9 < (int)uVar2) {
    uVar6 = uVar2;
  }
  uVar2 = (uint)lVar10;
  if ((int)(uint)lVar10 < (int)uVar5) {
    uVar2 = uVar5;
  }
  if (iVar3 <= (int)uVar6) {
    uVar6 = iVar3 - 1;
  }
  if (iVar7 <= (int)uVar2) {
    uVar2 = iVar7 - 1;
  }
  if (param_11 == 0) {
    param_12 = *(uint *)(param_2 + 0x10);
    param_13 = *(int *)(param_2 + 0x14);
  }
  uVar5 = param_12;
  if ((DAT_5445eca0 & 0x10) == 0) {
    uVar5 = param_12 + 0x80;
  }
  puVar8 = (undefined1 *)(uVar2 * param_9 + *(int *)(param_3 + 0x2c) + uVar6 * 3);
  iVar3 = (uVar2 & 3) * 4 + (uVar6 & 3) * 4;
  iVar7 = 0;
  if ((DAT_5445eca0 & 0x20) != 0) {
    local_10 = SUB84(*(double *)(&DAT_5445b3d0 + param_8 * 8) + (double)*(float *)(param_2 + 0x1c),0
                    );
    local_8 = SUB84(*(double *)(&DAT_5445b3d0 + param_7 * 8) + (double)*(float *)(param_2 + 0x18),0)
    ;
    iVar7 = FUN_5444aa80(local_8,local_10,param_6,param_5,param_13);
  }
  iVar4 = (int)(uVar5 << 8) >> 0x10;
  if ((DAT_5445eca0 & 0x10) != 0) {
    local_10 = (uint)(byte)(&DAT_5445d500)[iVar3];
    iVar4 = iVar4 + (uint)(local_10 < (uVar5 & 0xff));
  }
  if ((DAT_5445eca0 & 4) != 0) {
    uVar6 = DAT_5445ecdc;
    if ((DAT_5445eca0 & 0x20) == 0) {
      uVar6 = (int)((param_12 & 0xff0000ff) >> 8) >> 0x10;
    }
    if ((uVar6 & 0xff) < (uint)(byte)(&DAT_5445d500)[iVar3]) {
      return;
    }
  }
  iVar7 = iVar7 + iVar4;
  *puVar8 = *(undefined1 *)(iVar1 + iVar7 * 4);
  puVar8[1] = (char)((uint)*(undefined4 *)(iVar1 + iVar7 * 4) >> 8);
  puVar8[2] = (char)((uint)*(undefined4 *)(iVar1 + iVar7 * 4) >> 0x10);
  return;
}



/* ==== FUN_5444c840 @ 5444c840 ==== 
 * signature: undefined __cdecl FUN_5444c840(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 5444c840-5444c90e
 */

void __cdecl FUN_5444c840(int param_1,int param_2,int param_3,ushort *param_4)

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
  FUN_5444a7b0(param_1,&local_1c,&local_20,&local_14,&local_18,&local_4,(int *)&local_10,
               (int *)&local_c);
  for (uVar5 = (uint)uVar2; uVar5 != 0; uVar5 = uVar5 - 1) {
    uVar2 = *param_4;
    puVar1 = param_4 + 1;
    param_4 = param_4 + 2;
    iVar4 = param_3 + (uint)*puVar1 * 0x20;
    for (uVar6 = (uint)uVar2; uVar6 != 0; uVar6 = uVar6 - 1) {
      FUN_5444c6a0(param_1,iVar4,iVar3,local_8,local_c,local_10,local_14,local_18,local_1c,local_20,
                   0,0,0);
      iVar4 = iVar4 + 0x20;
    }
  }
  return;
}



/* ==== FUN_5444c910 @ 5444c910 ==== 
 * signature: undefined __cdecl FUN_5444c910(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 5444c910-5444dcbb
 */

void __cdecl FUN_5444c910(int param_1,int param_2,int param_3,ushort *param_4)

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
    iVar15 = FUN_5444e2c0(*(int *)*piVar9);
    iVar16 = FUN_5444e2c0(*(int *)(*piVar9 + 4));
    iVar21 = *piVar9;
    iVar12 = *(int *)(iVar21 + 0x2c);
    if (*(int *)(iVar21 + 8) == *(int *)(iVar5 + 8)) {
      DAT_5445ecfc = *(undefined4 *)(*(int *)(*(int *)(iVar21 + 0x30) + 4) + 0x3c);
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
        if ((iVar17 == iVar21) && (iVar18 == iVar17)) goto LAB_5444dc9c;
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
          if (iVar19 == 0) goto LAB_5444d6fb;
LAB_5444d705:
          fVar13 = *pfVar29;
          fVar14 = *pfVar24;
          fVar1 = fVar14 - fVar13;
          if (0.0 < fVar1) {
            fVar31 = (float10)pfVar26[2] - (float10)pfVar29[2];
            if (DAT_5445d6dc == 0) {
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
            fVar31 = fVar31 * (float10)*(float *)(&DAT_5445b4d8 + iVar22 * 4);
            fVar2 = *pfVar26;
            fVar3 = *(float *)(&DAT_5445b4d8 + iVar22 * 4);
            fVar4 = *(float *)(&DAT_5445b4d8 + iVar22 * 4);
            if (iVar7 != 0) {
              if ((int)ABS(local_124 - local_128) < 0x3f000000) {
                if ((int)ABS(local_130 - local_124) < 0x3f000000) goto LAB_5444d8ad;
                if (0x3effffff < (int)ABS(local_128 - local_130)) {
                  if (local_130 < local_128) goto LAB_5444d8f0;
                  local_128 = local_128 + 1.0;
                  local_124 = local_124 + 1.0;
                }
              }
              else if ((int)ABS(local_130 - local_124) < 0x3f000000) {
LAB_5444d8ad:
                if ((0x3effffff < (int)ABS(local_128 - local_130)) &&
                   (0x3effffff < (int)ABS(local_124 - local_128))) {
                  if (local_124 <= local_128) {
                    local_124 = local_124 + 1.0;
LAB_5444d8f0:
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
                if ((int)ABS(local_11c - local_120) < 0x3f000000) goto LAB_5444d9e3;
                if (0x3effffff < (int)ABS(local_12c - local_11c)) {
                  if (local_11c < local_12c) goto LAB_5444da26;
                  local_12c = local_12c + 1.0;
                  local_120 = local_120 + 1.0;
                }
              }
              else if ((int)ABS(local_11c - local_120) < 0x3f000000) {
LAB_5444d9e3:
                if ((0x3effffff < (int)ABS(local_12c - local_11c)) &&
                   (0x3effffff < (int)ABS(local_120 - local_12c))) {
                  if (local_120 <= local_12c) {
                    local_120 = local_120 + 1.0;
LAB_5444da26:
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
            if (DAT_5445d6dc == 0) {
              fVar34 = ((float10)local_130 - (float10)local_128) / (float10)fVar1;
            }
            else {
              __adj_fdiv_m32((uint)fVar1);
              uVar23 = extraout_ECX_05;
              iVar22 = extraout_EDX_03;
              fVar34 = extraout_ST0_06;
              fVar33 = extraout_ST1_06;
            }
            fVar33 = fVar33 * (float10)*(float *)(&DAT_5445b4d8 + iVar22 * 4);
            fVar35 = (float10)local_120 - (float10)local_12c;
            uVar23 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar30 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                     (uint)(in_TF & 1) * 0x100 | (uint)(uVar23 == 0) * 0x40 |
                     (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                     (uint)(in_AC & 1) * 0x40000;
            if (DAT_5445d6dc == 0) {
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
            fVar35 = fVar35 * (float10)*(float *)(&DAT_5445b4d8 + iVar22 * 4);
            if ((uVar23 & 0x40) == 0) {
              fVar37 = (float10)local_fc - (float10)local_10c;
              if (DAT_5445d6dc == 0) {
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
              local_ec = (float)(fVar37 * (float10)*(float *)(&DAT_5445b4d8 + iVar22 * 4));
            }
            local_20 = SUB84((double)CONCAT44(uRam5445b454,DAT_5445b450) +
                             (double)((fVar2 - fVar14) * fVar4),0);
            local_18 = SUB84((double)CONCAT44(uRam5445b454,DAT_5445b450) +
                             (double)((fVar2 - fVar13) * fVar3),0);
            local_10 = SUB84((double)(*pfVar24 + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450))
                             ,0);
            local_8 = SUB84((double)(*pfVar29 + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450)),
                            0);
            local_58 = local_8;
            local_60 = local_10;
            local_68 = local_18;
            local_70 = local_20;
LAB_5444dc89:
            local_e0 = (float)fVar34;
            local_114 = (float)fVar36;
            local_118 = (float)fVar35;
            local_130 = (float)fVar33;
            local_108 = 0;
            iVar19 = iVar22;
            iVar22 = 0;
            local_38 = DAT_5445b450;
            local_40 = DAT_5445b450;
            goto LAB_5444dc91;
          }
        }
        else {
          if (iVar19 == 0) {
LAB_5444d6fb:
            iVar22 = iVar21;
            pfVar24 = pfVar29;
            pfVar26 = pfVar25;
            pfVar29 = pfVar27;
            goto LAB_5444d705;
          }
          if (iVar22 == 0) {
            fVar13 = *pfVar27;
            fVar14 = *pfVar25;
            fVar1 = fVar14 - fVar13;
            if ((iVar21 == 1) || ((int)fVar1 < 1)) goto LAB_5444dc9c;
            fVar31 = (float10)pfVar27[2] - (float10)pfVar29[2];
            if (DAT_5445d6dc == 0) {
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
            fVar31 = fVar31 * (float10)*(float *)(&DAT_5445b4d8 + iVar21 * 4);
            if (iVar7 != 0) {
              if ((int)ABS(local_124 - local_128) < 0x3f000000) {
                if ((int)ABS(local_130 - local_124) < 0x3f000000) goto LAB_5444cca6;
                if (0x3effffff < (int)ABS(local_128 - local_130)) {
                  if (local_130 < local_128) goto LAB_5444cce9;
                  local_128 = local_128 + 1.0;
                  local_124 = local_124 + 1.0;
                }
              }
              else if ((int)ABS(local_130 - local_124) < 0x3f000000) {
LAB_5444cca6:
                if ((0x3effffff < (int)ABS(local_128 - local_130)) &&
                   (0x3effffff < (int)ABS(local_124 - local_128))) {
                  if (local_124 <= local_128) {
                    local_124 = local_124 + 1.0;
LAB_5444cce9:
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
                if ((int)ABS(local_11c - local_120) < 0x3f000000) goto LAB_5444cddc;
                if (0x3effffff < (int)ABS(local_12c - local_11c)) {
                  if (local_11c < local_12c) goto LAB_5444ce1f;
                  local_12c = local_12c + 1.0;
                  local_120 = local_120 + 1.0;
                }
              }
              else if ((int)ABS(local_11c - local_120) < 0x3f000000) {
LAB_5444cddc:
                if ((0x3effffff < (int)ABS(local_12c - local_11c)) &&
                   (0x3effffff < (int)ABS(local_120 - local_12c))) {
                  if (local_120 <= local_12c) {
                    local_120 = local_120 + 1.0;
LAB_5444ce1f:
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
            if (DAT_5445d6dc == 0) {
              fVar34 = ((float10)local_130 - (float10)local_124) / (float10)fVar1;
            }
            else {
              __adj_fdiv_m32((uint)fVar1);
              iVar21 = extraout_ECX_00;
              uVar23 = extraout_EDX;
              fVar34 = extraout_ST0_00;
              fVar33 = extraout_ST1_00;
            }
            fVar33 = fVar33 * (float10)*(float *)(&DAT_5445b4d8 + iVar21 * 4);
            fVar35 = (float10)local_120 - (float10)local_12c;
            uVar23 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar30 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                     (uint)(in_TF & 1) * 0x100 | (uint)(uVar23 == 0) * 0x40 |
                     (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                     (uint)(in_AC & 1) * 0x40000;
            if (DAT_5445d6dc == 0) {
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
            fVar35 = fVar35 * (float10)*(float *)(&DAT_5445b4d8 + iVar21 * 4);
            if ((uVar23 & 0x40) == 0) {
              fVar37 = (float10)local_fc - (float10)local_10c;
              if (DAT_5445d6dc == 0) {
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
              local_ec = (float)(fVar37 * (float10)*(float *)(&DAT_5445b4d8 + iVar21 * 4));
            }
            fVar1 = *pfVar29 + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450);
            local_70 = SUB84((double)((fVar14 - *pfVar29) * *(float *)(&DAT_5445b4d8 + iVar21 * 4) +
                                     (float)(double)CONCAT44(uRam5445b454,DAT_5445b450)),0);
            local_68 = SUB84((double)((fVar13 - *pfVar29) * *(float *)(&DAT_5445b4d8 + iVar21 * 4) +
                                     (float)(double)CONCAT44(uRam5445b454,DAT_5445b450)),0);
            local_60 = SUB84((double)fVar1,0);
            local_58 = SUB84((double)fVar1,0);
            iVar22 = iVar21;
            goto LAB_5444dc89;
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
              goto LAB_5444d152;
            }
            goto LAB_5444dc9c;
          }
          local_110 = (float)iVar19 * (local_100 - fVar14) - (float)iVar21 * (fVar13 - fVar14);
          if (local_110 <= 0.0) goto LAB_5444dc9c;
          local_108 = 0;
          iVar17 = iVar19;
          pfVar24 = pfVar27;
          pfVar27 = pfVar25;
          iVar19 = iVar21;
          local_104 = local_100;
          local_100 = fVar13;
LAB_5444d152:
          fVar13 = *(float *)(&DAT_5445b4d8 + iVar19 * 4);
          fVar34 = (float10)pfVar24[2] - (float10)pfVar29[2];
          fVar1 = *(float *)(&DAT_5445b4d8 + iVar17 * 4);
          fVar31 = (float10)*(float *)(&DAT_5445b4d8 + iVar17 * 4) * fVar34;
          fVar33 = (float10)pfVar27[2] - (float10)pfVar29[2];
          local_d4 = pfVar29[2];
          fVar32 = (float10)iVar19;
          if (DAT_5445d6dc == 0) {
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
          if (DAT_5445d6dc == 0) {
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
              if ((int)ABS(local_130 - local_124) < 0x3f000000) goto LAB_5444d314;
              if (0x3effffff < (int)ABS(local_128 - local_130)) {
                if (local_130 < local_128) goto LAB_5444d357;
                local_128 = local_128 + 1.0;
                local_124 = local_124 + 1.0;
              }
            }
            else if ((int)ABS(local_130 - local_124) < 0x3f000000) {
LAB_5444d314:
              if ((0x3effffff < (int)ABS(local_128 - local_130)) &&
                 (0x3effffff < (int)ABS(local_124 - local_128))) {
                if (local_124 <= local_128) {
                  local_124 = local_124 + 1.0;
LAB_5444d357:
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
              if ((int)ABS(local_11c - local_120) < 0x3f000000) goto LAB_5444d44a;
              if (0x3effffff < (int)ABS(local_12c - local_11c)) {
                if (local_11c < local_12c) goto LAB_5444d48d;
                local_12c = local_12c + 1.0;
                local_120 = local_120 + 1.0;
              }
            }
            else if ((int)ABS(local_11c - local_120) < 0x3f000000) {
LAB_5444d44a:
              if ((0x3effffff < (int)ABS(local_12c - local_11c)) &&
                 (0x3effffff < (int)ABS(local_120 - local_12c))) {
                if (local_120 <= local_12c) {
                  local_120 = local_120 + 1.0;
LAB_5444d48d:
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
          local_130 = *(float *)(&DAT_5445b4d8 + iVar17 * 4) * fVar4;
          local_e0 = (local_124 - local_128) * fVar2 - fVar3 * fVar4;
          local_118 = *(float *)(&DAT_5445b4d8 + iVar17 * 4) * (local_11c - local_12c);
          local_114 = (local_120 - local_12c) * fVar2 - fVar3 * (local_11c - local_12c);
          if ((local_f0 & 8) != 0) {
            local_ec = *(float *)(&DAT_5445b4d8 + iVar17 * 4) * (local_f4 - local_10c);
            local_e4 = local_10c;
            local_e8 = (local_fc - local_10c) * fVar2 - fVar3 * (local_f4 - local_10c);
          }
          fVar2 = *pfVar29 + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450);
          local_50 = SUB84((double)CONCAT44(uRam5445b454,DAT_5445b450) +
                           (double)((local_104 - fVar14) * fVar13),0);
          local_48 = SUB84((double)CONCAT44(uRam5445b454,DAT_5445b450) +
                           (double)((local_100 - fVar14) * fVar1),0);
          local_40 = SUB84((double)((local_100 - local_104) * *(float *)(&DAT_5445b4d8 + iVar22 * 4)
                                   + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450)),0);
          local_38 = SUB84((double)(*pfVar27 + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450)),0
                          );
          local_30 = SUB84((double)fVar2,0);
          local_28 = SUB84((double)fVar2,0);
          local_58 = local_28;
          local_60 = local_30;
          local_68 = local_48;
          local_70 = local_50;
LAB_5444dc91:
          local_d8 = (float)fVar32;
          local_dc = (float)fVar31;
          bVar30 = (uVar23 & 0x400) != 0;
          FUN_5444dcc0(local_f0,iVar19,local_58,local_60,local_f8,iVar22,local_38,local_40,local_68,
                       local_70,local_108,iVar12,iVar5,iVar6,uVar10 >> 2,uVar11 >> 1,iVar15 + 10,
                       iVar15 + 10 + iVar16,((1 << ((byte)iVar15 & 0x1f)) + -1) * 0x400,
                       (1 << ((byte)iVar16 & 0x1f)) + -1 << ((byte)iVar15 + 10 & 0x1f),local_d4,
                       local_d8,local_dc,local_128,local_e0,local_130,local_12c,local_114,local_118,
                       local_e4,local_e8,local_ec);
        }
LAB_5444dc9c:
      }
    }
  }
  return;
}



/* ==== FUN_5444dcc0 @ 5444dcc0 ==== 
 * signature: undefined __cdecl FUN_5444dcc0(uint param_1, int param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, uint param_11, int param_12, int param_13, int param_14, int param_15, int param_16, int param_17, int param_18, uint param_19, uint param_20, float param_21, float param_22, float param_23, float param_24, float param_25, float param_26, float param_27, float param_28, float param_29, float param_30, float param_31, float param_32)
 * body: 5444dcc0-5444e2b3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_5444dcc0(uint param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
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
  undefined1 *extraout_ECX_03;
  undefined1 *extraout_ECX_04;
  undefined1 *puVar7;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int iVar8;
  uint extraout_EDX_02;
  uint extraout_EDX_03;
  ushort *puVar9;
  ushort uVar10;
  uint uVar11;
  bool bVar12;
  float10 fVar13;
  float10 extraout_ST0;
  float10 fVar14;
  float10 extraout_ST0_00;
  float10 fVar15;
  float10 fVar16;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 fVar17;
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
  int local_84;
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
          dVar3 = _DAT_5445b490 + (double)param_22;
          local_30 = SUB84(_DAT_5445b490 + (double)local_9c,0);
          local_88 = local_30;
          if ((param_1 & 8) == 0) {
            local_28 = SUB84(*(double *)(&DAT_5445b3d0 + param_17 * 8) + (double)param_24,0);
            local_20 = SUB84(*(double *)(&DAT_5445b3d0 + param_18 * 8) + (double)param_27,0);
            local_8c = 99999;
            local_18 = SUB84(*(double *)(&DAT_5445b3d0 + param_17 * 8) + (double)param_25,0);
            local_10 = SUB84(*(double *)(&DAT_5445b3d0 + param_18 * 8) + (double)param_28,0);
            local_84 = local_10;
            local_58 = local_28;
            local_48 = local_20;
          }
          else {
            if (DAT_5445d6dc == 0) {
              fVar13 = (float10)param_24 / (float10)param_30;
            }
            else {
              __adj_fdiv_m32((uint)param_30);
              iVar6 = extraout_ECX;
              fVar13 = extraout_ST0;
            }
            fVar13 = fVar13 + (float10)*(double *)(&DAT_5445b3d0 + param_17 * 8);
            if (DAT_5445d6dc == 0) {
              fVar14 = (float10)param_27 / (float10)param_30;
              iVar5 = param_17;
              iVar8 = param_18;
            }
            else {
              iVar5 = __adj_fdiv_m32((uint)param_30);
              iVar6 = extraout_ECX_00;
              iVar8 = extraout_EDX;
              fVar14 = extraout_ST0_00;
              fVar13 = extraout_ST1;
            }
            dVar1 = *(double *)(&DAT_5445b3d0 + iVar8 * 8);
            local_98 = param_25 * 16.0 + param_24;
            local_90 = param_28 * 16.0 + param_27;
            fVar15 = (float10)param_31 * (float10)16.0 + (float10)param_30;
            fVar16 = (float10)local_90;
            local_94 = (float)fVar15;
            if (DAT_5445d6dc == 0) {
              fVar15 = (float10)local_98 / fVar15;
            }
            else {
              iVar5 = __adj_fdivr_m32((uint)local_98);
              iVar6 = extraout_ECX_01;
              iVar8 = extraout_EDX_00;
              fVar15 = extraout_ST0_01;
              fVar16 = extraout_ST1_00;
            }
            fVar15 = fVar15 + (float10)*(double *)(&DAT_5445b3d0 + iVar5 * 8);
            if (DAT_5445d6dc == 0) {
              fVar16 = fVar16 / (float10)local_94;
            }
            else {
              __adj_fdiv_m32((uint)local_94);
              iVar6 = extraout_ECX_02;
              iVar8 = extraout_EDX_01;
              fVar16 = extraout_ST0_02;
              fVar15 = extraout_ST1_01;
            }
            local_60 = SUB84((double)fVar15,0);
            local_50 = SUB84((double)(fVar16 + (float10)*(double *)(&DAT_5445b3d0 + iVar8 * 8)),0);
            local_58 = SUB84((double)fVar13,0);
            local_48 = SUB84((double)(fVar14 + (float10)dVar1),0);
            local_70 = local_60;
            local_18 = (int)(local_60 - local_58) >> 4;
            local_6c = local_50;
            local_8c = 0x10;
            local_84 = (int)(local_50 - local_48) >> 4;
          }
          fVar14 = (float10)local_90;
          fVar16 = (float10)local_94;
          fVar13 = (float10)local_98;
          puVar7 = (undefined1 *)(local_7c + (param_11 + iVar6) * 4);
          puVar9 = (ushort *)(local_78 + (param_11 + iVar6) * 2);
          do {
            uVar11 = local_6c;
            iVar6 = *(int *)(((int)((local_48 & param_20) + (local_58 & param_19) & 0xfffffcff) >> 8
                             ) + param_12);
            if ((((param_1 & 4) == 0) || (DAT_5445ecfc != iVar6)) &&
               (uVar10 = (ushort)((uint)local_88 >> 8), uVar10 < *puVar9)) {
              *puVar9 = uVar10;
              *puVar7 = (char)iVar6;
              puVar7[1] = (char)((uint)iVar6 >> 8);
              puVar7[2] = (char)((uint)iVar6 >> 0x10);
            }
            local_8 = SUB84(dVar3,0);
            local_88 = local_88 + local_8;
            puVar7 = puVar7 + param_11 * 8 + 4;
            puVar9 = puVar9 + param_11 * 2 + 1;
            local_8c = local_8c + -1;
            if (local_8c == 0) {
              fVar15 = (float10)param_25 * (float10)16.0 + fVar13;
              fVar14 = (float10)param_28 * (float10)16.0 + fVar14;
              fVar16 = (float10)param_31 * (float10)16.0 + fVar16;
              fVar13 = fVar15;
              if (DAT_5445d6dc == 0) {
                fVar17 = fVar14 / fVar16;
                local_58 = local_70;
              }
              else {
                fVar17 = FUN_54452fa7();
                puVar7 = extraout_ECX_03;
                local_58 = extraout_EDX_02;
                fVar15 = extraout_ST1_02;
              }
              local_8c = 0x10;
              fVar17 = fVar17 + (float10)*(double *)(&DAT_5445b3d0 + param_18 * 8);
              iVar6 = param_17;
              if (DAT_5445d6dc == 0) {
                fVar15 = fVar15 / fVar16;
              }
              else {
                fVar15 = FUN_54452fa7();
                puVar7 = extraout_ECX_04;
                local_58 = extraout_EDX_03;
                fVar17 = extraout_ST1_03;
              }
              local_40 = SUB84((double)(fVar15 + (float10)*(double *)(&DAT_5445b3d0 + iVar6 * 8)),0)
              ;
              local_38 = SUB84((double)fVar17,0);
              local_70 = local_40;
              local_6c = local_38;
              local_18 = (int)(local_40 - local_58) >> 4;
              local_84 = (int)(local_38 - uVar11) >> 4;
            }
            else {
              local_58 = local_58 + local_18;
              uVar11 = local_48 + local_84;
            }
            local_80 = local_80 + -1;
            local_48 = uVar11;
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
    bVar12 = param_6 != 0;
    param_6 = 0;
    local_74 = iVar4;
  } while (bVar12);
  return;
}



/* ==== FUN_5444e2c0 @ 5444e2c0 ==== 
 * signature: int __cdecl FUN_5444e2c0(int param_1)
 * body: 5444e2c0-5444e2d9
 */

int __cdecl FUN_5444e2c0(int param_1)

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



/* ==== FUN_5444e2e0 @ 5444e2e0 ==== 
 * signature: undefined __stdcall FUN_5444e2e0(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 5444e2e0-5445058e
 */

void FUN_5444e2e0(int param_1,int param_2,int param_3,ushort *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  ushort uVar11;
  float fVar12;
  uint uVar13;
  float fVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  float *pfVar20;
  byte in_AF;
  bool bVar21;
  byte in_TF;
  byte in_IF;
  bool bVar22;
  byte in_NT;
  byte in_AC;
  byte in_ID;
  uint uVar23;
  float10 fVar24;
  float10 fVar25;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 fVar26;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  float10 extraout_ST0_07;
  float10 extraout_ST0_08;
  float10 extraout_ST0_09;
  float10 extraout_ST0_10;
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
  longlong lVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  float local_15c;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  uint local_138;
  int local_134;
  uint local_130;
  float local_12c;
  float local_124;
  float local_120;
  float local_11c;
  int local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  uint local_100;
  float local_fc;
  int local_f8;
  uint local_f4;
  uint local_f0;
  int local_ec;
  int local_e8;
  uint local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  uint local_94;
  int local_90;
  int local_88;
  int local_80;
  int local_78;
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
  double local_18;
  double local_10;
  double local_8;
  
  bVar22 = false;
  local_d8 = *(int *)(param_1 + 200);
  local_dc = *(int *)(param_1 + 0xcc);
  local_94 = (uint)*(ushort *)(param_2 + 2);
  local_b4 = *(int *)(*(int *)(param_1 + 0x94) + 4);
  local_b0 = *(int *)(*(int *)(param_1 + 0x94) + 8);
  FUN_54450590(param_1,&local_e0,&local_e4,&local_e8,&local_ec,&local_ac,(int *)&local_f0,
               (int *)&local_f4);
  do {
    if (local_94 == 0) {
      return;
    }
    pfVar17 = (float *)(param_3 + (uint)*param_4 * 0x20);
    uVar11 = 0x700;
    pfVar19 = (float *)(param_3 + (uint)param_4[1] * 0x20);
    pfVar15 = (float *)(param_3 + (uint)param_4[2] * 0x20);
    if (7 < *(byte *)(param_2 + 1)) {
      uVar11 = param_4[3];
    }
    param_4 = (ushort *)((int)param_4 + (uint)*(byte *)(param_2 + 1));
    if ((DAT_5445ed00 & 0x800) == 0) {
      if ((DAT_5445ed00 & 0x1000) == 0) {
        lVar27 = __ftol();
        uVar10 = (uint)lVar27;
        lVar27 = __ftol();
        uVar23 = (uint)lVar27;
        lVar27 = __ftol();
        uVar7 = (uint)lVar27;
        if ((uVar23 != uVar10) || (uVar7 != uVar23)) {
          if ((((int)uVar10 < (int)uVar23) ||
              (uVar13 = uVar10, pfVar16 = pfVar17, pfVar18 = pfVar19, pfVar20 = pfVar15,
              local_15c = (float)uVar7, local_100 = uVar23, (int)uVar7 < (int)uVar23)) &&
             ((uVar13 = uVar7, pfVar16 = pfVar15, pfVar18 = pfVar17, pfVar20 = pfVar19,
              local_15c = (float)uVar23, local_100 = uVar10, (int)uVar7 <= (int)uVar10 &&
              ((int)uVar7 <= (int)uVar23)))) {
            uVar13 = uVar23;
            pfVar16 = pfVar19;
            pfVar18 = pfVar15;
            pfVar20 = pfVar17;
            local_15c = (float)uVar10;
            local_100 = uVar7;
          }
          fVar12 = (float)uVar13;
          pfVar15 = pfVar16;
          if (((DAT_5445ed00 & 0x40000) == 0) &&
             (((DAT_5445ed00 & 0x10000) == 0 ||
              (iVar6 = FUN_544516a0(pfVar18,pfVar20,pfVar16), iVar6 != 0)))) {
            fVar12 = local_15c;
            pfVar15 = pfVar20;
            pfVar20 = pfVar16;
            local_15c = (float)uVar13;
          }
          local_f8 = (int)local_15c - local_100;
          local_118 = (int)fVar12 - (int)local_15c;
          iVar6 = (int)fVar12 - local_100;
          if ((local_f8 == 0) || (iVar6 == 0)) {
            pfVar19 = pfVar15;
            pfVar16 = pfVar18;
            if (iVar6 == 0) {
              pfVar19 = pfVar20;
              pfVar16 = pfVar15;
              pfVar20 = pfVar18;
              local_118 = local_f8;
            }
            fVar12 = *pfVar16;
            fVar14 = *pfVar20;
            fVar1 = fVar14 - fVar12;
            if (0.0 < fVar1) {
              fVar24 = (float10)pfVar19[2] - (float10)pfVar16[2];
              if (DAT_5445d6dc == 0) {
                fVar25 = ((float10)pfVar20[2] - (float10)pfVar16[2]) / (float10)fVar1;
              }
              else {
                __adj_fdiv_m32((uint)fVar1);
                fVar25 = extraout_ST0_06;
                fVar24 = extraout_ST1_06;
              }
              local_98 = pfVar16[2];
              local_9c = (float)fVar25;
              local_a0 = (float)(fVar24 * (float10)*(float *)(&DAT_5445b4d8 + local_118 * 4));
              fVar12 = (*pfVar19 - fVar12) * *(float *)(&DAT_5445b4d8 + local_118 * 4);
              local_a8 = (*pfVar19 - fVar14) * *(float *)(&DAT_5445b4d8 + local_118 * 4);
              if (*(int *)(*(int *)(param_1 + 0x94) + 0x2c) == 1) {
                fVar14 = pfVar17[4];
                local_c4 = fVar14;
                local_c0 = fVar14;
                if ((DAT_5445ed00 & 0x20) != 0) {
                  local_cc = pfVar17[5];
                }
              }
              else {
                fVar14 = pfVar16[4];
                local_c4 = pfVar20[4];
                local_c0 = pfVar19[4];
                if ((DAT_5445ed00 & 0x20) != 0) {
                  local_cc = pfVar16[5];
                }
              }
              local_140 = pfVar16[6];
              local_14c = pfVar20[6];
              local_154 = pfVar19[6];
              local_144 = pfVar16[7];
              local_150 = pfVar20[7];
              local_13c = pfVar19[7];
              if (local_b4 != 0) {
                if ((int)ABS(local_154 - local_140) < 0x3f000000) {
                  if ((int)ABS(local_14c - local_154) < 0x3f000000) goto LAB_5444fe2b;
                  if (0x3effffff < (int)ABS(local_140 - local_14c)) {
                    if (local_14c < local_140) goto LAB_5444fe6e;
                    local_140 = local_140 + 1.0;
                    local_154 = local_154 + 1.0;
                  }
                }
                else if ((int)ABS(local_14c - local_154) < 0x3f000000) {
LAB_5444fe2b:
                  if ((0x3effffff < (int)ABS(local_140 - local_14c)) &&
                     (0x3effffff < (int)ABS(local_154 - local_140))) {
                    if (local_154 <= local_140) {
                      local_154 = local_154 + 1.0;
LAB_5444fe6e:
                      local_14c = local_14c + 1.0;
                    }
                    else {
                      local_140 = local_140 + 1.0;
                    }
                  }
                }
                else if (local_14c <= local_154) {
                  local_14c = local_14c + 1.0;
                  local_140 = local_140 + 1.0;
                }
                else {
                  local_154 = local_154 + 1.0;
                }
              }
              if (local_b0 != 0) {
                if ((int)ABS(local_13c - local_144) < 0x3f000000) {
                  if ((int)ABS(local_150 - local_13c) < 0x3f000000) goto LAB_5444ff61;
                  if (0x3effffff < (int)ABS(local_144 - local_150)) {
                    if (local_150 < local_144) goto LAB_5444ffa4;
                    local_144 = local_144 + 1.0;
                    local_13c = local_13c + 1.0;
                  }
                }
                else if ((int)ABS(local_150 - local_13c) < 0x3f000000) {
LAB_5444ff61:
                  if ((0x3effffff < (int)ABS(local_144 - local_150)) &&
                     (0x3effffff < (int)ABS(local_13c - local_144))) {
                    if (local_13c <= local_144) {
                      local_13c = local_13c + 1.0;
LAB_5444ffa4:
                      local_150 = local_150 + 1.0;
                    }
                    else {
                      local_144 = local_144 + 1.0;
                    }
                  }
                }
                else if (local_150 <= local_13c) {
                  local_150 = local_150 + 1.0;
                  local_144 = local_144 + 1.0;
                }
                else {
                  local_13c = local_13c + 1.0;
                }
              }
              uVar10 = DAT_5445ed00 & 8;
              if (uVar10 != 0) {
                local_11c = pfVar16[3];
                local_fc = pfVar20[3];
                local_14c = local_14c * local_fc;
                local_140 = local_140 * local_11c;
                local_104 = pfVar19[3];
                local_154 = local_104 * local_154;
                local_144 = local_11c * local_144;
                local_150 = local_fc * local_150;
                local_13c = local_104 * local_13c;
              }
              fVar24 = (float10)local_154 - (float10)local_140;
              if (DAT_5445d6dc == 0) {
                fVar25 = ((float10)local_14c - (float10)local_140) / (float10)fVar1;
              }
              else {
                __adj_fdiv_m32((uint)fVar1);
                uVar10 = extraout_EDX_00;
                fVar25 = extraout_ST0_07;
                fVar24 = extraout_ST1_07;
              }
              local_12c = (float)fVar25;
              local_120 = (float)(fVar24 * (float10)*(float *)(&DAT_5445b4d8 + local_118 * 4));
              fVar24 = (float10)local_13c - (float10)local_144;
              uVar23 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar22 * 0x400 | (uint)(in_IF & 1) * 0x200
                       | (uint)(in_TF & 1) * 0x100 | (uint)(uVar10 == 0) * 0x40 |
                       (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                       (uint)(in_AC & 1) * 0x40000;
              if (DAT_5445d6dc == 0) {
                fVar25 = ((float10)local_150 - (float10)local_144) / (float10)fVar1;
                iVar6 = local_118;
              }
              else {
                __adj_fdiv_m32((uint)fVar1);
                iVar6 = extraout_ECX_02;
                uVar10 = extraout_EDX_01;
                fVar25 = extraout_ST0_08;
                fVar24 = extraout_ST1_08;
              }
              in_NT = (uVar23 & 0x4000) != 0;
              bVar22 = (uVar23 & 0x400) != 0;
              in_IF = (uVar23 & 0x200) != 0;
              in_TF = (uVar23 & 0x100) != 0;
              in_AF = (uVar23 & 0x10) != 0;
              in_ID = (uVar23 & 0x200000) != 0;
              in_AC = (uVar23 & 0x40000) != 0;
              local_154 = (float)fVar25;
              local_150 = (float)(fVar24 * (float10)*(float *)(&DAT_5445b4d8 + iVar6 * 4));
              if ((uVar23 & 0x40) == 0) {
                fVar24 = (float10)local_104 - (float10)local_11c;
                if (DAT_5445d6dc == 0) {
                  fVar25 = ((float10)local_fc - (float10)local_11c) / (float10)fVar1;
                }
                else {
                  __adj_fdiv_m32((uint)fVar1);
                  iVar6 = extraout_ECX_03;
                  uVar10 = extraout_EDX_02;
                  fVar25 = extraout_ST0_09;
                  fVar24 = extraout_ST1_09;
                }
                local_a4 = local_11c;
                local_110 = (float)fVar25;
                local_114 = (float)(fVar24 * (float10)*(float *)(&DAT_5445b4d8 + iVar6 * 4));
              }
              if ((DAT_5445ed00 & 0x200) != 0) {
                if (uVar10 == 0) {
                  fVar5 = (float)*(int *)**(undefined4 **)(param_1 + 0xd0);
                  fVar4 = (float)((int *)**(undefined4 **)(param_1 + 0xd0))[1];
                  fVar2 = (-fVar12 * local_12c + local_120) * fVar5;
                  fVar5 = fVar5 * local_12c;
                  fVar3 = (local_154 * -fVar12 + local_150) * fVar4;
                  fVar4 = fVar4 * local_154;
                  fVar2 = SQRT(fVar4 * fVar4 + fVar5 * fVar5) * SQRT(fVar2 * fVar2 + fVar3 * fVar3);
                  if (fVar2 < 1.0) {
                    local_124 = 0.0;
                  }
                  else {
                    fVar24 = (float10)log2((float10)fVar2);
                    local_124 = (float)((float10)0.6931471805599453 * fVar24 * (float10)0.7213475);
                  }
                  if ((float)DAT_5445ed58 < local_124) {
                    local_124 = (float)DAT_5445ed58;
                  }
                  local_d0 = 0.0;
                  local_d4 = 0.0;
                }
                else {
                  fVar24 = FUN_54450a40(pfVar16[6],pfVar16[7],pfVar16[3],local_12c,local_120,
                                        local_154,local_150,local_110,local_114,fVar12,0);
                  local_124 = (float)fVar24;
                  fVar25 = FUN_54450a40(pfVar20[6],pfVar20[7],pfVar20[3],local_12c,local_120,
                                        local_154,local_150,local_110,local_114,fVar12,0);
                  fVar24 = FUN_54450a40(pfVar19[6],pfVar19[7],pfVar19[3],local_12c,local_120,
                                        local_154,local_150,local_110,local_114,fVar12,0);
                  fVar24 = (fVar24 - (float10)local_124) *
                           (float10)*(float *)(&DAT_5445b4d8 + local_118 * 4);
                  if (DAT_5445d6dc == 0) {
                    fVar25 = ((float10)(float)fVar25 - (float10)local_124) / (float10)fVar1;
                  }
                  else {
                    __adj_fdiv_m32((uint)fVar1);
                    fVar25 = extraout_ST0_10;
                    fVar24 = extraout_ST1_10;
                  }
                  local_d0 = (float)fVar25;
                  local_d4 = (float)fVar24;
                }
              }
              uVar23 = (int)fVar14 << 8;
              uVar10 = ((uint)fVar14 & 0xff0000ff) >> 8;
              if (DAT_5445d6dc != 0) {
                __adj_fdiv_m32((uint)fVar1);
              }
              lVar27 = __ftol();
              local_14c = (float)lVar27;
              lVar27 = __ftol();
              local_138 = (uint)lVar27;
              if (DAT_5445d6dc != 0) {
                __adj_fdiv_m32((uint)fVar1);
              }
              lVar27 = __ftol();
              iVar8 = (int)lVar27;
              lVar27 = __ftol();
              iVar9 = (int)lVar27;
              local_80 = DAT_5445b450;
              local_78 = DAT_5445b450;
              local_20 = (double)CONCAT44(uRam5445b454,DAT_5445b450) + (double)local_a8;
              local_18 = (double)CONCAT44(uRam5445b454,DAT_5445b450) + (double)fVar12;
              local_10 = (double)(*pfVar20 + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450));
              local_8 = (double)(*pfVar16 + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450));
              local_130 = 0;
              iVar29 = 0;
              local_f8 = local_118;
              iVar6 = local_8._0_4_;
              iVar28 = local_10._0_4_;
              iVar30 = DAT_5445b450;
              iVar31 = DAT_5445b450;
              iVar32 = local_18._0_4_;
              iVar33 = local_20._0_4_;
              goto LAB_54450564;
            }
          }
          else if (local_118 == 0) {
            fVar12 = *pfVar15;
            fVar14 = *pfVar20;
            fVar1 = fVar14 - fVar12;
            if ((local_f8 == 1) || ((int)fVar1 < 1)) goto LAB_5445056f;
            fVar24 = (float10)pfVar15[2] - (float10)pfVar18[2];
            if (DAT_5445d6dc == 0) {
              fVar25 = ((float10)pfVar20[2] - (float10)pfVar15[2]) / (float10)fVar1;
              iVar6 = local_f8;
            }
            else {
              __adj_fdiv_m32((uint)fVar1);
              iVar6 = extraout_EDX;
              fVar25 = extraout_ST0;
              fVar24 = extraout_ST1;
            }
            local_98 = pfVar18[2];
            local_9c = (float)fVar25;
            local_a0 = (float)(fVar24 * (float10)*(float *)(&DAT_5445b4d8 + iVar6 * 4));
            fVar12 = (fVar12 - *pfVar18) * *(float *)(&DAT_5445b4d8 + iVar6 * 4);
            local_a8 = (fVar14 - *pfVar18) * *(float *)(&DAT_5445b4d8 + iVar6 * 4);
            if (*(int *)(*(int *)(param_1 + 0x94) + 0x2c) == 1) {
              fVar14 = pfVar17[4];
              local_c4 = fVar14;
              local_c0 = fVar14;
              if ((DAT_5445ed00 & 0x20) != 0) {
                local_cc = pfVar17[5];
              }
            }
            else {
              fVar14 = pfVar18[4];
              local_c4 = pfVar20[4];
              local_c0 = pfVar15[4];
              if ((DAT_5445ed00 & 0x20) != 0) {
                local_cc = pfVar18[5];
              }
            }
            local_140 = pfVar18[6];
            local_14c = pfVar20[6];
            local_154 = pfVar15[6];
            local_144 = pfVar18[7];
            local_150 = pfVar20[7];
            local_13c = pfVar15[7];
            if (local_b4 != 0) {
              if ((int)ABS(local_154 - local_140) < 0x3f000000) {
                if ((int)ABS(local_14c - local_154) < 0x3f000000) goto LAB_5444ea77;
                if (0x3effffff < (int)ABS(local_140 - local_14c)) {
                  if (local_14c < local_140) goto LAB_5444eaba;
                  local_140 = local_140 + 1.0;
                  local_154 = local_154 + 1.0;
                }
              }
              else if ((int)ABS(local_14c - local_154) < 0x3f000000) {
LAB_5444ea77:
                if ((0x3effffff < (int)ABS(local_140 - local_14c)) &&
                   (0x3effffff < (int)ABS(local_154 - local_140))) {
                  if (local_154 <= local_140) {
                    local_154 = local_154 + 1.0;
LAB_5444eaba:
                    local_14c = local_14c + 1.0;
                  }
                  else {
                    local_140 = local_140 + 1.0;
                  }
                }
              }
              else if (local_14c <= local_154) {
                local_14c = local_14c + 1.0;
                local_140 = local_140 + 1.0;
              }
              else {
                local_154 = local_154 + 1.0;
              }
            }
            if (local_b0 != 0) {
              if ((int)ABS(local_13c - local_144) < 0x3f000000) {
                if ((int)ABS(local_150 - local_13c) < 0x3f000000) goto LAB_5444ebad;
                if (0x3effffff < (int)ABS(local_144 - local_150)) {
                  if (local_150 < local_144) goto LAB_5444ebf0;
                  local_144 = local_144 + 1.0;
                  local_13c = local_13c + 1.0;
                }
              }
              else if ((int)ABS(local_150 - local_13c) < 0x3f000000) {
LAB_5444ebad:
                if ((0x3effffff < (int)ABS(local_144 - local_150)) &&
                   (0x3effffff < (int)ABS(local_13c - local_144))) {
                  if (local_13c <= local_144) {
                    local_13c = local_13c + 1.0;
LAB_5444ebf0:
                    local_150 = local_150 + 1.0;
                  }
                  else {
                    local_144 = local_144 + 1.0;
                  }
                }
              }
              else if (local_150 <= local_13c) {
                local_150 = local_150 + 1.0;
                local_144 = local_144 + 1.0;
              }
              else {
                local_13c = local_13c + 1.0;
              }
            }
            uVar10 = DAT_5445ed00 & 8;
            if (uVar10 != 0) {
              local_11c = pfVar18[3];
              local_fc = pfVar20[3];
              local_14c = local_14c * local_fc;
              local_140 = local_140 * local_11c;
              local_104 = pfVar15[3];
              local_154 = local_104 * local_154;
              local_144 = local_11c * local_144;
              local_150 = local_fc * local_150;
              local_13c = local_104 * local_13c;
            }
            fVar24 = (float10)local_154 - (float10)local_140;
            if (DAT_5445d6dc == 0) {
              fVar25 = ((float10)local_14c - (float10)local_154) / (float10)fVar1;
            }
            else {
              __adj_fdiv_m32((uint)fVar1);
              uVar10 = extraout_ECX;
              fVar25 = extraout_ST0_00;
              fVar24 = extraout_ST1_00;
            }
            local_12c = (float)fVar25;
            local_120 = (float)(fVar24 * (float10)*(float *)(&DAT_5445b4d8 + local_f8 * 4));
            fVar24 = (float10)local_13c - (float10)local_144;
            uVar23 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar22 * 0x400 | (uint)(in_IF & 1) * 0x200 |
                     (uint)(in_TF & 1) * 0x100 | (uint)(uVar10 == 0) * 0x40 |
                     (uint)(in_AF & 1) * 0x10 | (uint)(in_ID & 1) * 0x200000 |
                     (uint)(in_AC & 1) * 0x40000;
            if (DAT_5445d6dc == 0) {
              fVar25 = ((float10)local_150 - (float10)local_13c) / (float10)fVar1;
              iVar6 = local_f8;
            }
            else {
              iVar6 = __adj_fdiv_m32((uint)fVar1);
              uVar10 = extraout_ECX_00;
              fVar25 = extraout_ST0_01;
              fVar24 = extraout_ST1_01;
            }
            in_NT = (uVar23 & 0x4000) != 0;
            bVar22 = (uVar23 & 0x400) != 0;
            in_IF = (uVar23 & 0x200) != 0;
            in_TF = (uVar23 & 0x100) != 0;
            in_AF = (uVar23 & 0x10) != 0;
            in_ID = (uVar23 & 0x200000) != 0;
            in_AC = (uVar23 & 0x40000) != 0;
            local_154 = (float)fVar25;
            local_150 = (float)(fVar24 * (float10)*(float *)(&DAT_5445b4d8 + iVar6 * 4));
            if ((uVar23 & 0x40) == 0) {
              fVar24 = (float10)local_104 - (float10)local_11c;
              if (DAT_5445d6dc == 0) {
                fVar25 = ((float10)local_fc - (float10)local_104) / (float10)fVar1;
              }
              else {
                __adj_fdiv_m32((uint)fVar1);
                uVar10 = extraout_ECX_01;
                fVar25 = extraout_ST0_02;
                fVar24 = extraout_ST1_02;
              }
              local_a4 = local_11c;
              local_110 = (float)fVar25;
              local_114 = (float)(fVar24 * (float10)*(float *)(&DAT_5445b4d8 + local_f8 * 4));
            }
            if ((DAT_5445ed00 & 0x200) != 0) {
              if (uVar10 == 0) {
                fVar5 = (float)*(int *)**(undefined4 **)(param_1 + 0xd0);
                fVar4 = (float)((int *)**(undefined4 **)(param_1 + 0xd0))[1];
                fVar2 = (-fVar12 * local_12c + local_120) * fVar5;
                fVar5 = fVar5 * local_12c;
                fVar3 = (local_154 * -fVar12 + local_150) * fVar4;
                fVar4 = fVar4 * local_154;
                fVar2 = SQRT(fVar4 * fVar4 + fVar5 * fVar5) * SQRT(fVar2 * fVar2 + fVar3 * fVar3);
                if (fVar2 < 1.0) {
                  local_124 = 0.0;
                }
                else {
                  fVar24 = (float10)log2((float10)fVar2);
                  local_124 = (float)((float10)0.6931471805599453 * fVar24 * (float10)0.7213475);
                }
                if ((float)DAT_5445ed58 < local_124) {
                  local_124 = (float)DAT_5445ed58;
                }
                local_d0 = 0.0;
                local_d4 = 0.0;
              }
              else {
                fVar24 = FUN_54450a40(pfVar18[6],pfVar18[7],pfVar18[3],local_12c,local_120,local_154
                                      ,local_150,local_110,local_114,fVar12,0);
                local_124 = (float)fVar24;
                fVar25 = FUN_54450a40(pfVar20[6],pfVar20[7],pfVar20[3],local_12c,local_120,local_154
                                      ,local_150,local_110,local_114,fVar12,0);
                fVar26 = FUN_54450a40(pfVar15[6],pfVar15[7],pfVar15[3],local_12c,local_120,local_154
                                      ,local_150,local_110,local_114,fVar12,0);
                fVar24 = fVar26 - (float10)local_124;
                if (DAT_5445d6dc == 0) {
                  fVar25 = ((float10)(float)fVar25 - fVar26) / (float10)fVar1;
                }
                else {
                  __adj_fdiv_m32((uint)fVar1);
                  fVar25 = extraout_ST0_03;
                  fVar24 = extraout_ST1_03;
                }
                local_d0 = (float)fVar25;
                local_d4 = (float)(fVar24 * (float10)*(float *)(&DAT_5445b4d8 + local_f8 * 4));
              }
            }
            uVar23 = (int)fVar14 << 8;
            if (DAT_5445d6dc != 0) {
              __adj_fdiv_m32((uint)fVar1);
            }
            lVar27 = __ftol();
            local_14c = (float)lVar27;
            uVar10 = ((uint)fVar14 & 0xff0000ff) >> 8;
            lVar27 = __ftol();
            local_138 = (uint)lVar27;
            if (DAT_5445d6dc != 0) {
              __adj_fdiv_m32((uint)fVar1);
            }
            lVar27 = __ftol();
            iVar8 = (int)lVar27;
            lVar27 = __ftol();
            iVar9 = (int)lVar27;
            local_90 = DAT_5445b450;
            local_88 = DAT_5445b450;
            local_70 = (double)CONCAT44(uRam5445b454,DAT_5445b450) + (double)local_a8;
            local_68 = (double)CONCAT44(uRam5445b454,DAT_5445b450) + (double)fVar12;
            fVar12 = *pfVar18 + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450);
            local_60 = (double)fVar12;
            local_58 = (double)fVar12;
            local_130 = 0;
            iVar6 = local_58._0_4_;
            iVar28 = local_60._0_4_;
            iVar29 = 0;
            iVar30 = DAT_5445b450;
            iVar31 = DAT_5445b450;
            iVar32 = local_68._0_4_;
            iVar33 = local_70._0_4_;
LAB_54450564:
            FUN_54450bd0(param_1,DAT_5445ed00,local_f8,iVar6,iVar28,local_100,iVar29,iVar30,iVar31,
                         iVar32,iVar33,local_130,local_cc,local_d8,local_dc,local_e0,local_e4,
                         local_e8,local_ec,local_ac,local_f0,local_f4,local_98,local_9c,local_a0,
                         local_140,local_12c,local_120,local_144,local_154,local_150,local_a4,
                         local_110,local_114,local_124,local_d0,local_d4,uVar23,(int)local_14c,
                         local_138,uVar10,iVar8,iVar9);
          }
          else {
            fVar12 = *pfVar18;
            fVar14 = *pfVar15;
            local_108 = *pfVar20;
            fVar1 = (local_108 - fVar12) * (float)iVar6 - (fVar14 - fVar12) * (float)local_f8;
            if (local_f8 < iVar6) {
              if (0.0 < fVar1) {
                local_130 = 0;
                pfVar19 = pfVar20;
                pfVar20 = pfVar15;
                local_134 = iVar6;
                local_10c = local_108;
                local_108 = fVar14;
LAB_5444f24b:
                fVar24 = (float10)local_f8;
                fVar25 = (float10)local_10c - (float10)fVar12;
                if (DAT_5445d6dc == 0) {
                  fVar26 = (float10)local_134 / (float10)fVar1;
                }
                else {
                  __adj_fdiv_m32((uint)fVar1);
                  fVar26 = extraout_ST0_04;
                  fVar24 = extraout_ST1_04;
                }
                local_98 = pfVar18[2];
                fVar25 = fVar25 * (float10)*(float *)(&DAT_5445b4d8 + local_f8 * 4);
                local_bc = (float)fVar26;
                if (DAT_5445d6dc == 0) {
                  fVar24 = fVar24 / (float10)fVar1;
                  iVar6 = local_134;
                }
                else {
                  iVar6 = __adj_fdiv_m32((uint)fVar1);
                  fVar24 = extraout_ST0_05;
                  fVar25 = extraout_ST1_05;
                }
                local_b8 = (float)fVar24;
                local_a8 = (float)fVar25;
                fVar12 = (local_108 - fVar12) * *(float *)(&DAT_5445b4d8 + iVar6 * 4);
                local_a0 = *(float *)(&DAT_5445b4d8 + iVar6 * 4) * (pfVar20[2] - pfVar18[2]);
                local_9c = (pfVar19[2] - pfVar18[2]) * local_bc -
                           (pfVar20[2] - pfVar18[2]) * local_b8;
                if (*(int *)(*(int *)(param_1 + 0x94) + 0x2c) == 1) {
                  fVar14 = pfVar17[4];
                  local_c4 = fVar14;
                  local_c0 = fVar14;
                  if ((DAT_5445ed00 & 0x20) != 0) {
                    local_cc = pfVar17[5];
                  }
                }
                else {
                  fVar14 = pfVar18[4];
                  local_c4 = pfVar20[4];
                  local_c0 = pfVar19[4];
                  if ((DAT_5445ed00 & 0x20) != 0) {
                    local_cc = pfVar18[5];
                  }
                }
                local_140 = pfVar18[6];
                local_14c = pfVar20[6];
                local_154 = pfVar19[6];
                local_144 = pfVar18[7];
                local_150 = pfVar20[7];
                local_13c = pfVar19[7];
                if (local_b4 != 0) {
                  if ((int)ABS(local_154 - local_140) < 0x3f000000) {
                    if ((int)ABS(local_14c - local_154) < 0x3f000000) goto LAB_5444f48e;
                    if (0x3effffff < (int)ABS(local_140 - local_14c)) {
                      if (local_14c < local_140) goto LAB_5444f4d1;
                      local_140 = local_140 + 1.0;
                      local_154 = local_154 + 1.0;
                    }
                  }
                  else if ((int)ABS(local_14c - local_154) < 0x3f000000) {
LAB_5444f48e:
                    if ((0x3effffff < (int)ABS(local_140 - local_14c)) &&
                       (0x3effffff < (int)ABS(local_154 - local_140))) {
                      if (local_154 <= local_140) {
                        local_154 = local_154 + 1.0;
LAB_5444f4d1:
                        local_14c = local_14c + 1.0;
                      }
                      else {
                        local_140 = local_140 + 1.0;
                      }
                    }
                  }
                  else if (local_14c <= local_154) {
                    local_14c = local_14c + 1.0;
                    local_140 = local_140 + 1.0;
                  }
                  else {
                    local_154 = local_154 + 1.0;
                  }
                }
                if (local_b0 != 0) {
                  if ((int)ABS(local_13c - local_144) < 0x3f000000) {
                    if ((int)ABS(local_150 - local_13c) < 0x3f000000) goto LAB_5444f5c4;
                    if (0x3effffff < (int)ABS(local_144 - local_150)) {
                      if (local_150 < local_144) goto LAB_5444f607;
                      local_144 = local_144 + 1.0;
                      local_13c = local_13c + 1.0;
                    }
                  }
                  else if ((int)ABS(local_150 - local_13c) < 0x3f000000) {
LAB_5444f5c4:
                    if ((0x3effffff < (int)ABS(local_144 - local_150)) &&
                       (0x3effffff < (int)ABS(local_13c - local_144))) {
                      if (local_13c <= local_144) {
                        local_13c = local_13c + 1.0;
LAB_5444f607:
                        local_150 = local_150 + 1.0;
                      }
                      else {
                        local_144 = local_144 + 1.0;
                      }
                    }
                  }
                  else if (local_150 <= local_13c) {
                    local_150 = local_150 + 1.0;
                    local_144 = local_144 + 1.0;
                  }
                  else {
                    local_13c = local_13c + 1.0;
                  }
                }
                uVar10 = DAT_5445ed00 & 8;
                if (uVar10 != 0) {
                  local_11c = pfVar18[3];
                  local_fc = pfVar20[3];
                  local_14c = local_14c * local_fc;
                  local_140 = local_140 * local_11c;
                  local_104 = pfVar19[3];
                  local_154 = local_104 * local_154;
                  local_144 = local_11c * local_144;
                  local_150 = local_fc * local_150;
                  local_13c = local_104 * local_13c;
                }
                local_120 = *(float *)(&DAT_5445b4d8 + local_134 * 4) * (local_14c - local_140);
                fVar1 = local_150 - local_144;
                local_12c = (local_154 - local_140) * local_bc - (local_14c - local_140) * local_b8;
                local_150 = *(float *)(&DAT_5445b4d8 + local_134 * 4) * fVar1;
                local_154 = (local_13c - local_144) * local_bc - fVar1 * local_b8;
                if (uVar10 != 0) {
                  local_a4 = local_11c;
                  local_114 = *(float *)(&DAT_5445b4d8 + local_134 * 4) * (local_fc - local_11c);
                  local_110 = (local_104 - local_11c) * local_bc - (local_fc - local_11c) * local_b8
                  ;
                }
                if ((DAT_5445ed00 & 0x200) != 0) {
                  if (uVar10 == 0) {
                    fVar3 = (float)*(int *)**(undefined4 **)(param_1 + 0xd0);
                    fVar4 = (float)((int *)**(undefined4 **)(param_1 + 0xd0))[1];
                    fVar2 = -(((float)(int)local_130 * 2.0 + 1.0) * fVar12);
                    fVar1 = (local_154 * fVar2 + local_150) * fVar4;
                    fVar4 = fVar4 * local_154;
                    fVar2 = (fVar2 * local_12c + local_120) * fVar3;
                    fVar3 = fVar3 * local_12c;
                    fVar1 = SQRT(fVar4 * fVar4 + fVar3 * fVar3) *
                            SQRT(fVar2 * fVar2 + fVar1 * fVar1);
                    if (fVar1 < 1.0) {
                      local_124 = 0.0;
                    }
                    else {
                      fVar24 = (float10)log2((float10)fVar1);
                      local_124 = (float)((float10)0.6931471805599453 * fVar24 * (float10)0.7213475)
                      ;
                    }
                    if ((float)DAT_5445ed58 < local_124) {
                      local_124 = (float)DAT_5445ed58;
                    }
                    local_d0 = 0.0;
                    local_d4 = 0.0;
                  }
                  else {
                    fVar24 = FUN_54450a40(pfVar18[6],pfVar18[7],pfVar18[3],local_12c,local_120,
                                          local_154,local_150,local_110,local_114,fVar12,local_130);
                    local_124 = (float)fVar24;
                    fVar24 = FUN_54450a40(pfVar20[6],pfVar20[7],pfVar20[3],local_12c,local_120,
                                          local_154,local_150,local_110,local_114,fVar12,local_130);
                    fVar25 = FUN_54450a40(pfVar19[6],pfVar19[7],pfVar19[3],local_12c,local_120,
                                          local_154,local_150,local_110,local_114,fVar12,local_130);
                    local_d4 = (float)((float10)*(float *)(&DAT_5445b4d8 + local_134 * 4) *
                                      ((float10)(float)fVar24 - (float10)local_124));
                    local_d0 = (float)((fVar25 - (float10)local_124) * (float10)local_bc -
                                      ((float10)(float)fVar24 - (float10)local_124) *
                                      (float10)local_b8);
                  }
                }
                uVar23 = (int)fVar14 << 8;
                uVar10 = ((uint)fVar14 & 0xff0000ff) >> 8;
                lVar27 = __ftol();
                local_138 = (uint)lVar27;
                lVar27 = __ftol();
                local_14c = (float)lVar27;
                lVar27 = __ftol();
                iVar9 = (int)lVar27;
                lVar27 = __ftol();
                iVar8 = (int)lVar27;
                local_50 = (double)CONCAT44(uRam5445b454,DAT_5445b450) + (double)local_a8;
                local_48 = (double)CONCAT44(uRam5445b454,DAT_5445b450) + (double)fVar12;
                local_38 = (double)(*pfVar19 + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450));
                local_40 = (double)((local_108 - local_10c) *
                                    *(float *)(&DAT_5445b4d8 + local_118 * 4) +
                                   (float)(double)CONCAT44(uRam5445b454,DAT_5445b450));
                fVar12 = *pfVar18 + (float)(double)CONCAT44(uRam5445b454,DAT_5445b450);
                local_30 = (double)fVar12;
                local_28 = (double)fVar12;
                iVar6 = local_28._0_4_;
                iVar28 = local_30._0_4_;
                iVar29 = local_118;
                iVar30 = local_38._0_4_;
                iVar31 = local_40._0_4_;
                iVar32 = local_48._0_4_;
                iVar33 = local_50._0_4_;
                goto LAB_54450564;
              }
            }
            else if (0.0 < fVar1) {
              local_130 = 0xffffffff;
              local_118 = -local_118;
              pfVar19 = pfVar15;
              local_134 = local_f8;
              local_10c = fVar14;
              local_f8 = iVar6;
              goto LAB_5444f24b;
            }
          }
        }
      }
      else {
        iVar6 = FUN_544516a0(pfVar17,pfVar19,pfVar15);
        if (iVar6 == 0) {
          bVar21 = *(int *)(*(int *)(param_1 + 0x94) + 0x2c) != 1;
          if (bVar21) {
            fVar12 = 0.0;
            local_15c = 0.0;
          }
          else {
            fVar12 = pfVar17[4];
            local_15c = pfVar17[5];
          }
          local_148 = (float)(uint)!bVar21;
          FUN_544526a0(param_1,(int)pfVar17,local_d8,local_dc,local_f4,local_f0,local_e8,local_ec,
                       local_e0,local_e4,(int)local_148,(uint)fVar12,(int)local_15c);
          FUN_544526a0(param_1,(int)pfVar19,local_d8,local_dc,local_f4,local_f0,local_e8,local_ec,
                       local_e0,local_e4,(int)local_148,(uint)fVar12,(int)local_15c);
          FUN_544526a0(param_1,(int)pfVar15,local_d8,local_dc,local_f4,local_f0,local_e8,local_ec,
                       local_e0,local_e4,(int)local_148,(uint)fVar12,(int)local_15c);
        }
      }
    }
    else {
      iVar6 = FUN_544516a0(pfVar17,pfVar19,pfVar15);
      if (iVar6 == 0) {
        bVar21 = *(int *)(*(int *)(param_1 + 0x94) + 0x2c) != 1;
        if (bVar21) {
          local_148 = 0.0;
          local_15c = 0.0;
        }
        else {
          local_148 = pfVar17[4];
          local_15c = pfVar17[5];
        }
        local_138 = (uint)!bVar21;
        if ((uVar11 & 0x100) != 0) {
          FUN_544516e0(param_1,pfVar17,pfVar19,local_d8,local_dc,local_f4,local_f0,local_e8,local_ec
                       ,local_ac,local_e0,local_e4,local_b4,local_b0,local_138,local_148,local_15c);
        }
        if ((uVar11 & 0x200) != 0) {
          FUN_544516e0(param_1,pfVar19,pfVar15,local_d8,local_dc,local_f4,local_f0,local_e8,local_ec
                       ,local_ac,local_e0,local_e4,local_b4,local_b0,local_138,local_148,local_15c);
        }
        if ((uVar11 & 0x400) != 0) {
          FUN_544516e0(param_1,pfVar15,pfVar17,local_d8,local_dc,local_f4,local_f0,local_e8,local_ec
                       ,local_ac,local_e0,local_e4,local_b4,local_b0,local_138,local_148,local_15c);
        }
      }
    }
LAB_5445056f:
    local_94 = local_94 - 1;
  } while( true );
}



/* ==== FUN_54450590 @ 54450590 ==== 
 * signature: undefined __cdecl FUN_54450590(int param_1, undefined4 * param_2, uint * param_3, int * param_4, int * param_5, undefined4 * param_6, int * param_7, int * param_8)
 * body: 54450590-54450864
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54450590(int param_1,undefined4 *param_2,uint *param_3,int *param_4,int *param_5,
            undefined4 *param_6,int *param_7,int *param_8)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  DAT_5445ed00 = 0;
  if (*(int *)(*(int *)(param_1 + 0x94) + 0xc) != 0) {
    DAT_5445ed00 = 8;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x20) != 0) {
    DAT_5445ed00 = DAT_5445ed00 | 1;
  }
  if ((*(int *)(*(int *)(param_1 + 0x94) + 100) != 0) ||
     (*(int *)(*(int *)(param_1 + 0x94) + 0x60) != 0)) {
    DAT_5445ed00 = DAT_5445ed00 | 4;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x28) != 0) {
    DAT_5445ed00 = DAT_5445ed00 | 2;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x3c) != 0) {
    DAT_5445ed00 = DAT_5445ed00 | 0x10;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x14) != 0) {
    DAT_5445ed00 = DAT_5445ed00 | 0x800;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x18) != 0) {
    DAT_5445ed00 = DAT_5445ed00 | 0x1000;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x4c) != 0) {
    DAT_5445ed00 = DAT_5445ed00 | 0x2000;
  }
  if (*(int *)(*(int *)(param_1 + 0x94) + 0x50) == 0) {
    if (*(int *)(*(int *)(param_1 + 0x94) + 0x54) == 0) {
      DAT_5445ed00 = DAT_5445ed00 | 0x10000;
    }
    else {
      DAT_5445ed00 = DAT_5445ed00 | 0x20000;
    }
  }
  else {
    DAT_5445ed00 = DAT_5445ed00 | 0x40000;
  }
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xc);
  *param_3 = *(uint *)(*(int *)(param_1 + 0xcc) + 0xc) >> 1;
  iVar4 = *(int *)(param_1 + 0xd0);
  if (iVar4 == 0) {
    *param_5 = 0;
    *param_4 = 0;
    *param_8 = 0;
    *param_7 = 0;
  }
  else {
    DAT_5445ed00 = DAT_5445ed00 | 0x20;
    DAT_5445ed08 = (int *)**(undefined4 **)(param_1 + 0xd0);
    iVar2 = FUN_54450a20(*DAT_5445ed08);
    iVar3 = FUN_54450a20(DAT_5445ed08[1]);
    DAT_5445ed48 = DAT_5445ed08[0xb];
    *param_4 = iVar2 + 10;
    *param_5 = iVar2 + iVar3 + 10;
    *param_7 = ((1 << ((byte)iVar2 & 0x1f)) + -1) * 0x400;
    *param_8 = (1 << ((byte)iVar3 & 0x1f)) + -1 << ((byte)iVar2 + 10 & 0x1f);
    if ((*(int *)(iVar4 + 0x2c) == 0) || (bVar1 = true, (DAT_5445ed00 & 4) == 0)) {
      bVar1 = false;
    }
    if (bVar1) {
      DAT_5445ed40 = *(undefined4 *)(iVar4 + 0x30);
    }
    else {
      DAT_5445ed40 = 0xffffffff;
    }
    if (DAT_5445ed08[2] == 4) {
      DAT_5445ed50 = FUN_54450950;
      if (!bVar1) {
        DAT_5445ed50 = FUN_54450900;
      }
    }
    else {
      DAT_5445ed50 = FUN_544508b0;
      if (!bVar1) {
        DAT_5445ed50 = FUN_54450870;
      }
    }
    if ((1 < *(int *)(*(int *)(param_1 + 0xd0) + 0x44)) &&
       ((*(int *)(*(int *)(param_1 + 0x94) + 0x34) != 0 ||
        (*(int *)(*(int *)(param_1 + 0x94) + 0x38) != 0)))) {
      DAT_5445ed00 = DAT_5445ed00 | 0x200;
      *param_6 = 0x19;
      _DAT_5445ed04 = 0x2000000;
      _DAT_5445ed54 = 0x33000000;
      iVar4 = *(int *)(*(int *)(param_1 + 0xd0) + 0x44);
      DAT_5445ed58 = iVar4 + -1;
      if (-1 < DAT_5445ed58) {
        iVar2 = 0;
        do {
          iVar4 = iVar4 + -1;
          *(undefined4 *)((int)&DAT_5445ed10 + iVar2) =
               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xd0) + -4 + iVar2 + 4) + 0x2c);
          iVar2 = iVar2 + 4;
        } while (iVar4 != 0);
      }
      DAT_5445ed4c = DAT_5445ed50;
      DAT_5445ed50 = FUN_544509b0;
      return;
    }
  }
  return;
}



/* ==== FUN_54450870 @ 54450870 ==== 
 * signature: undefined4 __cdecl FUN_54450870(uint param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 54450870-544508a4
 */

undefined4 __cdecl FUN_54450870(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  DAT_5445ed3c = 0xff;
  return *(undefined4 *)
          (param_5 +
          (uint)*(byte *)(((int)(param_3 & param_1 | param_2 & param_4) >> 10) + DAT_5445ed48) * 4);
}



/* ==== FUN_544508b0 @ 544508b0 ==== 
 * signature: undefined4 __cdecl FUN_544508b0(uint param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 544508b0-544508f4
 */

undefined4 __cdecl FUN_544508b0(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)(((int)(param_4 & param_2 | param_3 & param_1) >> 10) + DAT_5445ed48);
  DAT_5445ed3c = (DAT_5445ed40 == uVar1) - 1 & 0xff;
  return *(undefined4 *)(param_5 + uVar1 * 4);
}



/* ==== FUN_54450900 @ 54450900 ==== 
 * signature: undefined4 __cdecl FUN_54450900(uint param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 54450900-54450945
 */

undefined4 __cdecl FUN_54450900(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = (int)(param_3 & param_1 | param_4 & param_2) >> 10;
  bVar1 = *(byte *)((uVar2 >> 1) + DAT_5445ed48);
  if ((uVar2 & 1) == 0) {
    bVar1 = bVar1 & 0xf;
  }
  else {
    bVar1 = bVar1 >> 4;
  }
  DAT_5445ed3c = 0xff;
  return *(undefined4 *)(param_5 + (uint)bVar1 * 4);
}



/* ==== FUN_54450950 @ 54450950 ==== 
 * signature: undefined4 __cdecl FUN_54450950(uint param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 54450950-544509a7
 */

undefined4 __cdecl FUN_54450950(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = (int)(param_4 & param_2 | param_3 & param_1) >> 10;
  bVar1 = *(byte *)((uVar2 >> 1) + DAT_5445ed48);
  if ((uVar2 & 1) == 0) {
    bVar1 = bVar1 & 0xf;
  }
  else {
    bVar1 = bVar1 >> 4;
  }
  DAT_5445ed3c = (DAT_5445ed40 == bVar1) - 1 & 0xff;
  return *(undefined4 *)(param_5 + (uint)bVar1 * 4);
}



/* ==== FUN_544509b0 @ 544509b0 ==== 
 * signature: undefined __cdecl FUN_544509b0(uint param_1, uint param_2, uint param_3, uint param_4, undefined4 param_5)
 * body: 544509b0-54450a13
 */

void __cdecl FUN_544509b0(uint param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = DAT_5445ed44 >> 0x19;
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  if (DAT_5445ed58 < iVar2) {
    iVar2 = DAT_5445ed58;
  }
  DAT_5445ed48 = (&DAT_5445ed10)[iVar2];
  bVar1 = (byte)iVar2;
  (*DAT_5445ed4c)((int)((int)(param_2 & param_4) >> (bVar1 & 0x1f) & param_4) >> (bVar1 & 0x1f) |
                  (int)(param_1 & param_3) >> (bVar1 & 0x1f) & param_3,0,0xffffffff,0xffffffff,
                  param_5);
  return;
}



/* ==== FUN_54450a20 @ 54450a20 ==== 
 * signature: int __cdecl FUN_54450a20(int param_1)
 * body: 54450a20-54450a39
 */

int __cdecl FUN_54450a20(int param_1)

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



/* ==== FUN_54450a40 @ 54450a40 ==== 
 * signature: float10 __cdecl FUN_54450a40(float param_1, float param_2, float param_3, float param_4, float param_5, float param_6, float param_7, float param_8, float param_9, float param_10, int param_11)
 * body: 54450a40-54450bc3
 */

float10 __cdecl
FUN_54450a40(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            float param_7,float param_8,float param_9,float param_10,int param_11)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 extraout_ST0;
  float10 fVar7;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 fVar8;
  float10 fVar9;
  float10 extraout_ST0_02;
  float10 fVar10;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  float local_8;
  
  fVar4 = (float10)param_5 - (float10)param_9 * (float10)param_1;
  fVar5 = (float10)param_8 * (float10)param_2;
  if (DAT_5445d6dc == 0) {
    fVar6 = ((float10)param_4 - (float10)param_8 * (float10)param_1) / (float10)param_3;
  }
  else {
    __adj_fdiv_m32((uint)param_3);
    fVar6 = extraout_ST0;
    fVar5 = extraout_ST1;
  }
  fVar7 = (float10)param_11;
  if (DAT_5445d6dc == 0) {
    fVar5 = ((float10)param_6 - fVar5) / (float10)param_3;
  }
  else {
    __adj_fdiv_m32((uint)param_3);
    fVar5 = extraout_ST0_00;
    fVar7 = extraout_ST1_00;
  }
  fVar7 = fVar7 * (float10)2.0;
  if (DAT_5445d6dc == 0) {
    fVar4 = fVar4 / (float10)param_3;
  }
  else {
    __adj_fdiv_m32((uint)param_3);
    fVar4 = extraout_ST0_01;
    fVar5 = extraout_ST1_01;
  }
  iVar1 = *DAT_5445ed08;
  fVar8 = -((fVar7 + (float10)1.0) * (float10)param_10);
  iVar2 = DAT_5445ed08[1];
  fVar7 = fVar8 * fVar6;
  if (DAT_5445d6dc == 0) {
    fVar9 = ((float10)param_7 - (float10)param_9 * (float10)param_2) / (float10)param_3;
  }
  else {
    __adj_fdiv_m32((uint)param_3);
    fVar9 = extraout_ST0_02;
    fVar7 = extraout_ST1_02;
  }
  fVar6 = fVar6 * (float10)iVar1;
  fVar10 = fVar5 * (float10)iVar2;
  fVar5 = (fVar8 * fVar5 + fVar9) * (float10)iVar2;
  fVar3 = (float)((fVar7 + fVar4) * (float10)iVar1);
  fVar4 = SQRT(fVar10 * fVar10 + fVar6 * fVar6) *
          (float10)(float)SQRT(fVar5 * fVar5 + (float10)fVar3 * (float10)fVar3);
  if (fVar4 < (float10)1.0) {
    local_8 = 0.0;
  }
  else {
    fVar4 = (float10)log2((float10)(float)fVar4);
    local_8 = (float)((float10)0.6931471805599453 * fVar4 * (float10)0.7213475);
  }
  if ((float)DAT_5445ed58 < local_8) {
    local_8 = (float)DAT_5445ed58;
  }
  return (float10)local_8;
}



/* ==== FUN_54450bd0 @ 54450bd0 ==== 
 * signature: undefined __cdecl FUN_54450bd0(int param_1, uint param_2, int param_3, int param_4, int param_5, uint param_6, int param_7, int param_8, int param_9, int param_10, int param_11, uint param_12, undefined4 param_13, int param_14, int param_15, int param_16, int param_17, int param_18, int param_19, int param_20, undefined4 param_21, undefined4 param_22, float param_23, float param_24, float param_25, float param_26, float param_27, float param_28, float param_29, float param_30, float param_31, float param_32, float param_33, float param_34, float param_35, float param_36, float param_37, uint param_38, int param_39, int param_40, int param_41, int param_42, int param_43)
 * body: 54450bd0-54451690
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54450bd0(int param_1,uint param_2,int param_3,int param_4,int param_5,uint param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11,uint param_12,undefined4 param_13,
            int param_14,int param_15,int param_16,int param_17,int param_18,int param_19,
            int param_20,undefined4 param_21,undefined4 param_22,float param_23,float param_24,
            float param_25,float param_26,float param_27,float param_28,float param_29,
            float param_30,float param_31,float param_32,float param_33,float param_34,
            float param_35,float param_36,float param_37,uint param_38,int param_39,int param_40,
            int param_41,int param_42,int param_43)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  bool bVar12;
  float10 fVar13;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float local_10c;
  uint uStack_108;
  float local_104;
  float local_100;
  int local_fc;
  int local_f8;
  uint local_f4;
  uint local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  ushort *local_dc;
  int local_d8;
  int iStack_d4;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  uint uStack_ac;
  int local_a4;
  int local_98;
  int iStack_90;
  int local_88;
  int local_80;
  int local_78;
  int local_70;
  int local_68;
  int local_60;
  int local_58;
  int local_50;
  int local_48;
  int local_40;
  int local_38;
  int local_30;
  int local_28;
  int local_20;
  int local_18;
  int iStack_10;
  int iStack_8;
  
  local_b8 = *(int *)(param_15 + 0x2c) + param_6 * param_17 * 2;
  iVar1 = *(int *)(param_1 + 0x348);
  uVar9 = param_6 & 3;
  local_bc = param_6 * param_16 + *(int *)(param_14 + 0x2c);
  local_b4 = param_3;
  do {
    iVar3 = param_7;
    if (local_b4 != 0) {
      do {
        local_b4 = local_b4 + -1;
        local_c0 = ((param_5 >> 0x10) - (param_4 >> 0x10) ^ param_12) - param_12;
        if (0 < local_c0) {
          fVar2 = (float)_DAT_5445b490;
          local_88 = SUB84((double)(param_23 + (float)_DAT_5445b490),0);
          local_e0 = local_88;
          if ((param_2 & 0x10) == 0) {
            local_ec = param_38 + 0x8000;
          }
          else {
            local_ec = param_38;
          }
          local_a4 = param_41;
          local_10c = param_32;
          local_100 = param_26;
          local_104 = param_29;
          if ((param_2 & 8) == 0) {
            local_40 = SUB84(*(double *)(&DAT_5445b3d0 + param_18 * 8) + (double)param_26,0);
            local_38 = SUB84(*(double *)(&DAT_5445b3d0 + param_19 * 8) + (double)param_29,0);
            local_30 = SUB84(*(double *)(&DAT_5445b3d0 + param_18 * 8) + (double)param_27,0);
            local_d8 = 99999;
            local_c8 = local_30;
            local_28 = SUB84(*(double *)(&DAT_5445b3d0 + param_19 * 8) + (double)param_30,0);
            local_c4 = local_28;
            local_78 = local_38;
            local_80 = local_40;
            if ((param_2 & 0x200) != 0) {
              local_20 = SUB84(*(double *)(&DAT_5445b3d0 + param_20 * 8) + (double)param_35,0);
              local_18 = SUB84(*(double *)(&DAT_5445b3d0 + param_20 * 8) + (double)param_36,0);
              DAT_5445ed44 = local_20;
              local_e4 = local_18;
            }
          }
          else {
            local_80 = 0;
            if (ABS(param_32) != 0.0) {
              if (DAT_5445d6dc == 0) {
                fVar13 = (float10)param_26 / (float10)param_32;
              }
              else {
                __adj_fdiv_m32((uint)param_32);
                fVar13 = extraout_ST0;
              }
              local_80 = SUB84((double)(fVar13 + (float10)*(double *)(&DAT_5445b3d0 + param_18 * 8))
                               ,0);
            }
            local_78 = 0;
            if (ABS(param_32) != 0.0) {
              if (DAT_5445d6dc == 0) {
                fVar13 = (float10)param_29 / (float10)param_32;
              }
              else {
                __adj_fdiv_m32((uint)param_32);
                fVar13 = extraout_ST0_00;
              }
              local_78 = SUB84((double)(fVar13 + (float10)*(double *)(&DAT_5445b3d0 + param_19 * 8))
                               ,0);
            }
            uVar5 = param_2 & 0x200;
            if ((uVar5 != 0) && ((param_2 & 0x4000) != 0)) {
              fVar13 = FUN_54450a40(param_26,param_29,param_32,param_27,param_28,param_30,param_31,
                                    param_33,param_34,(float)param_10 * 1.5258789e-05,param_12);
              local_70 = SUB84((double)(fVar13 + (float10)*(double *)(&DAT_5445b3d0 + param_20 * 8))
                               ,0);
              local_e8 = local_70;
            }
            local_100 = param_27 * 16.0 + param_26;
            local_104 = param_30 * 16.0 + param_29;
            local_10c = param_33 * 16.0 + param_32;
            if (local_10c == 0.0) {
              local_fc = 0;
            }
            else {
              if (DAT_5445d6dc == 0) {
                fVar13 = (float10)local_100 / (float10)local_10c;
              }
              else {
                __adj_fdiv_m32((uint)local_10c);
                fVar13 = extraout_ST0_01;
              }
              local_68 = SUB84((double)(fVar13 + (float10)*(double *)(&DAT_5445b3d0 + param_18 * 8))
                               ,0);
              local_fc = local_68;
            }
            if (ABS(local_10c) == 0.0) {
              local_f8 = 0;
            }
            else {
              if (DAT_5445d6dc == 0) {
                fVar13 = (float10)local_104 / (float10)local_10c;
              }
              else {
                __adj_fdiv_m32((uint)local_10c);
                fVar13 = extraout_ST0_02;
              }
              local_60 = SUB84((double)(fVar13 + (float10)*(double *)(&DAT_5445b3d0 + param_19 * 8))
                               ,0);
              local_f8 = local_60;
            }
            if ((uVar5 != 0) && ((param_2 & 0x4000) != 0)) {
              fVar13 = FUN_54450a40(local_100,local_104,local_10c,param_27,param_28,param_30,
                                    param_31,param_33,param_34,(float)param_10 * 1.5258789e-05,
                                    param_12);
              local_58 = SUB84((double)(fVar13 + (float10)*(double *)(&DAT_5445b3d0 + param_20 * 8))
                               ,0);
              local_cc = local_58;
            }
            local_c8 = local_fc - local_80 >> 4;
            local_c4 = local_f8 - local_78 >> 4;
            if (uVar5 != 0) {
              if ((param_2 & 0x4000) == 0) {
                local_50 = SUB84(*(double *)(&DAT_5445b3d0 + param_20 * 8) + (double)param_35,0);
                local_48 = SUB84(*(double *)(&DAT_5445b3d0 + param_20 * 8) + (double)param_36,0);
                DAT_5445ed44 = local_50;
                local_e4 = local_48;
              }
              else {
                DAT_5445ed44 = local_e8;
                local_e4 = local_cc - local_e8 >> 4;
              }
            }
            local_d8 = 0x10;
          }
          local_f4 = param_2 & 0x200;
          uVar5 = param_12 + (param_4 >> 0x10);
          puVar10 = (undefined1 *)(local_bc + uVar5 * 3);
          uVar9 = uVar9 + (uVar5 & 3) * 4;
          local_dc = (ushort *)(local_b8 + uVar5 * 2);
          do {
            iVar4 = local_cc;
            iVar8 = local_f8;
            iVar11 = local_fc;
            iVar6 = 0;
            if ((param_2 & 0x20) != 0) {
              iVar6 = (*DAT_5445ed50)(local_80,local_78,param_21,param_22,param_13);
            }
            iStack_d4 = (int)local_ec >> 0x10;
            if ((param_2 & 0x10) != 0) {
              uStack_108 = (uint)(byte)(&DAT_5445d510)[uVar9];
              uStack_ac = local_ec >> 8 & 0xff;
              iStack_d4 = iStack_d4 + (uint)(uStack_108 < uStack_ac);
            }
            local_ec = local_ec + param_39;
            local_98 = SUB84((double)(param_24 + fVar2),0);
            if ((param_2 & 4) == 0) {
LAB_544512cd:
              iVar6 = iVar6 + iStack_d4;
              uVar7 = (ushort)((uint)local_e0 >> 8);
              if (uVar7 <= *local_dc) {
                *local_dc = uVar7;
                *puVar10 = *(undefined1 *)(iVar1 + iVar6 * 4);
                puVar10[1] = (char)((uint)*(undefined4 *)(iVar1 + iVar6 * 4) >> 8);
                puVar10[2] = (char)((uint)*(undefined4 *)(iVar1 + iVar6 * 4) >> 0x10);
              }
            }
            else {
              uVar5 = DAT_5445ed3c;
              if ((param_2 & 0x20) == 0) {
                uVar5 = local_a4 >> 0x10;
                local_a4 = local_a4 + param_42;
              }
              uStack_108 = (uint)(byte)(&DAT_5445d510)[uVar9];
              if (uStack_108 < (uVar5 & 0xff)) goto LAB_544512cd;
            }
            local_e0 = local_e0 + local_98;
            local_dc = local_dc + param_12 * 2 + 1;
            puVar10 = puVar10 + param_12 * 6 + 3;
            local_d8 = local_d8 + -1;
            if (local_d8 == 0) {
              local_100 = param_27 * 16.0 + local_100;
              local_104 = param_30 * 16.0 + local_104;
              local_10c = param_33 * 16.0 + local_10c;
              if (local_10c == 0.0) {
                local_fc = 0;
              }
              else {
                if (DAT_5445d6dc == 0) {
                  fVar13 = (float10)local_100 / (float10)local_10c;
                }
                else {
                  __adj_fdiv_m32((uint)local_10c);
                  fVar13 = extraout_ST0_03;
                }
                iStack_10 = SUB84((double)(fVar13 + (float10)*(double *)
                                                              (&DAT_5445b3d0 + param_18 * 8)),0);
                local_fc = iStack_10;
              }
              if (ABS(local_10c) == 0.0) {
                local_f8 = 0;
              }
              else {
                if (DAT_5445d6dc == 0) {
                  fVar13 = (float10)local_104 / (float10)local_10c;
                }
                else {
                  __adj_fdiv_m32((uint)local_10c);
                  fVar13 = extraout_ST0_04;
                }
                iStack_8 = SUB84((double)(fVar13 + (float10)*(double *)
                                                             (&DAT_5445b3d0 + param_19 * 8)),0);
                local_f8 = iStack_8;
              }
              local_c8 = local_fc - iVar11 >> 4;
              local_c4 = local_f8 - iVar8 >> 4;
              if (local_f4 != 0) {
                if ((param_2 & 0x4000) == 0) {
                  DAT_5445ed44 = DAT_5445ed44 + local_e4;
                }
                else {
                  local_e8 = local_cc;
                  fVar13 = FUN_54450a40(local_100,local_104,local_10c,param_27,param_28,param_30,
                                        param_31,param_33,param_34,(float)param_10 * 1.5258789e-05,
                                        param_12);
                  iStack_90 = SUB84((double)(fVar13 + (float10)*(double *)
                                                                (&DAT_5445b3d0 + param_20 * 8)),0);
                  local_cc = iStack_90;
                  local_e4 = iStack_90 - iVar4 >> 4;
                  DAT_5445ed44 = iVar4;
                }
              }
              local_d8 = 0x10;
            }
            else {
              iVar11 = local_80 + local_c8;
              iVar8 = local_78 + local_c4;
              DAT_5445ed44 = DAT_5445ed44 + local_e4;
            }
            uVar9 = uVar9 + param_12 * 8 + 4 & 0xf;
            local_c0 = local_c0 + -1;
            local_78 = iVar8;
            local_80 = iVar11;
          } while (local_c0 != 0);
        }
        param_26 = param_28 + param_26;
        param_29 = param_29 + param_31;
        param_32 = param_34 + param_32;
        param_35 = param_37 + param_35;
        param_38 = param_38 + param_40;
        param_41 = param_41 + param_43;
        param_4 = param_4 + param_10;
        param_5 = param_5 + param_11;
        uVar9 = uVar9 + 1 & 3;
        local_bc = local_bc + param_16;
        param_23 = param_25 + param_23;
        local_b8 = local_b8 + param_17 * 2;
      } while (local_b4 != 0);
    }
    param_5 = param_8;
    param_11 = param_9;
    bVar12 = param_7 == 0;
    param_7 = 0;
    local_b4 = iVar3;
    if (bVar12) {
      return;
    }
  } while( true );
}



/* ==== FUN_544516a0 @ 544516a0 ==== 
 * signature: undefined4 __cdecl FUN_544516a0(float * param_1, float * param_2, float * param_3)
 * body: 544516a0-544516de
 */

undefined4 __cdecl FUN_544516a0(float *param_1,float *param_2,float *param_3)

{
  if ((*param_2 - *param_1) * (param_3[1] - param_1[1]) <=
      (*param_3 - *param_1) * (param_2[1] - param_1[1])) {
    return 1;
  }
  return 0;
}



/* ==== FUN_544516e0 @ 544516e0 ==== 
 * signature: undefined __cdecl FUN_544516e0(int param_1, float * param_2, float * param_3, int param_4, int param_5, uint param_6, uint param_7, int param_8, int param_9, int param_10, int param_11, int param_12, int param_13, int param_14, int param_15, float param_16, float param_17)
 * body: 544516e0-54451c55
 */

void __cdecl
FUN_544516e0(int param_1,float *param_2,float *param_3,int param_4,int param_5,uint param_6,
            uint param_7,int param_8,int param_9,int param_10,int param_11,int param_12,int param_13
            ,int param_14,int param_15,float param_16,float param_17)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  uint extraout_ECX;
  int extraout_EDX;
  int iVar8;
  uint uVar9;
  float fVar10;
  float *pfVar11;
  float10 fVar12;
  float10 extraout_ST0;
  float10 fVar13;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 fVar14;
  float10 extraout_ST0_02;
  float10 extraout_ST1;
  longlong lVar15;
  longlong lVar16;
  float *local_48;
  float local_44;
  float local_40;
  uint local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  uint local_20;
  float local_1c;
  float local_18;
  float *local_14;
  float local_8;
  
  pfVar3 = param_3;
  lVar15 = __ftol();
  local_3c = (uint)lVar15;
  lVar15 = __ftol();
  uVar4 = (uint)lVar15;
  local_48 = param_2;
  uVar9 = uVar4;
  pfVar11 = param_2;
  if ((int)uVar4 < (int)local_3c) {
    param_3 = param_2;
    uVar9 = local_3c;
    pfVar11 = pfVar3;
    local_3c = uVar4;
  }
  lVar15 = __ftol();
  local_20 = (uint)lVar15;
  lVar15 = __ftol();
  iVar5 = (int)lVar15;
  iVar7 = *(int *)(param_1 + 0xf0) + *(int *)(param_1 + 0xf8);
  iVar8 = *(int *)(param_1 + 0xf4) + *(int *)(param_1 + 0xfc);
  if (iVar7 <= (int)local_3c) {
    local_3c = iVar7 - 1;
  }
  if ((int)local_3c < 0) {
    local_3c = 0;
  }
  if (iVar8 <= (int)local_20) {
    local_20 = iVar8 - 1;
  }
  if ((int)local_20 < 0) {
    local_20 = 0;
  }
  if (iVar7 <= (int)uVar9) {
    uVar9 = iVar7 - 1;
  }
  if ((int)uVar9 < 0) {
    uVar9 = 0;
  }
  if (iVar8 <= iVar5) {
    iVar5 = iVar8 + -1;
  }
  if (iVar5 < 0) {
    iVar5 = 0;
  }
  fVar10 = (float)(uVar9 - local_3c);
  local_28 = (float)(iVar5 - local_20);
  if ((fVar10 == 0.0) && (local_28 == 0.0)) {
    if ((DAT_5445ed00 & 0x2000) == 0) {
      return;
    }
    FUN_544526a0(param_1,(int)pfVar11,param_4,param_5,param_6,param_7,param_8,param_9,param_11,
                 param_12,param_15,(uint)param_16,(int)param_17);
    return;
  }
  if ((int)local_28 < 0) {
    param_11 = -param_11;
    param_12 = -param_12;
    local_28 = (float)-(int)local_28;
  }
  fVar6 = fVar10;
  if ((int)fVar10 <= (int)local_28) {
    fVar6 = local_28;
  }
  fVar1 = pfVar11[2];
  fVar2 = (float)(int)fVar6;
  if (DAT_5445d6dc == 0) {
    fVar12 = ((float10)param_3[2] - (float10)pfVar11[2]) / (float10)(int)fVar6;
  }
  else {
    __adj_fdiv_m32((uint)fVar2);
    param_15 = extraout_EDX;
    fVar12 = extraout_ST0;
  }
  if (param_15 == 0) {
    if (*(int *)(*(int *)(param_1 + 0x94) + 0x2c) == 1) {
      param_16 = param_2[4];
      if ((DAT_5445ed00 & 0x20) != 0) {
        local_1c = param_2[5];
      }
      goto LAB_54451938;
    }
    param_16 = pfVar11[4];
    if ((DAT_5445ed00 & 0x20) == 0) goto LAB_54451938;
    param_17 = pfVar11[5];
  }
  else if ((DAT_5445ed00 & 0x20) == 0) goto LAB_54451938;
  local_1c = param_17;
LAB_54451938:
  local_8 = (float)fVar12;
  local_2c = pfVar11[6];
  local_30 = pfVar11[7];
  local_44 = param_3[6];
  local_40 = param_3[7];
  if ((param_13 != 0) && (0.5 < ABS(local_44 - local_2c))) {
    if (local_44 <= local_2c) {
      local_44 = local_44 + 1.0;
    }
    else {
      local_2c = local_2c + 1.0;
    }
  }
  if ((param_14 != 0) && (0.5 < ABS(local_40 - local_30))) {
    if (local_40 <= local_30) {
      local_40 = local_40 + 1.0;
    }
    else {
      local_30 = local_30 + 1.0;
    }
  }
  uVar9 = DAT_5445ed00 & 8;
  local_38 = fVar6;
  if (uVar9 != 0) {
    local_48 = (float *)pfVar11[3];
    local_2c = (float)local_48 * local_2c;
    local_30 = (float)local_48 * local_30;
    local_38 = param_3[3];
    local_44 = local_44 * local_38;
    local_40 = local_40 * local_38;
  }
  fVar12 = (float10)local_40 - (float10)local_30;
  if (DAT_5445d6dc == 0) {
    fVar13 = ((float10)local_44 - (float10)local_2c) / (float10)(int)fVar6;
  }
  else {
    __adj_fdiv_m32((uint)fVar2);
    uVar9 = extraout_ECX;
    fVar13 = extraout_ST0_00;
    fVar12 = extraout_ST1;
  }
  uVar9 = (uint)(uVar9 == 0) * 0x40;
  if (DAT_5445d6dc == 0) {
    fVar12 = fVar12 / (float10)(int)fVar6;
  }
  else {
    __adj_fdiv_m32((uint)fVar2);
    fVar12 = extraout_ST0_01;
  }
  if ((uVar9 & 0x40) == 0) {
    local_14 = local_48;
    if (DAT_5445d6dc == 0) {
      fVar14 = ((float10)local_38 - (float10)(float)local_48) / (float10)(int)fVar6;
    }
    else {
      __adj_fdiv_m32((uint)fVar2);
      fVar14 = extraout_ST0_02;
    }
    local_18 = (float)fVar14;
  }
  if ((DAT_5445ed00 & 0x200) != 0) {
    fVar14 = FUN_544523a0(pfVar11,param_3,(int *)**(undefined4 **)(param_1 + 0xd0));
    local_40 = (float)fVar14;
    local_44 = 0.0;
  }
  if (DAT_5445d6dc != 0) {
    __adj_fdiv_m32((uint)fVar2);
  }
  lVar15 = __ftol();
  if (DAT_5445d6dc != 0) {
    __adj_fdiv_m32((uint)fVar2);
  }
  lVar16 = __ftol();
  FUN_54451c60(param_1,local_3c,local_20,(int)fVar10,(int)local_28,local_1c,param_4,param_5,param_11
               ,param_12,param_8,param_9,param_10,param_7,param_6,fVar1,local_8,local_2c,
               (float)fVar13,local_30,(float)fVar12,(float)local_14,local_18,local_40,local_44,
               (int)param_16 << 8,(int)lVar15,((uint)param_16 & 0xff0000ff) >> 8,(int)lVar16);
  return;
}



/* ==== FUN_54451c60 @ 54451c60 ==== 
 * signature: undefined __cdecl FUN_54451c60(int param_1, uint param_2, uint param_3, int param_4, int param_5, undefined4 param_6, int param_7, int param_8, int param_9, int param_10, int param_11, int param_12, int param_13, undefined4 param_14, undefined4 param_15, float param_16, float param_17, float param_18, float param_19, float param_20, float param_21, float param_22, float param_23, float param_24, float param_25, uint param_26, int param_27, int param_28, int param_29)
 * body: 54451c60-54452393
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54451c60(int param_1,uint param_2,uint param_3,int param_4,int param_5,undefined4 param_6,
            int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,int param_13,
            undefined4 param_14,undefined4 param_15,float param_16,float param_17,float param_18,
            float param_19,float param_20,float param_21,float param_22,float param_23,
            float param_24,float param_25,uint param_26,int param_27,int param_28,int param_29)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  ushort *puVar12;
  uint uVar13;
  float10 fVar14;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  int local_6c;
  int local_64;
  float local_60;
  int local_5c;
  int local_58;
  int local_54;
  uint uStack_50;
  float local_48;
  float local_44;
  int local_40;
  int local_3c;
  int local_38;
  int iStack_34;
  int local_24;
  int local_20;
  uint uStack_1c;
  int local_18;
  int local_14;
  int local_10;
  int iStack_8;
  
  iVar1 = *(int *)(param_1 + 0x348);
  fVar2 = (float)_DAT_5445b490;
  local_6c = SUB84((double)(param_16 + (float)_DAT_5445b490),0);
  local_3c = local_6c;
  if ((DAT_5445ed00 & 0x10) == 0) {
    param_26 = param_26 + 0x8000;
  }
  local_60 = param_22;
  local_48 = param_18;
  local_44 = param_20;
  if ((DAT_5445ed00 & 8) == 0) {
    local_6c = SUB84(*(double *)(&DAT_5445b3d0 + param_11 * 8) + (double)param_18,0);
    iVar10 = local_6c;
    local_6c = SUB84(*(double *)(&DAT_5445b3d0 + param_12 * 8) + (double)param_20,0);
    local_40 = local_6c;
    local_38 = 99999;
    local_6c = SUB84(*(double *)(&DAT_5445b3d0 + param_11 * 8) + (double)param_19,0);
    local_24 = local_6c;
    local_6c = SUB84(*(double *)(&DAT_5445b3d0 + param_12 * 8) + (double)param_21,0);
    local_20 = local_6c;
  }
  else {
    iVar10 = 0;
    if (ABS(param_22) != 0.0) {
      if (DAT_5445d6dc == 0) {
        fVar14 = (float10)param_18 / (float10)param_22;
      }
      else {
        __adj_fdiv_m32((uint)param_22);
        fVar14 = extraout_ST0;
      }
      local_6c = SUB84((double)(fVar14 + (float10)*(double *)(&DAT_5445b3d0 + param_11 * 8)),0);
      iVar10 = local_6c;
    }
    local_40 = 0;
    if (ABS(param_22) != 0.0) {
      if (DAT_5445d6dc == 0) {
        fVar14 = (float10)param_20 / (float10)param_22;
      }
      else {
        __adj_fdiv_m32((uint)param_22);
        fVar14 = extraout_ST0_00;
      }
      local_6c = SUB84((double)(fVar14 + (float10)*(double *)(&DAT_5445b3d0 + param_12 * 8)),0);
      local_40 = local_6c;
    }
    local_48 = param_19 * 16.0 + param_18;
    local_44 = param_21 * 16.0 + param_20;
    local_60 = param_23 * 16.0 + param_22;
    if (local_60 == 0.0) {
      local_5c = 0;
    }
    else {
      if (DAT_5445d6dc == 0) {
        fVar14 = (float10)local_48 / (float10)local_60;
      }
      else {
        __adj_fdiv_m32((uint)local_60);
        local_40 = extraout_ECX;
        fVar14 = extraout_ST0_01;
      }
      local_6c = SUB84((double)(fVar14 + (float10)*(double *)(&DAT_5445b3d0 + param_11 * 8)),0);
      local_5c = local_6c;
    }
    if (ABS(local_60) == 0.0) {
      local_58 = 0;
    }
    else {
      if (DAT_5445d6dc == 0) {
        fVar14 = (float10)local_44 / (float10)local_60;
      }
      else {
        __adj_fdiv_m32((uint)local_60);
        local_40 = extraout_ECX_00;
        fVar14 = extraout_ST0_02;
      }
      local_6c = SUB84((double)(fVar14 + (float10)*(double *)(&DAT_5445b3d0 + param_12 * 8)),0);
      local_58 = local_6c;
    }
    local_38 = 0x10;
    local_24 = local_5c - iVar10 >> 4;
    local_20 = local_58 - local_40 >> 4;
  }
  if ((DAT_5445ed00 & 0x200) != 0) {
    local_6c = SUB84(*(double *)(&DAT_5445b3d0 + param_13 * 8) + (double)param_24,0);
    DAT_5445ed44 = local_6c;
    local_6c = SUB84(*(double *)(&DAT_5445b3d0 + param_13 * 8) + (double)param_25,0);
    local_14 = local_6c;
  }
  if (param_9 < 1) {
    iVar11 = *(int *)(param_7 + 0x2c) - param_9 * param_3;
  }
  else {
    iVar11 = param_9 * param_3 + *(int *)(param_7 + 0x2c);
  }
  puVar9 = (undefined1 *)(iVar11 + param_2 * 3);
  if (param_10 < 1) {
    iVar11 = -(param_10 * param_3);
  }
  else {
    iVar11 = param_10 * param_3;
  }
  puVar12 = (ushort *)(*(int *)(param_8 + 0x2c) + (iVar11 + param_2) * 2);
  uVar13 = (param_2 & 3) * 4 + (param_3 & 3) * 4;
  iVar11 = param_4;
  if (param_4 <= param_5) {
    iVar11 = param_5;
  }
  local_54 = iVar11 + 1;
  if ((DAT_5445ed00 & 0x2000) == 0) {
    local_54 = iVar11;
  }
  local_64 = 0;
  iVar3 = param_4 + 1;
  iVar4 = param_5 + 1;
  local_18 = param_28;
  iVar11 = local_5c;
  iVar7 = local_58;
  do {
    if (local_54 == 0) {
      return;
    }
    iVar5 = 0;
    if ((DAT_5445ed00 & 0x20) != 0) {
      iVar5 = (*DAT_5445ed50)(iVar10,local_40,param_14,param_15,param_6);
    }
    iStack_34 = (int)param_26 >> 0x10;
    if ((DAT_5445ed00 & 0x10) != 0) {
      uStack_50 = (uint)(byte)(&DAT_5445d520)[uVar13];
      uStack_1c = param_26 >> 8 & 0xff;
      iStack_34 = iStack_34 + (uint)(uStack_50 < uStack_1c);
    }
    param_26 = param_26 + param_27;
    local_10 = SUB84((double)(param_17 + fVar2),0);
    if ((DAT_5445ed00 & 4) == 0) {
LAB_5445213c:
      iVar5 = iVar5 + iStack_34;
      uVar6 = (ushort)((uint)local_3c >> 8);
      if (uVar6 <= *puVar12) {
        *puVar12 = uVar6;
        *puVar9 = *(undefined1 *)(iVar1 + iVar5 * 4);
        puVar9[1] = (char)((uint)*(undefined4 *)(iVar1 + iVar5 * 4) >> 8);
        puVar9[2] = (char)((uint)*(undefined4 *)(iVar1 + iVar5 * 4) >> 0x10);
      }
    }
    else {
      uVar8 = DAT_5445ed3c;
      if ((DAT_5445ed00 & 0x20) == 0) {
        uVar8 = local_18 >> 0x10;
        local_18 = local_18 + param_29;
      }
      uStack_50 = (uint)(byte)(&DAT_5445d520)[uVar13];
      if (uStack_50 <= (uVar8 & 0xff)) goto LAB_5445213c;
    }
    local_3c = local_3c + local_10;
    if (param_5 == 0) {
LAB_5445222f:
      puVar12 = puVar12 + 1;
      puVar9 = puVar9 + 3;
      uVar13 = uVar13 + 4 & 0xf;
    }
    else if (param_4 == 0) {
      puVar9 = puVar9 + param_9;
      puVar12 = puVar12 + param_10;
      uVar13 = uVar13 + 1 & 3;
    }
    else if (param_5 < param_4) {
      puVar12 = puVar12 + 1;
      puVar9 = puVar9 + 3;
      uVar13 = uVar13 + 4 & 0xf;
      local_64 = local_64 + iVar4;
      if (iVar3 <= local_64) {
        local_64 = local_64 - iVar3;
        puVar9 = puVar9 + param_9;
        puVar12 = puVar12 + param_10;
        uVar13 = uVar13 + 1 & 3;
      }
    }
    else {
      puVar9 = puVar9 + param_9;
      puVar12 = puVar12 + param_10;
      local_64 = local_64 + iVar3;
      if (iVar4 <= local_64) {
        local_64 = local_64 - iVar4;
        goto LAB_5445222f;
      }
    }
    local_38 = local_38 + -1;
    if (local_38 == 0) {
      local_48 = param_19 * 16.0 + local_48;
      local_44 = param_21 * 16.0 + local_44;
      local_60 = param_23 * 16.0 + local_60;
      if (local_60 == 0.0) {
        local_5c = 0;
      }
      else {
        if (DAT_5445d6dc == 0) {
          fVar14 = (float10)local_48 / (float10)local_60;
        }
        else {
          __adj_fdiv_m32((uint)local_60);
          iVar7 = extraout_ECX_01;
          fVar14 = extraout_ST0_03;
        }
        local_6c = SUB84((double)(fVar14 + (float10)*(double *)(&DAT_5445b3d0 + param_11 * 8)),0);
        local_5c = local_6c;
      }
      if (ABS(local_60) == 0.0) {
        local_58 = 0;
      }
      else {
        if (DAT_5445d6dc == 0) {
          fVar14 = (float10)local_44 / (float10)local_60;
        }
        else {
          __adj_fdiv_m32((uint)local_60);
          iVar7 = extraout_ECX_02;
          fVar14 = extraout_ST0_04;
        }
        iStack_8 = SUB84((double)(fVar14 + (float10)*(double *)(&DAT_5445b3d0 + param_12 * 8)),0);
        local_58 = iStack_8;
      }
      local_38 = 0x10;
      local_24 = local_5c - iVar11 >> 4;
      local_20 = local_58 - iVar7 >> 4;
      iVar10 = iVar11;
      local_40 = iVar7;
    }
    else {
      iVar10 = iVar10 + local_24;
      local_40 = local_40 + local_20;
      local_5c = iVar11;
      local_58 = iVar7;
    }
    DAT_5445ed44 = DAT_5445ed44 + local_14;
    local_54 = local_54 + -1;
    iVar11 = local_5c;
    iVar7 = local_58;
  } while( true );
}



/* ==== FUN_544523a0 @ 544523a0 ==== 
 * signature: float10 __cdecl FUN_544523a0(float * param_1, float * param_2, int * param_3)
 * body: 544523a0-54452463
 */

float10 __cdecl FUN_544523a0(float *param_1,float *param_2,int *param_3)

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
  if (DAT_5445d6dc == 0) {
    fVar2 = SQRT(fVar3 * fVar3 + fVar2 * fVar2) / SQRT((float10)fVar1);
  }
  else {
    fVar2 = FUN_54452fa7();
  }
  local_4 = (float)(fVar2 - (float10)1.0);
  if (fVar2 - (float10)1.0 < (float10)0.0) {
    local_4 = 0.0;
  }
  if ((float)DAT_5445ed58 < local_4) {
    local_4 = (float)DAT_5445ed58;
  }
  return (float10)local_4;
}



/* ==== FUN_54452470 @ 54452470 ==== 
 * signature: undefined __cdecl FUN_54452470(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 54452470-544525a5
 */

void __cdecl FUN_54452470(int param_1,int param_2,int param_3,ushort *param_4)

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
  FUN_54450590(param_1,&local_20,&local_24,&local_14,&local_18,&local_1c,(int *)&local_10,
               (int *)&local_c);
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
      FUN_544516e0(param_1,pfVar9,pfVar7,local_4,local_8,local_c,local_10,local_14,local_18,local_1c
                   ,local_20,local_24,iVar3,iVar4,0,0.0,0.0);
      pfVar9 = pfVar6;
    }
  }
  return;
}



/* ==== FUN_544525b0 @ 544525b0 ==== 
 * signature: undefined __cdecl FUN_544525b0(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 544525b0-54452693
 */

void __cdecl FUN_544525b0(int param_1,int param_2,int param_3,ushort *param_4)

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
  FUN_54450590(param_1,&local_20,&local_24,&local_14,&local_18,&local_1c,(int *)&local_10,
               (int *)&local_c);
  for (uVar5 = (uint)uVar2; uVar5 != 0; uVar5 = uVar5 - 1) {
    uVar2 = *param_4;
    puVar1 = param_4 + 1;
    param_4 = param_4 + 2;
    FUN_544516e0(param_1,(float *)((uint)uVar2 * 0x20 + param_3),
                 (float *)((uint)*puVar1 * 0x20 + param_3),local_4,local_8,local_c,local_10,local_14
                 ,local_18,local_1c,local_20,local_24,iVar4,iVar3,0,0.0,0.0);
  }
  return;
}



/* ==== FUN_544526a0 @ 544526a0 ==== 
 * signature: undefined __cdecl FUN_544526a0(int param_1, int param_2, int param_3, int param_4, uint param_5, uint param_6, int param_7, int param_8, int param_9, int param_10, int param_11, uint param_12, int param_13)
 * body: 544526a0-5445286b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_544526a0(int param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11,uint param_12,int param_13)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  ushort *puVar10;
  longlong lVar11;
  longlong lVar12;
  uint local_18;
  uint local_10;
  double local_8;
  
  iVar1 = *(int *)(param_1 + 0x348);
  lVar11 = __ftol();
  lVar12 = __ftol();
  uVar2 = *(uint *)(param_1 + 0xf0);
  uVar7 = *(uint *)(param_1 + 0xf4);
  iVar4 = *(int *)(param_1 + 0xf8) + uVar2;
  iVar9 = *(int *)(param_1 + 0xfc) + uVar7;
  uVar8 = (uint)lVar11;
  if ((int)(uint)lVar11 < (int)uVar2) {
    uVar8 = uVar2;
  }
  uVar2 = (uint)lVar12;
  if ((int)(uint)lVar12 < (int)uVar7) {
    uVar2 = uVar7;
  }
  if (iVar4 <= (int)uVar8) {
    uVar8 = iVar4 - 1;
  }
  if (iVar9 <= (int)uVar2) {
    uVar2 = iVar9 - 1;
  }
  if (param_11 == 0) {
    param_12 = *(uint *)(param_2 + 0x10);
    param_13 = *(int *)(param_2 + 0x14);
  }
  local_8 = (double)(*(float *)(param_2 + 8) + (float)_DAT_5445b490);
  uVar7 = param_12;
  if ((DAT_5445ed00 & 0x10) == 0) {
    uVar7 = param_12 + 0x80;
  }
  puVar5 = (undefined1 *)(uVar8 * 3 + uVar2 * param_9 + *(int *)(param_3 + 0x2c));
  puVar10 = (ushort *)((uVar2 * param_10 + uVar8) * 2 + *(int *)(param_4 + 0x2c));
  iVar4 = (uVar8 & 3) * 4 + (uVar2 & 3) * 4;
  iVar9 = 0;
  if ((DAT_5445ed00 & 0x20) != 0) {
    local_18 = SUB84(*(double *)(&DAT_5445b3d0 + param_8 * 8) + (double)*(float *)(param_2 + 0x1c),0
                    );
    local_10 = SUB84(*(double *)(&DAT_5445b3d0 + param_7 * 8) + (double)*(float *)(param_2 + 0x18),0
                    );
    iVar9 = FUN_54450870(local_10,local_18,param_6,param_5,param_13);
  }
  iVar6 = (int)(uVar7 << 8) >> 0x10;
  if ((DAT_5445ed00 & 0x10) != 0) {
    local_18 = (uint)(byte)(&DAT_5445d530)[iVar4];
    iVar6 = iVar6 + (uint)(local_18 < (uVar7 & 0xff));
  }
  if ((DAT_5445ed00 & 4) != 0) {
    uVar8 = DAT_5445ed3c;
    if ((DAT_5445ed00 & 0x20) == 0) {
      uVar8 = (int)((param_12 & 0xff0000ff) >> 8) >> 0x10;
    }
    if ((uVar8 & 0xff) < (uint)(byte)(&DAT_5445d530)[iVar4]) {
      return;
    }
  }
  iVar9 = iVar9 + iVar6;
  uVar3 = (ushort)((ulonglong)local_8 >> 8);
  if (uVar3 < *puVar10) {
    *puVar10 = uVar3;
    *puVar5 = *(undefined1 *)(iVar1 + iVar9 * 4);
    puVar5[1] = (char)((uint)*(undefined4 *)(iVar1 + iVar9 * 4) >> 8);
    puVar5[2] = (char)((uint)*(undefined4 *)(iVar1 + iVar9 * 4) >> 0x10);
  }
  return;
}



/* ==== FUN_54452870 @ 54452870 ==== 
 * signature: undefined __cdecl FUN_54452870(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 54452870-5445293e
 */

void __cdecl FUN_54452870(int param_1,int param_2,int param_3,ushort *param_4)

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
  FUN_54450590(param_1,&local_1c,&local_20,&local_14,&local_18,&local_4,(int *)&local_10,
               (int *)&local_c);
  for (uVar5 = (uint)uVar2; uVar5 != 0; uVar5 = uVar5 - 1) {
    uVar2 = *param_4;
    puVar1 = param_4 + 1;
    param_4 = param_4 + 2;
    iVar4 = param_3 + (uint)*puVar1 * 0x20;
    for (uVar6 = (uint)uVar2; uVar6 != 0; uVar6 = uVar6 - 1) {
      FUN_544526a0(param_1,iVar4,iVar3,local_8,local_c,local_10,local_14,local_18,local_1c,local_20,
                   0,0,0);
      iVar4 = iVar4 + 0x20;
    }
  }
  return;
}



/* ==== FUN_54452940 @ 54452940 ==== 
 * signature: undefined __cdecl FUN_54452940(int param_1, void * param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10)
 * body: 54452940-54452c04
 */

void __cdecl
FUN_54452940(int param_1,void *param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  longlong lVar15;
  int local_2c;
  int iStack_20;
  int iStack_1c;
  int iStack_14;
  int local_c;
  int iStack_8;
  int iStack_4;
  
  iVar1 = *(int *)(param_1 + 200);
  iVar5 = param_7 - param_5;
  iVar2 = *(int *)(param_1 + 0x348);
  local_2c = param_8 - param_6;
  iVar6 = (**(code **)(*(int *)(param_1 + 8) + 0x204))
                    (*(undefined4 *)(*(int *)(param_1 + 8) + 0x208),0x40,param_2,&local_c);
  if (iVar6 == 0) {
    piVar3 = (int *)**(int **)(local_c + 0x48);
    iVar7 = FUN_54446db0(piVar3[0x12],param_2);
    iVar6 = *piVar3;
    if (((0 < iVar5) && (0 < local_2c)) && (iVar8 = RLDDIPixmapLock(iVar1), iVar8 == 0)) {
      iVar8 = RLDDIPixmapLock(iVar6);
      if (iVar8 != 0) {
        RLDDIPixmapUnlock(iVar1);
        return;
      }
      iVar8 = *(int *)(iVar6 + 0x2c);
      iVar4 = *(int *)(iVar6 + 0xc);
      iVar9 = *(int *)(iVar1 + 8) * param_9;
      puVar11 = (undefined1 *)
                (param_10 * *(int *)(iVar1 + 0xc) + ((int)(iVar9 + (iVar9 >> 0x1f & 7U)) >> 3) +
                *(int *)(iVar1 + 0x2c));
      iVar9 = *(int *)(iVar1 + 0xc) + iVar5 * -3;
      if ((param_3 == 0x3f800000) && (param_4 == 0x3f800000)) {
        pbVar13 = (byte *)(iVar8 + param_6 * iVar4 + param_5);
        iVar8 = iVar5;
        do {
          do {
            puVar12 = puVar11 + 3;
            pbVar14 = pbVar13 + 3;
            *puVar11 = *(undefined1 *)(iVar2 + *(int *)(iVar7 + (uint)*pbVar13 * 4) * 4);
            puVar11[1] = (char)((uint)*(undefined4 *)
                                       (iVar2 + *(int *)(iVar7 + (uint)pbVar13[1] * 4) * 4) >> 8);
            iVar8 = iVar8 + -1;
            puVar11[2] = (char)((uint)*(undefined4 *)
                                       (iVar2 + *(int *)(iVar7 + (uint)pbVar13[2] * 4) * 4) >> 0x10)
            ;
            puVar11 = puVar12;
            pbVar13 = pbVar14;
          } while (iVar8 != 0);
          pbVar13 = pbVar14 + (iVar4 - iVar5);
          puVar11 = puVar12 + iVar9;
          local_2c = local_2c + -1;
          iVar8 = iVar5;
        } while (local_2c != 0);
      }
      else {
        if (DAT_5445d6dc != 0) {
          __adj_fdivr_m32(0x3f800000);
        }
        lVar15 = __ftol();
        iVar10 = (int)lVar15;
        if (DAT_5445d6dc != 0) {
          iVar10 = __adj_fdivr_m32(0x3f800000);
        }
        lVar15 = __ftol();
        iStack_1c = (int)lVar15 * param_6;
        iStack_8 = iVar10 * param_5;
        do {
          iStack_4 = (iStack_1c >> 0x10) * iVar4 + iVar8;
          iStack_20 = iStack_8;
          iStack_14 = iVar5;
          do {
            pbVar13 = (byte *)(iStack_4 + (iStack_20 >> 0x10));
            *puVar11 = *(undefined1 *)(iVar2 + *(int *)(iVar7 + (uint)*pbVar13 * 4) * 4);
            puVar11[1] = (char)((uint)*(undefined4 *)
                                       (iVar2 + *(int *)(iVar7 + (uint)*pbVar13 * 4) * 4) >> 8);
            puVar12 = puVar11 + 3;
            puVar11[2] = (char)((uint)*(undefined4 *)
                                       (iVar2 + *(int *)(iVar7 + (uint)*pbVar13 * 4) * 4) >> 0x10);
            iStack_20 = iStack_20 + iVar10;
            iStack_14 = iStack_14 + -1;
            puVar11 = puVar12;
          } while (iStack_14 != 0);
          iStack_1c = iStack_1c + (int)lVar15;
          puVar11 = puVar12 + iVar9;
          local_2c = local_2c + -1;
        } while (local_2c != 0);
      }
      RLDDIPixmapUnlock(iVar6);
      RLDDIPixmapUnlock(iVar1);
    }
  }
  return;
}



/* ==== FUN_54452c10 @ 54452c10 ==== 
 * signature: undefined4 __stdcall FUN_54452c10(undefined4 param_1, int param_2)
 * body: 54452c10-54452d5c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_54452c10(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_5445d6f0 = GetVersion();
    if (DAT_5445d554 == 0) {
      if (((char)DAT_5445d6f0 == '\x03') && ((DAT_5445d6f0 & 0x80000000) != 0)) {
        FUN_54454a90(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_5445d560);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_5445d558);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_54454a90(1);
        }
      }
    }
    FUN_54454000();
    _DAT_5445d6fc = DAT_5445d6f0 >> 8 & 0xff;
    _DAT_5445d6f8 = DAT_5445d6f0 & 0xff;
    DAT_5445d540 = DAT_5445d540 + 1;
    DAT_5445d6f0 = DAT_5445d6f0 >> 0x10;
    _DAT_5445d6f4 = _DAT_5445d6f8 * 0x100 + _DAT_5445d6fc;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_54454020();
      return 0;
    }
    DAT_5445fffc = GetCommandLineA();
    DAT_5445d544 = FUN_544548f0();
    if ((DAT_5445fffc != (LPSTR)0x0) && (DAT_5445d544 != (LPSTR)0x0)) {
      FUN_54454030();
      FUN_544548e0();
      __setargv();
      FUN_54454270();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_54454020();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_5445d540) {
    DAT_5445d540 = DAT_5445d540 + -1;
    if (DAT_5445d728 == 0) {
      FUN_54453d50();
    }
    __ioterm();
    __mtterm();
    FUN_54454020();
    return 1;
  }
  return 0;
}



/* ==== entry @ 54452d60 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 54452d60-54452e2d
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_5445d540 = DAT_5445d540 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_5445d540 < 1) {
      return 0;
    }
    DAT_5445d540 = DAT_5445d540 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_54460000 != (code *)0x0) {
      iVar2 = (*DAT_54460000)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_54452c10(param_1,param_2);
      goto LAB_54452dd9;
    }
LAB_54452de7:
    if (iVar1 != 0) goto LAB_54452dfa;
  }
  else {
LAB_54452dd9:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_54446e20();
      goto LAB_54452de7;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_54454020();
  }
LAB_54452dfa:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_54452c10(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_54460000 != (code *)0x0)) {
      iVar1 = (*DAT_54460000)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 54452e30 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 54452e30-54452e67
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drm24f_dll__1979388abcfd/termination-fragment-evidence.json; original detector mapped this continuation after __exit to parent 54452e30; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drm24f_dll__1979388abcfd/termination-fragment-evidence.json;
   original detector mapped this continuation after __exit to parent 54452e30; retain original
   instructions in owner, remove artificial standalone fragment entry */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_5445d550 == 1) || ((DAT_5445d550 == 0 && (DAT_5445d554 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_54454ae0(param_1);
  (*(code *)PTR___exit_5445d54c)(0xff);
  return;
}



/* ==== __ftol @ 54452e68 ==== 
 * signature: longlong __stdcall __ftol(void)
 * body: 54452e68-54452e8e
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



/* ==== FUN_54452e90 @ 54452e90 ==== 
 * signature: uint __cdecl FUN_54452e90(int param_1, uint param_2, ushort param_3, undefined4 param_4, uint param_5, uint param_6)
 * body: 54452e90-54452fa6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl
FUN_54452e90(int param_1,uint param_2,ushort param_3,undefined4 param_4,uint param_5,uint param_6)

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
    fVar3 = fVar1 * (float10)_DAT_5445d588;
    param_1 = SUB104(fVar3,0);
    param_3 = (ushort)((unkuint10)fVar3 >> 0x40);
    param_2 = (uint)((unkuint10)fVar3 >> 0x20);
  }
  uVar2 = param_2 * 2 ^ 0xe000000;
  if ((uVar2 & 0xe000000) != 0) {
    return uVar2;
  }
  uVar2 = (param_2 & 0x7fffffff) >> 0x1b;
  if ((&DAT_5445d570)[uVar2] != '\0') {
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



/* ==== FUN_54452fa7 @ 54452fa7 ==== 
 * signature: float10 __stdcall FUN_54452fa7(void)
 * body: 54452fa7-54453445
 */

float10 FUN_54452fa7(void)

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
    FUN_54452e90(iVar2,uVar9,uVar16,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0;
  case 9:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
    in_ST1 = extraout_ST1;
  case 10:
    FUN_54452e90(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST1,0),
                 (uint)((unkuint10)in_ST1 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST1 >> 0x40)));
    return extraout_ST0_00;
  case 0xb:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
    in_ST1 = extraout_ST1_00;
  case 0xc:
    FUN_54452e90(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST1,0),
                 (uint)((unkuint10)in_ST1 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST1 >> 0x40)));
    return in_ST0;
  case 0xd:
    FUN_54452e90(iVar23,uVar24,uVar25,iVar2,uVar9,CONCAT22(in_stack_ffffffea,uVar16));
    return extraout_ST0_01;
  case 0xe:
    FUN_54452e90(iVar2,uVar9,uVar16,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0xf:
    FUN_54452e90(iVar2,uVar9,uVar16,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_02;
  case 0x10:
    FUN_54452e90(iVar3,uVar10,uVar17,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_03;
  case 0x11:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x12:
    FUN_54452e90(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST2,(uint)((unkuint10)in_ST2 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST2 >> 0x40)));
    return extraout_ST0_04;
  case 0x13:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x14:
    FUN_54452e90(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST2,(uint)((unkuint10)in_ST2 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST2 >> 0x40)));
    return in_ST0;
  case 0x15:
    FUN_54452e90(iVar23,uVar24,uVar25,iVar3,uVar10,CONCAT22(in_stack_ffffffea,uVar17));
    return extraout_ST1_01;
  case 0x16:
    FUN_54452e90(iVar3,uVar10,uVar17,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x17:
    FUN_54452e90(iVar3,uVar10,uVar17,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST1_02;
  case 0x18:
    FUN_54452e90(iVar4,uVar11,uVar18,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_05;
  case 0x19:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x1a:
    FUN_54452e90(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST3,(uint)((unkuint10)in_ST3 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST3 >> 0x40)));
    return extraout_ST0_06;
  case 0x1b:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x1c:
    FUN_54452e90(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST3,(uint)((unkuint10)in_ST3 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST3 >> 0x40)));
    return in_ST0;
  case 0x1d:
    FUN_54452e90(iVar23,uVar24,uVar25,iVar4,uVar11,CONCAT22(in_stack_ffffffea,uVar18));
    return in_ST4;
  case 0x1e:
    FUN_54452e90(iVar4,uVar11,uVar18,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x1f:
    FUN_54452e90(iVar4,uVar11,uVar18,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST4;
  case 0x20:
    FUN_54452e90(iVar5,uVar12,uVar19,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_07;
  case 0x21:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x22:
    FUN_54452e90(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST4,0),
                 (uint)((unkuint10)in_ST4 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST4 >> 0x40)));
    return extraout_ST0_08;
  case 0x23:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x24:
    FUN_54452e90(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST4,0),
                 (uint)((unkuint10)in_ST4 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST4 >> 0x40)));
    return in_ST0;
  case 0x25:
    FUN_54452e90(iVar23,uVar24,uVar25,iVar5,uVar12,CONCAT22(in_stack_ffffffea,uVar19));
    return in_ST5;
  case 0x26:
    FUN_54452e90(iVar5,uVar12,uVar19,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x27:
    FUN_54452e90(iVar5,uVar12,uVar19,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST5;
  case 0x28:
    FUN_54452e90(iVar6,uVar13,uVar20,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_09;
  case 0x29:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x2a:
    FUN_54452e90(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST5,0),
                 (uint)((unkuint10)in_ST5 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST5 >> 0x40)));
    return extraout_ST0_10;
  case 0x2b:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x2c:
    FUN_54452e90(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST5,0),
                 (uint)((unkuint10)in_ST5 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST5 >> 0x40)));
    return in_ST0;
  case 0x2d:
    FUN_54452e90(iVar23,uVar24,uVar25,iVar6,uVar13,CONCAT22(in_stack_ffffffea,uVar20));
    return in_ST6;
  case 0x2e:
    FUN_54452e90(iVar6,uVar13,uVar20,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x2f:
    FUN_54452e90(iVar6,uVar13,uVar20,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST6;
  case 0x30:
    FUN_54452e90(iVar7,uVar14,uVar21,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_11;
  case 0x31:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x32:
    FUN_54452e90(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST6,0),
                 (uint)((unkuint10)in_ST6 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST6 >> 0x40)));
    return extraout_ST0_12;
  case 0x33:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x34:
    FUN_54452e90(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST6,0),
                 (uint)((unkuint10)in_ST6 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST6 >> 0x40)));
    return in_ST0;
  case 0x35:
    FUN_54452e90(iVar23,uVar24,uVar25,iVar7,uVar14,CONCAT22(in_stack_ffffffea,uVar21));
    return in_ST7;
  case 0x36:
    FUN_54452e90(iVar7,uVar14,uVar21,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x37:
    FUN_54452e90(iVar7,uVar14,uVar21,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST7;
  case 0x38:
    FUN_54452e90(iVar8,uVar15,uVar22,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_13;
  case 0x39:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x3a:
    FUN_54452e90(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST7,0),
                 (uint)((unkuint10)in_ST7 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST7 >> 0x40)));
    return extraout_ST0_14;
  case 0x3b:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x3c:
    FUN_54452e90(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST7,0),
                 (uint)((unkuint10)in_ST7 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST7 >> 0x40)));
    return in_ST0;
  case 0x3d:
    FUN_54452e90(iVar23,uVar24,uVar25,iVar8,uVar15,CONCAT22(in_stack_ffffffea,uVar22));
    return in_ST7;
  case 0x3e:
    FUN_54452e90(iVar8,uVar15,uVar22,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x3f:
    FUN_54452e90(iVar8,uVar15,uVar22,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST7;
  }
}



/* ==== __fdivp_sti_st @ 54453446 ==== 
 * signature: undefined __stdcall __fdivp_sti_st(void)
 * body: 54453446-54453458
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
  
  FUN_54452e90((int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),(ushort)((unkuint10)in_ST0 >> 0x40),
               (int)in_ST1,(uint)((unkuint10)in_ST1 >> 0x20),
               CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST1 >> 0x40)));
  return;
}



/* ==== __fdivrp_sti_st @ 54453459 ==== 
 * signature: undefined __stdcall __fdivrp_sti_st(void)
 * body: 54453459-5445346b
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
  
  FUN_54452e90((int)in_ST1,(uint)((unkuint10)in_ST1 >> 0x20),(ushort)((unkuint10)in_ST1 >> 0x40),
               (int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),
               CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST0 >> 0x40)));
  return;
}



/* ==== __adj_fdiv_m32 @ 5445346c ==== 
 * signature: undefined4 __stdcall __adj_fdiv_m32(uint param_1)
 * body: 5445346c-544534b7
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



/* ==== FUN_544534b8 @ 544534b8 ==== 
 * signature: undefined4 __stdcall FUN_544534b8(undefined4 param_1, uint param_2)
 * body: 544534b8-54453503
 */

undefined4 FUN_544534b8(undefined4 param_1,uint param_2)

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



/* ==== FUN_54453504 @ 54453504 ==== 
 * signature: undefined4 __stdcall FUN_54453504(void)
 * body: 54453504-54453537
 */

undefined4 FUN_54453504(void)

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



/* ==== FUN_54453538 @ 54453538 ==== 
 * signature: undefined4 __stdcall FUN_54453538(void)
 * body: 54453538-5445356b
 */

undefined4 FUN_54453538(void)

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



/* ==== __adj_fdivr_m32 @ 5445356c ==== 
 * signature: undefined4 __stdcall __adj_fdivr_m32(uint param_1)
 * body: 5445356c-544535b7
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



/* ==== __adj_fdivr_m64 @ 544535b8 ==== 
 * signature: undefined4 __stdcall __adj_fdivr_m64(undefined4 param_1, uint param_2)
 * body: 544535b8-54453603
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



/* ==== FUN_54453604 @ 54453604 ==== 
 * signature: undefined4 __stdcall FUN_54453604(void)
 * body: 54453604-54453637
 */

undefined4 FUN_54453604(void)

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



/* ==== FUN_54453638 @ 54453638 ==== 
 * signature: undefined4 __stdcall FUN_54453638(void)
 * body: 54453638-5445366b
 */

undefined4 FUN_54453638(void)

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



/* ==== FUN_5445366c @ 5445366c ==== 
 * signature: undefined4 __stdcall FUN_5445366c(void)
 * body: 5445366c-54453680
 */

undefined4 FUN_5445366c(void)

{
  undefined4 in_EAX;
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined2 in_stack_ffffffe6;
  
  FUN_54452e90((int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),(ushort)((unkuint10)in_ST0 >> 0x40),
               (int)in_ST1,(uint)((unkuint10)in_ST1 >> 0x20),
               CONCAT22(in_stack_ffffffe6,(short)((unkuint10)in_ST1 >> 0x40)));
  return in_EAX;
}



/* ==== FUN_54453681 @ 54453681 ==== 
 * signature: undefined4 __stdcall FUN_54453681(void)
 * body: 54453681-54453695
 */

undefined4 FUN_54453681(void)

{
  undefined4 in_EAX;
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined2 in_stack_ffffffe6;
  
  FUN_54452e90((int)in_ST1,(uint)((unkuint10)in_ST1 >> 0x20),(ushort)((unkuint10)in_ST1 >> 0x40),
               (int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),
               CONCAT22(in_stack_ffffffe6,(short)((unkuint10)in_ST0 >> 0x40)));
  return in_EAX;
}



/* ==== FUN_54453696 @ 54453696 ==== 
 * signature: undefined4 __cdecl FUN_54453696(undefined4 param_1, uint param_2, ushort param_3)
 * body: 54453696-5445389b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_54453696(undefined4 param_1,uint param_2,ushort param_3)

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
       ((&DAT_5445d58c)[(param_2._2_2_ & 0x7800) >> 0xb] != '\0')) && ((param_3 & 0x7fff) != 0x7fff)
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
        fVar3 = fVar3 * (float10)_DAT_5445d5bc;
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



/* ==== FUN_5445389c @ 5445389c ==== 
 * signature: float10 __stdcall FUN_5445389c(void)
 * body: 5445389c-5445394d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_5445389c(void)

{
  float10 in_ST0;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 in_ST1;
  uint uVar2;
  float10 fVar1;
  
  uVar2 = (uint)((unkuint10)in_ST1 >> 0x20);
  if (((uint)((unkuint10)in_ST1 >> 0x30) & 0x7fff0000) != 0) {
    FUN_54453696(SUB104(in_ST1,0),uVar2,(ushort)((unkuint10)in_ST1 >> 0x40));
    return extraout_ST0;
  }
  if (SUB104(in_ST1,0) != 0 || uVar2 != 0) {
    fVar1 = in_ST1 * (float10)_DAT_5445d5a4;
    FUN_54453696(SUB104(fVar1,0),(uint)((unkuint10)fVar1 >> 0x20),(ushort)((unkuint10)fVar1 >> 0x40)
                );
    return extraout_ST0_00;
  }
  return in_ST0 - (float10)(unkint10)(in_ST0 / in_ST1) * in_ST1;
}



/* ==== FUN_5445394e @ 5445394e ==== 
 * signature: undefined4 __cdecl FUN_5445394e(undefined4 param_1, uint param_2, ushort param_3)
 * body: 5445394e-54453b53
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_5445394e(undefined4 param_1,uint param_2,ushort param_3)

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
       ((&DAT_5445d58c)[(param_2._2_2_ & 0x7800) >> 0xb] != '\0')) && ((param_3 & 0x7fff) != 0x7fff)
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
        fVar3 = fVar3 * (float10)_DAT_5445d5bc;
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



/* ==== FUN_54453b54 @ 54453b54 ==== 
 * signature: float10 __stdcall FUN_54453b54(void)
 * body: 54453b54-54453c08
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_54453b54(void)

{
  float10 in_ST0;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 in_ST1;
  uint uVar2;
  float10 fVar1;
  
  uVar2 = (uint)((unkuint10)in_ST1 >> 0x20);
  if (((uint)((unkuint10)in_ST1 >> 0x30) & 0x7fff0000) != 0) {
    FUN_5445394e(SUB104(in_ST1,0),uVar2,(ushort)((unkuint10)in_ST1 >> 0x40));
    return extraout_ST0;
  }
  if (SUB104(in_ST1,0) != 0 || uVar2 != 0) {
    fVar1 = in_ST1 * (float10)_DAT_5445d5a4;
    FUN_5445394e(SUB104(fVar1,0),(uint)((unkuint10)fVar1 >> 0x20),(ushort)((unkuint10)fVar1 >> 0x40)
                );
    return extraout_ST0_00;
  }
  return in_ST0 - (float10)(unkint10)(in_ST0 / in_ST1) * in_ST1;
}



/* ==== FUN_54453c09 @ 54453c09 ==== 
 * signature: undefined __stdcall FUN_54453c09(void)
 * body: 54453c09-54453c0e
 */

void FUN_54453c09(void)

{
  FUN_5445389c();
  return;
}



/* ==== FUN_54453c0f @ 54453c0f ==== 
 * signature: undefined __stdcall FUN_54453c0f(void)
 * body: 54453c0f-54453c14
 */

void FUN_54453c0f(void)

{
  FUN_54453b54();
  return;
}



/* ==== FUN_54453c15 @ 54453c15 ==== 
 * signature: undefined1[10] __stdcall FUN_54453c15(void)
 * body: 54453c15-54453c17
 */

undefined1  [10] FUN_54453c15(void)

{
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined1 auVar1 [10];
  
  auVar1 = (undefined1  [10])fpatan(in_ST1,in_ST0);
  return auVar1;
}



/* ==== FUN_54453c18 @ 54453c18 ==== 
 * signature: float10 __stdcall FUN_54453c18(void)
 * body: 54453c18-54453c1a
 */

float10 FUN_54453c18(void)

{
  unkbyte10 in_ST0;
  
  fptan(in_ST0);
  return (float10)1;
}



/* ==== __fpmath @ 54453c20 ==== 
 * signature: void __cdecl __fpmath(int param_1)
 * body: 54453c20-54453c36
 * note: Library Function - Single Match  __fpmath  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fpmath
   
   Library: Visual Studio 1998 Release */

void __cdecl __fpmath(int param_1)

{
  FUN_54453c50();
  DAT_5445d6dc = FUN_54454d40();
  __setdefaultprecision();
  return;
}



/* ==== FUN_54453c40 @ 54453c40 ==== 
 * signature: undefined __stdcall FUN_54453c40(void)
 * body: 54453c40-54453c40
 */

void FUN_54453c40(void)

{
  return;
}



/* ==== FUN_54453c50 @ 54453c50 ==== 
 * signature: undefined __stdcall FUN_54453c50(void)
 * body: 54453c50-54453c87
 */

void FUN_54453c50(void)

{
  PTR_FUN_5445dd44 = FUN_54454ed0;
  PTR_FUN_5445dd48 = FUN_54454f50;
  PTR_FUN_5445dd4c = FUN_54454e60;
  PTR_FUN_5445dd50 = FUN_54454f30;
  PTR_FUN_5445dd40 = FUN_544552f0;
  PTR_FUN_5445dd54 = FUN_544552f0;
  return;
}



/* ==== FUN_54453c90 @ 54453c90 ==== 
 * signature: undefined __cdecl FUN_54453c90(SIZE_T param_1)
 * body: 54453c90-54453c9f
 */

void __cdecl FUN_54453c90(SIZE_T param_1)

{
  FUN_544553b0(param_1,1);
  return;
}



/* ==== FUN_54453ca0 @ 54453ca0 ==== 
 * signature: undefined __cdecl FUN_54453ca0(LPVOID param_1)
 * body: 54453ca0-54453cad
 */

void __cdecl FUN_54453ca0(LPVOID param_1)

{
  FUN_54455410(param_1);
  return;
}



/* ==== FUN_54453cb0 @ 54453cb0 ==== 
 * signature: undefined __cdecl FUN_54453cb0(uint param_1, int param_2, uint param_3, int param_4)
 * body: 54453cb0-54453cb9
 */

void __cdecl FUN_54453cb0(uint param_1,int param_2,uint param_3,int param_4)

{
  __ctrandisp2(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_54453cba @ 54453cba ==== 
 * signature: undefined __cdecl FUN_54453cba(uint param_1, int param_2)
 * body: 54453cba-54453cc3
 */

void __cdecl FUN_54453cba(uint param_1,int param_2)

{
  __ctrandisp1(param_1,param_2);
  return;
}



/* ==== FUN_54453cc4 @ 54453cc4 ==== 
 * signature: undefined __cdecl FUN_54453cc4(uint param_1, int param_2)
 * body: 54453cc4-54453cca
 */

void __cdecl FUN_54453cc4(uint param_1,int param_2)

{
  __ctrandisp1(param_1,param_2);
  return;
}



/* ==== FUN_54453ccb @ 54453ccb ==== 
 * signature: undefined __cdecl FUN_54453ccb(uint param_1, int param_2)
 * body: 54453ccb-54453cd1
 */

void __cdecl FUN_54453ccb(uint param_1,int param_2)

{
  __ctrandisp1(param_1,param_2);
  return;
}



/* ==== FUN_54453cd2 @ 54453cd2 ==== 
 * signature: undefined __fastcall FUN_54453cd2(undefined4 param_1)
 * body: 54453cd2-54453cdb
 */

void __fastcall FUN_54453cd2(undefined4 param_1)

{
  __cintrindisp2(param_1,0x5445dd9a);
  return;
}



/* ==== FUN_54453cdc @ 54453cdc ==== 
 * signature: undefined __fastcall FUN_54453cdc(undefined4 param_1)
 * body: 54453cdc-54453ce5
 */

void __fastcall FUN_54453cdc(undefined4 param_1)

{
  __cintrindisp1(param_1,0x5445de0a);
  return;
}



/* ==== FUN_54453ce6 @ 54453ce6 ==== 
 * signature: undefined __fastcall FUN_54453ce6(undefined4 param_1)
 * body: 54453ce6-54453cec
 */

void __fastcall FUN_54453ce6(undefined4 param_1)

{
  __cintrindisp1(param_1,0x5445ddea);
  return;
}



/* ==== FUN_54453ced @ 54453ced ==== 
 * signature: undefined __fastcall FUN_54453ced(undefined4 param_1)
 * body: 54453ced-54453cf3
 */

void __fastcall FUN_54453ced(undefined4 param_1)

{
  __cintrindisp1(param_1,0x5445de2a);
  return;
}



/* ==== __cinit @ 54453d00 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 54453d00-54453d2f
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (PTR___fpmath_5445d6e0 != (undefined *)0x0) {
    (*(code *)PTR___fpmath_5445d6e0)();
  }
  __initterm((undefined4 *)&DAT_5445b008,(undefined4 *)&DAT_5445b010);
  iVar1 = __initterm((undefined4 *)&DAT_5445b000,(undefined4 *)&DAT_5445b004);
  return iVar1;
}



/* ==== __exit @ 54453d30 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 54453d30-54453d41
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_54453d60(_Code,1,0);
  return;
}



/* ==== FUN_54453d50 @ 54453d50 ==== 
 * signature: undefined __stdcall FUN_54453d50(void)
 * body: 54453d50-54453d5e
 */

void FUN_54453d50(void)

{
  FUN_54453d60(0,0,1);
  return;
}



/* ==== FUN_54453d60 @ 54453d60 ==== 
 * signature: undefined __cdecl FUN_54453d60(UINT param_1, int param_2, int param_3)
 * body: 54453d60-54453dec
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drm24f_dll__1979388abcfd/termination-fragment-evidence.json; original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 54453d60; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drm24f_dll__1979388abcfd/termination-fragment-evidence.json;
   original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 54453d60;
   retain original instructions in owner, remove artificial standalone fragment entry */

void __cdecl FUN_54453d60(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_54453df0();
  DAT_5445d728 = 1;
  DAT_5445d724 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_5445fff8 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_5445fff4 + -4), DAT_5445fff8 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_5445fff8 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_5445b014,(undefined4 *)&DAT_5445b01c);
  }
  __initterm((undefined4 *)&DAT_5445b020,(undefined4 *)&DAT_5445b024);
  if (param_3 != 0) {
    FUN_54453e00();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_54453df0 @ 54453df0 ==== 
 * signature: undefined __stdcall FUN_54453df0(void)
 * body: 54453df0-54453dfa
 */

void FUN_54453df0(void)

{
  __lock(0xd);
  return;
}



/* ==== FUN_54453e00 @ 54453e00 ==== 
 * signature: undefined __stdcall FUN_54453e00(void)
 * body: 54453e00-54453e0a
 */

void FUN_54453e00(void)

{
  FUN_544559c0(0xd);
  return;
}



/* ==== __initterm @ 54453e10 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 54453e10-54453e2f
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



/* ==== __mtinit @ 54453e30 ==== 
 * signature: int __cdecl __mtinit(void)
 * body: 54453e30-54453e8f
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
  DAT_5445d72c = TlsAlloc();
  if (DAT_5445d72c == 0xffffffff) {
    return 0;
  }
  _Ptd = FUN_54455ac0(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_5445d72c,_Ptd);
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



/* ==== __mtterm @ 54453e90 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 54453e90-54453eb0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_5445d72c != 0xffffffff) {
    TlsFree(DAT_5445d72c);
    DAT_5445d72c = 0xffffffff;
  }
  return;
}



/* ==== __initptd @ 54453ec0 ==== 
 * signature: void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
 * body: 54453ec0-54453ed2
 * note: Library Function - Single Match  __initptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_5445df10;
  _Ptd->_holdrand = 1;
  return;
}



/* ==== __getptd @ 54453ee0 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 54453ee0-54453f4e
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
  _Ptd = TlsGetValue(DAT_5445d72c);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = FUN_54455ac0(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_5445d72c,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_54453f43;
      }
    }
    __amsg_exit(0x10);
  }
LAB_54453f43:
  SetLastError(dwErrCode);
  return _Ptd;
}



/* ==== __freeptd @ 54453f50 ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 54453f50-54453ff0
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_5445d72c != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_5445d72c), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        FUN_54455410(_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        FUN_54455410(_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        FUN_54455410(_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        FUN_54455410(_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        FUN_54455410(_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (LPVOID)0x0) {
        FUN_54455410(_Ptd->_gmtimebuf);
      }
      FUN_54455410(_Ptd);
    }
    TlsSetValue(DAT_5445d72c,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== FUN_54454000 @ 54454000 ==== 
 * signature: undefined __stdcall FUN_54454000(void)
 * body: 54454000-54454014
 */

void FUN_54454000(void)

{
  DAT_5445fff0 = HeapCreate(0,0x1000,0);
  return;
}



/* ==== FUN_54454020 @ 54454020 ==== 
 * signature: undefined __stdcall FUN_54454020(void)
 * body: 54454020-5445402c
 */

void FUN_54454020(void)

{
  HeapDestroy(DAT_5445fff0);
  return;
}



/* ==== FUN_54454030 @ 54454030 ==== 
 * signature: undefined __stdcall FUN_54454030(void)
 * body: 54454030-5445420a
 */

void FUN_54454030(void)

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
  
  puVar1 = (undefined4 *)FUN_54455390(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_5445fee0 = 0x20;
  DAT_5445fef0 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar6;
    } while (puVar6 < DAT_5445fef0 + 0x120);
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
    if ((int)DAT_5445fee0 < (int)UVar4) {
      piVar7 = &DAT_5445fef4;
      do {
        puVar1 = (undefined4 *)FUN_54455390(0x480);
        UVar5 = DAT_5445fee0;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar7 = (int)puVar1;
        DAT_5445fee0 = DAT_5445fee0 + 0x20;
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
      } while ((int)DAT_5445fee0 < (int)UVar4);
    }
    uVar8 = 0;
    if (0 < (int)UVar5) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar10 & 1) != 0)) &&
           (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)) {
          puVar1 = (undefined4 *)
                   ((uVar8 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_5445fef0 + ((int)(uVar8 & 0xffffffe7) >> 3)));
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
    piVar7 = (int *)((int)DAT_5445fef0 + iVar9);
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
  SetHandleCount(DAT_5445fee0);
  return;
}



/* ==== __ioterm @ 54454210 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 54454210-54454264
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = &DAT_5445fef0;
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
      FUN_54455410((LPVOID)*puVar2);
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_5445fff0);
  return;
}



/* ==== FUN_54454270 @ 54454270 ==== 
 * signature: undefined __stdcall FUN_54454270(void)
 * body: 54454270-5445434a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_54454270(void)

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
  cVar1 = *DAT_5445d544;
  pcVar6 = DAT_5445d544;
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
  piVar2 = (int *)FUN_54455390(iVar7 * 4 + 4);
  _DAT_5445d70c = piVar2;
  if (piVar2 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_5445d544;
  pcVar6 = DAT_5445d544;
  do {
    if (cVar1 == '\0') {
      FUN_54455410(DAT_5445d544);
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
      iVar7 = FUN_54455390(~uVar3);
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



/* ==== __setargv @ 54454350 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 54454350-544543ea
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
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_5445ed60,0x104);
  _DAT_5445d71c = &DAT_5445ed60;
  pbVar2 = &DAT_5445ed60;
  if (*DAT_5445fffc != 0) {
    pbVar2 = DAT_5445fffc;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_54455390(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_5445d704 = puVar1;
  _DAT_5445d700 = local_8 + -1;
  return local_8 + -1;
}



/* ==== parse_cmdline @ 544543f0 ==== 
 * signature: undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 544543f0-544545c1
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
      if (((*(byte *)((int)&DAT_5445d760 + *pbVar6 + 1) & 4) != 0) &&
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
      if ((*(byte *)((int)&DAT_5445d760 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_54454460;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_54454460:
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
          if ((*(byte *)((int)&DAT_5445d760 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_54454591;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_5445d760 + bVar1 + 1) & 4) != 0) {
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
LAB_54454591:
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



/* ==== FUN_544545d0 @ 544545d0 ==== 
 * signature: undefined4 __cdecl FUN_544545d0(int param_1)
 * body: 544545d0-544547f2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_544545d0(int param_1)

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
  if (CodePage == DAT_5445d864) {
    FUN_544559c0(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_544559c0(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_5445d888;
  do {
    if (*pUVar3 == CodePage) {
      uVar6 = 0;
      puVar10 = &DAT_5445d760;
      for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_5445d898 + (local_18 * 6 + uVar6) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_5445d880)[uVar6];
            do {
              pbVar1 = (byte *)((int)&DAT_5445d760 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 4);
      DAT_5445d864 = CodePage;
      _DAT_5445d868 = _CPtoLCID(CodePage);
      DAT_5445d874 = *(undefined4 *)(&DAT_5445d890 + local_18 * 0x30);
      DAT_5445d870 = *(undefined4 *)(&DAT_5445d88c + local_18 * 0x30);
      DAT_5445d878 = *(undefined4 *)(local_18 * 0x30 + 0x5445d894);
      FUN_544559c0(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_5445d978);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_5445d760;
    for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_5445d868 = 0;
      DAT_5445d864 = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar6 = (uint)*pBVar8;
        if (uVar6 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_5445d760 + uVar6 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar6 = uVar6 + 1;
          } while (uVar6 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar6 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_5445d760 + uVar6 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0xff);
      DAT_5445d864 = CodePage;
      _DAT_5445d868 = _CPtoLCID(CodePage);
    }
    DAT_5445d870 = 0;
    DAT_5445d874 = 0;
    DAT_5445d878 = 0;
    FUN_544559c0(0x19);
    return 0;
  }
  if (DAT_5445d87c == 0) {
    FUN_544559c0(0x19);
    return 0xffffffff;
  }
  setSBCS();
  FUN_544559c0(0x19);
  return 0;
}



/* ==== getSystemCP @ 54454800 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 54454800-5445484c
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
    DAT_5445d87c = 1;
                    /* WARNING: Could not recover jumptable at 0x5445481d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_5445d87c = 1;
                    /* WARNING: Could not recover jumptable at 0x54454832. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_5445dfb0;
  }
  DAT_5445d87c = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 54454850 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 54454850-54454887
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



/* ==== setSBCS @ 544548b0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 544548b0-544548db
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
  
  puVar2 = &DAT_5445d760;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_5445d870 = 0;
  DAT_5445d864 = 0;
  _DAT_5445d868 = 0;
  DAT_5445d874 = 0;
  DAT_5445d878 = 0;
  return;
}



/* ==== FUN_544548e0 @ 544548e0 ==== 
 * signature: undefined __stdcall FUN_544548e0(void)
 * body: 544548e0-544548ea
 */

void FUN_544548e0(void)

{
  FUN_544545d0(-3);
  return;
}



/* ==== FUN_544548f0 @ 544548f0 ==== 
 * signature: LPSTR __stdcall FUN_544548f0(void)
 * body: 544548f0-54454a8a
 */

LPSTR FUN_544548f0(void)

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
  if (DAT_5445d97c == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_5445d97c = 2;
    }
    else {
      DAT_5445d97c = 1;
    }
  }
  if (DAT_5445d97c != 1) {
    if (DAT_5445d97c != 2) {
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
    pCVar4 = (LPSTR)FUN_54455390((SIZE_T)pcVar7);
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
  if ((cbMultiByte != 0) && (pCVar4 = (LPSTR)FUN_54455390(cbMultiByte), pCVar4 != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,pCVar4,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_54455410(pCVar4);
      pCVar4 = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return pCVar4;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (LPSTR)0x0;
}



/* ==== FUN_54454a90 @ 54454a90 ==== 
 * signature: undefined __cdecl FUN_54454a90(undefined4 param_1)
 * body: 54454a90-54454a99
 */

void __cdecl FUN_54454a90(undefined4 param_1)

{
  DAT_5445d554 = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 54454aa0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 54454aa0-54454adc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_5445d550 == 1) || ((DAT_5445d550 == 0 && (DAT_5445d554 == 1)))) {
    FUN_54454ae0(0xfc);
    if (DAT_5445dc70 != (code *)0x0) {
      (*DAT_5445dc70)();
    }
    FUN_54454ae0(0xff);
  }
  return;
}



/* ==== FUN_54454ae0 @ 54454ae0 ==== 
 * signature: undefined __cdecl FUN_54454ae0(int param_1)
 * body: 54454ae0-54454ccd
 */

void __cdecl FUN_54454ae0(int param_1)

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
  piVar4 = &DAT_5445dbe8;
  do {
    if (*piVar4 == param_1) break;
    piVar4 = piVar4 + 2;
    iVar2 = iVar2 + 1;
  } while (piVar4 < &DAT_5445dc70);
  if ((&DAT_5445dbe8)[iVar2 * 2] == param_1) {
    if ((DAT_5445d550 == 1) || ((DAT_5445d550 == 0 && (DAT_5445d554 == 1)))) {
      hFile = *(HANDLE *)(DAT_5445fef0 + 0x48);
      if (hFile == (HANDLE)0xffffffff) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar2 * 8 + 0x5445dbec);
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
        pcVar8 = s_<program_name_unknown>_5445dcc0;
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
        FUN_54455bc0(pcVar8,&DAT_5445dcbc,3);
      }
      pcVar9 = s_Runtime_Error__Program__5445dca0;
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
      pcVar8 = (char *)&DAT_5445dc9c;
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
      pcVar8 = *(char **)(iVar2 * 8 + 0x5445dbec);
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
      ___crtMessageBoxA(local_1a4,s_Microsoft_Visual_C___Runtime_Lib_5445dc74,0x12010);
      return;
    }
  }
  return;
}



/* ==== __setdefaultprecision @ 54454cd0 ==== 
 * signature: undefined __stdcall __setdefaultprecision(void)
 * body: 54454cd0-54454ce2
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



/* ==== __ms_p5_test_fdiv @ 54454cf0 ==== 
 * signature: undefined1 __stdcall __ms_p5_test_fdiv(void)
 * body: 54454cf0-54454d3e
 * note: Library Function - Single Match  __ms_p5_test_fdiv  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ms_p5_test_fdiv
   
   Library: Visual Studio 1998 Release */

undefined1 __ms_p5_test_fdiv(void)

{
  return 0;
}



/* ==== FUN_54454d40 @ 54454d40 ==== 
 * signature: undefined4 __stdcall FUN_54454d40(void)
 * body: 54454d40-54454e55
 */

undefined4 FUN_54454d40(void)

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
  hModule = LoadLibraryA(s_KERNEL32_5445dd30);
  if (hModule == (HMODULE)0x0) {
    return 0;
  }
  pFVar2 = GetProcAddress(hModule,s_GetProcessAffinityMask_5445dd18);
  if (pFVar2 == (FARPROC)0x0) {
    return 0;
  }
  pFVar3 = GetProcAddress(hModule,s_GetCurrentProcess_5445dd04);
  if (pFVar3 == (FARPROC)0x0) {
    return 0;
  }
  pFVar4 = GetProcAddress(hModule,s_SetThreadAffinityMask_5445dcec);
  if (pFVar4 == (FARPROC)0x0) {
    return 0;
  }
  pFVar5 = GetProcAddress(hModule,s_GetCurrentThread_5445dcd8);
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



/* ==== FUN_54454e60 @ 54454e60 ==== 
 * signature: undefined __cdecl FUN_54454e60(char * param_1)
 * body: 54454e60-54454ec4
 */

void __cdecl FUN_54454e60(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  
  iVar2 = FUN_54455e40((int)*param_1);
  if (iVar2 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_5445dffc < 2) {
        uVar3 = *(ushort *)(PTR_DAT_5445e008 + *param_1 * 2) & 4;
      }
      else {
        uVar3 = __isctype((int)*param_1,4);
      }
    } while (uVar3 != 0);
  }
  cVar4 = *param_1;
  *param_1 = DAT_5445e000;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar4;
    bVar5 = cVar4 != '\0';
    cVar4 = cVar1;
  } while (bVar5);
  return;
}



/* ==== FUN_54454ed0 @ 54454ed0 ==== 
 * signature: undefined __cdecl FUN_54454ed0(char * param_1)
 * body: 54454ed0-54454f28
 */

void __cdecl FUN_54454ed0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (*param_1 != DAT_5445e000))) {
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
    if (*pcVar3 == DAT_5445e000) {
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



/* ==== FUN_54454f30 @ 54454f30 ==== 
 * signature: bool __cdecl FUN_54454f30(double * param_1)
 * body: 54454f30-54454f46
 */

bool __cdecl FUN_54454f30(double *param_1)

{
  return 0.0 <= *param_1;
}



/* ==== FUN_54454f50 @ 54454f50 ==== 
 * signature: undefined __cdecl FUN_54454f50(int param_1, float * param_2, char * param_3)
 * body: 54454f50-54454f9b
 */

void __cdecl FUN_54454f50(int param_1,float *param_2,char *param_3)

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



/* ==== __cftoe @ 54454fa0 ==== 
 * signature: errno_t __cdecl __cftoe(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec, int _Caps)
 * body: 54454fa0-54455016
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
  FUN_54455020(_Buf,_SizeInBytes,_Dec,&local_28.sign,'\0');
  return (errno_t)_Buf;
}



/* ==== FUN_54455020 @ 54455020 ==== 
 * signature: undefined1 * __cdecl FUN_54455020(undefined1 * param_1, int param_2, int param_3, int * param_4, char param_5)
 * body: 54455020-54455103
 */

undefined1 * __cdecl
FUN_54455020(undefined1 *param_1,int param_2,int param_3,int *param_4,char param_5)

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
    *puVar3 = DAT_5445e000;
  }
  puVar1 = (undefined4 *)(puVar3 + (uint)(param_5 == '\0') + param_2);
  *puVar1 = DAT_5445dd58;
  *(undefined2 *)(puVar1 + 1) = DAT_5445dd5c;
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



/* ==== __cftof @ 54455110 ==== 
 * signature: errno_t __cdecl __cftof(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec)
 * body: 54455110-54455177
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
  FUN_54455180(_Buf,_SizeInBytes,&local_28.sign,'\0');
  return (errno_t)_Buf;
}



/* ==== FUN_54455180 @ 54455180 ==== 
 * signature: char * __cdecl FUN_54455180(char * param_1, uint param_2, int * param_3, char param_4)
 * body: 54455180-5445523d
 */

char * __cdecl FUN_54455180(char *param_1,uint param_2,int *param_3,char param_4)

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
    *pcVar5 = DAT_5445e000;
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



/* ==== __cftog @ 54455240 ==== 
 * signature: undefined __cdecl __cftog(double * param_1, char * param_2, size_t param_3, int param_4)
 * body: 54455240-544552ea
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
    FUN_54455180(param_2,param_3,&local_28.sign,'\x01');
    return;
  }
  FUN_54455020(param_2,param_3,param_4,&local_28.sign,'\x01');
  return;
}



/* ==== FUN_544552f0 @ 544552f0 ==== 
 * signature: undefined __cdecl FUN_544552f0(double * param_1, char * param_2, int param_3, size_t param_4, int param_5)
 * body: 544552f0-54455354
 */

void __cdecl FUN_544552f0(double *param_1,char *param_2,int param_3,size_t param_4,int param_5)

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



/* ==== __shift @ 54455360 ==== 
 * signature: undefined __cdecl __shift(char * param_1, int param_2)
 * body: 54455360-5445538a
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



/* ==== FUN_54455390 @ 54455390 ==== 
 * signature: undefined __cdecl FUN_54455390(SIZE_T param_1)
 * body: 54455390-544553a3
 */

void __cdecl FUN_54455390(SIZE_T param_1)

{
  FUN_544553b0(param_1,DAT_5445e248);
  return;
}



/* ==== FUN_544553b0 @ 544553b0 ==== 
 * signature: int __cdecl FUN_544553b0(SIZE_T param_1, int param_2)
 * body: 544553b0-544553ef
 */

int __cdecl FUN_544553b0(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_544553f0(param_1);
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



/* ==== FUN_544553f0 @ 544553f0 ==== 
 * signature: undefined __cdecl FUN_544553f0(SIZE_T param_1)
 * body: 544553f0-54455404
 */

void __cdecl FUN_544553f0(SIZE_T param_1)

{
  HeapAlloc(DAT_5445fff0,0,param_1);
  return;
}



/* ==== FUN_54455410 @ 54455410 ==== 
 * signature: undefined __cdecl FUN_54455410(LPVOID param_1)
 * body: 54455410-54455427
 */

void __cdecl FUN_54455410(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_5445fff0,0,param_1);
  }
  return;
}



/* ==== CRT_pow_case_0 @ 54455430 ==== 
 * signature: undefined CRT_pow_case_0(void)
 * body: 54455430-54455440
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drm24f_dll__1979388abcfd/crt-descriptor-evidence.json; descriptor5445dd9a slot0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drm24f_dll__1979388abcfd/crt-descriptor-evidence.json;
   descriptor5445dd9a slot0 */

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
    iVar1 = FUN_544555d1();
    if (iVar1 == 0) {
      fVar4 = _DAT_5445e250;
      if (*(char *)(unaff_EBP + -0x90) < '\x01') {
        *(undefined1 *)(unaff_EBP + -0x90) = 1;
      }
      return fVar4;
    }
    in_ST1 = ABS(extraout_ST1_01);
  }
  log2(in_ST1);
  fVar4 = (float10)FUN_5445558e();
  fVar4 = (float10)1 + fVar4;
  cVar2 = extraout_CH;
  bVar3 = extraout_DL;
  Var5 = extraout_ST1;
  if ((*(byte *)(unaff_EBP + -0x9f) & 1) != 0) {
    if (DAT_5445d6dc == 1) {
      FUN_54453681();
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



/* ==== CRT_exp_case_0 @ 54455441 ==== 
 * signature: undefined CRT_exp_case_0(void)
 * body: 54455441-54455485
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drm24f_dll__1979388abcfd/crt-descriptor-evidence.json; descriptor5445de2a slot0
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drm24f_dll__1979388abcfd/crt-descriptor-evidence.json;
   descriptor5445de2a slot0 */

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
  fVar3 = (float10)FUN_5445558e();
  fVar3 = (float10)1 + fVar3;
  cVar1 = extraout_CH;
  bVar2 = extraout_DL;
  Var4 = extraout_ST1;
  if ((*(byte *)(unaff_EBP + -0x9f) & 1) != 0) {
    if (DAT_5445d6dc == 1) {
      FUN_54453681();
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



/* ==== FUN_54455486 @ 54455486 ==== 
 * signature: undefined FUN_54455486(void)
 * body: 54455486-5445549d;544554a3-544554a7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_54455486(void)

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
  
  iVar1 = FUN_544555d1();
  if (iVar1 != 0) {
    log2(ABS(extraout_ST1_01));
    fVar4 = (float10)FUN_5445558e();
    fVar4 = (float10)1 + fVar4;
    cVar2 = extraout_CH;
    bVar3 = extraout_DL;
    Var5 = extraout_ST1;
    if ((*(byte *)(unaff_EBP + -0x9f) & 1) != 0) {
      if (DAT_5445d6dc == 1) {
        FUN_54453681();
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
  fVar4 = _DAT_5445e250;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return fVar4;
}



/* ==== thunk_FUN_5445691b @ 5445549e ==== 
 * signature: float10 __stdcall thunk_FUN_5445691b(void)
 * body: 5445549e-544554a2
 * thunk to: FUN_5445691b
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drm24f_dll__1979388abcfd/crt-descriptor-evidence.json; descriptor5445dd9a slot5
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drm24f_dll__1979388abcfd/crt-descriptor-evidence.json;
   descriptor5445dd9a slot5 */

float10 thunk_FUN_5445691b(void)

{
  return (float10)1;
}



/* ==== CRT_retained_x87_544554a8 @ 544554a8 ==== 
 * signature: undefined CRT_retained_x87_544554a8(void)
 * body: 544554a8-544554b9
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drm24f_dll__1979388abcfd/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drm24f_dll__1979388abcfd/small-gap-evidence.json; Retained x87
   helper entry within the independently identified CRT arithmetic block. Complete original gap
   decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
    */

unkbyte10 CRT_retained_x87_544554a8(void)

{
  int unaff_EBP;
  unkbyte10 Var1;
  
  Var1 = _DAT_5445dd60;
  *(undefined1 *)(unaff_EBP + -0x90) = 2;
  return Var1;
}



/* ==== CRT_retained_x87_544554ba @ 544554ba ==== 
 * signature: undefined CRT_retained_x87_544554ba(void)
 * body: 544554ba-544554d3
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drm24f_dll__1979388abcfd/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drm24f_dll__1979388abcfd/small-gap-evidence.json; Retained x87
   helper entry within the independently identified CRT arithmetic block. Complete original gap
   decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
    */

float10 CRT_retained_x87_544554ba(void)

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
  fVar1 = _DAT_5445e250;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return fVar1;
}



/* ==== CRT_log10_case_1 @ 544554d4 ==== 
 * signature: undefined CRT_log10_case_1(void)
 * body: 544554d4-544554e3
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drm24f_dll__1979388abcfd/crt-descriptor-evidence.json; descriptor5445ddea slot1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drm24f_dll__1979388abcfd/crt-descriptor-evidence.json;
   descriptor5445ddea slot1 */

unkbyte10 CRT_log10_case_1(void)

{
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -0x90) = 2;
  return _DAT_5445dd6a;
}



/* ==== CRT_log10_case_3 @ 544554e4 ==== 
 * signature: undefined CRT_log10_case_3(void)
 * body: 544554e4-544554e8
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drm24f_dll__1979388abcfd/crt-descriptor-evidence.json; descriptor5445ddea slot3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drm24f_dll__1979388abcfd/crt-descriptor-evidence.json;
   descriptor5445ddea slot3 */

unkbyte10 __fastcall CRT_log10_case_3(char param_1)

{
  int unaff_EBP;
  unkbyte10 in_ST0;
  unkbyte10 Var1;
  
  if (param_1 == '\0') {
    return in_ST0;
  }
  Var1 = _DAT_5445e250;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return Var1;
}



/* ==== CRT_log10_case_0 @ 544554e9 ==== 
 * signature: undefined CRT_log10_case_0(void)
 * body: 544554e9-544554ec
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drm24f_dll__1979388abcfd/crt-descriptor-evidence.json; descriptor5445ddea slot0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drm24f_dll__1979388abcfd/crt-descriptor-evidence.json;
   descriptor5445ddea slot0 */

float10 __fastcall CRT_log10_case_0(char param_1)

{
  int unaff_EBP;
  unkbyte10 in_ST0;
  float10 fVar1;
  
  if (param_1 == '\0') {
    fVar1 = (float10)log2(in_ST0);
    return (float10)0.3010299956639812 * fVar1;
  }
  fVar1 = _DAT_5445e250;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return fVar1;
}



/* ==== CRT_log_case_0 @ 544554ed ==== 
 * signature: undefined CRT_log_case_0(void)
 * body: 544554ed-544554f7
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drm24f_dll__1979388abcfd/crt-descriptor-evidence.json; descriptor5445de0a slot0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drm24f_dll__1979388abcfd/crt-descriptor-evidence.json;
   descriptor5445de0a slot0 */

float10 __fastcall CRT_log_case_0(char param_1)

{
  int unaff_EBP;
  unkbyte10 in_ST0;
  float10 fVar1;
  
  if (param_1 == '\0') {
    fVar1 = (float10)log2(in_ST0);
    return (float10)0.6931471805599453 * fVar1;
  }
  fVar1 = _DAT_5445e250;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return fVar1;
}



/* ==== thunk_FUN_5445691b @ 544554f8 ==== 
 * signature: float10 __stdcall thunk_FUN_5445691b(void)
 * body: 544554f8-544554fc
 * thunk to: FUN_5445691b
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drm24f_dll__1979388abcfd/crt-descriptor-evidence.json; descriptor5445dd9a slot1
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drm24f_dll__1979388abcfd/crt-descriptor-evidence.json;
   descriptor5445dd9a slot1 */

float10 thunk_FUN_5445691b(void)

{
  return (float10)1;
}



/* ==== CRT_pow_case_4 @ 544554fd ==== 
 * signature: undefined CRT_pow_case_4(void)
 * body: 544554fd-54455531
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drm24f_dll__1979388abcfd/crt-descriptor-evidence.json; descriptor5445dd9a slot4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drm24f_dll__1979388abcfd/crt-descriptor-evidence.json;
   descriptor5445dd9a slot4 */

float10 CRT_pow_case_4(void)

{
  int iVar1;
  char extraout_CL;
  char extraout_CH;
  int unaff_EBP;
  float10 fVar2;
  
  iVar1 = FUN_544555d1();
  if (extraout_CL == '\0') {
    fVar2 = (float10)0;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -fVar2;
    }
  }
  else {
    *(undefined1 *)(unaff_EBP + -0x90) = 2;
    fVar2 = _DAT_5445dd60;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -_DAT_5445dd60;
    }
  }
  return fVar2;
}



/* ==== CRT_retained_x87_54455532 @ 54455532 ==== 
 * signature: undefined CRT_retained_x87_54455532(void)
 * body: 54455532-54455538
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drm24f_dll__1979388abcfd/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drm24f_dll__1979388abcfd/small-gap-evidence.json; Retained x87
   helper entry within the independently identified CRT arithmetic block. Complete original gap
   decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
    */

float10 CRT_retained_x87_54455532(void)

{
  return (float10)0;
}



/* ==== CRT_retained_x87_54455539 @ 54455539 ==== 
 * signature: undefined CRT_retained_x87_54455539(void)
 * body: 54455539-5445553f
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drm24f_dll__1979388abcfd/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drm24f_dll__1979388abcfd/small-gap-evidence.json; Retained x87
   helper entry within the independently identified CRT arithmetic block. Complete original gap
   decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
    */

unkbyte10 CRT_retained_x87_54455539(void)

{
  int unaff_EBP;
  unkbyte10 Var1;
  
  Var1 = _DAT_5445e250;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return Var1;
}



/* ==== FUN_54455540 @ 54455540 ==== 
 * signature: undefined FUN_54455540(void)
 * body: 54455540-5445556e
 */

undefined4 FUN_54455540(void)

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



/* ==== CRT_retained_x87_5445556f @ 5445556f ==== 
 * signature: undefined CRT_retained_x87_5445556f(void)
 * body: 5445556f-54455580
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drm24f_dll__1979388abcfd/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drm24f_dll__1979388abcfd/small-gap-evidence.json; Retained x87
   helper entry within the independently identified CRT arithmetic block. Complete original gap
   decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
    */

unkbyte10 CRT_retained_x87_5445556f(void)

{
  int unaff_EBP;
  unkbyte10 Var1;
  
  Var1 = _DAT_5445dd60;
  *(undefined1 *)(unaff_EBP + -0x90) = 3;
  return Var1;
}



/* ==== CRT_exp_case_3 @ 54455581 ==== 
 * signature: undefined CRT_exp_case_3(void)
 * body: 54455581-5445558d
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drm24f_dll__1979388abcfd/crt-descriptor-evidence.json; descriptor5445de2a slot3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drm24f_dll__1979388abcfd/crt-descriptor-evidence.json;
   descriptor5445de2a slot3 */

float10 __fastcall CRT_exp_case_3(char param_1)

{
  if (param_1 == '\0') {
    return _DAT_5445dd60;
  }
  return (float10)0;
}



/* ==== FUN_5445558e @ 5445558e ==== 
 * signature: undefined FUN_5445558e(void)
 * body: 5445558e-544555d0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined5 __fastcall FUN_5445558e(undefined4 param_1,undefined1 param_2)

{
  undefined4 in_EAX;
  int unaff_EBP;
  float10 in_ST0;
  float10 fVar1;
  float10 fVar2;
  undefined4 unaff_retaddr;
  
  fVar1 = ABS(in_ST0);
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)(_DAT_5445dd7e < fVar1) << 8 | (ushort)(NAN(_DAT_5445dd7e) || NAN(fVar1)) << 10 |
       (ushort)(_DAT_5445dd7e == fVar1) << 0xe;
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



/* ==== FUN_544555d1 @ 544555d1 ==== 
 * signature: undefined FUN_544555d1(void)
 * body: 544555d1-54455604
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_544555d1(void)

{
  undefined4 uVar1;
  float10 in_ST0;
  
  if (ROUND(in_ST0) == in_ST0) {
    if (ROUND(in_ST0 * (float10)_DAT_5445dd92) == in_ST0 * (float10)_DAT_5445dd92) {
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



/* ==== CRT_pow_case_15 @ 54455605 ==== 
 * signature: undefined CRT_pow_case_15(void)
 * body: 54455605-54455636
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drm24f_dll__1979388abcfd/crt-descriptor-evidence.json; descriptor5445dd9a slot15
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drm24f_dll__1979388abcfd/crt-descriptor-evidence.json;
   descriptor5445dd9a slot15 */

float10 CRT_pow_case_15(void)

{
  int iVar1;
  int unaff_EBP;
  float10 in_ST0;
  float10 in_ST1;
  undefined4 in_stack_ffffff88;
  double *in_stack_ffffff8c;
  
  iVar1 = FUN_544569e0(SUB84((double)in_ST1,0),(int)((ulonglong)(double)in_ST1 >> 0x20),
                       SUB84((double)in_ST0,0),(int)((ulonglong)(double)in_ST0 >> 0x20),
                       (undefined4 *)&stack0xffffff88,in_stack_ffffff88,in_stack_ffffff8c);
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
    return (float10)(double)CONCAT44(in_stack_ffffff8c,in_stack_ffffff88);
  }
  return (float10)(double)CONCAT44(in_stack_ffffff8c,in_stack_ffffff88);
}



/* ==== __cintrindisp2 @ 54455640 ==== 
 * signature: undefined __fastcall __cintrindisp2(undefined4 param_1, int param_2)
 * body: 54455640-5445567d
 * note: Library Function - Single Match  __cintrindisp2  Library: Visual Studio
 */

/* Library Function - Single Match
    __cintrindisp2
   
   Library: Visual Studio */

void __fastcall __cintrindisp2(undefined4 param_1,int param_2)

{
  __trandisp2(param_1,param_2);
  FUN_5445570a();
  return;
}



/* ==== __cintrindisp1 @ 5445567e ==== 
 * signature: undefined __fastcall __cintrindisp1(undefined4 param_1, int param_2)
 * body: 5445567e-544556ba
 * note: Library Function - Single Match  __cintrindisp1  Library: Visual Studio
 */

/* Library Function - Single Match
    __cintrindisp1
   
   Library: Visual Studio */

void __fastcall __cintrindisp1(undefined4 param_1,int param_2)

{
  __trandisp1(param_1,param_2);
  FUN_5445570a();
  return;
}



/* ==== __ctrandisp2 @ 544556bb ==== 
 * signature: undefined __cdecl __ctrandisp2(uint param_1, int param_2, uint param_3, int param_4)
 * body: 544556bb-54455702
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
  FUN_54455703();
  return;
}



/* ==== FUN_54455703 @ 54455703 ==== 
 * signature: undefined __stdcall FUN_54455703(void)
 * body: 54455703-54455709
 */

void FUN_54455703(void)

{
  char cVar1;
  ushort uVar2;
  int unaff_EBP;
  ushort in_FPUStatusWord;
  float10 in_ST0;
  
  *(byte *)(unaff_EBP + -0x2c8) = *(byte *)(unaff_EBP + -0x2c8) & 0xfe;
  if (DAT_5445d6d8 != 0) {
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
      goto LAB_544557d9;
    }
    uVar2 = *(ushort *)(unaff_EBP + -0x2ca) & 0x7ff0;
    if (uVar2 == 0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 4;
      in_ST0 = (float10)fscale(in_ST0,(float10)1536.0);
      if (ABS(in_ST0) < (float10)2.2250738585072014e-308) {
        in_ST0 = in_ST0 * (float10)0.0;
      }
      goto LAB_544557d9;
    }
    if (uVar2 == 0x7ff0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 3;
      in_ST0 = (float10)fscale(in_ST0,(float10)-1536.0);
      if ((float10)1.79769313486232e+308 < ABS(in_ST0)) {
        in_ST0 = in_ST0 * (float10)INFINITY;
      }
      goto LAB_544557d9;
    }
  }
  if ((*(ushort *)(unaff_EBP + -0xa4) & 0x20) != 0) {
    return;
  }
  if ((in_FPUStatusWord & 0x20) == 0) {
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x8e) = 8;
LAB_544557d9:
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



/* ==== FUN_5445570a @ 5445570a ==== 
 * signature: undefined __stdcall FUN_5445570a(void)
 * body: 5445570a-5445583a
 */

void FUN_5445570a(void)

{
  char cVar1;
  ushort uVar2;
  int unaff_EBP;
  ushort in_FPUStatusWord;
  float10 in_ST0;
  
  if (DAT_5445d6d8 != 0) {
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
      goto LAB_544557d9;
    }
    uVar2 = *(ushort *)(unaff_EBP + -0x2ca) & 0x7ff0;
    if (uVar2 == 0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 4;
      in_ST0 = (float10)fscale(in_ST0,(float10)1536.0);
      if (ABS(in_ST0) < (float10)2.2250738585072014e-308) {
        in_ST0 = in_ST0 * (float10)0.0;
      }
      goto LAB_544557d9;
    }
    if (uVar2 == 0x7ff0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 3;
      in_ST0 = (float10)fscale(in_ST0,(float10)-1536.0);
      if ((float10)1.79769313486232e+308 < ABS(in_ST0)) {
        in_ST0 = in_ST0 * (float10)INFINITY;
      }
      goto LAB_544557d9;
    }
  }
  if ((*(ushort *)(unaff_EBP + -0xa4) & 0x20) != 0) {
    return;
  }
  if ((in_FPUStatusWord & 0x20) == 0) {
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x8e) = 8;
LAB_544557d9:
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



/* ==== __ctrandisp1 @ 5445583b ==== 
 * signature: undefined __cdecl __ctrandisp1(uint param_1, int param_2)
 * body: 5445583b-5445586d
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
  FUN_54455703();
  return;
}



/* ==== __fload @ 5445586e ==== 
 * signature: float10 __cdecl __fload(uint param_1, int param_2)
 * body: 5445586e-544558a9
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



/* ==== __mtinitlocks @ 544558b0 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 544558b0-544558d9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5445de94);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5445de84);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5445de74);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5445de54);
  return extraout_EAX;
}



/* ==== __mtdeletelocks @ 544558e0 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 544558e0-54455943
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_5445de50)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_54455410((LPVOID)(&DAT_5445de50)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5445de74);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5445de84);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5445de94);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_5445de54);
  return;
}



/* ==== __lock @ 54455950 ==== 
 * signature: void __cdecl __lock(int _File)
 * body: 54455950-544559b7
 * note: Library Function - Single Match  __lock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_5445de50 + _File;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_54455390(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    __lock(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      FUN_54455410(lpCriticalSection);
    }
    FUN_544559c0(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_544559c0 @ 544559c0 ==== 
 * signature: undefined __cdecl FUN_544559c0(int param_1)
 * body: 544559c0-544559d6
 */

void __cdecl FUN_544559c0(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_5445de50)[param_1]);
  return;
}



/* ==== FID_conflict:__lock_file @ 544559e0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 544559e0-54455a15
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x5445e27f < _File) && (_File < (FILE *)0x5445e4e1)) {
    __lock(((int)(_File + -0x2a22f14) >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FUN_54455a20 @ 54455a20 ==== 
 * signature: undefined __cdecl FUN_54455a20(int param_1, int param_2)
 * body: 54455a20-54455a47
 */

void __cdecl FUN_54455a20(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    __lock(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FID_conflict:__lock_file @ 54455a50 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 54455a50-54455a85
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x5445e27f < _File) && (_File < (FILE *)0x5445e4e1)) {
    FUN_544559c0(((int)(_File + -0x2a22f14) >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FUN_54455a90 @ 54455a90 ==== 
 * signature: undefined __cdecl FUN_54455a90(int param_1, int param_2)
 * body: 54455a90-54455ab7
 */

void __cdecl FUN_54455a90(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_544559c0(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FUN_54455ac0 @ 54455ac0 ==== 
 * signature: LPVOID __cdecl FUN_54455ac0(int param_1, int param_2)
 * body: 54455ac0-54455b11
 */

LPVOID __cdecl FUN_54455ac0(int param_1,int param_2)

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
      pvVar1 = HeapAlloc(DAT_5445fff0,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_5445e248 == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = __callnewh(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}



/* ==== ___crtMessageBoxA @ 54455b20 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 54455b20-54455bb1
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
  if (DAT_5445dfb4 != (FARPROC)0x0) {
LAB_54455b6f:
    if (DAT_5445dfb8 != (FARPROC)0x0) {
      iVar1 = (*DAT_5445dfb8)();
    }
    if ((iVar1 != 0) && (DAT_5445dfbc != (FARPROC)0x0)) {
      iVar1 = (*DAT_5445dfbc)(iVar1);
    }
    iVar1 = (*DAT_5445dfb4)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_5445dff0);
  if (hModule != (HMODULE)0x0) {
    DAT_5445dfb4 = GetProcAddress(hModule,s_MessageBoxA_5445dfe4);
    if (DAT_5445dfb4 != (FARPROC)0x0) {
      DAT_5445dfb8 = GetProcAddress(hModule,s_GetActiveWindow_5445dfd4);
      DAT_5445dfbc = GetProcAddress(hModule,s_GetLastActivePopup_5445dfc0);
      goto LAB_54455b6f;
    }
  }
  return 0;
}



/* ==== FUN_54455bc0 @ 54455bc0 ==== 
 * signature: char * __cdecl FUN_54455bc0(char * param_1, char * param_2, int param_3)
 * body: 54455bc0-54455be3
 */

char * __cdecl FUN_54455bc0(char *param_1,char *param_2,int param_3)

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



/* ==== __control87 @ 54455bf0 ==== 
 * signature: uint __cdecl __control87(uint _NewValue, uint _Mask)
 * body: 54455bf0-54455c2e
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



/* ==== __controlfp @ 54455c30 ==== 
 * signature: uint __cdecl __controlfp(uint _NewValue, uint _Mask)
 * body: 54455c30-54455c47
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



/* ==== __abstract_cw @ 54455c50 ==== 
 * signature: uint __cdecl __abstract_cw(ushort param_1)
 * body: 54455c50-54455cf0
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



/* ==== __hw_cw @ 54455d00 ==== 
 * signature: undefined __stdcall __hw_cw(void)
 * body: 54455d00-54455d8c
 * note: Library Function - Single Match  __hw_cw  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __hw_cw
   
   Library: Visual Studio 1998 Release */

void __hw_cw(void)

{
  return;
}



/* ==== FUN_54455d90 @ 54455d90 ==== 
 * signature: undefined __stdcall FUN_54455d90(void)
 * body: 54455d90-54455d9a
 */

void FUN_54455d90(void)

{
  __amsg_exit(2);
  return;
}



/* ==== __isctype @ 54455da0 ==== 
 * signature: int __cdecl __isctype(int _C, int _Type)
 * body: 54455da0-54455e30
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
    return (uint)*(ushort *)(PTR_DAT_5445e008 + _C * 2) & _Type;
  }
  bVar2 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_5445e008[(uint)bVar2 * 2 + 1] & 0x80) == 0) {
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



/* ==== FUN_54455e40 @ 54455e40 ==== 
 * signature: int __cdecl FUN_54455e40(int param_1)
 * body: 54455e40-54455e83
 */

int __cdecl FUN_54455e40(int param_1)

{
  if (DAT_5445dfa0 == 0) {
    if ((0x40 < param_1) && (param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    __lock(0x15);
    param_1 = FID_conflict__tolower(param_1);
    FUN_544559c0(0x15);
  }
  return param_1;
}



/* ==== FID_conflict:_tolower @ 54455e90 ==== 
 * signature: int __cdecl FID_conflict:_tolower(int _C)
 * body: 54455e90-54455f74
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
  
  if (DAT_5445dfa0 == (_locale_t)0x0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      _C = _C + 0x20;
    }
    return _C;
  }
  if (_C < 0x100) {
    if (DAT_5445dffc < 2) {
      uVar1 = *(ushort *)(PTR_DAT_5445e008 + _C * 2) & 1;
    }
    else {
      uVar1 = __isctype(_C,1);
    }
    if (uVar1 == 0) {
      return _C;
    }
  }
  local_4 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_5445e008[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_3 = 0;
    local_4 = (byte)_C;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_2 = 0;
    local_3 = (byte)_C;
  }
  iVar2 = ___crtLCMapStringA(DAT_5445dfa0,(LPCWSTR)0x100,(DWORD)&local_4,_LpSrcStr,
                             (int)&stack0xfffffff8,(LPSTR)0x3,0,unaff_EBX,in_stack_fffffff8);
  if (iVar2 == 0) {
    return _C;
  }
  if (iVar2 == 1) {
    return in_stack_fffffff8 & 0xff;
  }
  return in_stack_fffffff8 & 0xffff;
}



/* ==== __ZeroTail @ 54455f80 ==== 
 * signature: undefined4 __cdecl __ZeroTail(int param_1, int param_2)
 * body: 54455f80-54455fe3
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



/* ==== __IncMan @ 54455ff0 ==== 
 * signature: undefined __cdecl __IncMan(int param_1, int param_2)
 * body: 54455ff0-54456052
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
  iVar3 = FUN_54457250(*puVar4,1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) -
                                            bVar1) & 0x1f),puVar4);
  iVar2 = iVar2 + -1;
  if (-1 < iVar2) {
    puVar4 = (uint *)(param_1 + iVar2 * 4);
    do {
      if (iVar3 == 0) {
        return;
      }
      iVar3 = FUN_54457250(*puVar4,1,puVar4);
      iVar2 = iVar2 + -1;
      puVar4 = puVar4 + -1;
    } while (-1 < iVar2);
  }
  return;
}



/* ==== __RoundMan @ 54456060 ==== 
 * signature: undefined4 __cdecl __RoundMan(int param_1, int param_2)
 * body: 54456060-5445610b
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



/* ==== __CopyMan @ 54456110 ==== 
 * signature: undefined __cdecl __CopyMan(undefined4 * param_1, undefined4 * param_2)
 * body: 54456110-5445612c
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



/* ==== __FillZeroMan @ 54456130 ==== 
 * signature: undefined __cdecl __FillZeroMan(undefined4 * param_1)
 * body: 54456130-5445613e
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



/* ==== __IsZeroMan @ 54456140 ==== 
 * signature: undefined4 __cdecl __IsZeroMan(int * param_1)
 * body: 54456140-5445615c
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



/* ==== FUN_54456160 @ 54456160 ==== 
 * signature: undefined __cdecl FUN_54456160(uint * param_1, int param_2)
 * body: 54456160-5445620c
 */

void __cdecl FUN_54456160(uint *param_1,int param_2)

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



/* ==== __ld12cvt @ 54456210 ==== 
 * signature: undefined4 __cdecl __ld12cvt(ushort * param_1, uint * param_2, int * param_3)
 * body: 54456210-544563da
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
        FUN_54456160(&local_18,param_3[3]);
        uVar3 = 0;
      }
      else {
        __FillZeroMan(&local_18);
        local_18 = local_18 | 0x80000000;
        FUN_54456160(&local_18,param_3[3]);
        iVar5 = param_3[5] + *param_3;
        uVar3 = 1;
      }
    }
    else {
      __CopyMan(&local_18,local_c);
      FUN_54456160(&local_18,iVar2 - iVar5);
      __RoundMan((int)&local_18,param_3[2]);
      iVar5 = 0;
      FUN_54456160(&local_18,param_3[3] + 1);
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



/* ==== FID_conflict:__ld12tod @ 544563e0 ==== 
 * signature: INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 544563e0-544563f7
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_5445e218);
  return IVar1;
}



/* ==== FID_conflict:__ld12tod @ 54456400 ==== 
 * signature: INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 54456400-54456417
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_5445e230);
  return IVar1;
}



/* ==== FID_conflict:__atodbl @ 54456420 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 54456420-54456454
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
  
  FUN_54457460((ushort *)&local_c,&local_10,(byte *)_Str,0,0,0,0);
  IVar1 = FID_conflict___ld12tod(&local_c,(_CRT_DOUBLE *)_Result);
  return IVar1;
}



/* ==== FID_conflict:__atodbl @ 54456460 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 54456460-54456494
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
  
  FUN_54457460((ushort *)&local_c,&local_10,(byte *)_Str,0,0,0,0);
  IVar1 = FID_conflict___ld12tod(&local_c,(_CRT_DOUBLE *)_Result);
  return IVar1;
}



/* ==== __fptostr @ 544564a0 ==== 
 * signature: errno_t __cdecl __fptostr(char * _Buf, size_t _SizeInBytes, int _Digits, STRFLT _PtFlt)
 * body: 544564a0-54456520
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



/* ==== __fltout2 @ 54456530 ==== 
 * signature: STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl, STRFLT _Flt, char * _ResultStr, size_t _SizeInBytes)
 * body: 54456530-544565b0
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
  
  FUN_544565c0(&local_28,(uint *)&_Dbl);
  iVar2 = FUN_54457bb0(local_28,local_24,local_20,0x11,0,&local_1c);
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



/* ==== FUN_544565c0 @ 544565c0 ==== 
 * signature: undefined __cdecl FUN_544565c0(uint * param_1, uint * param_2)
 * body: 544565c0-5445667a
 */

void __cdecl FUN_544565c0(uint *param_1,uint *param_2)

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



/* ==== FID_conflict:_memcpy @ 54456680 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 54456680-544566b6;544566c8-544566da;544566dc-544566e8;544566f8-5445671c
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
switchD_54456749_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_54456749_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_54456749_caseD_3:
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
        goto switchD_54456749_caseD_1;
      case 2:
        goto switchD_54456749_caseD_2;
      case 3:
        goto switchD_54456749_caseD_3;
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
switchD_544566b0_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_544566b0_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_544566b0_caseD_3:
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
      goto switchD_544566b0_caseD_1;
    case 2:
      goto switchD_544566b0_caseD_2;
    case 3:
      goto switchD_544566b0_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_544566e9 @ 544566e9 ==== 
 * signature: undefined4 __stdcall FUN_544566e9(void)
 * body: 544566e9-544566f6
 */

undefined4 FUN_544566e9(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_5445671d @ 5445671d ==== 
 * signature: undefined4 __fastcall FUN_5445671d(int param_1)
 * body: 5445671d-54456728
 */

undefined4 __fastcall FUN_5445671d(int param_1)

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



/* ==== FUN_54456729 @ 54456729 ==== 
 * signature: undefined4 __fastcall FUN_54456729(uint param_1, int param_2)
 * body: 54456729-5445674f;54456760-54456775;54456788-54456795
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_54456729(uint param_1,int param_2)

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
switchD_54456749_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_54456749_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_54456749_caseD_3:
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
      goto switchD_54456749_caseD_0;
    case 2:
      goto switchD_54456749_caseD_2;
    case 3:
      goto switchD_54456749_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_54456749_caseD_0;
}



/* ==== FUN_54456776 @ 54456776 ==== 
 * signature: undefined4 __stdcall FUN_54456776(void)
 * body: 54456776-54456787
 */

undefined4 FUN_54456776(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_54456796 @ 54456796 ==== 
 * signature: undefined4 __fastcall FUN_54456796(uint param_1, int param_2)
 * body: 54456796-544567c2;544567c4-544567cd
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_54456796(uint param_1,int param_2)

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



/* ==== __callnewh @ 544567d0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 544567d0-5445680d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_5445eec8 != (code *)0x0) {
    iVar1 = (*DAT_5445eec8)(_Size);
    if (iVar1 != 0) {
      FUN_544559c0(9);
      return 1;
    }
  }
  FUN_544559c0(9);
  return 0;
}



/* ==== __trandisp1 @ 54456810 ==== 
 * signature: undefined __fastcall __trandisp1(undefined4 param_1, int param_2)
 * body: 54456810-54456876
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
                    /* WARNING: Could not recover jumptable at 0x54456875. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + (char)(&DAT_5445e26c)[(byte)((bVar2 & 7) << 1 | (char)bVar2 < '\0')] + 0x10
              ))();
  return;
}



/* ==== __trandisp2 @ 54456877 ==== 
 * signature: undefined __fastcall __trandisp2(undefined4 param_1, int param_2)
 * body: 54456877-54456902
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
                    /* WARNING: Could not recover jumptable at 0x54456901. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + (char)((&DAT_5445e26c)[(byte)(cVar2 << 1 | cVar2 < '\0') & 0xf] |
                               (&DAT_5445e26c)[(byte)((bVar3 & 7) << 1 | (char)bVar3 < '\0')] << 2)
              + 0x10))();
  return;
}



/* ==== FUN_54456903 @ 54456903 ==== 
 * signature: undefined1[10] __stdcall FUN_54456903(void)
 * body: 54456903-5445690c
 */

undefined1  [10] FUN_54456903(void)

{
  undefined1 auVar1 [10];
  
  auVar1 = (undefined1  [10])FUN_544569c9();
  return auVar1;
}



/* ==== FUN_5445690d @ 5445690d ==== 
 * signature: undefined __stdcall FUN_5445690d(void)
 * body: 5445690d-54456913
 */

void FUN_5445690d(void)

{
  FUN_544569c9();
  return;
}



/* ==== FUN_54456914 @ 54456914 ==== 
 * signature: float10 __stdcall FUN_54456914(void)
 * body: 54456914-5445691a
 */

float10 FUN_54456914(void)

{
  return (float10)0;
}



/* ==== FUN_5445691b @ 5445691b ==== 
 * signature: float10 __stdcall FUN_5445691b(void)
 * body: 5445691b-54456921
 */

float10 FUN_5445691b(void)

{
  return (float10)1;
}



/* ==== FUN_54456922 @ 54456922 ==== 
 * signature: float10 __stdcall FUN_54456922(void)
 * body: 54456922-5445694c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_54456922(void)

{
  int unaff_EBP;
  unkbyte10 in_ST0;
  
  *(unkbyte10 *)(unaff_EBP + -0x9e) = in_ST0;
  if ((*(byte *)(unaff_EBP + -0x97) & 0x40) != 0) {
    *(undefined1 *)(unaff_EBP + -0x90) = 7;
    return *(float10 *)(unaff_EBP + -0x9e);
  }
  *(undefined1 *)(unaff_EBP + -0x90) = 1;
  return *(float10 *)(unaff_EBP + -0x9e) + (float10)_DAT_5445e264;
}



/* ==== FUN_5445694d @ 5445694d ==== 
 * signature: float10 __stdcall FUN_5445694d(void)
 * body: 5445694d-54456976
 */

float10 FUN_5445694d(void)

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



/* ==== FUN_54456977 @ 54456977 ==== 
 * signature: float10 __stdcall FUN_54456977(void)
 * body: 54456977-544569b5
 */

float10 FUN_54456977(void)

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
      goto LAB_544569b3;
    }
  }
  *(undefined1 *)(unaff_EBP + -0x90) = 1;
LAB_544569b3:
  return fVar2 + in_ST1;
}



/* ==== FUN_544569b6 @ 544569b6 ==== 
 * signature: undefined1[10] __stdcall FUN_544569b6(void)
 * body: 544569b6-544569c8;544569d0-544569d2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [10] FUN_544569b6(void)

{
  int unaff_EBP;
  undefined1 auVar1 [10];
  
  auVar1 = _DAT_5445e250;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return auVar1;
}



/* ==== FUN_544569c9 @ 544569c9 ==== 
 * signature: undefined __stdcall FUN_544569c9(void)
 * body: 544569c9-544569cf
 */

void FUN_544569c9(void)

{
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -0x90) = 1;
  return;
}



/* ==== FUN_544569d3 @ 544569d3 ==== 
 * signature: undefined __stdcall FUN_544569d3(void)
 * body: 544569d3-544569d9
 */

void FUN_544569d3(void)

{
  return;
}



/* ==== FUN_544569e0 @ 544569e0 ==== 
 * signature: undefined4 __cdecl FUN_544569e0(int param_1, int param_2, int param_3, int param_4, undefined4 * param_5, undefined4 param_6, double * param_7)
 * body: 544569e0-54456c27
 */

undefined4 __cdecl
FUN_544569e0(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5,undefined4 param_6,
            double *param_7)

{
  double dVar1;
  int iVar2;
  undefined4 uVar3;
  
  dVar1 = ABS((double)CONCAT44(param_2,param_1));
  if ((param_4 == 0x7ff00000) && (param_3 == 0)) {
    if (1.0 < dVar1) {
      param_5[1] = DAT_5445e594;
      *param_5 = DAT_5445e590;
      return 0;
    }
    if (dVar1 < 1.0) {
      *param_5 = 0;
      param_5[1] = 0;
      return 0;
    }
    param_5[1] = DAT_5445e59c;
    *param_5 = DAT_5445e598;
    return 1;
  }
  if ((param_4 == -0x100000) && (param_3 == 0)) {
    if (1.0 < dVar1) {
      *param_5 = 0;
      param_5[1] = 0;
      return 0;
    }
    if (dVar1 < 1.0) {
      param_5[1] = DAT_5445e594;
      *param_5 = DAT_5445e590;
      return 0;
    }
    param_5[1] = DAT_5445e59c;
    *param_5 = DAT_5445e598;
    return 1;
  }
  if ((param_2 != 0x7ff00000) || (param_1 != 0)) {
    if ((param_2 == -0x100000) && (param_1 == 0)) {
      iVar2 = FUN_54456c30(param_3,param_4);
      if (0.0 < (double)CONCAT44(param_6,param_5)) {
        if (iVar2 == 1) {
          dVar1 = -(double)CONCAT44(DAT_5445e594,DAT_5445e590);
        }
        else {
          dVar1 = (double)CONCAT44(DAT_5445e594,DAT_5445e590);
        }
        *param_7 = dVar1;
        return 0;
      }
      if ((double)CONCAT44(param_6,param_5) < 0.0) {
        if (iVar2 == 1) {
          param_1 = DAT_5445e5b4;
          uVar3 = DAT_5445e5b0;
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
    param_5[1] = DAT_5445e594;
    *param_5 = DAT_5445e590;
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



/* ==== FUN_54456c30 @ 54456c30 ==== 
 * signature: undefined4 __stdcall FUN_54456c30(undefined4 param_1, undefined4 param_2)
 * body: 54456c30-54456c33
 */

undefined4 FUN_54456c30(int param_1,uint param_2)

{
  double dVar1;
  uint uVar2;
  float10 fVar3;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  
  uVar2 = FUN_54458110(param_1,param_2);
  if ((uVar2 & 0x90) != 0) {
    return 0;
  }
  fVar3 = FUN_544580f0((double)CONCAT44(in_stack_00000010,in_stack_0000000c));
  if (fVar3 == (float10)(double)CONCAT44(in_stack_00000010,in_stack_0000000c)) {
    dVar1 = (double)CONCAT44(in_stack_00000010,in_stack_0000000c) * 0.5;
    fVar3 = FUN_544580f0(dVar1);
    if (fVar3 == (float10)dVar1) {
      return 2;
    }
    return 1;
  }
  return 0;
}



/* ==== FUN_54456c34 @ 54456c34 ==== 
 * signature: undefined4 __cdecl FUN_54456c34(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 54456c34-54456cae
 */

undefined4 __cdecl FUN_54456c34(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  double dVar1;
  uint in_EAX;
  uint uVar2;
  float10 fVar3;
  int iStack00000004;
  undefined8 in_stack_00000000;
  
  iStack00000004 = (int)((ulonglong)in_stack_00000000 >> 0x20);
  uVar2 = FUN_54458110(iStack00000004,in_EAX);
  if ((uVar2 & 0x90) != 0) {
    return 0;
  }
  fVar3 = FUN_544580f0((double)CONCAT44(param_3,param_2));
  if (fVar3 == (float10)(double)CONCAT44(param_3,param_2)) {
    dVar1 = (double)CONCAT44(param_3,param_2) * 0.5;
    fVar3 = FUN_544580f0(dVar1);
    if (fVar3 == (float10)dVar1) {
      return 2;
    }
    return 1;
  }
  return 0;
}



/* ==== __87except @ 54456cb0 ==== 
 * signature: undefined __cdecl __87except(int param_1, int * param_2, ushort * param_3)
 * body: 54456cb0-54456dae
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
  FUN_54458870();
  iVar2 = 0;
  if ((*param_2 != 8) && (DAT_5445e748 == 0)) {
    iVar2 = FUN_54458820();
  }
  if (iVar2 == 0) {
    __set_errno(*param_2);
  }
  return;
}



/* ==== FUN_54456dd0 @ 54456dd0 ==== 
 * signature: undefined __stdcall FUN_54456dd0(void)
 * body: 54456dd0-54456e96
 */

void FUN_54456dd0(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_5445eecc == 0) {
    DAT_5445eecc = 0x200;
  }
  else if (DAT_5445eecc < 0x14) {
    DAT_5445eecc = 0x14;
  }
  DAT_5445eed0 = FUN_54455ac0(DAT_5445eecc,4);
  if (DAT_5445eed0 == (LPVOID)0x0) {
    DAT_5445eecc = 0x14;
    DAT_5445eed0 = FUN_54455ac0(0x14,4);
    if (DAT_5445eed0 == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_5445e280;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_5445eed0 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_5445e290;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_5445fef0 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_5445e2f0);
  return;
}



/* ==== FUN_54456ea0 @ 54456ea0 ==== 
 * signature: undefined __stdcall FUN_54456ea0(void)
 * body: 54456ea0-54456eb3
 */

void FUN_54456ea0(void)

{
  FUN_54458a60();
  if (DAT_5445d724 != '\0') {
    FUN_54458910();
    return;
  }
  return;
}



/* ==== ___crtGetStringTypeA @ 54456ec0 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
 * body: 54456ec0-54456fe2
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
  
  iVar3 = DAT_5445e51c;
  if (DAT_5445e51c == 0) {
    BVar1 = GetStringTypeA(0,1,&DAT_5445e520,1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeW(1,(LPCWSTR)&DAT_5445e524,1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      iVar3 = 1;
    }
    else {
      iVar3 = 2;
    }
  }
  DAT_5445e51c = iVar3;
  if (iVar3 != 2) {
    if (iVar3 == 1) {
      BVar1 = 0;
      lpWideCharStr = (LPCWSTR)0x0;
      if (_LpCharType == (LPWORD)0x0) {
        _LpCharType = DAT_5445dfb0;
      }
      iVar2 = MultiByteToWideChar((UINT)_LpCharType,9,(LPCSTR)_DWInfoType,(int)_LpSrcStr,(LPWSTR)0x0
                                  ,0);
      iVar3 = BVar1;
      if (((iVar2 != 0) && (lpWideCharStr = FUN_54455ac0(2,iVar2), lpWideCharStr != (LPCWSTR)0x0))
         && (iVar2 = MultiByteToWideChar((UINT)_LpCharType,1,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                                         lpWideCharStr,iVar2), iVar2 != 0)) {
        iVar3 = GetStringTypeW((DWORD)_Plocinfo,lpWideCharStr,iVar2,(LPWORD)_CchSrc);
      }
      FUN_54455410(lpWideCharStr);
    }
    return iVar3;
  }
  if (_Code_page == 0) {
    _Code_page = DAT_5445dfa0;
  }
  BVar1 = GetStringTypeA(_Code_page,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                         (LPWORD)_CchSrc);
  return BVar1;
}



/* ==== ___crtLCMapStringA @ 54456ff0 ==== 
 * signature: int __cdecl ___crtLCMapStringA(_locale_t _Plocinfo, LPCWSTR _LocaleName, DWORD _DwMapFlag, LPCSTR _LpSrcStr, int _CchSrc, LPSTR _LpDestStr, int _CchDest, int _Code_page, BOOL _BError)
 * body: 54456ff0-5445721a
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
  
  if (DAT_5445e52c == 0) {
    iVar1 = LCMapStringA(0,0x100,&DAT_5445e520,1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,(LPCWSTR)&DAT_5445e524,1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_5445e52c = 1;
    }
    else {
      DAT_5445e52c = 2;
    }
  }
  if (0 < (int)_LpSrcStr) {
    _LpSrcStr = (LPCSTR)FUN_54457220((char *)_DwMapFlag,(int)_LpSrcStr);
  }
  if (DAT_5445e52c == 2) {
    iVar1 = LCMapStringA((LCID)_Plocinfo,(DWORD)_LocaleName,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,
                         (LPSTR)_CchSrc,(int)_LpDestStr);
    return iVar1;
  }
  if (DAT_5445e52c != 1) {
    return DAT_5445e52c;
  }
  lpDestStr = (LPCWSTR)0x0;
  if (_CchDest == 0) {
    _CchDest = DAT_5445dfb0;
  }
  iVar1 = MultiByteToWideChar(_CchDest,9,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_54455390(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(_CchDest,1,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)0x0,0),
     iVar2 != 0)) {
    if (((uint)_LocaleName & 0x400) == 0) {
      lpDestStr = (LPCWSTR)FUN_54455390(iVar2 * 2);
      if ((lpDestStr == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,lpDestStr,
                               iVar2), iVar1 == 0)) goto LAB_5445716b;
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
      if (_LpDestStr == (LPSTR)0x0) goto LAB_54457202;
      if ((int)_LpDestStr < iVar2) goto LAB_5445716b;
      iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)_CchSrc,
                           (int)_LpDestStr);
    }
    if (iVar1 != 0) {
LAB_54457202:
      FUN_54455410(lpWideCharStr);
      FUN_54455410(lpDestStr);
      return iVar2;
    }
  }
LAB_5445716b:
  FUN_54455410(lpWideCharStr);
  FUN_54455410(lpDestStr);
  return 0;
}



/* ==== FUN_54457220 @ 54457220 ==== 
 * signature: int __cdecl FUN_54457220(char * param_1, int param_2)
 * body: 54457220-5445724b
 */

int __cdecl FUN_54457220(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*pcVar2 == '\0') goto LAB_54457245;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_54457245:
    param_2 = (int)pcVar2 - (int)param_1;
  }
  return param_2;
}



/* ==== FUN_54457250 @ 54457250 ==== 
 * signature: undefined4 __cdecl FUN_54457250(uint param_1, uint param_2, uint * param_3)
 * body: 54457250-54457272
 */

undefined4 __cdecl FUN_54457250(uint param_1,uint param_2,uint *param_3)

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



/* ==== ___add_12 @ 54457280 ==== 
 * signature: undefined __cdecl ___add_12(uint * param_1, uint * param_2)
 * body: 54457280-544572e5
 * note: Library Function - Single Match  ___add_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___add_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___add_12(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_54457250(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_54457250(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = FUN_54457250(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  FUN_54457250(param_1[2],param_2[2],param_1 + 2);
  return;
}



/* ==== ___shl_12 @ 544572f0 ==== 
 * signature: undefined __cdecl ___shl_12(uint * param_1)
 * body: 544572f0-5445732d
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



/* ==== ___shr_12 @ 54457330 ==== 
 * signature: undefined __cdecl ___shr_12(uint * param_1)
 * body: 54457330-54457365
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



/* ==== FUN_54457370 @ 54457370 ==== 
 * signature: undefined __cdecl FUN_54457370(char * param_1, int param_2, uint * param_3)
 * body: 54457370-54457457
 */

void __cdecl FUN_54457370(char *param_1,int param_2,uint *param_3)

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



/* ==== FUN_54457460 @ 54457460 ==== 
 * signature: undefined4 __cdecl FUN_54457460(ushort * param_1, int * param_2, byte * param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 54457460-54457a89
 */

undefined4 __cdecl
FUN_54457460(ushort *param_1,int *param_2,byte *param_3,int param_4,int param_5,int param_6,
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
        if (bVar8 == DAT_5445e000) {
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
          if (bVar8 != 0x30) goto switchD_54457710_caseD_2c;
          iVar7 = 1;
        }
        break;
      }
      iVar7 = 3;
      goto LAB_54457914;
    case 1:
      bVar2 = true;
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 3;
        goto LAB_54457914;
      }
      if (bVar8 == DAT_5445e000) {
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
          goto switchD_54457710_caseD_2c;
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
        goto LAB_54457914;
      }
      if (bVar8 == DAT_5445e000) {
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
        if (DAT_5445dffc < 2) {
          uVar13 = *(ushort *)(PTR_DAT_5445e008 + (uint)bVar8 * 2) & 4;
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
      if (bVar8 == DAT_5445e000) {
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
          goto switchD_54457710_caseD_2c;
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
        if (DAT_5445dffc < 2) {
          uVar13 = *(ushort *)(PTR_DAT_5445e008 + (uint)bVar8 * 2) & 4;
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
        goto switchD_54457710_caseD_2c;
      case 0x44:
      case 0x45:
      case 100:
      case 0x65:
        iVar7 = 6;
      }
      break;
    case 5:
      bVar4 = true;
      if (DAT_5445dffc < 2) {
        uVar13 = *(ushort *)(PTR_DAT_5445e008 + (uint)bVar8 * 2) & 4;
      }
      else {
        uVar13 = __isctype((uint)bVar8,4);
      }
      if (uVar13 != 0) {
        iVar7 = 4;
        goto LAB_54457914;
      }
      iVar7 = 10;
      pbVar11 = local_4c;
      break;
    case 6:
      local_4c = param_3 + -1;
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_54457914;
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
        goto LAB_54457914;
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
        goto LAB_54457914;
      }
      goto switchD_54457710_caseD_2c;
    case 9:
      bVar3 = true;
      iVar12 = 0;
      while( true ) {
        if (DAT_5445dffc < 2) {
          uVar13 = *(ushort *)(PTR_DAT_5445e008 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) goto LAB_5445789a;
        iVar12 = (char)bVar8 + -0x30 + iVar12 * 10;
        if (0x1450 < iVar12) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
      iVar12 = 0x1451;
LAB_5445789a:
      while( true ) {
        if (DAT_5445dffc < 2) {
          uVar13 = *(ushort *)(PTR_DAT_5445e008 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
switchD_54457710_caseD_2c:
      iVar7 = 10;
LAB_54457914:
      pbVar11 = pbVar11 + -1;
      break;
    case 0xb:
      if (param_7 == 0) goto switchD_54457710_caseD_2c;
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
      goto LAB_54457a12;
    }
    pcVar10 = pcVar10 + -1;
    cVar1 = *pcVar10;
    while (cVar1 == '\0') {
      pcVar10 = pcVar10 + -1;
      local_50 = local_50 - 1;
      local_48 = local_48 + 1;
      cVar1 = *pcVar10;
    }
    FUN_54457370((char *)local_28,local_50,(uint *)&local_c);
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
        FUN_54458e80((int *)&local_c,uVar13,param_4);
        local_28[0] = local_a;
        goto LAB_54457a12;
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
LAB_54457a12:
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



/* ==== FUN_54457bb0 @ 54457bb0 ==== 
 * signature: undefined4 __cdecl FUN_54457bb0(int param_1, uint param_2, ushort param_3, int param_4, byte param_5, short * param_6)
 * body: 54457bb0-54457f4a
 */

undefined4 __cdecl
FUN_54457bb0(int param_1,uint param_2,ushort param_3,int param_4,byte param_5,short *param_6)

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
      *(undefined4 *)(param_6 + 2) = DAT_5445e548;
      param_6[4] = DAT_5445e54c;
      *(undefined1 *)(param_6 + 5) = DAT_5445e54e;
      *(undefined1 *)((int)param_6 + 3) = 6;
      return 0;
    }
    if ((((param_3 & 0x8000) != 0) && (param_2 == 0xc0000000)) && (param_1 == 0)) {
      *(undefined4 *)(param_6 + 2) = DAT_5445e540;
      param_6[4] = DAT_5445e544;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    if ((param_2 == 0x80000000) && (param_1 == 0)) {
      *(undefined4 *)(param_6 + 2) = DAT_5445e538;
      param_6[4] = DAT_5445e53c;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    *(undefined4 *)(param_6 + 2) = DAT_5445e530;
    param_6[4] = DAT_5445e534;
    *(undefined1 *)(param_6 + 5) = DAT_5445e536;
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
  FUN_54458e80((int *)&local_28,-(int)sVar9,1);
  if (0x3ffe < CONCAT11(cStack_1d,local_1e)) {
    sVar9 = sVar9 + 1;
    FUN_54458bd0((int *)&local_28,(int *)&local_18);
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
LAB_54457f29:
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
    if (psVar7 < psVar1) goto LAB_54457f29;
    goto LAB_54457efb;
  }
  if (psVar7 < psVar1) {
LAB_54457ef5:
    *param_6 = *param_6 + 1;
    psVar7 = (short *)((int)psVar7 + 1);
  }
  else {
    do {
      if ((char)*psVar7 != '9') break;
      *(char *)psVar7 = '0';
      psVar7 = (short *)((int)psVar7 + -1);
    } while (psVar1 <= psVar7);
    if (psVar7 < psVar1) goto LAB_54457ef5;
  }
  *(char *)psVar7 = (char)*psVar7 + '\x01';
LAB_54457efb:
  cVar3 = ((char)psVar7 - (char)param_6) + -3;
  *(char *)((int)param_6 + 3) = cVar3;
  *(undefined1 *)(cVar3 + 4 + (int)param_6) = 0;
  return local_1c;
}



/* ==== __set_exp @ 54457f50 ==== 
 * signature: float10 __cdecl __set_exp(undefined4 param_1, undefined4 param_2, short param_3)
 * body: 54457f50-54457f88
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



/* ==== FUN_54457f90 @ 54457f90 ==== 
 * signature: undefined4 __cdecl FUN_54457f90(int param_1, uint param_2)
 * body: 54457f90-54457ff2
 */

undefined4 __cdecl FUN_54457f90(int param_1,uint param_2)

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



/* ==== __decomp @ 54458000 ==== 
 * signature: float10 __cdecl __decomp(uint param_1, uint param_2, int * param_3)
 * body: 54458000-544580ed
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



/* ==== FUN_544580f0 @ 544580f0 ==== 
 * signature: float10 __cdecl FUN_544580f0(double param_1)
 * body: 544580f0-54458104
 */

float10 __cdecl FUN_544580f0(double param_1)

{
  return (float10)ROUND(param_1);
}



/* ==== FUN_54458110 @ 54458110 ==== 
 * signature: int __stdcall FUN_54458110(int param_1, uint param_2)
 * body: 54458110-54458114
 */

int FUN_54458110(int param_1,uint param_2)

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
  iVar1 = FUN_54457f90(param_1,param_2);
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



/* ==== FUN_54458115 @ 54458115 ==== 
 * signature: int __thiscall FUN_54458115(ushort param_1, int param_2, uint param_3)
 * body: 54458115-544581b1
 */

int __thiscall FUN_54458115(ushort param_1,int param_2,uint param_3)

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
  iVar1 = FUN_54457f90(param_2,param_3);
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



/* ==== __raise_exc @ 544581c0 ==== 
 * signature: undefined __cdecl __raise_exc(uint * param_1, uint * param_2, uint param_3, int param_4, uint * param_5, uint * param_6)
 * body: 544581c0-54458519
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



/* ==== __handle_exc @ 54458530 ==== 
 * signature: bool __cdecl __handle_exc(uint param_1, double * param_2, uint param_3)
 * body: 54458530-544587ef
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
            FUN_544588b0();
          }
          uVar2 = param_1 & 0x1d;
        }
      }
      else {
        FUN_544588b0();
        uVar2 = param_3 & 0xc00;
        if (uVar2 < 0x401) {
          if (uVar2 == 0x400) {
            if (*param_2 <= 0.0) {
              uVar2 = param_1 & 0x1e;
              *param_2 = -(double)CONCAT44(DAT_5445e594,DAT_5445e590);
            }
            else {
              uVar2 = param_1 & 0x1e;
              *(undefined4 *)((int)param_2 + 4) = DAT_5445e5a4;
              *(undefined4 *)param_2 = DAT_5445e5a0;
            }
          }
          else if (uVar2 == 0) {
            if (*param_2 <= 0.0) {
              uVar2 = param_1 & 0x1e;
              *param_2 = -(double)CONCAT44(DAT_5445e594,DAT_5445e590);
            }
            else {
              uVar2 = param_1 & 0x1e;
              *(undefined4 *)((int)param_2 + 4) = DAT_5445e594;
              *(undefined4 *)param_2 = DAT_5445e590;
            }
          }
          else {
            uVar2 = param_1 & 0x1e;
          }
        }
        else if (uVar2 == 0x800) {
          if (*param_2 <= 0.0) {
            uVar2 = param_1 & 0x1e;
            *param_2 = -(double)CONCAT44(DAT_5445e5a4,DAT_5445e5a0);
          }
          else {
            uVar2 = param_1 & 0x1e;
            *(undefined4 *)((int)param_2 + 4) = DAT_5445e594;
            *(undefined4 *)param_2 = DAT_5445e590;
          }
        }
        else if (uVar2 == 0xc00) {
          if (*param_2 <= 0.0) {
            uVar2 = param_1 & 0x1e;
            *param_2 = -(double)CONCAT44(DAT_5445e5a4,DAT_5445e5a0);
          }
          else {
            uVar2 = param_1 & 0x1e;
            *(undefined4 *)((int)param_2 + 4) = DAT_5445e5a4;
            *(undefined4 *)param_2 = DAT_5445e5a0;
          }
        }
        else {
          uVar2 = param_1 & 0x1e;
        }
      }
    }
    else {
      uVar2 = param_1 & 0x1b;
      FUN_544588b0();
    }
  }
  else {
    uVar2 = param_1 & 0x17;
    FUN_544588b0();
  }
  if (((param_1 & 0x10) != 0) && ((param_3 & 0x20) != 0)) {
    uVar2 = uVar2 & 0xffffffef;
    FUN_544588b0();
  }
  return uVar2 == 0;
}



/* ==== __set_errno @ 544587f0 ==== 
 * signature: errno_t __cdecl __set_errno(int _Value)
 * body: 544587f0-5445881b
 * note: Library Function - Single Match  __set_errno  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __set_errno
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __set_errno(int _Value)

{
  int *piVar1;
  
  if (_Value == 1) {
    piVar1 = FUN_54458bb0();
    *piVar1 = 0x21;
    return (errno_t)piVar1;
  }
  if (1 < _Value) {
    if (3 < _Value) {
      return _Value;
    }
    _Value = (int)FUN_54458bb0();
    *(int *)_Value = 0x22;
  }
  return _Value;
}



/* ==== FUN_54458820 @ 54458820 ==== 
 * signature: undefined4 __stdcall FUN_54458820(void)
 * body: 54458820-54458822
 */

undefined4 FUN_54458820(void)

{
  return 0;
}



/* ==== __statfp @ 54458830 ==== 
 * signature: int __stdcall __statfp(void)
 * body: 54458830-54458840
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



/* ==== __clrfp @ 54458850 ==== 
 * signature: int __stdcall __clrfp(void)
 * body: 54458850-54458861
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



/* ==== FUN_54458870 @ 54458870 ==== 
 * signature: int __stdcall FUN_54458870(void)
 * body: 54458870-544588a3
 */

int FUN_54458870(void)

{
  short in_FPUControlWord;
  
  return (int)in_FPUControlWord;
}



/* ==== FUN_544588b0 @ 544588b0 ==== 
 * signature: undefined __stdcall FUN_544588b0(void)
 * body: 544588b0-5445890a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_544588b0(void)

{
  return;
}



/* ==== FUN_54458910 @ 54458910 ==== 
 * signature: int __stdcall FUN_54458910(void)
 * body: 54458910-544589a7
 */

int FUN_54458910(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 3;
  __lock(2);
  if (3 < DAT_5445eecc) {
    iVar2 = 0xc;
    do {
      _File = *(FILE **)(DAT_5445eed0 + iVar2);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        if (0x4f < iVar2) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_5445eed0 + iVar2) + 0x20));
          FUN_54455410(*(LPVOID *)(DAT_5445eed0 + iVar2));
          *(undefined4 *)(DAT_5445eed0 + iVar2) = 0;
        }
      }
      iVar2 = iVar2 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_5445eecc);
  }
  FUN_544559c0(2);
  return iVar3;
}



/* ==== __fflush_lk @ 544589b0 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 544589b0-544589eb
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
    iVar1 = FUN_54458fe0(param_1->_file);
    return (iVar1 == 0) - 1;
  }
  return 0;
}



/* ==== __flush @ 544589f0 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 544589f0-54458a53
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



/* ==== FUN_54458a60 @ 54458a60 ==== 
 * signature: undefined __stdcall FUN_54458a60(void)
 * body: 54458a60-54458a61
 */

void FUN_54458a60(void)

{
  FUN_54458a70(1);
  return;
}



/* ==== FUN_54458a62 @ 54458a62 ==== 
 * signature: undefined __stdcall FUN_54458a62(void)
 * body: 54458a62-54458a6a
 */

void FUN_54458a62(void)

{
  int unaff_retaddr;
  
  FUN_54458a70(unaff_retaddr);
  return;
}



/* ==== FUN_54458a70 @ 54458a70 ==== 
 * signature: int __cdecl FUN_54458a70(int param_1)
 * body: 54458a70-54458b28
 */

int __cdecl FUN_54458a70(int param_1)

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
    iVar2 = *(int *)(DAT_5445eed0 + iVar3);
    if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xc) & 0x83) != 0)) {
      FUN_54455a20(iVar4,iVar2);
      pFVar1 = *(FILE **)(DAT_5445eed0 + iVar3);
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
      FUN_54455a90(iVar4,*(int *)(DAT_5445eed0 + iVar3));
    }
    iVar3 = iVar3 + 4;
    iVar4 = iVar4 + 1;
  } while (iVar3 < 0x800);
  FUN_544559c0(2);
  if (param_1 != 1) {
    iVar5 = local_4;
  }
  return iVar5;
}



/* ==== __dosmaperr @ 54458b30 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 54458b30-54458ba2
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
  
  puVar1 = FUN_54458bc0();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_5445e770;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_54458bb0();
      *piVar2 = *(int *)(iVar3 * 8 + 0x5445e774);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_5445e8d8);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_54458bb0();
    *piVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar2 = FUN_54458bb0();
    *piVar2 = 8;
    return;
  }
  piVar2 = FUN_54458bb0();
  *piVar2 = 0x16;
  return;
}



/* ==== FUN_54458bb0 @ 54458bb0 ==== 
 * signature: int * __stdcall FUN_54458bb0(void)
 * body: 54458bb0-54458bb8
 */

int * FUN_54458bb0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}



/* ==== FUN_54458bc0 @ 54458bc0 ==== 
 * signature: ulong * __stdcall FUN_54458bc0(void)
 * body: 54458bc0-54458bc8
 */

ulong * FUN_54458bc0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}



/* ==== FUN_54458bd0 @ 54458bd0 ==== 
 * signature: undefined __cdecl FUN_54458bd0(int * param_1, int * param_2)
 * body: 54458bd0-54458e75
 */

void __cdecl FUN_54458bd0(int *param_1,int *param_2)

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
        iVar3 = FUN_54457250(*puVar1,(uint)*(ushort *)(iVar7 + (int)param_2) *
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
    if (0 < (short)local_1a) goto LAB_54458da3;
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
LAB_54458da3:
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



/* ==== FUN_54458e80 @ 54458e80 ==== 
 * signature: undefined __cdecl FUN_54458e80(int * param_1, uint param_2, int param_3)
 * body: 54458e80-54458efa
 */

void __cdecl FUN_54458e80(int *param_1,uint param_2,int param_3)

{
  ushort *puVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  undefined *puVar5;
  ushort local_c;
  undefined4 uStack_a;
  undefined2 uStack_6;
  undefined4 local_4;
  
  puVar5 = &DAT_5445e878;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      puVar5 = &DAT_5445e9d8;
    }
    if (param_3 == 0) {
      *(undefined2 *)param_1 = 0;
    }
    while (param_2 != 0) {
      puVar5 = puVar5 + 0x54;
      uVar4 = (int)param_2 >> 3;
      uVar2 = param_2 & 7;
      param_2 = uVar4;
      if (uVar2 != 0) {
        puVar1 = (ushort *)(puVar5 + uVar2 * 0xc);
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
        FUN_54458bd0(param_1,(int *)puVar3);
      }
    }
  }
  return;
}



/* ==== FUN_54458f00 @ 54458f00 ==== 
 * signature: char * __cdecl FUN_54458f00(char * param_1, char * param_2, int param_3)
 * body: 54458f00-54458f30
 */

char * __cdecl FUN_54458f00(char *param_1,char *param_2,int param_3)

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



/* ==== _fclose @ 54458f40 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 54458f40-54458f7e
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



/* ==== __fclose_lk @ 54458f80 ==== 
 * signature: int __cdecl __fclose_lk(FILE * param_1)
 * body: 54458f80-54458fde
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
      FUN_54455410(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}



/* ==== FUN_54458fe0 @ 54458fe0 ==== 
 * signature: undefined4 __cdecl FUN_54458fe0(uint param_1)
 * body: 54458fe0-54459081
 */

undefined4 __cdecl FUN_54458fe0(uint param_1)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int *piVar4;
  DWORD DVar5;
  undefined4 uVar6;
  
  if (DAT_5445fee0 <= param_1) {
LAB_5445906e:
    piVar4 = FUN_54458bb0();
    *piVar4 = 9;
    return 0xffffffff;
  }
  piVar4 = (int *)((int)&DAT_5445fef0 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar1 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) == 0) goto LAB_5445906e;
  __lock_fhandle(param_1);
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) != 0) {
    DVar5 = 0;
    hFile = (HANDLE)FUN_544594f0(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar5 = GetLastError();
    }
    uVar6 = 0;
    if (DVar5 == 0) goto LAB_5445905f;
    puVar3 = FUN_54458bc0();
    *puVar3 = DVar5;
  }
  uVar6 = 0xffffffff;
  piVar4 = FUN_54458bb0();
  *piVar4 = 9;
LAB_5445905f:
  __unlock_fhandle(param_1);
  return uVar6;
}



/* ==== __write @ 54459090 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 54459090-54459107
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
  
  if (((uint)_FileHandle < DAT_5445fee0) &&
     ((*(byte *)(*(int *)((int)&DAT_5445fef0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __write_lk(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_54458bb0();
  *piVar2 = 9;
  puVar3 = FUN_54458bc0();
  *puVar3 = 0;
  return -1;
}



/* ==== __write_lk @ 54459110 ==== 
 * signature: int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
 * body: 54459110-5445930a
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
  local_410 = (int *)((int)&DAT_5445fef0 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_54459244:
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
      if (BVar2 == 0) goto LAB_54459244;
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
    piVar3 = FUN_54458bb0();
    *piVar3 = 0x1c;
    puVar4 = FUN_54458bc0();
    *puVar4 = 0;
    return -1;
  }
  if (local_418 != 5) {
    __dosmaperr(local_418);
    return -1;
  }
  piVar3 = FUN_54458bb0();
  *piVar3 = 9;
  puVar4 = FUN_54458bc0();
  *puVar4 = 5;
  return -1;
}



/* ==== __freebuf @ 54459310 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 54459310-54459348
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_54455410(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== __close @ 54459350 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 54459350-544593bd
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
  
  if (((uint)_FileHandle < DAT_5445fee0) &&
     ((*(byte *)(*(int *)((int)&DAT_5445fef0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_54458bb0();
  *piVar2 = 9;
  puVar3 = FUN_54458bc0();
  *puVar3 = 0;
  return -1;
}



/* ==== __close_lk @ 544593c0 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 544593c0-54459448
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
    iVar1 = FUN_544594f0(2);
    iVar2 = FUN_544594f0(1);
    if (iVar1 != iVar2) goto LAB_544593ea;
  }
  else {
LAB_544593ea:
    hObject = (HANDLE)FUN_544594f0(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_5445940a;
    }
  }
  DVar4 = 0;
LAB_5445940a:
  __free_osfhnd(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_5445fef0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}



/* ==== __free_osfhnd @ 54459450 ==== 
 * signature: int __cdecl __free_osfhnd(int param_1)
 * body: 54459450-544594e0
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
  
  if ((uint)param_1 < DAT_5445fee0) {
    piVar3 = (int *)((int)&DAT_5445fef0 + ((int)(param_1 & 0xffffffe7U) >> 3));
    iVar1 = (param_1 & 0x1fU) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_5445d554 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_544594b5;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_544594b5:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_54458bb0();
  *piVar3 = 9;
  puVar4 = FUN_54458bc0();
  *puVar4 = 0;
  return -1;
}



/* ==== FUN_544594f0 @ 544594f0 ==== 
 * signature: undefined4 __cdecl FUN_544594f0(uint param_1)
 * body: 544594f0-54459539
 */

undefined4 __cdecl FUN_544594f0(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_5445fee0) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_5445fef0 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_54458bb0();
  *piVar2 = 9;
  puVar3 = FUN_54458bc0();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== __lock_fhandle @ 54459540 ==== 
 * signature: int __cdecl __lock_fhandle(int _Filehandle)
 * body: 54459540-544595a0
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
  
  piVar1 = (int *)((int)&DAT_5445fef0 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_544559c0(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}



/* ==== __unlock_fhandle @ 544595b0 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 544595b0-544595d7
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_5445fef0 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}



/* ==== __lseek_lk @ 544595e0 ==== 
 * signature: DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
 * body: 544595e0-54459661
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
  
  hFile = (HANDLE)FUN_544594f0(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = FUN_54458bb0();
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
  pbVar1 = (byte *)(*(int *)((int)&DAT_5445fef0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  *pbVar1 = *pbVar1 & 0xfd;
  return DVar3;
}



/* ==== FUN_54459670 @ 54459670 ==== 
 * signature: undefined8 __stdcall FUN_54459670(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 54459670-544596d7
 */

undefined8 FUN_54459670(uint param_1,uint param_2,uint param_3,uint param_4)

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



/* ==== FUN_544596e0 @ 544596e0 ==== 
 * signature: undefined8 __stdcall FUN_544596e0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 544596e0-54459700
 */

undefined8 FUN_544596e0(uint param_1,uint param_2,uint param_3,uint param_4)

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



/* ==== FUN_54459701 @ 54459701 ==== 
 * signature: undefined8 __stdcall FUN_54459701(undefined4 param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 54459701-54459754
 */

undefined8 FUN_54459701(undefined4 param_1,uint param_2,uint param_3,uint param_4,int param_5)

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



/* ==== D3DRAMPF.DLL::RLDDICreateGenRasDriver @ 54459756 ==== 
 * signature: undefined RLDDICreateGenRasDriver(void)
 * body: 54459756-5445975b
 * thunk to: D3DRAMPF.DLL::RLDDICreateGenRasDriver
 */

void RLDDICreateGenRasDriver(void)

{
                    /* WARNING: Could not recover jumptable at 0x54459756. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RLDDICreateGenRasDriver();
  return;
}



/* ==== D3DRAMPF.DLL::RLDDITextureDiff @ 5445975c ==== 
 * signature: undefined RLDDITextureDiff(void)
 * body: 5445975c-54459761
 * thunk to: D3DRAMPF.DLL::RLDDITextureDiff
 */

void RLDDITextureDiff(void)

{
                    /* WARNING: Could not recover jumptable at 0x5445975c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RLDDITextureDiff();
  return;
}



/* ==== D3DRAMPF.DLL::RLDDIZTestTriangle @ 54459762 ==== 
 * signature: undefined RLDDIZTestTriangle(void)
 * body: 54459762-54459767
 * thunk to: D3DRAMPF.DLL::RLDDIZTestTriangle
 */

void RLDDIZTestTriangle(void)

{
                    /* WARNING: Could not recover jumptable at 0x54459762. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RLDDIZTestTriangle();
  return;
}



/* ==== D3DRAMPF.DLL::RLDDIPixmapUnlock @ 54459768 ==== 
 * signature: undefined RLDDIPixmapUnlock(void)
 * body: 54459768-5445976d
 * thunk to: D3DRAMPF.DLL::RLDDIPixmapUnlock
 */

void RLDDIPixmapUnlock(void)

{
                    /* WARNING: Could not recover jumptable at 0x54459768. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RLDDIPixmapUnlock();
  return;
}



/* ==== D3DRAMPF.DLL::RLDDIPixmapLock @ 5445976e ==== 
 * signature: undefined RLDDIPixmapLock(void)
 * body: 5445976e-54459773
 * thunk to: D3DRAMPF.DLL::RLDDIPixmapLock
 */

void RLDDIPixmapLock(void)

{
                    /* WARNING: Could not recover jumptable at 0x5445976e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RLDDIPixmapLock();
  return;
}



/* ==== D3DRAMPF.DLL::RLDDIPixmapScale @ 54459774 ==== 
 * signature: undefined RLDDIPixmapScale(void)
 * body: 54459774-54459779
 * thunk to: D3DRAMPF.DLL::RLDDIPixmapScale
 */

void RLDDIPixmapScale(void)

{
                    /* WARNING: Could not recover jumptable at 0x54459774. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RLDDIPixmapScale();
  return;
}



/* ==== D3DRAMPF.DLL::RLDDIRampmapAllocate @ 5445977a ==== 
 * signature: undefined RLDDIRampmapAllocate(void)
 * body: 5445977a-5445977f
 * thunk to: D3DRAMPF.DLL::RLDDIRampmapAllocate
 */

void RLDDIRampmapAllocate(void)

{
                    /* WARNING: Could not recover jumptable at 0x5445977a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RLDDIRampmapAllocate();
  return;
}



/* ==== D3DRAMPF.DLL::RLDDIRampmapFree @ 54459780 ==== 
 * signature: undefined RLDDIRampmapFree(void)
 * body: 54459780-54459785
 * thunk to: D3DRAMPF.DLL::RLDDIRampmapFree
 */

void RLDDIRampmapFree(void)

{
                    /* WARNING: Could not recover jumptable at 0x54459780. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RLDDIRampmapFree();
  return;
}



/* ==== D3DRAMPF.DLL::RLDDIFInvSqrt @ 54459786 ==== 
 * signature: undefined RLDDIFInvSqrt(void)
 * body: 54459786-5445978b
 * thunk to: D3DRAMPF.DLL::RLDDIFInvSqrt
 */

void RLDDIFInvSqrt(void)

{
                    /* WARNING: Could not recover jumptable at 0x54459786. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RLDDIFInvSqrt();
  return;
}


