
/* ==== FUN_00405750 @ 00405750 ==== 
 * signature: uint __register FUN_00405750(char * param_1, int * param_2)
 * body: 00405750-0040584c
 */

uint FUN_00405750(char *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  uint local_14;
  
  iVar2 = 0;
  uVar7 = 0;
  local_14 = 0;
  pcVar6 = param_1;
  if (param_1 == (char *)0x0) {
    pcVar6 = (char *)0x1;
  }
  else {
    do {
      pcVar5 = pcVar6;
      cVar3 = *pcVar5;
      pcVar6 = pcVar5 + 1;
    } while (cVar3 == ' ');
    if ((cVar3 == '-') || (cVar3 == '+')) {
      cVar3 = *pcVar6;
      pcVar6 = pcVar5 + 2;
    }
    if (cVar3 != '\0') {
      do {
        bVar4 = cVar3 - 0x30;
        if (9 < bVar4) {
          if (bVar4 != 0xfe) goto LAB_004057d8;
          cVar3 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          if (cVar3 != '\0') goto LAB_004057ba;
          goto LAB_00405847;
        }
        cVar3 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        local_14 = (uint)bVar4;
      } while (cVar3 != '\0');
      goto LAB_00405828;
    }
  }
  goto LAB_00405847;
  while( true ) {
    iVar2 = iVar2 + -1;
    cVar3 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    local_14 = (uint)bVar4;
    if (cVar3 == '\0') break;
LAB_004057ba:
    bVar4 = cVar3 - 0x30;
    if (9 < bVar4) goto LAB_004057d8;
  }
LAB_00405828:
  local_14 = FUN_00405858(iVar2 + uVar7);
  iVar2 = 0;
  goto LAB_0040583c;
LAB_004057d8:
  if ((bVar4 == 0x15) || (bVar4 == 0x35)) {
    cVar3 = *pcVar6;
    bVar1 = false;
    if (cVar3 == '-') {
      bVar1 = true;
LAB_004057f5:
      cVar3 = pcVar6[1];
      pcVar5 = pcVar6 + 2;
    }
    else {
      pcVar5 = pcVar6 + 1;
      if (cVar3 == '+') goto LAB_004057f5;
    }
    pcVar6 = pcVar5;
    uVar7 = (uint)(byte)(cVar3 - 0x30U);
    if ((byte)(cVar3 - 0x30U) < 10) {
      cVar3 = *pcVar6;
      while (cVar3 != '\0') {
        pcVar6 = pcVar6 + 1;
        if (9 < (byte)(cVar3 - 0x30U)) goto LAB_00405847;
        uVar7 = uVar7 * 10 + (uint)(byte)(cVar3 - 0x30U);
        cVar3 = *pcVar6;
      }
      if (bVar1) {
        uVar7 = -uVar7;
      }
      iVar2 = (int)(char)iVar2;
      goto LAB_00405828;
    }
  }
LAB_00405847:
  iVar2 = (int)pcVar6 - (int)param_1;
LAB_0040583c:
  *param_2 = iVar2;
  return local_14;
}


