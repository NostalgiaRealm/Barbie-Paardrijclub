
/* ==== FUN_70001ce0 @ 70001ce0 ==== 
 * signature: undefined * * __stdcall FUN_70001ce0(char * param_1, undefined4 * param_2)
 * body: 70001ce0-70001d44
 */

undefined ** FUN_70001ce0(char *param_1,undefined4 *param_2)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  
  ppuVar2 = (undefined **)FUN_70008390(param_1,0x10);
  if (-1 < (int)ppuVar2) {
    iVar4 = 0;
    pbVar5 = DirectInputData_70001c00;
    ppuVar1 = ppuVar2;
    do {
      bVar9 = ppuVar1 == (undefined **)0x0;
      iVar3 = 0x10;
      pcVar7 = param_1;
      pcVar8 = *(char **)pbVar5;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar9 = *pcVar7 == *pcVar8;
        pcVar7 = pcVar7 + 1;
        pcVar8 = pcVar8 + 1;
      } while (bVar9);
      if (bVar9) {
        *param_2 = *(undefined4 *)(DirectInputData_70001c00 + iVar4 * 0xc + 8);
        return ppuVar2;
      }
      pbVar6 = pbVar5 + 0xc;
      iVar4 = iVar4 + 1;
      ppuVar1 = (undefined **)(pbVar5 + -0x70001ccc);
      pbVar5 = pbVar6;
    } while (pbVar6 < DirectInputData_70001cd8);
    ppuVar2 = (undefined **)0x80040154;
    *param_2 = 0;
  }
  return ppuVar2;
}


