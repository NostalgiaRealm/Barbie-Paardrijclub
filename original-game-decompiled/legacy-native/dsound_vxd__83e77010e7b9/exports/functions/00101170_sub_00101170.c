
/* ==== sub_00101170 @ 00101170 ==== 
 * signature: undefined sub_00101170(void)
 * body: 00101170-00101199
 */

bool sub_00101170(int param_1)

{
  undefined4 uVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar1 = sub_0010110e(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
                       *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                       *(undefined4 *)(param_1 + 0x1c));
  **(undefined4 **)(param_1 + 0x20) = uVar1;
  return *(int *)(param_1 + 0x20) != 0;
}


