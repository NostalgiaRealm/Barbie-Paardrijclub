
/* ==== sub_003015bb @ 003015bb ==== 
 * signature: undefined sub_003015bb(void)
 * body: 003015bb-00301608
 */

void sub_003015bb(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int in_ECX;
  undefined8 uVar2;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  sub_003054fc(param_1,&local_8);
  local_8 = local_8 >> (*(byte *)(in_ECX + 0x2c) & 0x1f);
  uVar2 = relocation_candidate_0010016c(local_8,local_8 >> 0x1f,1000,0);
  uVar1 = relocation_candidate_001000c0
                    (uVar2,*(int *)(in_ECX + 0x30),*(int *)(in_ECX + 0x30) >> 0x1f);
  *param_2 = uVar1;
  return;
}


