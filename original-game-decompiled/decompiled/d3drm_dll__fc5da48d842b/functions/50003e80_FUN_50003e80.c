
/* ==== FUN_50003e80 @ 50003e80 ==== 
 * signature: undefined4 * __cdecl FUN_50003e80(undefined4 * param_1, char * param_2)
 * body: 50003e80-50003f92
 */

undefined4 * __cdecl FUN_50003e80(undefined4 *param_1,char *param_2)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  bool bVar8;
  
LAB_50003e8c:
  if (param_1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar3 = (undefined4 *)param_1[2];
  bVar7 = puVar3 == (undefined4 *)0x0;
  if (!bVar7) {
    do {
      iVar4 = 0x10;
      pcVar6 = (char *)puVar3[1];
      pcVar5 = param_2;
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar7 = *pcVar6 == *pcVar5;
        pcVar6 = pcVar6 + 1;
        pcVar5 = pcVar5 + 1;
      } while (bVar7);
      if (bVar7) break;
      puVar3 = (undefined4 *)puVar3[3];
      bVar7 = puVar3 == (undefined4 *)0x0;
    } while (!bVar7);
    bVar7 = puVar3 == (undefined4 *)0x0;
    if (!bVar7) {
      return puVar3;
    }
  }
  iVar4 = 0x10;
  pcVar6 = param_2;
  pcVar5 = "";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar7 = *pcVar6 == *pcVar5;
    pcVar6 = pcVar6 + 1;
    pcVar5 = pcVar5 + 1;
  } while (bVar7);
  if (!bVar7) {
    ppuVar1 = &PTR_DAT_5004d030;
    do {
      pcVar6 = *ppuVar1;
      if (pcVar6 == (char *)0x0) {
        if (ppuVar1[1] == (undefined *)0x0) goto LAB_50003ef0;
      }
      else {
        bVar7 = pcVar6 == (char *)0x0;
        iVar4 = 0x10;
        pcVar5 = (char *)*param_1;
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          bVar7 = *pcVar5 == *pcVar6;
          pcVar5 = pcVar5 + 1;
          pcVar6 = pcVar6 + 1;
        } while (bVar7);
        if (bVar7) goto LAB_50003ef0;
      }
      ppuVar1 = ppuVar1 + 1;
    } while( true );
  }
  ppuVar1 = &PTR_FUN_5004d3d8;
  goto LAB_50003f83;
LAB_50003ef0:
  if (*ppuVar1 == (undefined *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar4 = 0x10;
  bVar7 = false;
  pcVar6 = param_2;
  pcVar5 = "";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar7 = *pcVar6 == *pcVar5;
    pcVar6 = pcVar6 + 1;
    pcVar5 = pcVar5 + 1;
  } while (bVar7);
  if (bVar7) {
    param_2 = ppuVar1[1];
  }
  else {
    do {
      ppuVar2 = ppuVar1;
      if (ppuVar2[1] == (char *)0x0) {
        return (undefined4 *)0x0;
      }
      iVar4 = 0x10;
      bVar7 = false;
      pcVar6 = param_2;
      pcVar5 = ppuVar2[1];
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar7 = *pcVar6 == *pcVar5;
        pcVar6 = pcVar6 + 1;
        pcVar5 = pcVar5 + 1;
      } while (bVar7);
      ppuVar1 = ppuVar2 + 1;
    } while (!bVar7);
    if (ppuVar2[1] == (undefined *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar4 = 0x10;
    bVar7 = false;
    pcVar6 = param_2;
    pcVar5 = &DAT_5004b300;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar7 = *pcVar6 == *pcVar5;
      pcVar6 = pcVar6 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar7);
    if (!bVar7) {
      ppuVar1 = &PTR_DAT_5004d190;
      bVar8 = PTR_DAT_5004d190 == (undefined *)0x0;
      bVar7 = bVar8;
      goto joined_r0x50003f67;
    }
    param_2 = *ppuVar2;
  }
  goto LAB_50003e8c;
joined_r0x50003f67:
  if (bVar8) {
LAB_50003f80:
    ppuVar1 = (undefined **)ppuVar1[1];
LAB_50003f83:
    puVar3 = FUN_50003e20((int)param_1,param_2,ppuVar1);
    return puVar3;
  }
  iVar4 = 0x10;
  pcVar6 = *ppuVar1;
  pcVar5 = param_2;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar7 = *pcVar6 == *pcVar5;
    pcVar6 = pcVar6 + 1;
    pcVar5 = pcVar5 + 1;
  } while (bVar7);
  if (bVar7) goto LAB_50003f80;
  ppuVar2 = ppuVar1 + 2;
  ppuVar1 = ppuVar1 + 2;
  bVar8 = *ppuVar2 == (undefined *)0x0;
  bVar7 = false;
  goto joined_r0x50003f67;
}


