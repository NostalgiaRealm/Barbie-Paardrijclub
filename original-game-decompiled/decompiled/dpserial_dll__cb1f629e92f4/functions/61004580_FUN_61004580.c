
/* ==== FUN_61004580 @ 61004580 ==== 
 * signature: SIZE_T * __cdecl FUN_61004580(SIZE_T * param_1, char * param_2)
 * body: 61004580-6100461f
 */

SIZE_T * __cdecl FUN_61004580(SIZE_T *param_1,char *param_2)

{
  char cVar1;
  SIZE_T *pSVar2;
  uint uVar3;
  uint uVar4;
  SIZE_T *pSVar5;
  char *pcVar6;
  SIZE_T *pSVar7;
  
  if (param_2 == (char *)0x0) {
    param_2 = &DAT_61008cf8;
  }
  uVar3 = 0xffffffff;
  pcVar6 = param_2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  pSVar2 = FUN_61004c70(param_1,~uVar3 + 0x70);
  if (pSVar2 == (SIZE_T *)0x0) {
    return (SIZE_T *)0x0;
  }
  pSVar2[4] = 0x10;
  pSVar2[5] = 2;
  pSVar2[1] = 1;
  pSVar2[6] = 1;
  pSVar2[7] = 0;
  pSVar2[0xc] = 0;
  pSVar2[0xd] = 0;
  pSVar2[9] = 0;
  pSVar2[10] = 0;
  pSVar2[8] = 0;
  uVar4 = 0xffffffff;
  pSVar2[0xb] = 0;
  pSVar2[0xe] = ~uVar3;
  pSVar2[0xf] = 0x70;
  do {
    pcVar6 = param_2;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar6 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar6;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pSVar5 = (SIZE_T *)(pcVar6 + -uVar4);
  pSVar7 = pSVar2 + 0x1c;
  for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pSVar7 = *pSVar5;
    pSVar5 = pSVar5 + 1;
    pSVar7 = pSVar7 + 1;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(char *)pSVar7 = (char)*pSVar5;
    pSVar5 = (SIZE_T *)((int)pSVar5 + 1);
    pSVar7 = (SIZE_T *)((int)pSVar7 + 1);
  }
  return pSVar2;
}


