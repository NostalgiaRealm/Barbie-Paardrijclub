
/* ==== FUN_70008c30 @ 70008c30 ==== 
 * signature: uint __stdcall FUN_70008c30(int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 70008c30-70008cee
 */

uint FUN_70008c30(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  
  uVar6 = FUN_70007aa0(0x38,param_2);
  if ((int)uVar6 < 0) {
    return uVar6;
  }
  puVar2 = (undefined4 *)*param_2;
  iVar7 = param_1[3];
  uVar3 = *param_3;
  puVar2[0xc] = param_3;
  puVar2[0xb] = iVar7;
  piVar8 = param_3 + 1;
  *puVar2 = 8;
  puVar2[1] = uVar3;
  InterlockedIncrement(puVar2 + 0xd);
  FUN_70001050();
  if (*piVar8 == 0) {
    uVar6 = FUN_70007a40(*param_1 << 2,piVar8);
    if (-1 < (int)uVar6) {
      iVar7 = param_1[1];
      if (iVar7 != 0) {
        iVar4 = *piVar8;
        piVar8 = (int *)(param_1[2] + 4);
        do {
          piVar1 = piVar8 + 1;
          iVar5 = *piVar8;
          piVar8 = piVar8 + 4;
          iVar7 = iVar7 + -1;
          *(int *)(iVar4 + iVar5 * 4) = *piVar1;
        } while (iVar7 != 0);
      }
      goto LAB_70008cbb;
    }
  }
  else {
    uVar6 = 0;
LAB_70008cbb:
    if (-1 < (int)uVar6) {
      puVar2[9] = DAT_700103dc;
      DAT_700103dc = puVar2;
      *param_2 = puVar2;
      goto LAB_70008ce1;
    }
  }
  FUN_70007a40(0,param_2);
LAB_70008ce1:
  FUN_70001060();
  return uVar6;
}


