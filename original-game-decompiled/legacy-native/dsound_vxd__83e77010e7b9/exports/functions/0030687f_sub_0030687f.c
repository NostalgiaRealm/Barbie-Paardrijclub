
/* ==== sub_0030687f @ 0030687f ==== 
 * signature: undefined sub_0030687f(void)
 * body: 0030687f-0030689e
 */

void sub_0030687f(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar3 = (uint *)(param_1 + 0x18);
  uVar1 = param_2 + *puVar3;
  uVar2 = (int)uVar1 >> 0x1f;
  *puVar3 = uVar1;
  *puVar3 = ((uVar1 ^ uVar2) - uVar2 & 0x7f ^ uVar2) - uVar2;
  return;
}


