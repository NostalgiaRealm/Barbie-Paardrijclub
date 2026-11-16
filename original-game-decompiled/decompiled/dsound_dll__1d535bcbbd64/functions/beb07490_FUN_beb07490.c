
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


