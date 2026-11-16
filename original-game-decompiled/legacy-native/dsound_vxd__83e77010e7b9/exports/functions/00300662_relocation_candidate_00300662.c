
/* ==== relocation_candidate_00300662 @ 00300662 ==== 
 * signature: undefined relocation_candidate_00300662(void)
 * body: 00300662-003006e7
 */

undefined4 relocation_candidate_00300662(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  int iStack_10;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iStack_10 = 0x80;
  iVar3 = sub_0030055b();
  piVar5 = (int *)&stack0xfffffff4;
  if (iVar3 == 0) {
    *(undefined4 *)(in_ECX + 0x34) = 0;
  }
  else {
    piVar5 = &iStack_10;
    iStack_10 = in_ECX;
    uVar4 = sub_00301403();
    *(undefined4 *)(in_ECX + 0x34) = uVar4;
  }
  piVar1 = (int *)(in_ECX + 0x34);
  iVar3 = *piVar1;
  if (iVar3 != 0) {
    iVar2 = *(int *)((int)piVar5 + 0x10);
    *(int *)(iVar3 + 0x18) = iVar3;
    *(int *)(*piVar1 + 0x1c) = *piVar1;
    iVar3 = *(int *)(iVar2 + 8) << 2;
    *(int *)((int)piVar5 + -4) = iVar3;
    *(int *)(in_ECX + 0x14) = iVar3;
    *(undefined4 *)((int)piVar5 + -8) = 0x3006b0;
    iVar3 = sub_0030053a();
    *(int *)(in_ECX + 0x10) = iVar3;
    if (iVar3 != 0) {
      *(int *)(in_ECX + 4) = iVar2;
      return 0;
    }
    iVar3 = *piVar1;
    if (iVar3 != 0) {
      *(undefined4 *)((int)piVar5 + -4) = 0x3006ce;
      sub_0030141e();
      *(int *)((int)piVar5 + -4) = iVar3;
      *(undefined4 *)((int)piVar5 + -8) = 0x3006d4;
      sub_00300568();
    }
    *piVar1 = 0;
  }
  return 0x8007000e;
}


