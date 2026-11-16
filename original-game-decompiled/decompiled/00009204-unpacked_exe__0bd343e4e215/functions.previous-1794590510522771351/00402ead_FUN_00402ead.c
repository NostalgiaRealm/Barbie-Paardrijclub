
/* ==== FUN_00402ead @ 00402ead ==== 
 * signature: undefined FUN_00402ead(void)
 * body: 00402ead-00402eaf
 */

undefined4 FUN_00402ead(void)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 *in_stack_00000014;
  int in_stack_00000030;
  
  *(undefined4 *)(in_stack_00000030 + 4) = 0x402efb;
  piVar3 = FUN_00403134();
  piVar2 = (int *)*piVar3;
  *piVar3 = *piVar2;
  piVar3 = (int *)piVar2[3];
  puVar1 = (uint *)(piVar3 + 1);
  *puVar1 = *puVar1 & 0xfffffffd;
  if (*piVar3 != 0xeedface) {
    FUN_00402904((int *)piVar2[2]);
    FUN_00402aec();
  }
  *in_stack_00000014 = *(undefined4 *)*in_FS_OFFSET;
  return 1;
}


