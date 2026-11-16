/* Ghidra 12.1.4 generated C-like pseudocode for d3drgbf.dll.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_52221000 @ 52221000 ==== 
 * signature: undefined __cdecl FUN_52221000(undefined4 * param_1, undefined4 * param_2)
 * body: 52221000-52221018
 */

void __cdecl FUN_52221000(undefined4 *param_1,undefined4 *param_2)

{
                    /* 0x1000  1   */
  *param_1 = 3;
  *param_2 = 0x5a;
  return;
}



/* ==== RLDDIInit @ 52221020 ==== 
 * signature: undefined __cdecl RLDDIInit(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5)
 * body: 52221020-52221057
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
RLDDIInit(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
         undefined4 *param_5)

{
                    /* 0x1020  16  RLDDIInit */
  _RLDDIRaise = param_4;
  RLDDIMalloc = param_1;
  RLDDIRealloc = param_2;
  RLDDIFree = param_3;
  FUN_52224b40();
  *param_5 = DAT_52248384;
  return;
}



/* ==== FUN_52221060 @ 52221060 ==== 
 * signature: undefined4 __stdcall FUN_52221060(void)
 * body: 52221060-52221065
 */

undefined4 FUN_52221060(void)

{
  return 0x887600ff;
}



/* ==== RLDDIPushDriver @ 52221070 ==== 
 * signature: undefined __cdecl RLDDIPushDriver(int * param_1, undefined4 * param_2)
 * body: 52221070-52221164
 */

void __cdecl RLDDIPushDriver(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int local_140 [80];
  
                    /* 0x1070  23  RLDDIPushDriver */
  if (*param_1 == 0) {
    piVar3 = local_140;
    for (iVar1 = 0x50; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar3 = (int)FUN_52221060;
      piVar3 = piVar3 + 1;
    }
    iVar1 = 0x50;
    piVar3 = param_1;
    do {
      piVar3[2] = 0;
      iVar1 = iVar1 + -1;
      piVar3[1] = (int)FUN_52221060;
      piVar3 = piVar3 + 2;
    } while (iVar1 != 0);
  }
  else {
    piVar3 = param_1 + 1;
    piVar2 = local_140;
    do {
      iVar1 = *piVar3;
      piVar3 = piVar3 + 2;
      *piVar2 = iVar1;
      piVar2 = piVar2 + 1;
    } while (piVar2 < &stack0x00000000);
  }
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    *(undefined4 *)*param_1 = param_2;
  }
  param_2[1] = *param_1;
  *param_2 = 0;
  param_2[7] = param_1 + 0xa2;
  param_2[2] = param_1;
  *param_1 = (int)param_2;
  local_140[0] = 0;
  (*(code *)param_2[6])(param_2,0,0,local_140);
  if (local_140[0] == 0) {
    iVar1 = 0x50;
    piVar3 = param_1 + 1;
    do {
      iVar1 = iVar1 + -1;
      *piVar3 = param_2[6];
      piVar3[1] = (int)param_2;
      piVar3 = piVar3 + 2;
    } while (iVar1 != 0);
    return;
  }
  piVar2 = param_1 + 1;
  piVar3 = local_140;
  do {
    if (*piVar2 != *piVar3) {
      *piVar2 = *piVar3;
      piVar2[1] = (int)param_2;
    }
    piVar2 = piVar2 + 2;
    piVar3 = piVar3 + 1;
  } while (piVar3 < &stack0x00000000);
  return;
}



/* ==== RLDDIPopDriver @ 52221170 ==== 
 * signature: undefined __cdecl RLDDIPopDriver(int * param_1)
 * body: 52221170-522211bd
 */

void __cdecl RLDDIPopDriver(int *param_1)

{
  int iVar1;
  int *piVar2;
  
                    /* 0x1170  22  RLDDIPopDriver */
  iVar1 = *param_1;
  (**(code **)(iVar1 + 0x18))(iVar1,2,0,0);
  *param_1 = *(int *)(iVar1 + 4);
  (**(code **)(iVar1 + 0x14))(iVar1);
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    iVar1 = 0x50;
    *(undefined4 *)*param_1 = 0;
    piVar2 = param_1 + 1;
    do {
      iVar1 = iVar1 + -1;
      *piVar2 = *(int *)(*param_1 + 0x18);
      piVar2[1] = *param_1;
      piVar2 = piVar2 + 2;
    } while (iVar1 != 0);
  }
  return;
}



/* ==== RLDDIDestroyPixmap @ 522211c0 ==== 
 * signature: undefined __cdecl RLDDIDestroyPixmap(int param_1)
 * body: 522211c0-522211e2
 */

void __cdecl RLDDIDestroyPixmap(int param_1)

{
                    /* 0x11c0  13  RLDDIDestroyPixmap */
  if (param_1 != 0) {
    if (*(short *)(param_1 + 0x10) != 0) {
      (*RLDDIFree)(*(undefined4 *)(param_1 + 0x2c));
    }
    (*RLDDIFree)(param_1);
  }
  return;
}



/* ==== FUN_522211f0 @ 522211f0 ==== 
 * signature: int __cdecl FUN_522211f0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 522211f0-52221266
 */

int __cdecl
FUN_522211f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 unaff_retaddr;
  undefined4 *local_4;
  
  iVar1 = (*RLDDIMalloc)(&local_4);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x34;
    for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    uRam00000044 = 0;
    uRam00000038 = param_1;
    uRam0000003c = param_2;
    uRam00000040 = param_4;
    uRam00000060 = param_3;
    uRam00000034 = unaff_retaddr;
    *local_4 = 0x34;
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== RLDDICreatePixmapFromSurface @ 52221270 ==== 
 * signature: int __cdecl RLDDICreatePixmapFromSurface(undefined4 param_1, int * param_2)
 * body: 52221270-5222137b
 */

int __cdecl RLDDICreatePixmapFromSurface(undefined4 param_1,int *param_2)

{
  int iVar1;
  int unaff_ESI;
  undefined4 local_6c;
  undefined4 local_68;
  uint uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int *piStack_4;
  
                    /* 0x1270  11  RLDDICreatePixmapFromSurface */
  local_6c = 0x6c;
  local_68 = 0;
  iVar1 = (**(code **)(*param_2 + 0x58))(param_2,&local_6c);
  if (iVar1 == 0) {
    iVar1 = FUN_522211f0(&stack0xffffff88,local_68,local_6c,uStack_20);
    if (iVar1 == 0) {
      *(int **)(unaff_ESI + 0x30) = param_2;
      *(undefined2 *)(unaff_ESI + 0x12) = 1;
      if ((*(uint *)(*(int *)(param_2[1] + 4) + 4) & 2) != 0) {
        *(undefined4 *)(unaff_ESI + 0x2c) = *(undefined4 *)(*(int *)(param_2[1] + 4) + 0x14);
        *(undefined2 *)(unaff_ESI + 0x12) = 0;
      }
      if ((uStack_28 & 0x28) == 0) {
        *(undefined4 *)(unaff_ESI + 0x1c) = uStack_1c;
        *(undefined4 *)(unaff_ESI + 0x20) = uStack_18;
        *(undefined4 *)(unaff_ESI + 0x24) = uStack_14;
        if ((uStack_28 & 1) != 0) {
          *(undefined4 *)(unaff_ESI + 0x28) = uStack_10;
        }
      }
      else {
        iVar1 = *(int *)(*(int *)(*(int *)(unaff_ESI + 0x30) + 4) + 0x24);
        if (iVar1 != 0) {
          *(undefined4 *)(unaff_ESI + 0x14) =
               *(undefined4 *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 0x10);
        }
        FUN_52221400(unaff_ESI);
      }
      *piStack_4 = unaff_ESI;
      iVar1 = 0;
    }
  }
  return iVar1;
}



/* ==== RLDDIPixmapLock @ 52221380 ==== 
 * signature: int __cdecl RLDDIPixmapLock(int param_1)
 * body: 52221380-522213d2
 */

int __cdecl RLDDIPixmapLock(int param_1)

{
  int iVar1;
  
                    /* 0x1380  19  RLDDIPixmapLock */
  if (*(int *)(param_1 + 0x30) == 0) {
    return 0;
  }
  if (*(short *)(param_1 + 0x12) == 0) {
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x30) + 4) + 4);
    if (*(int *)(iVar1 + 0x20) != 0) {
      return -0x7789fe52;
    }
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x14);
    return 0;
  }
  do {
    iVar1 = DDInternalLock(*(undefined4 *)(*(int *)(param_1 + 0x30) + 4),param_1 + 0x2c);
  } while (iVar1 == -0x7789fde4);
  return iVar1;
}



/* ==== RLDDIPixmapUnlock @ 522213e0 ==== 
 * signature: undefined __cdecl RLDDIPixmapUnlock(int param_1)
 * body: 522213e0-522213fb
 */

void __cdecl RLDDIPixmapUnlock(int param_1)

{
                    /* 0x13e0  21  RLDDIPixmapUnlock */
  if ((*(int *)(param_1 + 0x30) != 0) && (*(short *)(param_1 + 0x12) != 0)) {
    DDInternalUnlock(*(undefined4 *)(*(int *)(param_1 + 0x30) + 4));
  }
  return;
}



/* ==== FUN_52221400 @ 52221400 ==== 
 * signature: undefined __cdecl FUN_52221400(int param_1)
 * body: 52221400-52221476
 */

void __cdecl FUN_52221400(int param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  
  if ((*(int *)(param_1 + 0x30) != 0) && (*(int *)(param_1 + 0x14) != 0)) {
    iVar3 = 1 << (*(byte *)(param_1 + 8) & 0x1f);
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x30) + 4) + 0x24);
    if (iVar1 != 0) {
      iVar1 = *(int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 0x10);
      iVar4 = iVar3;
      if (0 < iVar3) {
        pbVar2 = (byte *)(iVar1 + -1 + iVar3 * 4);
        do {
          if ((*pbVar2 & 0x80) == 0) break;
          pbVar2 = pbVar2 + -4;
          iVar4 = iVar4 + -1;
        } while (0 < iVar4);
      }
      *(int *)(param_1 + 0x14) = iVar1;
      if (0x32 < iVar3 - iVar4) {
        *(int *)(param_1 + 0x18) = iVar4;
        return;
      }
      *(int *)(param_1 + 0x18) = iVar3;
      return;
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}



/* ==== RLDDIPixmapFill @ 52221480 ==== 
 * signature: undefined __cdecl RLDDIPixmapFill(int param_1, uint param_2, uint param_3, int param_4, uint param_5, int param_6)
 * body: 52221480-522216cd
 */

void __cdecl
RLDDIPixmapFill(int param_1,uint param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint local_c;
  
                    /* 0x1480  18  RLDDIPixmapFill */
  iVar1 = *(int *)(param_1 + 8);
  iVar4 = (int)(0x20 / (longlong)iVar1);
  iVar5 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
  if (((int)param_3 < (int)param_5) && (param_4 < param_6)) {
    local_c = (uint)((int)((iVar4 - param_3) + param_5 + -1) < iVar4);
    uVar6 = iVar4 - 1;
    if ((local_c & param_3) == 0) {
      uVar2 = *(uint *)(&DAT_52234438 + (param_3 & uVar6) * iVar5 * 4);
      uVar6 = *(uint *)(&DAT_52234448 + (uVar6 & param_5) * iVar5 * 4);
      uVar10 = param_3 & -iVar4;
      iVar9 = param_6 - param_4;
      iVar3 = *(int *)(param_1 + 0xc);
      iVar4 = iVar5 * (((iVar4 + param_5) - 1 & -iVar4) - uVar10);
      puVar11 = (uint *)(uVar10 * iVar5 + param_4 * iVar3 + *(int *)(param_1 + 0x2c));
      uVar10 = (int)(iVar4 + (iVar4 >> 0x1f & 3U)) >> 2;
      for (; iVar1 < 0x20; iVar1 = iVar1 * 2) {
        param_2 = param_2 | param_2 << ((byte)iVar1 & 0x1f);
      }
      if (uVar2 != 0) {
        uVar10 = uVar10 - 1;
      }
      if (uVar6 != 0) {
        uVar10 = uVar10 - 1;
      }
      while (iVar9 != 0) {
        puVar12 = puVar11;
        if (uVar2 != 0) {
          puVar12 = puVar11 + 1;
          *puVar11 = ~uVar2 & *puVar11 | param_2 & uVar2;
        }
        uVar8 = uVar10;
        if (0xf < (int)uVar10) {
          uVar7 = uVar10 >> 4;
          uVar8 = uVar10 + uVar7 * -0x10;
          puVar11 = puVar12;
          do {
            *puVar11 = param_2;
            puVar12 = puVar11 + 0x10;
            uVar7 = uVar7 - 1;
            puVar11[1] = param_2;
            puVar11[2] = param_2;
            puVar11[3] = param_2;
            puVar11[4] = param_2;
            puVar11[5] = param_2;
            puVar11[6] = param_2;
            puVar11[7] = param_2;
            puVar11[8] = param_2;
            puVar11[9] = param_2;
            puVar11[10] = param_2;
            puVar11[0xb] = param_2;
            puVar11[0xc] = param_2;
            puVar11[0xd] = param_2;
            puVar11[0xe] = param_2;
            puVar11[0xf] = param_2;
            puVar11 = puVar12;
          } while (uVar7 != 0);
        }
        switch(uVar8) {
        case 0xf:
          puVar12[0xe] = param_2;
        case 0xe:
          puVar12[0xd] = param_2;
        case 0xd:
          puVar12[0xc] = param_2;
        case 0xc:
          puVar12[0xb] = param_2;
        case 0xb:
          puVar12[10] = param_2;
        case 10:
          puVar12[9] = param_2;
        case 9:
          puVar12[8] = param_2;
        case 8:
          puVar12[7] = param_2;
        case 7:
          puVar12[6] = param_2;
        case 6:
          puVar12[5] = param_2;
        case 5:
          puVar12[4] = param_2;
        case 4:
          puVar12[3] = param_2;
        case 3:
          puVar12[2] = param_2;
        case 2:
          puVar12[1] = param_2;
        case 1:
          *puVar12 = param_2;
        default:
          puVar12 = puVar12 + uVar8;
          puVar11 = puVar12;
          if (uVar6 != 0) {
            puVar11 = puVar12 + 1;
            *puVar12 = ~uVar6 & *puVar12 | param_2 & uVar6;
          }
          puVar11 = (uint *)((int)puVar11 + (iVar3 - iVar4));
          iVar9 = iVar9 + -1;
        }
      }
    }
    else {
      uVar6 = *(uint *)(&DAT_52234438 + (param_3 & uVar6) * iVar5 * 4) &
              *(uint *)(&DAT_52234448 + (uVar6 & param_5) * iVar5 * 4);
      if (uVar6 != 0) {
        iVar1 = *(int *)(param_1 + 0xc);
        puVar11 = (uint *)(param_4 * iVar1 + *(int *)(param_1 + 0x2c) + (param_3 - iVar4) * iVar5);
        iVar4 = param_6 - param_4;
        if (iVar4 != 0) {
          do {
            *puVar11 = *puVar11 & ~uVar6 | param_2 & uVar6;
            puVar11 = puVar11 + iVar1;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          return;
        }
      }
    }
  }
  return;
}



/* ==== RLDDIPixmapScale @ 52221710 ==== 
 * signature: undefined __cdecl RLDDIPixmapScale(int param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10)
 * body: 52221710-52221849
 */

void __cdecl
RLDDIPixmapScale(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                int param_6,int param_7,int param_8,int param_9,int param_10)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  
                    /* 0x1710  20  RLDDIPixmapScale */
  iVar5 = param_7 - param_5;
  iVar6 = param_8 - param_6;
  if ((iVar6 != 0) && (iVar5 != 0)) {
    if (DAT_5223697c != 0) {
      __adj_fdivr_m32(0x3f800000);
    }
    lVar12 = __ftol();
    iVar7 = (int)lVar12;
    if (DAT_5223697c != 0) {
      iVar7 = __adj_fdivr_m32(0x3f800000);
    }
    lVar12 = __ftol();
    iVar10 = param_6 * (int)lVar12;
    uVar2 = *(uint *)(param_1 + 0xc);
    iVar3 = *(int *)(param_2 + 0x24);
    uVar4 = *(uint *)(param_2 + 0x10);
    puVar1 = (undefined2 *)(param_10 * uVar2 + *(int *)(param_1 + 0x2c) + param_9 * 2);
    for (; iVar6 != 0; iVar6 = iVar6 + -1) {
      iVar9 = param_5 * iVar7;
      for (iVar8 = iVar5; iVar8 != 0; iVar8 = iVar8 + -1) {
        iVar11 = iVar9 >> 0x10;
        iVar9 = iVar9 + iVar7;
        *puVar1 = *(undefined2 *)(iVar3 + (iVar10 >> 0x10) * (uVar4 >> 1) * 2 + iVar11 * 2);
        puVar1 = puVar1 + 1;
      }
      iVar10 = iVar10 + (int)lVar12;
      puVar1 = puVar1 + ((uVar2 >> 1) - iVar5);
    }
  }
  return;
}



/* ==== MallocAligned @ 52221850 ==== 
 * signature: int __cdecl MallocAligned(uint * param_1, int param_2)
 * body: 52221850-522218b2
 */

int __cdecl MallocAligned(uint *param_1,int param_2)

{
  int iVar1;
  uint local_4;
  
                    /* 0x1850  6  MallocAligned */
  if (param_1 == (uint *)0x0) {
    return -0x7ff8ffa9;
  }
  if (param_2 == 0) {
    local_4 = 0;
  }
  else {
    iVar1 = (*RLDDIMalloc)(&local_4,param_2 + 0x20);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = 0x20 - (local_4 & 0x1f);
    local_4 = local_4 + iVar1;
    *(int *)(local_4 - 4) = iVar1;
  }
  *param_1 = local_4;
  return 0;
}



/* ==== FreeAligned @ 522218c0 ==== 
 * signature: undefined __cdecl FreeAligned(int param_1)
 * body: 522218c0-522218d2
 */

void __cdecl FreeAligned(int param_1)

{
                    /* 0x18c0  4  FreeAligned */
  if (param_1 != 0) {
    (*RLDDIFree)(param_1 - *(int *)(param_1 + -4));
  }
  return;
}



/* ==== ReallocAligned @ 522218e0 ==== 
 * signature: int __cdecl ReallocAligned(uint * param_1, size_t param_2)
 * body: 522218e0-522219a4
 */

int __cdecl ReallocAligned(uint *param_1,size_t param_2)

{
  int iVar1;
  int iVar2;
  uint local_4;
  
                    /* 0x18e0  30  ReallocAligned */
  local_4 = *param_1;
  if (param_1 == (uint *)0x0) {
    return -0x7ff8ffa9;
  }
  if (param_2 == 0) {
    FreeAligned(local_4);
    local_4 = 0;
  }
  else {
    if (local_4 == 0) {
      iVar2 = MallocAligned(param_1,param_2);
      return iVar2;
    }
    iVar2 = *(int *)(local_4 - 4);
    local_4 = local_4 - iVar2;
    iVar1 = (*RLDDIRealloc)(&local_4,param_2 + 0x20);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = 0x20 - (local_4 & 0x1f);
    if (iVar1 != iVar2) {
      FID_conflict__memcpy((void *)(local_4 + iVar1),(void *)(local_4 + iVar2),param_2);
    }
    local_4 = local_4 + iVar1;
    *(int *)(local_4 - 4) = iVar1;
  }
  *param_1 = local_4;
  return 0;
}



/* ==== RLDDICreateGenRasDriver @ 522219b0 ==== 
 * signature: undefined4 * __cdecl RLDDICreateGenRasDriver(undefined4 param_1, undefined4 param_2, uint param_3)
 * body: 522219b0-52221be7
 */

undefined4 * __cdecl RLDDICreateGenRasDriver(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 *puVar3;
  undefined4 unaff_retaddr;
  undefined4 local_4;
  
                    /* 0x19b0  10  RLDDICreateGenRasDriver */
  iVar1 = (*RLDDIMalloc)(&local_4,param_3);
  if (iVar1 != 0) {
    return (undefined4 *)0x0;
  }
  puVar3 = unaff_ESI;
  for (uVar2 = param_3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  for (uVar2 = param_3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)puVar3 = 0;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  *unaff_ESI = 0;
  unaff_ESI[1] = 0;
  unaff_ESI[3] = local_4;
  unaff_ESI[4] = unaff_retaddr;
  unaff_ESI[5] = FUN_52221bf0;
  unaff_ESI[6] = FUN_52222420;
  unaff_ESI[8] = param_2;
  unaff_ESI[10] = 0;
  unaff_ESI[0xc] = 0x3fb33333;
  unaff_ESI[0xb] = 0;
  unaff_ESI[0x4d] = 0x1fff000;
  puVar3 = unaff_ESI + 0xd;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = unaff_ESI + 0x15;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = unaff_ESI + 0x1d;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  unaff_ESI[0x26] = 0;
  unaff_ESI[0x27] = 0;
  unaff_ESI[0x37] = 0;
  unaff_ESI[0x38] = 0;
  unaff_ESI[0x39] = 0;
  unaff_ESI[0x68] = 0;
  unaff_ESI[0x67] = 0;
  unaff_ESI[0x4f] = 0;
  unaff_ESI[0x50] = 0;
  unaff_ESI[0x51] = 0;
  unaff_ESI[0x52] = 0;
  unaff_ESI[0x53] = 0;
  unaff_ESI[0xcf] = 0;
  unaff_ESI[0xd0] = 0;
  unaff_ESI[0x6d] = 0;
  unaff_ESI[0x6e] = 0;
  iVar1 = MallocAligned(unaff_ESI + 0x47,0x10000);
  if (iVar1 != 0) {
    (*RLDDIFree)(unaff_ESI);
    return (undefined4 *)0x0;
  }
  iVar1 = MallocAligned(unaff_ESI + 0x4a,0x10000);
  if (iVar1 != 0) {
    (*RLDDIFree)(unaff_ESI[0x47]);
    (*RLDDIFree)(unaff_EDI);
    return (undefined4 *)0x0;
  }
  unaff_ESI[0x48] = 0x800;
  unaff_ESI[0x56] = 0x20;
  unaff_ESI[0x57] = unaff_ESI[0x47];
  unaff_ESI[0x59] = unaff_ESI[0x4a];
  unaff_ESI[0x5d] = 0x8000000;
  unaff_ESI[0x5f] = 0;
  unaff_ESI[0x5e] = 0x8000000;
  unaff_ESI[0x60] = 0;
  unaff_ESI[0x58] = 0x20;
  unaff_ESI[0x65] = 0x20;
  return unaff_ESI;
}



/* ==== FUN_52221bf0 @ 52221bf0 ==== 
 * signature: undefined __cdecl FUN_52221bf0(int param_1)
 * body: 52221bf0-52221cb5
 */

void __cdecl FUN_52221bf0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1b4);
  while (iVar1 != 0) {
    FUN_52222250(param_1,*(int *)(param_1 + 0x1b4));
    iVar1 = *(int *)(param_1 + 0x1b4);
  }
  iVar1 = *(int *)(param_1 + 0x1b8);
  while (iVar1 != 0) {
    FUN_52222290(param_1,*(int **)(param_1 + 0x1b8));
    iVar1 = *(int *)(param_1 + 0x1b8);
  }
  if (*(int *)(param_1 + 0xdc) != 0) {
    RLDDIDestroyPixmap(*(int *)(param_1 + 0xdc));
  }
  if (*(int *)(param_1 + 0x94) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x94) + 0x1c);
    if (iVar1 != 0) {
      (*RLDDIFree)(iVar1);
    }
    (*RLDDIFree)(*(undefined4 *)(param_1 + 0x94));
  }
  if (*(int *)(param_1 + 0x19c) != 0) {
    (*RLDDIFree)(*(int *)(param_1 + 0x19c));
  }
  FreeAligned(*(int *)(param_1 + 0x11c));
  FreeAligned(*(int *)(param_1 + 0x128));
  (*(code *)**(undefined4 **)(param_1 + 0x20))(param_1);
  (*RLDDIFree)(param_1);
  return;
}



/* ==== SetFillParams @ 52221cc0 ==== 
 * signature: undefined __cdecl SetFillParams(int param_1, uint * param_2, int param_3)
 * body: 52221cc0-52222155
 */

void __cdecl SetFillParams(int param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  int local_4;
  
                    /* 0x1cc0  31  SetFillParams */
  if (*(int *)(param_1 + 0x94) == 0) {
    iVar4 = (*RLDDIMalloc)(param_1 + 0x94,0x6c);
    if (iVar4 != 0) {
      return;
    }
    FUN_52222210(*(undefined4 **)(param_1 + 0x94));
  }
  local_4 = 0;
  if (0 < param_3) {
    do {
      uVar2 = *param_2;
      cVar5 = (char)uVar2;
      if (uVar2 < 0x101) {
        if ((*(uint *)(((uVar2 - 1 & 0xffffffe7) >> 3) + 0x74 + param_1) & 1 << (cVar5 - 1U & 0x1f))
            == 0) {
          uVar2 = *param_2;
          uVar3 = param_2[1];
          *(uint *)(param_1 + 0x1bc + uVar2 * 4) = uVar3;
          switch(uVar2) {
          case 1:
            **(uint **)(param_1 + 0x94) = uVar3;
            break;
          case 4:
            *(uint *)(*(int *)(param_1 + 0x94) + 0xc) = uVar3;
            break;
          case 5:
            *(uint *)(*(int *)(param_1 + 0x94) + 4) = uVar3;
            break;
          case 6:
            *(uint *)(*(int *)(param_1 + 0x94) + 8) = uVar3;
            break;
          case 7:
            *(uint *)(*(int *)(param_1 + 0x94) + 0x10) = uVar3;
            break;
          case 8:
            *(uint *)(*(int *)(param_1 + 0x94) + 0x14) = (uint)(uVar3 == 2);
            *(uint *)(*(int *)(param_1 + 0x94) + 0x18) = (uint)(uVar3 == 1);
            break;
          case 9:
            *(uint *)(*(int *)(param_1 + 0x94) + 0x2c) = uVar3;
            break;
          case 0x10:
            *(uint *)(*(int *)(param_1 + 0x94) + 0x4c) = uVar3;
            break;
          case 0x11:
          case 0x12:
            switch(uVar3) {
            case 1:
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x30) = 0;
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x34) = 0;
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x38) = 0;
              break;
            case 2:
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x30) = 1;
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x34) = 0;
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x38) = 0;
              break;
            case 3:
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x30) = 0;
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x34) = 1;
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x38) = 0;
              break;
            case 4:
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x30) = 1;
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x34) = 1;
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x38) = 0;
              break;
            case 5:
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x30) = 0;
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x34) = 0;
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x38) = 1;
              break;
            case 6:
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x30) = 1;
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x34) = 0;
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x38) = 1;
            }
            break;
          case 0x13:
            *(uint *)(*(int *)(param_1 + 0x94) + 0x58) = uVar3;
            break;
          case 0x14:
            *(uint *)(*(int *)(param_1 + 0x94) + 0x5c) = uVar3;
            break;
          case 0x15:
            *(uint *)(*(int *)(param_1 + 0x94) + 0x44) = uVar3;
            break;
          case 0x16:
            if (uVar3 == 1) {
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x54) = 0;
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x50) = 0;
            }
            else if (uVar3 == 2) {
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x54) = 1;
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x50) = 0;
            }
            else if (uVar3 == 3) {
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x50) = 1;
              *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x54) = 0;
            }
            break;
          case 0x17:
            *(uint *)(*(int *)(param_1 + 0x94) + 0x48) = uVar3;
            break;
          case 0x1a:
            *(uint *)(*(int *)(param_1 + 0x94) + 0x3c) = uVar3;
            break;
          case 0x1b:
          case 0x2a:
            if (*(int *)(param_1 + 0x2b8) == 0) {
              *(uint *)(*(int *)(param_1 + 0x94) + 0x68) = uVar3;
            }
            else {
              *(uint *)(*(int *)(param_1 + 0x94) + 0x60) = uVar3;
            }
            break;
          case 0x1c:
            if ((*(int *)(*(int *)(param_1 + 0x94) + 0x1c) == 0) &&
               (iVar4 = (*RLDDIMalloc)(*(int *)(param_1 + 0x94) + 0x1c,0x18), iVar4 != 0)) {
              return;
            }
            **(uint **)(*(int *)(param_1 + 0x94) + 0x1c) = uVar3;
            *(uint *)(*(int *)(param_1 + 0x94) + 0x20) = uVar3;
            break;
          case 0x1d:
            *(uint *)(*(int *)(param_1 + 0x94) + 0x28) = uVar3;
            break;
          case 0x1e:
            *(uint *)(*(int *)(param_1 + 0x94) + 0x40) = uVar3;
            break;
          case 0x22:
            iVar4 = *(int *)(*(int *)(param_1 + 0x94) + 0x1c);
            if (iVar4 != 0) {
              *(uint *)(iVar4 + 8) = uVar3;
            }
            *(uint *)(*(int *)(param_1 + 0x94) + 0x24) = uVar3;
            (**(code **)(*(int *)(param_1 + 8) + 0xb4))
                      (*(undefined4 *)(*(int *)(param_1 + 8) + 0xb8),0x16,
                       *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x24),0);
            break;
          case 0x23:
            iVar4 = *(int *)(*(int *)(param_1 + 0x94) + 0x1c);
            if (iVar4 != 0) {
              *(uint *)(iVar4 + 4) = uVar3;
            }
            break;
          case 0x24:
            iVar4 = *(int *)(*(int *)(param_1 + 0x94) + 0x1c);
            if (iVar4 != 0) {
              *(uint *)(iVar4 + 0xc) = uVar3;
            }
            break;
          case 0x25:
            iVar4 = *(int *)(*(int *)(param_1 + 0x94) + 0x1c);
            if (iVar4 != 0) {
              *(uint *)(iVar4 + 0x10) = uVar3;
            }
            break;
          case 0x26:
            iVar4 = *(int *)(*(int *)(param_1 + 0x94) + 0x1c);
            if (iVar4 != 0) {
              *(uint *)(iVar4 + 0x14) = uVar3;
            }
            break;
          case 0x29:
            *(uint *)(*(int *)(param_1 + 0x94) + 100) = uVar3;
          }
        }
      }
      else if (param_2[1] == 0) {
        puVar1 = (uint *)(((uVar2 - 0x101 & 0xffffffe7) >> 3) + 0x74 + param_1);
        *puVar1 = *puVar1 & ~(1 << (cVar5 - 1U & 0x1f));
      }
      else {
        puVar1 = (uint *)(((uVar2 - 0x101 & 0xffffffe7) >> 3) + 0x74 + param_1);
        *puVar1 = *puVar1 | 1 << (cVar5 - 1U & 0x1f);
      }
      param_2 = param_2 + 2;
      local_4 = local_4 + 1;
    } while (local_4 < param_3);
  }
  LockTexture(param_1);
  (**(code **)(*(int *)(param_1 + 0x20) + 4))
            (param_1,*(undefined4 *)(param_1 + 0x94),param_1 + 0xa0);
  return;
}



/* ==== FUN_52222210 @ 52222210 ==== 
 * signature: undefined __cdecl FUN_52222210(undefined4 * param_1)
 * body: 52222210-52222240
 */

void __cdecl FUN_52222210(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[0x12] = 4;
  param_1[0xb] = 1;
  param_1[0x13] = 1;
  param_1[0x14] = 1;
  param_1[0x17] = 1;
  param_1[0x16] = 2;
  return;
}



/* ==== FUN_52222250 @ 52222250 ==== 
 * signature: undefined4 __cdecl FUN_52222250(undefined4 param_1, int param_2)
 * body: 52222250-5222228e
 */

undefined4 __cdecl FUN_52222250(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 0xc) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0xc) + 8) = *(undefined4 *)(param_2 + 8);
  }
  **(undefined4 **)(param_2 + 8) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  FreeAligned(*(int *)(param_2 + 4));
  (*RLDDIFree)(param_2);
  return 0;
}



/* ==== FUN_52222290 @ 52222290 ==== 
 * signature: int __cdecl FUN_52222290(int param_1, int * param_2)
 * body: 52222290-52222318
 */

int __cdecl FUN_52222290(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_52222320();
  if (iVar2 == 0) {
    piVar1 = *(int **)(param_1 + 0x94);
    if ((piVar1 != (int *)0x0) && ((int *)*piVar1 == param_2)) {
      *piVar1 = 0;
    }
    piVar1 = (int *)*param_2;
    iVar2 = 0;
    piVar3 = piVar1;
    if (0 < piVar1[0x11]) {
      do {
        iVar2 = iVar2 + 1;
        RLDDIDestroyPixmap(*piVar3);
        piVar3 = piVar3 + 1;
      } while (iVar2 < piVar1[0x11]);
    }
    (*RLDDIFree)(piVar1);
    if (param_2[2] != 0) {
      *(int *)(param_2[2] + 4) = param_2[1];
    }
    *(int *)param_2[1] = param_2[2];
    param_2[2] = 0;
    param_2[1] = 0;
    (*RLDDIFree)(param_2);
    iVar2 = 0;
  }
  return iVar2;
}



/* ==== FUN_52222320 @ 52222320 ==== 
 * signature: undefined4 __stdcall FUN_52222320(void)
 * body: 52222320-52222322
 */

undefined4 FUN_52222320(void)

{
  return 0;
}



/* ==== LockTexture @ 52222330 ==== 
 * signature: int __cdecl LockTexture(int param_1)
 * body: 52222330-522223dc
 */

int __cdecl LockTexture(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  
                    /* 0x2330  5  LockTexture */
  puVar1 = (undefined4 *)**(int **)(param_1 + 0x94);
  if (*(int *)(param_1 + 0xd0) != 0) {
    UnlockTexture(param_1);
  }
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0xd0) = *puVar1;
  }
  piVar2 = *(int **)(param_1 + 0xd0);
  if (piVar2 != (int *)0x0) {
    iVar3 = piVar2[0x11];
    iVar6 = 0;
    piVar7 = piVar2;
    if (0 < iVar3) {
      do {
        iVar4 = *(int *)(*(int *)(*piVar7 + 0x30) + 4);
        uVar5 = (*(uint *)(iVar4 + 0x1c) & 0x800) >> 0xb;
        piVar2[0xb] = uVar5;
        if (uVar5 != 0) {
          piVar2[0xc] = *(int *)(iVar4 + 0x40);
        }
        iVar4 = RLDDIPixmapLock(*piVar7);
        if (iVar4 != 0) {
          *(undefined4 *)(param_1 + 0xd0) = 0;
          return iVar4;
        }
        iVar6 = iVar6 + 1;
        piVar7 = piVar7 + 1;
      } while (iVar6 < iVar3);
    }
    return 0;
  }
  return 0;
}



/* ==== UnlockTexture @ 522223e0 ==== 
 * signature: undefined __cdecl UnlockTexture(int param_1)
 * body: 522223e0-52222416
 */

void __cdecl UnlockTexture(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
                    /* 0x23e0  32  UnlockTexture */
  piVar2 = *(int **)(param_1 + 0xd0);
  if (piVar2 != (int *)0x0) {
    iVar3 = piVar2[0x11];
    if (0 < iVar3) {
      do {
        iVar1 = *piVar2;
        piVar2 = piVar2 + 1;
        RLDDIPixmapUnlock(iVar1);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    *(undefined4 *)(param_1 + 0xd0) = 0;
  }
  return;
}



/* ==== FUN_52222420 @ 52222420 ==== 
 * signature: int __cdecl FUN_52222420(int param_1, undefined4 param_2, int * param_3, uint * param_4)
 * body: 52222420-522228e2
 */

int __cdecl FUN_52222420(int param_1,undefined4 param_2,int *param_3,uint *param_4)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  
  bVar2 = false;
  switch(param_2) {
  case 0:
    *(int *)(*(int *)(param_1 + 0x1c) + 8) = param_1;
    *param_4 = (uint)FUN_52222420;
    param_4[2] = (uint)FUN_52222420;
    param_4[3] = (uint)FUN_52222420;
    param_4[4] = (uint)FUN_52222420;
    param_4[0x2f] = (uint)FUN_52222420;
    param_4[0x30] = (uint)FUN_52222420;
    param_4[0x2b] = (uint)FUN_522240e0;
    param_4[0x2c] = (uint)FUN_52222420;
    param_4[0x2d] = (uint)FUN_52222420;
    param_4[0x1b] = (uint)FUN_522229a0;
    param_4[0x1c] = (uint)FUN_522229b0;
    param_4[0x1d] = (uint)FUN_52222a00;
    param_4[0x1f] = (uint)FUN_522233b0;
    param_4[0x1e] = (uint)FUN_52223a00;
    param_4[0x15] = (uint)FUN_52222420;
    param_4[0x46] = (uint)FUN_52222420;
    param_4[0x47] = (uint)FUN_52222420;
    param_4[0x48] = (uint)FUN_52222420;
    param_4[0x49] = (uint)FUN_52222420;
    param_4[0x4f] = (uint)FUN_52222420;
    param_4[0x31] = (uint)FUN_52222420;
    param_4[0x35] = (uint)FUN_52222420;
    param_4[0x3b] = (uint)FUN_52222420;
    param_4[0x36] = (uint)FUN_52222420;
    param_4[0x3a] = (uint)FUN_52222420;
    param_4[0x37] = (uint)FUN_52222420;
    (**(code **)(*(int *)(param_1 + 0x20) + 0x28))(param_1,param_2,param_3,param_4);
    iVar3 = SetFillParams(param_1,(uint *)0x0,0);
    return iVar3;
  default:
    bVar2 = true;
    break;
  case 2:
    (**(code **)(*(int *)(param_1 + 0x20) + 0x28))(param_1,param_2,param_3,param_4);
    return 0;
  case 3:
    if (param_3 == (int *)0x0) {
      *(uint *)(param_1 + 0x28) = *param_4;
    }
    else if (param_3 == (int *)0x1) {
      *(uint *)(param_1 + 0x30) = *param_4;
    }
    else if (param_3 == (int *)0x2) {
      *(uint *)(param_1 + 0x2c) = *param_4;
    }
    break;
  case 4:
    *(int **)(param_1 + 0xe8) = param_3;
    puVar4 = param_4;
    puVar5 = (uint *)(param_1 + 0xec);
    for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    break;
  case 0x15:
    *(uint *)(param_1 + 0x98) = *param_4;
    *(uint *)(param_1 + 0x9c) = param_4[2];
    return 0;
  case 0x1b:
    iVar3 = FUN_522229a0();
    return iVar3;
  case 0x1c:
    iVar3 = FUN_522229b0(param_1,param_2,param_3,(int)param_4);
    return iVar3;
  case 0x1d:
    iVar3 = FUN_52222a00(param_1,param_2,(int)param_3,(int *)param_4);
    return iVar3;
  case 0x1e:
    iVar3 = FUN_52223a00(param_1,param_2,(int)param_3,(int)param_4);
    return iVar3;
  case 0x1f:
    iVar3 = FUN_522233b0(param_1,param_2,(int)param_3,(int)param_4);
    return iVar3;
  case 0x2b:
    iVar3 = FUN_522240e0(param_1,param_2,(int)param_3,param_4);
    return iVar3;
  case 0x2c:
    iVar3 = FUN_52224350(param_1,(int)param_3,param_4);
    return iVar3;
  case 0x2d:
    iVar3 = FUN_522240e0(param_1,param_2,(int)param_3,param_4);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_52224350(param_1,(int)param_3,param_4);
    return iVar3;
  case 0x2f:
    if (param_4 == (uint *)0x0) {
      *(undefined4 *)(param_1 + 0xd4) = 0;
    }
    else {
      *(uint **)(param_1 + 0xd8) = param_4;
      *(undefined4 *)(param_1 + 0xd4) = 1;
    }
    break;
  case 0x30:
    *(uint **)(param_1 + 0xe0) = param_4;
    break;
  case 0x31:
    iVar3 = FUN_522246c0(param_1,param_3);
    return iVar3;
  case 0x35:
    iVar3 = FUN_522246e0();
    return iVar3;
  case 0x36:
    iVar3 = FUN_52222290(param_1,param_3);
    return iVar3;
  case 0x37:
    iVar3 = FUN_52224940(param_1,param_3,(int *)param_4);
    return iVar3;
  case 0x3a:
    iVar3 = FUN_52224900(param_1,param_3,param_4);
    return iVar3;
  case 0x3b:
    iVar3 = FUN_52224af0(param_1,(uint)param_3,(int *)param_4);
    return iVar3;
  case 0x46:
    iVar3 = FUN_52224560(param_1,param_3,param_4);
    return iVar3;
  case 0x47:
    iVar3 = FUN_52222250(param_1,(int)param_3);
    return iVar3;
  case 0x48:
    iVar3 = FUN_52224670(param_1,param_3,param_4);
    return iVar3;
  case 0x49:
    return 0;
  case 0x4f:
    puVar4 = (uint *)(param_1 + 0x138);
    for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_4 = *puVar4;
      puVar4 = puVar4 + 1;
      param_4 = param_4 + 1;
    }
    return 0;
  }
  iVar3 = (**(code **)(*(int *)(param_1 + 0x20) + 0x28))(param_1,param_2,param_3,param_4);
  if ((iVar3 == -0x7789ff01) && (iVar1 = *(int *)(param_1 + 4), iVar1 != 0)) {
    iVar3 = (**(code **)(iVar1 + 0x18))(iVar1,param_2,param_3,param_4);
  }
  if ((!bVar2) && (iVar3 == -0x7789ff01)) {
    return 0;
  }
  return iVar3;
}



/* ==== FUN_522229a0 @ 522229a0 ==== 
 * signature: undefined4 __stdcall FUN_522229a0(void)
 * body: 522229a0-522229a2
 */

undefined4 FUN_522229a0(void)

{
  return 0;
}



/* ==== FUN_522229b0 @ 522229b0 ==== 
 * signature: undefined4 __cdecl FUN_522229b0(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 522229b0-522229f7
 */

undefined4 __cdecl FUN_522229b0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (*(undefined4 **)(param_4 + 4) == (undefined4 *)0x0) {
    *(int *)(param_4 + 8) = *(int *)(param_1 + 0x1a0);
    return 0;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x19c);
  puVar4 = *(undefined4 **)(param_4 + 4);
  for (uVar1 = *(int *)(param_1 + 0x1a0) * 3 & 0x3fffffff; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  *(undefined4 *)(param_4 + 8) = *(undefined4 *)(param_1 + 0x1a0);
  return 0;
}



/* ==== FUN_52222a00 @ 52222a00 ==== 
 * signature: int __cdecl FUN_52222a00(int param_1, undefined4 param_2, int param_3, int * param_4)
 * body: 52222a00-52222cdf
 */

int __cdecl FUN_52222a00(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  
  iVar3 = *param_4;
  iVar4 = *(int *)(iVar3 + 4);
  if (iVar4 == 0) {
    return -0x7ff8ffa9;
  }
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  if (*(int *)(param_1 + 0x19c) != 0) {
    (*RLDDIFree)(*(int *)(param_1 + 0x19c));
  }
  *(undefined4 *)(param_1 + 0x19c) = 0;
  pbVar10 = (byte *)(*(int *)(iVar4 + 4) + *(int *)(iVar3 + 0x10));
  *(byte **)(param_1 + 0x130) = pbVar10;
  iVar4 = *(int *)(param_1 + 0x128);
  iVar5 = *(int *)(param_1 + 0x11c);
  *(int *)(param_1 + 0x1a4) = param_4[3];
  *(int *)(param_1 + 0x1a8) = param_4[4];
  iVar6 = LockTexture(param_1);
  if (iVar6 != 0) {
    return iVar6;
  }
  iVar6 = (**(code **)(*(int *)(param_1 + 0x20) + 8))(param_1);
  if (iVar6 != 0) {
    UnlockTexture(param_1);
    return 0;
  }
  bVar2 = *pbVar10;
  iVar6 = 0;
joined_r0x52222aca:
  if (bVar2 == 0xb) {
LAB_52222c7c:
    (**(code **)(*(int *)(param_1 + 0x20) + 0xc))(param_1);
    UnlockTexture(param_1);
    *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(param_1 + 0x134);
    *(int *)(iVar3 + 0x24) = *(int *)(param_1 + 0x174) >> 0x10;
    *(int *)(iVar3 + 0x28) = *(int *)(param_1 + 0x178) >> 0x10;
    *(int *)(iVar3 + 0x2c) = *(int *)(param_1 + 0x17c) + 0xffff >> 0x10;
    *(int *)(iVar3 + 0x30) = *(int *)(param_1 + 0x180) + 0xffff >> 0x10;
    return iVar6;
  }
  puVar1 = (uint *)(pbVar10 + 4);
  switch(*pbVar10) {
  case 1:
  case 2:
  case 7:
  case 0xd:
    break;
  case 3:
    if (*(int *)(*(int *)(param_1 + 0x94) + 0x40) == 0) {
      FUN_522262d0(param_1,0,0,pbVar10,iVar5,iVar4,(ushort *)puVar1,(int *)(param_1 + 0x174),
                   param_4 + 3);
    }
    break;
  case 4:
    FUN_52222d20(param_1,(int)pbVar10,(int)puVar1);
    break;
  case 5:
    FUN_52222e80(param_1,(int)pbVar10,(int)puVar1);
    break;
  case 6:
    FUN_52222d90(param_1,puVar1,(uint)*(ushort *)(pbVar10 + 2));
    uVar7 = (uint)pbVar10[1];
    uVar9 = (uint)*(ushort *)(pbVar10 + 2);
    goto LAB_52222c64;
  case 8:
    iVar6 = SetFillParams(param_1,puVar1,(uint)*(ushort *)(pbVar10 + 2));
    if (iVar6 == 0) {
      uVar9 = (uint)*(ushort *)(pbVar10 + 2);
      uVar7 = (uint)pbVar10[1];
      goto LAB_52222c64;
    }
    goto LAB_52222c7c;
  case 9:
    iVar6 = FUN_52223080(param_1,param_3,iVar3,puVar1,(uint)*(ushort *)(pbVar10 + 2));
    if (iVar6 == 0) {
      uVar9 = (uint)*(ushort *)(pbVar10 + 2);
      uVar7 = (uint)pbVar10[1];
      goto LAB_52222c64;
    }
    goto LAB_52222c7c;
  case 10:
    iVar6 = FUN_52222fa0(param_1,(int)pbVar10,(int *)puVar1);
    if (iVar6 != 0) goto LAB_52222c7c;
    break;
  default:
    iVar6 = -0x7ff8ffa9;
    goto LAB_52222c7c;
  case 0xc:
    if (*(int *)(pbVar10 + 0xc) != 0) {
      if ((*(uint *)(param_1 + 0x134) & *puVar1) == *(uint *)(pbVar10 + 8)) break;
      iVar8 = *(int *)(pbVar10 + 0x10);
      if (iVar8 != 0) goto LAB_52222c6a;
      goto LAB_52222c7c;
    }
    if ((*(uint *)(param_1 + 0x134) & *puVar1) != *(uint *)(pbVar10 + 8)) break;
    iVar8 = *(int *)(pbVar10 + 0x10);
    if (iVar8 == 0) goto LAB_52222c7c;
    goto LAB_52222c6a;
  case 0xe:
    if ((*puVar1 & 1) != 0) {
      *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(pbVar10 + 8);
    }
    if ((*puVar1 & 2) != 0) {
      *(int *)(param_1 + 0x174) = *(int *)(pbVar10 + 0xc) << 0x10;
      *(int *)(param_1 + 0x178) = *(int *)(pbVar10 + 0x10) << 0x10;
      *(int *)(param_1 + 0x17c) = *(int *)(pbVar10 + 0x14) << 0x10;
      *(int *)(param_1 + 0x180) = *(int *)(pbVar10 + 0x18) << 0x10;
    }
  }
  uVar9 = (uint)*(ushort *)(pbVar10 + 2);
  uVar7 = (uint)pbVar10[1];
LAB_52222c64:
  iVar8 = uVar7 * uVar9 + 4;
LAB_52222c6a:
  pbVar10 = pbVar10 + iVar8;
  bVar2 = *pbVar10;
  goto joined_r0x52222aca;
}



/* ==== FUN_52222d20 @ 52222d20 ==== 
 * signature: undefined __cdecl FUN_52222d20(int param_1, int param_2, int param_3)
 * body: 52222d20-52222d88
 */

void __cdecl FUN_52222d20(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  
  uVar3 = 0;
  iVar1 = **(int **)(param_1 + 0x1c);
  if (*(short *)(param_2 + 2) != 0) {
    puVar4 = (ushort *)(param_3 + 4);
    do {
      iVar2 = FUN_52229d30(*(int *)(iVar1 + 0x1e8),(uint)*puVar4);
      if (iVar2 == 0) {
        return;
      }
      iVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x34))
                        (*(undefined4 *)(*(int *)(param_1 + 8) + 0x38),6,
                         *(undefined4 *)(puVar4 + -2),iVar2);
      if (iVar2 != 0) {
        return;
      }
      puVar4 = puVar4 + 4;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_2 + 2));
  }
  return;
}



/* ==== FUN_52222d90 @ 52222d90 ==== 
 * signature: undefined __cdecl FUN_52222d90(int param_1, uint * param_2, int param_3)
 * body: 52222d90-52222e74
 */

void __cdecl FUN_52222d90(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = 0;
  if (0 < param_3) {
    do {
      uVar3 = *param_2;
      cVar4 = (char)uVar3;
      if (uVar3 < 0x101) {
        if ((*(uint *)(((uVar3 - 1 & 0xffffffe7) >> 3) + 0x34 + param_1) & 1 << (cVar4 - 1U & 0x1f))
            == 0) {
          if (uVar3 == 1) {
            iVar5 = 0xb;
          }
          else if (uVar3 == 2) {
            iVar5 = 9;
          }
          else {
            if (uVar3 != 3) {
              return;
            }
            iVar5 = 10;
          }
          iVar1 = *(int *)(param_1 + 8) + iVar5 * 8;
          iVar5 = (**(code **)(iVar1 + 4))(*(undefined4 *)(iVar1 + 8),iVar5,0,param_2[1]);
          if (iVar5 != 0) {
            return;
          }
        }
      }
      else if (param_2[1] == 0) {
        puVar2 = (uint *)(((uVar3 - 0x101 & 0xffffffe7) >> 3) + 0x34 + param_1);
        *puVar2 = *puVar2 & ~(1 << (cVar4 - 1U & 0x1f));
      }
      else {
        puVar2 = (uint *)(((uVar3 - 0x101 & 0xffffffe7) >> 3) + 0x34 + param_1);
        *puVar2 = *puVar2 | 1 << (cVar4 - 1U & 0x1f);
      }
      param_2 = param_2 + 2;
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_3);
  }
  return;
}



/* ==== FUN_52222e80 @ 52222e80 ==== 
 * signature: undefined __cdecl FUN_52222e80(int param_1, int param_2, int param_3)
 * body: 52222e80-52222f21
 */

void __cdecl FUN_52222e80(int param_1,int param_2,int param_3)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  float local_40 [16];
  
  uVar5 = 0;
  iVar1 = **(int **)(param_1 + 0x1c);
  if (*(short *)(param_2 + 2) != 0) {
    puVar6 = (ushort *)(param_3 + 4);
    do {
      pfVar2 = (float *)FUN_52229d30(*(int *)(iVar1 + 0x1e8),(uint)*puVar6);
      pfVar3 = (float *)FUN_52229d30(*(int *)(iVar1 + 0x1e8),(uint)puVar6[2]);
      if (pfVar2 == (float *)0x0) {
        return;
      }
      if (pfVar3 == (float *)0x0) {
        return;
      }
      FUN_52222f30(local_40,pfVar2,pfVar3);
      iVar4 = (**(code **)(*(int *)(param_1 + 8) + 0x34))
                        (*(undefined4 *)(*(int *)(param_1 + 8) + 0x38),6,
                         *(undefined4 *)(puVar6 + -2),local_40);
      if (iVar4 != 0) {
        return;
      }
      puVar6 = puVar6 + 6;
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(param_2 + 2));
  }
  return;
}



/* ==== FUN_52222f30 @ 52222f30 ==== 
 * signature: undefined __cdecl FUN_52222f30(float * param_1, float * param_2, float * param_3)
 * body: 52222f30-52222f9d
 */

void __cdecl FUN_52222f30(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  
  iVar5 = 4;
  while( true ) {
    fVar3 = param_3[0xc] * param_2[3];
    iVar7 = 4;
    fVar2 = param_3[8] * param_2[2];
    pfVar4 = param_1;
    pfVar6 = param_3;
    while( true ) {
      param_1 = pfVar4 + 1;
      fVar1 = pfVar6[4] * param_2[1] + fVar3 + fVar2;
      iVar7 = iVar7 + -1;
      if (iVar7 == 0) break;
      fVar3 = pfVar6[0xd] * param_2[3];
      fVar2 = pfVar6[9] * param_2[2];
      *pfVar4 = *pfVar6 * *param_2 + fVar1;
      pfVar4 = param_1;
      pfVar6 = pfVar6 + 1;
    }
    fVar1 = fVar1 + *pfVar6 * *param_2;
    iVar5 = iVar5 + -1;
    param_2 = param_2 + 4;
    if (iVar5 == 0) break;
    *pfVar4 = fVar1;
  }
  *pfVar4 = fVar1;
  return;
}



/* ==== FUN_52222fa0 @ 52222fa0 ==== 
 * signature: int __cdecl FUN_52222fa0(int param_1, int param_2, int * param_3)
 * body: 52222fa0-5222307d
 */

int __cdecl FUN_52222fa0(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  iVar5 = 0;
  if (*(short *)(param_2 + 2) != 0) {
    do {
      bVar2 = false;
      piVar1 = *(int **)(param_1 + 0x94);
      local_4 = 0;
      if ((piVar1 != (int *)0x0) && (iVar4 = *piVar1, *param_3 == iVar4)) {
        bVar2 = true;
        *piVar1 = 0;
        UnlockTexture(param_1);
        iVar3 = (**(code **)(*(int *)(param_1 + 0x20) + 4))
                          (param_1,*(undefined4 *)(param_1 + 0x94),param_1 + 0xa0);
        local_4 = iVar4;
        if (iVar3 != 0) {
          return iVar3;
        }
      }
      (**(code **)(*(int *)(param_1 + 8) + 0x1bc))
                (*(undefined4 *)(*(int *)(param_1 + 8) + 0x1c0),0x37,param_3[1],*param_3);
      if (bVar2) {
        **(int **)(param_1 + 0x94) = local_4;
        LockTexture(param_1);
        iVar4 = (**(code **)(*(int *)(param_1 + 0x20) + 4))
                          (param_1,*(undefined4 *)(param_1 + 0x94),param_1 + 0xa0);
        if (iVar4 != 0) {
          return iVar4;
        }
      }
      iVar5 = iVar5 + 1;
      param_3 = param_3 + 2;
    } while (iVar5 < (int)(uint)*(ushort *)(param_2 + 2));
  }
  return 0;
}



/* ==== FUN_52223080 @ 52223080 ==== 
 * signature: undefined4 __cdecl FUN_52223080(int param_1, int param_2, int param_3, uint * param_4, int param_5)
 * body: 52223080-52223297
 */

undefined4 __cdecl FUN_52223080(int param_1,int param_2,int param_3,uint *param_4,int param_5)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint *local_c;
  int local_8;
  
  iVar2 = *(int *)(param_3 + 4);
  if (0 < param_5) {
    local_8 = param_5;
    do {
      *(undefined4 *)(param_1 + 0x158) = 0x20;
      *(uint *)(param_1 + 0x154) = (uint)(ushort)param_4[1] * 0x20 + *(int *)(iVar2 + 4);
      *(uint *)(param_1 + 0x15c) =
           (uint)*(ushort *)((int)param_4 + 6) * 0x20 + *(int *)(param_1 + 0x11c);
      *(uint *)(param_1 + 0x164) =
           (uint)*(ushort *)((int)param_4 + 6) * 0x10 + *(int *)(param_1 + 0x128);
      uVar3 = *param_4;
      if ((uVar3 & 7) == 2) {
        puVar1 = param_4 + 2;
        puVar6 = *(undefined1 **)(param_1 + 0x154);
        puVar7 = *(undefined1 **)(param_1 + 0x15c);
        for (iVar5 = *puVar1 << 5; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        *(undefined4 *)(param_1 + 0x33c) = 1;
        *(undefined4 *)(param_1 + 0x18c) = 0x20;
        *(undefined4 *)(param_1 + 0x188) = *(undefined4 *)(param_1 + 0x154);
        *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0x15c);
        (**(code **)(param_2 + 0xcc))(*(undefined4 *)(param_2 + 0xd0),0x19,*puVar1,param_1 + 0x184);
        if ((*param_4 & 8) != 0) {
          FUN_522232a0(param_1,*(float **)(param_1 + 0x15c),*puVar1);
        }
LAB_5222325b:
        local_c = param_4 + 2;
        param_4 = param_4 + 4;
        *(uint *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + *local_c;
      }
      else {
        iVar5 = (**(code **)(param_2 + 0x74))
                          (*(undefined4 *)(param_2 + 0x78),0xe,param_4[2],param_1 + 0x150);
        if (iVar5 == 0) {
          uVar4 = *(uint *)(param_1 + 0x170) | *(uint *)(param_1 + 0x134);
          *(uint *)(param_1 + 0x134) = uVar4;
          *(uint *)(param_1 + 0x134) = (*(int *)(param_1 + 0x16c) << 0xc | 0xff000fffU) & uVar4;
          *(undefined4 *)(param_1 + 0x18c) = 0x20;
          *(undefined4 *)(param_1 + 0x188) = *(undefined4 *)(param_1 + 0x154);
          *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0x15c);
          if ((uVar3 & 7) == 0) {
            (**(code **)(param_2 + 0xbc))(*(undefined4 *)(param_2 + 0xc0),0x17);
          }
          else {
            (**(code **)(param_2 + 0xcc))
                      (*(undefined4 *)(param_2 + 0xd0),0x19,param_4[2],param_1 + 0x184);
          }
          goto LAB_5222325b;
        }
        uVar3 = *(uint *)(param_1 + 0x170) | *(uint *)(param_1 + 0x134);
        *(uint *)(param_1 + 0x134) = uVar3;
        *(uint *)(param_1 + 0x134) = (*(int *)(param_1 + 0x16c) << 0xc | 0xff000fffU) & uVar3;
      }
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return 0;
}



/* ==== FUN_522232a0 @ 522232a0 ==== 
 * signature: undefined __cdecl FUN_522232a0(int param_1, float * param_2, int param_3)
 * body: 522232a0-522233ae
 */

void __cdecl FUN_522232a0(int param_1,float *param_2,int param_3)

{
  longlong lVar1;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_4 = (float)*(int *)(param_1 + 0x17c) * 1.5258789e-05;
  local_10 = (float)*(int *)(param_1 + 0x180) * 1.5258789e-05;
  local_8 = (float)*(int *)(param_1 + 0x178) * 1.5258789e-05;
  local_c = (float)*(int *)(param_1 + 0x174) * 1.5258789e-05;
  if (0 < param_3) {
    do {
      if (local_c <= *param_2) {
        if (local_4 < *param_2) {
          local_4 = *param_2;
        }
      }
      else {
        local_c = *param_2;
      }
      if (local_8 <= param_2[1]) {
        if (local_10 < param_2[1]) {
          local_10 = param_2[1];
        }
      }
      else {
        local_8 = param_2[1];
      }
      param_2 = param_2 + 8;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  lVar1 = __ftol();
  *(int *)(param_1 + 0x174) = (int)lVar1;
  lVar1 = __ftol();
  *(int *)(param_1 + 0x178) = (int)lVar1;
  lVar1 = __ftol();
  *(int *)(param_1 + 0x17c) = (int)lVar1;
  lVar1 = __ftol();
  *(int *)(param_1 + 0x180) = (int)lVar1;
  return;
}



/* ==== FUN_522233b0 @ 522233b0 ==== 
 * signature: int __cdecl FUN_522233b0(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 522233b0-522237ee
 */

int __cdecl FUN_522233b0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  char *pcVar8;
  int local_14;
  
  if (*(int *)(param_4 + 4) == 0) {
    return -0x7ff8ffa9;
  }
  pcVar8 = (char *)(*(int *)(*(int *)(param_4 + 4) + 4) + *(int *)(param_4 + 0x10));
  iVar2 = *(int *)(param_1 + 0x11c);
  iVar3 = *(int *)(param_1 + 0x128);
  local_14 = LockTexture(param_1);
  if (local_14 == 0) {
    iVar5 = (**(code **)(*(int *)(param_1 + 0x20) + 8))(param_1);
    if (iVar5 == 0) {
      cVar1 = *pcVar8;
      while (cVar1 != '\v') {
        puVar7 = (uint *)(pcVar8 + 4);
        switch(*pcVar8) {
        case '\x01':
          iVar5 = 0;
          if (*(short *)(pcVar8 + 2) != 0) {
            do {
              uVar4 = *puVar7;
              puVar7 = puVar7 + 1;
              iVar5 = iVar5 + 1;
              *(uint *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + (uint)(ushort)uVar4;
            } while (iVar5 < (int)(uint)*(ushort *)(pcVar8 + 2));
          }
          RLDDIClipPointsSW(param_1);
          goto LAB_52223762;
        case '\x02':
          *(uint *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + (uint)*(ushort *)(pcVar8 + 2);
          RLDDIClipLinesSW(param_1,0,0,0,(int)pcVar8,iVar2,iVar3,(ushort *)puVar7,
                           (int *)(param_1 + 0x174),*(undefined **)(param_1 + 0xac));
          pcVar8 = pcVar8 + (uint)(byte)pcVar8[1] * (uint)*(ushort *)(pcVar8 + 2) + 4;
          break;
        case '\x03':
          *(uint *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + (uint)*(ushort *)(pcVar8 + 2);
          if (*(int *)(param_1 + 0x33c) == 0) {
            RLDDIClipTrianglesSW(param_1);
          }
          else {
            (**(code **)(param_1 + 0xa0))(param_1,pcVar8,iVar2,puVar7);
            *(undefined4 *)(param_1 + 0x33c) = 0;
          }
          pcVar8 = pcVar8 + (uint)(byte)pcVar8[1] * (uint)*(ushort *)(pcVar8 + 2) + 4;
          break;
        case '\x04':
          FUN_52222d20(param_1,(int)pcVar8,(int)puVar7);
          goto LAB_52223762;
        case '\x05':
          FUN_52222e80(param_1,(int)pcVar8,(int)puVar7);
          goto LAB_52223762;
        case '\x06':
          FUN_52222d90(param_1,puVar7,(uint)*(ushort *)(pcVar8 + 2));
          pcVar8 = pcVar8 + (uint)(byte)pcVar8[1] * (uint)*(ushort *)(pcVar8 + 2) + 4;
          break;
        case '\a':
          FUN_52223830(param_1,(int)puVar7,(uint)*(ushort *)(pcVar8 + 2));
          pcVar8 = pcVar8 + (uint)(byte)pcVar8[1] * (uint)*(ushort *)(pcVar8 + 2) + 4;
          break;
        case '\b':
          local_14 = SetFillParams(param_1,puVar7,(uint)*(ushort *)(pcVar8 + 2));
          if (local_14 != 0) goto LAB_52223789;
          pcVar8 = pcVar8 + (uint)(byte)pcVar8[1] * (uint)*(ushort *)(pcVar8 + 2) + 4;
          break;
        case '\t':
          local_14 = FUN_52223080(param_1,param_3,param_4,puVar7,(uint)*(ushort *)(pcVar8 + 2));
          if (local_14 != 0) goto LAB_52223789;
          pcVar8 = pcVar8 + (uint)(byte)pcVar8[1] * (uint)*(ushort *)(pcVar8 + 2) + 4;
          break;
        case '\n':
          local_14 = FUN_52222fa0(param_1,(int)pcVar8,(int *)puVar7);
          if (local_14 == 0) goto LAB_52223762;
          goto LAB_52223789;
        default:
          local_14 = -0x7ff8ffa9;
          goto LAB_52223789;
        case '\f':
          if (*(int *)(pcVar8 + 0xc) == 0) {
            if ((*(uint *)(param_1 + 0x134) & *puVar7) != *(uint *)(pcVar8 + 8)) goto LAB_52223762;
            if (*(int *)(pcVar8 + 0x10) == 0) goto LAB_52223789;
            pcVar8 = pcVar8 + *(int *)(pcVar8 + 0x10);
          }
          else {
            if ((*(uint *)(param_1 + 0x134) & *puVar7) == *(uint *)(pcVar8 + 8)) goto LAB_52223762;
            if (*(int *)(pcVar8 + 0x10) == 0) goto LAB_52223789;
            pcVar8 = pcVar8 + *(int *)(pcVar8 + 0x10);
          }
          break;
        case '\r':
          iVar5 = 0;
          puVar6 = puVar7;
          if (*(short *)(pcVar8 + 2) != 0) {
            do {
              iVar5 = iVar5 + 1;
              *(uint *)(param_1 + 0x148) = *(int *)(param_1 + 0x148) + (uint)(ushort)*puVar6;
              puVar6 = puVar6 + 1;
            } while (iVar5 < (int)(uint)*(ushort *)(pcVar8 + 2));
          }
          (**(code **)(param_1 + 0xb4))(param_1,pcVar8,iVar2,puVar7);
          pcVar8 = pcVar8 + (uint)(byte)pcVar8[1] * (uint)*(ushort *)(pcVar8 + 2) + 4;
          break;
        case '\x0e':
          if ((*puVar7 & 1) != 0) {
            *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(pcVar8 + 8);
          }
          if ((*puVar7 & 2) != 0) {
            *(int *)(param_1 + 0x174) = *(int *)(pcVar8 + 0xc) << 0x10;
            *(int *)(param_1 + 0x178) = *(int *)(pcVar8 + 0x10) << 0x10;
            *(int *)(param_1 + 0x17c) = *(int *)(pcVar8 + 0x14) << 0x10;
            *(int *)(param_1 + 0x180) = *(int *)(pcVar8 + 0x18) << 0x10;
          }
LAB_52223762:
          pcVar8 = pcVar8 + (uint)(byte)pcVar8[1] * (uint)*(ushort *)(pcVar8 + 2) + 4;
        }
        cVar1 = *pcVar8;
      }
LAB_52223789:
      *(undefined4 *)(param_4 + 0x20) = *(undefined4 *)(param_1 + 0x134);
      *(int *)(param_4 + 0x24) = *(int *)(param_1 + 0x174) >> 0x10;
      *(int *)(param_4 + 0x28) = *(int *)(param_1 + 0x178) >> 0x10;
      *(int *)(param_4 + 0x2c) = *(int *)(param_1 + 0x17c) + 0xffff >> 0x10;
      *(int *)(param_4 + 0x30) = *(int *)(param_1 + 0x180) + 0xffff >> 0x10;
      (**(code **)(*(int *)(param_1 + 0x20) + 0xc))(param_1);
    }
    UnlockTexture(param_1);
  }
  return local_14;
}



/* ==== FUN_52223830 @ 52223830 ==== 
 * signature: undefined __cdecl FUN_52223830(int param_1, int param_2, int param_3)
 * body: 52223830-522239d9
 */

void __cdecl FUN_52223830(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
  int local_c;
  int local_8;
  int local_4;
  
  local_8 = 0;
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xa8);
  if (0 < param_3) {
    piVar6 = (int *)(param_2 + 4);
    do {
      uVar3 = piVar6[-1];
      cVar5 = (char)uVar3;
      if (uVar3 < 0x101) {
        if ((*(uint *)(((uVar3 - 1 & 0xffffffe7) >> 3) + 0x54 + param_1) & 1 << (cVar5 - 1U & 0x1f))
            == 0) {
          switch(uVar3) {
          case 1:
            iVar4 = *piVar6;
            *(int *)(iVar2 + 0x98) = iVar4;
            (**(code **)(*(int *)(param_1 + 8) + 0x19c))
                      (*(undefined4 *)(*(int *)(param_1 + 8) + 0x1a0),0x33,0,iVar4);
            break;
          case 2:
            *(int *)(iVar2 + 0xa0) = *piVar6;
            (**(code **)(*(int *)(param_1 + 8) + 0x1a4))
                      (*(undefined4 *)(*(int *)(param_1 + 8) + 0x1a8),0x34,*piVar6,0);
            break;
          case 3:
            *(int *)(iVar2 + 0x9c) = *piVar6;
            break;
          case 4:
            local_4 = *piVar6;
            (**(code **)(*(int *)(param_1 + 8) + 0x8c))
                      (*(undefined4 *)(*(int *)(param_1 + 8) + 0x90),0x11,0,&local_4);
            break;
          case 5:
            local_c = *piVar6;
            (**(code **)(*(int *)(param_1 + 8) + 0x94))
                      (*(undefined4 *)(*(int *)(param_1 + 8) + 0x98),0x12,0,&local_c);
            break;
          case 6:
            local_c = *piVar6;
            (**(code **)(*(int *)(param_1 + 8) + 0x9c))
                      (*(undefined4 *)(*(int *)(param_1 + 8) + 0xa0),0x13,0,&local_c);
            break;
          case 7:
            local_c = *piVar6;
            (**(code **)(*(int *)(param_1 + 8) + 0xa4))
                      (*(undefined4 *)(*(int *)(param_1 + 8) + 0xa8),0x14,0,&local_c);
            break;
          default:
            goto switchD_522238db_default;
          }
        }
      }
      else if (*piVar6 == 0) {
        puVar1 = (uint *)(((uVar3 - 0x101 & 0xffffffe7) >> 3) + 0x54 + param_1);
        *puVar1 = *puVar1 & ~(1 << (cVar5 - 1U & 0x1f));
      }
      else {
        puVar1 = (uint *)(((uVar3 - 0x101 & 0xffffffe7) >> 3) + 0x54 + param_1);
        *puVar1 = *puVar1 | 1 << (cVar5 - 1U & 0x1f);
      }
      piVar6 = piVar6 + 2;
      local_8 = local_8 + 1;
    } while (local_8 < param_3);
  }
switchD_522238db_default:
  return;
}



/* ==== FUN_52223a00 @ 52223a00 ==== 
 * signature: int __cdecl FUN_52223a00(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 52223a00-52223efc
 */

int __cdecl FUN_52223a00(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint *puVar1;
  char cVar2;
  undefined4 uVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  char *pcVar8;
  int local_14;
  
  local_14 = 0;
  bVar4 = false;
  if (*(int *)(param_4 + 4) == 0) {
    return -0x7ff8ffa9;
  }
  pcVar8 = (char *)(*(int *)(*(int *)(param_4 + 4) + 4) + *(int *)(param_4 + 0x10));
  uVar3 = *(undefined4 *)(param_1 + 0x11c);
  cVar2 = *pcVar8;
  while (cVar2 != '\v') {
    puVar1 = (uint *)(pcVar8 + 4);
    switch(*pcVar8) {
    case '\x01':
      iVar6 = LockTexture(param_1);
      if (iVar6 != 0) {
        return iVar6;
      }
      local_14 = 0;
      if (!bVar4) {
        iVar6 = (**(code **)(*(int *)(param_1 + 0x20) + 8))(param_1);
        if (iVar6 != 0) goto LAB_52223ede;
        bVar4 = true;
      }
      iVar6 = 0;
      puVar7 = puVar1;
      if (*(short *)(pcVar8 + 2) != 0) {
        do {
          uVar5 = *puVar7;
          puVar7 = puVar7 + 1;
          iVar6 = iVar6 + 1;
          *(uint *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + (uint)(ushort)uVar5;
        } while (iVar6 < (int)(uint)*(ushort *)(pcVar8 + 2));
      }
      (**(code **)(param_1 + 0xa8))(param_1,pcVar8,uVar3,puVar1);
      goto LAB_52223e68;
    case '\x02':
      iVar6 = LockTexture(param_1);
      if (iVar6 != 0) {
        return iVar6;
      }
      local_14 = 0;
      if (!bVar4) {
        iVar6 = (**(code **)(*(int *)(param_1 + 0x20) + 8))(param_1);
        if (iVar6 != 0) goto LAB_52223ede;
        bVar4 = true;
      }
      *(uint *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + (uint)*(ushort *)(pcVar8 + 2);
      (**(code **)(param_1 + 0xac))(param_1,pcVar8,uVar3,puVar1);
      pcVar8 = pcVar8 + (uint)(byte)pcVar8[1] * (uint)*(ushort *)(pcVar8 + 2) + 4;
      break;
    case '\x03':
      iVar6 = LockTexture(param_1);
      if (iVar6 != 0) {
        return iVar6;
      }
      local_14 = 0;
      if (!bVar4) {
        iVar6 = (**(code **)(*(int *)(param_1 + 0x20) + 8))(param_1);
        if (iVar6 != 0) goto LAB_52223ede;
        bVar4 = true;
      }
      *(uint *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + (uint)*(ushort *)(pcVar8 + 2);
      (**(code **)(param_1 + 0xa0))(param_1,pcVar8,uVar3,puVar1);
      pcVar8 = pcVar8 + (uint)(byte)pcVar8[1] * (uint)*(ushort *)(pcVar8 + 2) + 4;
      break;
    case '\x04':
      FUN_52222d20(param_1,(int)pcVar8,(int)puVar1);
      goto LAB_52223e68;
    case '\x05':
      FUN_52222e80(param_1,(int)pcVar8,(int)puVar1);
      goto LAB_52223e68;
    case '\x06':
      FUN_52222d90(param_1,puVar1,(uint)*(ushort *)(pcVar8 + 2));
      pcVar8 = pcVar8 + (uint)(byte)pcVar8[1] * (uint)*(ushort *)(pcVar8 + 2) + 4;
      break;
    case '\a':
      FUN_52223830(param_1,(int)puVar1,(uint)*(ushort *)(pcVar8 + 2));
      pcVar8 = pcVar8 + (uint)(byte)pcVar8[1] * (uint)*(ushort *)(pcVar8 + 2) + 4;
      break;
    case '\b':
      iVar6 = LockTexture(param_1);
      if (iVar6 != 0) {
        return iVar6;
      }
      if (!bVar4) {
        iVar6 = (**(code **)(*(int *)(param_1 + 0x20) + 8))(param_1);
        local_14 = 0;
        if (iVar6 != 0) goto LAB_52223ede;
        bVar4 = true;
      }
      local_14 = SetFillParams(param_1,puVar1,(uint)*(ushort *)(pcVar8 + 2));
      if (local_14 != 0) goto LAB_52223e85;
      pcVar8 = pcVar8 + (uint)(byte)pcVar8[1] * (uint)*(ushort *)(pcVar8 + 2) + 4;
      break;
    case '\t':
      local_14 = FUN_52223f40(param_1,param_3,param_4,puVar1,(uint)*(ushort *)(pcVar8 + 2));
      if (local_14 != 0) goto LAB_52223e85;
      pcVar8 = pcVar8 + (uint)(byte)pcVar8[1] * (uint)*(ushort *)(pcVar8 + 2) + 4;
      break;
    case '\n':
      iVar6 = LockTexture(param_1);
      if (iVar6 != 0) {
        return iVar6;
      }
      if (!bVar4) {
        iVar6 = (**(code **)(*(int *)(param_1 + 0x20) + 8))(param_1);
        local_14 = 0;
        if (iVar6 != 0) goto LAB_52223ede;
        bVar4 = true;
      }
      local_14 = FUN_52222fa0(param_1,(int)pcVar8,(int *)puVar1);
      if (local_14 == 0) goto LAB_52223e68;
      goto LAB_52223e85;
    default:
      local_14 = -0x7ff8ffa9;
      goto LAB_52223e85;
    case '\f':
      if (*(int *)(pcVar8 + 0xc) == 0) {
        if ((*(uint *)(param_1 + 0x134) & *puVar1) != *(uint *)(pcVar8 + 8)) goto LAB_52223e68;
        if (*(int *)(pcVar8 + 0x10) == 0) goto LAB_52223e85;
        pcVar8 = pcVar8 + *(int *)(pcVar8 + 0x10);
      }
      else {
        if ((*(uint *)(param_1 + 0x134) & *puVar1) == *(uint *)(pcVar8 + 8)) goto LAB_52223e68;
        if (*(int *)(pcVar8 + 0x10) == 0) goto LAB_52223e85;
        pcVar8 = pcVar8 + *(int *)(pcVar8 + 0x10);
      }
      break;
    case '\r':
      iVar6 = LockTexture(param_1);
      if (iVar6 != 0) {
        return iVar6;
      }
      local_14 = 0;
      if (!bVar4) {
        iVar6 = (**(code **)(*(int *)(param_1 + 0x20) + 8))(param_1);
        if (iVar6 != 0) goto LAB_52223ede;
        bVar4 = true;
      }
      iVar6 = 0;
      puVar7 = puVar1;
      if (*(short *)(pcVar8 + 2) != 0) {
        do {
          iVar6 = iVar6 + 1;
          *(uint *)(param_1 + 0x148) = *(int *)(param_1 + 0x148) + (uint)(ushort)*puVar7;
          puVar7 = puVar7 + 1;
        } while (iVar6 < (int)(uint)*(ushort *)(pcVar8 + 2));
      }
      (**(code **)(param_1 + 0xb4))(param_1,pcVar8,uVar3,puVar1);
      pcVar8 = pcVar8 + (uint)(byte)pcVar8[1] * (uint)*(ushort *)(pcVar8 + 2) + 4;
      break;
    case '\x0e':
      if ((*puVar1 & 1) != 0) {
        *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(pcVar8 + 8);
      }
      if ((*puVar1 & 2) != 0) {
        *(int *)(param_1 + 0x174) = *(int *)(pcVar8 + 0xc) << 0x10;
        *(int *)(param_1 + 0x178) = *(int *)(pcVar8 + 0x10) << 0x10;
        *(int *)(param_1 + 0x17c) = *(int *)(pcVar8 + 0x14) << 0x10;
        *(int *)(param_1 + 0x180) = *(int *)(pcVar8 + 0x18) << 0x10;
      }
LAB_52223e68:
      pcVar8 = pcVar8 + (uint)(byte)pcVar8[1] * (uint)*(ushort *)(pcVar8 + 2) + 4;
    }
    cVar2 = *pcVar8;
  }
LAB_52223e85:
  *(undefined4 *)(param_4 + 0x20) = *(undefined4 *)(param_1 + 0x134);
  *(int *)(param_4 + 0x24) = *(int *)(param_1 + 0x174) >> 0x10;
  *(int *)(param_4 + 0x28) = *(int *)(param_1 + 0x178) >> 0x10;
  *(int *)(param_4 + 0x2c) = *(int *)(param_1 + 0x17c) + 0xffff >> 0x10;
  *(int *)(param_4 + 0x30) = *(int *)(param_1 + 0x180) + 0xffff >> 0x10;
  if (bVar4) {
    (**(code **)(*(int *)(param_1 + 0x20) + 0xc))(param_1);
LAB_52223ede:
    UnlockTexture(param_1);
  }
  return local_14;
}



/* ==== FUN_52223f40 @ 52223f40 ==== 
 * signature: undefined4 __cdecl FUN_52223f40(int param_1, int param_2, int param_3, uint * param_4, int param_5)
 * body: 52223f40-522240dc
 */

undefined4 __cdecl FUN_52223f40(int param_1,int param_2,int param_3,uint *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint *local_c;
  int local_8;
  
  iVar1 = *(int *)(param_3 + 4);
  if (0 < param_5) {
    local_8 = param_5;
    do {
      *(undefined4 *)(param_1 + 0x158) = 0x20;
      *(uint *)(param_1 + 0x154) = (uint)(ushort)param_4[1] * 0x20 + *(int *)(iVar1 + 4);
      *(uint *)(param_1 + 0x15c) =
           (uint)*(ushort *)((int)param_4 + 6) * 0x20 + *(int *)(param_1 + 0x11c);
      uVar3 = *param_4 & 7;
      if (uVar3 == 2) {
        if ((*param_4 & 8) != 0) {
          FUN_522232a0(param_1,*(float **)(param_1 + 0x154),param_4[2]);
        }
        puVar4 = *(undefined1 **)(param_1 + 0x154);
        puVar5 = *(undefined1 **)(param_1 + 0x15c);
        for (iVar2 = param_4[2] << 5; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        *(undefined4 *)(param_1 + 0x18c) = 0x20;
        *(undefined4 *)(param_1 + 0x188) = *(undefined4 *)(param_1 + 0x154);
        *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0x15c);
        uVar7 = param_4[2];
        uVar6 = *(undefined4 *)(param_2 + 0xd0);
LAB_52224082:
        (**(code **)(param_2 + 0xcc))(uVar6,0x19,uVar7,param_1 + 0x184);
      }
      else {
        (**(code **)(param_2 + 0x7c))
                  (*(undefined4 *)(param_2 + 0x80),0xf,param_4[2],param_1 + 0x150);
        *(undefined4 *)(param_1 + 0x18c) = 0x20;
        *(undefined4 *)(param_1 + 0x188) = *(undefined4 *)(param_1 + 0x154);
        *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0x15c);
        uVar7 = param_4[2];
        if (uVar3 != 0) {
          uVar6 = *(undefined4 *)(param_2 + 0xd0);
          goto LAB_52224082;
        }
        (**(code **)(param_2 + 0xbc))(*(undefined4 *)(param_2 + 0xc0),0x17,uVar7,param_1 + 0x184);
      }
      local_c = param_4 + 2;
      *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) & 0xff000fff;
      param_4 = param_4 + 4;
      *(uint *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + *local_c;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return 0;
}



/* ==== FUN_522240e0 @ 522240e0 ==== 
 * signature: int __cdecl FUN_522240e0(int param_1, undefined4 param_2, int param_3, uint * param_4)
 * body: 522240e0-5222434d
 */

int __cdecl FUN_522240e0(int param_1,undefined4 param_2,int param_3,uint *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int extraout_ECX;
  int iVar4;
  uint uVar5;
  int iVar6;
  int extraout_EDX;
  uint uVar7;
  uint uVar8;
  float10 fVar9;
  float10 extraout_ST1;
  float10 fVar10;
  uint uStack_1c;
  int iStack_18;
  int local_10;
  int local_4;
  
  local_10 = 0;
  uVar2 = *(undefined4 *)(param_1 + 0xd8);
  if ((*(int *)(param_1 + 0xd4) != 0) &&
     (local_10 = (**(code **)(*(int *)(param_1 + 8) + 0x204))
                           (*(undefined4 *)(*(int *)(param_1 + 8) + 0x208),0x40,uVar2,&local_4),
     local_10 == 0)) {
    if (*(undefined4 **)(local_4 + 0x48) == (undefined4 *)0x0) {
      uVar2 = (**(code **)(*(int *)(param_1 + 0x20) + 0x14))(param_1,uVar2);
      if (0 < param_3) {
        iStack_18 = param_3;
        do {
          uVar5 = *param_4;
          if (*param_4 < *(uint *)(param_1 + 0xf0)) {
            uVar5 = *(uint *)(param_1 + 0xf0);
          }
          uVar7 = param_4[1];
          if (param_4[1] < *(uint *)(param_1 + 0xf4)) {
            uVar7 = *(uint *)(param_1 + 0xf4);
          }
          uVar3 = *(int *)(param_1 + 0xf0) + *(int *)(param_1 + 0xf8);
          uVar8 = param_4[2];
          if (uVar3 <= param_4[2]) {
            uVar8 = uVar3;
          }
          uVar3 = *(int *)(param_1 + 0xf4) + *(int *)(param_1 + 0xfc);
          uStack_1c = param_4[3];
          if (uVar3 <= param_4[3]) {
            uStack_1c = uVar3;
          }
          param_4 = param_4 + 4;
          (**(code **)(*(int *)(param_1 + 0x20) + 0x18))(param_1,uVar2,uVar5,uVar7,uVar8,uStack_1c);
          iStack_18 = iStack_18 + -1;
        } while (iStack_18 != 0);
      }
    }
    else {
      piVar1 = *(int **)**(undefined4 **)(local_4 + 0x48);
      iVar6 = 0;
      iVar4 = piVar1[1];
      fVar9 = (float10)*(uint *)(param_1 + 0xfc);
      if (DAT_5223697c == 0) {
        fVar10 = (float10)*(uint *)(param_1 + 0xf8) / (float10)*piVar1;
      }
      else {
        fVar9 = FUN_5222d2e7();
        iVar4 = extraout_ECX;
        iVar6 = extraout_EDX;
        fVar10 = extraout_ST1;
      }
      uVar5 = (uint)SBORROW4(param_3,iVar6) * 0x800 | (uint)(param_3 - iVar6 < 0) * 0x80 |
              (uint)(param_3 == iVar6) * 0x40;
      if (DAT_5223697c == 0) {
        fVar9 = fVar9 / (float10)iVar4;
      }
      else {
        fVar9 = FUN_5222d2e7();
      }
      if ((uVar5 & 0x40) == 0 && ((uVar5 & 0x800) != 0) == ((uVar5 & 0x80) != 0)) {
        iStack_18 = param_3;
        do {
          uVar5 = *param_4;
          if (*param_4 < *(uint *)(param_1 + 0xf0)) {
            uVar5 = *(uint *)(param_1 + 0xf0);
          }
          uVar7 = param_4[1];
          if (param_4[1] < *(uint *)(param_1 + 0xf4)) {
            uVar7 = *(uint *)(param_1 + 0xf4);
          }
          uVar3 = *(int *)(param_1 + 0xf0) + *(int *)(param_1 + 0xf8);
          uVar8 = param_4[2];
          if (uVar3 <= param_4[2]) {
            uVar8 = uVar3;
          }
          uVar3 = *(int *)(param_1 + 0xf4) + *(int *)(param_1 + 0xfc);
          uStack_1c = param_4[3];
          if (uVar3 <= param_4[3]) {
            uStack_1c = uVar3;
          }
          param_4 = param_4 + 4;
          (**(code **)(*(int *)(param_1 + 0x20) + 0x1c))
                    (param_1,uVar2,(float)fVar10,(float)fVar9,uVar5 - *(int *)(param_1 + 0xf0),
                     uVar7 - *(int *)(param_1 + 0xf4),uVar8 - *(int *)(param_1 + 0xf0),
                     uStack_1c - *(int *)(param_1 + 0xf4),uVar5,uVar7);
          iStack_18 = iStack_18 + -1;
        } while (iStack_18 != 0);
      }
      else {
        (**(code **)(*(int *)(param_1 + 0x20) + 0x1c))
                  (param_1,uVar2,(float)fVar10,(float)fVar9,*(undefined4 *)(param_1 + 0xf0),
                   *(undefined4 *)(param_1 + 0xf4),*(undefined4 *)(param_1 + 0xf0),
                   *(undefined4 *)(param_1 + 0xf4),0,0);
      }
    }
  }
  return local_10;
}



/* ==== FUN_52224350 @ 52224350 ==== 
 * signature: undefined4 __cdecl FUN_52224350(int param_1, int param_2, uint * param_3)
 * body: 52224350-5222455d
 */

undefined4 __cdecl FUN_52224350(int param_1,int param_2,uint *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_ECX;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *unaff_ESI;
  float10 fVar7;
  float10 extraout_ST1;
  float10 fVar8;
  int local_88;
  int local_80;
  int *local_7c;
  uint uStack_78;
  uint uStack_74;
  undefined4 local_6c;
  undefined4 local_68;
  int iStack_c;
  uint *puStack_8;
  
  local_7c = *(int **)(param_1 + 0xe0);
  if (local_7c == (int *)0x0) {
    if (0 < param_2) {
      local_80 = param_2;
      do {
        puVar1 = param_3 + 2;
        uVar4 = *param_3;
        if (*param_3 < *(uint *)(param_1 + 0xf0)) {
          uVar4 = *(uint *)(param_1 + 0xf0);
        }
        uVar5 = param_3[1];
        if (param_3[1] < *(uint *)(param_1 + 0xf4)) {
          uVar5 = *(uint *)(param_1 + 0xf4);
        }
        uVar2 = *(int *)(param_1 + 0xf4) + *(int *)(param_1 + 0xfc);
        uVar6 = param_3[3];
        if (uVar2 <= param_3[3]) {
          uVar6 = uVar2;
        }
        param_3 = param_3 + 4;
        (**(code **)(*(int *)(param_1 + 0x20) + 0x20))(param_1,0xffff,uVar4,uVar5,*puVar1,uVar6);
        local_80 = local_80 + -1;
      } while (local_80 != 0);
    }
  }
  else {
    local_6c = 0x6c;
    local_68 = 0;
    (**(code **)(*local_7c + 100))(local_7c,0,&local_6c,1,0);
    fVar7 = (float10)*(uint *)(param_1 + 0xfc);
    if (DAT_5223697c == 0) {
      fVar8 = (float10)*(uint *)(param_1 + 0xf8) / (float10)uStack_74;
    }
    else {
      fVar7 = FUN_5222d2e7();
      uStack_78 = extraout_ECX;
      fVar8 = extraout_ST1;
    }
    uVar4 = (uint)(iStack_c < 0) * 0x80 | (uint)(iStack_c == 0) * 0x40;
    if (DAT_5223697c == 0) {
      fVar7 = fVar7 / (float10)uStack_78;
    }
    else {
      fVar7 = FUN_5222d2e7();
    }
    local_88 = iStack_c;
    if ((uVar4 & 0x40) == 0 && ((uVar4 & 0x800) != 0) == ((uVar4 & 0x80) != 0)) {
      do {
        uVar4 = *puStack_8;
        if (*puStack_8 < *(uint *)(param_1 + 0xf0)) {
          uVar4 = *(uint *)(param_1 + 0xf0);
        }
        uVar5 = puStack_8[1];
        if (puStack_8[1] < *(uint *)(param_1 + 0xf4)) {
          uVar5 = *(uint *)(param_1 + 0xf4);
        }
        uVar2 = *(int *)(param_1 + 0xf0) + *(int *)(param_1 + 0xf8);
        uVar6 = puStack_8[2];
        if (uVar2 <= puStack_8[2]) {
          uVar6 = uVar2;
        }
        uVar3 = *(int *)(param_1 + 0xf4) + *(int *)(param_1 + 0xfc);
        uVar2 = puStack_8[3];
        if (uVar3 <= puStack_8[3]) {
          uVar2 = uVar3;
        }
        (**(code **)(*(int *)(param_1 + 0x20) + 0x24))
                  (param_1,&local_80,(float)fVar8,(float)fVar7,uVar4 - *(int *)(param_1 + 0xf0),
                   uVar5 - *(int *)(param_1 + 0xf4),uVar6 - *(int *)(param_1 + 0xf0),
                   uVar2 - *(int *)(param_1 + 0xf4),uVar4,uVar5);
        local_88 = local_88 + -1;
        puStack_8 = puStack_8 + 4;
      } while (local_88 != 0);
    }
    (**(code **)(*unaff_ESI + 0x80))(unaff_ESI,0);
  }
  return 0;
}



/* ==== FUN_52224560 @ 52224560 ==== 
 * signature: int __cdecl FUN_52224560(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 52224560-5222466e
 */

int __cdecl FUN_52224560(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  int *piVar3;
  undefined4 *unaff_retaddr;
  undefined1 auStack_28 [4];
  undefined1 local_24 [36];
  
  if ((param_3[1] & 1) == 0) {
    iVar2 = -0x7ff8ffa9;
  }
  else {
    iVar1 = param_3[3];
    iVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x174))
                      (*(undefined4 *)(*(int *)(param_1 + 8) + 0x178),0x2e,0,local_24);
    if (iVar2 == 0) {
      if (((param_3[1] & 2) != 0) && ((param_3[2] & 2) != 0)) {
        return -0x7ff8ffa9;
      }
      iVar2 = (*RLDDIMalloc)(auStack_28,0x10);
      if (iVar2 == 0) {
        iVar2 = MallocAligned((uint *)(unaff_ESI + 1),iVar1);
        if (iVar2 != 0) {
          (*RLDDIFree)(unaff_ESI);
          return iVar2;
        }
        *unaff_ESI = iVar1;
        *unaff_retaddr = unaff_ESI;
        *param_3 = 0;
        param_3[1] = 0;
        param_3[2] = 0;
        piVar3 = (int *)(param_1 + 0x1b4);
        param_3[3] = 0;
        param_3[4] = 0;
        *param_3 = 0x14;
        param_3[3] = iVar1;
        param_3[2] = 1;
        param_3[1] = 3;
        unaff_ESI[3] = *piVar3;
        if (unaff_ESI[3] != 0) {
          *(int **)(*piVar3 + 8) = unaff_ESI + 3;
        }
        *piVar3 = (int)unaff_ESI;
        unaff_ESI[2] = (int)piVar3;
        return 0;
      }
    }
  }
  return iVar2;
}



/* ==== FUN_52224670 @ 52224670 ==== 
 * signature: undefined4 __cdecl FUN_52224670(undefined4 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 52224670-522246be
 */

undefined4 __cdecl FUN_52224670(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (((param_3[1] & 2) != 0) && ((param_3[2] & 2) != 0)) {
    return 0x80070057;
  }
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  *param_3 = 0x14;
  uVar1 = *param_2;
  param_3[2] = 1;
  param_3[3] = uVar1;
  uVar1 = param_2[1];
  param_3[1] = 7;
  param_3[4] = uVar1;
  return 0;
}



/* ==== FUN_522246c0 @ 522246c0 ==== 
 * signature: undefined __cdecl FUN_522246c0(int param_1, undefined4 param_2)
 * body: 522246c0-522246d5
 */

void __cdecl FUN_522246c0(int param_1,undefined4 param_2)

{
  (**(code **)(*(int *)(param_1 + 0x20) + 0x10))(param_1,param_2);
  return;
}



/* ==== FUN_522246e0 @ 522246e0 ==== 
 * signature: int __stdcall FUN_522246e0(void)
 * body: 522246e0-522248fe
 */

int FUN_522246e0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_EBP;
  undefined4 *unaff_ESI;
  int iVar3;
  int *unaff_EDI;
  undefined4 *puVar4;
  int *unaff_retaddr;
  int *local_10 [2];
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  iVar1 = (*RLDDIMalloc)(local_10);
  if (iVar1 == 0) {
    puVar4 = unaff_ESI;
    for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    iVar3 = 0;
    unaff_ESI[0x12] = uStack_4;
    iVar1 = 0;
    (**(code **)(*unaff_retaddr + 4))(unaff_retaddr);
    do {
      iVar2 = RLDDICreatePixmapFromSurface((int)unaff_EDI + iVar1,unaff_retaddr);
      if (iVar2 != 0) {
        (**(code **)(*unaff_retaddr + 8))(unaff_retaddr);
        if (0 < iVar3) {
          iVar1 = 0;
          do {
            RLDDIDestroyPixmap(*(int *)((int)unaff_EBP + iVar1));
            iVar3 = iVar3 + -1;
            iVar1 = iVar1 + 4;
          } while (iVar3 != 0);
        }
        (*RLDDIFree)(unaff_EBP);
        return iVar2;
      }
      iVar1 = iVar1 + 4;
      iVar3 = iVar3 + 1;
      unaff_EDI[0x11] = unaff_EDI[0x11] + 1;
      iVar2 = (**(code **)(*unaff_retaddr + 0x30))(unaff_retaddr,&stack0xffffffec,local_10);
      (**(code **)(*unaff_retaddr + 8))(unaff_retaddr);
      if ((iVar2 != 0) && (iVar2 != -0x7789ff01)) {
        if (0 < iVar3) {
          iVar1 = 0;
          do {
            RLDDIDestroyPixmap(*(int *)((int)unaff_EDI + iVar1));
            iVar3 = iVar3 + -1;
            iVar1 = iVar1 + 4;
          } while (iVar3 != 0);
        }
        (*RLDDIFree)(unaff_EDI);
        return iVar2;
      }
      unaff_retaddr = local_10[0];
    } while (iVar2 != -0x7789ff01);
    iVar2 = 0;
    iVar1 = *(int *)*unaff_EDI;
    iVar3 = ((int *)*unaff_EDI)[1];
    if (1 < iVar1) {
      do {
        iVar2 = iVar2 + 1;
      } while (1 << ((byte)iVar2 & 0x1f) < iVar1);
    }
    unaff_EDI[0xd] = 0x10 - iVar2;
    unaff_EDI[0xf] = iVar2;
    iVar1 = 0;
    if (1 < iVar3) {
      do {
        iVar1 = iVar1 + 1;
      } while (1 << ((byte)iVar1 & 0x1f) < iVar3);
    }
    unaff_EDI[0xe] = 0x10 - iVar1;
    unaff_EDI[0x10] = *(uint *)(*unaff_EDI + 0x28) | *(uint *)(*unaff_EDI + 0x20);
    iVar1 = (*RLDDIMalloc)(&stack0xffffffe8,0xc);
    if (iVar1 != 0) {
      iVar2 = 0;
      iVar3 = 0;
      if (0 < iRam00000094) {
        do {
          iVar2 = iVar2 + 1;
          RLDDIDestroyPixmap(*(int *)(iVar3 + 0x50));
          iVar3 = iVar3 + 4;
        } while (iVar2 < iRam00000094);
      }
      (*RLDDIFree)(0x50);
      return iVar1;
    }
    local_10[0] = local_10[0] + 0x6e;
    *unaff_EBP = 0x50;
    unaff_EBP[2] = *local_10[0];
    if (unaff_EBP[2] != 0) {
      *(undefined4 **)(*local_10[0] + 4) = unaff_EBP + 2;
    }
    *local_10[0] = (int)unaff_EBP;
    unaff_EBP[1] = local_10[0];
    iVar1 = 0;
    *puStack_8 = unaff_EBP;
  }
  return iVar1;
}



/* ==== FUN_52224900 @ 52224900 ==== 
 * signature: int __cdecl FUN_52224900(undefined4 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 52224900-52224938
 */

int __cdecl FUN_52224900(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = FUN_52222320();
  if (iVar2 == 0) {
    iVar2 = FUN_52222320();
    if (iVar2 == 0) {
      uVar1 = *param_2;
      *param_2 = *param_3;
      *param_3 = uVar1;
      iVar2 = 0;
    }
  }
  return iVar2;
}



/* ==== FUN_52224940 @ 52224940 ==== 
 * signature: int __cdecl FUN_52224940(undefined4 param_1, int * param_2, int * param_3)
 * body: 52224940-52224aef
 */

int __cdecl FUN_52224940(undefined4 param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *unaff_ESI;
  int *piVar4;
  int *piVar5;
  int **ppiVar6;
  int *piVar7;
  undefined1 auStack_410 [4];
  undefined1 auStack_40c [4];
  int *local_408;
  int local_404;
  
  iVar2 = FUN_52222320();
  if ((iVar2 == 0) && (iVar2 = FUN_52222320(), iVar2 == 0)) {
    piVar3 = (int *)*param_2;
    piVar4 = (int *)*param_3;
    if (piVar4[0x11] != piVar3[0x11]) {
      return -0x7ff8ffa9;
    }
    local_404 = 0;
    piVar4[0x13] = piVar4[0x13] + 1;
    local_408 = piVar3;
    if (0 < piVar3[0x11]) {
      do {
        piVar5 = *(int **)(*piVar3 + 0x30);
        piVar1 = *(int **)(*piVar4 + 0x30);
        do {
          iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,0,0,piVar5,0,0);
        } while (iVar2 == -0x7789fde4);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = (**(code **)(*piVar5 + 0x50))(piVar5,auStack_410);
        if (iVar2 == 0) {
          piVar7 = piVar1;
          iVar2 = (**(code **)(*piVar1 + 0x50))(piVar1,auStack_40c);
          if (iVar2 != 0) {
            (**(code **)(*unaff_ESI + 8))(unaff_ESI);
            (**(code **)(*piVar5 + 8))(piVar5);
            (**(code **)(*piVar1 + 8))(piVar1);
            return -0x7789fdc4;
          }
          ppiVar6 = &local_408;
          iVar2 = (**(code **)(*unaff_ESI + 0x10))(unaff_ESI,0,0,0x100);
          if (iVar2 != 0) {
            (*(code *)(*ppiVar6)[2])(ppiVar6);
            (*(code *)(*ppiVar6)[2])(ppiVar6);
            return iVar2;
          }
          piVar5 = (int *)&stack0xfffffbe4;
          iVar2 = (**(code **)(*piVar7 + 0x18))(piVar7,0,0,0x100);
          if (iVar2 != 0) {
            (**(code **)(*piVar5 + 8))(piVar5);
            (**(code **)(*piVar5 + 8))(piVar5);
            return iVar2;
          }
          (**(code **)(*piVar5 + 8))();
          (**(code **)(*piVar5 + 8))(piVar5);
        }
        piVar4 = piVar4 + 1;
        piVar3 = piVar3 + 1;
        local_404 = local_404 + 1;
      } while (local_404 < local_408[0x11]);
    }
    iVar2 = 0;
  }
  return iVar2;
}



/* ==== FUN_52224af0 @ 52224af0 ==== 
 * signature: int __cdecl FUN_52224af0(undefined4 param_1, uint param_2, int * param_3)
 * body: 52224af0-52224b3c
 */

int __cdecl FUN_52224af0(undefined4 param_1,uint param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_52222320();
  if (iVar2 == 0) {
    piVar1 = (int *)*param_3;
    if ((param_2 & 2) != 0) {
      iVar2 = 0;
      piVar3 = piVar1;
      if (0 < piVar1[0x11]) {
        do {
          iVar2 = iVar2 + 1;
          FUN_52221400(*piVar3);
          piVar3 = piVar3 + 1;
        } while (iVar2 < piVar1[0x11]);
      }
      piVar1[0x13] = piVar1[0x13] + 1;
    }
    iVar2 = 0;
  }
  return iVar2;
}



/* ==== FUN_52224b40 @ 52224b40 ==== 
 * signature: undefined4 __stdcall FUN_52224b40(void)
 * body: 52224b40-52224ba7
 */

undefined4 FUN_52224b40(void)

{
  int iVar1;
  int extraout_ECX;
  float10 fVar2;
  
  iVar1 = 0;
  DAT_52248384 = &DAT_52237b58;
  do {
    if (iVar1 == 0) {
      *DAT_52248384 = 0x4f000000;
    }
    else {
      if (DAT_5223697c == 0) {
        fVar2 = (float10)1.0 / SQRT((float10)iVar1);
      }
      else {
        fVar2 = FUN_5222d2e7();
        iVar1 = extraout_ECX;
      }
      DAT_52248384[iVar1] = (float)fVar2;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x4000);
  return 0;
}



/* ==== RLDDIFInvSqrt @ 52224bb0 ==== 
 * signature: undefined __stdcall RLDDIFInvSqrt(void)
 * body: 52224bb0-52224bd8
 */

void RLDDIFInvSqrt(void)

{
                    /* 0x4bb0  14  RLDDIFInvSqrt */
  if (DAT_5223697c != 0) {
    __adj_fdivr_m64(0,0x3ff00000);
  }
  return;
}



/* ==== RLDDIClipTrianglesSW @ 52224be0 ==== 
 * signature: undefined __cdecl RLDDIClipTrianglesSW(int param_1)
 * body: 52224be0-52225010
 */

void __cdecl RLDDIClipTrianglesSW(int param_1)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  int *piVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 *extraout_ECX_01;
  undefined4 *puVar10;
  undefined4 *extraout_EDX;
  undefined4 *extraout_EDX_00;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint *puVar13;
  float10 fVar14;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  ushort *in_stack_00000020;
  int *in_stack_00000024;
  code *in_stack_00000028;
  int local_c4;
  uint local_b8;
  undefined4 *puStack_a0;
  undefined4 *puStack_9c;
  undefined4 *puStack_98;
  ushort uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  float fStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  uint uStack_4;
  
                    /* 0x4be0  9  RLDDIClipTrianglesSW */
  piVar6 = *(int **)(param_1 + 0x94);
  uVar9 = (uint)*(ushort *)(in_stack_00000014 + 2);
  if ((in_stack_00000018 != 0) && (in_stack_0000001c != 0)) {
    local_c4 = 0;
    local_b8 = 0;
    *(int *)(param_1 + 300) = (int)in_stack_00000020 - *(int *)(param_1 + 0x130);
    if ((piVar6[0xb] == 2) && ((local_b8 = 1, piVar6[10] != 0 || (piVar6[8] != 0)))) {
      local_b8 = 3;
    }
    if (*piVar6 != 0) {
      local_b8 = local_b8 | 4;
    }
    for (; uVar9 != 0; uVar9 = uVar9 - 1) {
      uVar2 = *in_stack_00000020;
      uVar3 = in_stack_00000020[1];
      uVar4 = in_stack_00000020[2];
      bVar1 = *(byte *)(in_stack_00000014 + 1);
      puVar13 = (uint *)(in_stack_0000001c + (uint)uVar2 * 0x10);
      puVar7 = (uint *)((uint)uVar3 * 0x10 + in_stack_0000001c);
      puVar8 = (uint *)((uint)uVar4 * 0x10 + in_stack_0000001c);
      if (((*puVar13 == 0) && (*puVar7 == 0)) && (*puVar8 == 0)) {
        local_c4 = local_c4 + 1;
      }
      else {
        if (local_c4 != 0) {
          uVar5 = *(undefined2 *)(in_stack_00000014 + 2);
          *(undefined2 *)(in_stack_00000014 + 2) = (undefined2)local_c4;
          (*in_stack_00000028)(param_1,in_stack_00000014);
          *(undefined2 *)(in_stack_00000014 + 2) = uVar5;
          if (in_stack_00000018 == 0) {
            return;
          }
        }
        local_c4 = 0;
        if ((*puVar13 & *puVar8 & *puVar7) == 0) {
          puVar12 = (undefined4 *)((uint)uVar2 * 0x20 + in_stack_00000018);
          puVar11 = (undefined4 *)((uint)uVar3 * 0x20 + in_stack_00000018);
          uStack_88 = *puVar12;
          puVar10 = (undefined4 *)((uint)uVar4 * 0x20 + in_stack_00000018);
          uStack_84 = puVar12[1];
          uStack_80 = puVar12[2];
          if (DAT_5223697c == 0) {
            fVar14 = (float10)1.0 / (float10)(float)puVar12[3];
          }
          else {
            __adj_fdivr_m32(0x3f800000);
            puVar10 = extraout_ECX;
            puVar11 = extraout_EDX;
            fVar14 = extraout_ST0;
          }
          fStack_70 = (float)fVar14;
          uStack_90 = puVar12[4];
          uStack_8c = puVar12[5];
          uStack_6c = puVar12[6];
          uStack_68 = puVar12[7];
          uStack_7c = puVar13[1];
          uStack_78 = puVar13[2];
          uStack_74 = puVar13[3];
          uStack_64 = *puVar13;
          uStack_58 = *puVar11;
          uStack_54 = puVar11[1];
          uStack_50 = puVar11[2];
          if (DAT_5223697c == 0) {
            fVar14 = (float10)1.0 / (float10)(float)puVar11[3];
          }
          else {
            __adj_fdivr_m32(0x3f800000);
            puVar10 = extraout_ECX_00;
            puVar11 = extraout_EDX_00;
            fVar14 = extraout_ST0_00;
          }
          fStack_40 = (float)fVar14;
          uStack_60 = puVar11[4];
          uStack_5c = puVar11[5];
          uStack_3c = puVar11[6];
          uStack_38 = puVar11[7];
          uStack_4c = puVar7[1];
          uStack_48 = puVar7[2];
          uStack_44 = puVar7[3];
          uStack_34 = *puVar7;
          uStack_28 = *puVar10;
          uStack_24 = puVar10[1];
          uStack_20 = puVar10[2];
          if (DAT_5223697c == 0) {
            fVar14 = (float10)1.0 / (float10)(float)puVar10[3];
          }
          else {
            __adj_fdivr_m32(0x3f800000);
            puVar10 = extraout_ECX_01;
            fVar14 = extraout_ST0_01;
          }
          fStack_10 = (float)fVar14;
          uStack_30 = puVar10[4];
          puStack_98 = &uStack_30;
          uStack_2c = puVar10[5];
          uStack_c = puVar10[6];
          uStack_8 = puVar10[7];
          uStack_1c = puVar8[1];
          uStack_18 = puVar8[2];
          uStack_14 = puVar8[3];
          puStack_a0 = &uStack_90;
          uStack_4 = *puVar8;
          puStack_9c = &uStack_60;
          if (*(char *)(in_stack_00000014 + 1) == '\b') {
            uStack_94 = in_stack_00000020[3];
          }
          else {
            uStack_94 = 0x700;
          }
          FUN_52225020(param_1,(int *)&puStack_a0,in_stack_00000024,in_stack_00000028,
                       in_stack_00000018,local_b8);
          if (in_stack_00000018 == 0) {
            return;
          }
        }
      }
      in_stack_00000020 = (ushort *)((uint)bVar1 + (int)in_stack_00000020);
    }
    if (local_c4 != 0) {
      uVar5 = *(undefined2 *)(in_stack_00000014 + 2);
      *(undefined2 *)(in_stack_00000014 + 2) = (undefined2)local_c4;
      (*in_stack_00000028)(param_1,in_stack_00000014);
      *(undefined2 *)(in_stack_00000014 + 2) = uVar5;
    }
  }
  return;
}



/* ==== FUN_52225020 @ 52225020 ==== 
 * signature: undefined __cdecl FUN_52225020(int param_1, int * param_2, int * param_3, undefined * param_4, int param_5, uint param_6)
 * body: 52225020-522257a0
 */

void __cdecl
FUN_52225020(int param_1,int *param_2,int *param_3,undefined *param_4,int param_5,uint param_6)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  short *psVar13;
  short *psVar14;
  short *psVar15;
  ushort uVar16;
  int iVar17;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  uint extraout_EDX;
  uint uVar18;
  int *piVar19;
  short sVar20;
  int *piVar21;
  int iVar22;
  float10 fVar23;
  float10 fVar24;
  float10 fVar25;
  float10 extraout_ST0;
  float10 fVar26;
  float10 extraout_ST0_00;
  float10 fVar27;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  longlong lVar28;
  int local_3c;
  int local_38;
  float local_28;
  float local_1c;
  int *local_4;
  
  fVar7 = *(float *)(param_1 + 0x108) * 0.5;
  fVar8 = *(float *)(param_1 + 0x10c) * 0.5;
  uVar2 = *(uint *)(param_1 + 0xf8);
  uVar3 = *(uint *)(param_1 + 0xf0);
  iVar17 = 0;
  uVar4 = *(undefined4 *)(param_1 + 0xf4);
  fVar23 = (float10)*(uint *)(param_1 + 0xfc);
  fVar24 = (float10)0.5 * fVar23;
  if (DAT_5223697c == 0) {
    fVar25 = (float10)uVar2 / (float10)*(float *)(param_1 + 0x108);
  }
  else {
    __adj_fdiv_m32(*(uint *)(param_1 + 0x108));
    iVar17 = extraout_ECX;
    fVar25 = extraout_ST0;
    fVar24 = extraout_ST1;
  }
  fVar26 = (float10)CONCAT44(iVar17,uVar4);
  if (DAT_5223697c == 0) {
    fVar23 = fVar23 / (float10)*(float *)(param_1 + 0x10c);
  }
  else {
    __adj_fdiv_m32(*(uint *)(param_1 + 0x10c));
    iVar17 = extraout_ECX_00;
    fVar23 = extraout_ST0_00;
    fVar25 = extraout_ST1_00;
  }
  if (param_5 != iVar17) {
    uVar18 = *(uint *)(*param_2 + 0x2c);
    uVar9 = *(uint *)(param_2[1] + 0x2c) | *(uint *)(param_2[2] + 0x2c) | uVar18;
    if ((*(byte *)((int)param_2 + 0xd) & 1) != 0) {
      *(uint *)(*param_2 + 0x2c) = uVar18 | 0x40000;
    }
    if ((*(byte *)((int)param_2 + 0xd) & 2) != 0) {
      *(uint *)(param_2[1] + 0x2c) = *(uint *)(param_2[1] + 0x2c) | 0x40000;
    }
    if ((*(byte *)((int)param_2 + 0xd) & 4) != 0) {
      *(uint *)(param_2[2] + 0x2c) = *(uint *)(param_2[2] + 0x2c) | 0x40000;
    }
    piVar21 = (int *)&DAT_52247b60;
    local_3c = 3;
    DAT_52247b5c = *(undefined4 *)*param_2;
    DAT_52247b58 = *(undefined4 *)(*param_2 + 4);
    DAT_52234478 = 0;
    piVar19 = param_2;
    if ((uVar9 & 0x10) != 0) {
      local_3c = FUN_522260d0(param_2,param_1,param_2,0x52247b60,3,param_6,0.0);
      if (local_3c < 3) {
        return;
      }
      piVar19 = (int *)&DAT_52247b60;
      piVar21 = &DAT_52247bd0;
    }
    piVar10 = piVar21;
    if ((uVar9 & 0x20) != 0) {
      local_3c = FUN_52225fb0(param_2,param_1,piVar19,(int)piVar21,local_3c,param_6,0.99993896);
      if (local_3c < 3) {
        return;
      }
      piVar10 = (int *)(-0x5bb708d0 - (int)piVar21);
      piVar19 = piVar21;
    }
    piVar21 = piVar10;
    if ((uVar9 & 1) != 0) {
      local_3c = FUN_52225e90(param_2,param_1,piVar19,(int)piVar10,local_3c,param_6,-fVar7);
      if (local_3c < 3) {
        return;
      }
      piVar21 = (int *)(-0x5bb708d0 - (int)piVar10);
      piVar19 = piVar10;
    }
    piVar10 = piVar21;
    if ((uVar9 & 2) != 0) {
      local_3c = FUN_52225d70(param_2,param_1,piVar19,(int)piVar21,local_3c,param_6,fVar7);
      if (local_3c < 3) {
        return;
      }
      piVar10 = (int *)(-0x5bb708d0 - (int)piVar21);
      piVar19 = piVar21;
    }
    piVar21 = piVar10;
    if ((uVar9 & 4) != 0) {
      local_3c = FUN_522257b0(param_2,param_1,piVar19,(int)piVar10,local_3c,param_6,fVar8);
      if (local_3c < 3) {
        return;
      }
      piVar21 = (int *)(-0x5bb708d0 - (int)piVar10);
      piVar19 = piVar10;
    }
    if (((uVar9 & 8) == 0) ||
       (local_3c = FUN_52225c50(param_2,param_1,piVar19,(int)piVar21,local_3c,param_6,-fVar8),
       piVar19 = piVar21, 2 < local_3c)) {
      fVar7 = (float)*(uint *)(param_1 + 0xf8) * 0.5;
      fVar8 = (float)*(uint *)(param_1 + 0xfc) * 0.5;
      if (0 < local_3c) {
        local_38 = local_3c;
        local_4 = piVar19;
        do {
          iVar17 = *local_4;
          uVar18 = *(uint *)(iVar17 + 0x2c);
          if ((uVar18 & 0xfffbffff) != 0) {
            fVar5 = *(float *)(iVar17 + 0x20);
            if ((uVar18 & 0x3000) == 0x1000) {
              local_1c = -fVar7;
            }
            else {
              local_1c = fVar7;
              if ((uVar18 & 0x3000) != 0x2000) {
                if (DAT_5223697c == 0) {
                  fVar27 = (float10)*(float *)(iVar17 + 0x14) / (float10)fVar5;
                }
                else {
                  __adj_fdiv_m32((uint)fVar5);
                  iVar17 = extraout_ECX_01;
                  uVar18 = extraout_EDX;
                  fVar27 = extraout_ST0_01;
                }
                local_1c = (float)(fVar27 * (float10)(float)fVar25);
              }
            }
            local_28 = fVar8;
            if ((uVar18 & 0xc000) != 0x4000) {
              if ((uVar18 & 0xc000) == 0x8000) {
                fVar27 = -(float10)fVar8;
              }
              else {
                if (DAT_5223697c == 0) {
                  fVar27 = (float10)*(float *)(iVar17 + 0x18) / (float10)fVar5;
                }
                else {
                  __adj_fdiv_m32((uint)fVar5);
                  iVar17 = extraout_ECX_02;
                  fVar27 = extraout_ST0_02;
                }
                fVar27 = fVar27 * (float10)(float)fVar23;
              }
              local_28 = (float)fVar27;
            }
            if (local_1c < -fVar7) {
              local_1c = -fVar7;
            }
            if (fVar7 <= local_1c) {
              local_1c = fVar7;
            }
            if (local_28 < -fVar8) {
              local_28 = -fVar8;
            }
            if (fVar8 <= local_28) {
              local_28 = fVar8;
            }
            *(float *)(iVar17 + 8) =
                 local_1c + (float)((float10)uVar3 + (float10)0.5 * (float10)uVar2);
            *(float *)(iVar17 + 0xc) = (float)(fVar26 + fVar24) - local_28;
            if (DAT_5223697c == 0) {
              fVar27 = (float10)*(float *)(iVar17 + 0x1c) / (float10)fVar5;
            }
            else {
              __adj_fdiv_m32((uint)fVar5);
              iVar17 = extraout_ECX_03;
              fVar27 = extraout_ST0_03;
            }
            *(float *)(iVar17 + 0x10) = (float)fVar27;
            lVar28 = __ftol();
            iVar17 = (int)lVar28;
            if (iVar17 < *param_3) {
              *param_3 = iVar17;
            }
            lVar28 = __ftol();
            iVar11 = (int)lVar28;
            if (iVar11 < param_3[1]) {
              param_3[1] = iVar11;
            }
            if (param_3[2] < iVar17) {
              param_3[2] = iVar17;
            }
            if (param_3[3] < iVar11) {
              param_3[3] = iVar11;
            }
          }
          local_4 = local_4 + 1;
          local_38 = local_38 + -1;
        } while (local_38 != 0);
      }
      iVar17 = *param_2;
      iVar11 = param_2[1];
      iVar6 = param_2[2];
      uVar1 = *(ushort *)(param_2 + 3);
      iVar22 = *piVar19;
      uVar16 = uVar1 & 0xfeff;
      *(ushort *)(param_2 + 3) = uVar16;
      *param_2 = iVar22;
      if ((*(uint *)(*piVar19 + 0x2c) & 0x40000) != 0) {
        *(ushort *)(param_2 + 3) = uVar16 | 0x100;
      }
      puVar12 = (undefined4 *)FUN_522274f0(param_1);
      iVar22 = (int)puVar12 - param_5 >> 5;
      psVar13 = (short *)FUN_522274e0();
      local_38 = 2;
      if (2 < local_3c) {
        psVar14 = psVar13;
        do {
          piVar21 = piVar19 + 1;
          param_2[1] = *piVar21;
          uVar16 = *(ushort *)(param_2 + 3);
          param_2[2] = piVar19[2];
          *(ushort *)(param_2 + 3) = uVar16 & 63999;
          if ((*(byte *)(*piVar21 + 0x2e) & 4) != 0) {
            *(ushort *)(param_2 + 3) = uVar16 & 63999 | 0x200;
          }
          if ((*(uint *)(piVar19[2] + 0x2c) & 0x40000) != 0) {
            *(byte *)((int)param_2 + 0xd) = *(byte *)((int)param_2 + 0xd) | 4;
          }
          if (2 < local_38) {
            *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) & 0xfeff;
          }
          if (local_38 < local_3c + -1) {
            *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) & 0xfbff;
          }
          *puVar12 = *(undefined4 *)(*param_2 + 8);
          puVar12[1] = *(undefined4 *)(*param_2 + 0xc);
          puVar12[2] = *(undefined4 *)(*param_2 + 0x10);
          if (DAT_5223697c == 0) {
            fVar23 = (float10)1.0 / (float10)*(float *)(*param_2 + 0x20);
            psVar15 = psVar14;
          }
          else {
            psVar15 = (short *)__adj_fdivr_m32(0x3f800000);
            fVar23 = extraout_ST0_04;
          }
          puVar12[3] = (float)fVar23;
          puVar12[4] = *(undefined4 *)*param_2;
          puVar12[5] = *(undefined4 *)(*param_2 + 4);
          puVar12[6] = *(undefined4 *)(*param_2 + 0x24);
          puVar12[7] = *(undefined4 *)(*param_2 + 0x28);
          puVar12[8] = *(undefined4 *)(param_2[1] + 8);
          puVar12[9] = *(undefined4 *)(param_2[1] + 0xc);
          puVar12[10] = *(undefined4 *)(param_2[1] + 0x10);
          if (DAT_5223697c == 0) {
            fVar23 = (float10)1.0 / (float10)*(float *)(param_2[1] + 0x20);
          }
          else {
            psVar15 = (short *)__adj_fdivr_m32(0x3f800000);
            fVar23 = extraout_ST0_05;
          }
          puVar12[0xb] = (float)fVar23;
          puVar12[0xc] = *(undefined4 *)param_2[1];
          puVar12[0xd] = *(undefined4 *)(param_2[1] + 4);
          puVar12[0xe] = *(undefined4 *)(param_2[1] + 0x24);
          puVar12[0xf] = *(undefined4 *)(param_2[1] + 0x28);
          puVar12[0x10] = *(undefined4 *)(param_2[2] + 8);
          puVar12[0x11] = *(undefined4 *)(param_2[2] + 0xc);
          puVar12[0x12] = *(undefined4 *)(param_2[2] + 0x10);
          if (DAT_5223697c == 0) {
            fVar23 = (float10)1.0 / (float10)*(float *)(param_2[2] + 0x20);
          }
          else {
            psVar15 = (short *)__adj_fdivr_m32(0x3f800000);
            fVar23 = extraout_ST0_06;
          }
          puVar12[0x13] = (float)fVar23;
          puVar12[0x14] = *(undefined4 *)param_2[2];
          psVar14 = psVar15 + 4;
          puVar12[0x15] = *(undefined4 *)(param_2[2] + 4);
          puVar12[0x16] = *(undefined4 *)(param_2[2] + 0x24);
          puVar12[0x17] = *(undefined4 *)(param_2[2] + 0x28);
          sVar20 = (short)iVar22;
          *psVar15 = sVar20;
          psVar15[1] = sVar20 + 1;
          psVar15[2] = sVar20 + 2;
          iVar22 = iVar22 + 3;
          psVar15[3] = (short)param_2[3];
          local_38 = local_38 + 1;
          puVar12 = puVar12 + 0x18;
          piVar19 = piVar21;
        } while (local_38 < local_3c);
      }
      FUN_52227510(param_1,param_4,param_5,psVar13,0,(short)local_3c + -2,psVar13);
      if (param_5 != 0) {
        *param_2 = iVar17;
        param_2[1] = iVar11;
        param_2[2] = iVar6;
        *(uint *)(iVar17 + 0x2c) = *(uint *)(iVar17 + 0x2c) & 0xfffbffff;
        *(uint *)(param_2[1] + 0x2c) = *(uint *)(param_2[1] + 0x2c) & 0xfffbffff;
        *(uint *)(param_2[2] + 0x2c) = *(uint *)(param_2[2] + 0x2c) & 0xfffbffff;
        *(ushort *)(param_2 + 3) = uVar1;
      }
    }
  }
  return;
}



/* ==== FUN_522257b0 @ 522257b0 ==== 
 * signature: int __cdecl FUN_522257b0(undefined4 param_1, int param_2, undefined4 * param_3, int param_4, int param_5, uint param_6, float param_7)
 * body: 522257b0-522258cb
 */

int __cdecl
FUN_522257b0(undefined4 param_1,int param_2,undefined4 *param_3,int param_4,int param_5,uint param_6
            ,float param_7)

{
  int iVar1;
  uint *puVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  float local_c;
  int local_4;
  
  iVar4 = param_5 + -1;
  iVar6 = 0;
  local_4 = 0;
  local_c = *(float *)(param_3[iVar4] + 0x18) - *(float *)(param_3[iVar4] + 0x20) * param_7;
  puVar5 = param_3;
  if (0 < param_5) {
    do {
      puVar2 = (uint *)*puVar5;
      fVar3 = (float)puVar2[6] - (float)puVar2[8] * param_7;
      if (fVar3 < 0.0) {
        if ((uint)local_c < 0x80000001) {
          iVar6 = iVar6 + 1;
          FUN_522258d0(param_1,param_2,(undefined4 *)(param_4 + -4 + iVar6 * 4),
                       ((uint *)param_3[iVar4])[0xb] & 0x40000 | 0x4000,(uint *)param_3[iVar4],
                       puVar2,param_6,local_c,local_c - fVar3);
        }
        *(undefined4 *)(param_4 + iVar6 * 4) = *puVar5;
LAB_5222589f:
        iVar6 = iVar6 + 1;
      }
      else if (0x80000000 < (uint)local_c) {
        FUN_522258d0(param_1,param_2,(undefined4 *)(param_4 + iVar6 * 4),0x4000,puVar2,
                     (uint *)param_3[iVar4],param_6,fVar3,fVar3 - local_c);
        goto LAB_5222589f;
      }
      iVar1 = local_4 + 1;
      iVar4 = local_4;
      puVar5 = puVar5 + 1;
      local_c = fVar3;
      local_4 = iVar1;
    } while (iVar1 < param_5);
  }
  return iVar6;
}



/* ==== FUN_522258d0 @ 522258d0 ==== 
 * signature: undefined __cdecl FUN_522258d0(undefined4 param_1, int param_2, undefined4 * param_3, uint param_4, uint * param_5, uint * param_6, uint param_7, float param_8, float param_9)
 * body: 522258d0-52225a14
 */

void __cdecl
FUN_522258d0(undefined4 param_1,int param_2,undefined4 *param_3,uint param_4,uint *param_5,
            uint *param_6,uint param_7,float param_8,float param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint *puVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 extraout_ST0;
  float10 extraout_ST1;
  
  fVar6 = (float10)(float)param_5[5];
  fVar7 = (float10)(float)param_5[6];
  fVar8 = (float10)(float)param_5[7];
  fVar9 = (float10)(float)param_5[8];
  fVar3 = (float)param_6[7];
  fVar4 = (float)param_6[8];
  fVar1 = (float)param_6[5];
  fVar2 = (float)param_6[6];
  *param_3 = &DAT_52247c40 + DAT_52234478 * 0x30;
  DAT_52234478 = DAT_52234478 + 1;
  puVar5 = (uint *)*param_3;
  fVar10 = (float10)fVar1 - fVar6;
  puVar5[0xb] = param_6[0xb] & param_5[0xb] & 0xfffbffff | param_4;
  fVar11 = (float10)fVar2 - fVar7;
  if (DAT_5223697c == 0) {
    fVar12 = (float10)param_8 / (float10)param_9;
  }
  else {
    __adj_fdiv_m32((uint)param_9);
    fVar12 = extraout_ST0;
    fVar10 = extraout_ST1;
  }
  fVar1 = (float)fVar12;
  puVar5[5] = (uint)(float)(fVar10 * (float10)fVar1 + fVar6);
  puVar5[6] = (uint)(float)(fVar11 * (float10)fVar1 + fVar7);
  puVar5[7] = (uint)(float)(((float10)fVar3 - fVar8) * (float10)fVar1 + fVar8);
  puVar5[8] = (uint)(float)(((float10)fVar4 - fVar9) * (float10)fVar1 + fVar9);
  *puVar5 = DAT_52247b5c;
  puVar5[1] = DAT_52247b58;
  if ((param_7 & 1) != 0) {
    FUN_52225a20(param_2,puVar5,param_5,param_6,fVar1);
  }
  if ((param_7 & 2) != 0) {
    FUN_52225b00(param_2,(int)puVar5,(int)param_5,(int)param_6,fVar1);
  }
  if ((param_7 & 4) != 0) {
    FUN_52225bf0(param_2,(int)puVar5,(int)param_5,(int)param_6,fVar1);
  }
  return;
}



/* ==== FUN_52225a20 @ 52225a20 ==== 
 * signature: undefined __cdecl FUN_52225a20(undefined4 param_1, uint * param_2, uint * param_3, uint * param_4, float param_5)
 * body: 52225a20-52225afe
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_52225a20(undefined4 param_1,uint *param_2,uint *param_3,uint *param_4,float param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_8;
  
  uVar1 = *param_3;
  uVar4 = (uVar1 & 0xff0000) >> 0x10;
  uVar3 = uVar1 >> 8 & 0xff;
  uVar2 = *param_4;
  local_18 = SUB84((double)((float)(int)((uVar2 >> 0x18) - (uVar1 >> 0x18)) * param_5 +
                           (float)_DAT_522346c8),0);
  local_20 = SUB84((double)((float)(int)((uVar2 >> 8 & 0xff) - uVar3) * param_5 +
                           (float)_DAT_522346c8),0);
  local_8 = SUB84((double)((float)(int)(((uVar2 & 0xff0000) >> 0x10) - uVar4) * param_5 +
                          (float)_DAT_522346c8),0);
  local_10 = SUB84((double)((float)(int)((uVar2 & 0xff) - (uVar1 & 0xff)) * param_5 +
                           (float)_DAT_522346c8),0);
  *param_2 = (((uVar1 >> 0x18) + local_18) * 0x10000 | uVar3 + local_20) << 8 |
             (uVar4 + local_8) * 0x10000 | (uVar1 & 0xff) + local_10;
  return;
}



/* ==== FUN_52225b00 @ 52225b00 ==== 
 * signature: undefined __cdecl FUN_52225b00(undefined4 param_1, int param_2, int param_3, int param_4, float param_5)
 * body: 52225b00-52225be1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_52225b00(undefined4 param_1,int param_2,int param_3,int param_4,float param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_8;
  
  uVar1 = *(uint *)(param_3 + 4);
  uVar3 = uVar1 >> 8 & 0xff;
  uVar4 = (uVar1 & 0xff0000) >> 0x10;
  uVar2 = *(uint *)(param_4 + 4);
  local_18 = SUB84((double)((float)(int)((uVar2 >> 0x18) - (uVar1 >> 0x18)) * param_5 +
                           (float)_DAT_522346c8),0);
  local_20 = SUB84((double)((float)(int)((uVar2 >> 8 & 0xff) - uVar3) * param_5 +
                           (float)_DAT_522346c8),0);
  local_8 = SUB84((double)((float)(int)(((uVar2 & 0xff0000) >> 0x10) - uVar4) * param_5 +
                          (float)_DAT_522346c8),0);
  local_10 = SUB84((double)((float)(int)((uVar2 & 0xff) - (uVar1 & 0xff)) * param_5 +
                           (float)_DAT_522346c8),0);
  *(uint *)(param_2 + 4) =
       ((local_18 + (uVar1 >> 0x18)) * 0x10000 | local_20 + uVar3) << 8 |
       (local_8 + uVar4) * 0x10000 | local_10 + (uVar1 & 0xff);
  return;
}



/* ==== FUN_52225bf0 @ 52225bf0 ==== 
 * signature: undefined __cdecl FUN_52225bf0(int param_1, int param_2, int param_3, int param_4, float param_5)
 * body: 52225bf0-52225c4a
 */

void __cdecl FUN_52225bf0(int param_1,int param_2,int param_3,int param_4,float param_5)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = *(int *)(param_1 + 0x94);
  fVar2 = RLDDITextureDiff(*(float *)(param_3 + 0x24),*(float *)(param_4 + 0x24),*(int *)(iVar1 + 4)
                          );
  *(float *)(param_2 + 0x24) =
       (float)(fVar2 * (float10)param_5 + (float10)*(float *)(param_3 + 0x24));
  fVar2 = RLDDITextureDiff(*(float *)(param_3 + 0x28),*(float *)(param_4 + 0x28),*(int *)(iVar1 + 8)
                          );
  *(float *)(param_2 + 0x28) =
       (float)(fVar2 * (float10)param_5 + (float10)*(float *)(param_3 + 0x28));
  return;
}



/* ==== FUN_52225c50 @ 52225c50 ==== 
 * signature: int __cdecl FUN_52225c50(undefined4 param_1, int param_2, undefined4 * param_3, int param_4, int param_5, uint param_6, float param_7)
 * body: 52225c50-52225d69
 */

int __cdecl
FUN_52225c50(undefined4 param_1,int param_2,undefined4 *param_3,int param_4,int param_5,uint param_6
            ,float param_7)

{
  uint *puVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float local_8;
  
  iVar3 = param_5 + -1;
  iVar7 = 0;
  iVar5 = 0;
  local_8 = *(float *)(param_3[iVar3] + 0x18) - *(float *)(param_3[iVar3] + 0x20) * param_7;
  puVar4 = param_3;
  if (0 < param_5) {
    do {
      puVar1 = (uint *)*puVar4;
      fVar2 = (float)puVar1[6] - (float)puVar1[8] * param_7;
      if (0.0 <= fVar2) {
        if (0x80000000 < (uint)local_8) {
          iVar7 = iVar7 + 1;
          FUN_522258d0(param_1,param_2,(undefined4 *)(param_4 + -4 + iVar7 * 4),
                       ((uint *)param_3[iVar3])[0xb] & 0x40000 | 0x8000,puVar1,
                       (uint *)param_3[iVar3],param_6,fVar2,fVar2 - local_8);
        }
        *(undefined4 *)(param_4 + iVar7 * 4) = *puVar4;
LAB_52225d45:
        iVar7 = iVar7 + 1;
      }
      else if ((uint)local_8 < 0x80000001) {
        FUN_522258d0(param_1,param_2,(undefined4 *)(param_4 + iVar7 * 4),0x8000,
                     (uint *)param_3[iVar3],puVar1,param_6,local_8,local_8 - fVar2);
        goto LAB_52225d45;
      }
      iVar6 = iVar5 + 1;
      iVar3 = iVar5;
      puVar4 = puVar4 + 1;
      iVar5 = iVar6;
      local_8 = fVar2;
    } while (iVar6 < param_5);
  }
  return iVar7;
}



/* ==== FUN_52225d70 @ 52225d70 ==== 
 * signature: int __cdecl FUN_52225d70(undefined4 param_1, int param_2, undefined4 * param_3, int param_4, int param_5, uint param_6, float param_7)
 * body: 52225d70-52225e8b
 */

int __cdecl
FUN_52225d70(undefined4 param_1,int param_2,undefined4 *param_3,int param_4,int param_5,uint param_6
            ,float param_7)

{
  int iVar1;
  uint *puVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  float local_c;
  int local_4;
  
  iVar4 = param_5 + -1;
  iVar6 = 0;
  local_4 = 0;
  local_c = *(float *)(param_3[iVar4] + 0x14) - *(float *)(param_3[iVar4] + 0x20) * param_7;
  puVar5 = param_3;
  if (0 < param_5) {
    do {
      puVar2 = (uint *)*puVar5;
      fVar3 = (float)puVar2[5] - (float)puVar2[8] * param_7;
      if (fVar3 < 0.0) {
        if ((uint)local_c < 0x80000001) {
          iVar6 = iVar6 + 1;
          FUN_522258d0(param_1,param_2,(undefined4 *)(param_4 + -4 + iVar6 * 4),
                       ((uint *)param_3[iVar4])[0xb] & 0x40000 | 0x2000,(uint *)param_3[iVar4],
                       puVar2,param_6,local_c,local_c - fVar3);
        }
        *(undefined4 *)(param_4 + iVar6 * 4) = *puVar5;
LAB_52225e5f:
        iVar6 = iVar6 + 1;
      }
      else if (0x80000000 < (uint)local_c) {
        FUN_522258d0(param_1,param_2,(undefined4 *)(param_4 + iVar6 * 4),0x2000,puVar2,
                     (uint *)param_3[iVar4],param_6,fVar3,fVar3 - local_c);
        goto LAB_52225e5f;
      }
      iVar1 = local_4 + 1;
      iVar4 = local_4;
      puVar5 = puVar5 + 1;
      local_c = fVar3;
      local_4 = iVar1;
    } while (iVar1 < param_5);
  }
  return iVar6;
}



/* ==== FUN_52225e90 @ 52225e90 ==== 
 * signature: int __cdecl FUN_52225e90(undefined4 param_1, int param_2, undefined4 * param_3, int param_4, int param_5, uint param_6, float param_7)
 * body: 52225e90-52225faa
 */

int __cdecl
FUN_52225e90(undefined4 param_1,int param_2,undefined4 *param_3,int param_4,int param_5,uint param_6
            ,float param_7)

{
  int iVar1;
  uint *puVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  float local_c;
  int local_4;
  
  iVar4 = param_5 + -1;
  iVar6 = 0;
  local_4 = 0;
  local_c = *(float *)(param_3[iVar4] + 0x14) - *(float *)(param_3[iVar4] + 0x20) * param_7;
  puVar5 = param_3;
  if (0 < param_5) {
    do {
      puVar2 = (uint *)*puVar5;
      fVar3 = (float)puVar2[5] - (float)puVar2[8] * param_7;
      if (0.0 <= fVar3) {
        if (0x80000000 < (uint)local_c) {
          iVar6 = iVar6 + 1;
          FUN_522258d0(param_1,param_2,(undefined4 *)(param_4 + -4 + iVar6 * 4),
                       ((uint *)param_3[iVar4])[0xb] & 0x40000 | 0x1000,puVar2,
                       (uint *)param_3[iVar4],param_6,fVar3,fVar3 - local_c);
        }
        *(undefined4 *)(param_4 + iVar6 * 4) = *puVar5;
LAB_52225f7e:
        iVar6 = iVar6 + 1;
      }
      else if ((uint)local_c < 0x80000001) {
        FUN_522258d0(param_1,param_2,(undefined4 *)(param_4 + iVar6 * 4),0x1000,
                     (uint *)param_3[iVar4],puVar2,param_6,local_c,local_c - fVar3);
        goto LAB_52225f7e;
      }
      iVar1 = local_4 + 1;
      iVar4 = local_4;
      puVar5 = puVar5 + 1;
      local_c = fVar3;
      local_4 = iVar1;
    } while (iVar1 < param_5);
  }
  return iVar6;
}



/* ==== FUN_52225fb0 @ 52225fb0 ==== 
 * signature: int __cdecl FUN_52225fb0(undefined4 param_1, int param_2, undefined4 * param_3, int param_4, int param_5, uint param_6, float param_7)
 * body: 52225fb0-522260cd
 */

int __cdecl
FUN_52225fb0(undefined4 param_1,int param_2,undefined4 *param_3,int param_4,int param_5,uint param_6
            ,float param_7)

{
  uint *puVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float local_8;
  
  iVar3 = param_5 + -1;
  iVar7 = 0;
  iVar5 = 0;
  local_8 = *(float *)(param_3[iVar3] + 0x1c) - *(float *)(param_3[iVar3] + 0x20) * param_7;
  puVar4 = param_3;
  if (0 < param_5) {
    do {
      puVar1 = (uint *)*puVar4;
      fVar2 = (float)puVar1[7] - (float)puVar1[8] * param_7;
      if (fVar2 < 0.0) {
        if ((uint)local_8 < 0x80000001) {
          iVar7 = iVar7 + 1;
          FUN_522258d0(param_1,param_2,(undefined4 *)(param_4 + -4 + iVar7 * 4),
                       ((uint *)param_3[iVar3])[0xb] & 0x40000 | 0x20000,(uint *)param_3[iVar3],
                       puVar1,param_6,local_8,local_8 - fVar2);
        }
        *(undefined4 *)(param_4 + iVar7 * 4) = *puVar4;
LAB_522260a9:
        iVar7 = iVar7 + 1;
      }
      else if (0x80000000 < (uint)local_8) {
        FUN_522258d0(param_1,param_2,(undefined4 *)(param_4 + iVar7 * 4),0x20000,puVar1,
                     (uint *)param_3[iVar3],param_6,fVar2,fVar2 - local_8);
        goto LAB_522260a9;
      }
      iVar6 = iVar5 + 1;
      iVar3 = iVar5;
      puVar4 = puVar4 + 1;
      iVar5 = iVar6;
      local_8 = fVar2;
    } while (iVar6 < param_5);
  }
  return iVar7;
}



/* ==== FUN_522260d0 @ 522260d0 ==== 
 * signature: int __cdecl FUN_522260d0(undefined4 param_1, int param_2, undefined4 * param_3, int param_4, int param_5, uint param_6, float param_7)
 * body: 522260d0-522261ea
 */

int __cdecl
FUN_522260d0(undefined4 param_1,int param_2,undefined4 *param_3,int param_4,int param_5,uint param_6
            ,float param_7)

{
  int iVar1;
  uint *puVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  float local_c;
  int local_4;
  
  iVar4 = param_5 + -1;
  iVar6 = 0;
  local_4 = 0;
  local_c = *(float *)(param_3[iVar4] + 0x1c) - *(float *)(param_3[iVar4] + 0x20) * param_7;
  puVar5 = param_3;
  if (0 < param_5) {
    do {
      puVar2 = (uint *)*puVar5;
      fVar3 = (float)puVar2[7] - (float)puVar2[8] * param_7;
      if (0.0 <= fVar3) {
        if (0x80000000 < (uint)local_c) {
          iVar6 = iVar6 + 1;
          FUN_522258d0(param_1,param_2,(undefined4 *)(param_4 + -4 + iVar6 * 4),
                       ((uint *)param_3[iVar4])[0xb] & 0x40000 | 0x10000,puVar2,
                       (uint *)param_3[iVar4],param_6,fVar3,fVar3 - local_c);
        }
        *(undefined4 *)(param_4 + iVar6 * 4) = *puVar5;
LAB_522261be:
        iVar6 = iVar6 + 1;
      }
      else if ((uint)local_c < 0x80000001) {
        FUN_522258d0(param_1,param_2,(undefined4 *)(param_4 + iVar6 * 4),0x10000,
                     (uint *)param_3[iVar4],puVar2,param_6,local_c,local_c - fVar3);
        goto LAB_522261be;
      }
      iVar1 = local_4 + 1;
      iVar4 = local_4;
      puVar5 = puVar5 + 1;
      local_c = fVar3;
      local_4 = iVar1;
    } while (iVar1 < param_5);
  }
  return iVar6;
}



/* ==== FUN_522261f0 @ 522261f0 ==== 
 * signature: int __cdecl FUN_522261f0(int param_1, int param_2, int param_3)
 * body: 522261f0-5222628f
 */

int __cdecl FUN_522261f0(int param_1,int param_2,int param_3)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  int local_c;
  float local_4;
  
  local_c = 0;
  if (param_2 == 0) {
    return 0;
  }
  uVar3 = 0;
  puVar1 = (ushort *)FUN_522274e0();
  if (*(short *)(param_3 + 0x4e) != 0) {
    do {
      iVar2 = FUN_52228e20(param_1,param_2,puVar1,(int *)(param_1 + 0x1a4),&local_4);
      if ((iVar2 != 0) &&
         (local_c = FUN_522299b0(param_1,(uint)*(byte *)(param_3 + 0x4c)), local_c != 0)) {
        return local_c;
      }
      uVar3 = uVar3 + 1;
      puVar1 = puVar1 + 4;
    } while (uVar3 < *(ushort *)(param_3 + 0x4e));
  }
  return local_c;
}



/* ==== FUN_52226290 @ 52226290 ==== 
 * signature: undefined __cdecl FUN_52226290(int param_1, undefined4 * param_2, int param_3, undefined4 param_4)
 * body: 52226290-522262ce
 */

void __cdecl FUN_52226290(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_54 [19];
  undefined4 local_8;
  
  puVar1 = local_54;
  for (iVar2 = 0x15; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  local_54[1] = param_4;
  local_8 = *param_2;
  FUN_522261f0(param_1,param_3,(int)local_54);
  return;
}



/* ==== FUN_522262d0 @ 522262d0 ==== 
 * signature: undefined4 __cdecl FUN_522262d0(int param_1, undefined4 param_2, undefined4 param_3, byte * param_4, int param_5, int param_6, ushort * param_7, int * param_8, int * param_9)
 * body: 522262d0-52226643
 */

undefined4 __cdecl
FUN_522262d0(int param_1,undefined4 param_2,undefined4 param_3,byte *param_4,int param_5,int param_6
            ,ushort *param_7,int *param_8,int *param_9)

{
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint *extraout_ECX;
  uint *extraout_ECX_00;
  uint *extraout_ECX_01;
  undefined4 *puVar7;
  undefined4 *extraout_EDX;
  undefined4 *extraout_EDX_00;
  undefined4 *puVar8;
  uint *puVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float local_a8;
  ushort *local_a4;
  undefined1 *local_a0;
  undefined1 *local_9c;
  undefined1 *local_98;
  ushort local_94;
  undefined1 local_90 [8];
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  float local_70;
  uint local_64;
  undefined1 local_60 [8];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  float local_40;
  uint local_34;
  undefined1 local_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  float local_10;
  uint local_4;
  
  uVar5 = (uint)*(ushort *)(param_4 + 2);
  if (param_5 == 0) {
    return 0;
  }
  if (param_6 != 0) {
    iVar2 = (int)param_7 - *(int *)(param_1 + 0x130);
    do {
      if (uVar5 == 0) {
        return 0;
      }
      puVar9 = (uint *)((uint)param_7[1] * 0x10 + param_6);
      local_a4 = (ushort *)((uint)param_4[1] + (int)param_7);
      puVar6 = (uint *)(param_6 + (uint)param_7[2] * 0x10);
      puVar3 = (uint *)((uint)*param_7 * 0x10 + param_6);
      if (((*puVar3 == 0) && (*puVar9 == 0)) && (*puVar6 == 0)) {
        iVar4 = FUN_52228e20(param_1,param_5,param_7,param_9,&local_a8);
        if ((iVar4 != 0) && (iVar4 = FUN_522299b0(param_1,(uint)*param_4), iVar4 != 0)) {
          return 0;
        }
      }
      else if ((*puVar3 & *puVar6 & *puVar9) == 0) {
        puVar8 = (undefined4 *)((uint)param_7[1] * 0x20 + param_5);
        puVar1 = (undefined4 *)((uint)*param_7 * 0x20 + param_5);
        puVar7 = (undefined4 *)((uint)param_7[2] * 0x20 + param_5);
        local_88 = *puVar1;
        local_84 = puVar1[1];
        local_80 = puVar1[2];
        if (DAT_5223697c == 0) {
          fVar10 = (float10)1.0 / (float10)(float)puVar1[3];
        }
        else {
          puVar3 = (uint *)__adj_fdivr_m32(0x3f800000);
          puVar6 = extraout_ECX;
          puVar7 = extraout_EDX;
          fVar10 = extraout_ST0;
        }
        local_70 = (float)fVar10;
        local_7c = puVar3[1];
        local_78 = puVar3[2];
        local_74 = puVar3[3];
        local_64 = *puVar3;
        local_58 = *puVar8;
        local_54 = puVar8[1];
        local_50 = puVar8[2];
        if (DAT_5223697c == 0) {
          fVar10 = (float10)1.0 / (float10)(float)puVar8[3];
        }
        else {
          __adj_fdivr_m32(0x3f800000);
          puVar6 = extraout_ECX_00;
          puVar7 = extraout_EDX_00;
          fVar10 = extraout_ST0_00;
        }
        local_40 = (float)fVar10;
        local_4c = puVar9[1];
        local_48 = puVar9[2];
        local_44 = puVar9[3];
        local_34 = *puVar9;
        local_28 = *puVar7;
        local_24 = puVar7[1];
        local_20 = puVar7[2];
        if (DAT_5223697c == 0) {
          fVar10 = (float10)1.0 / (float10)(float)puVar7[3];
        }
        else {
          __adj_fdivr_m32(0x3f800000);
          puVar6 = extraout_ECX_01;
          fVar10 = extraout_ST0_01;
        }
        local_10 = (float)fVar10;
        local_1c = puVar6[1];
        local_18 = puVar6[2];
        local_a0 = local_90;
        local_14 = puVar6[3];
        local_4 = *puVar6;
        local_9c = local_60;
        local_98 = local_30;
        local_94 = param_7[3];
        *(int *)(param_1 + 300) = iVar2;
        *(int *)(param_1 + 0x1a4) = *param_9;
        *(int *)(param_1 + 0x1a8) = param_9[1];
        *(int *)(param_1 + 0x1ac) = param_9[2];
        *(int *)(param_1 + 0x1b0) = param_9[3];
        FUN_52225020(param_1,(int *)&local_a0,param_8,FUN_52226290,param_5,0);
        if (param_5 == 0) {
          return 0;
        }
      }
      uVar5 = uVar5 - 1;
      iVar2 = iVar2 + 8;
      param_7 = local_a4;
    } while( true );
  }
  return 0;
}



/* ==== RLDDIClipPointsSW @ 52226650 ==== 
 * signature: undefined __cdecl RLDDIClipPointsSW(int param_1)
 * body: 52226650-52226767
 */

void __cdecl RLDDIClipPointsSW(int param_1)

{
  int iVar1;
  short *psVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  int *piVar6;
  int in_stack_00000014;
  undefined4 in_stack_00000018;
  int in_stack_0000001c;
  ushort *in_stack_00000020;
  undefined *in_stack_00000028;
  uint local_c;
  ushort local_6;
  
                    /* 0x6650  8  RLDDIClipPointsSW */
  uVar3 = (uint)*(ushort *)(in_stack_00000014 + 2);
  if (in_stack_0000001c != 0) {
    *(int *)(param_1 + 300) = (int)in_stack_00000020 - *(int *)(param_1 + 0x130);
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      sVar5 = 0;
      local_c = (uint)*in_stack_00000020;
      local_6 = in_stack_00000020[1];
      uVar4 = (uint)local_6;
      if (local_c != 0) {
        piVar6 = (int *)(in_stack_0000001c + uVar4 * 0x10);
        do {
          iVar1 = *piVar6;
          piVar6 = piVar6 + 4;
          uVar4 = uVar4 + 1;
          if (iVar1 == 0) {
            sVar5 = sVar5 + 1;
          }
          else {
            if (sVar5 != 0) {
              psVar2 = (short *)FUN_522274e0();
              psVar2[1] = local_6;
              *psVar2 = sVar5;
              FUN_52227590(param_1,in_stack_00000028,in_stack_00000018,psVar2,0,1,psVar2);
            }
            sVar5 = 0;
            local_6 = (ushort)uVar4;
          }
          local_c = local_c - 1;
        } while (local_c != 0);
      }
      if (sVar5 != 0) {
        psVar2 = (short *)FUN_522274e0();
        psVar2[1] = local_6;
        *psVar2 = sVar5;
        FUN_52227590(param_1,in_stack_00000028,in_stack_00000018,psVar2,0,1,psVar2);
      }
      in_stack_00000020 = in_stack_00000020 + 2;
    }
  }
  return;
}



/* ==== RLDDIClipLinesSW @ 52226770 ==== 
 * signature: undefined __cdecl RLDDIClipLinesSW(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6, int param_7, ushort * param_8, int * param_9, undefined * param_10)
 * body: 52226770-52226a64
 */

void __cdecl
RLDDIClipLinesSW(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                int param_6,int param_7,ushort *param_8,int *param_9,undefined *param_10)

{
  ushort uVar1;
  ushort uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 *puVar5;
  undefined4 *extraout_EDX;
  undefined4 *puVar6;
  uint *puVar7;
  uint *puVar8;
  float10 fVar9;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  int local_88;
  uint local_84;
  ushort *local_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  
                    /* 0x6770  7  RLDDIClipLinesSW */
  piVar3 = *(int **)(param_1 + 0x94);
  uVar4 = (uint)*(ushort *)(param_5 + 2);
  if ((param_6 != 0) && (param_7 != 0)) {
    local_88 = 0;
    local_84 = 0;
    *(int *)(param_1 + 300) = (int)param_8 - *(int *)(param_1 + 0x130);
    if ((piVar3[0xb] == 2) && ((local_84 = 1, piVar3[10] != 0 || (piVar3[8] != 0)))) {
      local_84 = 3;
    }
    local_7c = param_8;
    if (*piVar3 != 0) {
      local_84 = local_84 | 4;
    }
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      uVar1 = *param_8;
      uVar2 = param_8[1];
      puVar8 = (uint *)(param_7 + (uint)uVar1 * 0x10);
      puVar7 = (uint *)(param_7 + (uint)uVar2 * 0x10);
      param_8 = (ushort *)((int)param_8 + (uint)*(byte *)(param_5 + 1));
      if ((*puVar8 == 0) && (*puVar7 == 0)) {
        local_88 = local_88 + 1;
      }
      else {
        if ((local_88 != 0) &&
           (FUN_52227550(param_1,param_10,param_6,param_3,param_2,(short)local_88,local_7c),
           param_6 == 0)) {
          return;
        }
        local_88 = 0;
        local_7c = param_8;
        if ((*puVar8 & *puVar7) == 0) {
          puVar6 = (undefined4 *)((uint)uVar1 * 0x20 + param_6);
          puVar5 = (undefined4 *)((uint)uVar2 * 0x20 + param_6);
          local_68 = *puVar6;
          local_64 = puVar6[1];
          local_60 = puVar6[2];
          if (DAT_5223697c == 0) {
            fVar9 = (float10)1.0 / (float10)(float)puVar6[3];
          }
          else {
            __adj_fdivr_m32(0x3f800000);
            puVar5 = extraout_ECX;
            puVar6 = extraout_EDX;
            fVar9 = extraout_ST0;
          }
          local_50 = (float)fVar9;
          local_70 = puVar6[4];
          local_6c = puVar6[5];
          local_4c = puVar6[6];
          local_48 = puVar6[7];
          local_5c = puVar8[1];
          local_58 = puVar8[2];
          local_54 = puVar8[3];
          local_44 = *puVar8;
          local_38 = *puVar5;
          local_34 = puVar5[1];
          local_30 = puVar5[2];
          if (DAT_5223697c == 0) {
            fVar9 = (float10)1.0 / (float10)(float)puVar5[3];
          }
          else {
            __adj_fdivr_m32(0x3f800000);
            puVar5 = extraout_ECX_00;
            fVar9 = extraout_ST0_00;
          }
          local_20 = (float)fVar9;
          local_40 = puVar5[4];
          local_3c = puVar5[5];
          local_1c = puVar5[6];
          local_18 = puVar5[7];
          local_2c = puVar7[1];
          local_28 = puVar7[2];
          local_10 = &local_70;
          local_24 = puVar7[3];
          local_c = &local_40;
          local_14 = *puVar7;
          FUN_52226a70(param_1,(int *)&local_10,param_9,param_10,param_6,local_84);
          if (param_6 == 0) {
            return;
          }
        }
      }
    }
    if (local_88 != 0) {
      FUN_52227550(param_1,param_10,param_6,param_3,param_2,(short)local_88,local_7c);
    }
  }
  return;
}



/* ==== FUN_52226a70 @ 52226a70 ==== 
 * signature: undefined __cdecl FUN_52226a70(int param_1, int * param_2, int * param_3, undefined * param_4, int param_5, uint param_6)
 * body: 52226a70-522273a1
 */

void __cdecl
FUN_52226a70(int param_1,int *param_2,int *param_3,undefined *param_4,int param_5,uint param_6)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  short *psVar9;
  int iVar10;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  undefined4 extraout_EDX;
  undefined4 uVar11;
  uint extraout_EDX_00;
  short sVar12;
  uint *puVar13;
  uint *puVar14;
  int *piVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 extraout_ST0;
  float10 fVar19;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  longlong lVar20;
  float local_60;
  int local_50;
  float local_44;
  uint local_40 [12];
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar6 = param_1 + 0xec;
  fVar3 = *(float *)(param_1 + 0x108) * 0.5;
  fVar4 = *(float *)(param_1 + 0x10c) * 0.5;
  iVar10 = 0;
  uVar11 = *(undefined4 *)(param_1 + 0xf4);
  fVar16 = (float10)*(uint *)(param_1 + 0xfc);
  local_8 = (float)((float10)*(uint *)(param_1 + 0xf0) +
                   (float10)0.5 * (float10)*(uint *)(param_1 + 0xf8));
  fVar17 = (float10)0.5 * fVar16;
  if (DAT_5223697c == 0) {
    fVar18 = (float10)*(uint *)(param_1 + 0xf8) / (float10)*(float *)(param_1 + 0x108);
  }
  else {
    iVar6 = __adj_fdiv_m32(*(uint *)(param_1 + 0x108));
    iVar10 = extraout_ECX;
    uVar11 = extraout_EDX;
    fVar18 = extraout_ST0;
    fVar17 = extraout_ST1;
  }
  fVar19 = (float10)CONCAT44(iVar10,uVar11);
  if (DAT_5223697c == 0) {
    fVar16 = fVar16 / (float10)*(float *)(iVar6 + 0x20);
  }
  else {
    __adj_fdiv_m32(*(uint *)(iVar6 + 0x20));
    iVar10 = extraout_ECX_00;
    fVar16 = extraout_ST0_00;
    fVar18 = extraout_ST1_00;
  }
  local_10 = (float)fVar18;
  local_4 = (float)(fVar19 + fVar17);
  local_c = (float)fVar16;
  if (param_5 == iVar10) {
    return;
  }
  uVar7 = *(uint *)(param_2[1] + 0x2c) | ((undefined4 *)*param_2)[0xb];
  DAT_52247b5c = *(undefined4 *)*param_2;
  DAT_52247b58 = *(undefined4 *)(*param_2 + 4);
  if ((uVar7 & 0x10) != 0) {
    puVar13 = (uint *)*param_2;
    pfVar1 = (float *)(puVar13 + 7);
    puVar14 = (uint *)param_2[1];
    fVar2 = (float)puVar14[7];
    if (puVar13[7] < 0x80000001) {
      if (0x80000000 < (uint)fVar2) {
        if (0x80000000 < (uint)*pfVar1) {
          return;
        }
        FUN_522273b0(puVar13,puVar14,param_1,local_40,0x10000,param_6,*pfVar1,
                     *pfVar1 - (float)puVar14[7]);
        puVar13 = local_40;
        puVar14 = (uint *)param_2[1];
        for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
          *puVar14 = *puVar13;
          puVar13 = puVar13 + 1;
          puVar14 = puVar14 + 1;
        }
      }
    }
    else {
      if (0x80000000 < (uint)fVar2) {
        return;
      }
      FUN_522273b0(puVar14,puVar13,param_1,local_40,0x10000,param_6,fVar2,
                   (float)puVar14[7] - *pfVar1);
      puVar13 = local_40;
      puVar14 = (uint *)*param_2;
      for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar14 = *puVar13;
        puVar13 = puVar13 + 1;
        puVar14 = puVar14 + 1;
      }
    }
  }
  if ((uVar7 & 0x20) != 0) {
    puVar13 = (uint *)*param_2;
    puVar14 = (uint *)param_2[1];
    fVar2 = (float)puVar13[8] * -0.99993896 + (float)puVar13[7];
    fVar5 = (float)puVar14[8] * -0.99993896 + (float)puVar14[7];
    if ((uint)fVar2 < 0x80000001) {
      if ((uint)fVar5 < 0x80000001) {
        return;
      }
      FUN_522273b0(puVar14,puVar13,param_1,local_40,0x20000,param_6,-fVar5,fVar2 - fVar5);
      puVar13 = (uint *)*param_2;
    }
    else {
      if (0x80000000 < (uint)fVar5) goto LAB_52226d20;
      if ((uint)fVar2 < 0x80000001) {
        return;
      }
      FUN_522273b0(puVar13,puVar14,param_1,local_40,0x20000,param_6,-fVar2,fVar5 - fVar2);
      puVar13 = (uint *)param_2[1];
    }
    puVar14 = local_40;
    for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar13 = *puVar14;
      puVar14 = puVar14 + 1;
      puVar13 = puVar13 + 1;
    }
  }
LAB_52226d20:
  if ((uVar7 & 1) != 0) {
    puVar13 = (uint *)*param_2;
    puVar14 = (uint *)param_2[1];
    fVar2 = (float)puVar13[8] * fVar3 + (float)puVar13[5];
    fVar5 = (float)puVar14[8] * fVar3 + (float)puVar14[5];
    if ((uint)fVar2 < 0x80000001) {
      if ((uint)fVar5 < 0x80000001) goto LAB_52226df3;
      if (0x80000000 < (uint)fVar2) {
        return;
      }
      FUN_522273b0(puVar13,puVar14,param_1,local_40,0x1000,param_6,fVar2,fVar2 - fVar5);
      puVar13 = (uint *)param_2[1];
    }
    else {
      if (0x80000000 < (uint)fVar5) {
        return;
      }
      FUN_522273b0(puVar14,puVar13,param_1,local_40,0x1000,param_6,fVar5,fVar5 - fVar2);
      puVar13 = (uint *)*param_2;
    }
    puVar14 = local_40;
    for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar13 = *puVar14;
      puVar14 = puVar14 + 1;
      puVar13 = puVar13 + 1;
    }
  }
LAB_52226df3:
  if ((uVar7 & 2) != 0) {
    puVar13 = (uint *)*param_2;
    puVar14 = (uint *)param_2[1];
    fVar2 = (float)puVar13[5] - (float)puVar13[8] * fVar3;
    fVar3 = (float)puVar14[5] - (float)puVar14[8] * fVar3;
    if ((uint)fVar2 < 0x80000001) {
      if ((uint)fVar3 < 0x80000001) {
        return;
      }
      FUN_522273b0(puVar14,puVar13,param_1,local_40,0x2000,param_6,-fVar3,fVar2 - fVar3);
      puVar13 = (uint *)*param_2;
    }
    else {
      if (0x80000000 < (uint)fVar3) goto LAB_52226ed8;
      if ((uint)fVar2 < 0x80000001) {
        return;
      }
      FUN_522273b0(puVar13,puVar14,param_1,local_40,0x2000,param_6,-fVar2,fVar3 - fVar2);
      puVar13 = (uint *)param_2[1];
    }
    puVar14 = local_40;
    for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar13 = *puVar14;
      puVar14 = puVar14 + 1;
      puVar13 = puVar13 + 1;
    }
  }
LAB_52226ed8:
  if ((uVar7 & 4) != 0) {
    puVar13 = (uint *)*param_2;
    puVar14 = (uint *)param_2[1];
    fVar3 = (float)puVar13[6] - (float)puVar13[8] * fVar4;
    fVar2 = (float)puVar14[6] - (float)puVar14[8] * fVar4;
    if ((uint)fVar3 < 0x80000001) {
      if ((uint)fVar2 < 0x80000001) {
        return;
      }
      FUN_522273b0(puVar14,puVar13,param_1,local_40,0x4000,param_6,-fVar2,fVar3 - fVar2);
      puVar13 = (uint *)*param_2;
    }
    else {
      if (0x80000000 < (uint)fVar2) goto LAB_52226fbd;
      if ((uint)fVar3 < 0x80000001) {
        return;
      }
      FUN_522273b0(puVar13,puVar14,param_1,local_40,0x4000,param_6,-fVar3,fVar2 - fVar3);
      puVar13 = (uint *)param_2[1];
    }
    puVar14 = local_40;
    for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar13 = *puVar14;
      puVar14 = puVar14 + 1;
      puVar13 = puVar13 + 1;
    }
  }
LAB_52226fbd:
  if ((uVar7 & 8) != 0) {
    puVar13 = (uint *)*param_2;
    puVar14 = (uint *)param_2[1];
    fVar3 = (float)puVar13[8] * fVar4 + (float)puVar13[6];
    fVar4 = (float)puVar14[8] * fVar4 + (float)puVar14[6];
    if ((uint)fVar3 < 0x80000001) {
      if ((uint)fVar4 < 0x80000001) goto LAB_52227092;
      if (0x80000000 < (uint)fVar3) {
        return;
      }
      FUN_522273b0(puVar13,puVar14,param_1,local_40,0x8000,param_6,fVar3,fVar3 - fVar4);
      puVar13 = (uint *)param_2[1];
    }
    else {
      if (0x80000000 < (uint)fVar4) {
        return;
      }
      FUN_522273b0(puVar14,puVar13,param_1,local_40,0x8000,param_6,fVar4,fVar4 - fVar3);
      puVar13 = (uint *)*param_2;
    }
    puVar14 = local_40;
    for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar13 = *puVar14;
      puVar14 = puVar14 + 1;
      puVar13 = puVar13 + 1;
    }
  }
LAB_52227092:
  local_50 = 2;
  fVar3 = (float)*(uint *)(param_1 + 0xf8) * 0.5;
  fVar4 = (float)*(uint *)(param_1 + 0xfc) * 0.5;
  piVar15 = param_2;
  do {
    iVar10 = *piVar15;
    uVar7 = *(uint *)(iVar10 + 0x2c);
    if ((uVar7 & 0xfffbffff) != 0) {
      fVar2 = *(float *)(iVar10 + 0x20);
      if ((uVar7 & 0x3000) == 0x1000) {
        local_60 = -fVar3;
      }
      else {
        local_60 = fVar3;
        if ((uVar7 & 0x3000) != 0x2000) {
          if (DAT_5223697c == 0) {
            fVar16 = (float10)*(float *)(iVar10 + 0x14) / (float10)fVar2;
          }
          else {
            __adj_fdiv_m32((uint)fVar2);
            iVar10 = extraout_ECX_01;
            uVar7 = extraout_EDX_00;
            fVar16 = extraout_ST0_01;
          }
          local_60 = (float)(fVar16 * (float10)local_10);
        }
      }
      local_44 = fVar4;
      if ((uVar7 & 0xc000) != 0x4000) {
        if ((uVar7 & 0xc000) == 0x8000) {
          fVar16 = -(float10)fVar4;
        }
        else {
          if (DAT_5223697c == 0) {
            fVar16 = (float10)*(float *)(iVar10 + 0x18) / (float10)fVar2;
          }
          else {
            __adj_fdiv_m32((uint)fVar2);
            iVar10 = extraout_ECX_02;
            fVar16 = extraout_ST0_02;
          }
          fVar16 = fVar16 * (float10)local_c;
        }
        local_44 = (float)fVar16;
      }
      if (local_60 < -fVar3) {
        local_60 = -fVar3;
      }
      if (fVar3 <= local_60) {
        local_60 = fVar3;
      }
      if (local_44 < -fVar4) {
        local_44 = -fVar4;
      }
      if (fVar4 <= local_44) {
        local_44 = fVar4;
      }
      *(float *)(iVar10 + 8) = local_60 + local_8;
      *(float *)(iVar10 + 0xc) = local_4 - local_44;
      if (DAT_5223697c == 0) {
        fVar16 = (float10)*(float *)(iVar10 + 0x1c) / (float10)fVar2;
      }
      else {
        __adj_fdiv_m32((uint)fVar2);
        iVar10 = extraout_ECX_03;
        fVar16 = extraout_ST0_03;
      }
      *(float *)(iVar10 + 0x10) = (float)fVar16;
      lVar20 = __ftol();
      iVar10 = (int)lVar20;
      if (iVar10 < *param_3) {
        *param_3 = iVar10;
      }
      lVar20 = __ftol();
      iVar6 = (int)lVar20;
      if (iVar6 < param_3[1]) {
        param_3[1] = iVar6;
      }
      if (param_3[2] < iVar10) {
        param_3[2] = iVar10;
      }
      if (param_3[3] < iVar6) {
        param_3[3] = iVar6;
      }
    }
    piVar15 = piVar15 + 1;
    local_50 = local_50 + -1;
  } while (local_50 != 0);
  puVar8 = (undefined4 *)FUN_522274f0(param_1);
  psVar9 = (short *)FUN_522274e0();
  *puVar8 = *(undefined4 *)(*param_2 + 8);
  puVar8[1] = *(undefined4 *)(*param_2 + 0xc);
  puVar8[2] = *(undefined4 *)(*param_2 + 0x10);
  if (DAT_5223697c == 0) {
    fVar16 = (float10)1.0 / (float10)*(float *)(*param_2 + 0x20);
  }
  else {
    psVar9 = (short *)__adj_fdivr_m32(0x3f800000);
    fVar16 = extraout_ST0_04;
  }
  puVar8[3] = (float)fVar16;
  puVar8[4] = *(undefined4 *)*param_2;
  puVar8[5] = *(undefined4 *)(*param_2 + 4);
  puVar8[6] = *(undefined4 *)(*param_2 + 0x24);
  puVar8[7] = *(undefined4 *)(*param_2 + 0x28);
  puVar8[8] = *(undefined4 *)(param_2[1] + 8);
  puVar8[9] = *(undefined4 *)(param_2[1] + 0xc);
  puVar8[10] = *(undefined4 *)(param_2[1] + 0x10);
  if (DAT_5223697c == 0) {
    fVar16 = (float10)1.0 / (float10)*(float *)(param_2[1] + 0x20);
  }
  else {
    psVar9 = (short *)__adj_fdivr_m32(0x3f800000);
    fVar16 = extraout_ST0_05;
  }
  puVar8[0xb] = (float)fVar16;
  puVar8[0xc] = *(undefined4 *)param_2[1];
  puVar8[0xd] = *(undefined4 *)(param_2[1] + 4);
  puVar8[0xe] = *(undefined4 *)(param_2[1] + 0x24);
  puVar8[0xf] = *(undefined4 *)(param_2[1] + 0x28);
  sVar12 = (short)((int)puVar8 - param_5 >> 5);
  *psVar9 = sVar12;
  psVar9[1] = sVar12 + 1;
  FUN_52227550(param_1,param_4,param_5,psVar9,0,1,psVar9);
  return;
}



/* ==== FUN_522273b0 @ 522273b0 ==== 
 * signature: undefined __cdecl FUN_522273b0(uint * param_1, uint * param_2, int param_3, uint * param_4, uint param_5, uint param_6, float param_7, float param_8)
 * body: 522273b0-522274d3
 */

void __cdecl
FUN_522273b0(uint *param_1,uint *param_2,int param_3,uint *param_4,uint param_5,uint param_6,
            float param_7,float param_8)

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
  float10 fVar10;
  float10 extraout_ST0;
  
  if (DAT_5223697c == 0) {
    fVar10 = (float10)param_7 / (float10)param_8;
  }
  else {
    __adj_fdiv_m32((uint)param_8);
    fVar10 = extraout_ST0;
  }
  fVar1 = (float)fVar10;
  fVar2 = (float)param_1[5];
  fVar3 = (float)param_1[6];
  fVar4 = (float)param_1[7];
  fVar5 = (float)param_1[8];
  fVar8 = (float)param_2[7];
  fVar9 = (float)param_2[8];
  fVar6 = (float)param_2[5];
  fVar7 = (float)param_2[6];
  param_4[0xb] = param_2[0xb] & 0xfffc0fff | param_5;
  param_4[5] = (uint)((fVar6 - fVar2) * fVar1 + fVar2);
  param_4[6] = (uint)((fVar7 - fVar3) * fVar1 + fVar3);
  param_4[7] = (uint)((fVar8 - fVar4) * fVar1 + fVar4);
  param_4[8] = (uint)((fVar9 - fVar5) * fVar1 + fVar5);
  *param_4 = DAT_52247b5c;
  param_4[1] = DAT_52247b58;
  if ((param_6 & 1) != 0) {
    FUN_52225a20(param_3,param_4,param_1,param_2,fVar1);
  }
  if ((param_6 & 2) != 0) {
    FUN_52225b00(param_3,(int)param_4,(int)param_1,(int)param_2,fVar1);
  }
  if ((param_6 & 4) != 0) {
    FUN_52225bf0(param_3,(int)param_4,(int)param_1,(int)param_2,fVar1);
  }
  return;
}



/* ==== FUN_522274e0 @ 522274e0 ==== 
 * signature: undefined * __stdcall FUN_522274e0(void)
 * body: 522274e0-522274e5
 */

undefined * FUN_522274e0(void)

{
  return &DAT_52248150;
}



/* ==== FUN_522274f0 @ 522274f0 ==== 
 * signature: int __cdecl FUN_522274f0(int param_1)
 * body: 522274f0-5222750a
 */

int __cdecl FUN_522274f0(int param_1)

{
  return *(int *)(param_1 + 0x120) * 0x20 + -0x200 + *(int *)(param_1 + 0x11c);
}



/* ==== FUN_52227510 @ 52227510 ==== 
 * signature: undefined __cdecl FUN_52227510(undefined4 param_1, undefined * param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined2 param_6, undefined4 param_7)
 * body: 52227510-52227546
 */

void __cdecl
FUN_52227510(undefined4 param_1,undefined *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined2 param_6,undefined4 param_7)

{
  undefined1 local_4;
  undefined1 local_3;
  undefined2 local_2;
  
  local_2 = param_6;
  local_4 = 3;
  local_3 = 8;
  (*(code *)param_2)(param_1,&local_4,param_3,param_7);
  return;
}



/* ==== FUN_52227550 @ 52227550 ==== 
 * signature: undefined __cdecl FUN_52227550(undefined4 param_1, undefined * param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined2 param_6, undefined4 param_7)
 * body: 52227550-52227586
 */

void __cdecl
FUN_52227550(undefined4 param_1,undefined *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined2 param_6,undefined4 param_7)

{
  undefined1 local_4;
  undefined1 local_3;
  undefined2 local_2;
  
  local_2 = param_6;
  local_4 = 2;
  local_3 = 4;
  (*(code *)param_2)(param_1,&local_4,param_3,param_7);
  return;
}



/* ==== FUN_52227590 @ 52227590 ==== 
 * signature: undefined __cdecl FUN_52227590(undefined4 param_1, undefined * param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined2 param_6, undefined4 param_7)
 * body: 52227590-522275c6
 */

void __cdecl
FUN_52227590(undefined4 param_1,undefined *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined2 param_6,undefined4 param_7)

{
  undefined1 local_4;
  undefined1 local_3;
  undefined2 local_2;
  
  local_2 = param_6;
  local_4 = 1;
  local_3 = 4;
  (*(code *)param_2)(param_1,&local_4,param_3,param_7);
  return;
}



/* ==== RLDDITextureDiff @ 522275d0 ==== 
 * signature: float10 __cdecl RLDDITextureDiff(float param_1, float param_2, int param_3)
 * body: 522275d0-52227640
 */

float10 __cdecl RLDDITextureDiff(float param_1,float param_2,int param_3)

{
  float fVar1;
  float local_4;
  
                    /* 0x75d0  28  RLDDITextureDiff */
  if (param_3 == 0) {
    return (float10)param_2 - (float10)param_1;
  }
  fVar1 = (float)((float10)param_2 - (float10)param_1);
  if ((uint)fVar1 < 0x80000001) {
    local_4 = fVar1;
    if (0 < (int)fVar1) {
      local_4 = fVar1 - 1.0;
    }
  }
  else {
    local_4 = fVar1 + 1.0;
  }
  if (ABS(local_4) <= ABS(fVar1)) {
    return (float10)local_4;
  }
  return (float10)fVar1;
}



/* ==== FUN_52227650 @ 52227650 ==== 
 * signature: undefined4 __stdcall FUN_52227650(void)
 * body: 52227650-52227707
 */

undefined4 FUN_52227650(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_4;
  
  iVar2 = (*RLDDIMalloc)(&local_4);
  if (iVar2 != 0) {
    return 0;
  }
  puRam00000018 = (undefined4 *)0x18;
  puRam0000001c = (undefined4 *)0x18;
  uRam00000020 = 0x20;
  uRam00000024 = 0x20;
  uRam00000014 = local_4;
  puVar3 = FUN_52227980();
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 0x18;
    puVar3[1] = puRam0000001c;
    puVar1 = puVar3;
    if (puRam00000018 != (undefined4 *)0x18) {
      *puRam0000001c = puVar3;
      puVar1 = puRam00000018;
    }
    puRam00000018 = puVar1;
    puRam0000001c = puVar3;
    return 0x14;
  }
  (*RLDDIFree)(0x14);
  return 0;
}



/* ==== FUN_52227710 @ 52227710 ==== 
 * signature: undefined __cdecl FUN_52227710(int param_1)
 * body: 52227710-52227789
 */

void __cdecl FUN_52227710(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 != 0) {
    uVar2 = (*(uint *)(param_1 + 0x10) - param_1 == 0xc) - 1 & *(uint *)(param_1 + 0x10);
    while (uVar2 != 0) {
      uVar1 = *(uint *)(uVar2 + 4);
      (*RLDDIFree)(uVar2);
      uVar2 = (uVar1 - param_1 == 0xc) - 1 & uVar1;
    }
    uVar2 = (*(uint *)(param_1 + 8) - param_1 == 4) - 1 & *(uint *)(param_1 + 8);
    while (uVar2 != 0) {
      uVar1 = *(uint *)(uVar2 + 4);
      (*RLDDIFree)(uVar2);
      uVar2 = (uVar1 - param_1 == 4) - 1 & uVar1;
    }
    (*RLDDIFree)(param_1);
  }
  return;
}



/* ==== RLDDIRampmapAllocate @ 52227790 ==== 
 * signature: int * __cdecl RLDDIRampmapAllocate(int param_1, int param_2)
 * body: 52227790-52227886
 */

int * __cdecl RLDDIRampmapAllocate(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
                    /* 0x7790  25  RLDDIRampmapAllocate */
  if (param_1 == 0) {
    return (int *)0x0;
  }
  piVar2 = (int *)((*(uint *)(param_1 + 8) - param_1 == 4) - 1 & *(uint *)(param_1 + 8));
  if (piVar2 != (int *)0x0) {
    for (; (piVar2 != (int *)0x0 && (piVar2[3] < param_2));
        piVar2 = (int *)((piVar2[1] - param_1 == 4) - 1 & piVar2[1])) {
    }
    if ((piVar2 != (int *)0x0) && (param_2 <= piVar2[3])) {
      if (piVar2[1] - param_1 == 4) {
        *(int *)(param_1 + 4) = *piVar2;
      }
      else {
        *(int *)piVar2[1] = *piVar2;
      }
      if (*piVar2 - param_1 == 4) {
        *(int *)(param_1 + 8) = piVar2[1];
      }
      else {
        *(int *)(*piVar2 + 4) = piVar2[1];
      }
      piVar2[1] = 0;
      piVar1 = (int *)(param_1 + 0xc);
      *piVar2 = 0;
      *piVar2 = (int)piVar1;
      piVar2[1] = *(int *)(param_1 + 0x10);
      if (*piVar1 - param_1 == 0xc) {
        *piVar1 = (int)piVar2;
      }
      else {
        **(undefined4 **)(param_1 + 0x10) = piVar2;
      }
      *(int **)(param_1 + 0x10) = piVar2;
      piVar2[4] = 0;
      if (param_2 == piVar2[3]) {
        return piVar2;
      }
      piVar1 = FUN_52227980();
      piVar2[3] = param_2;
      RLDDIRampmapFree(param_1,piVar1);
      return piVar2;
    }
    return (int *)0x0;
  }
  return (int *)0x0;
}



/* ==== RLDDIRampmapFree @ 52227890 ==== 
 * signature: undefined __cdecl RLDDIRampmapFree(int param_1, int * param_2)
 * body: 52227890-5222797f
 */

void __cdecl RLDDIRampmapFree(int param_1,int *param_2)

{
  int *piVar1;
  
                    /* 0x7890  26  RLDDIRampmapFree */
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    piVar1 = (int *)param_2[1];
    param_2[4] = 1;
    if ((((int)piVar1 - param_1 == 4) - 1 & (uint)piVar1) != 0) {
      if ((int)piVar1 - param_1 == 0xc) {
        *(int *)(param_1 + 0xc) = *param_2;
      }
      else {
        *piVar1 = *param_2;
      }
      if (*param_2 - param_1 == 0xc) {
        *(int *)(param_1 + 0x10) = param_2[1];
      }
      else {
        *(int *)(*param_2 + 4) = param_2[1];
      }
      param_2[1] = 0;
      *param_2 = 0;
    }
    piVar1 = (int *)((*(uint *)(param_1 + 8) - param_1 == 4) - 1 & *(uint *)(param_1 + 8));
    if (piVar1 != (int *)0x0) {
      do {
        if (param_2[3] < piVar1[3]) {
          *param_2 = *piVar1;
          param_2[1] = (int)piVar1;
          if (param_1 - *piVar1 != -4) {
            *(int **)(*piVar1 + 4) = param_2;
            *piVar1 = (int)param_2;
            return;
          }
          *(int **)(param_1 + 8) = param_2;
          *piVar1 = (int)param_2;
          return;
        }
        piVar1 = (int *)((piVar1[1] - param_1 == 4) - 1 & piVar1[1]);
      } while (piVar1 != (int *)0x0);
    }
    piVar1 = (int *)(param_1 + 4);
    *param_2 = *(int *)(param_1 + 4);
    param_2[1] = (int)piVar1;
    if (*(int *)(param_1 + 8) - param_1 != 4) {
      *(int **)(*piVar1 + 4) = param_2;
      *piVar1 = (int)param_2;
      return;
    }
    *(int **)(param_1 + 8) = param_2;
    *piVar1 = (int)param_2;
  }
  return;
}



/* ==== FUN_52227980 @ 52227980 ==== 
 * signature: undefined4 * __stdcall FUN_52227980(void)
 * body: 52227980-522279d5
 */

undefined4 * FUN_52227980(void)

{
  int iVar1;
  undefined4 unaff_retaddr;
  undefined4 *puVar2;
  undefined4 local_4;
  
  puVar2 = &local_4;
  iVar1 = (*RLDDIMalloc)(&local_4,0x14);
  if (iVar1 != 0) {
    return (undefined4 *)0x0;
  }
  *puVar2 = 0;
  puVar2[1] = *puVar2;
  puVar2[2] = local_4;
  puVar2[3] = unaff_retaddr;
  puVar2[4] = 0;
  return puVar2;
}



/* ==== FUN_522279e0 @ 522279e0 ==== 
 * signature: uint * __cdecl FUN_522279e0(uint param_1)
 * body: 522279e0-52227a84
 */

uint * __cdecl FUN_522279e0(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint unaff_retaddr;
  uint *puVar3;
  uint local_4;
  
  puVar3 = &local_4;
  iVar1 = (*RLDDIMalloc)(&local_4,0x24);
  if (iVar1 != 0) {
    return (uint *)0x0;
  }
  *puVar3 = local_4;
  puVar3[1] = unaff_retaddr;
  puVar3[2] = param_1;
  uVar2 = FUN_52227a90(*puVar3);
  puVar3[3] = uVar2;
  uVar2 = FUN_52227a90(puVar3[1]);
  puVar3[4] = uVar2;
  uVar2 = FUN_52227a90(puVar3[2]);
  puVar3[5] = uVar2;
  puVar3[6] = (uint)puVar3;
  puVar3[7] = (uint)FUN_52227ab0;
  puVar3[8] = (uint)FUN_52227b10;
  return puVar3;
}



/* ==== FUN_52227a90 @ 52227a90 ==== 
 * signature: int __cdecl FUN_52227a90(uint param_1)
 * body: 52227a90-52227aac
 */

int __cdecl FUN_52227a90(uint param_1)

{
  int iVar1;
  
  iVar1 = 0;
  for (; (param_1 & 1) == 0; param_1 = param_1 >> 1) {
    iVar1 = iVar1 + 1;
  }
  return *(int *)(&DAT_52234034 + param_1 * 4) + -8 + iVar1;
}



/* ==== FUN_52227ab0 @ 52227ab0 ==== 
 * signature: uint __cdecl FUN_52227ab0(uint * param_1, int param_2, int param_3, int param_4)
 * body: 52227ab0-52227b08
 */

uint __cdecl FUN_52227ab0(uint *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  bVar1 = (byte)param_1[3];
  if ((int)param_1[3] < 0) {
    uVar2 = param_2 >> (-bVar1 & 0x1f);
  }
  else {
    uVar2 = param_2 << (bVar1 & 0x1f);
  }
  bVar1 = (byte)param_1[4];
  if ((int)param_1[4] < 0) {
    uVar3 = param_3 >> (-bVar1 & 0x1f);
  }
  else {
    uVar3 = param_3 << (bVar1 & 0x1f);
  }
  uVar2 = *param_1 & uVar2 | param_1[1] & uVar3;
  bVar1 = (byte)param_1[5];
  if ((int)param_1[5] < 0) {
    return uVar2 | param_1[2] & param_4 >> (-bVar1 & 0x1f);
  }
  return uVar2 | param_1[2] & param_4 << (bVar1 & 0x1f);
}



/* ==== FUN_52227b10 @ 52227b10 ==== 
 * signature: undefined __stdcall FUN_52227b10(void)
 * body: 52227b10-52227b10
 */

void FUN_52227b10(void)

{
  return;
}



/* ==== FUN_52227b20 @ 52227b20 ==== 
 * signature: undefined __cdecl FUN_52227b20(undefined4 param_1)
 * body: 52227b20-52227b2d
 */

void __cdecl FUN_52227b20(undefined4 param_1)

{
  (*RLDDIFree)(param_1);
  return;
}



/* ==== FUN_52227b30 @ 52227b30 ==== 
 * signature: undefined4 __stdcall FUN_52227b30(void)
 * body: 52227b30-52227c16
 */

undefined4 FUN_52227b30(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_EBX;
  int iVar3;
  undefined4 *unaff_EDI;
  int unaff_retaddr;
  undefined1 *puVar4;
  int local_8 [2];
  
  iVar1 = (*RLDDIMalloc)();
  if (iVar1 != 0) {
    return 0;
  }
  puVar4 = &stack0xfffffff4;
  iVar1 = (*RLDDIMalloc)(puVar4);
  if (iVar1 != 0) {
    (*RLDDIFree)(0x10);
    return 0;
  }
  iRam00000010 = local_8[0];
  pcRam00000018 = FUN_52227c40;
  pcRam0000001c = FUN_52227ca0;
  puRam00000014 = unaff_EDI;
  *unaff_EDI = unaff_EBX;
  unaff_EDI[1] = local_8[0];
  iVar1 = (*RLDDIMalloc)(unaff_EDI + 2,local_8[0] * 4);
  if (iVar1 != 0) {
    (*RLDDIFree)(local_8);
    (*RLDDIFree)(puVar4);
    return 0;
  }
  if (local_8[0] != 0) {
    iVar3 = 0;
    iVar1 = local_8[0];
    do {
      iVar3 = iVar3 + 4;
      uVar2 = (*(code *)unaff_EBX[1])(*unaff_EBX,0,0,0);
      iVar1 = iVar1 + -1;
      *(undefined4 *)(unaff_retaddr + -4 + iVar3) = uVar2;
    } while (iVar1 != 0);
  }
  return 0xc;
}



/* ==== FUN_52227c20 @ 52227c20 ==== 
 * signature: undefined4 __cdecl FUN_52227c20(int param_1)
 * body: 52227c20-52227c38
 */

undefined4 __cdecl FUN_52227c20(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + 8);
}



/* ==== FUN_52227c40 @ 52227c40 ==== 
 * signature: undefined __cdecl FUN_52227c40(int param_1)
 * body: 52227c40-52227c9f
 */

void __cdecl FUN_52227c40(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 unaff_EBX;
  uint uVar4;
  int iVar5;
  
  iVar5 = 0;
  if (((param_1 != 0) && (piVar2 = *(int **)(param_1 + 4), piVar2 != (int *)0x0)) &&
     (puVar3 = (undefined4 *)*piVar2, puVar3 != (undefined4 *)0x0)) {
    uVar4 = 0;
    if (piVar2[1] != 0) {
      do {
        puVar1 = (undefined4 *)(piVar2[2] + iVar5);
        iVar5 = iVar5 + 4;
        uVar4 = uVar4 + 1;
        (*(code *)puVar3[2])(*puVar3,*puVar1);
      } while (uVar4 < (uint)piVar2[1]);
    }
    (*RLDDIFree)(piVar2[2]);
    (*RLDDIFree)(piVar2);
    (*RLDDIFree)(unaff_EBX);
  }
  return;
}



/* ==== FUN_52227ca0 @ 52227ca0 ==== 
 * signature: undefined __cdecl FUN_52227ca0(int param_1, uint param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 52227ca0-52227cf8
 */

void __cdecl
FUN_52227ca0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if ((((param_1 != 0) && (piVar1 = *(int **)(param_1 + 4), piVar1 != (int *)0x0)) &&
      (puVar2 = (undefined4 *)*piVar1, puVar2 != (undefined4 *)0x0)) &&
     ((-1 < (int)param_2 && (param_2 < (uint)piVar1[1])))) {
    (*(code *)puVar2[2])(*puVar2,*(undefined4 *)(piVar1[2] + param_2 * 4));
    uVar3 = (*(code *)puVar2[1])(*puVar2,param_3,param_4,param_5);
    *(undefined4 *)(piVar1[2] + param_2 * 4) = uVar3;
  }
  return;
}



/* ==== FUN_52227d00 @ 52227d00 ==== 
 * signature: undefined4 __stdcall FUN_52227d00(void)
 * body: 52227d00-52227e41
 */

undefined4 FUN_52227d00(void)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_ESI;
  int local_4;
  
  iVar1 = (*RLDDIMalloc)(&local_4);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = (*RLDDIMalloc)(unaff_ESI,local_4 * 0x14);
  if (iVar1 != 0) {
    (*RLDDIFree)(0x430);
    return 0;
  }
  iRam00000434 = local_4;
  uRam00000844 = 0;
  uRam00000850 = 0;
  uRam00000848 = 0;
  uRam0000084c = 0;
  uRam00000438 = 0;
  piRam0000043c = (int *)0x0;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined4 *)(iVar1 + 0x440) = 0;
    iVar1 = iVar2;
  } while (iVar2 < 0x404);
  if (-1 < local_4 + -1) {
    iVar1 = (local_4 + -1) * 0x14;
    do {
      *(undefined4 *)(iRam00000430 + 0x10 + iVar1) = 1;
      *(undefined4 *)(iRam00000430 + 8 + iVar1) = 1;
      *(int **)(iRam00000430 + 4 + iVar1) = piRam0000043c;
      if (*(int *)(iRam00000430 + 4 + iVar1) != 0) {
        *piRam0000043c = iRam00000430 + 4 + iVar1;
      }
      piRam0000043c = (int *)(iRam00000430 + iVar1);
      iVar1 = iVar1 + -0x14;
      *(undefined4 *)(iRam00000430 + 0x14 + iVar1) = 0x43c;
    } while (-1 < iVar1);
  }
  uRam00000854 = 0x430;
  pcRam00000858 = FUN_52227f00;
  pcRam0000085c = FUN_522280b0;
  return 0x430;
}



/* ==== FUN_52227e50 @ 52227e50 ==== 
 * signature: undefined __cdecl FUN_52227e50(int * param_1, int param_2, int param_3, uint param_4, uint param_5)
 * body: 52227e50-52227eff
 */

void __cdecl FUN_52227e50(int *param_1,int param_2,int param_3,uint param_4,uint param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(param_2 * 0x14 + *param_1);
  if ((undefined4 *)puVar3[1] != (undefined4 *)0x0) {
    *(undefined4 *)puVar3[1] = *puVar3;
  }
  *(undefined4 *)*puVar3 = puVar3[1];
  puVar3[1] = 0;
  piVar1 = param_1 + (int)((param_3 << 4 ^ param_4) << 4 ^ param_5) % 0x101 + 4;
  *puVar3 = 0;
  *(undefined1 *)(puVar3 + 3) = (undefined1)param_3;
  *(char *)((int)puVar3 + 0xd) = (char)param_4;
  *(char *)((int)puVar3 + 0xe) = (char)param_5;
  puVar3[4] = 2;
  puVar3[2] = 1;
  iVar2 = *piVar1;
  puVar3[1] = iVar2;
  if (iVar2 != 0) {
    *(undefined4 **)*piVar1 = puVar3 + 1;
  }
  *piVar1 = (int)puVar3;
  *puVar3 = piVar1;
  if ((code *)param_1[0x108] != (code *)0x0) {
    (*(code *)param_1[0x108])(param_1[0x105],param_2,param_3,param_4,param_5);
  }
  return;
}



/* ==== FUN_52227f00 @ 52227f00 ==== 
 * signature: int __cdecl FUN_52227f00(int * param_1, uint param_2, uint param_3, uint param_4)
 * body: 52227f00-522280ab
 */

int __cdecl FUN_52227f00(int *param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_8;
  int local_4;
  
  local_8 = 0;
  iVar1 = param_1[(int)((param_2 << 4 ^ param_3) << 4 ^ param_4) % 0x101 + 4];
  while( true ) {
    if (iVar1 == 0) {
      if ((code *)param_1[0x106] == (code *)0x0) {
        iVar1 = param_1[2];
        if (iVar1 != 0) {
          FUN_52227e50(param_1,(iVar1 - *param_1) / 0x14,param_2,param_3,param_4);
          return (iVar1 - *param_1) / 0x14;
        }
      }
      else {
        iVar1 = (*(code *)param_1[0x106])(param_1[0x105],param_2,param_3,param_4);
        if (-1 < iVar1) {
          FUN_52227e50(param_1,iVar1,param_2,param_3,param_4);
          return iVar1;
        }
      }
      iVar1 = *param_1;
      iVar2 = param_1[1];
      local_4 = 0x7fffffff;
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        if ((*(int *)(iVar1 + 0x10) == 2) &&
           (iVar5 = param_2 - *(byte *)(iVar1 + 0xc), iVar3 = param_3 - *(byte *)(iVar1 + 0xd),
           iVar4 = param_4 - *(byte *)(iVar1 + 0xe),
           iVar3 = iVar4 * iVar4 + iVar3 * iVar3 + iVar5 * iVar5, iVar3 < local_4)) {
          local_8 = iVar1;
          local_4 = iVar3;
        }
        iVar1 = iVar1 + 0x14;
      }
      *(int *)(local_8 + 8) = *(int *)(local_8 + 8) + 1;
      return (local_8 - *param_1) / 0x14;
    }
    if ((((((*(byte *)(iVar1 + 0xc) ^ param_2) & 0xf8) == 0) &&
         (((*(byte *)(iVar1 + 0xd) ^ param_3) & 0xf8) == 0)) &&
        (((*(byte *)(iVar1 + 0xe) ^ param_4) & 0xf8) == 0)) && (*(int *)(iVar1 + 0x10) != 1)) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  return (iVar1 - *param_1) / 0x14;
}



/* ==== FUN_522280b0 @ 522280b0 ==== 
 * signature: undefined __cdecl FUN_522280b0(int * param_1, int param_2)
 * body: 522280b0-52228147
 */

void __cdecl FUN_522280b0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)(param_2 * 0x14 + *param_1);
  iVar2 = puVar4[2];
  puVar4[2] = iVar2 + -1;
  if (iVar2 + -1 < 1) {
    piVar1 = puVar4 + 1;
    if ((undefined4 *)puVar4[1] != (undefined4 *)0x0) {
      *(undefined4 *)puVar4[1] = *puVar4;
    }
    *(int *)*puVar4 = *piVar1;
    *piVar1 = 0;
    *puVar4 = 0;
    if ((code *)param_1[0x107] != (code *)0x0) {
      piVar3 = param_1 + 3;
      (*(code *)param_1[0x107])(param_1[0x105],param_2);
      puVar4[4] = 1;
      iVar2 = *piVar3;
      *piVar1 = iVar2;
      if (iVar2 != 0) {
        *(int **)*piVar3 = piVar1;
      }
      *piVar3 = (int)puVar4;
      *puVar4 = piVar3;
      return;
    }
    puVar4[4] = 0;
    iVar2 = param_1[2];
    piVar3 = param_1 + 2;
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      *(int **)*piVar3 = piVar1;
    }
    *piVar3 = (int)puVar4;
    *puVar4 = piVar3;
  }
  return;
}



/* ==== FUN_52228150 @ 52228150 ==== 
 * signature: undefined __cdecl FUN_52228150(int * param_1)
 * body: 52228150-52228196
 */

void __cdecl FUN_52228150(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  iVar1 = *param_1;
  if (param_1[1] != 0) {
    do {
      if (*(int *)(iVar1 + 0x10) == 2) {
        FUN_522280b0(param_1,uVar2);
      }
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 0x14;
    } while (uVar2 < (uint)param_1[1]);
  }
  (*RLDDIFree)(*param_1);
  (*RLDDIFree)(param_1);
  return;
}



/* ==== RLDDIZTestTriangle @ 522281a0 ==== 
 * signature: undefined __cdecl RLDDIZTestTriangle(int param_1, int param_2, int param_3, int param_4, ushort * param_5)
 * body: 522281a0-52228c7a
 */

void __cdecl RLDDIZTestTriangle(int param_1,int param_2,int param_3,int param_4,ushort *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint *puVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  ushort *puVar22;
  uint extraout_ECX_02;
  int iVar23;
  float *pfVar24;
  float *pfVar25;
  float *pfVar26;
  float *pfVar27;
  longlong lVar28;
  longlong lVar29;
  uint *puVar30;
  int local_3c;
  float *local_24;
  uint local_4;
  
                    /* 0x81a0  29  RLDDIZTestTriangle */
  puVar4 = (uint *)(param_1 + 0x134);
  local_4 = (uint)*(ushort *)(param_3 + 2);
  if (((*puVar4 & 0x1000000) == 0) || (local_4 == 0)) {
    return;
  }
  do {
    pfVar26 = (float *)(param_4 + (uint)*param_5 * 0x20);
    pfVar24 = (float *)(param_4 + (uint)param_5[1] * 0x20);
    pfVar5 = (float *)((uint)param_5[2] * 0x20 + param_4);
    param_5 = (ushort *)((int)param_5 + (uint)*(byte *)(param_3 + 1));
    lVar28 = __ftol();
    iVar6 = (int)lVar28;
    lVar28 = __ftol();
    iVar20 = (int)lVar28;
    lVar28 = __ftol();
    iVar7 = (int)lVar28;
    if ((iVar20 != iVar6) || (iVar20 != iVar7)) {
      if ((((iVar6 < iVar20) ||
           (iVar23 = iVar6, pfVar25 = pfVar5, pfVar27 = pfVar24, iVar8 = iVar20, local_3c = iVar7,
           local_24 = pfVar26, iVar7 < iVar20)) &&
          (iVar23 = iVar7, pfVar25 = pfVar24, pfVar27 = pfVar26, iVar8 = iVar6, local_3c = iVar20,
          local_24 = pfVar5, iVar7 <= iVar6)) && (iVar7 <= iVar20)) {
        iVar23 = iVar20;
        pfVar25 = pfVar26;
        pfVar27 = pfVar5;
        iVar8 = iVar7;
        local_3c = iVar6;
        local_24 = pfVar24;
      }
      iVar20 = local_3c - iVar8;
      iVar6 = iVar23 - iVar8;
      iVar23 = iVar23 - local_3c;
      if (iVar20 == 0) {
        if (0.0 < *pfVar25 - *pfVar27) {
          iVar6 = *(int *)(param_2 + 0x2c);
          uVar21 = *(uint *)(param_2 + 0xc) >> 1;
          if (DAT_5223697c != 0) {
            __adj_fdiv_m32((uint)(*pfVar25 - *pfVar27));
            uVar21 = extraout_ECX;
          }
          iVar6 = iVar6 + iVar8 * uVar21 * 2;
          if (iVar23 == 1) {
            lVar28 = __ftol();
            iVar20 = (int)lVar28 >> 0x10;
            lVar28 = __ftol();
            iVar7 = ((int)lVar28 >> 0x10) - iVar20;
            if (0 < iVar7) {
              lVar28 = __ftol();
              iVar23 = (int)lVar28;
              lVar28 = __ftol();
              puVar22 = (ushort *)(iVar6 + iVar20 * 2);
              while( true ) {
                iVar7 = iVar7 + -1;
                if ((ushort)((uint)iVar23 >> 8) <= *puVar22) {
                  *puVar4 = *puVar4 & 0xfeffffff;
                  return;
                }
                if (iVar7 == 0) break;
                puVar22 = puVar22 + 1;
                iVar23 = iVar23 + (int)lVar28;
              }
            }
          }
          else {
            if (DAT_5223697c != 0) {
              FUN_5222d2e7();
              uVar21 = extraout_ECX_00;
            }
            puVar30 = puVar4;
            if (DAT_5223697c != 0) {
              FUN_5222d2e7();
            }
            if (DAT_5223697c != 0) {
              FUN_5222d2e7();
            }
            lVar28 = __ftol();
            iVar20 = (int)lVar28;
            lVar28 = __ftol();
            iVar7 = (int)lVar28;
            lVar28 = __ftol();
            iVar8 = (int)lVar28;
            lVar28 = __ftol();
            iVar9 = (int)lVar28;
            lVar28 = __ftol();
            iVar10 = (int)lVar28;
            lVar28 = __ftol();
            iVar11 = (int)lVar28;
            lVar28 = __ftol();
            FUN_52228c80((int)lVar28,iVar11,iVar10,iVar9,iVar8,iVar7,iVar20,iVar23,iVar6,uVar21,
                         puVar30);
          }
LAB_52228c30:
          if ((*puVar4 & 0x1000000) == 0) {
            return;
          }
        }
      }
      else if (iVar23 == 0) {
        if (0.0 < *pfVar25 - *local_24) {
          iVar6 = *(int *)(param_2 + 0x2c);
          uVar21 = *(uint *)(param_2 + 0xc) >> 1;
          iVar7 = iVar20;
          if (DAT_5223697c != 0) {
            iVar7 = __adj_fdiv_m32((uint)(*pfVar25 - *local_24));
          }
          iVar6 = iVar6 + iVar8 * uVar21 * 2;
          if (iVar7 != 1) {
            if (DAT_5223697c != 0) {
              FUN_5222d2e7();
            }
            if (DAT_5223697c != 0) {
              FUN_5222d2e7();
            }
            if (DAT_5223697c != 0) {
              FUN_5222d2e7();
            }
            lVar28 = __ftol();
            puVar30 = puVar4;
            lVar29 = __ftol();
            iVar23 = (int)lVar29;
            lVar29 = __ftol();
            iVar8 = (int)lVar29;
            lVar29 = __ftol();
            iVar9 = (int)lVar29;
            lVar29 = __ftol();
            iVar10 = (int)lVar29;
            iVar7 = (int)lVar28;
            lVar29 = __ftol();
            FUN_52228c80((int)lVar28,(int)lVar29,iVar7,iVar10,iVar9,iVar8,iVar23,iVar20,iVar6,uVar21
                         ,puVar30);
          }
          goto LAB_52228c30;
        }
      }
      else if (iVar6 == 0) {
        if (0.0 < *pfVar27 - *local_24) {
          uVar21 = *(uint *)(param_2 + 0xc) >> 1;
          iVar6 = *(int *)(param_2 + 0x2c);
          if (DAT_5223697c != 0) {
            __adj_fdiv_m32((uint)(*pfVar27 - *local_24));
            uVar21 = extraout_ECX_01;
          }
          iVar6 = iVar6 + iVar8 * uVar21 * 2;
          if (iVar20 == 1) {
            lVar28 = __ftol();
            lVar29 = __ftol();
            iVar7 = (int)lVar28 >> 0x10;
            iVar20 = ((int)lVar29 >> 0x10) - iVar7;
            if (0 < iVar20) {
              lVar28 = __ftol();
              iVar23 = (int)lVar28;
              lVar28 = __ftol();
              puVar22 = (ushort *)(iVar6 + iVar7 * 2);
              while( true ) {
                iVar20 = iVar20 + -1;
                if ((ushort)((uint)iVar23 >> 8) <= *puVar22) {
                  *puVar4 = *puVar4 & 0xfeffffff;
                  return;
                }
                if (iVar20 == 0) break;
                puVar22 = puVar22 + 1;
                iVar23 = iVar23 + (int)lVar28;
              }
            }
          }
          else {
            if (DAT_5223697c != 0) {
              FUN_5222d2e7();
              uVar21 = extraout_ECX_02;
            }
            puVar30 = puVar4;
            if (DAT_5223697c != 0) {
              FUN_5222d2e7();
            }
            if (DAT_5223697c != 0) {
              FUN_5222d2e7();
            }
            lVar28 = __ftol();
            iVar7 = (int)lVar28;
            lVar28 = __ftol();
            iVar23 = (int)lVar28;
            lVar28 = __ftol();
            iVar8 = (int)lVar28;
            lVar28 = __ftol();
            iVar9 = (int)lVar28;
            lVar28 = __ftol();
            iVar10 = (int)lVar28;
            lVar28 = __ftol();
            iVar11 = (int)lVar28;
            lVar28 = __ftol();
            FUN_52228c80((int)lVar28,iVar11,iVar10,iVar9,iVar8,iVar23,iVar7,iVar20,iVar6,uVar21,
                         puVar30);
          }
          goto LAB_52228c30;
        }
      }
      else {
        fVar1 = *pfVar27;
        fVar2 = *pfVar25 - fVar1;
        puVar30 = puVar4;
        if (iVar20 < iVar6) {
          fVar1 = *local_24 - fVar1;
          if (((uint)fVar2 < 0x80000001) || ((int)fVar1 < 1)) {
            fVar3 = (float)iVar6;
            fVar1 = fVar3 * fVar2 - (float)iVar20 * fVar1;
            if (0.0 < fVar1) {
              if (DAT_5223697c != 0) {
                __adj_fdiv_m32((uint)fVar1);
              }
              if (DAT_5223697c != 0) {
                __adj_fdiv_m32((uint)fVar1);
              }
              if (DAT_5223697c != 0) {
                __adj_fdiv_m32((uint)fVar3);
              }
              if (DAT_5223697c != 0) {
                __adj_fdiv_m32((uint)fVar3);
              }
              uVar21 = *(uint *)(param_2 + 0xc) >> 1;
              iVar7 = *(int *)(param_2 + 0x2c) + iVar8 * uVar21 * 2;
              if (DAT_5223697c != 0) {
                __adj_fdiv_m32((uint)(float)iVar20);
              }
              if (DAT_5223697c != 0) {
                FUN_5222d2e7();
              }
              lVar28 = __ftol();
              iVar12 = (int)lVar28;
              lVar28 = __ftol();
              iVar13 = (int)lVar28;
              lVar28 = __ftol();
              iVar14 = (int)lVar28;
              lVar28 = __ftol();
              iVar15 = (int)lVar28;
              iVar11 = iVar12;
              lVar28 = __ftol();
              iVar16 = (int)lVar28;
              lVar28 = __ftol();
              iVar10 = (int)lVar28;
              lVar28 = __ftol();
              iVar17 = (int)lVar28;
              lVar28 = __ftol();
              iVar18 = (int)lVar28;
              iVar8 = iVar14;
              iVar9 = iVar13;
              lVar28 = __ftol();
              iVar19 = (int)lVar28;
              iVar6 = iVar20;
LAB_52228c28:
              FUN_52228d10(iVar13,iVar14,iVar19,iVar8,iVar9,iVar18,iVar17,iVar10,iVar16,iVar12,
                           iVar11,iVar15,iVar6,iVar23,iVar7,uVar21,puVar30);
              goto LAB_52228c30;
            }
          }
        }
        else {
          fVar1 = *local_24 - fVar1;
          if (((uint)fVar2 < 0x80000001) || ((int)fVar1 < 1)) {
            fVar3 = (float)iVar6;
            fVar1 = fVar3 * fVar2 - (float)iVar20 * fVar1;
            if (0.0 < fVar1) {
              if (DAT_5223697c != 0) {
                __adj_fdiv_m32((uint)fVar1);
              }
              if (DAT_5223697c != 0) {
                __adj_fdiv_m32((uint)fVar1);
              }
              if (DAT_5223697c != 0) {
                __adj_fdiv_m32((uint)fVar3);
              }
              iVar23 = -iVar23;
              if (DAT_5223697c != 0) {
                __adj_fdiv_m32((uint)fVar3);
              }
              if (DAT_5223697c != 0) {
                __adj_fdiv_m32((uint)(float)iVar20);
              }
              if (DAT_5223697c != 0) {
                __adj_fdiv_m32((uint)(float)iVar23);
              }
              uVar21 = *(uint *)(param_2 + 0xc) >> 1;
              iVar7 = *(int *)(param_2 + 0x2c) + iVar8 * uVar21 * 2;
              if (DAT_5223697c != 0) {
                __adj_fdiv_m32((uint)(float)iVar23);
              }
              lVar28 = __ftol();
              iVar18 = (int)lVar28;
              lVar28 = __ftol();
              iVar13 = (int)lVar28;
              lVar28 = __ftol();
              iVar15 = (int)lVar28;
              lVar28 = __ftol();
              iVar11 = (int)lVar28;
              lVar28 = __ftol();
              iVar12 = (int)lVar28;
              lVar28 = __ftol();
              iVar16 = (int)lVar28;
              iVar10 = iVar18;
              lVar28 = __ftol();
              iVar17 = (int)lVar28;
              iVar9 = iVar13;
              lVar28 = __ftol();
              iVar8 = (int)lVar28;
              lVar28 = __ftol();
              iVar19 = (int)lVar28;
              lVar28 = __ftol();
              iVar14 = (int)lVar28;
              goto LAB_52228c28;
            }
          }
        }
      }
    }
    local_4 = local_4 - 1;
    if (local_4 == 0) {
      return;
    }
  } while( true );
}



/* ==== FUN_52228c80 @ 52228c80 ==== 
 * signature: undefined __cdecl FUN_52228c80(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, uint * param_11)
 * body: 52228c80-52228d07
 */

void __cdecl
FUN_52228c80(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,uint *param_11)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  
  while( true ) {
    param_8 = param_8 + -1;
    iVar3 = (param_3 >> 0x10) - (param_1 >> 0x10);
    if (0 < iVar3) {
      puVar1 = (ushort *)(param_9 + (param_1 >> 0x10) * 2);
      iVar2 = param_5;
      while( true ) {
        iVar3 = iVar3 + -1;
        if ((ushort)((uint)iVar2 >> 8) <= *puVar1) {
          *param_11 = *param_11 & 0xfeffffff;
          return;
        }
        if (iVar3 == 0) break;
        puVar1 = puVar1 + 1;
        iVar2 = iVar2 + param_7;
      }
    }
    if (param_8 == 0) break;
    param_1 = param_1 + param_2;
    param_3 = param_3 + param_4;
    param_5 = param_5 + param_6;
    param_9 = param_9 + param_10 * 2;
  }
  return;
}



/* ==== FUN_52228d10 @ 52228d10 ==== 
 * signature: undefined __cdecl FUN_52228d10(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11, int param_12, int param_13, int param_14, int param_15, int param_16, uint * param_17)
 * body: 52228d10-52228e1b
 */

void __cdecl
FUN_52228d10(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11,int param_12,int param_13,int param_14
            ,int param_15,int param_16,uint *param_17)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  
  while (param_13 != 0) {
    param_13 = param_13 + -1;
    iVar3 = (param_5 >> 0x10) - (param_1 >> 0x10);
    if (0 < iVar3) {
      puVar1 = (ushort *)(param_15 + (param_1 >> 0x10) * 2);
      iVar2 = param_9;
      while( true ) {
        iVar3 = iVar3 + -1;
        if ((ushort)((uint)iVar2 >> 8) <= *puVar1) {
          *param_17 = *param_17 & 0xfeffffff;
          return;
        }
        if (iVar3 == 0) break;
        puVar1 = puVar1 + 1;
        iVar2 = iVar2 + param_12;
      }
    }
    param_1 = param_1 + param_2;
    param_5 = param_5 + param_6;
    param_9 = param_9 + param_10;
    param_15 = param_15 + param_16 * 2;
  }
  while( true ) {
    param_14 = param_14 + -1;
    iVar3 = (param_7 >> 0x10) - (param_3 >> 0x10);
    if (0 < iVar3) {
      puVar1 = (ushort *)(param_15 + (param_3 >> 0x10) * 2);
      iVar2 = param_9;
      while( true ) {
        iVar3 = iVar3 + -1;
        if ((ushort)((uint)iVar2 >> 8) <= *puVar1) {
          *param_17 = *param_17 & 0xfeffffff;
          return;
        }
        if (iVar3 == 0) break;
        puVar1 = puVar1 + 1;
        iVar2 = iVar2 + param_12;
      }
    }
    if (param_14 == 0) break;
    param_3 = param_3 + param_4;
    param_7 = param_7 + param_8;
    param_9 = param_9 + param_11;
    param_15 = param_15 + param_16 * 2;
  }
  return;
}



/* ==== FUN_52228e20 @ 52228e20 ==== 
 * signature: undefined4 __cdecl FUN_52228e20(undefined4 param_1, int param_2, ushort * param_3, int * param_4, float * param_5)
 * body: 52228e20-522297d7
 */

undefined4 __cdecl
FUN_52228e20(undefined4 param_1,int param_2,ushort *param_3,int *param_4,float *param_5)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  float *pfVar20;
  float *pfVar21;
  float *pfVar22;
  longlong lVar23;
  longlong lVar24;
  longlong lVar25;
  int iVar26;
  uint uVar27;
  int local_3c;
  int local_30;
  
  iVar12 = *param_4;
  iVar26 = param_4[1];
  pfVar1 = (float *)((uint)*param_3 * 0x20 + param_2);
  pfVar2 = (float *)((uint)param_3[1] * 0x20 + param_2);
  pfVar3 = (float *)((uint)param_3[2] * 0x20 + param_2);
  lVar23 = __ftol();
  iVar8 = (int)lVar23;
  lVar23 = __ftol();
  iVar18 = (int)lVar23;
  lVar23 = __ftol();
  iVar7 = (int)lVar23;
  if ((iVar18 == iVar8) && (iVar7 == iVar18)) {
    return 0;
  }
  if ((((iVar8 < iVar18) ||
       (iVar19 = iVar8, pfVar20 = pfVar1, pfVar21 = pfVar2, pfVar22 = pfVar3, local_3c = iVar7,
       local_30 = iVar18, iVar7 < iVar18)) &&
      (iVar19 = iVar7, pfVar20 = pfVar3, pfVar21 = pfVar1, pfVar22 = pfVar2, local_3c = iVar18,
      local_30 = iVar8, iVar7 <= iVar8)) && (iVar7 <= iVar18)) {
    iVar19 = iVar18;
    pfVar20 = pfVar2;
    pfVar21 = pfVar3;
    pfVar22 = pfVar1;
    local_3c = iVar8;
    local_30 = iVar7;
  }
  if (iVar26 < local_30) {
    return 0;
  }
  if ((local_3c <= iVar26) && (iVar19 <= iVar26)) {
    return 0;
  }
  iVar18 = local_3c - local_30;
  iVar8 = iVar19 - local_30;
  iVar19 = iVar19 - local_3c;
  if (iVar18 == 0) {
    if (*pfVar22 - *pfVar21 <= 0.0) {
      return 0;
    }
    if (DAT_5223697c != 0) {
      __adj_fdiv_m32((uint)(*pfVar22 - *pfVar21));
    }
    if (DAT_5223697c != 0) {
      FUN_5222d2e7();
    }
    if (DAT_5223697c != 0) {
      FUN_5222d2e7();
    }
    if (DAT_5223697c != 0) {
      FUN_5222d2e7();
    }
    lVar23 = __ftol();
    iVar8 = (int)lVar23;
    lVar23 = __ftol();
    iVar18 = (int)lVar23;
    lVar23 = __ftol();
    iVar7 = (int)lVar23;
    lVar23 = __ftol();
    iVar9 = (int)lVar23;
    lVar23 = __ftol();
    iVar10 = (int)lVar23;
    lVar23 = __ftol();
    iVar11 = (int)lVar23;
    lVar23 = __ftol();
    iVar12 = FUN_522297e0((int)lVar23,iVar11,iVar10,iVar9,iVar7,iVar18,iVar8,iVar19,local_30,iVar12,
                          iVar26,param_5);
    if (iVar12 != 0) {
      return 1;
    }
  }
  else if (iVar19 == 0) {
    if (*pfVar22 - *pfVar20 <= 0.0) {
      return 0;
    }
    uVar27 = (uint)(iVar18 == 1) * 0x40;
    if (DAT_5223697c != 0) {
      __adj_fdiv_m32((uint)(*pfVar22 - *pfVar20));
    }
    if ((uVar27 & 0x40) == 0) {
      if (DAT_5223697c != 0) {
        FUN_5222d2e7();
      }
      if (DAT_5223697c != 0) {
        FUN_5222d2e7();
      }
      if (DAT_5223697c != 0) {
        FUN_5222d2e7();
      }
      lVar23 = __ftol();
      lVar24 = __ftol();
      iVar7 = (int)lVar24;
      lVar24 = __ftol();
      iVar19 = (int)lVar24;
      lVar24 = __ftol();
      iVar9 = (int)lVar24;
      lVar24 = __ftol();
      iVar10 = (int)lVar24;
      iVar8 = (int)lVar23;
      lVar24 = __ftol();
      iVar12 = FUN_522297e0((int)lVar23,(int)lVar24,iVar8,iVar10,iVar9,iVar19,iVar7,iVar18,local_30,
                            iVar12,iVar26,param_5);
      if (iVar12 != 0) {
        return 1;
      }
    }
  }
  else if (iVar8 == 0) {
    if (*pfVar21 - *pfVar20 <= 0.0) {
      return 0;
    }
    if (DAT_5223697c != 0) {
      __adj_fdiv_m32((uint)(*pfVar21 - *pfVar20));
    }
    if (DAT_5223697c != 0) {
      FUN_5222d2e7();
    }
    if (DAT_5223697c != 0) {
      FUN_5222d2e7();
    }
    if (DAT_5223697c != 0) {
      FUN_5222d2e7();
    }
    lVar23 = __ftol();
    iVar8 = (int)lVar23;
    lVar23 = __ftol();
    iVar7 = (int)lVar23;
    lVar23 = __ftol();
    iVar19 = (int)lVar23;
    lVar23 = __ftol();
    iVar9 = (int)lVar23;
    lVar23 = __ftol();
    iVar10 = (int)lVar23;
    lVar23 = __ftol();
    iVar11 = (int)lVar23;
    lVar23 = __ftol();
    iVar12 = FUN_522297e0((int)lVar23,iVar11,iVar10,iVar9,iVar19,iVar7,iVar8,iVar18,local_30,iVar12,
                          iVar26,param_5);
    if (iVar12 != 0) {
      return 1;
    }
  }
  else {
    fVar4 = *pfVar21;
    fVar5 = *pfVar22 - fVar4;
    if (iVar18 < iVar8) {
      fVar4 = *pfVar20 - fVar4;
      if ((0x80000000 < (uint)fVar5) && (0 < (int)fVar4)) {
        return 0;
      }
      fVar6 = (float)iVar8;
      fVar4 = fVar6 * fVar5 - (float)iVar18 * fVar4;
      if (fVar4 <= 0.0) {
        return 0;
      }
      if (DAT_5223697c != 0) {
        __adj_fdiv_m32((uint)fVar4);
      }
      if (DAT_5223697c != 0) {
        __adj_fdiv_m32((uint)fVar4);
      }
      if (DAT_5223697c != 0) {
        __adj_fdiv_m32((uint)fVar6);
      }
      if (DAT_5223697c != 0) {
        __adj_fdiv_m32((uint)fVar6);
      }
      if (DAT_5223697c != 0) {
        __adj_fdiv_m32((uint)(float)iVar18);
      }
      if (DAT_5223697c != 0) {
        FUN_5222d2e7();
      }
      lVar23 = __ftol();
      iVar10 = (int)lVar23;
      lVar23 = __ftol();
      lVar24 = __ftol();
      lVar25 = __ftol();
      iVar11 = (int)lVar25;
      iVar9 = iVar10;
      lVar25 = __ftol();
      iVar13 = (int)lVar25;
      lVar25 = __ftol();
      iVar14 = (int)lVar25;
      lVar25 = __ftol();
      iVar15 = (int)lVar25;
      lVar25 = __ftol();
      iVar16 = (int)lVar25;
      iVar8 = (int)lVar24;
      iVar7 = (int)lVar23;
      lVar25 = __ftol();
      iVar12 = FUN_52229880((int)lVar23,(int)lVar24,(int)lVar25,iVar8,iVar7,iVar16,iVar15,iVar14,
                            iVar13,iVar10,iVar9,iVar11,iVar18,iVar19,local_30,iVar12,iVar26,param_5)
      ;
      if (iVar12 != 0) {
        return 1;
      }
    }
    else {
      fVar4 = *pfVar20 - fVar4;
      if ((0x80000000 < (uint)fVar5) && (0 < (int)fVar4)) {
        return 0;
      }
      fVar6 = (float)iVar8;
      fVar4 = fVar6 * fVar5 - (float)iVar18 * fVar4;
      if (fVar4 <= 0.0) {
        return 0;
      }
      if (DAT_5223697c != 0) {
        __adj_fdiv_m32((uint)fVar4);
      }
      if (DAT_5223697c != 0) {
        __adj_fdiv_m32((uint)fVar4);
      }
      if (DAT_5223697c != 0) {
        __adj_fdiv_m32((uint)fVar6);
      }
      iVar19 = -iVar19;
      if (DAT_5223697c != 0) {
        __adj_fdiv_m32((uint)fVar6);
      }
      if (DAT_5223697c != 0) {
        __adj_fdiv_m32((uint)(float)iVar18);
      }
      if (DAT_5223697c != 0) {
        __adj_fdiv_m32((uint)(float)iVar19);
      }
      if (DAT_5223697c != 0) {
        __adj_fdiv_m32((uint)(float)iVar19);
      }
      lVar23 = __ftol();
      iVar9 = (int)lVar23;
      lVar23 = __ftol();
      lVar24 = __ftol();
      iVar10 = (int)lVar24;
      lVar24 = __ftol();
      iVar11 = (int)lVar24;
      lVar24 = __ftol();
      iVar13 = (int)lVar24;
      lVar24 = __ftol();
      iVar14 = (int)lVar24;
      iVar7 = iVar9;
      lVar24 = __ftol();
      iVar15 = (int)lVar24;
      iVar18 = (int)lVar23;
      lVar24 = __ftol();
      iVar16 = (int)lVar24;
      lVar24 = __ftol();
      iVar17 = (int)lVar24;
      lVar24 = __ftol();
      iVar12 = FUN_52229880((int)lVar23,(int)lVar24,iVar17,iVar16,iVar18,iVar9,iVar15,iVar7,iVar14,
                            iVar13,iVar11,iVar10,iVar8,iVar19,local_30,iVar12,iVar26,param_5);
      if (iVar12 != 0) {
        return 1;
      }
    }
  }
  return 0;
}



/* ==== FUN_522297e0 @ 522297e0 ==== 
 * signature: undefined4 __cdecl FUN_522297e0(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11, float * param_12)
 * body: 522297e0-5222987b
 */

undefined4 __cdecl
FUN_522297e0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11,float *param_12)

{
  int iVar1;
  int iVar2;
  
  do {
    param_8 = param_8 + -1;
    if (param_9 == param_11) {
      iVar1 = param_1 >> 0x10;
      iVar2 = (param_3 >> 0x10) - iVar1;
      if (((0 < iVar2) && (iVar1 <= param_10)) && (param_10 < iVar2 + iVar1)) {
        *param_12 = (float)((param_10 - iVar1) * param_7 + param_5 >> 8) * 1.5258789e-05;
        return 1;
      }
    }
    if (param_8 == 0) {
      return 0;
    }
    param_1 = param_1 + param_2;
    param_3 = param_3 + param_4;
    param_5 = param_5 + param_6;
    param_9 = param_9 + 1;
  } while( true );
}



/* ==== FUN_52229880 @ 52229880 ==== 
 * signature: undefined4 __cdecl FUN_52229880(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11, int param_12, int param_13, int param_14, int param_15, int param_16, int param_17, float * param_18)
 * body: 52229880-522299a3
 */

undefined4 __cdecl
FUN_52229880(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11,int param_12,int param_13,int param_14
            ,int param_15,int param_16,int param_17,float *param_18)

{
  int iVar1;
  int iVar2;
  
  while (param_13 != 0) {
    param_13 = param_13 + -1;
    if (param_15 == param_17) {
      iVar1 = param_1 >> 0x10;
      iVar2 = (param_5 >> 0x10) - iVar1;
      if (((0 < iVar2) && (iVar1 <= param_16)) && (param_16 < iVar2 + iVar1)) {
        *param_18 = (float)((param_16 - iVar1) * param_12 + param_9 >> 8) * 1.5258789e-05;
        return 1;
      }
    }
    param_1 = param_1 + param_2;
    param_5 = param_5 + param_6;
    param_9 = param_9 + param_10;
    param_15 = param_15 + 1;
  }
  do {
    param_14 = param_14 + -1;
    if (param_15 == param_17) {
      iVar1 = param_3 >> 0x10;
      iVar2 = (param_7 >> 0x10) - iVar1;
      if (((0 < iVar2) && (iVar1 <= param_16)) && (param_16 < iVar2 + iVar1)) {
        *param_18 = (float)((param_16 - iVar1) * param_12 + param_9 >> 8) * 1.5258789e-05;
        return 1;
      }
    }
    if (param_14 == 0) {
      return 0;
    }
    param_3 = param_3 + param_4;
    param_7 = param_7 + param_8;
    param_9 = param_9 + param_11;
    param_15 = param_15 + 1;
  } while( true );
}



/* ==== FUN_522299b0 @ 522299b0 ==== 
 * signature: undefined4 __cdecl FUN_522299b0(int param_1, undefined4 param_2)
 * body: 522299b0-52229a10
 */

undefined4 __cdecl FUN_522299b0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 unaff_retaddr;
  
  iVar1 = *(int *)(param_1 + 0x1a0);
  piVar3 = (int *)(param_1 + 0x19c);
  *(int *)(param_1 + 0x1a0) = iVar1 + 1;
  iVar2 = (*RLDDIRealloc)(piVar3,(iVar1 + 1) * 0xc);
  if (iVar2 != 0) {
    return 0x8007000e;
  }
  *(undefined1 *)(*piVar3 + iVar1 * 0xc) = unaff_retaddr;
  *(int *)(*piVar3 + 4 + iVar1 * 0xc) = param_1;
  *(undefined4 *)(*piVar3 + 8 + iVar1 * 0xc) = param_2;
  return 0;
}



/* ==== FUN_52229a20 @ 52229a20 ==== 
 * signature: undefined1 * __stdcall FUN_52229a20(void)
 * body: 52229a20-52229b14
 */

/* WARNING: Removing unreachable block (ram,0x52229a8e) */

undefined1 * FUN_52229a20(void)

{
  int iVar1;
  undefined4 *unaff_EDI;
  undefined4 *puVar2;
  undefined4 *in_stack_000003f0;
  undefined4 local_8 [2];
  
  local_8[0] = 0;
  (*RLDDIMalloc)();
  if (unaff_EDI != (undefined4 *)0x0) {
    puVar2 = unaff_EDI;
    for (iVar1 = 0xfb; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    unaff_EDI[0xfe] = 0;
    unaff_EDI[0xfb] = 0;
    (*RLDDIMalloc)(&stack0xfffffff4,0x13a4);
    puRam00000404 = in_stack_000003f0;
    if (in_stack_000003f0 != (undefined4 *)0x0) {
      *in_stack_000003f0 = 0x404;
    }
    puRam00000400 = &stack0x000003f0;
    return (undefined1 *)local_8;
  }
  return (undefined1 *)0x0;
}



/* ==== FUN_52229b20 @ 52229b20 ==== 
 * signature: undefined __cdecl FUN_52229b20(int * param_1)
 * body: 52229b20-52229b98
 */

void __cdecl FUN_52229b20(int *param_1)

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
    (*RLDDIFree)(puVar2);
    puVar2 = (undefined4 *)param_1[0xfe];
  }
  (*RLDDIFree)(param_1);
  return;
}



/* ==== FUN_52229ba0 @ 52229ba0 ==== 
 * signature: uint __cdecl FUN_52229ba0(int param_1, undefined4 param_2, int param_3)
 * body: 52229ba0-52229c18
 */

uint __cdecl FUN_52229ba0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint local_4;
  
  piVar2 = FUN_52229c20(param_1,&local_4,param_2);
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



/* ==== FUN_52229c20 @ 52229c20 ==== 
 * signature: undefined4 * __cdecl FUN_52229c20(int param_1, undefined4 * param_2, undefined4 param_3)
 * body: 52229c20-52229d2b
 */

undefined4 * __cdecl FUN_52229c20(int param_1,undefined4 *param_2,undefined4 param_3)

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
    (*RLDDIMalloc)(&local_4,0x13a4);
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



/* ==== FUN_52229d30 @ 52229d30 ==== 
 * signature: undefined4 __cdecl FUN_52229d30(int param_1, uint param_2)
 * body: 52229d30-52229d61
 */

undefined4 __cdecl FUN_52229d30(int param_1,uint param_2)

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



/* ==== FUN_52229d70 @ 52229d70 ==== 
 * signature: uint __cdecl FUN_52229d70(int param_1, uint param_2)
 * body: 52229d70-52229ddb
 */

uint __cdecl FUN_52229d70(int param_1,uint param_2)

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
    uVar2 = FUN_52229de0(param_1,puVar3);
  }
  return uVar2;
}



/* ==== FUN_52229de0 @ 52229de0 ==== 
 * signature: undefined __cdecl FUN_52229de0(int param_1, undefined4 * param_2)
 * body: 52229de0-52229e08
 */

void __cdecl FUN_52229de0(int param_1,undefined4 *param_2)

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



/* ==== RLDDIDDrawCreateDriver @ 52229e10 ==== 
 * signature: undefined4 * __cdecl RLDDIDDrawCreateDriver(int * param_1, int * param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: 52229e10-5222a260
 */

undefined4 * __cdecl
RLDDIDDrawCreateDriver(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *unaff_ESI;
  int iVar9;
  undefined1 local_404 [1028];
  
                    /* 0x9e10  12  RLDDIDDrawCreateDriver */
  if (param_1 == (int *)0x0) {
    return (undefined4 *)0x0;
  }
  if (param_2 == (int *)0x0) {
    return (undefined4 *)0x0;
  }
  if (param_5 == 0) {
    return (undefined4 *)0x0;
  }
  iVar2 = (*RLDDIMalloc)(local_404,0x568);
  if (iVar2 == 0) {
    puVar5 = unaff_ESI;
    for (iVar2 = 0x15a; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    *unaff_ESI = 0;
    unaff_ESI[1] = 0;
    unaff_ESI[5] = FUN_5222a270;
    unaff_ESI[6] = FUN_5222a530;
    unaff_ESI[8] = param_1;
    unaff_ESI[9] = *(undefined4 *)(param_1[1] + 4);
    unaff_ESI[10] = param_2;
    unaff_ESI[0xb] = param_1;
    unaff_ESI[0xc] = param_2;
    unaff_ESI[0x112] = 1;
    iVar2 = RLDDICreatePixmapFromSurface(unaff_ESI + 0x113,param_2);
    if (iVar2 != 0) {
      FUN_5222a270((int)unaff_ESI);
      return (undefined4 *)0x0;
    }
    if (param_1 != (int *)0x0) {
      iVar2 = RLDDICreatePixmapFromSurface(unaff_ESI + 0x114,param_1);
      if (iVar2 != 0) {
        RLDDIDestroyPixmap(unaff_ESI[0x113]);
        FUN_5222a270((int)unaff_ESI);
        return (undefined4 *)0x0;
      }
      if ((*(int *)unaff_ESI[0x113] != *(int *)unaff_ESI[0x114]) ||
         (((int *)unaff_ESI[0x113])[1] != ((int *)unaff_ESI[0x114])[1])) {
        FUN_5222a270((int)unaff_ESI);
        return (undefined4 *)0x0;
      }
    }
    unaff_ESI[3] = *(undefined4 *)unaff_ESI[0x113];
    unaff_ESI[4] = *(undefined4 *)(unaff_ESI[0x113] + 4);
    if (*(int *)(unaff_ESI[0x113] + 0x14) == 0) {
      puVar4 = FUN_522279e0(*(uint *)(unaff_ESI[0x113] + 0x1c));
      unaff_ESI[0x10] = puVar4;
    }
    else {
      if (param_2 == (int *)0x0) {
        FUN_5222a270((int)unaff_ESI);
        return (undefined4 *)0x0;
      }
      iVar2 = (**(code **)(*param_2 + 0x10))(param_2,0,0,0x100,&stack0xfffffbf8);
      if (iVar2 != 0) {
        FUN_5222a270((int)unaff_ESI);
        return (undefined4 *)0x0;
      }
      uVar3 = FUN_52227d00();
      unaff_ESI[0xf] = uVar3;
      iVar2 = unaff_ESI[0xf];
      *(undefined4 **)(iVar2 + 0x414) = unaff_ESI;
      puVar5 = unaff_ESI + 0x12;
      for (iVar8 = 0x100; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      iVar9 = 0;
      iVar8 = 0;
      do {
        bVar1 = local_404[iVar9 + -1];
        *(byte *)((int)unaff_ESI + iVar9 + 0x4b) = bVar1;
        if ((bVar1 & 0xc0) == 0) {
          FUN_522280b0((int *)unaff_ESI[0xf],iVar8);
        }
        else if ((bVar1 & 0xc0) == 0x40) {
          FUN_52227e50((int *)unaff_ESI[0xf],iVar8,(uint)(byte)local_404[iVar9 + -4],
                       (uint)(byte)local_404[iVar9 + -3],(uint)(byte)local_404[iVar9 + -2]);
          *(undefined1 *)((int)unaff_ESI + iVar9 + 0x48) = local_404[iVar9 + -4];
          *(undefined1 *)((int)unaff_ESI + iVar9 + 0x49) = local_404[iVar9 + -3];
          *(undefined1 *)((int)unaff_ESI + iVar9 + 0x4a) = local_404[iVar9 + -2];
        }
        iVar9 = iVar9 + 4;
        iVar8 = iVar8 + 1;
      } while (iVar9 < 0x400);
      *(code **)(iVar2 + 0x420) = FUN_5222a2e0;
    }
    iVar2 = FUN_5222a310((int)unaff_ESI);
    if (iVar2 != 0) {
      FUN_5222a270((int)unaff_ESI);
      return (undefined4 *)0x0;
    }
    puVar5 = (undefined4 *)(*(code *)unaff_ESI[0x157])(unaff_ESI[3],unaff_ESI[4]);
    puVar6 = (undefined4 *)(*(code *)unaff_ESI[0x158])(unaff_ESI[3],unaff_ESI[4]);
    puVar7 = (undefined4 *)(*(code *)unaff_ESI[0x159])(unaff_ESI[3],unaff_ESI[4]);
    if (puVar5 != (undefined4 *)0x0) {
      if ((puVar6 != (undefined4 *)0x0) && (puVar7 != (undefined4 *)0x0)) {
        iVar2 = *(int *)(param_5 + 0x550);
        puVar5[0x7b] = 1;
        if (iVar2 - param_5 == 0x554) {
          puVar5[0x7b] = 0;
        }
        RLDDIPushDriver(*(int **)(param_5 + 0x54c),unaff_ESI);
        RLDDIPushDriver(*(int **)(param_5 + 0x54c),puVar5);
        RLDDIPushDriver(*(int **)(param_5 + 0x54c),puVar6);
        RLDDIPushDriver(*(int **)(param_5 + 0x54c),puVar7);
        return unaff_ESI;
      }
      if (puVar5 != (undefined4 *)0x0) {
        (*(code *)puVar5[5])(puVar5);
      }
    }
    if (puVar6 != (undefined4 *)0x0) {
      (*(code *)puVar6[5])(puVar6);
    }
    if (puVar7 != (undefined4 *)0x0) {
      (*(code *)puVar7[5])(puVar7);
    }
    FUN_5222a270((int)unaff_ESI);
    return (undefined4 *)0x0;
  }
  return (undefined4 *)0x0;
}



/* ==== FUN_5222a270 @ 5222a270 ==== 
 * signature: undefined __cdecl FUN_5222a270(int param_1)
 * body: 5222a270-5222a2d8
 */

void __cdecl FUN_5222a270(int param_1)

{
  if (param_1 != 0) {
    if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
      FUN_52228150(*(int **)(param_1 + 0x3c));
    }
    if (*(int *)(param_1 + 0x40) != 0) {
      FUN_52227b20(*(int *)(param_1 + 0x40));
    }
    if (*(int *)(param_1 + 0x44c) != 0) {
      RLDDIDestroyPixmap(*(int *)(param_1 + 0x44c));
    }
    if (*(int *)(param_1 + 0x450) != 0) {
      RLDDIDestroyPixmap(*(int *)(param_1 + 0x450));
    }
    if (*(HMODULE *)(param_1 + 0x454) != (HMODULE)0x0) {
      FreeLibrary(*(HMODULE *)(param_1 + 0x454));
    }
    (*RLDDIFree)(param_1);
  }
  return;
}



/* ==== FUN_5222a2e0 @ 5222a2e0 ==== 
 * signature: undefined __cdecl FUN_5222a2e0(int param_1, int param_2, undefined1 param_3, undefined1 param_4, undefined1 param_5)
 * body: 5222a2e0-5222a30d
 */

void __cdecl
FUN_5222a2e0(int param_1,int param_2,undefined1 param_3,undefined1 param_4,undefined1 param_5)

{
  *(undefined1 *)(param_1 + 0x48 + param_2 * 4) = param_3;
  *(undefined1 *)(param_1 + 0x49 + param_2 * 4) = param_4;
  *(undefined1 *)(param_1 + 0x4a + param_2 * 4) = param_5;
  *(undefined4 *)(param_1 + 0x448) = 1;
  return;
}



/* ==== FUN_5222a310 @ 5222a310 ==== 
 * signature: undefined4 __cdecl FUN_5222a310(int param_1)
 * body: 5222a310-5222a4f8
 */

undefined4 __cdecl FUN_5222a310(int param_1)

{
  byte *lpString1;
  byte bVar1;
  UINT UVar2;
  byte *pbVar3;
  int iVar4;
  BOOL BVar5;
  HMODULE hModule;
  FARPROC pFVar6;
  byte *pbVar7;
  bool bVar8;
  LPCSTR lpString2;
  CHAR local_20c [4];
  byte local_208 [260];
  CHAR local_104 [260];
  
  switch(*(undefined4 *)(*(int *)(param_1 + 0x44c) + 8)) {
  case 8:
    lpString2 = &DAT_522344d8;
    break;
  default:
    return 0x80004005;
  case 0x10:
    lpString2 = &DAT_522344d4;
    break;
  case 0x18:
    lpString2 = &DAT_522344d0;
    break;
  case 0x20:
    lpString2 = &DAT_522344cc;
  }
  lstrcpyA(local_20c,lpString2);
  UVar2 = GetSystemDirectoryA(local_104,0x104);
  if (UVar2 == 0) {
    return 0x80004005;
  }
  lpString1 = (byte *)(param_1 + 0x458);
  wsprintfA((LPSTR)local_208,s__s_d3d_s_s_c_dll_522344b4,local_104,&DAT_522344c8,local_20c,0x66);
  pbVar3 = local_208;
  pbVar7 = lpString1;
  do {
    bVar1 = *pbVar3;
    bVar8 = bVar1 < *pbVar7;
    if (bVar1 != *pbVar7) {
LAB_5222a3f0:
      iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_5222a3f5;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar3[1];
    bVar8 = bVar1 < pbVar7[1];
    if (bVar1 != pbVar7[1]) goto LAB_5222a3f0;
    pbVar3 = pbVar3 + 2;
    pbVar7 = pbVar7 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_5222a3f5:
  if (iVar4 != 0) {
    if (*(HMODULE *)(param_1 + 0x454) != (HMODULE)0x0) {
      BVar5 = FreeLibrary(*(HMODULE *)(param_1 + 0x454));
      *(undefined4 *)(param_1 + 0x454) = 0;
      if (BVar5 == 0) {
        return 0x80004005;
      }
      *lpString1 = 0;
    }
    hModule = LoadLibraryA((LPCSTR)local_208);
    *(HMODULE *)(param_1 + 0x454) = hModule;
    if (hModule == (HMODULE)0x0) {
      return 0x80004005;
    }
    *(code **)(param_1 + 0x55c) = FUN_5222abd0;
    pFVar6 = GetProcAddress(hModule,s_RLDDICreateRGBLightingDriver_52234494);
    *(FARPROC *)(param_1 + 0x564) = pFVar6;
    if (pFVar6 == (FARPROC)0x0) {
      FreeLibrary(*(HMODULE *)(param_1 + 0x454));
      *(undefined4 *)(param_1 + 0x454) = 0;
      return 0x80004005;
    }
    pFVar6 = GetProcAddress(*(HMODULE *)(param_1 + 0x454),s_RLDDICreateRGBDriver_5223447c);
    *(FARPROC *)(param_1 + 0x560) = pFVar6;
    if (pFVar6 == (FARPROC)0x0) {
      FreeLibrary(*(HMODULE *)(param_1 + 0x454));
      *(undefined4 *)(param_1 + 0x454) = 0;
      return 0x80004005;
    }
    lstrcpyA((LPSTR)lpString1,(LPCSTR)local_208);
  }
  return 0;
}



/* ==== FUN_5222a530 @ 5222a530 ==== 
 * signature: int __cdecl FUN_5222a530(int param_1, undefined4 param_2, int param_3, int * param_4)
 * body: 5222a530-5222a6c0
 */

int __cdecl FUN_5222a530(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  
  switch(param_2) {
  case 0:
    *param_4 = (int)FUN_5222a530;
    param_4[2] = (int)FUN_5222a530;
    param_4[0x20] = (int)FUN_5222a530;
    param_4[0x22] = (int)FUN_5222a530;
    param_4[0x21] = (int)FUN_5222a530;
    param_4[0x23] = (int)FUN_5222a530;
    param_4[0x29] = (int)FUN_5222a530;
    param_4[0x24] = (int)FUN_5222a530;
    param_4[0x25] = (int)FUN_5222a530;
    param_4[0x26] = (int)FUN_5222a530;
    param_4[0x27] = (int)FUN_5222a530;
    param_4[0x2e] = (int)FUN_5222a530;
    param_4[0x4c] = (int)FUN_5222a530;
    param_4[0x32] = (int)FUN_5222a530;
    return 0;
  case 2:
    return 0;
  case 0x20:
    *param_4 = *(int *)(param_1 + 0x44c);
    return 0;
  case 0x21:
    *param_4 = *(int *)(param_1 + 0x450);
    return 0;
  case 0x22:
    return 0;
  case 0x23:
    return 0;
  case 0x24:
    FUN_5222a750(param_1,param_4);
    return 0;
  case 0x25:
    iVar1 = FUN_5222a780(param_1,param_4);
    return iVar1;
  case 0x26:
    FUN_5222a800(param_1,param_4);
    return 0;
  case 0x27:
    *param_4 = *(int *)(param_1 + 0x44);
    return 0;
  case 0x29:
    iVar1 = FUN_5222a830(param_1);
    return iVar1;
  case 0x2e:
    iVar1 = FUN_5222a8c0(param_1,param_4);
    return iVar1;
  case 0x32:
    *(undefined4 *)(param_1 + 0x448) = 1;
    return 0;
  case 0x4c:
    if (param_3 != 0x1234) {
      iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x18))
                        (*(int *)(param_1 + 4),param_2,param_3,param_4);
      return iVar1;
    }
    *param_4 = param_1 + 0x20;
    return 0;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    return -0x7789ff01;
  }
  iVar1 = (**(code **)(iVar1 + 0x18))(iVar1,param_2,param_3,param_4);
  return iVar1;
}



/* ==== FUN_5222a750 @ 5222a750 ==== 
 * signature: undefined __cdecl FUN_5222a750(int param_1, int * param_2)
 * body: 5222a750-5222a77d
 */

void __cdecl FUN_5222a750(int param_1,int *param_2)

{
  if (*(int *)(*(int *)(param_1 + 0x44c) + 0x14) != 0) {
    *param_2 = *(int *)(param_1 + 0x3c) + 0x424;
    return;
  }
  *param_2 = *(int *)(param_1 + 0x40) + 0x18;
  return;
}



/* ==== FUN_5222a780 @ 5222a780 ==== 
 * signature: undefined4 __cdecl FUN_5222a780(int param_1, int * param_2)
 * body: 5222a780-5222a7f2
 */

undefined4 __cdecl FUN_5222a780(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_52227b30();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) {
    uVar2 = FUN_52227c20(iVar1);
    *(undefined4 *)(param_1 + 0x44) = uVar2;
    iVar1 = FUN_52227650();
    if (iVar1 != 0) {
      *param_2 = iVar1;
      return 0;
    }
    return 0x8007000e;
  }
  return 0x8007000e;
}



/* ==== FUN_5222a800 @ 5222a800 ==== 
 * signature: undefined __cdecl FUN_5222a800(undefined4 param_1, int * param_2)
 * body: 5222a800-5222a820
 */

void __cdecl FUN_5222a800(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 != (int *)0x0) {
    iVar1 = *param_2;
    FUN_52227710((int)param_2);
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 8))(iVar1);
    }
  }
  return;
}



/* ==== FUN_5222a830 @ 5222a830 ==== 
 * signature: int __cdecl FUN_5222a830(int param_1)
 * body: 5222a830-5222a8b9
 */

int __cdecl FUN_5222a830(int param_1)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  undefined4 uStack_414;
  undefined1 *puStack_410;
  undefined1 local_400 [1007];
  byte abStack_11 [17];
  
  piVar1 = *(int **)(param_1 + 0x30);
  if ((*(int *)(param_1 + 0x448) != 0) &&
     (*(undefined4 *)(param_1 + 0x448) = 0, piVar1 != (int *)0x0)) {
    puStack_410 = local_400;
    uStack_414 = 0x100;
    iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,0,0);
    if (iVar2 != 0) {
      return iVar2;
    }
    puVar4 = (undefined4 *)(param_1 + 0x48);
    pbVar3 = (byte *)((int)&uStack_414 + 3);
    do {
      if ((*pbVar3 & 0xc0) == 0) {
        *(undefined4 *)(pbVar3 + -3) = *puVar4;
      }
      puVar4 = puVar4 + 1;
      pbVar3 = pbVar3 + 4;
    } while (pbVar3 < abStack_11);
    iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,0,0,0x100,&uStack_414);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return 0;
}



/* ==== FUN_5222a8c0 @ 5222a8c0 ==== 
 * signature: int __cdecl FUN_5222a8c0(int param_1, undefined4 * param_2)
 * body: 5222a8c0-5222a93a
 */

int __cdecl FUN_5222a8c0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int local_8;
  undefined4 local_4;
  
  iVar1 = RLDDIGetCaps(&local_4,&local_8);
  if (iVar1 == 0) {
    *param_2 = *(undefined4 *)(param_1 + 0xc);
    param_2[1] = *(undefined4 *)(param_1 + 0x10);
    param_2[2] = *(undefined4 *)(*(int *)(param_1 + 0x44c) + 8);
    param_2[6] = 1;
    param_2[7] = 1;
    param_2[3] = *(undefined4 *)(*(int *)(param_1 + 0x44c) + 0x1c);
    param_2[4] = *(undefined4 *)(*(int *)(param_1 + 0x44c) + 0x20);
    param_2[5] = *(undefined4 *)(*(int *)(param_1 + 0x44c) + 0x24);
    param_2[8] = *(undefined4 *)(local_8 + 0xc);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== DrvSetRenderTarget @ 5222a940 ==== 
 * signature: undefined4 __cdecl DrvSetRenderTarget(int * param_1, int * param_2, int * param_3, int param_4)
 * body: 5222a940-5222aba4
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 __cdecl DrvSetRenderTarget(int *param_1,int *param_2,int *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  undefined4 unaff_EBX;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  undefined4 unaff_retaddr;
  int local_40c [3];
  byte local_400 [1024];
  
                    /* 0xa940  3  DrvSetRenderTarget */
  local_40c[1] = 0;
  iVar2 = *(int *)(param_4 + 0x972);
  iVar4 = RLDDICreatePixmapFromSurface(local_40c,param_1);
  if (iVar4 != 0) {
    return 0x80070057;
  }
  if ((param_2 != (int *)0x0) &&
     (iVar4 = RLDDICreatePixmapFromSurface(local_40c + 1,param_2), iVar4 != 0)) {
    return 0x80070057;
  }
  *(undefined4 *)(iVar2 + 0xc) = **(undefined4 **)(iVar2 + 0x44c);
  *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(*(int *)(iVar2 + 0x44c) + 4);
  if (*(int *)(local_40c[0] + 0x14) == 0) {
    puVar5 = FUN_522279e0(*(uint *)(local_40c[0] + 0x1c));
    *(uint **)(iVar2 + 0x40) = puVar5;
  }
  else {
    iVar4 = (**(code **)(*param_3 + 0x10))(param_3,0,0,0x100,local_400);
    if (iVar4 != 0) {
      return 0x80070057;
    }
    local_40c[2] = FUN_52227d00();
    *(int *)(iVar2 + 0x3c) = local_40c[2];
    pbVar6 = local_400 + 3;
    *(int *)(local_40c[2] + 0x414) = iVar2;
    puVar8 = (undefined4 *)(iVar2 + 0x48);
    for (iVar4 = 0x100; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    iVar4 = 0;
    pbVar7 = (byte *)(iVar2 + 0x4b);
    do {
      bVar1 = *pbVar6;
      *pbVar7 = bVar1;
      if ((bVar1 & 0xc0) == 0) {
        FUN_522280b0(*(int **)(iVar2 + 0x3c),iVar4);
      }
      else if ((bVar1 & 0xc0) == 0x40) {
        FUN_52227e50(*(int **)(iVar2 + 0x3c),iVar4,(uint)pbVar6[-3],(uint)pbVar6[-2],
                     (uint)pbVar6[-1]);
        pbVar7[-3] = pbVar6[-3];
        pbVar7[-2] = pbVar6[-2];
        pbVar7[-1] = pbVar6[-1];
      }
      pbVar7 = pbVar7 + 4;
      pbVar6 = pbVar6 + 4;
      iVar4 = iVar4 + 1;
    } while (pbVar6 < &stack0x00000003);
    *(code **)(local_40c[2] + 0x420) = FUN_5222a2e0;
  }
  piVar3 = *(int **)(iVar2 + 0x28);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  piVar3 = *(int **)(iVar2 + 0x2c);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  piVar3 = *(int **)(iVar2 + 0x30);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  (**(code **)(*param_1 + 4))(param_1);
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))(param_1);
  }
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  *(undefined4 *)(iVar2 + 0x28) = unaff_retaddr;
  *(int **)(iVar2 + 0x2c) = param_1;
  *(int **)(iVar2 + 0x30) = param_2;
  *(undefined4 *)(iVar2 + 0x448) = 1;
  RLDDIDestroyPixmap(*(int *)(iVar2 + 0x44c));
  *(undefined4 *)(iVar2 + 0x44c) = unaff_EBX;
  RLDDIDestroyPixmap(*(int *)(iVar2 + 0x450));
  *(int *)(iVar2 + 0x450) = local_40c[0];
  *(undefined4 *)(iVar2 + 0xc) = **(undefined4 **)(iVar2 + 0x44c);
  *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(*(int *)(iVar2 + 0x44c) + 4);
  return 0;
}



/* ==== RLDDIGetCaps @ 5222abb0 ==== 
 * signature: undefined4 __cdecl RLDDIGetCaps(undefined4 * param_1, undefined4 * param_2)
 * body: 5222abb0-5222abc6
 */

undefined4 __cdecl RLDDIGetCaps(undefined4 *param_1,undefined4 *param_2)

{
                    /* 0xabb0  2  RLDDIGetCaps */
  *param_1 = &DAT_522344e0;
  *param_2 = &DAT_522345b0;
  return 0;
}



/* ==== FUN_5222abd0 @ 5222abd0 ==== 
 * signature: undefined4 __stdcall FUN_5222abd0(void)
 * body: 5222abd0-5222ad15
 */

undefined4 FUN_5222abd0(void)

{
  int iVar1;
  undefined4 unaff_retaddr;
  undefined4 local_4;
  
  iVar1 = (*RLDDIMalloc)(&local_4);
  if (iVar1 != 0) {
    return 0;
  }
  uRam000001f0 = 0;
  uRam000001f4 = 0;
  uRam000001fc = local_4;
  pcRam00000204 = FUN_5222ad60;
  pcRam00000208 = FUN_5222ad90;
  uRam000003a0 = 1;
  uRam000003a8 = 0;
  uRam000003a4 = 0;
  uRam00000398 = 0;
  uRam00000394 = 0;
  uRam0000038c = 0;
  uRam00000390 = 0;
  uRam0000039c = 0;
  uRam00000200 = unaff_retaddr;
  FUN_5222ad20((undefined4 *)0x30c);
  FUN_5222ad20((undefined4 *)0x24c);
  FUN_5222ad20((undefined4 *)0x2cc);
  FUN_5222ad20((undefined4 *)0x28c);
  FUN_5222ad20((undefined4 *)0x34c);
  puRam000003d8 = FUN_52229a20();
  if (puRam000003d8 != (undefined1 *)0x0) {
    return 0x1f0;
  }
  FUN_5222ad60(0x1f0);
  return 0;
}



/* ==== FUN_5222ad20 @ 5222ad20 ==== 
 * signature: undefined __cdecl FUN_5222ad20(undefined4 * param_1)
 * body: 5222ad20-5222ad5a
 */

void __cdecl FUN_5222ad20(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0x3f800000;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0x3f800000;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0x3f800000;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0x3f800000;
  return;
}



/* ==== FUN_5222ad60 @ 5222ad60 ==== 
 * signature: undefined __cdecl FUN_5222ad60(int param_1)
 * body: 5222ad60-5222ad80
 */

void __cdecl FUN_5222ad60(int param_1)

{
  if (*(int **)(param_1 + 0x1e8) != (int *)0x0) {
    FUN_52229b20(*(int **)(param_1 + 0x1e8));
  }
  (*RLDDIFree)(param_1);
  return;
}



/* ==== FUN_5222ad90 @ 5222ad90 ==== 
 * signature: uint __cdecl FUN_5222ad90(int param_1, uint * param_2, uint param_3, undefined4 * param_4)
 * body: 5222ad90-5222af7b
 */

uint __cdecl FUN_5222ad90(int param_1,uint *param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  
  switch(param_2) {
  case (uint *)0x0:
    **(int **)(param_1 + 0x1c) = param_1;
    *param_4 = FUN_5222ad90;
    param_4[2] = FUN_5222ad90;
    param_4[4] = FUN_5222c120;
    param_4[5] = FUN_5222b1b0;
    param_4[6] = FUN_5222b230;
    param_4[7] = FUN_5222b2d0;
    param_4[8] = FUN_5222b310;
    param_4[9] = FUN_5222b080;
    param_4[10] = FUN_5222afc0;
    param_4[0xb] = FUN_5222b110;
    param_4[0xc] = FUN_5222b330;
    param_4[0xd] = FUN_5222c090;
    param_4[0xf] = FUN_5222bcb0;
    param_4[0xe] = FUN_5222b710;
    param_4[0xd] = FUN_5222c090;
    return 0;
  case (uint *)0x2:
    return 0;
  case (uint *)0x4:
    uVar2 = FUN_5222c120(param_1,param_2,param_3,param_4);
    return uVar2;
  case (uint *)0x5:
    uVar2 = FUN_5222b1b0(param_1,param_2);
    return uVar2;
  case (uint *)0x6:
    uVar2 = FUN_5222b230(param_1,param_2,param_3,param_4);
    return uVar2;
  case (uint *)0x7:
    uVar2 = FUN_5222b2d0(param_1,param_2,param_3,param_4);
    return uVar2;
  case (uint *)0x8:
    uVar2 = FUN_5222b310(param_1,param_2,param_3);
    return uVar2;
  case (uint *)0x9:
    uVar2 = FUN_5222b080(param_1,param_2,param_3,(uint)param_4);
    return uVar2;
  case (uint *)0xa:
    uVar2 = FUN_5222afc0(param_1,param_2,param_3,(uint)param_4);
    return uVar2;
  case (uint *)0xb:
    uVar2 = FUN_5222b110(param_1,param_2,param_3,(uint)param_4);
    return uVar2;
  case (uint *)0xc:
    uVar2 = FUN_5222b330(param_1,param_2,param_3,param_4);
    return uVar2;
  case (uint *)0xd:
    uVar2 = FUN_5222c090(param_1,param_2,param_3,(int)param_4);
    return uVar2;
  case (uint *)0xe:
    uVar2 = FUN_5222b710(param_1,param_2,param_3,(int)param_4);
    return uVar2;
  case (uint *)0xf:
    uVar3 = FUN_5222bcb0(param_1,param_2,param_3,(int)param_4);
    return (uint)uVar3;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    uVar2 = (**(code **)(iVar1 + 0x18))(iVar1,param_2,param_3,param_4);
    return uVar2;
  }
  return 0x887600ff;
}



/* ==== FUN_5222afc0 @ 5222afc0 ==== 
 * signature: undefined4 __cdecl FUN_5222afc0(int param_1, undefined4 param_2, undefined4 param_3, uint param_4)
 * body: 5222afc0-5222b077
 */

undefined4 __cdecl FUN_5222afc0(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)FUN_52229d30(*(int *)(param_1 + 0x1e8),param_4);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80070057;
  }
  *(uint *)(param_1 + 0x4c) = param_4;
  puVar3 = (undefined4 *)(param_1 + 0x5c);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  if (((((((*(uint *)(param_1 + 0x60) & 0x7fffffff) == 0) &&
         ((*(uint *)(param_1 + 100) & 0x7fffffff) == 0)) &&
        ((*(uint *)(param_1 + 0x68) & 0x7fffffff) == 0)) &&
       (((*(uint *)(param_1 + 0x6c) & 0x7fffffff) == 0 &&
        ((*(uint *)(param_1 + 0x74) & 0x7fffffff) == 0)))) &&
      (((*(uint *)(param_1 + 0x78) & 0x7fffffff) == 0 &&
       (((*(uint *)(param_1 + 0x7c) & 0x7fffffff) == 0 &&
        ((*(uint *)(param_1 + 0x80) & 0x7fffffff) == 0)))))) &&
     ((*(int *)(param_1 + 0x88) == 0x3f800000 && ((*(uint *)(param_1 + 0x98) & 0x7fffffff) == 0))))
  {
    *(undefined4 *)(param_1 + 0x1a8) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x1a8) = 0;
  }
  *(int *)(param_1 + 0x1b0) = *(int *)(param_1 + 0x1b0) + 1;
  return 0;
}



/* ==== FUN_5222b080 @ 5222b080 ==== 
 * signature: undefined4 __cdecl FUN_5222b080(int param_1, undefined4 param_2, undefined4 param_3, uint param_4)
 * body: 5222b080-5222b107
 */

undefined4 __cdecl FUN_5222b080(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)FUN_52229d30(*(int *)(param_1 + 0x1e8),param_4);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80070057;
  }
  *(uint *)(param_1 + 0x50) = param_4;
  puVar3 = puVar1;
  puVar4 = (undefined4 *)(param_1 + 0x9c);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  if (((((puVar1[3] & 0x7fffffff) == 0) && ((puVar1[7] & 0x7fffffff) == 0)) &&
      ((puVar1[0xb] & 0x7fffffff) == 0)) && (puVar1[0xf] == 0x3f800000)) {
    *(undefined4 *)(param_1 + 0x1a0) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x1a0) = 0;
  }
  *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + 1;
  return 0;
}



/* ==== FUN_5222b110 @ 5222b110 ==== 
 * signature: undefined4 __cdecl FUN_5222b110(int param_1, undefined4 param_2, undefined4 param_3, uint param_4)
 * body: 5222b110-5222b1a1
 */

undefined4 __cdecl FUN_5222b110(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)FUN_52229d30(*(int *)(param_1 + 0x1e8),param_4);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80070057;
  }
  *(uint *)(param_1 + 0x54) = param_4;
  puVar3 = puVar1;
  puVar4 = (undefined4 *)(param_1 + 0xdc);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  if (((((puVar1[3] & 0x7fffffff) == 0) && ((puVar1[7] & 0x7fffffff) == 0)) &&
      ((puVar1[0xb] & 0x7fffffff) == 0)) && (puVar1[0xf] == 0x3f800000)) {
    *(undefined4 *)(param_1 + 0x19c) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x19c) = 0;
  }
  *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + 1;
  *(undefined4 *)(param_1 + 0x1b4) = 1;
  return 0;
}



/* ==== FUN_5222b1b0 @ 5222b1b0 ==== 
 * signature: int __cdecl FUN_5222b1b0(undefined4 param_1, uint * param_2)
 * body: 5222b1b0-5222b213
 */

int __cdecl FUN_5222b1b0(undefined4 param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int local_4;
  
  piVar3 = &local_4;
  iVar1 = (*RLDDIMalloc)(&local_4,0x40);
  if (iVar1 == 0) {
    FUN_5222ad20(piVar3);
    uVar2 = FUN_52229ba0(*(int *)(local_4 + 0x1e8),piVar3,0x5222b220);
    if (uVar2 == 0) {
      (*RLDDIFree)(piVar3);
      return -0x7ff8fff2;
    }
    *param_2 = uVar2;
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_5222b220 @ 5222b220 ==== 
 * signature: undefined __cdecl FUN_5222b220(undefined4 param_1)
 * body: 5222b220-5222b22d
 */

void __cdecl FUN_5222b220(undefined4 param_1)

{
  (*RLDDIFree)(param_1);
  return;
}



/* ==== FUN_5222b230 @ 5222b230 ==== 
 * signature: undefined4 __cdecl FUN_5222b230(int param_1, undefined4 param_2, uint param_3, undefined4 * param_4)
 * body: 5222b230-5222b2c8
 */

undefined4 __cdecl FUN_5222b230(int param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_52229d30(*(int *)(param_1 + 0x1e8),param_3);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80070057;
  }
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = *param_4;
    param_4 = param_4 + 1;
    puVar1 = puVar1 + 1;
  }
  if (*(uint *)(param_1 + 0x50) == param_3) {
    FUN_5222b080(param_1,param_2,0,param_3);
    return 0;
  }
  if (*(uint *)(param_1 + 0x54) == param_3) {
    FUN_5222b110(param_1,param_2,0,param_3);
    return 0;
  }
  if (*(uint *)(param_1 + 0x4c) == param_3) {
    FUN_5222afc0(param_1,param_2,0,param_3);
    return 0;
  }
  return 0;
}



/* ==== FUN_5222b2d0 @ 5222b2d0 ==== 
 * signature: undefined4 __cdecl FUN_5222b2d0(int param_1, undefined4 param_2, uint param_3, undefined4 * param_4)
 * body: 5222b2d0-5222b307
 */

undefined4 __cdecl FUN_5222b2d0(int param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_52229d30(*(int *)(param_1 + 0x1e8),param_3);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80070057;
  }
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_4 = *puVar1;
    puVar1 = puVar1 + 1;
    param_4 = param_4 + 1;
  }
  return 0;
}



/* ==== FUN_5222b310 @ 5222b310 ==== 
 * signature: undefined4 __cdecl FUN_5222b310(int param_1, undefined4 param_2, uint param_3)
 * body: 5222b310-5222b32a
 */

undefined4 __cdecl FUN_5222b310(int param_1,undefined4 param_2,uint param_3)

{
  FUN_52229d70(*(int *)(param_1 + 0x1e8),param_3);
  return 0;
}



/* ==== FUN_5222b330 @ 5222b330 ==== 
 * signature: undefined4 __cdecl FUN_5222b330(undefined4 param_1, undefined4 param_2, int param_3, undefined4 * param_4)
 * body: 5222b330-5222b35b
 */

undefined4 __cdecl
FUN_5222b330(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  float *pfVar3;
  
  if (0 < param_3) {
    do {
      puVar1 = param_4 + 1;
      pfVar3 = (float *)*param_4;
      puVar2 = param_4 + 2;
      param_4 = param_4 + 3;
      FUN_5222b360((float *)*puVar2,pfVar3,(float *)*puVar1);
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return 0;
}



/* ==== FUN_5222b360 @ 5222b360 ==== 
 * signature: undefined __cdecl FUN_5222b360(float * param_1, float * param_2, float * param_3)
 * body: 5222b360-5222b703
 */

void __cdecl FUN_5222b360(float *param_1,float *param_2,float *param_3)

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
  float fVar32;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_2[3];
  fVar6 = param_2[5];
  fVar7 = param_2[6];
  fVar8 = param_2[7];
  fVar9 = param_2[8];
  fVar10 = param_2[9];
  fVar11 = param_2[10];
  fVar12 = param_2[0xb];
  fVar13 = param_2[0xc];
  fVar14 = param_2[0xd];
  fVar15 = param_2[0xe];
  fVar5 = param_2[4];
  fVar16 = param_2[0xf];
  fVar17 = *param_3;
  fVar18 = param_3[1];
  fVar19 = param_3[2];
  fVar20 = param_3[3];
  fVar21 = param_3[4];
  fVar22 = param_3[5];
  fVar23 = param_3[6];
  fVar24 = param_3[7];
  fVar25 = param_3[8];
  fVar26 = param_3[9];
  fVar27 = param_3[10];
  fVar28 = param_3[0xb];
  fVar29 = param_3[0xc];
  fVar30 = param_3[0xd];
  fVar31 = param_3[0xe];
  fVar32 = param_3[0xf];
  *param_1 = fVar21 * fVar2 + fVar25 * fVar3 + fVar17 * fVar1 + fVar29 * fVar4;
  param_1[1] = fVar22 * fVar2 + fVar18 * fVar1 + fVar26 * fVar3 + fVar30 * fVar4;
  param_1[2] = fVar23 * fVar2 + fVar19 * fVar1 + fVar27 * fVar3 + fVar31 * fVar4;
  param_1[3] = fVar20 * fVar1 + fVar24 * fVar2 + fVar4 * fVar32 + fVar3 * fVar28;
  param_1[4] = fVar17 * fVar5 + fVar6 * fVar21 + fVar25 * fVar7 + fVar29 * fVar8;
  param_1[5] = fVar18 * fVar5 + fVar6 * fVar22 + fVar26 * fVar7 + fVar30 * fVar8;
  param_1[6] = fVar19 * fVar5 + fVar31 * fVar8 + fVar27 * fVar7 + fVar6 * fVar23;
  param_1[7] = fVar8 * fVar32 + fVar5 * fVar20 + fVar24 * fVar6 + fVar28 * fVar7;
  param_1[8] = fVar9 * fVar17 + fVar12 * fVar29 + fVar11 * fVar25 + fVar10 * fVar21;
  param_1[9] = fVar9 * fVar18 + fVar11 * fVar26 + fVar10 * fVar22 + fVar12 * fVar30;
  param_1[10] = fVar9 * fVar19 + fVar11 * fVar27 + fVar10 * fVar23 + fVar31 * fVar12;
  param_1[0xb] = fVar12 * fVar32 + fVar11 * fVar28 + fVar10 * fVar24 + fVar9 * fVar20;
  param_1[0xc] = fVar25 * fVar15 + fVar29 * fVar16 + fVar14 * fVar21 + fVar13 * fVar17;
  param_1[0xd] = fVar26 * fVar15 + fVar30 * fVar16 + fVar14 * fVar22 + fVar13 * fVar18;
  param_1[0xe] = fVar27 * fVar15 + fVar31 * fVar16 + fVar14 * fVar23 + fVar13 * fVar19;
  param_1[0xf] = fVar28 * fVar15 + fVar16 * fVar32 + fVar13 * fVar20 + fVar14 * fVar24;
  return;
}



/* ==== FUN_5222b710 @ 5222b710 ==== 
 * signature: uint __cdecl FUN_5222b710(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 5222b710-5222babd
 */

uint __cdecl FUN_5222b710(int param_1,undefined4 param_2,int param_3,int param_4)

{
  float *pfVar1;
  float10 fVar2;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  longlong lVar3;
  uint local_58;
  float *local_54;
  undefined4 local_50;
  float local_4c;
  float *local_48;
  float local_44;
  int local_40;
  float local_3c;
  float local_38;
  float local_34;
  uint *local_30;
  float local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  float *local_18;
  float local_14;
  float local_10;
  int local_c;
  int local_8;
  
  local_40 = param_1;
  local_c = param_3;
  local_18 = *(float **)(param_4 + 4);
  local_1c = *(int *)(param_4 + 8);
  local_54 = *(float **)(param_4 + 0xc);
  local_30 = *(uint **)(param_4 + 0x14);
  local_8 = *(int *)(param_4 + 0x10);
  local_28 = 0xffffffff;
  local_58 = 0;
  local_50 = *(undefined4 *)(param_1 + 0x1bc);
  local_20 = *(undefined4 *)(param_1 + 0x1c0);
  local_24 = *(undefined4 *)(param_1 + 0x1c8);
  local_48 = local_54;
  if (DAT_5223697c == 0) {
    fVar2 = (float10)*(int *)(param_4 + 0x24) / (float10)65536.0;
  }
  else {
    __adj_fdiv_m64(0,0x40f00000);
    fVar2 = extraout_ST0;
  }
  local_10 = (float)fVar2;
  if (DAT_5223697c == 0) {
    fVar2 = (float10)*(int *)(param_4 + 0x28) / (float10)65536.0;
  }
  else {
    __adj_fdiv_m64(0,0x40f00000);
    fVar2 = extraout_ST0_00;
  }
  local_14 = (float)fVar2;
  if (DAT_5223697c == 0) {
    fVar2 = (float10)*(int *)(param_4 + 0x2c) / (float10)65536.0;
  }
  else {
    __adj_fdiv_m64(0,0x40f00000);
    fVar2 = extraout_ST0_01;
  }
  local_2c = (float)fVar2;
  if (DAT_5223697c == 0) {
    fVar2 = (float10)*(int *)(param_4 + 0x30) / (float10)65536.0;
  }
  else {
    __adj_fdiv_m64(0,0x40f00000);
    fVar2 = extraout_ST0_02;
  }
  local_3c = (float)fVar2;
  FUN_5222bac0(local_40);
  pfVar1 = (float *)(local_40 + 0x11c);
  if (DAT_5223697c == 0) {
    fVar2 = (float10)1.0 / (float10)*(float *)(local_40 + 0x1d0);
  }
  else {
    __adj_fdiv_m32(*(uint *)(local_40 + 0x1d0));
    fVar2 = extraout_ST0_03;
  }
  local_44 = (float)fVar2;
  if (DAT_5223697c == 0) {
    fVar2 = (float10)1.0 / (float10)*(float *)(local_40 + 0x1d4);
  }
  else {
    __adj_fdiv_m32(*(uint *)(local_40 + 0x1d4));
    fVar2 = extraout_ST0_04;
  }
  local_4c = (float)fVar2;
  if (DAT_5223697c == 0) {
    fVar2 = (float10)*(uint *)(local_40 + 0x2c) / (float10)2.0;
  }
  else {
    __adj_fdiv_m32(0x40000000);
    fVar2 = extraout_ST0_05;
  }
  local_38 = (float)fVar2;
  if (DAT_5223697c == 0) {
    fVar2 = (float10)*(uint *)(local_40 + 0x30) / (float10)2.0;
  }
  else {
    __adj_fdiv_m32(0x40000000);
    fVar2 = extraout_ST0_06;
  }
  local_34 = (float)fVar2;
  if (*(int *)(local_40 + 0x1ac) == 0) {
    FUN_5222cb7d(*(float *)(local_40 + 0x1dc),*(float *)(local_40 + 0x1e0),local_c,local_54,local_18
                 ,local_30,pfVar1,local_1c,local_8,0,0,local_38,local_34,local_44,local_4c,&local_10
                 ,&local_2c,&local_14,&local_3c,&local_28,&local_58);
  }
  else {
    FUN_5222c533(*(float *)(local_40 + 0x1dc),*(float *)(local_40 + 0x1e0),local_c,local_54,local_18
                 ,local_30,pfVar1,local_1c,local_8,
                 *(float *)(local_40 + 0x1d8) * *(float *)(local_40 + 0x84),
                 *(float *)(local_40 + 0x1e4) + *(float *)(local_40 + 0x94),local_38,local_34,
                 local_44,local_4c,&local_10,&local_2c,&local_14,&local_3c,&local_28,&local_58);
  }
  lVar3 = __ftol();
  *(int *)(param_4 + 0x24) = (int)lVar3;
  lVar3 = __ftol();
  *(int *)(param_4 + 0x28) = (int)lVar3;
  lVar3 = __ftol();
  *(int *)(param_4 + 0x2c) = (int)lVar3;
  lVar3 = __ftol();
  *(int *)(param_4 + 0x30) = (int)lVar3;
  *(uint *)(param_4 + 0x1c) = local_28;
  *(uint *)(param_4 + 0x20) = local_58;
  return local_28;
}



/* ==== FUN_5222bac0 @ 5222bac0 ==== 
 * signature: undefined __cdecl FUN_5222bac0(int param_1)
 * body: 5222bac0-5222bcae
 */

void __cdecl FUN_5222bac0(int param_1)

{
  float *pfVar1;
  float fVar2;
  float local_40 [6];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  pfVar1 = (float *)(param_1 + 0x11c);
  local_40[0] = *(float *)(param_1 + 0x1d0);
  local_40[1] = 0.0;
  local_40[5] = *(float *)(param_1 + 0x1d4);
  local_40[2] = 0.0;
  local_40[3] = 0.0;
  local_40[4] = 0.0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x3f800000;
  local_14 = 0;
  local_8 = 0;
  local_4 = 0x3f800000;
  local_10 = -((float)*(uint *)(param_1 + 0x2c) * 0.5 +
              *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x1d0));
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  local_c = (float)*(uint *)(param_1 + 0x30) * 0.5 -
            *(float *)(param_1 + 0x38) * *(float *)(param_1 + 0x1d4);
  *(int *)(param_1 + 0x1b0) = *(int *)(param_1 + 0x1b0) + 1;
  FUN_5222b360(pfVar1,(float *)(param_1 + 0xdc),(float *)(param_1 + 0x9c));
  if ((*(int *)(param_1 + 0x19c) == 0) || (*(int *)(param_1 + 0x1a0) == 0)) {
    *(undefined4 *)(param_1 + 0x1a4) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x1a4) = 1;
  }
  if (*(int *)(param_1 + 0x1b0) != 0) {
    *(undefined4 *)(param_1 + 0x1b0) = 0;
    if ((*(int *)(param_1 + 0x1a8) != 0) && (*(int *)(param_1 + 0x1a4) != 0)) {
      fVar2 = *(float *)(param_1 + 0x5c) * local_40[0];
      *pfVar1 = *pfVar1 * fVar2;
      *(float *)(param_1 + 300) = *(float *)(param_1 + 300) * fVar2;
      *(float *)(param_1 + 0x13c) = *(float *)(param_1 + 0x13c) * fVar2;
      *(float *)(param_1 + 0x14c) =
           *(float *)(param_1 + 0x8c) * local_40[0] + *(float *)(param_1 + 0x14c) * fVar2 + local_10
      ;
      fVar2 = *(float *)(param_1 + 0x70) * local_40[5];
      *(float *)(param_1 + 0x120) = *(float *)(param_1 + 0x120) * fVar2;
      *(float *)(param_1 + 0x130) = *(float *)(param_1 + 0x130) * fVar2;
      *(float *)(param_1 + 0x140) = *(float *)(param_1 + 0x140) * fVar2;
      *(float *)(param_1 + 0x150) =
           *(float *)(param_1 + 0x90) * local_40[5] + *(float *)(param_1 + 0x150) * fVar2 + local_c;
      *(undefined4 *)(param_1 + 0x1ac) = 1;
      return;
    }
    local_18 = *(undefined4 *)(param_1 + 0x1d8);
    local_8 = *(undefined4 *)(param_1 + 0x1e4);
    FUN_5222b360(pfVar1,pfVar1,(float *)(param_1 + 0x5c));
    FUN_5222b360(pfVar1,pfVar1,local_40);
    *(undefined4 *)(param_1 + 0x1ac) = 0;
  }
  return;
}



/* ==== FUN_5222bcb0 @ 5222bcb0 ==== 
 * signature: ulonglong __cdecl FUN_5222bcb0(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 5222bcb0-5222c08a
 */

ulonglong __cdecl FUN_5222bcb0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  longlong lVar4;
  ulonglong uVar5;
  int local_5c;
  float *local_40;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float *local_18;
  float local_14;
  float local_10;
  int local_c;
  int local_8;
  
  local_c = param_3;
  local_18 = *(float **)(param_4 + 4);
  local_20 = *(undefined4 *)(param_4 + 8);
  local_40 = *(float **)(param_4 + 0xc);
  local_8 = *(int *)(param_4 + 0x10);
  fVar1 = *(float *)(param_1 + 0x1bc);
  fVar2 = *(float *)(param_1 + 0x1c4);
  local_24 = *(float *)(param_1 + 0x1c0);
  local_28 = *(float *)(param_1 + 0x1c8);
  if (DAT_5223697c == 0) {
    fVar3 = (float10)*(int *)(param_4 + 0x24) / (float10)65536.0;
  }
  else {
    __adj_fdiv_m64(0,0x40f00000);
    fVar3 = extraout_ST0;
  }
  local_10 = (float)fVar3;
  if (DAT_5223697c == 0) {
    fVar3 = (float10)*(int *)(param_4 + 0x28) / (float10)65536.0;
  }
  else {
    __adj_fdiv_m64(0,0x40f00000);
    fVar3 = extraout_ST0_00;
  }
  local_14 = (float)fVar3;
  if (DAT_5223697c == 0) {
    fVar3 = (float10)*(int *)(param_4 + 0x2c) / (float10)65536.0;
  }
  else {
    __adj_fdiv_m64(0,0x40f00000);
    fVar3 = extraout_ST0_01;
  }
  local_2c = (float)fVar3;
  if (DAT_5223697c == 0) {
    fVar3 = (float10)*(int *)(param_4 + 0x30) / (float10)65536.0;
  }
  else {
    __adj_fdiv_m64(0,0x40f00000);
    fVar3 = extraout_ST0_02;
  }
  local_30 = (float)fVar3;
  local_1c = *(undefined4 *)(param_1 + 0x1cc);
  FUN_5222bac0(param_1);
  if (*(int *)(param_1 + 0x1ac) == 0) {
    FUN_5222c8d4(*(float *)(param_1 + 0x1dc),*(float *)(param_1 + 0x1e0),local_c,local_40,local_18,
                 (float *)(param_1 + 0x11c));
  }
  else {
    FUN_5222c2a0(*(float *)(param_1 + 0x1dc),*(float *)(param_1 + 0x1e0),local_c,local_40,local_18,
                 (float *)(param_1 + 0x11c),local_20,local_8,
                 *(float *)(param_1 + 0x1d8) * *(float *)(param_1 + 0x84),
                 *(float *)(param_1 + 0x1e4) + *(float *)(param_1 + 0x94),&local_10,&local_2c,
                 &local_14,&local_30);
  }
  if (((((local_10 < fVar1) || (local_14 < fVar2)) || (local_24 < local_2c)) ||
      (local_28 < local_30)) && (*(int *)(param_1 + 0x1ec) != 0)) {
    for (local_5c = local_c; local_5c != 0; local_5c = local_5c + -1) {
      if (*local_40 < fVar1) {
        *local_40 = fVar1;
      }
      if (local_24 < *local_40) {
        *local_40 = local_24;
      }
      if (local_40[1] < fVar2) {
        local_40[1] = fVar2;
      }
      if (local_28 < local_40[1]) {
        local_40[1] = local_28;
      }
      local_40 = (float *)((int)local_40 + local_8);
    }
    if (local_10 < fVar1) {
      local_10 = fVar1;
    }
    if (local_14 < fVar2) {
      local_14 = fVar2;
    }
    if (local_24 < local_2c) {
      local_2c = local_24;
    }
    if (local_28 < local_30) {
      local_30 = local_28;
    }
  }
  lVar4 = __ftol();
  *(int *)(param_4 + 0x24) = (int)lVar4;
  lVar4 = __ftol();
  *(int *)(param_4 + 0x28) = (int)lVar4;
  lVar4 = __ftol();
  *(int *)(param_4 + 0x2c) = (int)lVar4;
  uVar5 = __ftol();
  *(int *)(param_4 + 0x30) = (int)uVar5;
  return uVar5 & 0xffffffff00000000;
}



/* ==== FUN_5222c090 @ 5222c090 ==== 
 * signature: undefined4 __cdecl FUN_5222c090(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 5222c090-5222c111
 */

undefined4 __cdecl FUN_5222c090(int param_1,undefined4 param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  
  pfVar7 = *(float **)(param_4 + 4);
  iVar4 = *(int *)(param_4 + 8);
  pfVar6 = *(float **)(param_4 + 0xc);
  iVar5 = *(int *)(param_4 + 0x10);
  for (; param_3 != 0; param_3 = param_3 + -1) {
    fVar1 = *pfVar7;
    fVar2 = pfVar7[1];
    fVar3 = pfVar7[2];
    pfVar7 = (float *)((int)pfVar7 + iVar4);
    *pfVar6 = *(float *)(param_1 + 0x16c) * fVar2 +
              *(float *)(param_1 + 0x17c) * fVar3 + *(float *)(param_1 + 0x15c) * fVar1;
    pfVar6[1] = *(float *)(param_1 + 0x170) * fVar2 +
                *(float *)(param_1 + 0x180) * fVar3 + *(float *)(param_1 + 0x160) * fVar1;
    pfVar6[2] = *(float *)(param_1 + 0x174) * fVar2 +
                fVar1 * *(float *)(param_1 + 0x164) + *(float *)(param_1 + 0x184) * fVar3;
    pfVar6 = (float *)((int)pfVar6 + iVar5);
  }
  return 0;
}



/* ==== FUN_5222c120 @ 5222c120 ==== 
 * signature: undefined4 __cdecl FUN_5222c120(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 5222c120-5222c29f
 */

undefined4 __cdecl
FUN_5222c120(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float10 fVar5;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  
  puVar3 = param_4;
  puVar4 = (undefined4 *)(param_1 + 0x20);
  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  uVar2 = 0;
  *(float *)(param_1 + 0x1bc) = (float)*(uint *)(param_1 + 0x24);
  *(float *)(param_1 + 0x1c4) = (float)*(uint *)(param_1 + 0x28);
  *(float *)(param_1 + 0x1c0) = (float)(uint)(*(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x2c));
  *(float *)(param_1 + 0x1c8) = (float)(uint)(*(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x30));
  if (DAT_5223697c == 0) {
    fVar5 = (float10)*(uint *)(param_1 + 0x2c) / (float10)*(float *)(param_1 + 0x3c);
  }
  else {
    __adj_fdiv_m32(*(uint *)(param_1 + 0x3c));
    uVar2 = extraout_ECX;
    param_1 = extraout_EDX;
    fVar5 = extraout_ST0;
  }
  *(float *)(param_1 + 0x1d0) = (float)fVar5;
  if (DAT_5223697c == 0) {
    fVar5 = (float10)CONCAT44(uVar2,*(undefined4 *)(param_1 + 0x30)) /
            (float10)*(float *)(param_1 + 0x40);
  }
  else {
    __adj_fdiv_m32(*(uint *)(param_1 + 0x40));
    uVar2 = extraout_ECX_00;
    param_1 = extraout_EDX_00;
    fVar5 = extraout_ST0_00;
  }
  *(float *)(param_1 + 0x1d4) = (float)fVar5;
  if (DAT_5223697c == 0) {
    fVar5 = (float10)1.0 /
            ((float10)*(float *)(param_1 + 0x48) - (float10)*(float *)(param_1 + 0x44));
  }
  else {
    __adj_fdivr_m32(0x3f800000);
    uVar2 = extraout_ECX_01;
    param_1 = extraout_EDX_01;
    fVar5 = extraout_ST0_01;
  }
  *(float *)(param_1 + 0x1d8) = (float)fVar5;
  *(float *)(param_1 + 0x1dc) =
       (float)CONCAT44(uVar2,*(undefined4 *)(param_1 + 0x2c)) * 0.5 + *(float *)(param_1 + 0x1bc);
  *(float *)(param_1 + 0x1e0) =
       (float)CONCAT44(uVar2,*(undefined4 *)(param_1 + 0x30)) * 0.5 + *(float *)(param_1 + 0x1c4);
  *(float *)(param_1 + 0x1e4) = -(*(float *)(param_1 + 0x1d8) * *(float *)(param_1 + 0x44));
  *(undefined4 *)(param_1 + 0x1cc) = *(undefined4 *)(param_1 + 0x44);
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    uVar2 = (**(code **)(iVar1 + 0x18))(iVar1,param_2,param_3,param_4);
    return uVar2;
  }
  return 0;
}



/* ==== FUN_5222c2a0 @ 5222c2a0 ==== 
 * signature: undefined __cdecl FUN_5222c2a0(float param_1, float param_2, int param_3, float * param_4, float * param_5, float * param_6, undefined4 param_7, undefined4 param_8, float param_9, float param_10, float * param_11, float * param_12, float * param_13, float * param_14)
 * body: 5222c2a0-5222c532
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_5222c2a0(float param_1,float param_2,int param_3,float *param_4,float *param_5,float *param_6,
            undefined4 param_7,undefined4 param_8,float param_9,float param_10,float *param_11,
            float *param_12,float *param_13,float *param_14)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  float10 fVar18;
  
  if (param_3 != 0) {
    _DAT_5223467c = (double)(*param_11 + (float)_DAT_52234748);
    _DAT_52234684 = (double)(*param_12 + (float)_DAT_52234748);
    iVar13 = DAT_5223467c;
    iVar16 = DAT_52234684;
    _DAT_5223467c = (double)(*param_13 + (float)_DAT_52234748);
    _DAT_52234684 = (double)(*param_14 + (float)_DAT_52234748);
    fVar10 = *param_5 * *param_6 + param_6[0xc] + param_5[1] * param_6[4] + param_5[2] * param_6[8];
    fVar11 = param_5[2] * param_6[9];
    fVar12 = *param_5 * param_6[1] + param_6[0xd] + param_5[1] * param_6[5];
    iVar14 = DAT_5223467c;
    iVar15 = DAT_52234684;
    while( true ) {
      fVar1 = *param_5;
      fVar2 = param_6[2];
      fVar3 = param_5[1];
      fVar4 = param_6[6];
      fVar5 = param_5[2];
      fVar6 = param_6[10];
      fVar7 = param_6[0xe];
      fVar8 = param_5[5];
      param_4[4] = param_5[4];
      param_4[5] = fVar8;
      fVar8 = param_5[7];
      fVar2 = fVar1 * fVar2 + fVar7 + fVar3 * fVar4 + fVar5 * fVar6;
      param_4[6] = param_5[6];
      param_4[7] = fVar8;
      fVar1 = _DAT_522346bc / fVar2;
      fVar10 = fVar10 * fVar1 + param_1;
      fVar11 = param_2 - (fVar12 + fVar11) * fVar1;
      param_4[1] = fVar11;
      fVar12 = (float)_DAT_52234748;
      *param_4 = fVar10;
      _DAT_52234684 = (double)(fVar11 + fVar12);
      _DAT_5223467c = (double)(fVar10 + (float)_DAT_52234748);
      param_4[3] = fVar1;
      param_4[2] = (fVar2 * param_9 + param_10) * fVar1;
      param_4 = param_4 + 8;
      pfVar17 = param_5 + 8;
      param_3 = param_3 + -1;
      if (param_3 == 0) break;
      if (DAT_5223467c < iVar13) {
        iVar13 = DAT_5223467c;
      }
      if (iVar16 < DAT_5223467c) {
        iVar16 = DAT_5223467c;
      }
      fVar10 = *pfVar17 * *param_6 + param_6[0xc] + param_5[9] * param_6[4] +
               param_5[10] * param_6[8];
      fVar11 = param_5[10] * param_6[9];
      if (DAT_52234684 < iVar14) {
        iVar14 = DAT_52234684;
      }
      fVar12 = *pfVar17 * param_6[1] + param_6[0xd] + param_5[9] * param_6[5];
      param_5 = pfVar17;
      if (iVar15 < DAT_52234684) {
        iVar15 = DAT_52234684;
      }
    }
    if (DAT_5223467c <= iVar13) {
      iVar13 = DAT_5223467c;
    }
    if (iVar16 <= DAT_5223467c) {
      iVar16 = DAT_5223467c;
    }
    if (DAT_52234684 <= iVar14) {
      iVar14 = DAT_52234684;
    }
    if (iVar15 <= DAT_52234684) {
      iVar15 = DAT_52234684;
    }
    _DAT_5223467c = (double)CONCAT44(DAT_5223467c_4,iVar13);
    _DAT_52234684 = (double)CONCAT44(DAT_52234684_4,iVar14);
    fVar18 = (float10)_DAT_5223467c;
    fVar9 = (float10)_DAT_52234748;
    *param_13 = (float)((float10)_DAT_52234684 - (float10)_DAT_52234748);
    *param_11 = (float)(fVar18 - fVar9);
    _DAT_5223467c = (double)CONCAT44(DAT_5223467c_4,iVar16);
    _DAT_52234684 = (double)CONCAT44(DAT_52234684_4,iVar15);
    fVar18 = (float10)_DAT_5223467c;
    fVar9 = (float10)_DAT_52234748;
    *param_14 = (float)((float10)_DAT_52234684 - (float10)_DAT_52234748);
    *param_12 = (float)(fVar18 - fVar9);
  }
  return;
}



/* ==== FUN_5222c533 @ 5222c533 ==== 
 * signature: undefined __cdecl FUN_5222c533(float param_1, float param_2, int param_3, float * param_4, float * param_5, uint * param_6, float * param_7, int param_8, int param_9, float param_10, float param_11, float param_12, float param_13, float param_14, float param_15, float * param_16, float * param_17, float * param_18, float * param_19, uint * param_20, uint * param_21)
 * body: 5222c533-5222c8d2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_5222c533(float param_1,float param_2,int param_3,float *param_4,float *param_5,uint *param_6,
            float *param_7,int param_8,int param_9,float param_10,float param_11,float param_12,
            float param_13,float param_14,float param_15,float *param_16,float *param_17,
            float *param_18,float *param_19,uint *param_20,uint *param_21)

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
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  
  if (param_3 != 0) {
    _DAT_5223467c = (double)(*param_16 + (float)_DAT_52234748);
    _DAT_52234684 = (double)(*param_17 + (float)_DAT_52234748);
    iVar11 = DAT_5223467c;
    iVar14 = DAT_52234684;
    _DAT_5223467c = (double)(*param_18 + (float)_DAT_52234748);
    _DAT_52234684 = (double)(*param_19 + (float)_DAT_52234748);
    fVar9 = *param_5 * *param_7 + param_7[0xc] + param_5[1] * param_7[4] + param_5[2] * param_7[8];
    fVar1 = param_5[2] * param_7[9];
    fVar10 = *param_5 * param_7[1] + param_7[0xd] + param_5[1] * param_7[5];
    iVar12 = DAT_5223467c;
    iVar13 = DAT_52234684;
    while( true ) {
      while( true ) {
        fVar10 = fVar10 + fVar1;
        fVar1 = *param_5;
        fVar2 = param_7[2];
        fVar3 = param_5[1];
        fVar4 = param_7[6];
        fVar5 = param_5[2];
        fVar6 = param_7[10];
        fVar7 = param_7[0xe];
        fVar8 = param_5[5];
        param_4[4] = param_5[4];
        param_4[5] = fVar8;
        fVar8 = param_5[7];
        fVar1 = fVar1 * fVar2 + fVar7 + fVar3 * fVar4 + fVar5 * fVar6;
        param_4[6] = param_5[6];
        param_4[7] = fVar8;
        uVar15 = 0;
        if (param_12 * fVar1 <= fVar9) {
          uVar15 = 2;
        }
        if (fVar9 < -(param_12 * fVar1)) {
          uVar15 = uVar15 | 1;
        }
        if (param_13 * fVar1 <= fVar10) {
          uVar15 = uVar15 | 4;
        }
        if (fVar10 < -(param_13 * fVar1)) {
          uVar15 = uVar15 | 8;
        }
        _DAT_52234684 = (double)fVar1;
        fVar2 = _DAT_522346bc / fVar1;
        param_6[1] = (uint)(param_14 * fVar9);
        param_6[2] = (uint)(param_15 * fVar10);
        fVar3 = fVar9 * fVar2 + param_1;
        fVar10 = param_2 - fVar10 * fVar2;
        fVar9 = fVar1 * param_10 + param_11;
        param_6[3] = (uint)fVar9;
        if ((*(byte *)((int)param_6 + 0xf) & 0x80) != 0) {
          uVar15 = uVar15 | 0x10;
        }
        if ((float)_DAT_52234684 <= fVar9) {
          uVar15 = uVar15 | 0x20;
        }
        *param_6 = uVar15;
        *param_20 = *param_20 & uVar15;
        *param_21 = *param_21 | uVar15;
        if (uVar15 == 0) break;
        param_4[3] = fVar2;
        param_5 = (float *)((int)param_5 + param_8);
        param_4 = (float *)((int)param_4 + param_9);
        param_6 = param_6 + 4;
        param_3 = param_3 + -1;
        if (param_3 == 0) goto LAB_5222c83a;
        fVar9 = *param_5 * *param_7 + param_7[0xc] + param_5[1] * param_7[4] +
                param_5[2] * param_7[8];
        fVar1 = param_5[2] * param_7[9];
        fVar10 = *param_5 * param_7[1] + param_7[0xd] + param_5[1] * param_7[5];
      }
      param_4[1] = fVar10;
      fVar1 = (float)_DAT_52234748;
      *param_4 = fVar3;
      _DAT_52234684 = (double)(fVar10 + fVar1);
      _DAT_5223467c = (double)(fVar3 + (float)_DAT_52234748);
      param_4[2] = fVar9 * fVar2;
      param_4[3] = fVar2;
      param_5 = (float *)((int)param_5 + param_8);
      param_4 = (float *)((int)param_4 + param_9);
      param_6 = param_6 + 4;
      param_3 = param_3 + -1;
      if (param_3 == 0) break;
      if (DAT_5223467c < iVar11) {
        iVar11 = DAT_5223467c;
      }
      if (iVar14 < DAT_5223467c) {
        iVar14 = DAT_5223467c;
      }
      fVar9 = *param_5 * *param_7 + param_7[0xc] + param_5[1] * param_7[4] + param_5[2] * param_7[8]
      ;
      fVar1 = param_5[2] * param_7[9];
      if (DAT_52234684 < iVar12) {
        iVar12 = DAT_52234684;
      }
      fVar10 = *param_5 * param_7[1] + param_7[0xd] + param_5[1] * param_7[5];
      if (iVar13 < DAT_52234684) {
        iVar13 = DAT_52234684;
      }
    }
    if (DAT_5223467c <= iVar11) {
      iVar11 = DAT_5223467c;
    }
    if (iVar14 <= DAT_5223467c) {
      iVar14 = DAT_5223467c;
    }
    if (DAT_52234684 <= iVar12) {
      iVar12 = DAT_52234684;
    }
    if (iVar13 <= DAT_52234684) {
      iVar13 = DAT_52234684;
    }
LAB_5222c83a:
    fVar9 = (float)iVar12 * _DAT_522346a0;
    *param_16 = (float)iVar11 * _DAT_522346a0;
    *param_18 = fVar9;
    _DAT_5223467c = (double)CONCAT44(DAT_5223467c_4,iVar14);
    _DAT_52234684 = (double)CONCAT44(DAT_52234684_4,iVar13);
    fVar9 = (float)iVar13 * _DAT_522346a0;
    *param_17 = (float)iVar14 * _DAT_522346a0;
    *param_19 = fVar9;
  }
  return;
}



/* ==== FUN_5222c8d4 @ 5222c8d4 ==== 
 * signature: undefined __cdecl FUN_5222c8d4(float param_1, float param_2, int param_3, float * param_4, float * param_5, float * param_6)
 * body: 5222c8d4-5222cb7c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_5222c8d4(float param_1,float param_2,int param_3,float *param_4,float *param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  float10 fVar18;
  float *in_stack_0000002c;
  float *in_stack_00000030;
  float *in_stack_00000034;
  float *in_stack_00000038;
  
  if (param_3 != 0) {
    _DAT_5223468c = (double)(*in_stack_0000002c + (float)_DAT_52234748);
    _DAT_52234694 = (double)(*in_stack_00000030 + (float)_DAT_52234748);
    iVar13 = DAT_5223468c;
    iVar16 = DAT_52234694;
    _DAT_5223468c = (double)(*in_stack_00000034 + (float)_DAT_52234748);
    _DAT_52234694 = (double)(*in_stack_00000038 + (float)_DAT_52234748);
    fVar10 = *param_5 * *param_6 + param_6[0xc] + param_5[1] * param_6[4] + param_5[2] * param_6[8];
    fVar11 = param_5[2] * param_6[9];
    fVar12 = *param_5 * param_6[1] + param_6[0xd] + param_5[1] * param_6[5];
    iVar14 = DAT_5223468c;
    iVar15 = DAT_52234694;
    while( true ) {
      fVar1 = *param_5;
      fVar2 = param_6[2];
      fVar3 = param_5[1];
      fVar4 = param_6[6];
      fVar5 = param_5[2];
      fVar6 = param_6[10];
      fVar7 = param_6[0xe];
      fVar8 = param_5[5];
      param_4[4] = param_5[4];
      param_4[5] = fVar8;
      fVar8 = param_5[7];
      param_4[6] = param_5[6];
      param_4[7] = fVar8;
      fVar8 = _DAT_522346bc /
              (*param_5 * param_6[3] + param_6[0xf] + param_5[1] * param_6[7] +
              param_5[2] * param_6[0xb]);
      fVar10 = fVar10 * fVar8 + param_1;
      fVar11 = param_2 - (fVar12 + fVar11) * fVar8;
      param_4[1] = fVar11;
      fVar12 = (float)_DAT_52234748;
      *param_4 = fVar10;
      _DAT_52234694 = (double)(fVar11 + fVar12);
      _DAT_5223468c = (double)(fVar10 + (float)_DAT_52234748);
      param_4[3] = fVar8;
      param_4[2] = (fVar1 * fVar2 + fVar7 + fVar3 * fVar4 + fVar5 * fVar6) * fVar8;
      param_4 = param_4 + 8;
      pfVar17 = param_5 + 8;
      param_3 = param_3 + -1;
      if (param_3 == 0) break;
      if (DAT_5223468c < iVar13) {
        iVar13 = DAT_5223468c;
      }
      if (iVar16 < DAT_5223468c) {
        iVar16 = DAT_5223468c;
      }
      fVar10 = *pfVar17 * *param_6 + param_6[0xc] + param_5[9] * param_6[4] +
               param_5[10] * param_6[8];
      fVar11 = param_5[10] * param_6[9];
      if (DAT_52234694 < iVar14) {
        iVar14 = DAT_52234694;
      }
      fVar12 = *pfVar17 * param_6[1] + param_6[0xd] + param_5[9] * param_6[5];
      param_5 = pfVar17;
      if (iVar15 < DAT_52234694) {
        iVar15 = DAT_52234694;
      }
    }
    if (DAT_5223468c <= iVar13) {
      iVar13 = DAT_5223468c;
    }
    if (iVar16 <= DAT_5223468c) {
      iVar16 = DAT_5223468c;
    }
    if (DAT_52234694 <= iVar14) {
      iVar14 = DAT_52234694;
    }
    if (iVar15 <= DAT_52234694) {
      iVar15 = DAT_52234694;
    }
    _DAT_5223468c = (double)CONCAT44(DAT_5223468c_4,iVar13);
    _DAT_52234694 = (double)CONCAT44(DAT_52234694_4,iVar14);
    fVar18 = (float10)_DAT_5223468c;
    fVar9 = (float10)_DAT_52234748;
    *in_stack_00000034 = (float)((float10)_DAT_52234694 - (float10)_DAT_52234748);
    *in_stack_0000002c = (float)(fVar18 - fVar9);
    _DAT_5223468c = (double)CONCAT44(DAT_5223468c_4,iVar16);
    _DAT_52234694 = (double)CONCAT44(DAT_52234694_4,iVar15);
    fVar18 = (float10)_DAT_5223468c;
    fVar9 = (float10)_DAT_52234748;
    *in_stack_00000038 = (float)((float10)_DAT_52234694 - (float10)_DAT_52234748);
    *in_stack_00000030 = (float)(fVar18 - fVar9);
  }
  return;
}



/* ==== FUN_5222cb7d @ 5222cb7d ==== 
 * signature: undefined __cdecl FUN_5222cb7d(float param_1, float param_2, int param_3, float * param_4, float * param_5, uint * param_6, float * param_7, int param_8, int param_9, undefined4 param_10, undefined4 param_11, float param_12, float param_13, float param_14, float param_15, float * param_16, float * param_17, float * param_18, float * param_19, uint * param_20, uint * param_21)
 * body: 5222cb7d-5222cf34
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_5222cb7d(float param_1,float param_2,int param_3,float *param_4,float *param_5,uint *param_6,
            float *param_7,int param_8,int param_9,undefined4 param_10,undefined4 param_11,
            float param_12,float param_13,float param_14,float param_15,float *param_16,
            float *param_17,float *param_18,float *param_19,uint *param_20,uint *param_21)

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
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  
  if (param_3 != 0) {
    _DAT_5223468c = (double)(*param_16 + (float)_DAT_52234748);
    _DAT_52234694 = (double)(*param_17 + (float)_DAT_52234748);
    iVar11 = DAT_5223468c;
    iVar14 = DAT_52234694;
    _DAT_5223468c = (double)(*param_18 + (float)_DAT_52234748);
    _DAT_52234694 = (double)(*param_19 + (float)_DAT_52234748);
    fVar9 = *param_5 * *param_7 + param_7[0xc] + param_5[1] * param_7[4] + param_5[2] * param_7[8];
    fVar1 = param_5[2] * param_7[9];
    fVar10 = *param_5 * param_7[1] + param_7[0xd] + param_5[1] * param_7[5];
    iVar12 = DAT_5223468c;
    iVar13 = DAT_52234694;
    while( true ) {
      while( true ) {
        fVar10 = fVar10 + fVar1;
        fVar1 = *param_5;
        fVar2 = param_7[2];
        fVar3 = param_5[1];
        fVar4 = param_7[6];
        fVar5 = param_5[2];
        fVar6 = param_7[10];
        fVar7 = param_7[0xe];
        fVar8 = param_5[5];
        param_4[4] = param_5[4];
        param_4[5] = fVar8;
        fVar8 = param_5[7];
        fVar2 = fVar1 * fVar2 + fVar7 + fVar3 * fVar4 + fVar5 * fVar6;
        param_4[6] = param_5[6];
        param_4[7] = fVar8;
        fVar1 = *param_5 * param_7[3] + param_7[0xf] + param_5[1] * param_7[7] +
                param_5[2] * param_7[0xb];
        uVar15 = 0;
        if (param_12 * fVar1 <= fVar9) {
          uVar15 = 2;
        }
        if (fVar9 < -(param_12 * fVar1)) {
          uVar15 = uVar15 | 1;
        }
        if (param_13 * fVar1 <= fVar10) {
          uVar15 = uVar15 | 4;
        }
        if (fVar10 < -(param_13 * fVar1)) {
          uVar15 = uVar15 | 8;
        }
        _DAT_52234694 = (double)fVar1;
        fVar1 = _DAT_522346bc / fVar1;
        param_6[1] = (uint)(param_14 * fVar9);
        param_6[2] = (uint)(param_15 * fVar10);
        fVar3 = fVar9 * fVar1 + param_1;
        fVar9 = param_2 - fVar10 * fVar1;
        param_6[3] = (uint)fVar2;
        if ((*(byte *)((int)param_6 + 0xf) & 0x80) != 0) {
          uVar15 = uVar15 | 0x10;
        }
        if ((float)_DAT_52234694 <= fVar2) {
          uVar15 = uVar15 | 0x20;
        }
        *param_6 = uVar15;
        *param_20 = *param_20 & uVar15;
        *param_21 = *param_21 | uVar15;
        if (uVar15 == 0) break;
        param_4[3] = fVar1;
        param_5 = (float *)((int)param_5 + param_8);
        param_4 = (float *)((int)param_4 + param_9);
        param_6 = param_6 + 4;
        param_3 = param_3 + -1;
        if (param_3 == 0) goto LAB_5222ce9c;
        fVar9 = *param_5 * *param_7 + param_7[0xc] + param_5[1] * param_7[4] +
                param_5[2] * param_7[8];
        fVar1 = param_5[2] * param_7[9];
        fVar10 = *param_5 * param_7[1] + param_7[0xd] + param_5[1] * param_7[5];
      }
      param_4[1] = fVar9;
      fVar10 = (float)_DAT_52234748;
      *param_4 = fVar3;
      _DAT_52234694 = (double)(fVar9 + fVar10);
      _DAT_5223468c = (double)(fVar3 + (float)_DAT_52234748);
      param_4[2] = fVar2 * fVar1;
      param_4[3] = fVar1;
      param_5 = (float *)((int)param_5 + param_8);
      param_4 = (float *)((int)param_4 + param_9);
      param_6 = param_6 + 4;
      param_3 = param_3 + -1;
      if (param_3 == 0) break;
      if (DAT_5223468c < iVar11) {
        iVar11 = DAT_5223468c;
      }
      if (iVar14 < DAT_5223468c) {
        iVar14 = DAT_5223468c;
      }
      fVar9 = *param_5 * *param_7 + param_7[0xc] + param_5[1] * param_7[4] + param_5[2] * param_7[8]
      ;
      fVar1 = param_5[2] * param_7[9];
      if (DAT_52234694 < iVar12) {
        iVar12 = DAT_52234694;
      }
      fVar10 = *param_5 * param_7[1] + param_7[0xd] + param_5[1] * param_7[5];
      if (iVar13 < DAT_52234694) {
        iVar13 = DAT_52234694;
      }
    }
    if (DAT_5223468c <= iVar11) {
      iVar11 = DAT_5223468c;
    }
    if (iVar14 <= DAT_5223468c) {
      iVar14 = DAT_5223468c;
    }
    if (DAT_52234694 <= iVar12) {
      iVar12 = DAT_52234694;
    }
    if (iVar13 <= DAT_52234694) {
      iVar13 = DAT_52234694;
    }
LAB_5222ce9c:
    fVar9 = (float)iVar12 * _DAT_522346a0;
    *param_16 = (float)iVar11 * _DAT_522346a0;
    *param_18 = fVar9;
    _DAT_5223468c = (double)CONCAT44(DAT_5223468c_4,iVar14);
    _DAT_52234694 = (double)CONCAT44(DAT_52234694_4,iVar13);
    fVar9 = (float)iVar13 * _DAT_522346a0;
    *param_17 = (float)iVar14 * _DAT_522346a0;
    *param_19 = fVar9;
  }
  return;
}



/* ==== FUN_5222cf35 @ 5222cf35 ==== 
 * signature: uint __stdcall FUN_5222cf35(void)
 * body: 5222cf35-5222cf3b
 */

uint FUN_5222cf35(void)

{
  undefined8 uVar1;
  
  uVar1 = rdtsc();
  return (uint)uVar1 >> 10 | (int)((ulonglong)uVar1 >> 0x20) << 0x16;
}



/* ==== FUN_5222cf40 @ 5222cf40 ==== 
 * signature: undefined4 __stdcall FUN_5222cf40(void)
 * body: 5222cf40-5222cf47
 */

undefined4 FUN_5222cf40(void)

{
  return 1;
}



/* ==== FUN_5222cf50 @ 5222cf50 ==== 
 * signature: undefined4 __stdcall FUN_5222cf50(undefined4 param_1, int param_2)
 * body: 5222cf50-5222d09c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_5222cf50(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_52236990 = GetVersion();
    if (DAT_522367e8 == 0) {
      if (((char)DAT_52236990 == '\x03') && ((DAT_52236990 & 0x80000000) != 0)) {
        FUN_5222eeb0(2);
      }
      hModule = GetModuleHandleA(s_kernel32_dll_522367f4);
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,s_IsTNT_522367ec);
        if (pFVar1 != (FARPROC)0x0) {
          FUN_5222eeb0(1);
        }
      }
    }
    FUN_5222e420();
    _DAT_5223699c = DAT_52236990 >> 8 & 0xff;
    _DAT_52236998 = DAT_52236990 & 0xff;
    DAT_522367d4 = DAT_522367d4 + 1;
    DAT_52236990 = DAT_52236990 >> 0x10;
    _DAT_52236994 = _DAT_52236998 * 0x100 + _DAT_5223699c;
    iVar2 = __mtinit();
    if (iVar2 == 0) {
      FUN_5222e440();
      return 0;
    }
    DAT_522494bc = GetCommandLineA();
    DAT_522367d8 = FUN_5222ed10();
    if ((DAT_522494bc != (LPSTR)0x0) && (DAT_522367d8 != (LPSTR)0x0)) {
      FUN_5222e450();
      FUN_5222ed00();
      __setargv();
      FUN_5222e690();
      __cinit(unaff_retaddr);
      return 1;
    }
    FUN_5222e440();
    return 0;
  }
  if (param_2 != 0) {
    if (param_2 == 3) {
      __freeptd((_ptiddata)0x0);
    }
    return 1;
  }
  if (0 < DAT_522367d4) {
    DAT_522367d4 = DAT_522367d4 + -1;
    if (DAT_522369c8 == 0) {
      FUN_5222e170();
    }
    __ioterm();
    __mtterm();
    FUN_5222e440();
    return 1;
  }
  return 0;
}



/* ==== entry @ 5222d0a0 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 5222d0a0-5222d16d
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_522367d4 = DAT_522367d4 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_522367d4 < 1) {
      return 0;
    }
    DAT_522367d4 = DAT_522367d4 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_522494c0 != (code *)0x0) {
      iVar2 = (*DAT_522494c0)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_5222cf50(param_1,param_2);
      goto LAB_5222d119;
    }
LAB_5222d127:
    if (iVar1 != 0) goto LAB_5222d13a;
  }
  else {
LAB_5222d119:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_5222cf40();
      goto LAB_5222d127;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_5222e440();
  }
LAB_5222d13a:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_5222cf50(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_522494c0 != (code *)0x0)) {
      iVar1 = (*DAT_522494c0)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 5222d170 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 5222d170-5222d1a7
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drgbf_dll__bb6fa301a929/termination-fragment-evidence.json; original detector mapped this continuation after __exit to parent 5222d170; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drgbf_dll__bb6fa301a929/termination-fragment-evidence.json; original
   detector mapped this continuation after __exit to parent 5222d170; retain original instructions
   in owner, remove artificial standalone fragment entry */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_522367e4 == 1) || ((DAT_522367e4 == 0 && (DAT_522367e8 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_5222ef00(param_1);
  (*(code *)PTR___exit_522367e0)(0xff);
  return;
}



/* ==== __ftol @ 5222d1a8 ==== 
 * signature: longlong __stdcall __ftol(void)
 * body: 5222d1a8-5222d1ce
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



/* ==== FUN_5222d1d0 @ 5222d1d0 ==== 
 * signature: uint __cdecl FUN_5222d1d0(int param_1, uint param_2, ushort param_3, undefined4 param_4, uint param_5, uint param_6)
 * body: 5222d1d0-5222d2e6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl
FUN_5222d1d0(int param_1,uint param_2,ushort param_3,undefined4 param_4,uint param_5,uint param_6)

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
    fVar3 = fVar1 * (float10)_DAT_52236828;
    param_1 = SUB104(fVar3,0);
    param_3 = (ushort)((unkuint10)fVar3 >> 0x40);
    param_2 = (uint)((unkuint10)fVar3 >> 0x20);
  }
  uVar2 = param_2 * 2 ^ 0xe000000;
  if ((uVar2 & 0xe000000) != 0) {
    return uVar2;
  }
  uVar2 = (param_2 & 0x7fffffff) >> 0x1b;
  if ((&DAT_52236810)[uVar2] != '\0') {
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



/* ==== FUN_5222d2e7 @ 5222d2e7 ==== 
 * signature: float10 __stdcall FUN_5222d2e7(void)
 * body: 5222d2e7-5222d785
 */

float10 FUN_5222d2e7(void)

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
    FUN_5222d1d0(iVar2,uVar9,uVar16,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0;
  case 9:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
    in_ST1 = extraout_ST1;
  case 10:
    FUN_5222d1d0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST1,0),
                 (uint)((unkuint10)in_ST1 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST1 >> 0x40)));
    return extraout_ST0_00;
  case 0xb:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
    in_ST1 = extraout_ST1_00;
  case 0xc:
    FUN_5222d1d0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST1,0),
                 (uint)((unkuint10)in_ST1 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST1 >> 0x40)));
    return in_ST0;
  case 0xd:
    FUN_5222d1d0(iVar23,uVar24,uVar25,iVar2,uVar9,CONCAT22(in_stack_ffffffea,uVar16));
    return extraout_ST0_01;
  case 0xe:
    FUN_5222d1d0(iVar2,uVar9,uVar16,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0xf:
    FUN_5222d1d0(iVar2,uVar9,uVar16,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_02;
  case 0x10:
    FUN_5222d1d0(iVar3,uVar10,uVar17,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_03;
  case 0x11:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x12:
    FUN_5222d1d0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST2,(uint)((unkuint10)in_ST2 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST2 >> 0x40)));
    return extraout_ST0_04;
  case 0x13:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x14:
    FUN_5222d1d0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST2,(uint)((unkuint10)in_ST2 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST2 >> 0x40)));
    return in_ST0;
  case 0x15:
    FUN_5222d1d0(iVar23,uVar24,uVar25,iVar3,uVar10,CONCAT22(in_stack_ffffffea,uVar17));
    return extraout_ST1_01;
  case 0x16:
    FUN_5222d1d0(iVar3,uVar10,uVar17,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x17:
    FUN_5222d1d0(iVar3,uVar10,uVar17,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST1_02;
  case 0x18:
    FUN_5222d1d0(iVar4,uVar11,uVar18,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_05;
  case 0x19:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x1a:
    FUN_5222d1d0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST3,(uint)((unkuint10)in_ST3 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST3 >> 0x40)));
    return extraout_ST0_06;
  case 0x1b:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x1c:
    FUN_5222d1d0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST3,(uint)((unkuint10)in_ST3 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST3 >> 0x40)));
    return in_ST0;
  case 0x1d:
    FUN_5222d1d0(iVar23,uVar24,uVar25,iVar4,uVar11,CONCAT22(in_stack_ffffffea,uVar18));
    return in_ST4;
  case 0x1e:
    FUN_5222d1d0(iVar4,uVar11,uVar18,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x1f:
    FUN_5222d1d0(iVar4,uVar11,uVar18,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST4;
  case 0x20:
    FUN_5222d1d0(iVar5,uVar12,uVar19,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_07;
  case 0x21:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x22:
    FUN_5222d1d0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST4,0),
                 (uint)((unkuint10)in_ST4 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST4 >> 0x40)));
    return extraout_ST0_08;
  case 0x23:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x24:
    FUN_5222d1d0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST4,0),
                 (uint)((unkuint10)in_ST4 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST4 >> 0x40)));
    return in_ST0;
  case 0x25:
    FUN_5222d1d0(iVar23,uVar24,uVar25,iVar5,uVar12,CONCAT22(in_stack_ffffffea,uVar19));
    return in_ST5;
  case 0x26:
    FUN_5222d1d0(iVar5,uVar12,uVar19,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x27:
    FUN_5222d1d0(iVar5,uVar12,uVar19,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST5;
  case 0x28:
    FUN_5222d1d0(iVar6,uVar13,uVar20,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_09;
  case 0x29:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x2a:
    FUN_5222d1d0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST5,0),
                 (uint)((unkuint10)in_ST5 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST5 >> 0x40)));
    return extraout_ST0_10;
  case 0x2b:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x2c:
    FUN_5222d1d0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST5,0),
                 (uint)((unkuint10)in_ST5 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST5 >> 0x40)));
    return in_ST0;
  case 0x2d:
    FUN_5222d1d0(iVar23,uVar24,uVar25,iVar6,uVar13,CONCAT22(in_stack_ffffffea,uVar20));
    return in_ST6;
  case 0x2e:
    FUN_5222d1d0(iVar6,uVar13,uVar20,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x2f:
    FUN_5222d1d0(iVar6,uVar13,uVar20,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST6;
  case 0x30:
    FUN_5222d1d0(iVar7,uVar14,uVar21,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_11;
  case 0x31:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x32:
    FUN_5222d1d0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST6,0),
                 (uint)((unkuint10)in_ST6 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST6 >> 0x40)));
    return extraout_ST0_12;
  case 0x33:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x34:
    FUN_5222d1d0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST6,0),
                 (uint)((unkuint10)in_ST6 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST6 >> 0x40)));
    return in_ST0;
  case 0x35:
    FUN_5222d1d0(iVar23,uVar24,uVar25,iVar7,uVar14,CONCAT22(in_stack_ffffffea,uVar21));
    return in_ST7;
  case 0x36:
    FUN_5222d1d0(iVar7,uVar14,uVar21,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x37:
    FUN_5222d1d0(iVar7,uVar14,uVar21,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST7;
  case 0x38:
    FUN_5222d1d0(iVar8,uVar15,uVar22,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_13;
  case 0x39:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x3a:
    FUN_5222d1d0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST7,0),
                 (uint)((unkuint10)in_ST7 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST7 >> 0x40)));
    return extraout_ST0_14;
  case 0x3b:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x3c:
    FUN_5222d1d0(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST7,0),
                 (uint)((unkuint10)in_ST7 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST7 >> 0x40)));
    return in_ST0;
  case 0x3d:
    FUN_5222d1d0(iVar23,uVar24,uVar25,iVar8,uVar15,CONCAT22(in_stack_ffffffea,uVar22));
    return in_ST7;
  case 0x3e:
    FUN_5222d1d0(iVar8,uVar15,uVar22,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x3f:
    FUN_5222d1d0(iVar8,uVar15,uVar22,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST7;
  }
}



/* ==== __fdivp_sti_st @ 5222d786 ==== 
 * signature: undefined __stdcall __fdivp_sti_st(void)
 * body: 5222d786-5222d798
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
  
  FUN_5222d1d0((int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),(ushort)((unkuint10)in_ST0 >> 0x40),
               (int)in_ST1,(uint)((unkuint10)in_ST1 >> 0x20),
               CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST1 >> 0x40)));
  return;
}



/* ==== __fdivrp_sti_st @ 5222d799 ==== 
 * signature: undefined __stdcall __fdivrp_sti_st(void)
 * body: 5222d799-5222d7ab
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
  
  FUN_5222d1d0((int)in_ST1,(uint)((unkuint10)in_ST1 >> 0x20),(ushort)((unkuint10)in_ST1 >> 0x40),
               (int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),
               CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST0 >> 0x40)));
  return;
}



/* ==== __adj_fdiv_m32 @ 5222d7ac ==== 
 * signature: undefined4 __stdcall __adj_fdiv_m32(uint param_1)
 * body: 5222d7ac-5222d7f7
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



/* ==== __adj_fdiv_m64 @ 5222d7f8 ==== 
 * signature: undefined4 __stdcall __adj_fdiv_m64(undefined4 param_1, uint param_2)
 * body: 5222d7f8-5222d843
 * note: Library Function - Single Match  __adj_fdiv_m64  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __adj_fdiv_m64
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

undefined4 __adj_fdiv_m64(undefined4 param_1,uint param_2)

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



/* ==== FUN_5222d844 @ 5222d844 ==== 
 * signature: undefined4 __stdcall FUN_5222d844(void)
 * body: 5222d844-5222d877
 */

undefined4 FUN_5222d844(void)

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



/* ==== FUN_5222d878 @ 5222d878 ==== 
 * signature: undefined4 __stdcall FUN_5222d878(void)
 * body: 5222d878-5222d8ab
 */

undefined4 FUN_5222d878(void)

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



/* ==== __adj_fdivr_m32 @ 5222d8ac ==== 
 * signature: undefined4 __stdcall __adj_fdivr_m32(uint param_1)
 * body: 5222d8ac-5222d8f7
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



/* ==== __adj_fdivr_m64 @ 5222d8f8 ==== 
 * signature: undefined4 __stdcall __adj_fdivr_m64(undefined4 param_1, uint param_2)
 * body: 5222d8f8-5222d943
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



/* ==== FUN_5222d944 @ 5222d944 ==== 
 * signature: undefined4 __stdcall FUN_5222d944(void)
 * body: 5222d944-5222d977
 */

undefined4 FUN_5222d944(void)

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



/* ==== FUN_5222d978 @ 5222d978 ==== 
 * signature: undefined4 __stdcall FUN_5222d978(void)
 * body: 5222d978-5222d9ab
 */

undefined4 FUN_5222d978(void)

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



/* ==== FUN_5222d9ac @ 5222d9ac ==== 
 * signature: undefined4 __stdcall FUN_5222d9ac(void)
 * body: 5222d9ac-5222d9c0
 */

undefined4 FUN_5222d9ac(void)

{
  undefined4 in_EAX;
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined2 in_stack_ffffffe6;
  
  FUN_5222d1d0((int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),(ushort)((unkuint10)in_ST0 >> 0x40),
               (int)in_ST1,(uint)((unkuint10)in_ST1 >> 0x20),
               CONCAT22(in_stack_ffffffe6,(short)((unkuint10)in_ST1 >> 0x40)));
  return in_EAX;
}



/* ==== FUN_5222d9c1 @ 5222d9c1 ==== 
 * signature: undefined4 __stdcall FUN_5222d9c1(void)
 * body: 5222d9c1-5222d9d5
 */

undefined4 FUN_5222d9c1(void)

{
  undefined4 in_EAX;
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined2 in_stack_ffffffe6;
  
  FUN_5222d1d0((int)in_ST1,(uint)((unkuint10)in_ST1 >> 0x20),(ushort)((unkuint10)in_ST1 >> 0x40),
               (int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),
               CONCAT22(in_stack_ffffffe6,(short)((unkuint10)in_ST0 >> 0x40)));
  return in_EAX;
}



/* ==== FUN_5222d9d6 @ 5222d9d6 ==== 
 * signature: undefined4 __cdecl FUN_5222d9d6(undefined4 param_1, uint param_2, ushort param_3)
 * body: 5222d9d6-5222dbdb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_5222d9d6(undefined4 param_1,uint param_2,ushort param_3)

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
       ((&DAT_5223682c)[(param_2._2_2_ & 0x7800) >> 0xb] != '\0')) && ((param_3 & 0x7fff) != 0x7fff)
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
        fVar3 = fVar3 * (float10)_DAT_5223685c;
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



/* ==== FUN_5222dbdc @ 5222dbdc ==== 
 * signature: float10 __stdcall FUN_5222dbdc(void)
 * body: 5222dbdc-5222dc8d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_5222dbdc(void)

{
  float10 in_ST0;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 in_ST1;
  uint uVar2;
  float10 fVar1;
  
  uVar2 = (uint)((unkuint10)in_ST1 >> 0x20);
  if (((uint)((unkuint10)in_ST1 >> 0x30) & 0x7fff0000) != 0) {
    FUN_5222d9d6(SUB104(in_ST1,0),uVar2,(ushort)((unkuint10)in_ST1 >> 0x40));
    return extraout_ST0;
  }
  if (SUB104(in_ST1,0) != 0 || uVar2 != 0) {
    fVar1 = in_ST1 * (float10)_DAT_52236844;
    FUN_5222d9d6(SUB104(fVar1,0),(uint)((unkuint10)fVar1 >> 0x20),(ushort)((unkuint10)fVar1 >> 0x40)
                );
    return extraout_ST0_00;
  }
  return in_ST0 - (float10)(unkint10)(in_ST0 / in_ST1) * in_ST1;
}



/* ==== FUN_5222dc8e @ 5222dc8e ==== 
 * signature: undefined4 __cdecl FUN_5222dc8e(undefined4 param_1, uint param_2, ushort param_3)
 * body: 5222dc8e-5222de93
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_5222dc8e(undefined4 param_1,uint param_2,ushort param_3)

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
       ((&DAT_5223682c)[(param_2._2_2_ & 0x7800) >> 0xb] != '\0')) && ((param_3 & 0x7fff) != 0x7fff)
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
        fVar3 = fVar3 * (float10)_DAT_5223685c;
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



/* ==== FUN_5222de94 @ 5222de94 ==== 
 * signature: float10 __stdcall FUN_5222de94(void)
 * body: 5222de94-5222df48
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_5222de94(void)

{
  float10 in_ST0;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 in_ST1;
  uint uVar2;
  float10 fVar1;
  
  uVar2 = (uint)((unkuint10)in_ST1 >> 0x20);
  if (((uint)((unkuint10)in_ST1 >> 0x30) & 0x7fff0000) != 0) {
    FUN_5222dc8e(SUB104(in_ST1,0),uVar2,(ushort)((unkuint10)in_ST1 >> 0x40));
    return extraout_ST0;
  }
  if (SUB104(in_ST1,0) != 0 || uVar2 != 0) {
    fVar1 = in_ST1 * (float10)_DAT_52236844;
    FUN_5222dc8e(SUB104(fVar1,0),(uint)((unkuint10)fVar1 >> 0x20),(ushort)((unkuint10)fVar1 >> 0x40)
                );
    return extraout_ST0_00;
  }
  return in_ST0 - (float10)(unkint10)(in_ST0 / in_ST1) * in_ST1;
}



/* ==== FUN_5222df49 @ 5222df49 ==== 
 * signature: undefined __stdcall FUN_5222df49(void)
 * body: 5222df49-5222df4e
 */

void FUN_5222df49(void)

{
  FUN_5222dbdc();
  return;
}



/* ==== FUN_5222df4f @ 5222df4f ==== 
 * signature: undefined __stdcall FUN_5222df4f(void)
 * body: 5222df4f-5222df54
 */

void FUN_5222df4f(void)

{
  FUN_5222de94();
  return;
}



/* ==== FUN_5222df55 @ 5222df55 ==== 
 * signature: undefined1[10] __stdcall FUN_5222df55(void)
 * body: 5222df55-5222df57
 */

undefined1  [10] FUN_5222df55(void)

{
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined1 auVar1 [10];
  
  auVar1 = (undefined1  [10])fpatan(in_ST1,in_ST0);
  return auVar1;
}



/* ==== FUN_5222df58 @ 5222df58 ==== 
 * signature: float10 __stdcall FUN_5222df58(void)
 * body: 5222df58-5222df5a
 */

float10 FUN_5222df58(void)

{
  unkbyte10 in_ST0;
  
  fptan(in_ST0);
  return (float10)1;
}



/* ==== __fpmath @ 5222df60 ==== 
 * signature: void __cdecl __fpmath(int param_1)
 * body: 5222df60-5222df76
 * note: Library Function - Single Match  __fpmath  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fpmath
   
   Library: Visual Studio 1998 Release */

void __cdecl __fpmath(int param_1)

{
  FUN_5222df90();
  DAT_5223697c = FUN_5222f160();
  __setdefaultprecision();
  return;
}



/* ==== FUN_5222df80 @ 5222df80 ==== 
 * signature: undefined __stdcall FUN_5222df80(void)
 * body: 5222df80-5222df80
 */

void FUN_5222df80(void)

{
  return;
}



/* ==== FUN_5222df90 @ 5222df90 ==== 
 * signature: undefined __stdcall FUN_5222df90(void)
 * body: 5222df90-5222dfc7
 */

void FUN_5222df90(void)

{
  PTR_FUN_52236fe4 = FUN_5222f2f0;
  PTR_FUN_52236fe8 = FUN_5222f370;
  PTR_FUN_52236fec = FUN_5222f280;
  PTR_FUN_52236ff0 = FUN_5222f350;
  PTR_FUN_52236fe0 = FUN_5222f710;
  PTR_FUN_52236ff4 = FUN_5222f710;
  return;
}



/* ==== FID_conflict:_memcpy @ 5222dfd0 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 5222dfd0-5222e006;5222e018-5222e02a;5222e02c-5222e038;5222e048-5222e06c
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
switchD_5222e099_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_5222e099_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_5222e099_caseD_3:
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
        goto switchD_5222e099_caseD_1;
      case 2:
        goto switchD_5222e099_caseD_2;
      case 3:
        goto switchD_5222e099_caseD_3;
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
switchD_5222e000_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_5222e000_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_5222e000_caseD_3:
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
      goto switchD_5222e000_caseD_1;
    case 2:
      goto switchD_5222e000_caseD_2;
    case 3:
      goto switchD_5222e000_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_5222e039 @ 5222e039 ==== 
 * signature: undefined4 __stdcall FUN_5222e039(void)
 * body: 5222e039-5222e046
 */

undefined4 FUN_5222e039(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_5222e06d @ 5222e06d ==== 
 * signature: undefined4 __fastcall FUN_5222e06d(int param_1)
 * body: 5222e06d-5222e078
 */

undefined4 __fastcall FUN_5222e06d(int param_1)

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



/* ==== FUN_5222e079 @ 5222e079 ==== 
 * signature: undefined4 __fastcall FUN_5222e079(uint param_1, int param_2)
 * body: 5222e079-5222e09f;5222e0b0-5222e0c5;5222e0d8-5222e0e5
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_5222e079(uint param_1,int param_2)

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
switchD_5222e099_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_5222e099_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_5222e099_caseD_3:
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
      goto switchD_5222e099_caseD_0;
    case 2:
      goto switchD_5222e099_caseD_2;
    case 3:
      goto switchD_5222e099_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_5222e099_caseD_0;
}



/* ==== FUN_5222e0c6 @ 5222e0c6 ==== 
 * signature: undefined4 __stdcall FUN_5222e0c6(void)
 * body: 5222e0c6-5222e0d7
 */

undefined4 FUN_5222e0c6(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_5222e0e6 @ 5222e0e6 ==== 
 * signature: undefined4 __fastcall FUN_5222e0e6(uint param_1, int param_2)
 * body: 5222e0e6-5222e112;5222e114-5222e11d
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_5222e0e6(uint param_1,int param_2)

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



/* ==== __cinit @ 5222e120 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 5222e120-5222e14f
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (PTR___fpmath_52236980 != (undefined *)0x0) {
    (*(code *)PTR___fpmath_52236980)();
  }
  __initterm((undefined4 *)&DAT_52234008,(undefined4 *)&DAT_52234010);
  iVar1 = __initterm((undefined4 *)&DAT_52234000,(undefined4 *)&DAT_52234004);
  return iVar1;
}



/* ==== __exit @ 5222e150 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 5222e150-5222e161
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_5222e180(_Code,1,0);
  return;
}



/* ==== FUN_5222e170 @ 5222e170 ==== 
 * signature: undefined __stdcall FUN_5222e170(void)
 * body: 5222e170-5222e17e
 */

void FUN_5222e170(void)

{
  FUN_5222e180(0,0,1);
  return;
}



/* ==== FUN_5222e180 @ 5222e180 ==== 
 * signature: undefined __cdecl FUN_5222e180(UINT param_1, int param_2, int param_3)
 * body: 5222e180-5222e20c
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drgbf_dll__bb6fa301a929/termination-fragment-evidence.json; original detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 5222e180; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drgbf_dll__bb6fa301a929/termination-fragment-evidence.json; original
   detector mapped this continuation after KERNEL32.DLL::ExitProcess to parent 5222e180; retain
   original instructions in owner, remove artificial standalone fragment entry */

void __cdecl FUN_5222e180(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_5222e210();
  DAT_522369c8 = 1;
  DAT_522369c4 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_522494b8 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_522494b4 + -4), DAT_522494b8 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_522494b8 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_52234014,(undefined4 *)&DAT_5223401c);
  }
  __initterm((undefined4 *)&DAT_52234020,(undefined4 *)&DAT_52234024);
  if (param_3 != 0) {
    FUN_5222e220();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_5222e210 @ 5222e210 ==== 
 * signature: undefined __stdcall FUN_5222e210(void)
 * body: 5222e210-5222e21a
 */

void FUN_5222e210(void)

{
  __lock(0xd);
  return;
}



/* ==== FUN_5222e220 @ 5222e220 ==== 
 * signature: undefined __stdcall FUN_5222e220(void)
 * body: 5222e220-5222e22a
 */

void FUN_5222e220(void)

{
  FUN_5222f8c0(0xd);
  return;
}



/* ==== __initterm @ 5222e230 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 5222e230-5222e24f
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



/* ==== __mtinit @ 5222e250 ==== 
 * signature: int __cdecl __mtinit(void)
 * body: 5222e250-5222e2af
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
  DAT_522369cc = TlsAlloc();
  if (DAT_522369cc == 0xffffffff) {
    return 0;
  }
  _Ptd = FUN_5222f9c0(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_522369cc,_Ptd);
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



/* ==== __mtterm @ 5222e2b0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 5222e2b0-5222e2d0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_522369cc != 0xffffffff) {
    TlsFree(DAT_522369cc);
    DAT_522369cc = 0xffffffff;
  }
  return;
}



/* ==== __initptd @ 5222e2e0 ==== 
 * signature: void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
 * body: 5222e2e0-5222e2f2
 * note: Library Function - Single Match  __initptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_522370c0;
  _Ptd->_holdrand = 1;
  return;
}



/* ==== __getptd @ 5222e300 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 5222e300-5222e36e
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
  _Ptd = TlsGetValue(DAT_522369cc);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = FUN_5222f9c0(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_522369cc,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_5222e363;
      }
    }
    __amsg_exit(0x10);
  }
LAB_5222e363:
  SetLastError(dwErrCode);
  return _Ptd;
}



/* ==== __freeptd @ 5222e370 ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 5222e370-5222e410
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_522369cc != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_522369cc), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        FUN_5222fa20(_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        FUN_5222fa20(_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        FUN_5222fa20(_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        FUN_5222fa20(_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        FUN_5222fa20(_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (LPVOID)0x0) {
        FUN_5222fa20(_Ptd->_gmtimebuf);
      }
      FUN_5222fa20(_Ptd);
    }
    TlsSetValue(DAT_522369cc,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== FUN_5222e420 @ 5222e420 ==== 
 * signature: undefined __stdcall FUN_5222e420(void)
 * body: 5222e420-5222e434
 */

void FUN_5222e420(void)

{
  DAT_522494b0 = HeapCreate(0,0x1000,0);
  return;
}



/* ==== FUN_5222e440 @ 5222e440 ==== 
 * signature: undefined __stdcall FUN_5222e440(void)
 * body: 5222e440-5222e44c
 */

void FUN_5222e440(void)

{
  HeapDestroy(DAT_522494b0);
  return;
}



/* ==== FUN_5222e450 @ 5222e450 ==== 
 * signature: undefined __stdcall FUN_5222e450(void)
 * body: 5222e450-5222e62a
 */

void FUN_5222e450(void)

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
  
  puVar1 = (undefined4 *)FUN_5222fa40(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_522493a0 = 0x20;
  DAT_522493b0 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar6;
    } while (puVar6 < DAT_522493b0 + 0x120);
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
    if ((int)DAT_522493a0 < (int)UVar4) {
      piVar7 = &DAT_522493b4;
      do {
        puVar1 = (undefined4 *)FUN_5222fa40(0x480);
        UVar5 = DAT_522493a0;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar7 = (int)puVar1;
        DAT_522493a0 = DAT_522493a0 + 0x20;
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
      } while ((int)DAT_522493a0 < (int)UVar4);
    }
    uVar8 = 0;
    if (0 < (int)UVar5) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar10 & 1) != 0)) &&
           (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)) {
          puVar1 = (undefined4 *)
                   ((uVar8 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_522493b0 + ((int)(uVar8 & 0xffffffe7) >> 3)));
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
    piVar7 = (int *)((int)DAT_522493b0 + iVar9);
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
  SetHandleCount(DAT_522493a0);
  return;
}



/* ==== __ioterm @ 5222e630 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 5222e630-5222e684
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = &DAT_522493b0;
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
      FUN_5222fa20((LPVOID)*puVar2);
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_522494b0);
  return;
}



/* ==== FUN_5222e690 @ 5222e690 ==== 
 * signature: undefined __stdcall FUN_5222e690(void)
 * body: 5222e690-5222e76a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5222e690(void)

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
  cVar1 = *DAT_522367d8;
  pcVar6 = DAT_522367d8;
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
  piVar2 = (int *)FUN_5222fa40(iVar7 * 4 + 4);
  _DAT_522369ac = piVar2;
  if (piVar2 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_522367d8;
  pcVar6 = DAT_522367d8;
  do {
    if (cVar1 == '\0') {
      FUN_5222fa20(DAT_522367d8);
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
      iVar7 = FUN_5222fa40(~uVar3);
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



/* ==== __setargv @ 5222e770 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 5222e770-5222e80a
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
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_52248218,0x104);
  _DAT_522369bc = &DAT_52248218;
  pbVar2 = &DAT_52248218;
  if (*DAT_522494bc != 0) {
    pbVar2 = DAT_522494bc;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_5222fa40(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_522369a4 = puVar1;
  _DAT_522369a0 = local_8 + -1;
  return local_8 + -1;
}



/* ==== parse_cmdline @ 5222e810 ==== 
 * signature: undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 5222e810-5222e9e1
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
      if (((*(byte *)((int)&DAT_52236a00 + *pbVar6 + 1) & 4) != 0) &&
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
      if ((*(byte *)((int)&DAT_52236a00 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_5222e880;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_5222e880:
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
          if ((*(byte *)((int)&DAT_52236a00 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_5222e9b1;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_52236a00 + bVar1 + 1) & 4) != 0) {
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
LAB_5222e9b1:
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



/* ==== FUN_5222e9f0 @ 5222e9f0 ==== 
 * signature: undefined4 __cdecl FUN_5222e9f0(int param_1)
 * body: 5222e9f0-5222ec12
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_5222e9f0(int param_1)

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
  if (CodePage == DAT_52236b04) {
    FUN_5222f8c0(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_5222f8c0(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_52236b28;
  do {
    if (*pUVar3 == CodePage) {
      uVar6 = 0;
      puVar10 = &DAT_52236a00;
      for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_52236b38 + (local_18 * 6 + uVar6) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_52236b20)[uVar6];
            do {
              pbVar1 = (byte *)((int)&DAT_52236a00 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 4);
      DAT_52236b04 = CodePage;
      _DAT_52236b08 = _CPtoLCID(CodePage);
      DAT_52236b14 = *(undefined4 *)(&DAT_52236b30 + local_18 * 0x30);
      DAT_52236b10 = *(undefined4 *)(&DAT_52236b2c + local_18 * 0x30);
      DAT_52236b18 = *(undefined4 *)(local_18 * 0x30 + 0x52236b34);
      FUN_5222f8c0(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_52236c18);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_52236a00;
    for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_52236b08 = 0;
      DAT_52236b04 = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar6 = (uint)*pBVar8;
        if (uVar6 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_52236a00 + uVar6 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar6 = uVar6 + 1;
          } while (uVar6 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar6 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_52236a00 + uVar6 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0xff);
      DAT_52236b04 = CodePage;
      _DAT_52236b08 = _CPtoLCID(CodePage);
    }
    DAT_52236b10 = 0;
    DAT_52236b14 = 0;
    DAT_52236b18 = 0;
    FUN_5222f8c0(0x19);
    return 0;
  }
  if (DAT_52236b1c == 0) {
    FUN_5222f8c0(0x19);
    return 0xffffffff;
  }
  setSBCS();
  FUN_5222f8c0(0x19);
  return 0;
}



/* ==== getSystemCP @ 5222ec20 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 5222ec20-5222ec6c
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
    DAT_52236b1c = 1;
                    /* WARNING: Could not recover jumptable at 0x5222ec3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_52236b1c = 1;
                    /* WARNING: Could not recover jumptable at 0x5222ec52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_52237160;
  }
  DAT_52236b1c = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 5222ec70 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 5222ec70-5222eca7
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



/* ==== setSBCS @ 5222ecd0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 5222ecd0-5222ecfb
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
  
  puVar2 = &DAT_52236a00;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_52236b10 = 0;
  DAT_52236b04 = 0;
  _DAT_52236b08 = 0;
  DAT_52236b14 = 0;
  DAT_52236b18 = 0;
  return;
}



/* ==== FUN_5222ed00 @ 5222ed00 ==== 
 * signature: undefined __stdcall FUN_5222ed00(void)
 * body: 5222ed00-5222ed0a
 */

void FUN_5222ed00(void)

{
  FUN_5222e9f0(-3);
  return;
}



/* ==== FUN_5222ed10 @ 5222ed10 ==== 
 * signature: LPSTR __stdcall FUN_5222ed10(void)
 * body: 5222ed10-5222eeaa
 */

LPSTR FUN_5222ed10(void)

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
  if (DAT_52236c1c == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_52236c1c = 2;
    }
    else {
      DAT_52236c1c = 1;
    }
  }
  if (DAT_52236c1c != 1) {
    if (DAT_52236c1c != 2) {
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
    pCVar4 = (LPSTR)FUN_5222fa40((SIZE_T)pcVar7);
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
  if ((cbMultiByte != 0) && (pCVar4 = (LPSTR)FUN_5222fa40(cbMultiByte), pCVar4 != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,pCVar4,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_5222fa20(pCVar4);
      pCVar4 = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return pCVar4;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (LPSTR)0x0;
}



/* ==== FUN_5222eeb0 @ 5222eeb0 ==== 
 * signature: undefined __cdecl FUN_5222eeb0(undefined4 param_1)
 * body: 5222eeb0-5222eeb9
 */

void __cdecl FUN_5222eeb0(undefined4 param_1)

{
  DAT_522367e8 = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 5222eec0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 5222eec0-5222eefc
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_522367e4 == 1) || ((DAT_522367e4 == 0 && (DAT_522367e8 == 1)))) {
    FUN_5222ef00(0xfc);
    if (DAT_52236f10 != (code *)0x0) {
      (*DAT_52236f10)();
    }
    FUN_5222ef00(0xff);
  }
  return;
}



/* ==== FUN_5222ef00 @ 5222ef00 ==== 
 * signature: undefined __cdecl FUN_5222ef00(int param_1)
 * body: 5222ef00-5222f0ed
 */

void __cdecl FUN_5222ef00(int param_1)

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
  piVar4 = &DAT_52236e88;
  do {
    if (*piVar4 == param_1) break;
    piVar4 = piVar4 + 2;
    iVar2 = iVar2 + 1;
  } while (piVar4 < &DAT_52236f10);
  if ((&DAT_52236e88)[iVar2 * 2] == param_1) {
    if ((DAT_522367e4 == 1) || ((DAT_522367e4 == 0 && (DAT_522367e8 == 1)))) {
      hFile = *(HANDLE *)(DAT_522493b0 + 0x48);
      if (hFile == (HANDLE)0xffffffff) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar2 * 8 + 0x52236e8c);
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
        pcVar8 = s_<program_name_unknown>_52236f60;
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
        FUN_5222fb60(pcVar8,&DAT_52236f5c,3);
      }
      pcVar9 = s_Runtime_Error__Program__52236f40;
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
      pcVar8 = (char *)&DAT_52236f3c;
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
      pcVar8 = *(char **)(iVar2 * 8 + 0x52236e8c);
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
      ___crtMessageBoxA(local_1a4,s_Microsoft_Visual_C___Runtime_Lib_52236f14,0x12010);
      return;
    }
  }
  return;
}



/* ==== __setdefaultprecision @ 5222f0f0 ==== 
 * signature: undefined __stdcall __setdefaultprecision(void)
 * body: 5222f0f0-5222f102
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



/* ==== __ms_p5_test_fdiv @ 5222f110 ==== 
 * signature: undefined1 __stdcall __ms_p5_test_fdiv(void)
 * body: 5222f110-5222f15e
 * note: Library Function - Single Match  __ms_p5_test_fdiv  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ms_p5_test_fdiv
   
   Library: Visual Studio 1998 Release */

undefined1 __ms_p5_test_fdiv(void)

{
  return 0;
}



/* ==== FUN_5222f160 @ 5222f160 ==== 
 * signature: undefined4 __stdcall FUN_5222f160(void)
 * body: 5222f160-5222f275
 */

undefined4 FUN_5222f160(void)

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
  hModule = LoadLibraryA(s_KERNEL32_52236fd0);
  if (hModule == (HMODULE)0x0) {
    return 0;
  }
  pFVar2 = GetProcAddress(hModule,s_GetProcessAffinityMask_52236fb8);
  if (pFVar2 == (FARPROC)0x0) {
    return 0;
  }
  pFVar3 = GetProcAddress(hModule,s_GetCurrentProcess_52236fa4);
  if (pFVar3 == (FARPROC)0x0) {
    return 0;
  }
  pFVar4 = GetProcAddress(hModule,s_SetThreadAffinityMask_52236f8c);
  if (pFVar4 == (FARPROC)0x0) {
    return 0;
  }
  pFVar5 = GetProcAddress(hModule,s_GetCurrentThread_52236f78);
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



/* ==== FUN_5222f280 @ 5222f280 ==== 
 * signature: undefined __cdecl FUN_5222f280(char * param_1)
 * body: 5222f280-5222f2e4
 */

void __cdecl FUN_5222f280(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  
  iVar2 = FUN_5222fde0((int)*param_1);
  if (iVar2 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_522371ac < 2) {
        uVar3 = *(ushort *)(PTR_DAT_522371b8 + *param_1 * 2) & 4;
      }
      else {
        uVar3 = __isctype((int)*param_1,4);
      }
    } while (uVar3 != 0);
  }
  cVar4 = *param_1;
  *param_1 = DAT_522371b0;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar4;
    bVar5 = cVar4 != '\0';
    cVar4 = cVar1;
  } while (bVar5);
  return;
}



/* ==== FUN_5222f2f0 @ 5222f2f0 ==== 
 * signature: undefined __cdecl FUN_5222f2f0(char * param_1)
 * body: 5222f2f0-5222f348
 */

void __cdecl FUN_5222f2f0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (*param_1 != DAT_522371b0))) {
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
    if (*pcVar3 == DAT_522371b0) {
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



/* ==== FUN_5222f350 @ 5222f350 ==== 
 * signature: bool __cdecl FUN_5222f350(double * param_1)
 * body: 5222f350-5222f366
 */

bool __cdecl FUN_5222f350(double *param_1)

{
  return 0.0 <= *param_1;
}



/* ==== FUN_5222f370 @ 5222f370 ==== 
 * signature: undefined __cdecl FUN_5222f370(int param_1, float * param_2, char * param_3)
 * body: 5222f370-5222f3bb
 */

void __cdecl FUN_5222f370(int param_1,float *param_2,char *param_3)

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



/* ==== __cftoe @ 5222f3c0 ==== 
 * signature: errno_t __cdecl __cftoe(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec, int _Caps)
 * body: 5222f3c0-5222f436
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
  FUN_5222f440(_Buf,_SizeInBytes,_Dec,&local_28.sign,'\0');
  return (errno_t)_Buf;
}



/* ==== FUN_5222f440 @ 5222f440 ==== 
 * signature: undefined1 * __cdecl FUN_5222f440(undefined1 * param_1, int param_2, int param_3, int * param_4, char param_5)
 * body: 5222f440-5222f523
 */

undefined1 * __cdecl
FUN_5222f440(undefined1 *param_1,int param_2,int param_3,int *param_4,char param_5)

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
    *puVar3 = DAT_522371b0;
  }
  puVar1 = (undefined4 *)(puVar3 + (uint)(param_5 == '\0') + param_2);
  *puVar1 = DAT_52236ff8;
  *(undefined2 *)(puVar1 + 1) = DAT_52236ffc;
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



/* ==== __cftof @ 5222f530 ==== 
 * signature: errno_t __cdecl __cftof(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec)
 * body: 5222f530-5222f597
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
  FUN_5222f5a0(_Buf,_SizeInBytes,&local_28.sign,'\0');
  return (errno_t)_Buf;
}



/* ==== FUN_5222f5a0 @ 5222f5a0 ==== 
 * signature: char * __cdecl FUN_5222f5a0(char * param_1, uint param_2, int * param_3, char param_4)
 * body: 5222f5a0-5222f65d
 */

char * __cdecl FUN_5222f5a0(char *param_1,uint param_2,int *param_3,char param_4)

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
    *pcVar5 = DAT_522371b0;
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



/* ==== __cftog @ 5222f660 ==== 
 * signature: undefined __cdecl __cftog(double * param_1, char * param_2, size_t param_3, int param_4)
 * body: 5222f660-5222f70a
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
    FUN_5222f5a0(param_2,param_3,&local_28.sign,'\x01');
    return;
  }
  FUN_5222f440(param_2,param_3,param_4,&local_28.sign,'\x01');
  return;
}



/* ==== FUN_5222f710 @ 5222f710 ==== 
 * signature: undefined __cdecl FUN_5222f710(double * param_1, char * param_2, int param_3, size_t param_4, int param_5)
 * body: 5222f710-5222f774
 */

void __cdecl FUN_5222f710(double *param_1,char *param_2,int param_3,size_t param_4,int param_5)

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



/* ==== __shift @ 5222f780 ==== 
 * signature: undefined __cdecl __shift(char * param_1, int param_2)
 * body: 5222f780-5222f7aa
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



/* ==== __mtinitlocks @ 5222f7b0 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 5222f7b0-5222f7d9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_52237044);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_52237034);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_52237024);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_52237004);
  return extraout_EAX;
}



/* ==== __mtdeletelocks @ 5222f7e0 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 5222f7e0-5222f843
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_52237000)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_5222fa20((LPVOID)(&DAT_52237000)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_52237024);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_52237034);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_52237044);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_52237004);
  return;
}



/* ==== __lock @ 5222f850 ==== 
 * signature: void __cdecl __lock(int _File)
 * body: 5222f850-5222f8b7
 * note: Library Function - Single Match  __lock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_52237000 + _File;
  if (*piVar1 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)FUN_5222fa40(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    __lock(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      FUN_5222fa20(lpCriticalSection);
    }
    FUN_5222f8c0(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_5222f8c0 @ 5222f8c0 ==== 
 * signature: undefined __cdecl FUN_5222f8c0(int param_1)
 * body: 5222f8c0-5222f8d6
 */

void __cdecl FUN_5222f8c0(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_52237000)[param_1]);
  return;
}



/* ==== FID_conflict:__lock_file @ 5222f8e0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 5222f8e0-5222f915
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x522373f7 < _File) && (_File < (FILE *)0x52237659)) {
    __lock(((int)&_File[-0x2911ba0]._base >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FUN_5222f920 @ 5222f920 ==== 
 * signature: undefined __cdecl FUN_5222f920(int param_1, int param_2)
 * body: 5222f920-5222f947
 */

void __cdecl FUN_5222f920(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    __lock(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FID_conflict:__lock_file @ 5222f950 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 5222f950-5222f985
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x522373f7 < _File) && (_File < (FILE *)0x52237659)) {
    FUN_5222f8c0(((int)&_File[-0x2911ba0]._base >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FUN_5222f990 @ 5222f990 ==== 
 * signature: undefined __cdecl FUN_5222f990(int param_1, int param_2)
 * body: 5222f990-5222f9b7
 */

void __cdecl FUN_5222f990(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_5222f8c0(param_1 + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



/* ==== FUN_5222f9c0 @ 5222f9c0 ==== 
 * signature: LPVOID __cdecl FUN_5222f9c0(int param_1, int param_2)
 * body: 5222f9c0-5222fa11
 */

LPVOID __cdecl FUN_5222f9c0(int param_1,int param_2)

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
      pvVar1 = HeapAlloc(DAT_522494b0,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_5223767c == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = __callnewh(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}



/* ==== FUN_5222fa20 @ 5222fa20 ==== 
 * signature: undefined __cdecl FUN_5222fa20(LPVOID param_1)
 * body: 5222fa20-5222fa37
 */

void __cdecl FUN_5222fa20(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_522494b0,0,param_1);
  }
  return;
}



/* ==== FUN_5222fa40 @ 5222fa40 ==== 
 * signature: undefined __cdecl FUN_5222fa40(SIZE_T param_1)
 * body: 5222fa40-5222fa53
 */

void __cdecl FUN_5222fa40(SIZE_T param_1)

{
  FUN_5222fa60(param_1,DAT_5223767c);
  return;
}



/* ==== FUN_5222fa60 @ 5222fa60 ==== 
 * signature: int __cdecl FUN_5222fa60(SIZE_T param_1, int param_2)
 * body: 5222fa60-5222fa9f
 */

int __cdecl FUN_5222fa60(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_5222faa0(param_1);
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



/* ==== FUN_5222faa0 @ 5222faa0 ==== 
 * signature: undefined __cdecl FUN_5222faa0(SIZE_T param_1)
 * body: 5222faa0-5222fab4
 */

void __cdecl FUN_5222faa0(SIZE_T param_1)

{
  HeapAlloc(DAT_522494b0,0,param_1);
  return;
}



/* ==== ___crtMessageBoxA @ 5222fac0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 5222fac0-5222fb51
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
  if (DAT_52237164 != (FARPROC)0x0) {
LAB_5222fb0f:
    if (DAT_52237168 != (FARPROC)0x0) {
      iVar1 = (*DAT_52237168)();
    }
    if ((iVar1 != 0) && (DAT_5223716c != (FARPROC)0x0)) {
      iVar1 = (*DAT_5223716c)(iVar1);
    }
    iVar1 = (*DAT_52237164)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_522371a0);
  if (hModule != (HMODULE)0x0) {
    DAT_52237164 = GetProcAddress(hModule,s_MessageBoxA_52237194);
    if (DAT_52237164 != (FARPROC)0x0) {
      DAT_52237168 = GetProcAddress(hModule,s_GetActiveWindow_52237184);
      DAT_5223716c = GetProcAddress(hModule,s_GetLastActivePopup_52237170);
      goto LAB_5222fb0f;
    }
  }
  return 0;
}



/* ==== FUN_5222fb60 @ 5222fb60 ==== 
 * signature: char * __cdecl FUN_5222fb60(char * param_1, char * param_2, int param_3)
 * body: 5222fb60-5222fb83
 */

char * __cdecl FUN_5222fb60(char *param_1,char *param_2,int param_3)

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



/* ==== __control87 @ 5222fb90 ==== 
 * signature: uint __cdecl __control87(uint _NewValue, uint _Mask)
 * body: 5222fb90-5222fbce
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



/* ==== __controlfp @ 5222fbd0 ==== 
 * signature: uint __cdecl __controlfp(uint _NewValue, uint _Mask)
 * body: 5222fbd0-5222fbe7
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



/* ==== __abstract_cw @ 5222fbf0 ==== 
 * signature: uint __cdecl __abstract_cw(ushort param_1)
 * body: 5222fbf0-5222fc90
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



/* ==== __hw_cw @ 5222fca0 ==== 
 * signature: undefined __stdcall __hw_cw(void)
 * body: 5222fca0-5222fd2c
 * note: Library Function - Single Match  __hw_cw  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __hw_cw
   
   Library: Visual Studio 1998 Release */

void __hw_cw(void)

{
  return;
}



/* ==== FUN_5222fd30 @ 5222fd30 ==== 
 * signature: undefined __stdcall FUN_5222fd30(void)
 * body: 5222fd30-5222fd3a
 */

void FUN_5222fd30(void)

{
  __amsg_exit(2);
  return;
}



/* ==== __isctype @ 5222fd40 ==== 
 * signature: int __cdecl __isctype(int _C, int _Type)
 * body: 5222fd40-5222fdd0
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
    return (uint)*(ushort *)(PTR_DAT_522371b8 + _C * 2) & _Type;
  }
  bVar2 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_522371b8[(uint)bVar2 * 2 + 1] & 0x80) == 0) {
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



/* ==== FUN_5222fde0 @ 5222fde0 ==== 
 * signature: int __cdecl FUN_5222fde0(int param_1)
 * body: 5222fde0-5222fe23
 */

int __cdecl FUN_5222fde0(int param_1)

{
  if (DAT_52237150 == 0) {
    if ((0x40 < param_1) && (param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    __lock(0x15);
    param_1 = FID_conflict__tolower(param_1);
    FUN_5222f8c0(0x15);
  }
  return param_1;
}



/* ==== FID_conflict:_tolower @ 5222fe30 ==== 
 * signature: int __cdecl FID_conflict:_tolower(int _C)
 * body: 5222fe30-5222ff14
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
  
  if (DAT_52237150 == (_locale_t)0x0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      _C = _C + 0x20;
    }
    return _C;
  }
  if (_C < 0x100) {
    if (DAT_522371ac < 2) {
      uVar1 = *(ushort *)(PTR_DAT_522371b8 + _C * 2) & 1;
    }
    else {
      uVar1 = __isctype(_C,1);
    }
    if (uVar1 == 0) {
      return _C;
    }
  }
  local_4 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_522371b8[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_3 = 0;
    local_4 = (byte)_C;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_2 = 0;
    local_3 = (byte)_C;
  }
  iVar2 = ___crtLCMapStringA(DAT_52237150,(LPCWSTR)0x100,(DWORD)&local_4,_LpSrcStr,
                             (int)&stack0xfffffff8,(LPSTR)0x3,0,unaff_EBX,in_stack_fffffff8);
  if (iVar2 == 0) {
    return _C;
  }
  if (iVar2 == 1) {
    return in_stack_fffffff8 & 0xff;
  }
  return in_stack_fffffff8 & 0xffff;
}



/* ==== __ZeroTail @ 5222ff20 ==== 
 * signature: undefined4 __cdecl __ZeroTail(int param_1, int param_2)
 * body: 5222ff20-5222ff83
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



/* ==== __IncMan @ 5222ff90 ==== 
 * signature: undefined __cdecl __IncMan(int param_1, int param_2)
 * body: 5222ff90-5222fff2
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
  iVar3 = FUN_52230ae0(*puVar4,1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) -
                                            bVar1) & 0x1f),puVar4);
  iVar2 = iVar2 + -1;
  if (-1 < iVar2) {
    puVar4 = (uint *)(param_1 + iVar2 * 4);
    do {
      if (iVar3 == 0) {
        return;
      }
      iVar3 = FUN_52230ae0(*puVar4,1,puVar4);
      iVar2 = iVar2 + -1;
      puVar4 = puVar4 + -1;
    } while (-1 < iVar2);
  }
  return;
}



/* ==== __RoundMan @ 52230000 ==== 
 * signature: undefined4 __cdecl __RoundMan(int param_1, int param_2)
 * body: 52230000-522300ab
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



/* ==== __CopyMan @ 522300b0 ==== 
 * signature: undefined __cdecl __CopyMan(undefined4 * param_1, undefined4 * param_2)
 * body: 522300b0-522300cc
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



/* ==== __FillZeroMan @ 522300d0 ==== 
 * signature: undefined __cdecl __FillZeroMan(undefined4 * param_1)
 * body: 522300d0-522300de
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



/* ==== __IsZeroMan @ 522300e0 ==== 
 * signature: undefined4 __cdecl __IsZeroMan(int * param_1)
 * body: 522300e0-522300fc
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



/* ==== FUN_52230100 @ 52230100 ==== 
 * signature: undefined __cdecl FUN_52230100(uint * param_1, int param_2)
 * body: 52230100-522301ac
 */

void __cdecl FUN_52230100(uint *param_1,int param_2)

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



/* ==== __ld12cvt @ 522301b0 ==== 
 * signature: undefined4 __cdecl __ld12cvt(ushort * param_1, uint * param_2, int * param_3)
 * body: 522301b0-5223037a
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
        FUN_52230100(&local_18,param_3[3]);
        uVar3 = 0;
      }
      else {
        __FillZeroMan(&local_18);
        local_18 = local_18 | 0x80000000;
        FUN_52230100(&local_18,param_3[3]);
        iVar5 = param_3[5] + *param_3;
        uVar3 = 1;
      }
    }
    else {
      __CopyMan(&local_18,local_c);
      FUN_52230100(&local_18,iVar2 - iVar5);
      __RoundMan((int)&local_18,param_3[2]);
      iVar5 = 0;
      FUN_52230100(&local_18,param_3[3] + 1);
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



/* ==== FID_conflict:__ld12tod @ 52230380 ==== 
 * signature: INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 52230380-52230397
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_522373c8);
  return IVar1;
}



/* ==== FID_conflict:__ld12tod @ 522303a0 ==== 
 * signature: INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 522303a0-522303b7
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_522373e0);
  return IVar1;
}



/* ==== FID_conflict:__atodbl @ 522303c0 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 522303c0-522303f4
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
  
  FUN_52230cf0((ushort *)&local_c,&local_10,(byte *)_Str,0,0,0,0);
  IVar1 = FID_conflict___ld12tod(&local_c,(_CRT_DOUBLE *)_Result);
  return IVar1;
}



/* ==== FID_conflict:__atodbl @ 52230400 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 52230400-52230434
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
  
  FUN_52230cf0((ushort *)&local_c,&local_10,(byte *)_Str,0,0,0,0);
  IVar1 = FID_conflict___ld12tod(&local_c,(_CRT_DOUBLE *)_Result);
  return IVar1;
}



/* ==== __fptostr @ 52230440 ==== 
 * signature: errno_t __cdecl __fptostr(char * _Buf, size_t _SizeInBytes, int _Digits, STRFLT _PtFlt)
 * body: 52230440-522304c0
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



/* ==== __fltout2 @ 522304d0 ==== 
 * signature: STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl, STRFLT _Flt, char * _ResultStr, size_t _SizeInBytes)
 * body: 522304d0-52230550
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
  
  FUN_52230560(&local_28,(uint *)&_Dbl);
  iVar2 = FUN_52231440(local_28,local_24,local_20,0x11,0,&local_1c);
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



/* ==== FUN_52230560 @ 52230560 ==== 
 * signature: undefined __cdecl FUN_52230560(uint * param_1, uint * param_2)
 * body: 52230560-5223061a
 */

void __cdecl FUN_52230560(uint *param_1,uint *param_2)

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



/* ==== FUN_52230620 @ 52230620 ==== 
 * signature: undefined __stdcall FUN_52230620(void)
 * body: 52230620-522306e6
 */

void FUN_52230620(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_52248398 == 0) {
    DAT_52248398 = 0x200;
  }
  else if (DAT_52248398 < 0x14) {
    DAT_52248398 = 0x14;
  }
  DAT_5224839c = FUN_5222f9c0(DAT_52248398,4);
  if (DAT_5224839c == (LPVOID)0x0) {
    DAT_52248398 = 0x14;
    DAT_5224839c = FUN_5222f9c0(0x14,4);
    if (DAT_5224839c == (LPVOID)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_522373f8;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_5224839c + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_52237408;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_522493b0 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_52237468);
  return;
}



/* ==== FUN_522306f0 @ 522306f0 ==== 
 * signature: undefined __stdcall FUN_522306f0(void)
 * body: 522306f0-52230703
 */

void FUN_522306f0(void)

{
  FUN_52231930();
  if (DAT_522369c4 != '\0') {
    FUN_522317e0();
    return;
  }
  return;
}



/* ==== __callnewh @ 52230710 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 52230710-5223074d
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_52248380 != (code *)0x0) {
    iVar1 = (*DAT_52248380)(_Size);
    if (iVar1 != 0) {
      FUN_5222f8c0(9);
      return 1;
    }
  }
  FUN_5222f8c0(9);
  return 0;
}



/* ==== ___crtGetStringTypeA @ 52230750 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
 * body: 52230750-52230872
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
  
  iVar3 = DAT_52237698;
  if (DAT_52237698 == 0) {
    BVar1 = GetStringTypeA(0,1,&DAT_5223769c,1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeW(1,(LPCWSTR)&DAT_522376a0,1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      iVar3 = 1;
    }
    else {
      iVar3 = 2;
    }
  }
  DAT_52237698 = iVar3;
  if (iVar3 != 2) {
    if (iVar3 == 1) {
      BVar1 = 0;
      lpWideCharStr = (LPCWSTR)0x0;
      if (_LpCharType == (LPWORD)0x0) {
        _LpCharType = DAT_52237160;
      }
      iVar2 = MultiByteToWideChar((UINT)_LpCharType,9,(LPCSTR)_DWInfoType,(int)_LpSrcStr,(LPWSTR)0x0
                                  ,0);
      iVar3 = BVar1;
      if (((iVar2 != 0) && (lpWideCharStr = FUN_5222f9c0(2,iVar2), lpWideCharStr != (LPCWSTR)0x0))
         && (iVar2 = MultiByteToWideChar((UINT)_LpCharType,1,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                                         lpWideCharStr,iVar2), iVar2 != 0)) {
        iVar3 = GetStringTypeW((DWORD)_Plocinfo,lpWideCharStr,iVar2,(LPWORD)_CchSrc);
      }
      FUN_5222fa20(lpWideCharStr);
    }
    return iVar3;
  }
  if (_Code_page == 0) {
    _Code_page = DAT_52237150;
  }
  BVar1 = GetStringTypeA(_Code_page,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                         (LPWORD)_CchSrc);
  return BVar1;
}



/* ==== ___crtLCMapStringA @ 52230880 ==== 
 * signature: int __cdecl ___crtLCMapStringA(_locale_t _Plocinfo, LPCWSTR _LocaleName, DWORD _DwMapFlag, LPCSTR _LpSrcStr, int _CchSrc, LPSTR _LpDestStr, int _CchDest, int _Code_page, BOOL _BError)
 * body: 52230880-52230aaa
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
  
  if (DAT_522376a8 == 0) {
    iVar1 = LCMapStringA(0,0x100,&DAT_5223769c,1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,(LPCWSTR)&DAT_522376a0,1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_522376a8 = 1;
    }
    else {
      DAT_522376a8 = 2;
    }
  }
  if (0 < (int)_LpSrcStr) {
    _LpSrcStr = (LPCSTR)FUN_52230ab0((char *)_DwMapFlag,(int)_LpSrcStr);
  }
  if (DAT_522376a8 == 2) {
    iVar1 = LCMapStringA((LCID)_Plocinfo,(DWORD)_LocaleName,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,
                         (LPSTR)_CchSrc,(int)_LpDestStr);
    return iVar1;
  }
  if (DAT_522376a8 != 1) {
    return DAT_522376a8;
  }
  lpDestStr = (LPCWSTR)0x0;
  if (_CchDest == 0) {
    _CchDest = DAT_52237160;
  }
  iVar1 = MultiByteToWideChar(_CchDest,9,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_5222fa40(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(_CchDest,1,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)0x0,0),
     iVar2 != 0)) {
    if (((uint)_LocaleName & 0x400) == 0) {
      lpDestStr = (LPCWSTR)FUN_5222fa40(iVar2 * 2);
      if ((lpDestStr == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,lpDestStr,
                               iVar2), iVar1 == 0)) goto LAB_522309fb;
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
      if (_LpDestStr == (LPSTR)0x0) goto LAB_52230a92;
      if ((int)_LpDestStr < iVar2) goto LAB_522309fb;
      iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)_CchSrc,
                           (int)_LpDestStr);
    }
    if (iVar1 != 0) {
LAB_52230a92:
      FUN_5222fa20(lpWideCharStr);
      FUN_5222fa20(lpDestStr);
      return iVar2;
    }
  }
LAB_522309fb:
  FUN_5222fa20(lpWideCharStr);
  FUN_5222fa20(lpDestStr);
  return 0;
}



/* ==== FUN_52230ab0 @ 52230ab0 ==== 
 * signature: int __cdecl FUN_52230ab0(char * param_1, int param_2)
 * body: 52230ab0-52230adb
 */

int __cdecl FUN_52230ab0(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*pcVar2 == '\0') goto LAB_52230ad5;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_52230ad5:
    param_2 = (int)pcVar2 - (int)param_1;
  }
  return param_2;
}



/* ==== FUN_52230ae0 @ 52230ae0 ==== 
 * signature: undefined4 __cdecl FUN_52230ae0(uint param_1, uint param_2, uint * param_3)
 * body: 52230ae0-52230b02
 */

undefined4 __cdecl FUN_52230ae0(uint param_1,uint param_2,uint *param_3)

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



/* ==== ___add_12 @ 52230b10 ==== 
 * signature: undefined __cdecl ___add_12(uint * param_1, uint * param_2)
 * body: 52230b10-52230b75
 * note: Library Function - Single Match  ___add_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___add_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___add_12(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_52230ae0(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_52230ae0(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = FUN_52230ae0(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  FUN_52230ae0(param_1[2],param_2[2],param_1 + 2);
  return;
}



/* ==== ___shl_12 @ 52230b80 ==== 
 * signature: undefined __cdecl ___shl_12(uint * param_1)
 * body: 52230b80-52230bbd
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



/* ==== ___shr_12 @ 52230bc0 ==== 
 * signature: undefined __cdecl ___shr_12(uint * param_1)
 * body: 52230bc0-52230bf5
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



/* ==== FUN_52230c00 @ 52230c00 ==== 
 * signature: undefined __cdecl FUN_52230c00(char * param_1, int param_2, uint * param_3)
 * body: 52230c00-52230ce7
 */

void __cdecl FUN_52230c00(char *param_1,int param_2,uint *param_3)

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



/* ==== FUN_52230cf0 @ 52230cf0 ==== 
 * signature: undefined4 __cdecl FUN_52230cf0(ushort * param_1, int * param_2, byte * param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 52230cf0-52231319
 */

undefined4 __cdecl
FUN_52230cf0(ushort *param_1,int *param_2,byte *param_3,int param_4,int param_5,int param_6,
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
        if (bVar8 == DAT_522371b0) {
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
          if (bVar8 != 0x30) goto switchD_52230fa0_caseD_2c;
          iVar7 = 1;
        }
        break;
      }
      iVar7 = 3;
      goto LAB_522311a4;
    case 1:
      bVar2 = true;
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 3;
        goto LAB_522311a4;
      }
      if (bVar8 == DAT_522371b0) {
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
          goto switchD_52230fa0_caseD_2c;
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
        goto LAB_522311a4;
      }
      if (bVar8 == DAT_522371b0) {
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
        if (DAT_522371ac < 2) {
          uVar13 = *(ushort *)(PTR_DAT_522371b8 + (uint)bVar8 * 2) & 4;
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
      if (bVar8 == DAT_522371b0) {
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
          goto switchD_52230fa0_caseD_2c;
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
        if (DAT_522371ac < 2) {
          uVar13 = *(ushort *)(PTR_DAT_522371b8 + (uint)bVar8 * 2) & 4;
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
        goto switchD_52230fa0_caseD_2c;
      case 0x44:
      case 0x45:
      case 100:
      case 0x65:
        iVar7 = 6;
      }
      break;
    case 5:
      bVar4 = true;
      if (DAT_522371ac < 2) {
        uVar13 = *(ushort *)(PTR_DAT_522371b8 + (uint)bVar8 * 2) & 4;
      }
      else {
        uVar13 = __isctype((uint)bVar8,4);
      }
      if (uVar13 != 0) {
        iVar7 = 4;
        goto LAB_522311a4;
      }
      iVar7 = 10;
      pbVar11 = local_4c;
      break;
    case 6:
      local_4c = param_3 + -1;
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_522311a4;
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
        goto LAB_522311a4;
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
        goto LAB_522311a4;
      }
      goto switchD_52230fa0_caseD_2c;
    case 9:
      bVar3 = true;
      iVar12 = 0;
      while( true ) {
        if (DAT_522371ac < 2) {
          uVar13 = *(ushort *)(PTR_DAT_522371b8 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) goto LAB_5223112a;
        iVar12 = (char)bVar8 + -0x30 + iVar12 * 10;
        if (0x1450 < iVar12) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
      iVar12 = 0x1451;
LAB_5223112a:
      while( true ) {
        if (DAT_522371ac < 2) {
          uVar13 = *(ushort *)(PTR_DAT_522371b8 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
switchD_52230fa0_caseD_2c:
      iVar7 = 10;
LAB_522311a4:
      pbVar11 = pbVar11 + -1;
      break;
    case 0xb:
      if (param_7 == 0) goto switchD_52230fa0_caseD_2c;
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
      goto LAB_522312a2;
    }
    pcVar10 = pcVar10 + -1;
    cVar1 = *pcVar10;
    while (cVar1 == '\0') {
      pcVar10 = pcVar10 + -1;
      local_50 = local_50 - 1;
      local_48 = local_48 + 1;
      cVar1 = *pcVar10;
    }
    FUN_52230c00((char *)local_28,local_50,(uint *)&local_c);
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
        FUN_52231d50((int *)&local_c,uVar13,param_4);
        local_28[0] = local_a;
        goto LAB_522312a2;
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
LAB_522312a2:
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



/* ==== FUN_52231440 @ 52231440 ==== 
 * signature: undefined4 __cdecl FUN_52231440(int param_1, uint param_2, ushort param_3, int param_4, byte param_5, short * param_6)
 * body: 52231440-522317da
 */

undefined4 __cdecl
FUN_52231440(int param_1,uint param_2,ushort param_3,int param_4,byte param_5,short *param_6)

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
      *(undefined4 *)(param_6 + 2) = DAT_522376c4;
      param_6[4] = DAT_522376c8;
      *(undefined1 *)(param_6 + 5) = DAT_522376ca;
      *(undefined1 *)((int)param_6 + 3) = 6;
      return 0;
    }
    if ((((param_3 & 0x8000) != 0) && (param_2 == 0xc0000000)) && (param_1 == 0)) {
      *(undefined4 *)(param_6 + 2) = DAT_522376bc;
      param_6[4] = DAT_522376c0;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    if ((param_2 == 0x80000000) && (param_1 == 0)) {
      *(undefined4 *)(param_6 + 2) = DAT_522376b4;
      param_6[4] = DAT_522376b8;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    *(undefined4 *)(param_6 + 2) = DAT_522376ac;
    param_6[4] = DAT_522376b0;
    *(undefined1 *)(param_6 + 5) = DAT_522376b2;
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
  FUN_52231d50((int *)&local_28,-(int)sVar9,1);
  if (0x3ffe < CONCAT11(cStack_1d,local_1e)) {
    sVar9 = sVar9 + 1;
    FUN_52231aa0((int *)&local_28,(int *)&local_18);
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
LAB_522317b9:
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
    if (psVar7 < psVar1) goto LAB_522317b9;
    goto LAB_5223178b;
  }
  if (psVar7 < psVar1) {
LAB_52231785:
    *param_6 = *param_6 + 1;
    psVar7 = (short *)((int)psVar7 + 1);
  }
  else {
    do {
      if ((char)*psVar7 != '9') break;
      *(char *)psVar7 = '0';
      psVar7 = (short *)((int)psVar7 + -1);
    } while (psVar1 <= psVar7);
    if (psVar7 < psVar1) goto LAB_52231785;
  }
  *(char *)psVar7 = (char)*psVar7 + '\x01';
LAB_5223178b:
  cVar3 = ((char)psVar7 - (char)param_6) + -3;
  *(char *)((int)param_6 + 3) = cVar3;
  *(undefined1 *)(cVar3 + 4 + (int)param_6) = 0;
  return local_1c;
}



/* ==== FUN_522317e0 @ 522317e0 ==== 
 * signature: int __stdcall FUN_522317e0(void)
 * body: 522317e0-52231877
 */

int FUN_522317e0(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 3;
  __lock(2);
  if (3 < DAT_52248398) {
    iVar2 = 0xc;
    do {
      _File = *(FILE **)(DAT_5224839c + iVar2);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        if (0x4f < iVar2) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_5224839c + iVar2) + 0x20));
          FUN_5222fa20(*(LPVOID *)(DAT_5224839c + iVar2));
          *(undefined4 *)(DAT_5224839c + iVar2) = 0;
        }
      }
      iVar2 = iVar2 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_52248398);
  }
  FUN_5222f8c0(2);
  return iVar3;
}



/* ==== __fflush_lk @ 52231880 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 52231880-522318bb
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
    iVar1 = FUN_52231e70(param_1->_file);
    return (iVar1 == 0) - 1;
  }
  return 0;
}



/* ==== __flush @ 522318c0 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 522318c0-52231923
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



/* ==== FUN_52231930 @ 52231930 ==== 
 * signature: undefined __stdcall FUN_52231930(void)
 * body: 52231930-52231931
 */

void FUN_52231930(void)

{
  FUN_52231940(1);
  return;
}



/* ==== FUN_52231932 @ 52231932 ==== 
 * signature: undefined __stdcall FUN_52231932(void)
 * body: 52231932-5223193a
 */

void FUN_52231932(void)

{
  int unaff_retaddr;
  
  FUN_52231940(unaff_retaddr);
  return;
}



/* ==== FUN_52231940 @ 52231940 ==== 
 * signature: int __cdecl FUN_52231940(int param_1)
 * body: 52231940-522319f8
 */

int __cdecl FUN_52231940(int param_1)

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
    iVar2 = *(int *)(DAT_5224839c + iVar3);
    if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xc) & 0x83) != 0)) {
      FUN_5222f920(iVar4,iVar2);
      pFVar1 = *(FILE **)(DAT_5224839c + iVar3);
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
      FUN_5222f990(iVar4,*(int *)(DAT_5224839c + iVar3));
    }
    iVar3 = iVar3 + 4;
    iVar4 = iVar4 + 1;
  } while (iVar3 < 0x800);
  FUN_5222f8c0(2);
  if (param_1 != 1) {
    iVar5 = local_4;
  }
  return iVar5;
}



/* ==== __dosmaperr @ 52231a00 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 52231a00-52231a72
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
  
  puVar1 = FUN_52231a90();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_52237708;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_52231a80();
      *piVar2 = *(int *)(iVar3 * 8 + 0x5223770c);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_52237870);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_52231a80();
    *piVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar2 = FUN_52231a80();
    *piVar2 = 8;
    return;
  }
  piVar2 = FUN_52231a80();
  *piVar2 = 0x16;
  return;
}



/* ==== FUN_52231a80 @ 52231a80 ==== 
 * signature: int * __stdcall FUN_52231a80(void)
 * body: 52231a80-52231a88
 */

int * FUN_52231a80(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}



/* ==== FUN_52231a90 @ 52231a90 ==== 
 * signature: ulong * __stdcall FUN_52231a90(void)
 * body: 52231a90-52231a98
 */

ulong * FUN_52231a90(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}



/* ==== FUN_52231aa0 @ 52231aa0 ==== 
 * signature: undefined __cdecl FUN_52231aa0(int * param_1, int * param_2)
 * body: 52231aa0-52231d45
 */

void __cdecl FUN_52231aa0(int *param_1,int *param_2)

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
        iVar3 = FUN_52230ae0(*puVar1,(uint)*(ushort *)(iVar7 + (int)param_2) *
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
    if (0 < (short)local_1a) goto LAB_52231c73;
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
LAB_52231c73:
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



/* ==== FUN_52231d50 @ 52231d50 ==== 
 * signature: undefined __cdecl FUN_52231d50(int * param_1, uint param_2, int param_3)
 * body: 52231d50-52231dca
 */

void __cdecl FUN_52231d50(int *param_1,uint param_2,int param_3)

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
  
  puVar5 = &DAT_52237810;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      puVar5 = &DAT_52237970;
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
        FUN_52231aa0(param_1,(int *)puVar3);
      }
    }
  }
  return;
}



/* ==== _fclose @ 52231dd0 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 52231dd0-52231e0e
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



/* ==== __fclose_lk @ 52231e10 ==== 
 * signature: int __cdecl __fclose_lk(FILE * param_1)
 * body: 52231e10-52231e6e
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
      FUN_5222fa20(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}



/* ==== FUN_52231e70 @ 52231e70 ==== 
 * signature: undefined4 __cdecl FUN_52231e70(uint param_1)
 * body: 52231e70-52231f11
 */

undefined4 __cdecl FUN_52231e70(uint param_1)

{
  int iVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int *piVar4;
  DWORD DVar5;
  undefined4 uVar6;
  
  if (DAT_522493a0 <= param_1) {
LAB_52231efe:
    piVar4 = FUN_52231a80();
    *piVar4 = 9;
    return 0xffffffff;
  }
  piVar4 = (int *)((int)&DAT_522493b0 + ((int)(param_1 & 0xffffffe7) >> 3));
  iVar1 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) == 0) goto LAB_52231efe;
  __lock_fhandle(param_1);
  if ((*(byte *)(*piVar4 + 4 + iVar1) & 1) != 0) {
    DVar5 = 0;
    hFile = (HANDLE)FUN_522323c0(param_1);
    BVar2 = FlushFileBuffers(hFile);
    if (BVar2 == 0) {
      DVar5 = GetLastError();
    }
    uVar6 = 0;
    if (DVar5 == 0) goto LAB_52231eef;
    puVar3 = FUN_52231a90();
    *puVar3 = DVar5;
  }
  uVar6 = 0xffffffff;
  piVar4 = FUN_52231a80();
  *piVar4 = 9;
LAB_52231eef:
  __unlock_fhandle(param_1);
  return uVar6;
}



/* ==== __write @ 52231f20 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 52231f20-52231f97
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
  
  if (((uint)_FileHandle < DAT_522493a0) &&
     ((*(byte *)(*(int *)((int)&DAT_522493b0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __write_lk(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_52231a80();
  *piVar2 = 9;
  puVar3 = FUN_52231a90();
  *puVar3 = 0;
  return -1;
}



/* ==== __write_lk @ 52231fa0 ==== 
 * signature: int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
 * body: 52231fa0-5223219a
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
  local_410 = (int *)((int)&DAT_522493b0 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_522320d4:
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
      if (BVar2 == 0) goto LAB_522320d4;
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
    piVar3 = FUN_52231a80();
    *piVar3 = 0x1c;
    puVar4 = FUN_52231a90();
    *puVar4 = 0;
    return -1;
  }
  if (local_418 != 5) {
    __dosmaperr(local_418);
    return -1;
  }
  piVar3 = FUN_52231a80();
  *piVar3 = 9;
  puVar4 = FUN_52231a90();
  *puVar4 = 5;
  return -1;
}



/* ==== FUN_522321a0 @ 522321a0 ==== 
 * signature: char * __cdecl FUN_522321a0(char * param_1, char * param_2, int param_3)
 * body: 522321a0-522321d0
 */

char * __cdecl FUN_522321a0(char *param_1,char *param_2,int param_3)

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



/* ==== __close @ 522321e0 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 522321e0-5223224d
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
  
  if (((uint)_FileHandle < DAT_522493a0) &&
     ((*(byte *)(*(int *)((int)&DAT_522493b0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_52231a80();
  *piVar2 = 9;
  puVar3 = FUN_52231a90();
  *puVar3 = 0;
  return -1;
}



/* ==== __close_lk @ 52232250 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 52232250-522322d8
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
    iVar1 = FUN_522323c0(2);
    iVar2 = FUN_522323c0(1);
    if (iVar1 != iVar2) goto LAB_5223227a;
  }
  else {
LAB_5223227a:
    hObject = (HANDLE)FUN_522323c0(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_5223229a;
    }
  }
  DVar4 = 0;
LAB_5223229a:
  __free_osfhnd(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_522493b0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}



/* ==== __freebuf @ 522322e0 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 522322e0-52232318
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_5222fa20(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== __free_osfhnd @ 52232320 ==== 
 * signature: int __cdecl __free_osfhnd(int param_1)
 * body: 52232320-522323b0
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
  
  if ((uint)param_1 < DAT_522493a0) {
    piVar3 = (int *)((int)&DAT_522493b0 + ((int)(param_1 & 0xffffffe7U) >> 3));
    iVar1 = (param_1 & 0x1fU) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_522367e8 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_52232385;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_52232385:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_52231a80();
  *piVar3 = 9;
  puVar4 = FUN_52231a90();
  *puVar4 = 0;
  return -1;
}



/* ==== FUN_522323c0 @ 522323c0 ==== 
 * signature: undefined4 __cdecl FUN_522323c0(uint param_1)
 * body: 522323c0-52232409
 */

undefined4 __cdecl FUN_522323c0(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_522493a0) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_522493b0 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_52231a80();
  *piVar2 = 9;
  puVar3 = FUN_52231a90();
  *puVar3 = 0;
  return 0xffffffff;
}



/* ==== __lock_fhandle @ 52232410 ==== 
 * signature: int __cdecl __lock_fhandle(int _Filehandle)
 * body: 52232410-52232470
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
  
  piVar1 = (int *)((int)&DAT_522493b0 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_5222f8c0(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}



/* ==== __unlock_fhandle @ 52232480 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 52232480-522324a7
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_522493b0 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}



/* ==== __lseek_lk @ 522324b0 ==== 
 * signature: DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
 * body: 522324b0-52232531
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
  
  hFile = (HANDLE)FUN_522323c0(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = FUN_52231a80();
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
  pbVar1 = (byte *)(*(int *)((int)&DAT_522493b0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  *pbVar1 = *pbVar1 & 0xfd;
  return DVar3;
}



/* ==== FUN_52232540 @ 52232540 ==== 
 * signature: undefined8 __stdcall FUN_52232540(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 52232540-522325a7
 */

undefined8 FUN_52232540(uint param_1,uint param_2,uint param_3,uint param_4)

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



/* ==== FUN_522325b0 @ 522325b0 ==== 
 * signature: undefined8 __stdcall FUN_522325b0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 522325b0-522325d0
 */

undefined8 FUN_522325b0(uint param_1,uint param_2,uint param_3,uint param_4)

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



/* ==== FUN_522325d1 @ 522325d1 ==== 
 * signature: undefined8 __stdcall FUN_522325d1(undefined4 param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 522325d1-52232624
 */

undefined8 FUN_522325d1(undefined4 param_1,uint param_2,uint param_3,uint param_4,int param_5)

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



/* ==== DDRAW.DLL::DDInternalLock @ 52232626 ==== 
 * signature: undefined DDInternalLock(void)
 * body: 52232626-5223262b
 * thunk to: DDRAW.DLL::DDInternalLock
 */

void DDInternalLock(void)

{
                    /* WARNING: Could not recover jumptable at 0x52232626. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DDInternalLock();
  return;
}



/* ==== DDRAW.DLL::DDInternalUnlock @ 5223262c ==== 
 * signature: undefined DDInternalUnlock(void)
 * body: 5223262c-52232631
 * thunk to: DDRAW.DLL::DDInternalUnlock
 */

void DDInternalUnlock(void)

{
                    /* WARNING: Could not recover jumptable at 0x5223262c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DDInternalUnlock();
  return;
}


