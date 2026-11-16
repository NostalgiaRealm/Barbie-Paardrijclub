
/* ==== FUN_1000_155c @ 1000:155c ==== 
 * signature: undefined __cdecl16far FUN_1000_155c(void)
 * body: 1000:155c-1000:157c
 */

undefined2 __cdecl16far FUN_1000_155c(undefined4 param_1)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = (int)((ulong)param_1 >> 0x10);
  if (iVar2 != 0) {
    pbVar1 = (byte *)((int)param_1 + -2);
    *pbVar1 = *pbVar1 | 1;
  }
  return 0x1020;
}


