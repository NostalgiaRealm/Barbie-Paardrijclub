
/* ==== FUN_004037dd @ 004037dd ==== 
 * signature: int __stdcall FUN_004037dd(void)
 * body: 004037dd-004037df
 */

int FUN_004037dd(void)

{
  undefined2 uVar1;
  
  if (DAT_0040f568 < DAT_0040f56c) {
    uVar1 = *(undefined2 *)(DAT_0040f5c0 + DAT_0040f568 * 2);
    DAT_0040f568 = DAT_0040f568 + 1;
  }
  else {
    uVar1 = FUN_00402e90();
  }
  return (int)CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
}


