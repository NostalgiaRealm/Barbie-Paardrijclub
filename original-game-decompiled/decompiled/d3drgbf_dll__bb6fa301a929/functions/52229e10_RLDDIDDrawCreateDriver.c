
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


