
/* ==== FUN_004031bc @ 004031bc ==== 
 * signature: undefined4 __register FUN_004031bc(void)
 * body: 004031bc-0040320c
 */

undefined4 FUN_004031bc(void)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 *in_stack_00000014;
  int in_stack_00000030;
  
  *(undefined4 *)(in_stack_00000030 + 4) = 0x403207;
  piVar3 = FUN_00403440();
  piVar2 = (int *)*piVar3;
  *piVar3 = *piVar2;
  piVar3 = (int *)piVar2[3];
  puVar1 = (uint *)(piVar3 + 1);
  *puVar1 = *puVar1 & 0xfffffffd;
  if (*piVar3 != 0xeedface) {
    TObject_Free((int *)piVar2[2]);
    FUN_00402df8();
  }
  *in_stack_00000014 = *(undefined4 *)*in_FS_OFFSET;
  return 1;
}


