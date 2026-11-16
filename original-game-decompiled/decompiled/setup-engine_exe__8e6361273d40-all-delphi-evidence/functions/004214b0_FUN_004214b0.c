
/* ==== FUN_004214b0 @ 004214b0 ==== 
 * signature: undefined4 __register FUN_004214b0(int param_1)
 * body: 004214b0-004214d9
 */

undefined4 FUN_004214b0(int param_1)

{
  if (((*(char *)(param_1 + 0xc5) == '\0') || (*(int *)(param_1 + 0x48) == -0x7ffffff1)) &&
     ((*(char *)(param_1 + 0xc5) != '\0' || (*(int *)(param_1 + 0x48) == -0x7ffffffb)))) {
    return 0;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


