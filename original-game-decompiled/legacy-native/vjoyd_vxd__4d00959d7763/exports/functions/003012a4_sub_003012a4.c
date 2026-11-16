
/* ==== sub_003012a4 @ 003012a4 ==== 
 * signature: undefined sub_003012a4(void)
 * body: 003012a4-003012f6
 */

void sub_003012a4(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = DAT_00400128;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
    if (puVar1[1] == *(int *)(*(int *)(BYTE_ARRAY_00100000 + param_1 * 0x18 + 0xec8) + 0x24)) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  iVar2 = puVar1[8] + -1;
  puVar1[8] = iVar2;
  if (iVar2 != 0) {
    return;
  }
  (*(code *)**(undefined4 **)(BYTE_ARRAY_00100000 + param_1 * 0x18 + 0xecc))(2,0,puVar1[1],0,0);
  puVar1[7] = 0;
  return;
}


