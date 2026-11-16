
/* ==== FUN_00429c88 @ 00429c88 ==== 
 * signature: undefined __register FUN_00429c88(int * param_1)
 * body: 00429c88-00429cc5
 */

void FUN_00429c88(int *param_1)

{
  if ((*(char *)((int)param_1 + 0x103) != '\0') && ((char)param_1[0x40] == '\x01')) {
    *(ushort *)(param_1 + 0xd) = *(ushort *)(param_1 + 0xd) | 0x200;
    FUN_00429ccc(param_1);
    return;
  }
  *(ushort *)(param_1 + 0xd) = *(ushort *)(param_1 + 0xd) & 0xfdff;
  return;
}


