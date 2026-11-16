
/* ==== sub_003064ec @ 003064ec ==== 
 * signature: undefined sub_003064ec(void)
 * body: 003064ec-00306540
 */

undefined4 sub_003064ec(int param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  byte bVar8;
  int iStack_10;
  int iStack_c;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar8 = 0;
  if (param_1 == 0) {
    piVar5 = &iStack_c;
    iStack_c = DAT_00400500;
    iStack_10 = 0x306501;
    puVar3 = (undefined4 *)relocation_candidate_002000a4();
  }
  else {
    iStack_c = param_1;
    iStack_10 = 0x306509;
    iStack_c = sub_0030647a();
    if (iStack_c == 0) {
      return 0x88780078;
    }
    piVar5 = &iStack_10;
    iStack_10 = DAT_00400500;
    puVar3 = (undefined4 *)relocation_candidate_00200094();
  }
  if (puVar3 == (undefined4 *)0x0) {
    return 0x88780078;
  }
  puVar7 = *(undefined4 **)((int)piVar5 + 0x10) + (uint)bVar8 * -2 + 1;
  puVar6 = (undefined4 *)puVar3[1] + (uint)bVar8 * -2 + 1;
  **(undefined4 **)((int)piVar5 + 0x10) = *(undefined4 *)puVar3[1];
  *puVar7 = *puVar6;
  puVar7[(uint)bVar8 * -2 + 1] = puVar6[(uint)bVar8 * -2 + 1];
  (puVar7 + (uint)bVar8 * -2 + 1)[(uint)bVar8 * -2 + 1] =
       (puVar6 + (uint)bVar8 * -2 + 1)[(uint)bVar8 * -2 + 1];
  *(undefined4 *)((int)piVar5 + -4) = *(undefined4 *)((int)piVar5 + 0x14);
  piVar1 = (int *)*puVar3;
  *(int **)((int)piVar5 + -8) = piVar1;
  pcVar2 = *(code **)(*piVar1 + 0xc);
  *(undefined4 *)((int)piVar5 + -0xc) = 0x30653e;
  uVar4 = (*pcVar2)();
  return uVar4;
}


