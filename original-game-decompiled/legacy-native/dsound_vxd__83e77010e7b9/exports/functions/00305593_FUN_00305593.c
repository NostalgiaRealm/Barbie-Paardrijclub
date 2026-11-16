
/* ==== FUN_00305593 @ 00305593 ==== 
 * signature: undefined FUN_00305593(void)
 * body: 00305593-003055bf
 */

void FUN_00305593(void)

{
  int *in_ECX;
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 auStack_14 [2];
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = in_ECX[1];
  if (iVar1 < *in_ECX) {
    iVar3 = iVar1 * 8;
    puVar2 = &stack0xfffffff4;
    do {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(in_ECX[2] + 4 + iVar3);
      iVar3 = iVar3 + 8;
      iVar1 = iVar1 + 1;
      *(undefined4 *)(puVar2 + -8) = 0x3055b8;
      sub_003055c0();
      puVar2 = puVar2 + -4;
    } while (iVar1 < *in_ECX);
  }
  return;
}


