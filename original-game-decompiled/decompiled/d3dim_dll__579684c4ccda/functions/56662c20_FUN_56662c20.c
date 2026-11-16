
/* ==== FUN_56662c20 @ 56662c20 ==== 
 * signature: uint __cdecl FUN_56662c20(undefined4 param_1, int * param_2)
 * body: 56662c20-56662ea6
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint __cdecl FUN_56662c20(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint unaff_EBX;
  uint unaff_EDI;
  int *piVar3;
  uint *puVar4;
  int **ppiVar5;
  int *piVar6;
  int **ppiVar7;
  int *apiStack_1d4 [2];
  int aiStack_1c0 [6];
  uint auStack_1a8 [33];
  uint uStack_124;
  uint uStack_10c;
  int iStack_f4;
  uint auStack_dc [33];
  uint uStack_58;
  uint uStack_40;
  int iStack_c;
  
  apiStack_1d4[1] = aiStack_1c0 + 1;
  apiStack_1d4[0] = param_2;
  uVar1 = (**(code **)(*param_2 + 0x38))();
  if (-1 < (int)uVar1) {
    piVar3 = aiStack_1c0;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar3 = 0;
      piVar3 = piVar3 + 1;
    }
    aiStack_1c0[0] = 0x20;
    uVar1 = (**(code **)(*param_2 + 0x54))();
    if (-1 < (int)uVar1) {
      puVar4 = auStack_1a8;
      for (iVar2 = 0x33; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      auStack_1a8[0] = 0xcc;
      puVar4 = auStack_dc;
      for (iVar2 = 0x33; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      auStack_dc[0] = 0xcc;
      uVar1 = FUN_56664cf0(iStack_c,auStack_1a8,auStack_dc);
      if (-1 < (int)uVar1) {
        if ((auStack_1a8[1] != 0) && ((unaff_EDI & 0x4000) == 0)) {
          return 0x887602eb;
        }
        if ((unaff_EBX & 0x40) != 0) {
          uVar1 = FUN_56662b90(aiStack_1c0[1]);
          if (uVar1 == 0) {
            return 0x88760091;
          }
          if (((uStack_40 & uVar1) == 0) && ((uStack_10c & uVar1) == 0)) {
            return 0x88760091;
          }
        }
        ppiVar7 = apiStack_1d4 + 1;
        piVar3 = (int *)&stack0xfffffe34;
        piVar6 = param_2;
        uVar1 = (**(code **)(*param_2 + 0x30))();
        if ((int)uVar1 < 0) {
          return (uVar1 == 0x887600ff) - 1 & uVar1;
        }
        ppiVar5 = apiStack_1d4;
        for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
          *ppiVar5 = (int *)0x0;
          ppiVar5 = ppiVar5 + 1;
        }
        apiStack_1d4[0] = (int *)0x20;
        uVar1 = (**(code **)(*param_2 + 0x54))(param_2);
        if ((int)uVar1 < 0) {
          (**(code **)(*piVar3 + 8))(piVar3);
          return uVar1;
        }
        uVar1 = (**(code **)(*piVar3 + 0x38))(piVar3,&stack0xfffffe20);
        if ((int)uVar1 < 0) {
          (*(code *)apiStack_1d4[0][2])(apiStack_1d4);
          return uVar1;
        }
        if (aiStack_1c0[0] == 0) {
          if ((iStack_f4 != 0) && (((uint)piVar6 & 0x800) == 0)) {
            (*(code *)apiStack_1d4[0][2])(apiStack_1d4);
            return 0x887602e9;
          }
        }
        else if (((uint)piVar6 & 0x4000) == 0) {
          (*(code *)apiStack_1d4[0][2])(apiStack_1d4);
          return 0x887602ea;
        }
        if (((uint)ppiVar7 & 0x400) != 0) {
          uVar1 = FUN_56662b90(aiStack_1c0);
          if (uVar1 == 0) {
            (*(code *)apiStack_1d4[0][2])(apiStack_1d4);
            return 0x88760091;
          }
          if (((uStack_58 & uVar1) == 0) && ((uStack_124 & uVar1) == 0)) {
            (*(code *)apiStack_1d4[0][2])(apiStack_1d4);
            return 0x88760091;
          }
        }
        (*(code *)apiStack_1d4[0][2])(apiStack_1d4);
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}


