
/* ==== FUN_2001f41d @ 2001f41d ==== 
 * signature: int __fastcall FUN_2001f41d(int * param_1, int * param_2)
 * body: 2001f41d-2001f41f
 */

int __fastcall FUN_2001f41d(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int aiStack_800 [512];
  
  bVar4 = false;
  aiStack_800[1] = 0;
  uVar5 = param_2[1];
  piVar7 = param_2;
  piVar9 = aiStack_800;
  do {
    iVar1 = (piVar7[1] & 1U) + 8 + piVar7[1];
    piVar6 = (int *)(iVar1 + (int)piVar7);
    if (piVar7 == param_1) {
      uVar10 = (int)param_2 + ((uVar5 + (uVar5 & 1) + 8) - (int)piVar6);
      for (uVar5 = uVar10 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *piVar7 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
      }
      for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(char *)piVar7 = (char)*piVar6;
        piVar6 = (int *)((int)piVar6 + 1);
        piVar7 = (int *)((int)piVar7 + 1);
      }
      if (piVar9 == aiStack_800) {
        return iVar1;
      }
      do {
        iVar3 = *piVar9;
        piVar9 = piVar9 + -2;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) - iVar1;
      } while (piVar9 != aiStack_800);
      return iVar1;
    }
    if ((*piVar7 == 0x5453494c) || (*piVar7 == 0x46464952)) {
      piVar9[2] = (int)piVar7;
      piVar8 = piVar9 + 2;
      piVar7 = piVar7 + 3;
      piVar9[3] = (int)piVar6;
    }
    else {
      do {
        piVar2 = (int *)piVar9[1];
        piVar7 = piVar6;
        piVar8 = piVar9;
        if ((piVar6 < piVar2) || (piVar9 == aiStack_800)) goto LAB_2001f496;
        piVar9 = piVar9 + -2;
        piVar6 = piVar2;
      } while (piVar9 != aiStack_800);
      bVar4 = true;
      piVar7 = piVar2;
      piVar8 = piVar9;
    }
LAB_2001f496:
    piVar9 = piVar8;
    if (bVar4) {
      return 0;
    }
  } while( true );
}


