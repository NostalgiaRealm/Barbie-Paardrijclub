
/* ==== sub_00300596 @ 00300596 ==== 
 * signature: undefined sub_00300596(void)
 * body: 00300596-003005bb
 */

void sub_00300596(uint *param_1)

{
  int iVar1;
  uint *puVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = DAT_00400000;
  puVar2 = param_1 + 3;
  do {
    *puVar2 = *puVar2 * iVar1 >> 0x14;
    puVar2 = puVar2 + -1;
  } while (param_1 <= puVar2);
  return;
}


