
/* ==== FUN_00420d22 @ 00420d22 ==== 
 * signature: undefined4 __register FUN_00420d22(int param_1)
 * body: 00420d22-00420d23
 */

undefined4 FUN_00420d22(int param_1)

{
  if (((*(char *)(param_1 + 0x104) == '\0') && (*(int *)(*(int *)(param_1 + 0xfc) + 0x10) == 0)) &&
     (param_1 = *(int *)(param_1 + 0x100), *(int *)(param_1 + 0x10) == 0)) {
    return 0;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


