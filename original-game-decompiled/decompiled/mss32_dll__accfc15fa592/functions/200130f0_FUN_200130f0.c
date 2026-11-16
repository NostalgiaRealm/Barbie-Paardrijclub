
/* ==== FUN_200130f0 @ 200130f0 ==== 
 * signature: int __stdcall FUN_200130f0(int param_1)
 * body: 200130f0-2001325d
 */

int FUN_200130f0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  
  piVar1 = (int *)(param_1 + 0xc);
  uVar6 = 0xffffffff;
  uVar7 = 8;
  FUN_20011130(piVar1);
  iVar3 = 0x7fffffff;
  piVar2 = (int *)(param_1 + 0x38);
  do {
    if ((((uVar7 != 9) && (*piVar2 != 1)) && (*piVar2 != 2)) && (piVar2[0x50] < iVar3)) {
      iVar3 = piVar2[0x50];
      uVar6 = uVar7;
    }
    piVar2 = piVar2 + -1;
    uVar7 = uVar7 - 1;
  } while (0 < (int)uVar7);
  if (uVar6 == 0xffffffff) {
    uVar7 = 8;
    piVar2 = (int *)(param_1 + 0x178);
    do {
      if (((uVar7 != 9) && (piVar2[-0x50] != 1)) && (*piVar2 < iVar3)) {
        iVar3 = *piVar2;
        uVar6 = uVar7;
      }
      piVar2 = piVar2 + -1;
      uVar7 = uVar7 - 1;
    } while (0 < (int)uVar7);
    if (uVar6 == 0xffffffff) {
      FUN_20011150(piVar1);
      return 0;
    }
  }
  FUN_200116a0(param_1,uVar6 | 0xb0,0x40,0);
  iVar4 = *(int *)(param_1 + 0x10);
  for (iVar3 = *(int *)(param_1 + 0x14); iVar3 != 0; iVar3 = iVar3 + -1) {
    if (*(int *)(iVar4 + 8) != 1) {
      puVar8 = (uint *)(iVar4 + 0x65c);
      iVar5 = 0x20;
      do {
        uVar7 = *puVar8;
        if ((uVar7 != 0xffffffff) && (*(uint *)(iVar4 + 0x98 + uVar7 * 4) == uVar6)) {
          FUN_20011250(iVar4,uVar7 | 0x80,puVar8[0x20],0,0);
          *puVar8 = 0xffffffff;
        }
        puVar8 = puVar8 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    iVar4 = iVar4 + 0x82c;
  }
  *(undefined4 *)(param_1 + 0x118 + uVar6 * 4) = *(undefined4 *)(param_1 + 0x18 + uVar6 * 4);
  *(undefined4 *)(param_1 + 0x18 + uVar6 * 4) = 1;
  *(undefined4 *)(param_1 + 0x58 + uVar6 * 4) = 0;
  *(undefined4 *)(param_1 + 0x98 + uVar6 * 4) = *(undefined4 *)(param_1 + 0xd8 + uVar6 * 4);
  FUN_20011150(piVar1);
  return uVar6 + 1;
}


