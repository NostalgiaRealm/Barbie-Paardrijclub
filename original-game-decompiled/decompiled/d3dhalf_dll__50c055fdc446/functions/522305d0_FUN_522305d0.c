
/* ==== FUN_522305d0 @ 522305d0 ==== 
 * signature: int __cdecl FUN_522305d0(undefined4 * param_1, uint param_2, undefined4 * param_3)
 * body: 522305d0-52230a60
 */

int __cdecl FUN_522305d0(undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  int *unaff_EBX;
  int *piVar3;
  int **ppiVar4;
  int *unaff_EBP;
  uint uVar5;
  int *unaff_EDI;
  int **ppiVar6;
  uint *puVar7;
  undefined4 *puVar8;
  int **ppiVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int iStack_584;
  int *piStack_580;
  int *piStack_57c;
  int *piStack_574;
  int **ppiStack_570;
  int *local_55c;
  int *local_558 [5];
  uint local_544;
  int iStack_51c;
  int *local_4d8 [9];
  uint uStack_4b4;
  int iStack_4ac;
  int *piStack_498;
  uint auStack_494 [17];
  uint uStack_450;
  undefined1 auStack_428 [32];
  int aiStack_408 [258];
  
  local_544 = 0;
  if (param_2 != 0) {
    do {
      ppiStack_570 = local_558;
      piStack_574 = (int *)param_3[1];
      piStack_57c = (int *)0x5223060b;
      iVar1 = D3DHAL_TextureGetSurf(param_1);
      if (iVar1 != 0) {
        return -0x7789fd2b;
      }
      ppiStack_570 = &local_55c;
      piStack_574 = (int *)*param_3;
      piStack_57c = (int *)0x5223062b;
      iVar1 = D3DHAL_TextureGetSurf(param_1);
      if (iVar1 != 0) {
        return -0x7789fd2b;
      }
      ppiVar6 = local_4d8;
      for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
        *ppiVar6 = (int *)0x0;
        ppiVar6 = ppiVar6 + 1;
      }
      ppiStack_570 = local_4d8;
      local_4d8[0] = (int *)0x6c;
      piStack_574 = local_55c;
      iVar1 = (**(code **)(*local_55c + 0x58))();
      if (iVar1 != 0) {
        return -0x7789fd2b;
      }
      piVar3 = (int *)0x100;
      if ((auStack_494[0] & 0x20) == 0) {
        piVar3 = (int *)((auStack_494[0] & 8) * 2);
      }
      if (piVar3 != (int *)0x0) {
        piStack_580 = (int *)0x522306a3;
        iVar1 = (**(code **)(*unaff_EBX + 0x50))();
        if (iVar1 == 0) {
          piVar10 = aiStack_408;
          piStack_580 = (int *)0x0;
          iStack_584 = 0;
          piStack_57c = piVar3;
          iVar1 = (**(code **)(*local_55c + 0x10))(local_55c);
          if (iVar1 != 0) {
            (*(code *)(*ppiStack_570)[2])();
            return -0x7789fd2b;
          }
          ppiVar6 = ppiStack_570;
          (*(code *)(*ppiStack_570)[2])();
          iVar1 = (**(code **)(*piStack_57c + 0x50))(piStack_57c,&ppiStack_570);
          if (iVar1 != 0) {
            return -0x7789fd2b;
          }
          iVar1 = (**(code **)(*piVar10 + 0x18))(piVar10,0,0,piVar3,auStack_428);
          if (iVar1 != 0) {
            (*(code *)(*ppiVar6)[2])(ppiVar6);
            return -0x7789fd2b;
          }
          (*(code *)(*ppiVar6)[2])();
        }
        else if (iVar1 != -0x7789fdc4) {
          return -0x7789fd2b;
        }
      }
      piStack_57c = (int *)0x52230733;
      (**(code **)(*unaff_EBX + 4))();
      piStack_580 = (int *)0x5223073d;
      (**(code **)(*unaff_EDI + 4))();
      while( true ) {
        piStack_580 = (int *)0x0;
        iStack_584 = 0x1000000;
        piVar10 = unaff_EBP;
        piVar11 = unaff_EDI;
        iVar1 = (**(code **)(*unaff_EBP + 0x14))(unaff_EBP,0,unaff_EDI,0);
        if ((iVar1 == -0x7fffbfff) &&
           (((piVar3 == (int *)0x10 || (piVar3 == (int *)0x4)) || (piVar3 == (int *)0x2)))) {
          puVar7 = auStack_494;
          for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar7 = 0;
            puVar7 = puVar7 + 1;
          }
          puVar8 = (undefined4 *)&stack0xfffffa94;
          for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar8 = 0;
            puVar8 = puVar8 + 1;
          }
          piVar13 = (int *)0x0;
          piVar12 = (int *)0x1;
          auStack_494[0] = 0x6c;
          piVar11 = piStack_580;
          iVar1 = (**(code **)(*piStack_580 + 100))(piStack_580,0,auStack_494);
          if (iVar1 != 0) {
            (**(code **)(*piVar10 + 8))(piVar10);
            (**(code **)(*piVar12 + 8))(piVar12);
            return iVar1;
          }
          ppiVar6 = &piStack_580;
          piVar10 = (int *)0x1;
          iVar1 = (**(code **)(*piVar13 + 100))(piVar13);
          if (iVar1 != 0) {
            (**(code **)(*piVar11 + 0x80))(piVar11,0);
            (**(code **)(*piVar10 + 8))(piVar10);
            (**(code **)(iRam00000000 + 8))(0);
            return iVar1;
          }
          if (piVar3 == (int *)0x2) {
            uStack_450 = iStack_51c + 7U >> 3;
          }
          else if (piVar3 == (int *)0x4) {
            uStack_450 = iStack_51c + 3U >> 2;
          }
          else if (piVar3 == (int *)0x10) {
            uStack_450 = iStack_51c + 1U >> 1;
          }
          uVar5 = 0;
          ppiVar4 = ppiStack_570;
          if (uStack_4b4 != 0) {
            do {
              uVar5 = uVar5 + 1;
              piVar3 = piStack_498;
              ppiVar9 = ppiVar4;
              for (uVar2 = uStack_450 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
                *ppiVar9 = (int *)*piVar3;
                piVar3 = piVar3 + 1;
                ppiVar9 = ppiVar9 + 1;
              }
              for (uVar2 = uStack_450 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
                *(char *)ppiVar9 = (char)*piVar3;
                piVar3 = (int *)((int)piVar3 + 1);
                ppiVar9 = (int **)((int)ppiVar9 + 1);
              }
              piStack_498 = (int *)((int)piStack_498 + iStack_4ac);
              ppiVar4 = (int **)((int)ppiVar4 + iStack_584);
            } while (uVar5 < uStack_4b4);
          }
          (**(code **)(*piVar11 + 0x80))(piVar11,0);
          (*(code *)(*ppiVar6)[0x20])(ppiVar6,0);
          return 0;
        }
        if (iVar1 != 0) {
          return iVar1;
        }
        piStack_574 = (int *)0x401000;
        piVar12 = piStack_580;
        iVar1 = (**(code **)(*piStack_580 + 0x30))(piStack_580,&piStack_574,&ppiStack_570);
        (**(code **)(*piVar11 + 8))(piVar11);
        if (iVar1 == -0x7789ff01) break;
        if (iVar1 != 0) {
          (**(code **)(*piVar10 + 8))(piVar10);
          return -0x7789fd2b;
        }
        iStack_584 = 0x401000;
        iVar1 = (**(code **)(*piVar10 + 0x30))(piVar10,&iStack_584,&piStack_580);
        (**(code **)(*piVar12 + 8))(piVar12);
        if (iVar1 == -0x7789ff01) {
          iStack_584 = 0x52230a51;
          (**(code **)(*unaff_EDI + 8))();
          return -0x7789fd2b;
        }
        unaff_EBP = local_558[0];
        if (iVar1 != 0) {
          iStack_584 = 0x5223080c;
          (**(code **)(*unaff_EDI + 8))();
          return -0x7789fd2b;
        }
      }
      param_3 = param_3 + 2;
      (**(code **)(*piVar10 + 8))(piVar10);
      local_544 = local_544 + 1;
    } while (local_544 < param_2);
  }
  return 0;
}


