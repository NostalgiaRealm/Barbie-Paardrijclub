
/* ==== FUN_50034510 @ 50034510 ==== 
 * signature: undefined4 __cdecl FUN_50034510(int * param_1, int param_2, int param_3, undefined4 * param_4)
 * body: 50034510-500346ad
 */

undefined4 __cdecl FUN_50034510(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  int *piVar6;
  undefined **ppuVar7;
  int *local_c;
  int local_8;
  code *local_4;
  
  ppuVar7 = &PTR_LOOP_5004fb58;
  local_4 = (code *)param_1[1];
  iVar3 = param_1[2];
  ppuVar5 = (undefined **)*param_1;
  local_8 = iVar3;
  if ((undefined **)*param_1 != &PTR_LOOP_5004fb58) {
    do {
      ppuVar7 = ppuVar5;
      iVar3 = (*local_4)(local_8,param_2,ppuVar7[4]);
      if (iVar3 < 0) {
        ppuVar5 = (undefined **)ppuVar7[1];
      }
      else {
        ppuVar5 = (undefined **)ppuVar7[2];
      }
    } while (ppuVar5 != &PTR_LOOP_5004fb58);
  }
  iVar4 = FUN_500346b0((int)param_1,&local_c);
  if (iVar4 != 0) {
    return DAT_50051afc;
  }
  local_c[4] = param_2;
  local_c[5] = param_3;
  *local_c = (int)ppuVar7;
  if (ppuVar7 == &PTR_LOOP_5004fb58) {
    *param_1 = (int)local_c;
  }
  else if (iVar3 < 0) {
    ppuVar7[1] = (undefined *)local_c;
  }
  else {
    ppuVar7[2] = (undefined *)local_c;
  }
  piVar6 = local_c;
  if ((int *)*param_1 != local_c) {
    do {
      piVar1 = (int *)*piVar6;
      if (piVar1[3] != 0) break;
      piVar2 = *(int **)(*piVar1 + 4);
      if (piVar2 == piVar1) {
        iVar3 = *(int *)(*piVar1 + 8);
        if (*(int *)(iVar3 + 0xc) == 0) {
          piVar1[3] = 1;
          *(undefined4 *)(iVar3 + 0xc) = 1;
          *(undefined4 *)(*(int *)*piVar6 + 0xc) = 0;
          piVar6 = *(int **)*piVar6;
        }
        else {
          if ((int *)piVar1[2] == piVar6) {
            FUN_50034760(param_1,piVar1);
            piVar6 = piVar1;
          }
          *(undefined4 *)(*piVar6 + 0xc) = 1;
          *(undefined4 *)(*(int *)*piVar6 + 0xc) = 0;
          FUN_500347b0(param_1,*(int **)*piVar6);
        }
      }
      else if (piVar2[3] == 0) {
        piVar1[3] = 1;
        piVar2[3] = 1;
        *(undefined4 *)(*(int *)*piVar6 + 0xc) = 0;
        piVar6 = *(int **)*piVar6;
      }
      else {
        if ((int *)piVar1[1] == piVar6) {
          FUN_500347b0(param_1,piVar1);
          piVar6 = piVar1;
        }
        *(undefined4 *)(*piVar6 + 0xc) = 1;
        *(undefined4 *)(*(int *)*piVar6 + 0xc) = 0;
        FUN_50034760(param_1,*(int **)*piVar6);
      }
    } while ((int *)*param_1 != piVar6);
  }
  *(undefined4 *)(*param_1 + 0xc) = 1;
  DAT_5004fb64 = 1;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = local_c;
  }
  return 0;
}


