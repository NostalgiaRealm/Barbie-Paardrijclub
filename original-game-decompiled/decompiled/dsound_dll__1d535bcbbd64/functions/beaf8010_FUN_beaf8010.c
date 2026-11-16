
/* ==== FUN_beaf8010 @ beaf8010 ==== 
 * signature: undefined4 __cdecl FUN_beaf8010(undefined4 param_1, char * param_2)
 * body: beaf8010-beaf80ad
 */

undefined4 __cdecl FUN_beaf8010(undefined4 param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  bool bVar6;
  uint local_4;
  
  bVar6 = &stack0x00000000 == (undefined1 *)0x4;
  iVar1 = 0x10;
  pcVar3 = param_2;
  pcVar4 = &DAT_beb0c710;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar6 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar6);
  if (bVar6) {
    uVar2 = 8;
  }
  else {
    iVar1 = 0x10;
    pcVar3 = param_2;
    pcVar4 = &DAT_beb0c720;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar6 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar6);
    if (bVar6) {
      uVar2 = 8;
    }
    else {
      iVar1 = 0x10;
      pcVar3 = &DAT_beb0c730;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar6 = *param_2 == *pcVar3;
        param_2 = param_2 + 1;
        pcVar3 = pcVar3 + 1;
      } while (bVar6);
      if (!bVar6) {
        return 0x80004001;
      }
      uVar2 = 0;
    }
  }
  uVar5 = 0;
  while ((iVar1 = FUN_beaf7ff0(), -1 < iVar1 && ((local_4 & 3) != 0))) {
    uVar5 = uVar5 + 1;
    if (uVar2 < uVar5) {
      return 0;
    }
  }
  return 0x80004001;
}


