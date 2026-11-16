
/* ==== FUN_2bfdb360 @ 2bfdb360 ==== 
 * signature: undefined4 __cdecl FUN_2bfdb360(uint param_1)
 * body: 2bfdb360-2bfdb3a9
 */

undefined4 __cdecl FUN_2bfdb360(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_2bfeb1b0) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_2bfeb1c0 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_2bfd7f60();
  *piVar2 = 9;
  puVar3 = FUN_2bfd7f70();
  *puVar3 = 0;
  return 0xffffffff;
}


