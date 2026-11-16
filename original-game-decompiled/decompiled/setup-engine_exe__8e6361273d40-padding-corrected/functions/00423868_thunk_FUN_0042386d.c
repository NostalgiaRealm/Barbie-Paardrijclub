
/* ==== thunk_FUN_0042386d @ 00423868 ==== 
 * signature: int __register thunk_FUN_0042386d(int param_1)
 * body: 00423868-00423869
 * thunk to: FUN_0042386d
 */

int thunk_FUN_0042386d(int param_1)

{
  for (; (param_1 != 0 && (*(char *)(param_1 + 0x5d) == '\0')); param_1 = *(int *)(param_1 + 0x20))
  {
  }
  if ((param_1 != 0) && ((*(byte *)(param_1 + 0x1c) & 0x10) != 0)) {
    param_1 = 0;
  }
  return param_1;
}


