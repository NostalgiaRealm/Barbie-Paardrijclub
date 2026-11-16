
/* ==== FUN_5002cce0 @ 5002cce0 ==== 
 * signature: int __cdecl FUN_5002cce0(undefined4 * param_1, int param_2, undefined4 * param_3)
 * body: 5002cce0-5002cf92
 */

int __cdecl FUN_5002cce0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_EBP;
  int *unaff_ESI;
  char *pcVar5;
  undefined4 **ppuVar6;
  char *pcVar7;
  undefined4 *puVar8;
  bool bVar9;
  undefined4 *local_13c [20];
  int iStack_ec;
  uint auStack_e4 [18];
  char acStack_9c [48];
  undefined4 local_6c [25];
  int *piStack_8;
  undefined4 *puStack_4;
  
  *param_3 = 0;
  ppuVar6 = local_13c;
  for (iVar3 = 0x34; iVar3 != 0; iVar3 = iVar3 + -1) {
    *ppuVar6 = (undefined4 *)0x0;
    ppuVar6 = ppuVar6 + 1;
  }
  local_13c[0] = param_1;
  if (param_1[0x30] == 0) {
    puVar8 = local_6c;
    for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    local_6c[0] = 0x6c;
    iVar3 = (**(code **)(*(int *)param_1[0x31] + 0x58))((int *)param_1[0x31],local_6c);
    if (iVar3 != 0) {
      return iVar3;
    }
    FUN_50029c00(local_13c + 1,(int)local_6c);
  }
  else {
    FUN_50029e70(local_13c + 1,param_1[0x30]);
  }
  auStack_e4[1] = 0;
  auStack_e4[2] = 0x7fffffff;
  (**(code **)(**(int **)(param_2 + 0x1ec) + 0x38))
            (*(int **)(param_2 + 0x1ec),FUN_5002cfa0,local_13c);
  piVar1 = (int *)param_1[0x31];
  if (((piVar1 != (int *)0x0) && (param_1[0x27] == param_1[0x32])) && (iStack_ec != 0)) {
    (**(code **)(*piVar1 + 4))(piVar1);
    *puStack_4 = param_1[0x31];
    return 0;
  }
  iVar3 = param_1[0x36];
  do {
    if (iVar3 == 0) {
      uVar2 = FUN_50010e20((int *)&stack0xfffffeb0,0x3c);
      if (uVar2 != 0) {
        return DAT_50051afc;
      }
      uVar2 = FUN_500297e0(param_1,param_2,auStack_e4,0x18,(undefined4 *)&stack0xfffffeb4);
      if (uVar2 == 0) {
        iRam00000008 = param_2;
        piRam0000000c = *(int **)(param_2 + 0x170);
        pcVar5 = acStack_9c;
        puVar8 = (undefined4 *)0x1c;
        piRam00000010 = unaff_ESI;
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar8 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          puVar8 = puVar8 + 1;
        }
        iVar3 = FUN_50035e30(param_2,FUN_5002ccd0,0);
        if (iVar3 == 0) {
          iRam00000004 = param_1[0x36];
          if (iRam00000004 != 0) {
            *(undefined4 *)param_1[0x36] = 4;
          }
          param_1[0x36] = 0;
          puRam00000000 = param_1 + 0x36;
          (**(code **)(*piRam0000000c + 4))(piRam0000000c);
          (*(code *)param_1[0x37])(0);
          *piStack_8 = unaff_EBP;
          return 0;
        }
        FUN_50010ea0(0);
        (**(code **)(*unaff_ESI + 8))(unaff_ESI);
        return DAT_50051afc;
      }
      FUN_50010ea0(0);
      return DAT_50051afc;
    }
    if ((*(int *)(iVar3 + 0xc) == *(int *)(param_2 + 0x170)) && (*(int *)(iVar3 + 8) == param_2)) {
      iVar4 = 0x20;
      bVar9 = true;
      pcVar5 = (char *)(iVar3 + 0x1c);
      pcVar7 = acStack_9c;
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar9 = *pcVar5 == *pcVar7;
        pcVar5 = pcVar5 + 1;
        pcVar7 = pcVar7 + 1;
      } while (bVar9);
      if ((bVar9) && (*(int *)(iVar3 + 0x14) == param_1[0x27])) {
        (**(code **)(**(int **)(iVar3 + 0x10) + 4))(*(int **)(iVar3 + 0x10));
        *puStack_4 = *(undefined4 *)(unaff_EBP + 0x10);
        return 0;
      }
    }
    iVar3 = *(int *)(iVar3 + 4);
  } while( true );
}


