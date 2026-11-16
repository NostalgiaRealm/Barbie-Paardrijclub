
/* ==== FUN_50034860 @ 50034860 ==== 
 * signature: undefined __cdecl FUN_50034860(int * param_1, undefined * * param_2)
 * body: 50034860-50034aa4
 */

void __cdecl FUN_50034860(int *param_1,undefined **param_2)

{
  undefined *puVar1;
  undefined **ppuVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  
  ppuVar3 = param_2;
  if (((undefined **)param_2[1] != &PTR_LOOP_5004fb58) &&
     ((undefined **)param_2[2] != &PTR_LOOP_5004fb58)) {
    ppuVar3 = (undefined **)FUN_50034ad0(param_2);
  }
  ppuVar4 = (undefined **)ppuVar3[1];
  if ((ppuVar4 == &PTR_LOOP_5004fb58) &&
     (ppuVar4 = (undefined **)ppuVar3[2], ppuVar4 == &PTR_LOOP_5004fb58)) {
    ppuVar4 = &PTR_LOOP_5004fb58;
  }
  puVar1 = ppuVar3[3];
  if (ppuVar3 == param_2) {
    ppuVar2 = (undefined **)*ppuVar3;
    if (ppuVar2 == &PTR_LOOP_5004fb58) {
      *param_1 = (int)ppuVar4;
    }
    else if ((undefined **)ppuVar2[1] == ppuVar3) {
      ppuVar2[1] = (undefined *)ppuVar4;
    }
    else {
      ppuVar2[2] = (undefined *)ppuVar4;
    }
    *ppuVar4 = *ppuVar3;
  }
  else {
    *(undefined ***)param_2[1] = ppuVar3;
    ppuVar3[1] = param_2[1];
    if ((undefined **)param_2[2] == ppuVar3) {
      *ppuVar4 = (undefined *)ppuVar3;
    }
    else {
      *ppuVar4 = *ppuVar3;
      *(undefined ***)(*ppuVar3 + 4) = ppuVar4;
      *(undefined ***)param_2[2] = ppuVar3;
      ppuVar3[2] = param_2[2];
    }
    ppuVar2 = (undefined **)*param_2;
    if (ppuVar2 == &PTR_LOOP_5004fb58) {
      *param_1 = (int)ppuVar3;
    }
    else if ((undefined **)ppuVar2[1] == param_2) {
      ppuVar2[1] = (undefined *)ppuVar3;
    }
    else {
      ppuVar2[2] = (undefined *)ppuVar3;
    }
    *ppuVar3 = *param_2;
    ppuVar3[3] = param_2[3];
  }
  if (puVar1 == (undefined *)0x1) {
    if ((undefined **)*param_1 != ppuVar4) {
      do {
        if (ppuVar4[3] != (undefined *)0x1) break;
        ppuVar3 = *(undefined ***)(*ppuVar4 + 4);
        if (ppuVar4 == ppuVar3) {
          ppuVar3 = *(undefined ***)(*ppuVar4 + 8);
          if (ppuVar3[3] == (undefined *)0x0) {
            ppuVar3[3] = (undefined *)0x1;
            *(undefined4 *)(*ppuVar4 + 0xc) = 0;
            FUN_50034760(param_1,(int *)*ppuVar4);
            ppuVar3 = *(undefined ***)(*ppuVar4 + 8);
          }
          if ((*(int *)(ppuVar3[1] + 0xc) != 1) || (*(int *)(ppuVar3[2] + 0xc) != 1)) {
            if (*(int *)(ppuVar3[2] + 0xc) == 1) {
              *(undefined4 *)(ppuVar3[1] + 0xc) = 1;
              ppuVar3[3] = (undefined *)0x0;
              FUN_500347b0(param_1,(int *)ppuVar3);
              ppuVar3 = *(undefined ***)(*ppuVar4 + 8);
            }
            ppuVar3[3] = *(undefined **)(*ppuVar4 + 0xc);
            *(undefined4 *)(*ppuVar4 + 0xc) = 1;
            *(undefined4 *)(ppuVar3[2] + 0xc) = 1;
            FUN_50034760(param_1,(int *)*ppuVar4);
            break;
          }
        }
        else {
          if (ppuVar3[3] == (undefined *)0x0) {
            ppuVar3[3] = (undefined *)0x1;
            *(undefined4 *)(*ppuVar4 + 0xc) = 0;
            FUN_500347b0(param_1,(int *)*ppuVar4);
            ppuVar3 = *(undefined ***)(*ppuVar4 + 4);
          }
          if ((*(int *)(ppuVar3[1] + 0xc) != 1) || (*(int *)(ppuVar3[2] + 0xc) != 1)) {
            if (*(int *)(ppuVar3[1] + 0xc) == 1) {
              *(undefined4 *)(ppuVar3[2] + 0xc) = 1;
              ppuVar3[3] = (undefined *)0x0;
              FUN_50034760(param_1,(int *)ppuVar3);
              ppuVar3 = *(undefined ***)(*ppuVar4 + 4);
            }
            ppuVar3[3] = *(undefined **)(*ppuVar4 + 0xc);
            *(undefined4 *)(*ppuVar4 + 0xc) = 1;
            *(undefined4 *)(ppuVar3[1] + 0xc) = 1;
            FUN_500347b0(param_1,(int *)*ppuVar4);
            break;
          }
        }
        ppuVar3[3] = (undefined *)0x0;
        ppuVar4 = (undefined **)*ppuVar4;
      } while ((undefined **)*param_1 != ppuVar4);
    }
    ppuVar4[3] = (undefined *)0x1;
  }
  PTR_LOOP_5004fb58 = (undefined *)&PTR_LOOP_5004fb58;
  DAT_5004fb64 = 1;
  FUN_50034ab0((int)param_1,param_2);
  return;
}


