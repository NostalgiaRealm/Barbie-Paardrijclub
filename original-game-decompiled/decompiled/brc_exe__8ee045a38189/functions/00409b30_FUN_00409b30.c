
/* ==== FUN_00409b30 @ 00409b30 ==== 
 * signature: undefined __stdcall FUN_00409b30(void)
 * body: 00409b30-00409b8d
 */

void FUN_00409b30(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar2 = -1;
  pcVar5 = s_Saved_Games__00800d58;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  DAT_00809a58 = (char *)0x0;
  DAT_00809a5c._0_2_ = 0;
  FUN_0045f020(&DAT_00809a58,~(ushort)iVar2);
  uVar3 = 0xffffffff;
  pcVar5 = s_Saved_Games__00800d58;
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar6 + -uVar3;
  pcVar6 = DAT_00809a58;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  DAT_00809a5c._0_2_ = ~(ushort)iVar2 - 1;
  return;
}


