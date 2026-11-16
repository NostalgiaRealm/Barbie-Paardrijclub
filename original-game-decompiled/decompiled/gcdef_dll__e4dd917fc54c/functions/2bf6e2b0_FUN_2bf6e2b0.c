
/* ==== FUN_2bf6e2b0 @ 2bf6e2b0 ==== 
 * signature: undefined4 __cdecl FUN_2bf6e2b0(uint param_1)
 * body: 2bf6e2b0-2bf6e2f9
 */

undefined4 __cdecl FUN_2bf6e2b0(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((param_1 < DAT_2bf7dc24) &&
     (puVar1 = (undefined4 *)
               (*(int *)((int)&DAT_2bf7dc30 + ((int)(param_1 & 0xffffffe7) >> 3)) +
               (param_1 & 0x1f) * 0x24), (*(byte *)(puVar1 + 1) & 1) != 0)) {
    return *puVar1;
  }
  piVar2 = FUN_2bf69930();
  *piVar2 = 9;
  puVar3 = FUN_2bf69940();
  *puVar3 = 0;
  return 0xffffffff;
}


