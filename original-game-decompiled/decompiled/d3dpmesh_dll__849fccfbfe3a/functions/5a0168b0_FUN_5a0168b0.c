
/* ==== FUN_5a0168b0 @ 5a0168b0 ==== 
 * signature: undefined4 __cdecl FUN_5a0168b0(uint param_1)
 * body: 5a0168b0-5a0168f9
 */

undefined4 __cdecl FUN_5a0168b0(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_5a01a7b0) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_5a01a7c0 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_5a014b80();
  *piVar2 = 9;
  puVar3 = FUN_5a014b90();
  *puVar3 = 0;
  return 0xffffffff;
}


