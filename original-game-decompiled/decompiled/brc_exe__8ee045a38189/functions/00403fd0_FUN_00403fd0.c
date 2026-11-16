
/* ==== FUN_00403fd0 @ 00403fd0 ==== 
 * signature: undefined4 __thiscall FUN_00403fd0(void * this, char * param_1)
 * body: 00403fd0-0040414a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * __thiscall FUN_00403fd0(void *this,char *param_1)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
  BOOL BVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  short sVar8;
  char *pcVar9;
  char *pcVar10;
  
  iVar5 = -1;
  pcVar3 = param_1;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  sVar8 = ~(ushort)iVar5 - 1;
  FUN_0045f020(&DAT_00809900,~(ushort)iVar5);
  uVar6 = 0xffffffff;
  do {
    pcVar3 = param_1;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar3 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar3;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar3 = pcVar3 + -uVar6;
  pcVar10 = DAT_00809900;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar10 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar10 = pcVar10 + 1;
  }
  iVar5 = -1;
  pcVar3 = &DAT_00800420;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  sVar2 = (~(ushort)iVar5 - 1) + sVar8;
  _DAT_00809904 = sVar8;
  FUN_0045f020(&DAT_00809900,sVar2 + 1);
  uVar6 = 0xffffffff;
  pcVar3 = &DAT_00800420;
  do {
    pcVar10 = pcVar3;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar10 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar10;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  iVar5 = -1;
  pcVar3 = DAT_00809900;
  do {
    pcVar9 = pcVar3;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar9 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar9;
  } while (cVar1 != '\0');
  pcVar3 = pcVar10 + -uVar6;
  pcVar10 = pcVar9 + -1;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar10 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar10 = pcVar10 + 1;
  }
  _DAT_00809904 = sVar2;
  FUN_0045f020(&DAT_008098f8,sVar2 + 1);
  pcVar3 = DAT_00809900;
  if (DAT_00809900 == (char *)0x0) {
    pcVar3 = &DAT_008098d4;
  }
  uVar6 = 0xffffffff;
  do {
    pcVar10 = pcVar3;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar10 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar10;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar3 = pcVar10 + -uVar6;
  pcVar10 = DAT_008098f8;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar10 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar10 = pcVar10 + 1;
  }
  iVar5 = -1;
  pcVar3 = s_photos_omt_00800414;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  sVar8 = (~(ushort)iVar5 - 1) + sVar2;
  DAT_008098fc._0_2_ = sVar2;
  FUN_0045f020(&DAT_008098f8,sVar8 + 1);
  uVar6 = 0xffffffff;
  pcVar3 = s_photos_omt_00800414;
  do {
    pcVar10 = pcVar3;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar10 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar10;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  iVar5 = -1;
  pcVar3 = DAT_008098f8;
  do {
    pcVar9 = pcVar3;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar9 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar9;
  } while (cVar1 != '\0');
  pcVar3 = pcVar10 + -uVar6;
  pcVar10 = pcVar9 + -1;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar10 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar10 = pcVar10 + 1;
  }
  pcVar3 = DAT_00809900;
  if (DAT_00809900 == (char *)0x0) {
    pcVar3 = &DAT_008098d4;
  }
  DAT_008098fc._0_2_ = sVar8;
  BVar4 = CreateDirectoryA(pcVar3,(LPSECURITY_ATTRIBUTES)0x0);
  if (BVar4 == 0) {
    OutputDebugStringA(s_BarbieCamera__BarbieCamera_____u_008003cc);
    OutputDebugStringA(&DAT_008002d0);
  }
  return this;
}


