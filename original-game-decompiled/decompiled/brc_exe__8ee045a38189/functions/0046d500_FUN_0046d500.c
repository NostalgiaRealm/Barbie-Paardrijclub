
/* ==== FUN_0046d500 @ 0046d500 ==== 
 * signature: undefined4 * __thiscall FUN_0046d500(void * this, undefined4 * param_1)
 * body: 0046d500-0046d5e8
 */

undefined4 * __thiscall FUN_0046d500(void *this,undefined4 *param_1)

{
  char cVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  char *pcVar12;
  char *pcVar13;
  undefined4 *puVar14;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ed148;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = 0;
  *(undefined2 *)((int)this + 4) = 0;
  sVar2 = *(short *)(param_1 + 1);
  FUN_0045f020(this,sVar2 + 1);
  pcVar12 = (char *)*param_1;
  if (pcVar12 == (char *)0x0) {
    pcVar12 = &DAT_008098d4;
  }
  uVar8 = 0xffffffff;
  do {
    pcVar13 = pcVar12;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar13 = pcVar12 + 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar13;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8;
  pcVar12 = pcVar13 + -uVar8;
  pcVar13 = *(char **)this;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar12;
    pcVar12 = pcVar12 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar13 = *pcVar12;
    pcVar12 = pcVar12 + 1;
    pcVar13 = pcVar13 + 1;
  }
  *(short *)((int)this + 4) = sVar2;
  local_4 = 0;
  *(undefined2 *)((int)this + 8) = *(undefined2 *)(param_1 + 2);
  puVar7 = operator_new(((int)(param_1[4] - param_1[3]) >> 5) << 5);
  *(undefined4 **)((int)this + 0xc) = puVar7;
  puVar3 = (undefined4 *)param_1[4];
  puVar6 = (undefined4 *)param_1[3];
  while (puVar5 = puVar7, puVar4 = puVar6, puVar4 != puVar3) {
    puVar6 = puVar4 + 8;
    puVar7 = puVar5 + 8;
    if (puVar5 != (undefined4 *)0x0) {
      puVar11 = puVar4;
      puVar14 = puVar5;
      for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar14 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar14 = puVar14 + 1;
      }
    }
  }
  *(undefined4 **)((int)this + 0x10) = puVar5;
  *(undefined4 **)((int)this + 0x14) = puVar5;
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  ExceptionList = local_c;
  return this;
}


