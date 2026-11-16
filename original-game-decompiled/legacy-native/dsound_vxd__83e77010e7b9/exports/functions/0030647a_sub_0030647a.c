
/* ==== sub_0030647a @ 0030647a ==== 
 * signature: undefined sub_0030647a(void)
 * body: 0030647a-003064ad
 */

void sub_0030647a(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  byte bVar7;
  int aiStack_18 [4];
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar7 = 0;
  aiStack_18[3] = DAT_00400500;
  iVar2 = relocation_candidate_002000a4();
  piVar1 = aiStack_18 + 3;
  do {
    if (iVar2 == 0) {
      return;
    }
    iVar3 = 0x10;
    bVar6 = false;
    pcVar4 = *(char **)((int)piVar1 + 0xc);
    pcVar5 = *(char **)(iVar2 + 4);
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar6 = *pcVar4 == *pcVar5;
      pcVar4 = pcVar4 + (uint)bVar7 * -2 + 1;
      pcVar5 = pcVar5 + (uint)bVar7 * -2 + 1;
    } while (bVar6);
    if (bVar6) {
      return;
    }
    *(int *)((int)piVar1 + -4) = iVar2;
    *(undefined4 *)((int)piVar1 + -8) = DAT_00400500;
    *(undefined4 *)((int)piVar1 + -0xc) = 0x3064a7;
    iVar2 = relocation_candidate_00200094();
    piVar1 = (int *)((int)piVar1 + -8);
  } while( true );
}


