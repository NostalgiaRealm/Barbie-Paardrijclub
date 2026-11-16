
/* ==== sub_003054fc @ 003054fc ==== 
 * signature: undefined sub_003054fc(void)
 * body: 003054fc-00305592
 */

void sub_003054fc(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int in_ECX;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  int aiStack_1c [2];
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_2 = 0x7fffffff;
  if (*(int *)(in_ECX + 4) != 0) {
    local_8 = 0;
    iVar7 = 0;
    iVar4 = *(int *)(in_ECX + 0x14) + -1;
    puVar5 = &stack0xffffffec;
    do {
      if (*(int *)(in_ECX + 4) <= local_8) break;
      iVar4 = iVar4 + 1;
      if (*(int *)(in_ECX + 4) == iVar4) {
        iVar4 = 0;
      }
      bVar3 = false;
      iVar2 = *(int *)(in_ECX + 0x10);
      piVar1 = (int *)(*(int *)(in_ECX + 8) + iVar4 * 8);
      iVar7 = *piVar1;
      puVar6 = puVar5;
      if (param_1 < iVar2) {
        if (iVar7 < iVar2) goto LAB_00305558;
LAB_0030555d:
        puVar6 = puVar5 + -4;
        *(int *)(puVar5 + -4) = piVar1[1];
        *(undefined4 *)(puVar5 + -8) = 0x305565;
        sub_003055c0();
        bVar3 = true;
      }
      else if (iVar2 <= iVar7) {
LAB_00305558:
        if (iVar7 < param_1) goto LAB_0030555d;
      }
      puVar5 = puVar6;
      local_8 = local_8 + 1;
    } while (bVar3);
    *(int *)(in_ECX + 0x14) = iVar4;
    *(int *)(in_ECX + 0x10) = param_1;
    if (iVar7 < param_1) {
      iVar7 = (iVar7 - param_1) + *(int *)(in_ECX + 0xc);
    }
    else {
      iVar7 = iVar7 - param_1;
    }
    *param_2 = iVar7;
  }
  return;
}


