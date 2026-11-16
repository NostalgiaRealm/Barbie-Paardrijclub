
/* ==== sub_003005cc @ 003005cc ==== 
 * signature: undefined sub_003005cc(void)
 * body: 003005cc-003005f2
 */

void sub_003005cc(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar1 = 1;
  do {
    if ((param_3 & uVar1) != 0) {
      *param_1 = *param_2;
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    uVar1 = uVar1 * 2;
  } while (uVar1 < 0x20);
  return;
}


