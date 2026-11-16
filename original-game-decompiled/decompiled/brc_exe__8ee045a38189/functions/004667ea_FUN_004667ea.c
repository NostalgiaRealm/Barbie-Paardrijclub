
/* ==== FUN_004667ea @ 004667ea ==== 
 * signature: undefined __stdcall FUN_004667ea(void)
 * body: 004667ea-0046689c
 */

void FUN_004667ea(void)

{
  char cVar1;
  short sVar2;
  undefined4 in_EAX;
  char *pcVar3;
  DWORD DVar4;
  uint uVar5;
  uint uVar6;
  int *unaff_EBX;
  int unaff_EBP;
  char *unaff_ESI;
  char *pcVar7;
  undefined4 *puStack00000024;
  undefined2 uStack00000028;
  
  puStack00000024 = (undefined4 *)&stack0xfffffff8;
  _uStack00000028 = CONCAT22((short)((uint)in_EAX >> 0x10),(short)unaff_EBX[1]);
  FUN_0045f020(&stack0xfffffff8,(short)unaff_EBX[1] + 1);
  pcVar3 = (char *)*unaff_EBX;
  if (pcVar3 == unaff_ESI) {
    pcVar3 = &DAT_008098d4;
  }
  uVar5 = 0xffffffff;
  do {
    pcVar7 = pcVar3;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar7 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar7;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar3 = pcVar7 + -uVar5;
  pcVar7 = (char *)*puStack00000024;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar7 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar7 = pcVar7 + 1;
  }
  *(undefined2 *)(puStack00000024 + 1) = uStack00000028;
  sVar2 = (**(code **)(**(int **)(unaff_EBP + 0x50) + 0x20))();
  if ((int)*(short *)(unaff_EBP + 0x28) + *(short *)(unaff_EBP + 0x2c) * -2 < (int)sVar2) {
    sVar2 = *(short *)(unaff_EBP + 0x4c) + -1;
    FUN_0045f020(unaff_EBX,*(short *)(unaff_EBP + 0x4c));
    *(short *)(unaff_EBX + 1) = sVar2;
    *(undefined1 *)(*unaff_EBX + (int)sVar2) = 0;
    return;
  }
  DVar4 = GetTickCount();
  *(float *)(unaff_EBP + 0x58) = (float)DVar4;
  *(undefined2 *)(unaff_EBP + 0x54) = 1;
  *(undefined2 *)(unaff_EBP + -0x58) = 1;
  return;
}


