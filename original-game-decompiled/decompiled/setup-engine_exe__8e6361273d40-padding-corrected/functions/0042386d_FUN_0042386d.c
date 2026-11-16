
/* ==== FUN_0042386d @ 0042386d ==== 
 * signature: int __register FUN_0042386d(int param_1)
 * body: 0042386a-00423883
 */

int FUN_0042386d(int param_1)

{
  for (; (param_1 != 0 && (*(char *)(param_1 + 0x5d) == '\0')); param_1 = *(int *)(param_1 + 0x20))
  {
  }
  if ((param_1 != 0) && ((*(byte *)(param_1 + 0x1c) & 0x10) != 0)) {
    param_1 = 0;
  }
  return param_1;
}


