
/* ==== FUN_0045f0f0 @ 0045f0f0 ==== 
 * signature: undefined __fastcall FUN_0045f0f0(undefined4 * param_1)
 * body: 0045f0f0-0045f165
 */

void __fastcall FUN_0045f0f0(undefined4 *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char local_40 [64];
  
  FUN_007de09e(local_40,(byte *)&PTR_LAB_00646c23_2_00807814);
  uVar2 = 0xffffffff;
  pcVar6 = local_40;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  sVar5 = (short)(~uVar2 - 1) + *(short *)(param_1 + 1);
  FUN_0045f020(param_1,sVar5 + 1);
  uVar2 = 0xffffffff;
  pcVar6 = local_40;
  do {
    pcVar8 = pcVar6;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar3 = -1;
  pcVar6 = (char *)*param_1;
  do {
    pcVar7 = pcVar6;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  pcVar6 = pcVar8 + -uVar2;
  pcVar8 = pcVar7 + -1;
  for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
  *(short *)(param_1 + 1) = sVar5;
  return;
}


