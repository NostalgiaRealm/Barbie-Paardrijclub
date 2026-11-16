
/* ==== FUN_004c4a30 @ 004c4a30 ==== 
 * signature: undefined __thiscall FUN_004c4a30(void * this, int * param_1)
 * body: 004c4a30-004c4c26
 */

void __thiscall FUN_004c4a30(void *this,int *param_1)

{
  code *pcVar1;
  int *piVar2;
  short sVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  void *unaff_EBX;
  int iVar9;
  int iVar10;
  undefined4 unaff_ESI;
  int unaff_EDI;
  byte unaff_retaddr;
  int *local_18;
  undefined4 uStack_14;
  int iStack_10;
  void *local_c;
  undefined2 local_8;
  undefined2 local_6;
  uint local_4;
  
  piVar2 = param_1;
  local_18 = (int *)0x0;
  local_8 = 0;
  local_6 = 0;
  local_4 = local_4 & 0xffff0000;
  local_c = this;
  sVar3 = (**(code **)(*(int *)this + 0xc))();
  if (sVar3 == 0) {
    return;
  }
  piVar4 = FUN_0046c780();
  iStack_10 = (**(code **)(*piVar4 + 0x54))();
  if (iStack_10 == 0) {
    return;
  }
  uVar5 = (**(code **)(*param_1 + 0x24))();
  iVar9 = (int)(short)uVar5;
  uStack_14 = uVar5;
  pcVar6 = operator_new(iVar9 * 4);
  param_1 = operator_new(iVar9 * 6);
  if (param_1 == (int *)0x0) {
    param_1 = (int *)0x0;
  }
  (**(code **)(*piVar2 + 0x14))(param_1,uVar5);
  if (0 < (short)uVar5) {
    pcVar7 = pcVar6 + 2;
    iVar8 = local_4 + 4;
    iVar10 = iVar9;
    do {
      pcVar7[-2] = *(char *)(iVar8 + -3);
      pcVar7[-1] = *(char *)(iVar8 + -1);
      iVar10 = iVar10 + -1;
      *pcVar7 = *(char *)(iVar8 + 1);
      pcVar7[1] = '@';
      pcVar7 = pcVar7 + 4;
      iVar8 = iVar8 + 6;
      uVar5 = unaff_ESI;
    } while (iVar10 != 0);
  }
  if ((unaff_retaddr & 1) == 0) {
    if ((short)uVar5 == 0x100) {
      if ((((pcVar6[0x3fc] != '\0') || (pcVar6[0x3fd] != '\0')) || (pcVar6[0x3fe] != '\0')) ||
         (((*pcVar6 == '\0' && (pcVar6[1] == '\0')) && (pcVar6[2] == '\0')))) goto LAB_004c4bba;
      pcVar6[0x3fc] = *pcVar6;
      pcVar6[0x3fd] = pcVar6[1];
      iVar8 = *piVar2;
      pcVar6[0x3fe] = pcVar6[2];
      pcVar1 = *(code **)(iVar8 + 0x18);
      *pcVar6 = '\0';
      pcVar6[1] = '\0';
      pcVar6[2] = '\0';
      (*pcVar1)(local_4,0xff);
      (*pcVar1)(&local_18,0);
    }
    else {
      iVar8 = *piVar2;
      *pcVar6 = '\0';
      pcVar6[1] = '\0';
      pcVar6[2] = '\0';
      (**(code **)(iVar8 + 0x18))(&iStack_10,0);
    }
    unaff_EDI = 1;
  }
LAB_004c4bba:
  iVar8 = iVar9;
  pcVar7 = pcVar6;
  (**(code **)(*local_18 + 0x18))(local_18,0,0,iVar9);
  sVar3 = (short)pcVar7;
  FUN_00499330(unaff_EBX,piVar2);
  if (sVar3 != 0) {
    pcVar1 = *(code **)(*piVar2 + 0x18);
    (*pcVar1)(local_18,0);
    (*pcVar1)(unaff_EDI + -6 + iVar9 * 6,iVar8 + -1);
  }
  FUN_007dd9e0(local_18);
  FUN_007dd9e0(pcVar6);
  return;
}


