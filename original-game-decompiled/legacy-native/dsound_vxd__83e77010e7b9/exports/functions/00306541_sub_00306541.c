
/* ==== sub_00306541 @ 00306541 ==== 
 * signature: undefined sub_00306541(void)
 * body: 00306541-00306576
 */

undefined4 sub_00306541(int param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iStack_4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (param_1 == 0) {
    register0x00000010 = (BADSPACEBASE *)&iStack_4;
    iStack_4 = DAT_00400500;
    puVar3 = (undefined4 *)relocation_candidate_002000a4();
  }
  else {
    iStack_4 = param_1;
    puVar3 = (undefined4 *)sub_0030647a();
  }
  if (puVar3 == (undefined4 *)0x0) {
    uVar4 = 0x88780078;
  }
  else {
    *(undefined4 *)((int)register0x00000010 + -4) = *(undefined4 *)((int)register0x00000010 + 8);
    piVar1 = (int *)*puVar3;
    *(int **)((int)register0x00000010 + -8) = piVar1;
    pcVar2 = *(code **)(*piVar1 + 0xc);
    *(undefined4 *)((int)register0x00000010 + -0xc) = 0x306576;
    uVar4 = (*pcVar2)();
  }
  return uVar4;
}


