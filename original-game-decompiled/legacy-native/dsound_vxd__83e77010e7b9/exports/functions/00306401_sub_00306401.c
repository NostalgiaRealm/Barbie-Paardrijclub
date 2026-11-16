
/* ==== sub_00306401 @ 00306401 ==== 
 * signature: undefined sub_00306401(void)
 * body: 00306401-0030644f
 */

void sub_00306401(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 in_ZF;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar2 = 0;
  iVar3 = 0;
  iVar4 = 0;
  do {
    iVar1 = 0x10;
    pcVar5 = *(char **)(BYTE_ARRAY_00100000._32_4_ + iVar4);
    pcVar6 = param_1;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      in_ZF = *pcVar5 == *pcVar6;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while ((bool)in_ZF);
    if ((bool)in_ZF) {
      iVar3 = iVar2 * 0xc + BYTE_ARRAY_00100000._32_4_;
      goto LAB_0030643f;
    }
    iVar4 = iVar4 + 0xc;
    iVar2 = iVar2 + 1;
    in_ZF = iVar4 == 0x78;
    if (0x77 < iVar4) {
LAB_0030643f:
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 4) = 0;
        *(undefined4 *)(iVar3 + 8) = 0;
      }
      return;
    }
  } while( true );
}


