
/* ==== FUN_5001d4a0 @ 5001d4a0 ==== 
 * signature: bool __cdecl FUN_5001d4a0(undefined4 param_1, undefined4 param_2, int * param_3)
 * body: 5001d4a0-5001d61a
 */

bool __cdecl FUN_5001d4a0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int unaff_EBX;
  int *unaff_EBP;
  int **ppiVar4;
  int *unaff_EDI;
  char *pcVar5;
  bool bVar6;
  int *in_stack_0000001c;
  int *piVar7;
  int *piStack_30;
  int **ppiVar8;
  int *local_c;
  undefined4 uStack_8;
  int local_4;
  
  piStack_30 = (int *)0x5001d4b1;
  piVar1 = (int *)FUN_5001d7c0(in_stack_0000001c);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  ppiVar8 = &local_c;
  piStack_30 = &local_4;
  iVar2 = (**(code **)(*param_3 + 0x18))();
  if (iVar2 < 0) {
    return false;
  }
  FUN_5001d620(piVar1,unaff_EBX);
  FUN_50020da0(unaff_EBX);
LAB_5001d507:
  uVar3 = (**(code **)(*local_c + 0x34))(local_c,uStack_8,local_4,&stack0xffffffd8);
  if ((int)uVar3 < 0) {
    return (uVar3 & 0xffff) == 0x17;
  }
  iVar2 = (**(code **)*param_3)(param_3,&DAT_5004b830,&piStack_30);
  if (-1 < iVar2) goto code_r0x5001d53c;
  goto LAB_5001d565;
code_r0x5001d53c:
  (**(code **)(*unaff_EBP + 8))(unaff_EBP);
  iVar2 = (**(code **)(*unaff_EDI + 0x14))(unaff_EDI,&stack0xffffffd4);
  (*(code *)(*ppiVar8)[2])(ppiVar8);
  if (-1 < iVar2) {
LAB_5001d565:
    piVar1 = (int *)&stack0xffffffdc;
    piVar7 = (int *)&DAT_5004b810;
    iVar2 = (**(code **)*unaff_EBP)(unaff_EBP);
    if (iVar2 < 0) {
      (**(code **)(iRam00000000 + 8))(0);
      return false;
    }
    iVar2 = (**(code **)(*piStack_30 + 0x1c))(piStack_30,&stack0xffffffdc);
    bVar6 = iVar2 == 0;
    if (-1 < iVar2) {
      iVar2 = 0x10;
      ppiVar4 = ppiVar8;
      pcVar5 = &DAT_5004b650;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar6 = *(char *)ppiVar4 == *pcVar5;
        ppiVar4 = (int **)((int)ppiVar4 + 1);
        pcVar5 = pcVar5 + 1;
      } while (bVar6);
      if (bVar6) {
        FUN_5001d680(param_3);
        (**(code **)(*piVar1 + 8))(piVar1);
        (**(code **)(*piVar1 + 8))(piVar1);
        goto LAB_5001d507;
      }
    }
    (**(code **)(*param_3 + 8))(param_3);
    (**(code **)(*piVar7 + 8))(piVar7);
  }
  goto LAB_5001d507;
}


