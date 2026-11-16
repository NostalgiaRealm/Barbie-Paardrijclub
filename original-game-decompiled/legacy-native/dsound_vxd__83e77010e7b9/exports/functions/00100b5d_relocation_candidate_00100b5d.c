
/* ==== relocation_candidate_00100b5d @ 00100b5d ==== 
 * signature: undefined relocation_candidate_00100b5d(void)
 * body: 00100b5d-00100b80;00100b85-00100bd6
 */

int relocation_candidate_00100b5d(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar2 = relocation_candidate_00300662(param_1);
  if (iVar2 == 0) {
                    /* VxD CALL device=0005 service=0003; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    *(undefined4 *)(in_ECX + 0x38) = 0x2d;
    *(undefined4 *)(in_ECX + 0x3c) = 2;
    *(undefined4 *)(in_ECX + 0x48) = 1;
    *(int *)(in_ECX + 0x44) = in_ECX;
    uVar3 = sub_001032fc(relocation_candidate_00100cf3,1,(undefined4 *)(in_ECX + 0x40));
    *(undefined4 *)(in_ECX + 0x40) = uVar3;
    BYTE_ARRAY_00100000[8] = 0;
    BYTE_ARRAY_00100000[9] = 0;
    BYTE_ARRAY_00100000[10] = 0;
    BYTE_ARRAY_00100000[0xb] = 0;
    BYTE_ARRAY_00100000[0x18] = 0;
    BYTE_ARRAY_00100000[0x19] = 0;
    BYTE_ARRAY_00100000[0x1a] = 0;
    BYTE_ARRAY_00100000[0x1b] = 0;
    BYTE_ARRAY_00100000[0xc] = 0;
    BYTE_ARRAY_00100000[0xd] = 0;
    BYTE_ARRAY_00100000[0xe] = 0;
    BYTE_ARRAY_00100000[0xf] = 0;
    BYTE_ARRAY_00100000[0x1c] = 0;
    BYTE_ARRAY_00100000[0x1d] = 0;
    BYTE_ARRAY_00100000[0x1e] = 0;
    BYTE_ARRAY_00100000[0x1f] = 0;
    BYTE_ARRAY_00100000[0] = 0;
    BYTE_ARRAY_00100000[1] = 0;
    BYTE_ARRAY_00100000[2] = 0;
    BYTE_ARRAY_00100000[3] = 0;
  }
  return iVar2;
}


