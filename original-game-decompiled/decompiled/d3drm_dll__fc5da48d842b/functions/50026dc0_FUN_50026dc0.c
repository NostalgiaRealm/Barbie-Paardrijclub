
/* ==== FUN_50026dc0 @ 50026dc0 ==== 
 * signature: int __cdecl FUN_50026dc0(int param_1, int param_2)
 * body: 50026dc0-5002728e
 */

int __cdecl FUN_50026dc0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *unaff_EBP;
  int *unaff_ESI;
  undefined4 *puVar7;
  int *piVar8;
  int *unaff_EDI;
  int *piVar9;
  uint *puVar10;
  undefined4 *puVar11;
  int **ppiVar12;
  uint **ppuVar13;
  uint *puStack_538;
  uint *puStack_534;
  uint *puStack_530;
  int **ppiStack_52c;
  uint *puStack_528;
  int **ppiStack_524;
  uint *puStack_520;
  int *piStack_51c;
  uint *puStack_518;
  int *piStack_514;
  int *piStack_510;
  int aiStack_4f8 [3];
  int *local_4ec [3];
  uint auStack_4e0 [4];
  int iStack_4d0;
  undefined1 auStack_4b4 [12];
  uint uStack_4a8;
  uint uStack_49c;
  int iStack_498;
  int iStack_494;
  int aiStack_490 [4];
  undefined4 *puStack_480;
  undefined4 auStack_47c [12];
  undefined1 auStack_44c [32];
  undefined1 auStack_42c [4];
  int iStack_428;
  undefined4 *puStack_414;
  uint auStack_410 [6];
  int iStack_3f8;
  int iStack_5c;
  
  piStack_510 = *(int **)(param_1 + 0x30);
  local_4ec[1] = *(int **)(param_2 + 0x30);
  piStack_514 = (int *)0x50026ded;
  local_4ec[0] = piStack_510;
  (**(code **)(*piStack_510 + 4))();
  piStack_514 = local_4ec[0];
  puStack_518 = (uint *)0x50026e00;
  (**(code **)(*local_4ec[0] + 4))();
  puVar10 = auStack_4e0;
  for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
  puStack_518 = auStack_4e0;
  auStack_4e0[0] = 0x6c;
  puStack_520 = (uint *)0x50026e20;
  piStack_51c = unaff_ESI;
  (**(code **)(*unaff_ESI + 0x58))();
  if (((uint)puStack_480 & 0x400000) != 0) {
    puVar10 = auStack_410;
    for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    puStack_520 = auStack_410;
    auStack_410[0] = 0x6c;
    puStack_528 = (uint *)0x50026e5f;
    (**(code **)(*unaff_EDI + 0x58))();
    iVar3 = iStack_4d0;
    if (iStack_3f8 < iStack_4d0) {
      do {
        if ((auStack_4e0[1] >> 1 < auStack_410[3]) || (auStack_4e0[0] >> 1 < auStack_410[2])) break;
        puStack_520 = (uint *)&stack0xfffffaf4;
        ppiStack_524 = (int **)&stack0xfffffb00;
        ppiStack_52c = (int **)0x50026ea6;
        iVar1 = (**(code **)(*unaff_EBP + 0x30))();
        puStack_530 = (uint *)0x50026eae;
        (**(code **)(*unaff_EBP + 8))();
        if (iVar1 != 0) {
          puStack_530 = puStack_518;
          puStack_534 = (uint *)0x50026efb;
          (**(code **)(*puStack_518 + 8))();
          return iVar1;
        }
        iVar3 = iVar3 + -1;
        piVar9 = aiStack_4f8;
        for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
          *piVar9 = 0;
          piVar9 = piVar9 + 1;
        }
        puStack_530 = (uint *)aiStack_4f8;
        aiStack_4f8[0] = 0x6c;
        puStack_534 = (uint *)piStack_51c;
        puStack_538 = (uint *)0x50026ed3;
        (**(code **)(*piStack_51c + 0x58))();
      } while (iStack_3f8 < iVar3);
    }
  }
  if ((uStack_49c & 0x20) == 0) {
    aiStack_4f8[1] = (uStack_49c & 8) * 2;
  }
  else {
    aiStack_4f8[1] = 0x100;
  }
  while( true ) {
    do {
      puStack_520 = (uint *)0x0;
      ppiStack_524 = (int **)0x1000000;
      puStack_528 = (uint *)0x0;
      puStack_530 = (uint *)0x0;
      puStack_538 = (uint *)0x50026f32;
      puStack_534 = (uint *)unaff_EDI;
      iVar3 = (**(code **)(*unaff_EDI + 0x14))();
    } while (iVar3 == -0x7789fde4);
    if ((iVar3 == -0x7fffbfff) && (aiStack_4f8[1] == 0x10)) {
      puVar10 = auStack_410;
      for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      puVar2 = auStack_47c;
      for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
      }
      auStack_47c[0] = 0x6c;
      puStack_520 = (uint *)0x0;
      puStack_528 = auStack_410;
      ppiStack_524 = (int **)0x1;
      auStack_410[0] = 0x6c;
      ppiStack_52c = (int **)0x0;
      puStack_534 = (uint *)0x50026f9c;
      puStack_530 = (uint *)unaff_EBP;
      iVar3 = (**(code **)(*unaff_EBP + 100))();
      if (iVar3 != 0) {
        puStack_534 = puStack_520;
        puStack_538 = (uint *)0x50027105;
        (**(code **)(*puStack_520 + 8))();
        puStack_538 = puStack_520;
        (**(code **)(*puStack_520 + 8))();
        return iVar3;
      }
      piVar9 = aiStack_490;
      puStack_534 = (uint *)0x0;
      puStack_538 = (uint *)0x1;
      iVar3 = (**(code **)(*piStack_51c + 100))(piStack_51c,0);
      if (iVar3 != 0) {
        (**(code **)(*puStack_534 + 0x80))(puStack_534,0);
        (**(code **)(*piVar9 + 8))(piVar9);
        (**(code **)(*piVar9 + 8))(piVar9);
        return iVar3;
      }
      if (piStack_51c == (int *)0x2) {
        puStack_518 = (uint *)(iStack_498 + 7U >> 3);
      }
      else if (piStack_51c == (int *)0x4) {
        puStack_518 = (uint *)(iStack_498 + 3U >> 2);
      }
      else if (piStack_51c == (int *)0x10) {
        puStack_518 = (uint *)(iStack_498 + 1U >> 1);
      }
      uVar6 = 0;
      puVar2 = puStack_414;
      puVar5 = puStack_480;
      if (uStack_49c != 0) {
        do {
          uVar6 = uVar6 + 1;
          puVar7 = puVar2;
          puVar11 = puVar5;
          for (uVar4 = (uint)puStack_518 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar11 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar11 = puVar11 + 1;
          }
          for (uVar4 = (uint)puStack_518 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *(undefined1 *)puVar11 = *(undefined1 *)puVar7;
            puVar7 = (undefined4 *)((int)puVar7 + 1);
            puVar11 = (undefined4 *)((int)puVar11 + 1);
          }
          puVar2 = (undefined4 *)((int)puVar2 + iStack_428);
          puVar5 = (undefined4 *)((int)puVar5 + iStack_494);
        } while (uVar6 < uStack_49c);
      }
      (**(code **)(*puStack_534 + 0x80))(puStack_534,0);
      (**(code **)(*puStack_538 + 0x80))(puStack_538,0);
    }
    puStack_520 = (uint *)&stack0xfffffaf8;
    ppiStack_524 = (int **)&stack0xfffffb00;
    ppiStack_52c = (int **)0x50027090;
    iVar3 = (**(code **)(*unaff_EDI + 0x30))();
    puStack_530 = (uint *)0x50027098;
    (**(code **)(*unaff_EDI + 8))();
    puStack_520 = (uint *)unaff_EBP;
    if (iVar3 == -0x7789ff01) break;
    if (iVar3 != 0) {
      ppiStack_524 = (int **)0x5002715c;
      (**(code **)(*unaff_EBP + 8))();
      return iVar3;
    }
    puStack_520 = (uint *)&stack0xfffffaf4;
    ppiStack_524 = (int **)&stack0xfffffb00;
    ppiStack_52c = (int **)0x500270c8;
    iVar3 = (**(code **)(*unaff_EBP + 0x30))();
    puStack_530 = (uint *)0x500270d0;
    (**(code **)(*unaff_EBP + 8))();
    puStack_520 = (uint *)unaff_EDI;
    if (iVar3 == -0x7789ff01) break;
    if (iVar3 != 0) {
      ppiStack_524 = (int **)0x500270ee;
      (**(code **)(*unaff_EDI + 8))();
      return iVar3;
    }
  }
  ppiStack_524 = (int **)0x50027173;
  (**(code **)(*puStack_520 + 8))();
  ppiVar12 = local_4ec;
  for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
    *ppiVar12 = (int *)0x0;
    ppiVar12 = ppiVar12 + 1;
  }
  ppiStack_524 = local_4ec;
  local_4ec[0] = (int *)0x6c;
  puStack_528 = (uint *)0x401000;
  ppiStack_52c = (int **)0x50027197;
  (**(code **)(iRam00401000 + 0x58))();
  if ((aiStack_4f8[2] & 0x10000U) != 0) {
    ppiStack_52c = (int **)auStack_4b4;
    puStack_530 = (uint *)0x8;
    puStack_538 = (uint *)0x500271b4;
    (**(code **)(*unaff_ESI + 0x74))();
  }
  if ((uStack_4a8 & 0x28) == 0) {
    return 0;
  }
  ppiStack_52c = &piStack_510;
  puStack_534 = (uint *)0x500271d2;
  iVar3 = (**(code **)(*unaff_EDI + 0x50))();
  if (iVar3 != 0) {
    return iVar3;
  }
  puStack_534 = (uint *)&stack0xfffffb00;
  puStack_538 = puStack_518;
  iVar3 = (**(code **)(*puStack_518 + 0xc))();
  if (iVar3 != 0) {
    return iVar3;
  }
  piVar8 = (int *)((-(uint)(((uint)unaff_EDI & 1) == 0) & 0xf0) + 0x10);
  piVar9 = piVar8;
  iVar3 = (**(code **)(*puStack_520 + 0x10))(puStack_520,0,0,piVar8,auStack_42c);
  if (iVar3 != 0) {
    return iVar3;
  }
  (**(code **)(*puStack_534 + 8))(puStack_534);
  ppuVar13 = &puStack_538;
  iVar3 = (*(code *)(*ppiStack_52c)[0x14])(ppiStack_52c);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = (**(code **)(*piVar9 + 0x18))(piVar9,0,0,piVar8,auStack_44c);
  if (iVar3 != 0) {
    return iVar3;
  }
  (*(code *)(*ppuVar13)[2])(ppuVar13);
  (**(code **)(**(int **)(iStack_5c + 0x34) + 0x14))(*(int **)(iStack_5c + 0x34),0,piVar8);
  return 0;
}


