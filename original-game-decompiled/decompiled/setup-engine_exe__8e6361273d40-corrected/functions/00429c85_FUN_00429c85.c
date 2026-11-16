
/* ==== FUN_00429c85 @ 00429c85 ==== 
 * signature: undefined __register FUN_00429c85(int * param_1)
 * body: 00429c85-00429c87
 */

void FUN_00429c85(int *param_1)

{
  if ((*(char *)((int)param_1 + 0x103) != '\0') && ((char)param_1[0x40] == '\x01')) {
    *(ushort *)(param_1 + 0xd) = *(ushort *)(param_1 + 0xd) | 0x200;
    FUN_00429ccc(param_1);
    return;
  }
  *(ushort *)(param_1 + 0xd) = *(ushort *)(param_1 + 0xd) & 0xfdff;
  return;
}


